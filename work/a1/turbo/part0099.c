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
u32 a1_f5ca270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6070896u:goto L5ca270;
case 6070971u:goto L5ca2bb;
case 6070979u:goto L5ca2c3;
case 6070987u:goto L5ca2cb;
case 6071001u:goto L5ca2d9;
case 6071009u:goto L5ca2e1;
case 6071019u:goto L5ca2eb;
case 6071062u:goto L5ca316;
case 6071098u:goto L5ca33a;
case 6071136u:goto L5ca360;
case 6071143u:goto L5ca367;
case 6071174u:goto L5ca386;
case 6071181u:goto L5ca38d;
case 6071212u:goto L5ca3ac;
case 6071219u:goto L5ca3b3;
case 6071280u:goto L5ca3f0;
case 6071287u:goto L5ca3f7;
case 6071311u:goto L5ca40f;
case 6071352u:goto L5ca438;
case 6071359u:goto L5ca43f;
case 6071412u:goto L5ca474;
case 6071419u:goto L5ca47b;
case 6071472u:goto L5ca4b0;
case 6071479u:goto L5ca4b7;
case 6071508u:goto L5ca4d4;
case 6071547u:goto L5ca4fb;
case 6071554u:goto L5ca502;
case 6071600u:goto L5ca530;
case 6071607u:goto L5ca537;
case 6071642u:goto L5ca55a;
case 6071649u:goto L5ca561;
case 6071695u:goto L5ca58f;
case 6071702u:goto L5ca596;
case 6071743u:goto L5ca5bf;
case 6071784u:goto L5ca5e8;
case 6071793u:goto L5ca5f1;
case 6071800u:goto L5ca5f8;
case 6071828u:goto L5ca614;
case 6071835u:goto L5ca61b;
case 6071863u:goto L5ca637;
case 6071874u:goto L5ca642;
case 6071932u:goto L5ca67c;
case 6071983u:goto L5ca6af;
case 6071990u:goto L5ca6b6;
case 6072027u:goto L5ca6db;
case 6072034u:goto L5ca6e2;
case 6072073u:goto L5ca709;
case 6072080u:goto L5ca710;
case 6072108u:goto L5ca72c;
case 6072117u:goto L5ca735;
case 6072119u:goto L5ca737;
case 6072154u:goto L5ca75a;
case 6072207u:goto L5ca78f;
case 6072212u:goto L5ca794;
case 6072218u:goto L5ca79a;
case 6072229u:goto L5ca7a5;
case 6072287u:goto L5ca7df;
case 6072338u:goto L5ca812;
case 6072345u:goto L5ca819;
case 6072382u:goto L5ca83e;
case 6072389u:goto L5ca845;
case 6072428u:goto L5ca86c;
case 6072432u:goto L5ca870;
case 6072460u:goto L5ca88c;
case 6072469u:goto L5ca895;
case 6072471u:goto L5ca897;
case 6072506u:goto L5ca8ba;
case 6072559u:goto L5ca8ef;
case 6072580u:goto L5ca904;
case 6072624u:goto L5ca930;
case 6072660u:goto L5ca954;
case 6072667u:goto L5ca95b;
case 6072693u:goto L5ca975;
case 6072711u:goto L5ca987;
case 6072722u:goto L5ca992;
case 6072795u:goto L5ca9db;
case 6072852u:goto L5caa14;
case 6072859u:goto L5caa1b;
case 6072902u:goto L5caa46;
case 6072909u:goto L5caa4d;
case 6072948u:goto L5caa74;
case 6072976u:goto L5caa90;
case 6072985u:goto L5caa99;
case 6072987u:goto L5caa9b;
case 6073022u:goto L5caabe;
case 6073071u:goto L5caaef;
case 6073078u:goto L5caaf6;
case 6073084u:goto L5caafc;
case 6073095u:goto L5cab07;
case 6073168u:goto L5cab50;
case 6073225u:goto L5cab89;
case 6073232u:goto L5cab90;
case 6073275u:goto L5cabbb;
case 6073282u:goto L5cabc2;
case 6073321u:goto L5cabe9;
case 6073328u:goto L5cabf0;
case 6073356u:goto L5cac0c;
case 6073365u:goto L5cac15;
case 6073367u:goto L5cac17;
case 6073402u:goto L5cac3a;
case 6073451u:goto L5cac6b;
default:goto out_flags;}
L5ca270:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6070896u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6070908u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(56u+r4),r0,6070914u);
r0=LD(u32,4,(20u+r5),6070918u);
r1=LD(u32,4,(16u+r0),6070921u);
r2=LD(u32,4,(20u+r0),6070924u);
r0=LD(u32,4,(0u+r0),6070927u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6070929u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6070930u);r4=p;}
ST(u32,4,(92u+r4),r0,6070931u);
r0=LD(u32,4,(8u+r5),6070935u);
ST(u32,4,(84u+r4),r1,6070938u);
ST(u32,4,(88u+r4),r2,6070942u);
r2=LD(u32,4,(4u+r0),6070946u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6070949u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6070955u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(28u+r4),r1,6070961u);
ST(u32,4,(52u+r4),r7,6070965u);
if(((sf^of)|zf))goto L5ca2c3;
L5ca2bb:steps+=3;
r6=r1;
ST(u32,4,(28u+r4),r0,6070973u);
r1=r0;
L5ca2c3:steps+=3;
r0=LD(u32,4,(4u+r1),6070979u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6070982u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ca2d9;
L5ca2cb:steps+=4;
ST(u32,4,(52u+r4),r1,6070987u);
ST(u32,4,(28u+r4),r7,6070991u);
r1=r7;
r7=LD(u32,4,(52u+r4),6070997u);
L5ca2d9:steps+=3;
r2=LD(u32,4,(4u+r6),6071001u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),6071004u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ca2eb;
L5ca2e1:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(28u+r4),r0,6071013u);
r1=r0;
L5ca2eb:steps+=10;
r0=LD(u32,4,(4u+r6),6071019u);
r2=(65535u+r0);
r0=LD(u32,4,(4u+r7),6071028u);
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r2,6071045u);
ST(u32,4,(128u+r4),r7,6071049u);
if(zf)goto L5cac6b;
L5ca316:steps+=12;
r1=LD(u32,4,(4u+r1),6071062u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(108u+r4),r1,6071074u);
r1=LD(u32,4,(4u+r6),6071078u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6071084u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6071085u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6071086u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6071091u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6071098u,6071093u);r4=p;pc=t;goto out;}
L5ca33a:steps+=14;
r3=LD(u32,4,(0u+r6),6071098u);
r7=r0;
r0=LD(u32,4,(52u+r4),6071102u);
r0=LD(u32,4,(0u+r0),6071106u);
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6071110u);r4=p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6071114u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6071115u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6071116u);r4=p;}
ST(u32,4,(164u+r4),r1,6071117u);
ST(u32,4,(132u+r4),r3,6071124u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6071136u,6071131u);r4=p;pc=t;goto out;}
L5ca360:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6071143u,6071138u);r4=p;pc=t;goto out;}
L5ca367:steps+=11;
r1=LD(u32,4,(52u+r4),6071143u);
ST(u32,4,(72u+r4),r0,6071147u);
r0=LD(u32,4,(24u+r1),6071151u);
{u32 x=r0,y=(LD(u32,4,(24u+r6),6071154u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(148u+r4),6071157u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6071164u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6071166u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6071167u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6071168u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6071174u,6071169u);r4=p;pc=t;goto out;}
L5ca386:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6071181u,6071176u);r4=p;pc=t;goto out;}
L5ca38d:steps+=11;
r2=LD(u32,4,(52u+r4),6071181u);
r1=LD(u32,4,(148u+r4),6071185u);
ST(u32,4,(76u+r4),r0,6071192u);
r0=LD(u32,4,(28u+r2),6071196u);
{u32 x=r0,y=(LD(u32,4,(28u+r6),6071199u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6071202u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6071204u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6071205u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6071206u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6071212u,6071207u);r4=p;pc=t;goto out;}
L5ca3ac:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6071219u,6071214u);r4=p;pc=t;goto out;}
L5ca3b3:steps+=18;
r2=LD(u32,4,(28u+r4),6071219u);
ST(u32,4,(80u+r4),r0,6071223u);
r0=LD(u32,4,(4u+r2),6071227u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),6071230u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(72u+r4),6071236u);
ST(u32,4,(148u+r4),r2,6071240u);
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(148u+r4),6071250u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6071257u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6071258u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6071259u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6071260u);r4=p;}
ST(u32,4,(160u+r4),r1,6071261u);
ST(u32,4,(140u+r4),r2,6071268u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6071280u,6071275u);r4=p;pc=t;goto out;}
L5ca3f0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6071287u,6071282u);r4=p;pc=t;goto out;}
L5ca3f7:steps+=7;
r1=LD(u32,4,(28u+r4),6071287u);
r1=LD(u32,4,(0u+r1),6071291u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r0,6071297u);
ST(u32,4,(84u+r4),r1,6071301u);
if(zf)goto L5cac6b;
L5ca40f:steps+=12;
r0=LD(u32,4,(100u+r4),6071311u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),6071318u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6071322u);r4=p;}
ST(u32,4,(144u+r4),r2,6071323u);
r2=LD(u32,4,(128u+r4),6071330u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6071337u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6071338u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6071339u);r4=p;}
ST(u32,4,(152u+r4),r0,6071340u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6071352u,6071347u);r4=p;pc=t;goto out;}
L5ca438:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6071359u,6071354u);r4=p;pc=t;goto out;}
L5ca43f:steps+=15;
r1=LD(u32,4,(24u+r6),6071359u);
ST(u32,4,(104u+r4),r1,6071362u);
r1=LD(u32,4,(140u+r4),6071366u);
r7=r0;
r0=LD(u32,4,(76u+r4),6071375u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6071379u);r4=p;}
r1=LD(u32,4,(140u+r4),6071380u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6071388u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6071389u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6071390u);r4=p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(136u+r4),r0,6071393u);
ST(u32,4,(140u+r4),r2,6071400u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6071412u,6071407u);r4=p;pc=t;goto out;}
L5ca474:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6071419u,6071414u);r4=p;pc=t;goto out;}
L5ca47b:steps+=16;
r1=LD(u32,4,(140u+r4),6071419u);
r6=LD(u32,4,(28u+r6),6071426u);
r3=r0;
r0=LD(u32,4,(80u+r4),6071431u);
{u32 x=r3,y=(LD(u32,4,(104u+r4),6071435u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6071439u);r4=p;}
r1=LD(u32,4,(140u+r4),6071440u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6071448u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6071449u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6071450u);r4=p;}
ST(u32,4,(72u+r4),r3,6071451u);
ST(u32,4,(32u+r4),r0,6071455u);
ST(u32,4,(36u+r4),r2,6071459u);
ST(u32,4,(64u+r4),r6,6071463u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6071472u,6071467u);r4=p;pc=t;goto out;}
L5ca4b0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6071479u,6071474u);r4=p;pc=t;goto out;}
L5ca4b7:steps+=10;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,6071481u);
r0=LD(u32,4,(84u+r4),6071485u);
{u32 x=r0,y=(LD(u32,4,(112u+r4),6071489u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6071494u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6071495u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6071496u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6071501u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6071508u,6071503u);r4=p;pc=t;goto out;}
L5ca4d4:steps+=11;
r1=LD(u32,4,(124u+r4),6071508u);
ST(u32,4,(36u+r4),r2,6071512u);
r2=LD(u32,4,(148u+r4),6071516u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6071523u);r4=p;}
r2=LD(u32,4,(124u+r4),6071524u);
ST(u32,4,(36u+r4),r0,6071528u);
r0=LD(u32,4,(148u+r4),6071532u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6071539u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6071540u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6071541u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6071547u,6071542u);r4=p;pc=t;goto out;}
L5ca4fb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6071554u,6071549u);r4=p;pc=t;goto out;}
L5ca502:steps+=20;
r6=r2;
r2=LD(u32,4,(28u+r4),6071556u);
r1=r0;
r0=LD(u32,4,(24u+r2),6071562u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=LD(u32,4,(104u+r4),6071570u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),6071581u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(36u+r4),6071587u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6071591u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6071592u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6071593u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6071594u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6071600u,6071595u);r4=p;pc=t;goto out;}
L5ca530:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6071607u,6071602u);r4=p;pc=t;goto out;}
L5ca537:steps+=10;
r1=LD(u32,4,(148u+r4),6071607u);
r2=LD(u32,4,(144u+r4),6071614u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6071621u);r4=p;}
r1=LD(u32,4,(20u+r4),6071622u);
ST(u32,4,(48u+r4),r0,6071626u);
r0=LD(u32,4,(24u+r4),6071630u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6071634u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6071635u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6071636u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6071642u,6071637u);r4=p;pc=t;goto out;}
L5ca55a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6071649u,6071644u);r4=p;pc=t;goto out;}
L5ca561:steps+=20;
r6=r2;
r2=LD(u32,4,(28u+r4),6071651u);
r1=r0;
r0=LD(u32,4,(28u+r2),6071657u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(48u+r4),6071667u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(32u+r4),6071676u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(36u+r4),6071682u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6071686u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6071687u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6071688u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6071689u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6071695u,6071690u);r4=p;pc=t;goto out;}
L5ca58f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6071702u,6071697u);r4=p;pc=t;goto out;}
L5ca596:steps+=11;
r1=LD(u32,4,(100u+r4),6071702u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(68u+r4),6071708u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(48u+r4),r0,6071713u);
r0=LD(u32,4,(12u+r5),6071717u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(108u+r4),6071723u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r2,6071729u);
ST(u32,4,(16u+r4),r0,6071733u);
if(zf)goto L5ca8ef;
L5ca5bf:steps+=12;
r0=LD(u32,4,(84u+r4),6071743u);
{u32 x=r0,y=(LD(u32,4,(116u+r4),6071747u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(144u+r4),6071751u);
r2=(u32)((i32)r0>>31);
r6=r0;
r0=LD(u32,4,(148u+r4),6071761u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6071768u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6071769u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6071770u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6071775u);r4=p;}
r3=r2;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6071784u,6071779u);r4=p;pc=t;goto out;}
L5ca5e8:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6071784u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6071785u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6071786u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6071787u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6071793u,6071788u);r4=p;pc=t;goto out;}
L5ca5f1:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6071800u,6071795u);r4=p;pc=t;goto out;}
L5ca5f8:steps+=9;
r1=LD(u32,4,(140u+r4),6071800u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6071807u);r4=p;}
r1=LD(u32,4,(140u+r4),6071808u);
ST(u32,4,(124u+r4),r0,6071815u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6071820u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6071821u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6071822u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6071828u,6071823u);r4=p;pc=t;goto out;}
L5ca614:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6071835u,6071830u);r4=p;pc=t;goto out;}
L5ca61b:steps+=8;
r2=LD(u32,4,(28u+r4),6071835u);
r3=LD(u32,4,(56u+r4),6071839u);
r1=r0;
r0=LD(u32,4,(0u+r2),6071845u);
r2=LD(u32,4,(112u+r4),6071847u);
{u32 x=r1,y=(LD(u32,4,(116u+r4),6071851u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5ca794;
L5ca637:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6071863u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ca8ef;
L5ca642:steps+=12;
r0=LD(u32,4,(44u+r4),6071874u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6071879u);
r0=LD(u32,4,(48u+r4),6071886u);
ST(u32,4,(140u+r4),r2,6071890u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6071898u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r7);
ST(u32,4,(148u+r4),r2,6071917u);
ST(u32,4,(104u+r4),r1,6071924u);
ST(u32,4,(100u+r4),r0,6071928u);
L5ca67c:steps+=15;
r6=LD(u32,4,(100u+r4),6071932u);
r1=LD(u32,4,(140u+r4),6071936u);
{u32 x=LD(u32,4,(16u+r4),6071943u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6071943u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6071959u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6071960u);r4=p;}
ST(u32,4,(68u+r4),r2,6071961u);
r2=LD(u32,4,(144u+r4),6071965u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6071972u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6071973u);r4=p;}
ST(u32,4,(72u+r4),r0,6071974u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6071983u,6071978u);r4=p;pc=t;goto out;}
L5ca6af:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6071990u,6071985u);r4=p;pc=t;goto out;}
L5ca6b6:steps+=11;
r1=LD(u32,4,(56u+r4),6071990u);
r2=LD(u32,4,(148u+r4),6071994u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r0,6072003u);
r0=LD(u32,4,(60u+r4),6072007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6072011u);r4=p;}
r0=LD(u32,4,(148u+r4),6072012u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6072019u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6072020u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6072021u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6072027u,6072022u);r4=p;pc=t;goto out;}
L5ca6db:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6072034u,6072029u);r4=p;pc=t;goto out;}
L5ca6e2:steps+=12;
r2=LD(u32,4,(32u+r4),6072034u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),6072038u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
ST(u32,4,(116u+r4),r1,6072050u);
r1=LD(u32,4,(104u+r4),6072054u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ca75a;
L5ca709:steps+=1;
r4=(0u+r4);
L5ca710:steps+=9;
r6=LD(u32,4,(84u+r4),6072080u);
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(88u+r4),6072089u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(LD(u32,4,(92u+r4),6072102u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ca735;
L5ca72c:steps+=3;
r6=LD(u32,4,(96u+r4),6072108u);
r2=LD(u32,4,(0u+r6+(r2<<2)),6072112u);
goto L5ca737;
L5ca735:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5ca737:steps+=10;
r6=LD(u32,4,(116u+r4),6072119u);
{u32 x=r0,y=(LD(u32,4,(48u+r4),6072123u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),r2,6072133u);
r2=LD(u32,4,(44u+r4),6072135u);
{u32 x=LD(u32,4,(84u+r4),6072139u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6072139u);}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r6,6072148u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6072080u;goto out_flags;}goto L5ca710;}
L5ca75a:steps+=14;
r0=LD(u32,4,(72u+r4),6072154u);
{u32 x=LD(u32,4,(100u+r4),6072158u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6072158u);}
r1=LD(u32,4,(80u+r4),6072162u);
{u32 x=r3,y=(LD(u32,4,(76u+r4),6072166u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(40u+r4),6072170u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6072170u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(120u+r4),6072176u);
{u32 x=LD(u32,4,(104u+r4),6072180u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6072180u);}
r0=LD(u32,4,(68u+r4),6072184u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(32u+r4),6072192u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6072192u);}
{u32 x=LD(u32,4,(16u+r4),6072196u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6071932u;goto out_flags;}goto L5ca67c;}
L5ca78f:steps+=1;
goto L5ca8ef;
L5ca794:steps+=1;
if(((sf^of)|zf))goto L5ca8ef;
L5ca79a:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6072218u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ca8ef;
L5ca7a5:steps+=12;
r0=LD(u32,4,(44u+r4),6072229u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6072234u);
r0=LD(u32,4,(48u+r4),6072241u);
ST(u32,4,(140u+r4),r2,6072245u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(148u+r4),r2,6072253u);
r2=(65535u+r7);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(144u+r4),r0,6072272u);
ST(u32,4,(100u+r4),r2,6072279u);
ST(u32,4,(84u+r4),r1,6072283u);
L5ca7df:steps+=15;
r6=LD(u32,4,(84u+r4),6072287u);
r1=LD(u32,4,(136u+r4),6072291u);
{u32 x=LD(u32,4,(16u+r4),6072298u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6072298u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6072314u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6072315u);r4=p;}
ST(u32,4,(64u+r4),r0,6072316u);
r0=LD(u32,4,(148u+r4),6072320u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6072327u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6072328u);r4=p;}
ST(u32,4,(76u+r4),r2,6072329u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6072338u,6072333u);r4=p;pc=t;goto out;}
L5ca812:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6072345u,6072340u);r4=p;pc=t;goto out;}
L5ca819:steps+=11;
r2=LD(u32,4,(60u+r4),6072345u);
r1=LD(u32,4,(148u+r4),6072349u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6072358u);r4=p;}
r2=LD(u32,4,(148u+r4),6072359u);
ST(u32,4,(108u+r4),r0,6072366u);
r0=LD(u32,4,(60u+r4),6072370u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6072374u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6072375u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6072376u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6072382u,6072377u);r4=p;pc=t;goto out;}
L5ca83e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6072389u,6072384u);r4=p;pc=t;goto out;}
L5ca845:steps+=12;
r2=LD(u32,4,(32u+r4),6072389u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),6072393u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
ST(u32,4,(116u+r4),r1,6072405u);
r1=LD(u32,4,(100u+r4),6072409u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ca8ba;
L5ca86c:steps+=1;
r4=(0u+r4);
L5ca870:steps+=9;
r6=LD(u32,4,(104u+r4),6072432u);
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(88u+r4),6072441u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(LD(u32,4,(92u+r4),6072454u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ca895;
L5ca88c:steps+=3;
r6=LD(u32,4,(96u+r4),6072460u);
r2=LD(u32,4,(0u+r6+(r2<<2)),6072464u);
goto L5ca897;
L5ca895:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5ca897:steps+=10;
r6=LD(u32,4,(116u+r4),6072471u);
{u32 x=r0,y=(LD(u32,4,(48u+r4),6072475u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),r2,6072485u);
r2=LD(u32,4,(44u+r4),6072487u);
{u32 x=LD(u32,4,(104u+r4),6072491u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6072491u);}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r6,6072500u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6072432u;goto out_flags;}goto L5ca870;}
L5ca8ba:steps+=14;
r0=LD(u32,4,(72u+r4),6072506u);
{u32 x=LD(u32,4,(100u+r4),6072510u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6072510u);}
r1=LD(u32,4,(80u+r4),6072514u);
{u32 x=r3,y=(LD(u32,4,(76u+r4),6072518u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(40u+r4),6072522u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6072522u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(120u+r4),6072528u);
{u32 x=LD(u32,4,(84u+r4),6072532u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6072532u);}
r0=LD(u32,4,(68u+r4),6072536u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(32u+r4),6072544u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6072544u);}
{u32 x=LD(u32,4,(16u+r4),6072548u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6072287u;goto out_flags;}goto L5ca7df;}
L5ca8ef:steps+=4;
r0=LD(u32,4,(128u+r4),6072559u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),6072566u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6072570u);
if(zf)goto L5cac6b;
L5ca904:steps+=14;
r0=LD(u32,4,(28u+r4),6072580u);
r1=LD(u32,4,(4u+r0),6072584u);
r6=LD(u32,4,(0u+r0),6072587u);
r2=LD(u32,4,(52u+r4),6072589u);
r0=LD(u32,4,(4u+r2),6072593u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6072599u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6072600u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6072601u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6072606u);r4=p;}
ST(u32,4,(136u+r4),r1,6072608u);
ST(u32,4,(100u+r4),r6,6072615u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6072624u,6072619u);r4=p;pc=t;goto out;}
L5ca930:steps+=13;
r1=r0;
r0=r2;
r2=LD(u32,4,(52u+r4),6072628u);
ST(u32,4,(128u+r4),r0,6072632u);
r0=LD(u32,4,(0u+r2),6072639u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6072644u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6072645u);r4=p;}
r0=LD(u32,4,(136u+r4),6072646u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6072653u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6072654u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6072660u,6072655u);r4=p;pc=t;goto out;}
L5ca954:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6072667u,6072662u);r4=p;pc=t;goto out;}
L5ca95b:steps+=8;
r1=r0;
r0=LD(u32,4,(108u+r4),6072669u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(120u+r4),6072676u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(116u+r4),r1,6072680u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6072684u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6072684u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6072693u,6072688u);r4=p;pc=t;goto out;}
L5ca975:steps+=6;
r2=LD(u32,4,(112u+r4),6072693u);
r1=r0;
r0=r6;
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5caaf6;
L5ca987:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6072711u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cac6b;
L5ca992:steps+=15;
r0=LD(u32,4,(44u+r4),6072722u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6072727u);
r0=LD(u32,4,(48u+r4),6072734u);
ST(u32,4,(140u+r4),r2,6072738u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6072746u);
r0=LD(u32,4,(68u+r4),6072753u);
ST(u32,4,(148u+r4),r2,6072757u);
r2=(0u+(r0<<2));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r7);
ST(u32,4,(100u+r4),r2,6072783u);
ST(u32,4,(104u+r4),r1,6072787u);
ST(u32,4,(108u+r4),r0,6072791u);
L5ca9db:steps+=15;
r6=LD(u32,4,(108u+r4),6072795u);
r1=LD(u32,4,(140u+r4),6072799u);
{u32 x=LD(u32,4,(16u+r4),6072806u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6072806u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6072822u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6072823u);r4=p;}
ST(u32,4,(140u+r4),r2,6072824u);
r2=LD(u32,4,(144u+r4),6072831u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6072838u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6072839u);r4=p;}
ST(u32,4,(144u+r4),r0,6072840u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6072852u,6072847u);r4=p;pc=t;goto out;}
L5caa14:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6072859u,6072854u);r4=p;pc=t;goto out;}
L5caa1b:steps+=11;
r1=LD(u32,4,(128u+r4),6072859u);
r2=LD(u32,4,(148u+r4),6072866u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r4),r0,6072875u);
r0=LD(u32,4,(132u+r4),6072879u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6072886u);r4=p;}
r0=LD(u32,4,(148u+r4),6072887u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6072894u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6072895u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6072896u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6072902u,6072897u);r4=p;pc=t;goto out;}
L5caa46:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6072909u,6072904u);r4=p;pc=t;goto out;}
L5caa4d:steps+=12;
r2=LD(u32,4,(32u+r4),6072909u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),6072913u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
ST(u32,4,(120u+r4),r1,6072925u);
r1=LD(u32,4,(104u+r4),6072929u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5caabe;
L5caa74:steps+=9;
r6=LD(u32,4,(112u+r4),6072948u);
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(88u+r4),6072957u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(LD(u32,4,(92u+r4),6072970u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5caa99;
L5caa90:steps+=3;
r6=LD(u32,4,(96u+r4),6072976u);
r2=LD(u32,4,(0u+r6+(r2<<2)),6072980u);
goto L5caa9b;
L5caa99:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5caa9b:steps+=10;
r6=LD(u32,4,(120u+r4),6072987u);
{u32 x=r0,y=(LD(u32,4,(48u+r4),6072991u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),r2,6073001u);
r2=LD(u32,4,(44u+r4),6073003u);
{u32 x=LD(u32,4,(112u+r4),6073007u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6073007u);}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r6,6073016u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6072948u;goto out_flags;}goto L5caa74;}
L5caabe:steps+=12;
r0=LD(u32,4,(72u+r4),6073022u);
{u32 x=LD(u32,4,(108u+r4),6073026u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6073026u);}
r1=LD(u32,4,(100u+r4),6073030u);
r2=LD(u32,4,(80u+r4),6073034u);
{u32 x=LD(u32,4,(32u+r4),6073038u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6073038u);}
{u32 x=r3,y=(LD(u32,4,(76u+r4),6073042u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(40u+r4),6073046u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6073046u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(116u+r4),6073052u);
{u32 x=LD(u32,4,(104u+r4),6073056u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6073056u);}
{u32 x=LD(u32,4,(16u+r4),6073060u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6072795u;goto out_flags;}goto L5ca9db;}
L5caaef:steps+=6;
{u32 x=LD(u32,4,r4,6073071u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6073072u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6073073u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6073076u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6073077u);r4+=4;goto out;}
L5caaf6:steps+=1;
if(((sf^of)|zf))goto L5cac6b;
L5caafc:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6073084u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cac6b;
L5cab07:steps+=15;
r0=LD(u32,4,(44u+r4),6073095u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6073100u);
r0=LD(u32,4,(48u+r4),6073107u);
ST(u32,4,(140u+r4),r2,6073111u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(144u+r4),r0,6073119u);
r0=LD(u32,4,(68u+r4),6073126u);
ST(u32,4,(148u+r4),r2,6073130u);
r2=(0u+(r0<<2));
r0=(65535u+r7);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(100u+r4),r2,6073156u);
ST(u32,4,(108u+r4),r0,6073160u);
ST(u32,4,(104u+r4),r1,6073164u);
L5cab50:steps+=15;
r6=LD(u32,4,(104u+r4),6073168u);
r1=LD(u32,4,(140u+r4),6073172u);
{u32 x=LD(u32,4,(16u+r4),6073179u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6073179u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6073195u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6073196u);r4=p;}
ST(u32,4,(140u+r4),r2,6073197u);
r2=LD(u32,4,(144u+r4),6073204u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6073211u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6073212u);r4=p;}
ST(u32,4,(144u+r4),r0,6073213u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6073225u,6073220u);r4=p;pc=t;goto out;}
L5cab89:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6073232u,6073227u);r4=p;pc=t;goto out;}
L5cab90:steps+=11;
r1=LD(u32,4,(128u+r4),6073232u);
r2=LD(u32,4,(148u+r4),6073239u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r4),r0,6073248u);
r0=LD(u32,4,(132u+r4),6073252u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6073259u);r4=p;}
r0=LD(u32,4,(148u+r4),6073260u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6073267u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6073268u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6073269u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6073275u,6073270u);r4=p;pc=t;goto out;}
L5cabbb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6073282u,6073277u);r4=p;pc=t;goto out;}
L5cabc2:steps+=12;
r2=LD(u32,4,(32u+r4),6073282u);
{u32 x=r0,y=(LD(u32,4,(40u+r4),6073286u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
ST(u32,4,(120u+r4),r1,6073298u);
r1=LD(u32,4,(108u+r4),6073302u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cac3a;
L5cabe9:steps+=1;
r4=(0u+r4);
L5cabf0:steps+=9;
r6=LD(u32,4,(112u+r4),6073328u);
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(88u+r4),6073337u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(LD(u32,4,(92u+r4),6073350u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cac15;
L5cac0c:steps+=3;
r6=LD(u32,4,(96u+r4),6073356u);
r2=LD(u32,4,(0u+r6+(r2<<2)),6073360u);
goto L5cac17;
L5cac15:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5cac17:steps+=10;
r6=LD(u32,4,(120u+r4),6073367u);
{u32 x=r0,y=(LD(u32,4,(48u+r4),6073371u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),r2,6073381u);
r2=LD(u32,4,(44u+r4),6073383u);
{u32 x=LD(u32,4,(112u+r4),6073387u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6073387u);}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r6,6073396u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6073328u;goto out_flags;}goto L5cabf0;}
L5cac3a:steps+=12;
r0=LD(u32,4,(72u+r4),6073402u);
{u32 x=LD(u32,4,(108u+r4),6073406u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6073406u);}
r1=LD(u32,4,(100u+r4),6073410u);
r2=LD(u32,4,(80u+r4),6073414u);
{u32 x=LD(u32,4,(32u+r4),6073418u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6073418u);}
{u32 x=r3,y=(LD(u32,4,(76u+r4),6073422u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(40u+r4),6073426u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6073426u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(116u+r4),6073432u);
{u32 x=LD(u32,4,(104u+r4),6073436u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6073436u);}
{u32 x=LD(u32,4,(16u+r4),6073440u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6073168u;goto out_flags;}goto L5cab50;}
L5cac6b:steps+=6;
{u32 x=LD(u32,4,r4,6073451u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6073452u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6073453u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6073456u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6073457u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5cac80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6073472u:goto L5cac80;
case 6073547u:goto L5caccb;
case 6073555u:goto L5cacd3;
case 6073563u:goto L5cacdb;
case 6073577u:goto L5cace9;
case 6073585u:goto L5cacf1;
case 6073593u:goto L5cacf9;
case 6073633u:goto L5cad21;
case 6073673u:goto L5cad49;
case 6073701u:goto L5cad65;
case 6073708u:goto L5cad6c;
case 6073735u:goto L5cad87;
case 6073742u:goto L5cad8e;
case 6073769u:goto L5cada9;
case 6073776u:goto L5cadb0;
case 6073832u:goto L5cade8;
case 6073839u:goto L5cadef;
case 6073865u:goto L5cae09;
case 6073908u:goto L5cae34;
case 6073915u:goto L5cae3b;
case 6073973u:goto L5cae75;
case 6073980u:goto L5cae7c;
case 6074029u:goto L5caead;
case 6074036u:goto L5caeb4;
case 6074065u:goto L5caed1;
case 6074104u:goto L5caef8;
case 6074111u:goto L5caeff;
case 6074157u:goto L5caf2d;
case 6074164u:goto L5caf34;
case 6074202u:goto L5caf5a;
case 6074209u:goto L5caf61;
case 6074253u:goto L5caf8d;
case 6074260u:goto L5caf94;
case 6074304u:goto L5cafc0;
case 6074339u:goto L5cafe3;
case 6074348u:goto L5cafec;
case 6074355u:goto L5caff3;
case 6074383u:goto L5cb00f;
case 6074390u:goto L5cb016;
case 6074414u:goto L5cb02e;
case 6074425u:goto L5cb039;
case 6074480u:goto L5cb070;
case 6074534u:goto L5cb0a6;
case 6074541u:goto L5cb0ad;
case 6074578u:goto L5cb0d2;
case 6074585u:goto L5cb0d9;
case 6074631u:goto L5cb107;
case 6074656u:goto L5cb120;
case 6074677u:goto L5cb135;
case 6074686u:goto L5cb13e;
case 6074714u:goto L5cb15a;
case 6074727u:goto L5cb167;
case 6074735u:goto L5cb16f;
case 6074742u:goto L5cb176;
case 6074756u:goto L5cb184;
case 6074764u:goto L5cb18c;
case 6074778u:goto L5cb19a;
case 6074795u:goto L5cb1ab;
case 6074803u:goto L5cb1b3;
case 6074815u:goto L5cb1bf;
case 6074829u:goto L5cb1cd;
case 6074831u:goto L5cb1cf;
case 6075063u:goto L5cb2b7;
case 6075221u:goto L5cb355;
case 6075228u:goto L5cb35c;
case 6075301u:goto L5cb3a5;
case 6075306u:goto L5cb3aa;
case 6075312u:goto L5cb3b0;
case 6075323u:goto L5cb3bb;
case 6075376u:goto L5cb3f0;
case 6075430u:goto L5cb426;
case 6075437u:goto L5cb42d;
case 6075474u:goto L5cb452;
case 6075481u:goto L5cb459;
case 6075527u:goto L5cb487;
case 6075552u:goto L5cb4a0;
case 6075573u:goto L5cb4b5;
case 6075582u:goto L5cb4be;
case 6075610u:goto L5cb4da;
case 6075623u:goto L5cb4e7;
case 6075631u:goto L5cb4ef;
case 6075638u:goto L5cb4f6;
case 6075652u:goto L5cb504;
case 6075660u:goto L5cb50c;
case 6075677u:goto L5cb51d;
case 6075694u:goto L5cb52e;
case 6075702u:goto L5cb536;
case 6075714u:goto L5cb542;
case 6075731u:goto L5cb553;
case 6075733u:goto L5cb555;
case 6075965u:goto L5cb63d;
case 6076123u:goto L5cb6db;
case 6076130u:goto L5cb6e2;
case 6076203u:goto L5cb72b;
case 6076221u:goto L5cb73d;
case 6076261u:goto L5cb765;
case 6076287u:goto L5cb77f;
case 6076294u:goto L5cb786;
case 6076323u:goto L5cb7a3;
case 6076339u:goto L5cb7b3;
case 6076350u:goto L5cb7be;
case 6076417u:goto L5cb801;
case 6076474u:goto L5cb83a;
case 6076481u:goto L5cb841;
case 6076518u:goto L5cb866;
case 6076525u:goto L5cb86d;
case 6076568u:goto L5cb898;
case 6076592u:goto L5cb8b0;
case 6076613u:goto L5cb8c5;
case 6076622u:goto L5cb8ce;
case 6076650u:goto L5cb8ea;
case 6076663u:goto L5cb8f7;
case 6076671u:goto L5cb8ff;
case 6076678u:goto L5cb906;
case 6076692u:goto L5cb914;
case 6076700u:goto L5cb91c;
case 6076714u:goto L5cb92a;
case 6076731u:goto L5cb93b;
case 6076739u:goto L5cb943;
case 6076751u:goto L5cb94f;
case 6076765u:goto L5cb95d;
case 6076767u:goto L5cb95f;
case 6076996u:goto L5cba44;
case 6077151u:goto L5cbadf;
case 6077158u:goto L5cbae6;
case 6077227u:goto L5cbb2b;
case 6077234u:goto L5cbb32;
case 6077240u:goto L5cbb38;
case 6077251u:goto L5cbb43;
case 6077318u:goto L5cbb86;
case 6077372u:goto L5cbbbc;
case 6077379u:goto L5cbbc3;
case 6077416u:goto L5cbbe8;
case 6077423u:goto L5cbbef;
case 6077466u:goto L5cbc1a;
case 6077488u:goto L5cbc30;
case 6077509u:goto L5cbc45;
case 6077518u:goto L5cbc4e;
case 6077543u:goto L5cbc67;
case 6077556u:goto L5cbc74;
case 6077564u:goto L5cbc7c;
case 6077571u:goto L5cbc83;
case 6077585u:goto L5cbc91;
case 6077593u:goto L5cbc99;
case 6077603u:goto L5cbca3;
case 6077616u:goto L5cbcb0;
case 6077624u:goto L5cbcb8;
case 6077638u:goto L5cbcc6;
case 6077652u:goto L5cbcd4;
case 6077660u:goto L5cbcdc;
case 6077883u:goto L5cbdbb;
case 6078027u:goto L5cbe4b;
case 6078034u:goto L5cbe52;
case 6078103u:goto L5cbe97;
default:goto out_flags;}
L5cac80:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6073472u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(188u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6073484u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(64u+r4),r0,6073490u);
r0=LD(u32,4,(20u+r5),6073494u);
r1=LD(u32,4,(16u+r0),6073497u);
r2=LD(u32,4,(20u+r0),6073500u);
r0=LD(u32,4,(0u+r0),6073503u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6073505u);r4=p;}
ST(u32,4,(28u+r4),r0,6073506u);
r0=LD(u32,4,(8u+r5),6073510u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6073513u);r4=p;}
r6=LD(u32,4,(4u+r0),6073514u);
{u32 x=r6,y=(LD(u32,4,(36u+r0),6073517u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r1,6073520u);
r1=(32u+r0);
ST(u32,4,(60u+r4),r2,6073527u);
r2=(64u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6073534u);r4=p;}
r7=r0;
ST(u32,4,(116u+r4),r1,6073537u);
ST(u32,4,(32u+r4),r2,6073541u);
if(((sf^of)|zf))goto L5cacd3;
L5caccb:steps+=3;
r7=r1;
r1=r0;
ST(u32,4,(116u+r4),r0,6073551u);
L5cacd3:steps+=3;
r0=LD(u32,4,(4u+r1),6073555u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6073558u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cace9;
L5cacdb:steps+=5;
r0=r1;
r1=r2;
ST(u32,4,(116u+r4),r1,6073567u);
r2=r0;
ST(u32,4,(32u+r4),r0,6073573u);
L5cace9:steps+=3;
r0=LD(u32,4,(4u+r7),6073577u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),6073580u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cacf9;
L5cacf1:steps+=3;
r0=r7;
r7=r1;
ST(u32,4,(116u+r4),r0,6073589u);
L5cacf9:steps+=10;
r0=LD(u32,4,(4u+r7),6073593u);
r1=(65535u+r0);
r0=LD(u32,4,(4u+r2),6073602u);
r2=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r1,6073619u);
ST(u32,4,(104u+r4),r2,6073623u);
if(zf)goto L5cbe97;
L5cad21:steps+=13;
r1=LD(u32,4,(116u+r4),6073633u);
r1=LD(u32,4,(4u+r1),6073637u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(68u+r4),r1,6073649u);
r1=LD(u32,4,(4u+r7),6073653u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6073659u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6073660u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6073661u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6073666u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6073673u,6073668u);r4=p;pc=t;goto out;}
L5cad49:steps+=13;
r1=LD(u32,4,(0u+r7),6073673u);
r3=r2;
r2=LD(u32,4,(32u+r4),6073677u);
r6=r0;
r0=LD(u32,4,(0u+r2),6073683u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6073685u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6073689u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6073690u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6073691u);r4=p;}
ST(u32,4,(32u+r4),r1,6073692u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6073701u,6073696u);r4=p;pc=t;goto out;}
L5cad65:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6073708u,6073703u);r4=p;pc=t;goto out;}
L5cad6c:steps+=10;
ST(u32,4,(180u+r4),r0,6073708u);
r0=LD(u32,4,(32u+r4),6073715u);
r0=LD(u32,4,(24u+r0),6073719u);
{u32 x=r0,y=(LD(u32,4,(24u+r7),6073722u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6073725u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6073727u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6073728u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6073729u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6073735u,6073730u);r4=p;pc=t;goto out;}
L5cad87:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6073742u,6073737u);r4=p;pc=t;goto out;}
L5cad8e:steps+=10;
r1=LD(u32,4,(32u+r4),6073742u);
ST(u32,4,(176u+r4),r0,6073746u);
r0=LD(u32,4,(28u+r1),6073753u);
{u32 x=r0,y=(LD(u32,4,(28u+r7),6073756u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6073759u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6073761u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6073762u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6073763u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6073769u,6073764u);r4=p;pc=t;goto out;}
L5cada9:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6073776u,6073771u);r4=p;pc=t;goto out;}
L5cadb0:steps+=18;
r2=LD(u32,4,(116u+r4),6073776u);
ST(u32,4,(172u+r4),r0,6073780u);
r0=LD(u32,4,(4u+r2),6073787u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6073790u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(180u+r4),6073796u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6073805u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6073807u);r4=p;}
r6=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6073810u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6073811u);r4=p;}
ST(u32,4,(96u+r4),r1,6073812u);
ST(u32,4,(100u+r4),r3,6073816u);
ST(u32,4,(180u+r4),r2,6073820u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6073832u,6073827u);r4=p;pc=t;goto out;}
L5cade8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6073839u,6073834u);r4=p;pc=t;goto out;}
L5cadef:steps+=7;
{u32 x=r0,y=(LD(u32,4,(16u+r4),6073839u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(116u+r4),6073843u);
r1=LD(u32,4,(0u+r1),6073847u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r0,6073851u);
ST(u32,4,(20u+r4),r1,6073855u);
if(zf)goto L5cbe97;
L5cae09:steps+=13;
r0=LD(u32,4,(108u+r4),6073865u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r7),6073872u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6073876u);r4=p;}
r3=r0;
ST(u32,4,(144u+r4),r2,6073879u);
r2=LD(u32,4,(168u+r4),6073886u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6073893u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6073894u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6073895u);r4=p;}
ST(u32,4,(152u+r4),r3,6073896u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6073908u,6073903u);r4=p;pc=t;goto out;}
L5cae34:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6073915u,6073910u);r4=p;pc=t;goto out;}
L5cae3b:steps+=15;
r1=LD(u32,4,(24u+r7),6073915u);
r6=r0;
r0=LD(u32,4,(176u+r4),6073920u);
{u32 x=r6,y=(LD(u32,4,(16u+r4),6073927u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(44u+r4),r1,6073931u);
r1=LD(u32,4,(140u+r4),6073935u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6073943u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6073944u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6073945u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6073946u);r4=p;}
ST(u32,4,(148u+r4),r6,6073947u);
ST(u32,4,(200u+r4),r0,6073954u);
ST(u32,4,(204u+r4),r2,6073961u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6073973u,6073968u);r4=p;pc=t;goto out;}
L5cae75:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6073980u,6073975u);r4=p;pc=t;goto out;}
L5cae7c:steps+=13;
{u32 x=r0,y=(LD(u32,4,(44u+r4),6073980u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(140u+r4),6073984u);
r7=LD(u32,4,(28u+r7),6073991u);
ST(u32,4,(60u+r4),r0,6073994u);
r0=LD(u32,4,(172u+r4),6073998u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6074006u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6074007u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6074008u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6074009u);r4=p;}
ST(u32,4,(208u+r4),r0,6074010u);
ST(u32,4,(212u+r4),r2,6074017u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6074029u,6074024u);r4=p;pc=t;goto out;}
L5caead:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6074036u,6074031u);r4=p;pc=t;goto out;}
L5caeb4:steps+=10;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,6074038u);
r0=LD(u32,4,(20u+r4),6074042u);
{u32 x=r0,y=(LD(u32,4,(100u+r4),6074046u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6074051u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6074052u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6074053u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6074058u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6074065u,6074060u);r4=p;pc=t;goto out;}
L5caed1:steps+=11;
r1=LD(u32,4,(188u+r4),6074065u);
ST(u32,4,(124u+r4),r2,6074072u);
r2=LD(u32,4,(84u+r4),6074076u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6074080u);r4=p;}
r2=LD(u32,4,(188u+r4),6074081u);
ST(u32,4,(124u+r4),r0,6074088u);
r0=LD(u32,4,(84u+r4),6074092u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6074096u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6074097u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6074098u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6074104u,6074099u);r4=p;pc=t;goto out;}
L5caef8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6074111u,6074106u);r4=p;pc=t;goto out;}
L5caeff:steps+=20;
r3=r2;
r2=LD(u32,4,(116u+r4),6074113u);
r1=r0;
r0=LD(u32,4,(24u+r2),6074119u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(44u+r4),6074129u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(120u+r4),6074138u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(124u+r4),6074144u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6074148u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6074149u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6074150u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6074151u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6074157u,6074152u);r4=p;pc=t;goto out;}
L5caf2d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6074164u,6074159u);r4=p;pc=t;goto out;}
L5caf34:steps+=10;
r1=LD(u32,4,(84u+r4),6074164u);
r2=LD(u32,4,(80u+r4),6074168u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6074172u);r4=p;}
r1=LD(u32,4,(196u+r4),6074173u);
ST(u32,4,(160u+r4),r0,6074180u);
r0=LD(u32,4,(200u+r4),6074187u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6074194u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6074195u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6074196u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6074202u,6074197u);r4=p;pc=t;goto out;}
L5caf5a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6074209u,6074204u);r4=p;pc=t;goto out;}
L5caf61:steps+=20;
r3=r2;
r2=LD(u32,4,(116u+r4),6074211u);
r1=r0;
r0=LD(u32,4,(28u+r2),6074217u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r3=r2;
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(120u+r4),6074234u);
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(124u+r4),6074240u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6074244u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6074245u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6074246u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6074247u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6074253u,6074248u);r4=p;pc=t;goto out;}
L5caf8d:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6074260u,6074255u);r4=p;pc=t;goto out;}
L5caf94:steps+=11;
r1=LD(u32,4,(108u+r4),6074260u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(76u+r4),6074266u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(152u+r4),r0,6074271u);
r0=LD(u32,4,(12u+r5),6074278u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(68u+r4),6074284u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r2,6074290u);
ST(u32,4,(28u+r4),r0,6074294u);
if(zf)goto L5cb72b;
L5cafc0:steps+=12;
r0=LD(u32,4,(20u+r4),6074304u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6074308u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(80u+r4),6074312u);
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(84u+r4),6074319u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6074323u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6074324u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6074325u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6074330u);r4=p;}
r3=r2;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6074339u,6074334u);r4=p;pc=t;goto out;}
L5cafe3:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6074339u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6074340u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6074341u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6074342u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6074348u,6074343u);r4=p;pc=t;goto out;}
L5cafec:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6074355u,6074350u);r4=p;pc=t;goto out;}
L5caff3:steps+=9;
r1=LD(u32,4,(140u+r4),6074355u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6074362u);r4=p;}
r1=LD(u32,4,(140u+r4),6074363u);
ST(u32,4,(44u+r4),r0,6074370u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6074375u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6074376u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6074377u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6074383u,6074378u);r4=p;pc=t;goto out;}
L5cb00f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6074390u,6074385u);r4=p;pc=t;goto out;}
L5cb016:steps+=7;
r2=LD(u32,4,(116u+r4),6074390u);
r1=r0;
r0=LD(u32,4,(0u+r2),6074396u);
r2=LD(u32,4,(100u+r4),6074398u);
{u32 x=r1,y=(LD(u32,4,(16u+r4),6074402u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5cb3aa;
L5cb02e:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6074414u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cb72b;
L5cb039:steps+=13;
r0=LD(u32,4,(156u+r4),6074425u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6074433u);
r0=LD(u32,4,(152u+r4),6074437u);
ST(u32,4,(124u+r4),r2,6074444u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,6074449u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(65535u+r6);
ST(u32,4,(84u+r4),r2,6074465u);
ST(u32,4,(44u+r4),r1,6074469u);
ST(u32,4,(108u+r4),r0,6074473u);
r1=(0u+r1);
L5cb070:steps+=15;
r7=LD(u32,4,(108u+r4),6074480u);
r1=LD(u32,4,(124u+r4),6074484u);
{u32 x=LD(u32,4,(28u+r4),6074488u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6074488u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6074504u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6074505u);r4=p;}
ST(u32,4,(148u+r4),r2,6074506u);
r2=LD(u32,4,(128u+r4),6074513u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6074520u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6074521u);r4=p;}
ST(u32,4,(152u+r4),r0,6074522u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6074534u,6074529u);r4=p;pc=t;goto out;}
L5cb0a6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6074541u,6074536u);r4=p;pc=t;goto out;}
L5cb0ad:steps+=11;
r1=LD(u32,4,(136u+r4),6074541u);
r2=LD(u32,4,(84u+r4),6074548u);
r3=r0;
r0=LD(u32,4,(140u+r4),6074554u);
{u32 x=r3,y=(LD(u32,4,(60u+r4),6074561u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6074565u);r4=p;}
r0=LD(u32,4,(84u+r4),6074566u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6074570u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6074571u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6074572u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6074578u,6074573u);r4=p;pc=t;goto out;}
L5cb0d2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6074585u,6074580u);r4=p;pc=t;goto out;}
L5cb0d9:steps+=12;
r2=LD(u32,4,(48u+r4),6074585u);
{u32 x=r0,y=(LD(u32,4,(56u+r4),6074589u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
r2=LD(u32,4,(44u+r4),6074601u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),r1,6074618u);
if(((sf^of)|zf))goto L5cb35c;
L5cb107:steps+=5;
r1=(4294934528u+r0);
r6=(4294934528u+r3);
ST(u32,4,(24u+r4),r1,6074643u);
ST(u32,4,(72u+r4),r6,6074647u);
goto L5cb120;
L5cb120:steps+=5;
r3=LD(u32,4,(64u+r4),6074656u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
ST(u32,4,(184u+r4),r2,6074665u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6074677u,6074672u);r4=p;pc=t;goto out;}
L5cb135:steps+=3;
r7=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6074686u,6074681u);r4=p;pc=t;goto out;}
L5cb13e:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(52u+r4),6074691u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(192u+r4),r0,6074696u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cb167;
L5cb15a:steps+=4;
r0=LD(u32,4,(36u+r4),6074714u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6074718u);
ST(u32,4,(20u+r4),r0,6074721u);
goto L5cb16f;
L5cb167:steps+=1;
ST(u32,4,(20u+r4),0u,6074727u);
L5cb16f:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cb184;
L5cb176:steps+=4;
r0=LD(u32,4,(36u+r4),6074742u);
r0=LD(u32,4,(4u+r0+(r2<<2)),6074746u);
ST(u32,4,(16u+r4),r0,6074750u);
goto L5cb18c;
L5cb184:steps+=1;
ST(u32,4,(16u+r4),0u,6074756u);
L5cb18c:steps+=5;
r0=LD(u32,4,(52u+r4),6074764u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r0,6074772u);
if(!cf)goto L5cb1ab;
L5cb19a:steps+=5;
r3=LD(u32,4,(36u+r4),6074778u);
r0=LD(u32,4,(0u+r3+(r0<<2)),6074782u);
r3=LD(u32,4,(64u+r4),6074785u);
ST(u32,4,(96u+r4),r0,6074789u);
goto L5cb1b3;
L5cb1ab:steps+=1;
ST(u32,4,(96u+r4),0u,6074795u);
L5cb1b3:steps+=4;
r0=LD(u32,4,(52u+r4),6074803u);
r2=(1u+r0+(r2<<0));
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cb1cd;
L5cb1bf:steps+=4;
r0=LD(u32,4,(36u+r4),6074815u);
r2=LD(u32,4,(112u+r4),6074819u);
r2=LD(u32,4,(4u+r0+(r2<<2)),6074823u);
goto L5cb1cf;
L5cb1cd:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5cb1cf:steps+=64;
{u32 x=r1,y=(LD(u32,4,(192u+r4),6074831u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(20u+r4),6074849u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(92u+r4),r6,6074862u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(92u+r4),6074885u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(92u+r4),6074893u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(16u+r4),6074913u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u32,4,(96u+r4),6074923u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r2;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(92u+r4),r1,6074947u);
r3=r2;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(96u+r4),6074962u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(16u+r4),6074980u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(112u+r4),r0,6074996u);
r0=LD(u32,4,(20u+r4),6075000u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u8,1,(96u+r4),6075019u);
r1=((r2>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(92u+r4),6075030u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(16u+r4),6075037u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(112u+r4),6075042u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(20u+r4),6075049u);
ST(u32,4,(192u+r4),r7,6075053u);
r7=((r0>>0)&255u);
L5cb2b7:steps+=35;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(96u+r4),6075082u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(192u+r4),6075092u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(92u+r4),6075106u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6075113u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(112u+r4),6075123u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r6=LD(u32,4,(72u+r4),6075138u);
r1=LD(u32,4,(24u+r4),6075142u);
{u32 x=r6,y=(LD(u32,4,(156u+r4),6075146u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(152u+r4),6075153u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(148u+r4),6075162u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(184u+r4),6075177u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r0),r3,6075193u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),r0,6075200u);
ST(u32,4,(72u+r4),r6,6075207u);
ST(u32,4,(24u+r4),r1,6075211u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6074656u;goto out_flags;}goto L5cb120;}
L5cb355:steps+=1;
r6=LD(u32,4,(132u+r4),6075221u);
L5cb35c:steps+=16;
r0=LD(u32,4,(180u+r4),6075228u);
{u32 x=LD(u32,4,(108u+r4),6075235u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6075235u);}
r1=LD(u32,4,(40u+r4),6075239u);
r2=LD(u32,4,(176u+r4),6075243u);
{u32 x=LD(u32,4,(44u+r4),6075250u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6075250u);}
{u32 x=LD(u32,4,(60u+r4),6075254u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6075254u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(76u+r4),6075260u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(48u+r4),6075268u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6075268u);}
r0=LD(u32,4,(172u+r4),6075272u);
{u32 x=LD(u32,4,(56u+r4),6075279u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6075279u);}
{u32 x=LD(u32,4,(28u+r4),6075283u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),r6,6075288u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6074480u;goto out_flags;}goto L5cb070;}
L5cb3a5:steps+=1;
goto L5cb72b;
L5cb3aa:steps+=1;
if(((sf^of)|zf))goto L5cb72b;
L5cb3b0:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6075312u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cb72b;
L5cb3bb:steps+=13;
r0=LD(u32,4,(156u+r4),6075323u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6075331u);
r0=LD(u32,4,(152u+r4),6075335u);
ST(u32,4,(124u+r4),r2,6075342u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(84u+r4),r2,6075347u);
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(80u+r4),r0,6075363u);
ST(u32,4,(44u+r4),r2,6075367u);
ST(u32,4,(108u+r4),r1,6075371u);

L5cb3f0:steps+=15;
r7=LD(u32,4,(108u+r4),6075376u);
r1=LD(u32,4,(120u+r4),6075380u);
{u32 x=LD(u32,4,(28u+r4),6075384u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6075384u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6075400u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6075401u);r4=p;}
ST(u32,4,(168u+r4),r0,6075402u);
r0=LD(u32,4,(132u+r4),6075409u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6075416u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6075417u);r4=p;}
ST(u32,4,(180u+r4),r2,6075418u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6075430u,6075425u);r4=p;pc=t;goto out;}
L5cb426:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6075437u,6075432u);r4=p;pc=t;goto out;}
L5cb42d:steps+=11;
r2=LD(u32,4,(164u+r4),6075437u);
r1=LD(u32,4,(84u+r4),6075444u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6075448u);r4=p;}
r2=LD(u32,4,(84u+r4),6075449u);
r3=r0;
r0=LD(u32,4,(164u+r4),6075455u);
{u32 x=r3,y=(LD(u32,4,(64u+r4),6075462u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6075466u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6075467u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6075468u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6075474u,6075469u);r4=p;pc=t;goto out;}
L5cb452:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6075481u,6075476u);r4=p;pc=t;goto out;}
L5cb459:steps+=12;
r2=LD(u32,4,(48u+r4),6075481u);
{u32 x=r0,y=(LD(u32,4,(56u+r4),6075485u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
r2=LD(u32,4,(44u+r4),6075497u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),r1,6075514u);
if(((sf^of)|zf))goto L5cb6e2;
L5cb487:steps+=5;
r1=(4294934528u+r0);
r6=(4294934528u+r3);
ST(u32,4,(92u+r4),r1,6075539u);
ST(u32,4,(112u+r4),r6,6075543u);
goto L5cb4a0;
L5cb4a0:steps+=5;
r3=LD(u32,4,(64u+r4),6075552u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
ST(u32,4,(136u+r4),r2,6075561u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6075573u,6075568u);r4=p;pc=t;goto out;}
L5cb4b5:steps+=3;
r7=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6075582u,6075577u);r4=p;pc=t;goto out;}
L5cb4be:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(52u+r4),6075587u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(192u+r4),r0,6075592u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cb4e7;
L5cb4da:steps+=4;
r0=LD(u32,4,(36u+r4),6075610u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6075614u);
ST(u32,4,(20u+r4),r0,6075617u);
goto L5cb4ef;
L5cb4e7:steps+=1;
ST(u32,4,(20u+r4),0u,6075623u);
L5cb4ef:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cb504;
L5cb4f6:steps+=4;
r0=LD(u32,4,(36u+r4),6075638u);
r0=LD(u32,4,(4u+r0+(r2<<2)),6075642u);
ST(u32,4,(96u+r4),r0,6075646u);
goto L5cb50c;
L5cb504:steps+=1;
ST(u32,4,(96u+r4),0u,6075652u);
L5cb50c:steps+=5;
r0=LD(u32,4,(52u+r4),6075660u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(184u+r4),r0,6075668u);
if(!cf)goto L5cb52e;
L5cb51d:steps+=5;
r3=LD(u32,4,(36u+r4),6075677u);
r0=LD(u32,4,(0u+r3+(r0<<2)),6075681u);
r3=LD(u32,4,(64u+r4),6075684u);
ST(u32,4,(16u+r4),r0,6075688u);
goto L5cb536;
L5cb52e:steps+=1;
ST(u32,4,(16u+r4),0u,6075694u);
L5cb536:steps+=4;
r0=LD(u32,4,(52u+r4),6075702u);
r2=(1u+r0+(r2<<0));
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cb553;
L5cb542:steps+=4;
r0=LD(u32,4,(36u+r4),6075714u);
r2=LD(u32,4,(184u+r4),6075718u);
r2=LD(u32,4,(4u+r0+(r2<<2)),6075725u);
goto L5cb555;
L5cb553:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5cb555:steps+=64;
{u32 x=r1,y=(LD(u32,4,(192u+r4),6075733u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(20u+r4),6075751u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r4),r6,6075764u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),6075787u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(24u+r4),6075795u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(96u+r4),6075815u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u32,4,(16u+r4),6075825u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r2;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(24u+r4),r1,6075849u);
r3=r2;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(16u+r4),6075864u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(96u+r4),6075882u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(72u+r4),r0,6075898u);
r0=LD(u32,4,(20u+r4),6075902u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u8,1,(16u+r4),6075921u);
r1=((r2>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),6075932u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(96u+r4),6075939u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(72u+r4),6075944u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(20u+r4),6075951u);
ST(u32,4,(184u+r4),r7,6075955u);
r7=((r0>>0)&255u);
L5cb63d:steps+=35;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(16u+r4),6075984u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(184u+r4),6075994u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(24u+r4),6076008u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(96u+r4),6076015u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(72u+r4),6076025u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r6=LD(u32,4,(112u+r4),6076040u);
r1=LD(u32,4,(92u+r4),6076044u);
{u32 x=r6,y=(LD(u32,4,(156u+r4),6076048u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(152u+r4),6076055u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(148u+r4),6076064u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(136u+r4),6076079u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r0),r3,6076095u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),r0,6076102u);
ST(u32,4,(112u+r4),r6,6076109u);
ST(u32,4,(92u+r4),r1,6076113u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6075552u;goto out_flags;}goto L5cb4a0;}
L5cb6db:steps+=1;
r6=LD(u32,4,(132u+r4),6076123u);
L5cb6e2:steps+=16;
r0=LD(u32,4,(180u+r4),6076130u);
{u32 x=LD(u32,4,(44u+r4),6076137u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6076137u);}
r1=LD(u32,4,(40u+r4),6076141u);
r2=LD(u32,4,(176u+r4),6076145u);
{u32 x=LD(u32,4,(108u+r4),6076152u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6076152u);}
{u32 x=LD(u32,4,(60u+r4),6076156u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6076156u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(76u+r4),6076162u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(48u+r4),6076170u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6076170u);}
r0=LD(u32,4,(172u+r4),6076174u);
{u32 x=LD(u32,4,(56u+r4),6076181u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6076181u);}
{u32 x=LD(u32,4,(28u+r4),6076185u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),r6,6076190u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6075376u;goto out_flags;}goto L5cb3f0;}
L5cb72b:steps+=4;
r0=LD(u32,4,(104u+r4),6076203u);
{u32 x=r0,y=(LD(u32,4,(68u+r4),6076207u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6076211u);
if(zf)goto L5cbe97;
L5cb73d:steps+=13;
r0=LD(u32,4,(116u+r4),6076221u);
r1=LD(u32,4,(4u+r0),6076225u);
r7=LD(u32,4,(0u+r0),6076228u);
r3=LD(u32,4,(32u+r4),6076230u);
r0=LD(u32,4,(4u+r3),6076234u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6076240u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6076241u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6076242u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6076247u);r4=p;}
ST(u32,4,(152u+r4),r1,6076249u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6076261u,6076256u);r4=p;pc=t;goto out;}
L5cb765:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(104u+r4),r0,6076265u);
r0=LD(u32,4,(0u+r3),6076269u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6076274u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6076275u);r4=p;}
r0=LD(u32,4,(112u+r4),6076276u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6076280u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6076281u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6076287u,6076282u);r4=p;pc=t;goto out;}
L5cb77f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6076294u,6076289u);r4=p;pc=t;goto out;}
L5cb786:steps+=8;
r1=r0;
r0=LD(u32,4,(68u+r4),6076296u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(136u+r4),6076303u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r1,6076310u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6076314u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6076314u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6076323u,6076318u);r4=p;pc=t;goto out;}
L5cb7a3:steps+=5;
r1=r0;
r0=LD(u32,4,(100u+r4),6076325u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5cbb32;
L5cb7b3:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6076339u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cbe97;
L5cb7be:steps+=15;
r0=LD(u32,4,(156u+r4),6076350u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6076358u);
r0=LD(u32,4,(152u+r4),6076362u);
ST(u32,4,(124u+r4),r2,6076369u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(84u+r4),r2,6076380u);
r2=LD(u32,4,(76u+r4),6076384u);
ST(u32,4,(80u+r4),r0,6076388u);
ST(u32,4,(68u+r4),r1,6076392u);
r0=(0u+(r2<<2));
r1=(65535u+r6);
ST(u32,4,(44u+r4),r0,6076409u);
ST(u32,4,(100u+r4),r1,6076413u);
L5cb801:steps+=15;
r7=LD(u32,4,(100u+r4),6076417u);
{u32 x=LD(u32,4,(28u+r4),6076421u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6076421u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6076437u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6076438u);r4=p;}
ST(u32,4,(172u+r4),r2,6076439u);
r2=LD(u32,4,(132u+r4),6076446u);
ST(u32,4,(168u+r4),r0,6076453u);
r0=LD(u32,4,(128u+r4),6076460u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6076467u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6076468u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6076474u,6076469u);r4=p;pc=t;goto out;}
L5cb83a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6076481u,6076476u);r4=p;pc=t;goto out;}
L5cb841:steps+=11;
r1=LD(u32,4,(164u+r4),6076481u);
r2=LD(u32,4,(160u+r4),6076488u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6076495u);r4=p;}
r1=LD(u32,4,(84u+r4),6076496u);
r3=r0;
r0=LD(u32,4,(88u+r4),6076502u);
{u32 x=r3,y=(LD(u32,4,(64u+r4),6076506u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6076510u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6076511u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6076512u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6076518u,6076513u);r4=p;pc=t;goto out;}
L5cb866:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6076525u,6076520u);r4=p;pc=t;goto out;}
L5cb86d:steps+=12;
r1=LD(u32,4,(48u+r4),6076525u);
{u32 x=r0,y=(LD(u32,4,(56u+r4),6076529u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r7;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r1+(r2<<2));
ST(u32,4,(72u+r4),r2,6076541u);
r2=LD(u32,4,(68u+r4),6076545u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cbae6;
L5cb898:steps+=5;
r1=(4294934528u+r0);
r6=(4294934528u+r3);
ST(u32,4,(112u+r4),r1,6076580u);
ST(u32,4,(148u+r4),r6,6076584u);

L5cb8b0:steps+=5;
r3=LD(u32,4,(64u+r4),6076592u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
ST(u32,4,(184u+r4),r2,6076601u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6076613u,6076608u);r4=p;pc=t;goto out;}
L5cb8c5:steps+=3;
r7=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6076622u,6076617u);r4=p;pc=t;goto out;}
L5cb8ce:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(52u+r4),6076627u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(136u+r4),r0,6076632u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cb8f7;
L5cb8ea:steps+=4;
r0=LD(u32,4,(36u+r4),6076650u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6076654u);
ST(u32,4,(20u+r4),r0,6076657u);
goto L5cb8ff;
L5cb8f7:steps+=1;
ST(u32,4,(20u+r4),0u,6076663u);
L5cb8ff:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cb914;
L5cb906:steps+=4;
r0=LD(u32,4,(36u+r4),6076678u);
r0=LD(u32,4,(4u+r0+(r2<<2)),6076682u);
ST(u32,4,(16u+r4),r0,6076686u);
goto L5cb91c;
L5cb914:steps+=1;
ST(u32,4,(16u+r4),0u,6076692u);
L5cb91c:steps+=5;
r0=LD(u32,4,(52u+r4),6076700u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r0,6076708u);
if(!cf)goto L5cb93b;
L5cb92a:steps+=5;
r3=LD(u32,4,(36u+r4),6076714u);
r0=LD(u32,4,(0u+r3+(r0<<2)),6076718u);
r3=LD(u32,4,(64u+r4),6076721u);
ST(u32,4,(32u+r4),r0,6076725u);
goto L5cb943;
L5cb93b:steps+=1;
ST(u32,4,(32u+r4),0u,6076731u);
L5cb943:steps+=4;
r0=LD(u32,4,(52u+r4),6076739u);
r2=(1u+r0+(r2<<0));
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cb95d;
L5cb94f:steps+=4;
r0=LD(u32,4,(36u+r4),6076751u);
r2=LD(u32,4,(104u+r4),6076755u);
r2=LD(u32,4,(4u+r0+(r2<<2)),6076759u);
goto L5cb95f;
L5cb95d:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5cb95f:steps+=64;
{u32 x=r1,y=(LD(u32,4,(136u+r4),6076767u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(20u+r4),6076785u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(40u+r4),r6,6076798u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(40u+r4),6076821u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(40u+r4),6076829u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(16u+r4),6076849u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u32,4,(32u+r4),6076859u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=r2;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(40u+r4),r1,6076883u);
r3=r2;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(32u+r4),6076898u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(16u+r4),6076916u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(24u+r4),r0,6076932u);
r0=LD(u32,4,(20u+r4),6076936u);
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u8,1,(32u+r4),6076955u);
r1=((r2>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(40u+r4),6076966u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(16u+r4),6076973u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(24u+r4),6076978u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(20u+r4),6076985u);
ST(u32,4,(104u+r4),r7,6076989u);
r7=((r0>>0)&255u);
L5cba44:steps+=35;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(32u+r4),6077015u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(104u+r4),6077025u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(40u+r4),6077036u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6077043u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),6077053u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r6=LD(u32,4,(148u+r4),6077068u);
r1=LD(u32,4,(112u+r4),6077075u);
{u32 x=r6,y=(LD(u32,4,(156u+r4),6077079u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(152u+r4),6077086u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(72u+r4),6077095u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(184u+r4),6077107u);
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r0),r3,6077123u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r0,6077130u);
ST(u32,4,(148u+r4),r6,6077134u);
ST(u32,4,(112u+r4),r1,6077141u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6076592u;goto out_flags;}goto L5cb8b0;}
L5cbadf:steps+=1;
r6=LD(u32,4,(132u+r4),6077151u);
L5cbae6:steps+=14;
r0=LD(u32,4,(180u+r4),6077158u);
r1=LD(u32,4,(92u+r4),6077165u);
{u32 x=LD(u32,4,(100u+r4),6077169u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6077169u);}
{u32 x=LD(u32,4,(68u+r4),6077173u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6077173u);}
r2=LD(u32,4,(44u+r4),6077177u);
r1=LD(u32,4,(172u+r4),6077181u);
{u32 x=LD(u32,4,(48u+r4),6077188u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6077188u);}
{u32 x=LD(u32,4,(56u+r4),6077192u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6077192u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(176u+r4),6077198u);
{u32 x=LD(u32,4,(60u+r4),6077205u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6077205u);}
{u32 x=LD(u32,4,(28u+r4),6077209u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),r6,6077214u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6076417u;goto out_flags;}goto L5cb801;}
L5cbb2b:steps+=6;
{u32 x=LD(u32,4,r4,6077227u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6077228u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6077229u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6077232u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6077233u);r4+=4;goto out;}
L5cbb32:steps+=1;
if(((sf^of)|zf))goto L5cbe97;
L5cbb38:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6077240u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cbe97;
L5cbb43:steps+=15;
r0=LD(u32,4,(156u+r4),6077251u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(120u+r4),r0,6077259u);
r0=LD(u32,4,(152u+r4),6077263u);
ST(u32,4,(124u+r4),r2,6077270u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(84u+r4),r2,6077275u);
r2=LD(u32,4,(76u+r4),6077279u);
ST(u32,4,(80u+r4),r0,6077283u);
r0=(0u+(r2<<2));
r2=(65535u+r6);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r0,6077306u);
ST(u32,4,(100u+r4),r2,6077310u);
ST(u32,4,(68u+r4),r1,6077314u);
L5cbb86:steps+=15;
r7=LD(u32,4,(68u+r4),6077318u);
r1=LD(u32,4,(120u+r4),6077322u);
{u32 x=LD(u32,4,(28u+r4),6077326u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6077326u);}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6077342u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6077343u);r4=p;}
ST(u32,4,(168u+r4),r0,6077344u);
r0=LD(u32,4,(132u+r4),6077351u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6077358u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6077359u);r4=p;}
ST(u32,4,(180u+r4),r2,6077360u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6077372u,6077367u);r4=p;pc=t;goto out;}
L5cbbbc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6077379u,6077374u);r4=p;pc=t;goto out;}
L5cbbc3:steps+=11;
r2=LD(u32,4,(164u+r4),6077379u);
r1=LD(u32,4,(84u+r4),6077386u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6077390u);r4=p;}
r2=LD(u32,4,(84u+r4),6077391u);
r3=r0;
r0=LD(u32,4,(164u+r4),6077397u);
{u32 x=r3,y=(LD(u32,4,(64u+r4),6077404u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6077408u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6077409u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6077410u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6077416u,6077411u);r4=p;pc=t;goto out;}
L5cbbe8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6077423u,6077418u);r4=p;pc=t;goto out;}
L5cbbef:steps+=12;
r2=LD(u32,4,(48u+r4),6077423u);
{u32 x=r0,y=(LD(u32,4,(56u+r4),6077427u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
r2=LD(u32,4,(100u+r4),6077439u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r1,6077456u);
if(((sf^of)|zf))goto L5cbe52;
L5cbc1a:steps+=5;
r1=(4294934528u+r0);
r7=(4294934528u+r3);
ST(u32,4,(72u+r4),r1,6077478u);
ST(u32,4,(24u+r4),r7,6077482u);
r7=r7;
L5cbc30:steps+=5;
r6=LD(u32,4,(64u+r4),6077488u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r7;
ST(u32,4,(136u+r4),r2,6077497u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6077509u,6077504u);r4=p;pc=t;goto out;}
L5cbc45:steps+=3;
r3=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6077518u,6077513u);r4=p;pc=t;goto out;}
L5cbc4e:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(52u+r4),6077523u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(104u+r4),r0,6077528u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cbc74;
L5cbc67:steps+=4;
r0=LD(u32,4,(36u+r4),6077543u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6077547u);
ST(u32,4,(16u+r4),r0,6077550u);
goto L5cbc7c;
L5cbc74:steps+=1;
ST(u32,4,(16u+r4),0u,6077556u);
L5cbc7c:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cbc91;
L5cbc83:steps+=4;
r0=LD(u32,4,(36u+r4),6077571u);
r0=LD(u32,4,(4u+r0+(r2<<2)),6077575u);
ST(u32,4,(32u+r4),r0,6077579u);
goto L5cbc99;
L5cbc91:steps+=1;
ST(u32,4,(32u+r4),0u,6077585u);
L5cbc99:steps+=4;
r0=LD(u32,4,(52u+r4),6077593u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cbcb0;
L5cbca3:steps+=4;
r6=LD(u32,4,(36u+r4),6077603u);
r6=LD(u32,4,(0u+r6+(r0<<2)),6077607u);
ST(u32,4,(76u+r4),r6,6077610u);
goto L5cbcb8;
L5cbcb0:steps+=1;
ST(u32,4,(76u+r4),0u,6077616u);
L5cbcb8:steps+=4;
r6=LD(u32,4,(52u+r4),6077624u);
r2=(1u+r6+(r2<<0));
{u32 x=r2,y=(LD(u32,4,(64u+r4),6077632u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cbcd4;
L5cbcc6:steps+=4;
r2=LD(u32,4,(36u+r4),6077638u);
r0=LD(u32,4,(4u+r2+(r0<<2)),6077642u);
ST(u32,4,(20u+r4),r0,6077646u);
goto L5cbcdc;
L5cbcd4:steps+=1;
ST(u32,4,(20u+r4),0u,6077652u);
L5cbcdc:steps+=64;
{u32 x=r1,y=(LD(u32,4,(104u+r4),6077660u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(16u+r4),6077675u);
{u32 x=r7,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=65536u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
r2=65536u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r6=r7;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r2=LD(u32,4,(32u+r4),6077721u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r2=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=LD(u32,4,(76u+r4),6077742u);
r7=LD(u32,4,(20u+r4),6077746u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r3=r7;
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=LD(u32,4,(76u+r4),6077770u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(32u+r4),6077800u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(16u+r4),6077818u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(20u+r4),6077836u);
ST(u32,4,(104u+r4),r1,6077840u);
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r1=LD(u32,4,(76u+r4),6077853u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(32u+r4),6077868u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5cbdbb:steps+=35;
r1=LD(u32,4,(16u+r4),6077883u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(20u+r4),6077898u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(104u+r4),6077903u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u8,1,(76u+r4),6077922u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r2=LD(u8,1,(32u+r4),6077930u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u8,1,(16u+r4),6077942u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(40u+r4),6077950u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(136u+r4),6077956u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(72u+r4),6077971u);
{u32 x=r1,y=(LD(u32,4,(152u+r4),6077975u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r0),r7,6077991u);
r7=LD(u32,4,(24u+r4),6077993u);
{u32 x=r7,y=(LD(u32,4,(156u+r4),6077997u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,6078009u);
ST(u32,4,(24u+r4),r7,6078013u);
ST(u32,4,(72u+r4),r1,6078017u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6077488u;goto out_flags;}goto L5cbc30;}
L5cbe4b:steps+=1;
r6=LD(u32,4,(132u+r4),6078027u);
L5cbe52:steps+=14;
r0=LD(u32,4,(180u+r4),6078034u);
{u32 x=LD(u32,4,(100u+r4),6078041u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(100u+r4),z,6078041u);}
r1=LD(u32,4,(44u+r4),6078045u);
r2=LD(u32,4,(176u+r4),6078049u);
{u32 x=LD(u32,4,(48u+r4),6078056u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6078056u);}
{u32 x=LD(u32,4,(60u+r4),6078060u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6078060u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(92u+r4),6078066u);
{u32 x=LD(u32,4,(68u+r4),6078070u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6078070u);}
r0=LD(u32,4,(172u+r4),6078074u);
{u32 x=LD(u32,4,(56u+r4),6078081u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6078081u);}
{u32 x=LD(u32,4,(28u+r4),6078085u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),r6,6078090u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6077318u;goto out_flags;}goto L5cbb86;}
L5cbe97:steps+=6;
{u32 x=LD(u32,4,r4,6078103u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6078104u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6078105u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6078108u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6078109u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5cbea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6078112u:goto L5cbea0;
case 6078196u:goto L5cbef4;
case 6078204u:goto L5cbefc;
case 6078212u:goto L5cbf04;
case 6078226u:goto L5cbf12;
case 6078234u:goto L5cbf1a;
case 6078244u:goto L5cbf24;
case 6078284u:goto L5cbf4c;
case 6078320u:goto L5cbf70;
case 6078348u:goto L5cbf8c;
case 6078355u:goto L5cbf93;
case 6078379u:goto L5cbfab;
case 6078386u:goto L5cbfb2;
case 6078413u:goto L5cbfcd;
case 6078420u:goto L5cbfd4;
case 6078467u:goto L5cc003;
case 6078474u:goto L5cc00a;
case 6078500u:goto L5cc024;
case 6078533u:goto L5cc045;
case 6078540u:goto L5cc04c;
case 6078592u:goto L5cc080;
case 6078599u:goto L5cc087;
case 6078640u:goto L5cc0b0;
case 6078647u:goto L5cc0b7;
case 6078676u:goto L5cc0d4;
case 6078715u:goto L5cc0fb;
case 6078722u:goto L5cc102;
case 6078768u:goto L5cc130;
case 6078775u:goto L5cc137;
case 6078804u:goto L5cc154;
case 6078811u:goto L5cc15b;
case 6078857u:goto L5cc189;
case 6078864u:goto L5cc190;
case 6078905u:goto L5cc1b9;
case 6078940u:goto L5cc1dc;
case 6078949u:goto L5cc1e5;
case 6078956u:goto L5cc1ec;
case 6078974u:goto L5cc1fe;
case 6078981u:goto L5cc205;
case 6079005u:goto L5cc21d;
case 6079016u:goto L5cc228;
case 6079080u:goto L5cc268;
case 6079128u:goto L5cc298;
case 6079135u:goto L5cc29f;
case 6079169u:goto L5cc2c1;
case 6079176u:goto L5cc2c8;
case 6079223u:goto L5cc2f7;
case 6079232u:goto L5cc300;
case 6079240u:goto L5cc308;
case 6079268u:goto L5cc324;
case 6079280u:goto L5cc330;
case 6079282u:goto L5cc332;
case 6079360u:goto L5cc380;
case 6079483u:goto L5cc3fb;
case 6079491u:goto L5cc403;
case 6079520u:goto L5cc420;
case 6079578u:goto L5cc45a;
case 6079583u:goto L5cc45f;
case 6079589u:goto L5cc465;
case 6079600u:goto L5cc470;
case 6079650u:goto L5cc4a2;
case 6079698u:goto L5cc4d2;
case 6079705u:goto L5cc4d9;
case 6079736u:goto L5cc4f8;
case 6079743u:goto L5cc4ff;
case 6079790u:goto L5cc52e;
case 6079792u:goto L5cc530;
case 6079800u:goto L5cc538;
case 6079828u:goto L5cc554;
case 6079840u:goto L5cc560;
case 6079842u:goto L5cc562;
case 6079920u:goto L5cc5b0;
case 6080043u:goto L5cc62b;
case 6080051u:goto L5cc633;
case 6080080u:goto L5cc650;
case 6080142u:goto L5cc68e;
case 6080146u:goto L5cc692;
case 6080164u:goto L5cc6a4;
case 6080204u:goto L5cc6cc;
case 6080230u:goto L5cc6e6;
case 6080237u:goto L5cc6ed;
case 6080266u:goto L5cc70a;
case 6080282u:goto L5cc71a;
case 6080293u:goto L5cc725;
case 6080356u:goto L5cc764;
case 6080360u:goto L5cc768;
case 6080406u:goto L5cc796;
case 6080413u:goto L5cc79d;
case 6080444u:goto L5cc7bc;
case 6080451u:goto L5cc7c3;
case 6080498u:goto L5cc7f2;
case 6080500u:goto L5cc7f4;
case 6080508u:goto L5cc7fc;
case 6080536u:goto L5cc818;
case 6080548u:goto L5cc824;
case 6080550u:goto L5cc826;
case 6080628u:goto L5cc874;
case 6080745u:goto L5cc8e9;
case 6080753u:goto L5cc8f1;
case 6080782u:goto L5cc90e;
case 6080840u:goto L5cc948;
case 6080847u:goto L5cc94f;
case 6080853u:goto L5cc955;
case 6080864u:goto L5cc960;
case 6080928u:goto L5cc9a0;
case 6080932u:goto L5cc9a4;
case 6080978u:goto L5cc9d2;
case 6080985u:goto L5cc9d9;
case 6081016u:goto L5cc9f8;
case 6081023u:goto L5cc9ff;
case 6081070u:goto L5cca2e;
case 6081072u:goto L5cca30;
case 6081080u:goto L5cca38;
case 6081108u:goto L5cca54;
case 6081120u:goto L5cca60;
case 6081122u:goto L5cca62;
case 6081204u:goto L5ccab4;
case 6081321u:goto L5ccb29;
case 6081329u:goto L5ccb31;
case 6081358u:goto L5ccb4e;
case 6081416u:goto L5ccb88;
default:goto out_flags;}
L5cbea0:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6078112u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6078124u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(32u+r4),r0,6078130u);
r0=LD(u32,4,(20u+r5),6078134u);
r1=LD(u32,4,(16u+r0),6078137u);
r2=LD(u32,4,(20u+r0),6078140u);
r0=LD(u32,4,(0u+r0),6078143u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6078145u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6078146u);r4=p;}
ST(u32,4,(132u+r4),r0,6078147u);
r0=LD(u32,4,(8u+r5),6078154u);
ST(u32,4,(128u+r4),r1,6078157u);
ST(u32,4,(136u+r4),r2,6078164u);
r2=LD(u32,4,(4u+r0),6078171u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6078174u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6078180u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(32u+r4),r1,6078186u);
ST(u32,4,(108u+r4),r7,6078190u);
if(((sf^of)|zf))goto L5cbefc;
L5cbef4:steps+=3;
r6=r1;
ST(u32,4,(32u+r4),r0,6078198u);
r1=r0;
L5cbefc:steps+=3;
r0=LD(u32,4,(4u+r1),6078204u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6078207u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cbf12;
L5cbf04:steps+=4;
ST(u32,4,(32u+r4),r7,6078212u);
ST(u32,4,(108u+r4),r1,6078216u);
r7=r1;
r1=LD(u32,4,(32u+r4),6078222u);
L5cbf12:steps+=3;
r2=LD(u32,4,(4u+r6),6078226u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),6078229u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cbf24;
L5cbf1a:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(32u+r4),r0,6078238u);
r1=r0;
L5cbf24:steps+=10;
r0=LD(u32,4,(4u+r6),6078244u);
r2=(65535u+r0);
r0=LD(u32,4,(4u+r7),6078253u);
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r2,6078270u);
ST(u32,4,(104u+r4),r7,6078274u);
if(zf)goto L5ccb88;
L5cbf4c:steps+=12;
r1=LD(u32,4,(4u+r1),6078284u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(68u+r4),r1,6078296u);
r1=LD(u32,4,(4u+r6),6078300u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6078306u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6078307u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6078308u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6078313u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6078320u,6078315u);r4=p;pc=t;goto out;}
L5cbf70:steps+=13;
r1=LD(u32,4,(0u+r6),6078320u);
r3=r0;
r0=LD(u32,4,(108u+r4),6078324u);
r0=LD(u32,4,(0u+r0),6078328u);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6078332u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6078336u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6078337u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6078338u);r4=p;}
ST(u32,4,(92u+r4),r1,6078339u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6078348u,6078343u);r4=p;pc=t;goto out;}
L5cbf8c:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6078355u,6078350u);r4=p;pc=t;goto out;}
L5cbf93:steps+=10;
r1=LD(u32,4,(108u+r4),6078355u);
ST(u32,4,(116u+r4),r0,6078359u);
r0=LD(u32,4,(24u+r1),6078363u);
{u32 x=r0,y=(LD(u32,4,(24u+r6),6078366u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6078369u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6078371u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6078372u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6078373u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6078379u,6078374u);r4=p;pc=t;goto out;}
L5cbfab:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6078386u,6078381u);r4=p;pc=t;goto out;}
L5cbfb2:steps+=10;
r2=LD(u32,4,(108u+r4),6078386u);
ST(u32,4,(128u+r4),r0,6078390u);
r0=LD(u32,4,(28u+r2),6078397u);
{u32 x=r0,y=(LD(u32,4,(28u+r6),6078400u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6078403u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6078405u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6078406u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6078407u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6078413u,6078408u);r4=p;pc=t;goto out;}
L5cbfcd:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6078420u,6078415u);r4=p;pc=t;goto out;}
L5cbfd4:steps+=18;
ST(u32,4,(112u+r4),r0,6078420u);
r0=LD(u32,4,(32u+r4),6078424u);
r0=LD(u32,4,(4u+r0),6078428u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),6078431u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(116u+r4),6078437u);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6078443u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6078445u);r4=p;}
r3=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6078448u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6078449u);r4=p;}
ST(u32,4,(64u+r4),r1,6078450u);
ST(u32,4,(68u+r4),r7,6078454u);
ST(u32,4,(76u+r4),r2,6078458u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6078467u,6078462u);r4=p;pc=t;goto out;}
L5cc003:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6078474u,6078469u);r4=p;pc=t;goto out;}
L5cc00a:steps+=7;
{u32 x=r0,y=(LD(u32,4,(76u+r4),6078474u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(32u+r4),6078478u);
r1=LD(u32,4,(0u+r1),6078482u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r0,6078486u);
ST(u32,4,(72u+r4),r1,6078490u);
if(zf)goto L5ccb88;
L5cc024:steps+=12;
r0=LD(u32,4,(16u+r4),6078500u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),6078507u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6078511u);r4=p;}
r7=r0;
ST(u32,4,(128u+r4),r2,6078514u);
r2=LD(u32,4,(64u+r4),6078521u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6078525u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6078526u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6078527u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6078533u,6078528u);r4=p;pc=t;goto out;}
L5cc045:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6078540u,6078535u);r4=p;pc=t;goto out;}
L5cc04c:steps+=15;
r1=LD(u32,4,(24u+r6),6078540u);
r3=r0;
r0=LD(u32,4,(128u+r4),6078545u);
{u32 x=r3,y=(LD(u32,4,(76u+r4),6078552u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(12u+r4),r1,6078556u);
r1=LD(u32,4,(124u+r4),6078560u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6078565u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6078566u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6078567u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6078568u);r4=p;}
ST(u32,4,(40u+r4),r3,6078569u);
ST(u32,4,(160u+r4),r0,6078573u);
ST(u32,4,(164u+r4),r2,6078580u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6078592u,6078587u);r4=p;pc=t;goto out;}
L5cc080:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6078599u,6078594u);r4=p;pc=t;goto out;}
L5cc087:steps+=14;
{u32 x=r0,y=(LD(u32,4,(12u+r4),6078599u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(124u+r4),6078603u);
r6=LD(u32,4,(28u+r6),6078607u);
ST(u32,4,(40u+r4),r0,6078610u);
r0=LD(u32,4,(112u+r4),6078614u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6078619u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6078620u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6078621u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6078622u);r4=p;}
ST(u32,4,(96u+r4),r0,6078623u);
ST(u32,4,(100u+r4),r2,6078627u);
ST(u32,4,(104u+r4),r6,6078631u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6078640u,6078635u);r4=p;pc=t;goto out;}
L5cc0b0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6078647u,6078642u);r4=p;pc=t;goto out;}
L5cc0b7:steps+=10;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,6078649u);
r0=LD(u32,4,(72u+r4),6078653u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),6078657u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6078662u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6078663u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6078664u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6078669u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6078676u,6078671u);r4=p;pc=t;goto out;}
L5cc0d4:steps+=11;
r1=LD(u32,4,(148u+r4),6078676u);
ST(u32,4,(60u+r4),r2,6078683u);
r2=LD(u32,4,(52u+r4),6078687u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6078691u);r4=p;}
r2=LD(u32,4,(148u+r4),6078692u);
ST(u32,4,(60u+r4),r0,6078699u);
r0=LD(u32,4,(52u+r4),6078703u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6078707u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6078708u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6078709u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6078715u,6078710u);r4=p;pc=t;goto out;}
L5cc0fb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6078722u,6078717u);r4=p;pc=t;goto out;}
L5cc102:steps+=20;
r6=r2;
r2=LD(u32,4,(32u+r4),6078724u);
r1=r0;
r0=LD(u32,4,(24u+r2),6078730u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(12u+r4),6078740u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),6078749u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(60u+r4),6078755u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6078759u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6078760u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6078761u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6078762u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6078768u,6078763u);r4=p;pc=t;goto out;}
L5cc130:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6078775u,6078770u);r4=p;pc=t;goto out;}
L5cc137:steps+=10;
r1=LD(u32,4,(52u+r4),6078775u);
r2=LD(u32,4,(48u+r4),6078779u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6078783u);r4=p;}
r1=LD(u32,4,(84u+r4),6078784u);
ST(u32,4,(104u+r4),r0,6078788u);
r0=LD(u32,4,(88u+r4),6078792u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6078796u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6078797u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6078798u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6078804u,6078799u);r4=p;pc=t;goto out;}
L5cc154:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6078811u,6078806u);r4=p;pc=t;goto out;}
L5cc15b:steps+=20;
r6=r2;
r2=LD(u32,4,(32u+r4),6078813u);
r1=r0;
r0=LD(u32,4,(28u+r2),6078819u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(88u+r4),6078829u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(56u+r4),6078838u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(60u+r4),6078844u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6078848u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6078849u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6078850u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6078851u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6078857u,6078852u);r4=p;pc=t;goto out;}
L5cc189:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6078864u,6078859u);r4=p;pc=t;goto out;}
L5cc190:steps+=11;
r1=LD(u32,4,(16u+r4),6078864u);
r2=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(44u+r4),6078870u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(96u+r4),r0,6078875u);
r0=LD(u32,4,(12u+r5),6078879u);
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(68u+r4),6078885u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r2,6078891u);
ST(u32,4,(20u+r4),r0,6078895u);
if(zf)goto L5cc692;
L5cc1b9:steps+=12;
r0=LD(u32,4,(72u+r4),6078905u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),6078909u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(48u+r4),6078913u);
r2=(u32)((i32)r0>>31);
r6=r0;
r0=LD(u32,4,(52u+r4),6078920u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6078924u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6078925u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6078926u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6078931u);r4=p;}
r3=r2;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6078940u,6078935u);r4=p;pc=t;goto out;}
L5cc1dc:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6078940u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6078941u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6078942u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6078943u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6078949u,6078944u);r4=p;pc=t;goto out;}
L5cc1e5:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6078956u,6078951u);r4=p;pc=t;goto out;}
L5cc1ec:steps+=8;
r1=LD(u32,4,(124u+r4),6078956u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6078960u);r4=p;}
ST(u32,4,(96u+r4),r0,6078961u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6078966u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6078967u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6078968u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6078974u,6078969u);r4=p;pc=t;goto out;}
L5cc1fe:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6078981u,6078976u);r4=p;pc=t;goto out;}
L5cc205:steps+=7;
r2=LD(u32,4,(32u+r4),6078981u);
r1=r0;
r0=LD(u32,4,(0u+r2),6078987u);
r2=LD(u32,4,(64u+r4),6078989u);
{u32 x=r1,y=(LD(u32,4,(76u+r4),6078993u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5cc45f;
L5cc21d:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6079005u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cc68e;
L5cc228:steps+=16;
r0=LD(u32,4,(100u+r4),6079016u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,6079021u);
r0=LD(u32,4,(96u+r4),6079025u);
ST(u32,4,(60u+r4),r2,6079029u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(48u+r4),r0,6079034u);
r0=LD(u32,4,(44u+r4),6079038u);
ST(u32,4,(52u+r4),r2,6079042u);
r2=(0u+(r0<<2));
r0=LD(u32,4,(24u+r4),6079053u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r2,6079068u);
ST(u32,4,(12u+r4),r1,6079072u);
ST(u32,4,(16u+r4),r0,6079076u);
L5cc268:steps+=15;
r6=LD(u32,4,(16u+r4),6079080u);
r1=LD(u32,4,(60u+r4),6079084u);
{u32 x=LD(u32,4,(20u+r4),6079088u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6079088u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(LD(u32,4,(24u+r4),6079101u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6079105u);r4=p;}
r2=(u32)((i32)r0>>31);
r3=r0;
r0=LD(u32,4,(60u+r4),6079109u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6079113u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6079114u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6079115u);r4=p;}
ST(u32,4,(140u+r4),r2,6079116u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6079128u,6079123u);r4=p;pc=t;goto out;}
L5cc298:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6079135u,6079130u);r4=p;pc=t;goto out;}
L5cc29f:steps+=11;
r1=LD(u32,4,(52u+r4),6079135u);
r2=LD(u32,4,(48u+r4),6079139u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6079143u);r4=p;}
r7=r0;
r0=LD(u32,4,(128u+r4),6079146u);
{u32 x=r7,y=(LD(u32,4,(44u+r4),6079153u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6079157u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6079158u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6079159u);r4=p;}
ST(u32,4,(104u+r4),r7,6079160u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6079169u,6079164u);r4=p;pc=t;goto out;}
L5cc2c1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6079176u,6079171u);r4=p;pc=t;goto out;}
L5cc2c8:steps+=13;
r3=LD(u32,4,(12u+r4),6079176u);
{u32 x=r0,y=(LD(u32,4,(36u+r4),6079180u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(28u+r4),6079184u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r2+(r1<<2));
ST(u32,4,(72u+r4),r0,6079209u);
ST(u32,4,(80u+r4),r1,6079213u);
if(((sf^of)|zf))goto L5cc420;
L5cc2f7:steps+=1;
goto L5cc308;
L5cc300:steps+=2;
r0=LD(u32,4,(72u+r4),6079232u);
r7=LD(u32,4,(88u+r4),6079236u);
L5cc308:steps+=7;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(132u+r4),6079243u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(140u+r4),6079259u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cc330;
L5cc324:steps+=3;
r2=LD(u32,4,(136u+r4),6079268u);
r0=LD(u32,4,(0u+r2+(r0<<2)),6079275u);
goto L5cc332;
L5cc330:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5cc332:steps+=20;
r2=LD(u32,4,(24u+r5),6079282u);
r7=LD(u32,4,(0u+r2),6079285u);
r1=r0;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r6=((r0>>0)&255u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r2),6079298u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(4u+r2),6079308u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(8u+r2),6079317u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(80u+r4),6079342u);
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cc3fb;
L5cc380:steps+=32;
r6=LD(u32,4,(0u+r0),6079360u);
r2=r1;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(144u+r4),r1,6079382u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=255u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 x=r1,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=r6;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(144u+r4),6079436u);
{u32 x=r1,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(80u+r4),6079464u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,6079479u);
goto L5cc403;
L5cc3fb:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,6079489u);
L5cc403:steps+=7;
r1=LD(u32,4,(100u+r4),6079491u);
r2=LD(u32,4,(96u+r4),6079495u);
{u32 x=LD(u32,4,(80u+r4),6079499u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6079499u);}
{u32 x=LD(u32,4,(88u+r4),6079504u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6079504u);}
{u32 x=LD(u32,4,(72u+r4),6079508u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6079508u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6079232u;goto out_flags;}goto L5cc300;}
L5cc420:steps+=13;
r0=LD(u32,4,(116u+r4),6079520u);
{u32 x=LD(u32,4,(24u+r4),6079524u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6079524u);}
{u32 x=LD(u32,4,(16u+r4),6079528u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6079528u);}
r0=LD(u32,4,(92u+r4),6079532u);
{u32 x=LD(u32,4,(12u+r4),6079536u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6079536u);}
r1=LD(u32,4,(76u+r4),6079540u);
r2=LD(u32,4,(128u+r4),6079544u);
r0=LD(u32,4,(112u+r4),6079551u);
{u32 x=LD(u32,4,(28u+r4),6079555u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6079555u);}
{u32 x=LD(u32,4,(40u+r4),6079559u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6079559u);}
{u32 x=LD(u32,4,(36u+r4),6079563u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6079563u);}
{u32 x=LD(u32,4,(20u+r4),6079567u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6079080u;goto out_flags;}goto L5cc268;}
L5cc45a:steps+=1;
goto L5cc68e;
L5cc45f:steps+=1;
if(((sf^of)|zf))goto L5cc68e;
L5cc465:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6079589u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cc68e;
L5cc470:steps+=13;
r0=LD(u32,4,(100u+r4),6079600u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,6079605u);
r0=LD(u32,4,(96u+r4),6079609u);
ST(u32,4,(60u+r4),r2,6079613u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,6079618u);
r2=LD(u32,4,(24u+r4),6079622u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(48u+r4),r0,6079638u);
ST(u32,4,(72u+r4),r2,6079642u);
ST(u32,4,(88u+r4),r1,6079646u);
L5cc4a2:steps+=15;
r6=LD(u32,4,(88u+r4),6079650u);
r1=LD(u32,4,(56u+r4),6079654u);
{u32 x=LD(u32,4,(20u+r4),6079658u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6079658u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(LD(u32,4,(24u+r4),6079671u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
r0=LD(u32,4,(60u+r4),6079678u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6079682u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6079683u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6079684u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6079685u);r4=p;}
ST(u32,4,(140u+r4),r2,6079686u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6079698u,6079693u);r4=p;pc=t;goto out;}
L5cc4d2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6079705u,6079700u);r4=p;pc=t;goto out;}
L5cc4d9:steps+=11;
r2=LD(u32,4,(52u+r4),6079705u);
r1=LD(u32,4,(124u+r4),6079709u);
r7=r0;
r0=LD(u32,4,(48u+r4),6079715u);
{u32 x=r7,y=(LD(u32,4,(40u+r4),6079719u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6079723u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6079724u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6079725u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6079726u);r4=p;}
ST(u32,4,(28u+r4),r7,6079727u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6079736u,6079731u);r4=p;pc=t;goto out;}
L5cc4f8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6079743u,6079738u);r4=p;pc=t;goto out;}
L5cc4ff:steps+=13;
r3=LD(u32,4,(72u+r4),6079743u);
{u32 x=r0,y=(LD(u32,4,(36u+r4),6079747u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),6079751u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=r6;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r1+(r2<<2));
ST(u32,4,(16u+r4),r0,6079776u);
ST(u32,4,(80u+r4),r2,6079780u);
if(((sf^of)|zf))goto L5cc650;
L5cc52e:steps+=1;
goto L5cc538;
L5cc530:steps+=2;
r0=LD(u32,4,(16u+r4),6079792u);
r7=LD(u32,4,(12u+r4),6079796u);
L5cc538:steps+=7;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(132u+r4),6079803u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(140u+r4),6079819u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cc560;
L5cc554:steps+=3;
r1=LD(u32,4,(136u+r4),6079828u);
r0=LD(u32,4,(0u+r1+(r0<<2)),6079835u);
goto L5cc562;
L5cc560:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5cc562:steps+=20;
r2=LD(u32,4,(24u+r5),6079842u);
r7=LD(u32,4,(0u+r2),6079845u);
r1=r0;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r6=((r0>>0)&255u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r2),6079858u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(4u+r2),6079868u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(8u+r2),6079877u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(80u+r4),6079902u);
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cc62b;
L5cc5b0:steps+=32;
r6=LD(u32,4,(0u+r0),6079920u);
r2=r1;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(144u+r4),r1,6079942u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=255u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 x=r1,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=r6;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(144u+r4),6079996u);
{u32 x=r1,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(80u+r4),6080024u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,6080039u);
goto L5cc633;
L5cc62b:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,6080049u);
L5cc633:steps+=7;
r1=LD(u32,4,(100u+r4),6080051u);
r2=LD(u32,4,(96u+r4),6080055u);
{u32 x=LD(u32,4,(80u+r4),6080059u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6080059u);}
{u32 x=LD(u32,4,(12u+r4),6080064u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6080064u);}
{u32 x=LD(u32,4,(16u+r4),6080068u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6080068u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6079792u;goto out_flags;}goto L5cc530;}
L5cc650:steps+=15;
r0=LD(u32,4,(116u+r4),6080080u);
{u32 x=LD(u32,4,(24u+r4),6080084u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6080084u);}
{u32 x=LD(u32,4,(72u+r4),6080088u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6080088u);}
r0=LD(u32,4,(92u+r4),6080092u);
{u32 x=LD(u32,4,(88u+r4),6080096u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6080096u);}
r0=LD(u32,4,(44u+r4),6080100u);
r1=LD(u32,4,(128u+r4),6080104u);
r2=LD(u32,4,(112u+r4),6080111u);
{u32 x=LD(u32,4,(40u+r4),6080115u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6080115u);}
{u32 x=LD(u32,4,(36u+r4),6080119u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6080119u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(28u+r4),6080127u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6080127u);}
{u32 x=LD(u32,4,(20u+r4),6080131u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6079650u;goto out_flags;}goto L5cc4a2;}
L5cc68e:steps+=1;
r3=LD(u32,4,(24u+r4),6080142u);
L5cc692:steps+=4;
r0=LD(u32,4,(104u+r4),6080146u);
{u32 x=r0,y=(LD(u32,4,(68u+r4),6080150u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6080154u);
if(zf)goto L5ccb88;
L5cc6a4:steps+=13;
r0=LD(u32,4,(32u+r4),6080164u);
r1=LD(u32,4,(4u+r0),6080168u);
r6=LD(u32,4,(0u+r0),6080171u);
r7=LD(u32,4,(108u+r4),6080173u);
r0=LD(u32,4,(4u+r7),6080177u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6080183u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6080184u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6080185u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6080190u);r4=p;}
ST(u32,4,(160u+r4),r1,6080192u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6080204u,6080199u);r4=p;pc=t;goto out;}
L5cc6cc:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(104u+r4),r0,6080208u);
r0=LD(u32,4,(0u+r7),6080212u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6080217u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6080218u);r4=p;}
r0=LD(u32,4,(112u+r4),6080219u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6080223u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6080224u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6080230u,6080225u);r4=p;pc=t;goto out;}
L5cc6e6:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6080237u,6080232u);r4=p;pc=t;goto out;}
L5cc6ed:steps+=8;
r1=r0;
r0=LD(u32,4,(68u+r4),6080239u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(144u+r4),6080246u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r1,6080253u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6080257u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6080257u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6080266u,6080261u);r4=p;pc=t;goto out;}
L5cc70a:steps+=5;
r1=r0;
r0=LD(u32,4,(64u+r4),6080268u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5cc94f;
L5cc71a:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6080282u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ccb88;
L5cc725:steps+=16;
r0=LD(u32,4,(100u+r4),6080293u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,6080298u);
r0=LD(u32,4,(96u+r4),6080302u);
ST(u32,4,(60u+r4),r2,6080306u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(52u+r4),r2,6080317u);
r2=LD(u32,4,(44u+r4),6080321u);
ST(u32,4,(48u+r4),r0,6080325u);
ST(u32,4,(16u+r4),r1,6080329u);
r0=(0u+(r2<<2));
r1=(65535u+r3);
ST(u32,4,(76u+r4),r0,6080346u);
ST(u32,4,(12u+r4),r1,6080350u);
goto L5cc768;
L5cc764:steps+=1;
r3=LD(u32,4,(24u+r4),6080356u);
L5cc768:steps+=15;
r6=LD(u32,4,(12u+r4),6080360u);
r1=LD(u32,4,(56u+r4),6080364u);
{u32 x=LD(u32,4,(20u+r4),6080368u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6080368u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
r0=LD(u32,4,(60u+r4),6080386u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6080390u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6080391u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6080392u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6080393u);r4=p;}
ST(u32,4,(140u+r4),r2,6080394u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6080406u,6080401u);r4=p;pc=t;goto out;}
L5cc796:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6080413u,6080408u);r4=p;pc=t;goto out;}
L5cc79d:steps+=11;
r2=LD(u32,4,(52u+r4),6080413u);
r1=LD(u32,4,(124u+r4),6080417u);
r7=r0;
r0=LD(u32,4,(48u+r4),6080423u);
{u32 x=r7,y=(LD(u32,4,(40u+r4),6080427u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6080431u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6080432u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6080433u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6080434u);r4=p;}
ST(u32,4,(80u+r4),r7,6080435u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6080444u,6080439u);r4=p;pc=t;goto out;}
L5cc7bc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6080451u,6080446u);r4=p;pc=t;goto out;}
L5cc7c3:steps+=13;
r3=LD(u32,4,(16u+r4),6080451u);
{u32 x=r0,y=(LD(u32,4,(36u+r4),6080455u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),6080459u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=r6;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r1+(r2<<2));
ST(u32,4,(68u+r4),r0,6080484u);
ST(u32,4,(80u+r4),r2,6080488u);
if(((sf^of)|zf))goto L5cc90e;
L5cc7f2:steps+=1;
goto L5cc7fc;
L5cc7f4:steps+=2;
r0=LD(u32,4,(68u+r4),6080500u);
r7=LD(u32,4,(64u+r4),6080504u);
L5cc7fc:steps+=7;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(132u+r4),6080511u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(140u+r4),6080527u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cc824;
L5cc818:steps+=3;
r1=LD(u32,4,(136u+r4),6080536u);
r0=LD(u32,4,(0u+r1+(r0<<2)),6080543u);
goto L5cc826;
L5cc824:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5cc826:steps+=20;
r2=LD(u32,4,(24u+r5),6080550u);
r7=LD(u32,4,(0u+r2),6080553u);
r1=r0;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r6=((r0>>0)&255u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r2),6080566u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(4u+r2),6080576u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(8u+r2),6080585u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(80u+r4),6080610u);
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cc8e9;
L5cc874:steps+=32;
r6=LD(u32,4,(0u+r0),6080628u);
r2=r1;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(104u+r4),r1,6080650u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=255u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 x=r1,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=r6;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(104u+r4),6080701u);
{u32 x=r1,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(80u+r4),6080726u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,6080741u);
goto L5cc8f1;
L5cc8e9:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,6080751u);
L5cc8f1:steps+=7;
r1=LD(u32,4,(100u+r4),6080753u);
r2=LD(u32,4,(96u+r4),6080757u);
{u32 x=LD(u32,4,(80u+r4),6080761u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6080761u);}
{u32 x=LD(u32,4,(64u+r4),6080766u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6080766u);}
{u32 x=LD(u32,4,(68u+r4),6080770u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6080770u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6080500u;goto out_flags;}goto L5cc7f4;}
L5cc90e:steps+=13;
r0=LD(u32,4,(116u+r4),6080782u);
{u32 x=LD(u32,4,(24u+r4),6080786u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6080786u);}
{u32 x=LD(u32,4,(12u+r4),6080790u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6080790u);}
r0=LD(u32,4,(92u+r4),6080794u);
{u32 x=LD(u32,4,(16u+r4),6080798u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6080798u);}
r1=LD(u32,4,(76u+r4),6080802u);
r2=LD(u32,4,(128u+r4),6080806u);
r0=LD(u32,4,(112u+r4),6080813u);
{u32 x=LD(u32,4,(28u+r4),6080817u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6080817u);}
{u32 x=LD(u32,4,(40u+r4),6080821u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6080821u);}
{u32 x=LD(u32,4,(36u+r4),6080825u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6080825u);}
{u32 x=LD(u32,4,(20u+r4),6080829u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6080356u;goto out_flags;}goto L5cc764;}
L5cc948:steps+=6;
{u32 x=LD(u32,4,r4,6080840u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6080841u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6080842u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6080845u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6080846u);r4+=4;goto out;}
L5cc94f:steps+=1;
if(((sf^of)|zf))goto L5ccb88;
L5cc955:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6080853u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ccb88;
L5cc960:steps+=16;
r0=LD(u32,4,(100u+r4),6080864u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,6080869u);
r0=LD(u32,4,(96u+r4),6080873u);
ST(u32,4,(60u+r4),r2,6080877u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(52u+r4),r2,6080882u);
r2=LD(u32,4,(44u+r4),6080886u);
ST(u32,4,(48u+r4),r0,6080890u);
r0=(0u+(r2<<2));
r2=(65535u+r3);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(76u+r4),r0,6080913u);
ST(u32,4,(12u+r4),r2,6080917u);
ST(u32,4,(16u+r4),r1,6080921u);
goto L5cc9a4;
L5cc9a0:steps+=1;
r3=LD(u32,4,(24u+r4),6080928u);
L5cc9a4:steps+=15;
r6=LD(u32,4,(16u+r4),6080932u);
r1=LD(u32,4,(56u+r4),6080936u);
{u32 x=LD(u32,4,(20u+r4),6080940u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6080940u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r0;
r0=LD(u32,4,(60u+r4),6080958u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6080962u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6080963u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6080964u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6080965u);r4=p;}
ST(u32,4,(140u+r4),r2,6080966u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6080978u,6080973u);r4=p;pc=t;goto out;}
L5cc9d2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6080985u,6080980u);r4=p;pc=t;goto out;}
L5cc9d9:steps+=11;
r2=LD(u32,4,(52u+r4),6080985u);
r1=LD(u32,4,(124u+r4),6080989u);
r7=r0;
r0=LD(u32,4,(48u+r4),6080995u);
{u32 x=r7,y=(LD(u32,4,(40u+r4),6080999u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6081003u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6081004u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6081005u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6081006u);r4=p;}
ST(u32,4,(80u+r4),r7,6081007u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6081016u,6081011u);r4=p;pc=t;goto out;}
L5cc9f8:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6081023u,6081018u);r4=p;pc=t;goto out;}
L5cc9ff:steps+=13;
r3=LD(u32,4,(12u+r4),6081023u);
{u32 x=r0,y=(LD(u32,4,(36u+r4),6081027u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),6081031u);
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=r6;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r1+(r2<<2));
ST(u32,4,(68u+r4),r0,6081056u);
ST(u32,4,(44u+r4),r2,6081060u);
if(((sf^of)|zf))goto L5ccb4e;
L5cca2e:steps+=1;
goto L5cca38;
L5cca30:steps+=2;
r7=LD(u32,4,(64u+r4),6081072u);
r0=LD(u32,4,(68u+r4),6081076u);
L5cca38:steps+=7;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(132u+r4),6081083u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(140u+r4),6081099u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cca60;
L5cca54:steps+=3;
r1=LD(u32,4,(136u+r4),6081108u);
r0=LD(u32,4,(0u+r1+(r0<<2)),6081115u);
goto L5cca62;
L5cca60:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5cca62:steps+=20;
r2=LD(u32,4,(24u+r5),6081122u);
r7=LD(u32,4,(0u+r2),6081125u);
r1=r0;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r6=((r0>>0)&255u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(12u+r2),6081138u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(4u+r2),6081148u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(8u+r2),6081157u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(44u+r4),6081182u);
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ccb29;
L5ccab4:steps+=32;
r6=LD(u32,4,(0u+r0),6081204u);
r2=r1;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(104u+r4),r1,6081226u);
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=255u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 x=r1,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r7=r6;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r6,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(104u+r4),6081277u);
{u32 x=r1,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),6081302u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2),r1,6081317u);
goto L5ccb31;
L5ccb29:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,6081327u);
L5ccb31:steps+=7;
r1=LD(u32,4,(100u+r4),6081329u);
r2=LD(u32,4,(96u+r4),6081333u);
{u32 x=LD(u32,4,(44u+r4),6081337u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6081337u);}
{u32 x=LD(u32,4,(64u+r4),6081342u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6081342u);}
{u32 x=LD(u32,4,(68u+r4),6081346u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6081346u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6081072u;goto out_flags;}goto L5cca30;}
L5ccb4e:steps+=13;
r0=LD(u32,4,(116u+r4),6081358u);
{u32 x=LD(u32,4,(24u+r4),6081362u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6081362u);}
{u32 x=LD(u32,4,(12u+r4),6081366u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6081366u);}
r0=LD(u32,4,(92u+r4),6081370u);
{u32 x=LD(u32,4,(16u+r4),6081374u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6081374u);}
r1=LD(u32,4,(76u+r4),6081378u);
r2=LD(u32,4,(128u+r4),6081382u);
r0=LD(u32,4,(112u+r4),6081389u);
{u32 x=LD(u32,4,(28u+r4),6081393u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6081393u);}
{u32 x=LD(u32,4,(40u+r4),6081397u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6081397u);}
{u32 x=LD(u32,4,(36u+r4),6081401u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6081401u);}
{u32 x=LD(u32,4,(20u+r4),6081405u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6080928u;goto out_flags;}goto L5cc9a0;}
L5ccb88:steps+=6;
{u32 x=LD(u32,4,r4,6081416u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6081417u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6081418u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6081421u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6081422u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5ccb90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6081424u:goto L5ccb90;
case 6081499u:goto L5ccbdb;
case 6081507u:goto L5ccbe3;
case 6081515u:goto L5ccbeb;
case 6081529u:goto L5ccbf9;
case 6081537u:goto L5ccc01;
case 6081545u:goto L5ccc09;
case 6081584u:goto L5ccc30;
case 6081628u:goto L5ccc5c;
case 6081663u:goto L5ccc7f;
case 6081670u:goto L5ccc86;
case 6081704u:goto L5ccca8;
case 6081711u:goto L5cccaf;
case 6081745u:goto L5cccd1;
case 6081752u:goto L5cccd8;
case 6081803u:goto L5ccd0b;
case 6081810u:goto L5ccd12;
case 6081836u:goto L5ccd2c;
case 6081870u:goto L5ccd4e;
case 6081877u:goto L5ccd55;
case 6081931u:goto L5ccd8b;
case 6081938u:goto L5ccd92;
case 6081995u:goto L5ccdcb;
case 6082002u:goto L5ccdd2;
case 6082031u:goto L5ccdef;
case 6082069u:goto L5cce15;
case 6082076u:goto L5cce1c;
case 6082122u:goto L5cce4a;
case 6082129u:goto L5cce51;
case 6082166u:goto L5cce76;
case 6082173u:goto L5cce7d;
case 6082219u:goto L5cceab;
case 6082226u:goto L5cceb2;
case 6082269u:goto L5ccedd;
case 6082307u:goto L5ccf03;
case 6082320u:goto L5ccf10;
case 6082327u:goto L5ccf17;
case 6082349u:goto L5ccf2d;
case 6082356u:goto L5ccf34;
case 6082380u:goto L5ccf4c;
case 6082391u:goto L5ccf57;
case 6082448u:goto L5ccf90;
case 6082501u:goto L5ccfc5;
case 6082508u:goto L5ccfcc;
case 6082545u:goto L5ccff1;
case 6082552u:goto L5ccff8;
case 6082595u:goto L5cd023;
case 6082624u:goto L5cd040;
case 6082645u:goto L5cd055;
case 6082654u:goto L5cd05e;
case 6082679u:goto L5cd077;
case 6082692u:goto L5cd084;
case 6082700u:goto L5cd08c;
case 6082707u:goto L5cd093;
case 6082721u:goto L5cd0a1;
case 6082729u:goto L5cd0a9;
case 6082739u:goto L5cd0b3;
case 6082752u:goto L5cd0c0;
case 6082760u:goto L5cd0c8;
case 6082774u:goto L5cd0d6;
case 6082784u:goto L5cd0e0;
case 6082786u:goto L5cd0e2;
case 6083020u:goto L5cd1cc;
case 6083267u:goto L5cd2c3;
case 6083278u:goto L5cd2ce;
case 6083373u:goto L5cd32d;
case 6083384u:goto L5cd338;
case 6083437u:goto L5cd36d;
case 6083505u:goto L5cd3b1;
case 6083510u:goto L5cd3b6;
case 6083516u:goto L5cd3bc;
case 6083527u:goto L5cd3c7;
case 6083584u:goto L5cd400;
case 6083637u:goto L5cd435;
case 6083644u:goto L5cd43c;
case 6083681u:goto L5cd461;
case 6083688u:goto L5cd468;
case 6083731u:goto L5cd493;
case 6083760u:goto L5cd4b0;
case 6083781u:goto L5cd4c5;
case 6083790u:goto L5cd4ce;
case 6083818u:goto L5cd4ea;
case 6083831u:goto L5cd4f7;
case 6083839u:goto L5cd4ff;
case 6083846u:goto L5cd506;
case 6083860u:goto L5cd514;
case 6083868u:goto L5cd51c;
case 6083878u:goto L5cd526;
case 6083891u:goto L5cd533;
case 6083899u:goto L5cd53b;
case 6083913u:goto L5cd549;
case 6083923u:goto L5cd553;
case 6083925u:goto L5cd555;
case 6084162u:goto L5cd642;
case 6084408u:goto L5cd738;
case 6084416u:goto L5cd740;
case 6084517u:goto L5cd7a5;
case 6084528u:goto L5cd7b0;
case 6084581u:goto L5cd7e5;
case 6084649u:goto L5cd829;
case 6084670u:goto L5cd83e;
case 6084710u:goto L5cd866;
case 6084742u:goto L5cd886;
case 6084749u:goto L5cd88d;
case 6084781u:goto L5cd8ad;
case 6084797u:goto L5cd8bd;
case 6084808u:goto L5cd8c8;
case 6084876u:goto L5cd90c;
case 6084924u:goto L5cd93c;
case 6084931u:goto L5cd943;
case 6084961u:goto L5cd961;
case 6084968u:goto L5cd968;
case 6085011u:goto L5cd993;
case 6085040u:goto L5cd9b0;
case 6085061u:goto L5cd9c5;
case 6085070u:goto L5cd9ce;
case 6085098u:goto L5cd9ea;
case 6085111u:goto L5cd9f7;
case 6085119u:goto L5cd9ff;
case 6085126u:goto L5cda06;
case 6085140u:goto L5cda14;
case 6085148u:goto L5cda1c;
case 6085165u:goto L5cda2d;
case 6085182u:goto L5cda3e;
case 6085190u:goto L5cda46;
case 6085202u:goto L5cda52;
case 6085219u:goto L5cda63;
case 6085221u:goto L5cda65;
case 6085449u:goto L5cdb49;
case 6085687u:goto L5cdc37;
case 6085698u:goto L5cdc42;
case 6085782u:goto L5cdc96;
case 6085789u:goto L5cdc9d;
case 6085848u:goto L5cdcd8;
case 6085915u:goto L5cdd1b;
case 6085922u:goto L5cdd22;
case 6085928u:goto L5cdd28;
case 6085939u:goto L5cdd33;
case 6086006u:goto L5cdd76;
case 6086059u:goto L5cddab;
case 6086066u:goto L5cddb2;
case 6086103u:goto L5cddd7;
case 6086110u:goto L5cddde;
case 6086157u:goto L5cde0d;
case 6086176u:goto L5cde20;
case 6086190u:goto L5cde2e;
case 6086201u:goto L5cde39;
case 6086226u:goto L5cde52;
case 6086239u:goto L5cde5f;
case 6086247u:goto L5cde67;
case 6086254u:goto L5cde6e;
case 6086268u:goto L5cde7c;
case 6086276u:goto L5cde84;
case 6086286u:goto L5cde8e;
case 6086299u:goto L5cde9b;
case 6086307u:goto L5cdea3;
case 6086321u:goto L5cdeb1;
case 6086335u:goto L5cdebf;
case 6086343u:goto L5cdec7;
case 6086574u:goto L5cdfae;
case 6086812u:goto L5ce09c;
case 6086826u:goto L5ce0aa;
case 6086927u:goto L5ce10f;
case 6086938u:goto L5ce11a;
case 6086973u:goto L5ce13d;
case 6087040u:goto L5ce180;
default:goto out_flags;}
L5ccb90:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6081424u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(180u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6081436u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(88u+r4),r0,6081442u);
r0=LD(u32,4,(20u+r5),6081446u);
r1=LD(u32,4,(16u+r0),6081449u);
r2=LD(u32,4,(20u+r0),6081452u);
r0=LD(u32,4,(0u+r0),6081455u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6081457u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6081458u);r4=p;}
ST(u32,4,(44u+r4),r0,6081459u);
r0=LD(u32,4,(8u+r5),6081463u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6081466u);r4=p;}
r7=LD(u32,4,(4u+r0),6081467u);
{u32 x=r7,y=(LD(u32,4,(36u+r0),6081470u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r1,6081473u);
r1=(32u+r0);
ST(u32,4,(116u+r4),r2,6081480u);
r2=(64u+r0);
r6=r0;
ST(u32,4,(60u+r4),r1,6081489u);
ST(u32,4,(44u+r4),r2,6081493u);
if(((sf^of)|zf))goto L5ccbe3;
L5ccbdb:steps+=3;
r6=r1;
r1=r0;
ST(u32,4,(60u+r4),r0,6081503u);
L5ccbe3:steps+=3;
r0=LD(u32,4,(4u+r1),6081507u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6081510u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ccbf9;
L5ccbeb:steps+=5;
r0=r1;
r1=r2;
ST(u32,4,(60u+r4),r1,6081519u);
r2=r0;
ST(u32,4,(44u+r4),r0,6081525u);
L5ccbf9:steps+=3;
r0=LD(u32,4,(4u+r6),6081529u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),6081532u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ccc09;
L5ccc01:steps+=3;
r0=r6;
r6=r1;
ST(u32,4,(60u+r4),r0,6081541u);
L5ccc09:steps+=9;
r3=LD(u32,4,(4u+r6),6081545u);
r0=LD(u32,4,(4u+r2),6081548u);
{u32 x=r3,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r4),r1,6081571u);
if(zf)goto L5ce180;
L5ccc30:steps+=14;
r1=LD(u32,4,(60u+r4),6081584u);
r1=LD(u32,4,(4u+r1),6081588u);
ST(u32,4,(24u+r4),r1,6081591u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(96u+r4),r1,6081604u);
r1=LD(u32,4,(4u+r6),6081608u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6081614u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6081615u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6081616u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6081621u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6081628u,6081623u);r4=p;pc=t;goto out;}
L5ccc5c:steps+=14;
r7=r0;
r0=LD(u32,4,(44u+r4),6081630u);
r0=LD(u32,4,(0u+r0),6081634u);
r1=r2;
r2=LD(u32,4,(0u+r6),6081638u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6081640u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r2,6081643u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6081648u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6081649u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6081650u);r4=p;}
ST(u32,4,(172u+r4),r1,6081651u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6081663u,6081658u);r4=p;pc=t;goto out;}
L5ccc7f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6081670u,6081665u);r4=p;pc=t;goto out;}
L5ccc86:steps+=11;
r1=LD(u32,4,(44u+r4),6081670u);
ST(u32,4,(188u+r4),r0,6081674u);
r0=LD(u32,4,(24u+r1),6081681u);
{u32 x=r0,y=(LD(u32,4,(24u+r6),6081684u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(156u+r4),6081687u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6081694u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6081696u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6081697u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6081698u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6081704u,6081699u);r4=p;pc=t;goto out;}
L5ccca8:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6081711u,6081706u);r4=p;pc=t;goto out;}
L5cccaf:steps+=11;
r2=LD(u32,4,(44u+r4),6081711u);
r1=LD(u32,4,(156u+r4),6081715u);
ST(u32,4,(172u+r4),r0,6081722u);
r0=LD(u32,4,(28u+r2),6081729u);
{u32 x=r0,y=(LD(u32,4,(28u+r6),6081732u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6081735u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6081737u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6081738u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6081739u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6081745u,6081740u);r4=p;pc=t;goto out;}
L5cccd1:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6081752u,6081747u);r4=p;pc=t;goto out;}
L5cccd8:steps+=16;
ST(u32,4,(168u+r4),r0,6081752u);
r0=LD(u32,4,(24u+r4),6081759u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),6081763u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r0;
r0=LD(u32,4,(188u+r4),6081769u);
r1=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6081779u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6081780u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6081781u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6081782u);r4=p;}
ST(u32,4,(180u+r4),r1,6081783u);
ST(u32,4,(96u+r4),r0,6081790u);
ST(u32,4,(100u+r4),r2,6081794u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6081803u,6081798u);r4=p;pc=t;goto out;}
L5ccd0b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6081810u,6081805u);r4=p;pc=t;goto out;}
L5ccd12:steps+=7;
{u32 x=r0,y=(LD(u32,4,(12u+r4),6081810u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(60u+r4),6081814u);
r1=LD(u32,4,(0u+r2),6081818u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r0,6081822u);
ST(u32,4,(56u+r4),r1,6081826u);
if(zf)goto L5ce180;
L5ccd2c:steps+=13;
r1=LD(u32,4,(80u+r4),6081836u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),6081845u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6081849u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6081850u);r4=p;}
ST(u32,4,(112u+r4),r0,6081851u);
r0=LD(u32,4,(92u+r4),6081855u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6081859u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6081860u);r4=p;}
ST(u32,4,(124u+r4),r2,6081861u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6081870u,6081865u);r4=p;pc=t;goto out;}
L5ccd4e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6081877u,6081872u);r4=p;pc=t;goto out;}
L5ccd55:steps+=15;
{u32 x=r0,y=(LD(u32,4,(12u+r4),6081877u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r6),6081881u);
ST(u32,4,(28u+r4),r1,6081884u);
r1=LD(u32,4,(108u+r4),6081888u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6081892u);r4=p;}
r1=LD(u32,4,(108u+r4),6081893u);
ST(u32,4,(56u+r4),r0,6081897u);
r0=LD(u32,4,(176u+r4),6081901u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6081909u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6081910u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6081911u);r4=p;}
ST(u32,4,(160u+r4),r0,6081912u);
ST(u32,4,(164u+r4),r2,6081919u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6081931u,6081926u);r4=p;pc=t;goto out;}
L5ccd8b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6081938u,6081933u);r4=p;pc=t;goto out;}
L5ccd92:steps+=15;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6081938u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(108u+r4),6081942u);
r6=LD(u32,4,(28u+r6),6081946u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6081949u);r4=p;}
r1=LD(u32,4,(108u+r4),6081950u);
ST(u32,4,(80u+r4),r0,6081954u);
r0=LD(u32,4,(172u+r4),6081958u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6081966u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6081967u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6081968u);r4=p;}
ST(u32,4,(192u+r4),r0,6081969u);
ST(u32,4,(196u+r4),r2,6081976u);
ST(u32,4,(136u+r4),r6,6081983u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6081995u,6081990u);r4=p;pc=t;goto out;}
L5ccdcb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6082002u,6081997u);r4=p;pc=t;goto out;}
L5ccdd2:steps+=10;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,6082004u);
r0=LD(u32,4,(56u+r4),6082008u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6082012u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6082017u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6082018u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6082019u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6082024u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6082031u,6082026u);r4=p;pc=t;goto out;}
L5ccdef:steps+=10;
r1=LD(u32,4,(144u+r4),6082031u);
ST(u32,4,(84u+r4),r2,6082038u);
r2=LD(u32,4,(164u+r4),6082042u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6082049u);r4=p;}
ST(u32,4,(84u+r4),r0,6082050u);
r0=LD(u32,4,(152u+r4),6082054u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6082061u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6082062u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6082063u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6082069u,6082064u);r4=p;pc=t;goto out;}
L5cce15:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6082076u,6082071u);r4=p;pc=t;goto out;}
L5cce1c:steps+=20;
r6=r2;
r2=LD(u32,4,(60u+r4),6082078u);
r1=r0;
r0=LD(u32,4,(24u+r2),6082084u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(28u+r4),6082094u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(80u+r4),6082103u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),6082109u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6082113u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6082114u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6082115u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6082116u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6082122u,6082117u);r4=p;pc=t;goto out;}
L5cce4a:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6082129u,6082124u);r4=p;pc=t;goto out;}
L5cce51:steps+=9;
r1=LD(u32,4,(164u+r4),6082129u);
r2=LD(u32,4,(180u+r4),6082136u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6082143u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6082144u);r4=p;}
ST(u32,4,(132u+r4),r0,6082145u);
r0=LD(u32,4,(184u+r4),6082152u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6082159u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6082160u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6082166u,6082161u);r4=p;pc=t;goto out;}
L5cce76:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6082173u,6082168u);r4=p;pc=t;goto out;}
L5cce7d:steps+=20;
r6=r2;
r2=LD(u32,4,(60u+r4),6082175u);
r1=r0;
r0=LD(u32,4,(28u+r2),6082181u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(120u+r4),6082191u);
r6=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(80u+r4),6082200u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u32,4,(84u+r4),6082206u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6082210u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6082211u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6082212u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6082213u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6082219u,6082214u);r4=p;pc=t;goto out;}
L5cceab:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6082226u,6082221u);r4=p;pc=t;goto out;}
L5cceb2:steps+=11;
r2=LD(u32,4,(12u+r5),6082226u);
r1=r3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(100u+r4),6082231u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(128u+r4),r0,6082236u);
r0=(0u+r2+(r1<<2));
ST(u32,4,(68u+r4),r0,6082246u);
r0=LD(u32,4,(96u+r4),6082250u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(24u+r5),6082256u);
ST(u32,4,(36u+r4),r0,6082259u);
if(zf)goto L5cd829;
L5ccedd:steps+=12;
r0=LD(u32,4,(56u+r4),6082269u);
{u32 x=r0,y=(LD(u32,4,(12u+r4),6082273u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(164u+r4),6082277u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6082284u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6082286u);r4=p;}
r6=r0;
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6082289u);r4=p;}
r0=r2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6082296u);r4=p;}
ST(u32,4,(40u+r4),r0,6082298u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6082307u,6082302u);r4=p;pc=t;goto out;}
L5ccf03:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6082307u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6082308u);r4=p;}
r0=LD(u32,4,(32u+r4),6082309u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6082313u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6082314u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6082320u,6082315u);r4=p;pc=t;goto out;}
L5ccf10:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6082327u,6082322u);r4=p;pc=t;goto out;}
L5ccf17:steps+=9;
r1=LD(u32,4,(108u+r4),6082327u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6082331u);r4=p;}
r1=LD(u32,4,(108u+r4),6082332u);
ST(u32,4,(28u+r4),r0,6082336u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6082341u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6082342u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6082343u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6082349u,6082344u);r4=p;pc=t;goto out;}
L5ccf2d:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6082356u,6082351u);r4=p;pc=t;goto out;}
L5ccf34:steps+=7;
r2=LD(u32,4,(60u+r4),6082356u);
r1=r0;
r0=LD(u32,4,(0u+r2),6082362u);
r2=LD(u32,4,(92u+r4),6082364u);
{u32 x=r1,y=(LD(u32,4,(12u+r4),6082368u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5cd3b6;
L5ccf4c:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6082380u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cd829;
L5ccf57:steps+=14;
r0=LD(u32,4,(124u+r4),6082391u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,6082396u);
r0=LD(u32,4,(128u+r4),6082400u);
ST(u32,4,(84u+r4),r2,6082407u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6082412u);
r0=LD(u32,4,(52u+r4),6082416u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(108u+r4),r2,6082431u);
ST(u32,4,(28u+r4),r1,6082435u);
ST(u32,4,(56u+r4),r0,6082439u);
goto L5ccf90;
L5ccf90:steps+=15;
r6=LD(u32,4,(56u+r4),6082448u);
r1=LD(u32,4,(84u+r4),6082452u);
{u32 x=LD(u32,4,(36u+r4),6082456u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6082456u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(LD(u32,4,(52u+r4),6082469u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6082474u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6082475u);r4=p;}
ST(u32,4,(156u+r4),r2,6082476u);
r2=LD(u32,4,(88u+r4),6082483u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6082487u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6082488u);r4=p;}
ST(u32,4,(160u+r4),r0,6082489u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6082501u,6082496u);r4=p;pc=t;goto out;}
L5ccfc5:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6082508u,6082503u);r4=p;pc=t;goto out;}
L5ccfcc:steps+=11;
r1=LD(u32,4,(144u+r4),6082508u);
r2=LD(u32,4,(108u+r4),6082515u);
r7=r0;
r0=LD(u32,4,(148u+r4),6082521u);
{u32 x=r7,y=(LD(u32,4,(76u+r4),6082528u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6082532u);r4=p;}
r0=LD(u32,4,(108u+r4),6082533u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6082537u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6082538u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6082539u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6082545u,6082540u);r4=p;pc=t;goto out;}
L5ccff1:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6082552u,6082547u);r4=p;pc=t;goto out;}
L5ccff8:steps+=12;
r2=LD(u32,4,(68u+r4),6082552u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),6082556u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
r2=LD(u32,4,(28u+r4),6082568u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,6082585u);
if(((sf^of)|zf))goto L5cd36d;
L5cd023:steps+=5;
r1=(4294934528u+r0);
r6=(4294934528u+r7);
ST(u32,4,(120u+r4),r1,6082607u);
ST(u32,4,(160u+r4),r6,6082611u);
r3=(0u+r3);
L5cd040:steps+=5;
r3=LD(u32,4,(116u+r4),6082624u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
ST(u32,4,(176u+r4),r2,6082633u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6082645u,6082640u);r4=p;pc=t;goto out;}
L5cd055:steps+=3;
r7=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6082654u,6082649u);r4=p;pc=t;goto out;}
L5cd05e:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(72u+r4),6082659u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(32u+r4),r0,6082664u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cd084;
L5cd077:steps+=4;
r0=LD(u32,4,(48u+r4),6082679u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6082683u);
ST(u32,4,(20u+r4),r0,6082686u);
goto L5cd08c;
L5cd084:steps+=1;
ST(u32,4,(20u+r4),0u,6082692u);
L5cd08c:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cd0a1;
L5cd093:steps+=4;
r0=LD(u32,4,(48u+r4),6082707u);
r0=LD(u32,4,(4u+r0+(r2<<2)),6082711u);
ST(u32,4,(16u+r4),r0,6082715u);
goto L5cd0a9;
L5cd0a1:steps+=1;
ST(u32,4,(16u+r4),0u,6082721u);
L5cd0a9:steps+=4;
r0=LD(u32,4,(72u+r4),6082729u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cd0c0;
L5cd0b3:steps+=4;
r3=LD(u32,4,(48u+r4),6082739u);
r3=LD(u32,4,(0u+r3+(r0<<2)),6082743u);
ST(u32,4,(40u+r4),r3,6082746u);
goto L5cd0c8;
L5cd0c0:steps+=1;
ST(u32,4,(40u+r4),0u,6082752u);
L5cd0c8:steps+=4;
r3=LD(u32,4,(72u+r4),6082760u);
r2=(1u+r2+(r3<<0));
{u32 x=r2,y=(LD(u32,4,(116u+r4),6082768u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cd0e0;
L5cd0d6:steps+=3;
r2=LD(u32,4,(48u+r4),6082774u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6082778u);
goto L5cd0e2;
L5cd0e0:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5cd0e2:steps+=64;
{u32 x=r1,y=(LD(u32,4,(32u+r4),6082786u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(20u+r4),6082790u);
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r6;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(64u+r4),r3,6082816u);
r6=65536u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(32u+r4),r6,6082827u);
r7=65536u;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r7=r1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(64u+r4),6082846u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(32u+r4),6082851u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(16u+r4),6082868u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(40u+r4),6082878u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(64u+r4),r1,6082905u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(40u+r4),6082922u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6082937u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),6082955u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(132u+r4),r3,6082971u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(40u+r4),6082980u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(64u+r4),6082991u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(16u+r4),6082998u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(132u+r4),6083003u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(136u+r4),r7,6083011u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5cd1cc:steps+=64;
r1=LD(u32,4,(20u+r4),6083020u);
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(40u+r4),6083032u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(136u+r4),6083042u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(64u+r4),6083056u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(16u+r4),6083069u);
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(132u+r4),6083080u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(136u+r4),6083109u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(64u+r4),6083124u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(24u+r5),6083132u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=LD(u32,4,(0u+r3),6083143u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r7=r0;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r3),6083163u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=((r0>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r3),6083170u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(4u+r3),6083180u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=r6;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L5cd2c3:steps+=3;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cd32d;
L5cd2ce:steps+=27;
r7=r0;
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,6083285u);
r0=LD(u32,4,(12u+r4),6083289u);
r1=LD(u32,4,(0u+r0),6083293u);
r6=255u;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=r1;
{u32 x=r2,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(32u+r4),6083334u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(12u+r4),6083346u);
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r2,6083369u);
goto L5cd338;
L5cd32d:steps+=3;
r2=LD(u32,4,(12u+r4),6083373u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r2),r0,6083382u);
L5cd338:steps+=10;
r6=LD(u32,4,(160u+r4),6083384u);
r1=LD(u32,4,(120u+r4),6083391u);
{u32 x=r6,y=(LD(u32,4,(124u+r4),6083395u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(128u+r4),6083399u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(176u+r4),6083406u);
{u32 x=LD(u32,4,(12u+r4),6083413u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6083413u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(160u+r4),r6,6083420u);
ST(u32,4,(120u+r4),r1,6083427u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6082624u;goto out_flags;}goto L5cd040;}
L5cd36d:steps+=15;
r0=LD(u32,4,(188u+r4),6083437u);
{u32 x=LD(u32,4,(52u+r4),6083444u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6083444u);}
{u32 x=LD(u32,4,(56u+r4),6083448u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6083448u);}
r0=LD(u32,4,(24u+r4),6083452u);
{u32 x=LD(u32,4,(28u+r4),6083456u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6083456u);}
r0=LD(u32,4,(100u+r4),6083460u);
r1=LD(u32,4,(172u+r4),6083464u);
r2=LD(u32,4,(168u+r4),6083471u);
{u32 x=LD(u32,4,(76u+r4),6083478u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6083478u);}
{u32 x=LD(u32,4,(88u+r4),6083482u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6083482u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(68u+r4),6083490u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6083490u);}
{u32 x=LD(u32,4,(36u+r4),6083494u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6082448u;goto out_flags;}goto L5ccf90;}
L5cd3b1:steps+=1;
goto L5cd829;
L5cd3b6:steps+=1;
if(((sf^of)|zf))goto L5cd829;
L5cd3bc:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6083516u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cd829;
L5cd3c7:steps+=14;
r0=LD(u32,4,(124u+r4),6083527u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,6083532u);
r0=LD(u32,4,(128u+r4),6083536u);
ST(u32,4,(84u+r4),r2,6083543u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6083548u);
r0=LD(u32,4,(52u+r4),6083552u);
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(108u+r4),r2,6083567u);
ST(u32,4,(56u+r4),r0,6083571u);
ST(u32,4,(64u+r4),r1,6083575u);
goto L5cd400;
L5cd400:steps+=15;
r6=LD(u32,4,(64u+r4),6083584u);
r1=LD(u32,4,(84u+r4),6083588u);
{u32 x=LD(u32,4,(36u+r4),6083592u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6083592u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(LD(u32,4,(52u+r4),6083605u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6083610u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6083611u);r4=p;}
ST(u32,4,(164u+r4),r2,6083612u);
r2=LD(u32,4,(88u+r4),6083619u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6083623u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6083624u);r4=p;}
ST(u32,4,(168u+r4),r0,6083625u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6083637u,6083632u);r4=p;pc=t;goto out;}
L5cd435:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6083644u,6083639u);r4=p;pc=t;goto out;}
L5cd43c:steps+=11;
r1=LD(u32,4,(152u+r4),6083644u);
r2=LD(u32,4,(108u+r4),6083651u);
r7=r0;
r0=LD(u32,4,(156u+r4),6083657u);
{u32 x=r7,y=(LD(u32,4,(76u+r4),6083664u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6083668u);r4=p;}
r0=LD(u32,4,(108u+r4),6083669u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6083673u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6083674u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6083675u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6083681u,6083676u);r4=p;pc=t;goto out;}
L5cd461:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6083688u,6083683u);r4=p;pc=t;goto out;}
L5cd468:steps+=12;
r2=LD(u32,4,(68u+r4),6083688u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),6083692u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
r2=LD(u32,4,(56u+r4),6083704u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r1,6083721u);
if(((sf^of)|zf))goto L5cd7e5;
L5cd493:steps+=5;
r1=(4294934528u+r0);
r6=(4294934528u+r7);
ST(u32,4,(32u+r4),r1,6083743u);
ST(u32,4,(132u+r4),r6,6083747u);
r3=(0u+r3);
L5cd4b0:steps+=5;
r3=LD(u32,4,(116u+r4),6083760u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
ST(u32,4,(144u+r4),r2,6083769u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6083781u,6083776u);r4=p;pc=t;goto out;}
L5cd4c5:steps+=3;
r7=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6083790u,6083785u);r4=p;pc=t;goto out;}
L5cd4ce:steps+=9;
r2=r0;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(72u+r4),6083795u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u32,4,(176u+r4),r0,6083800u);
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cd4f7;
L5cd4ea:steps+=4;
r0=LD(u32,4,(48u+r4),6083818u);
r0=LD(u32,4,(0u+r0+(r2<<2)),6083822u);
ST(u32,4,(20u+r4),r0,6083825u);
goto L5cd4ff;
L5cd4f7:steps+=1;
ST(u32,4,(20u+r4),0u,6083831u);
L5cd4ff:steps+=3;
r0=(1u+r2);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cd514;
L5cd506:steps+=4;
r0=LD(u32,4,(48u+r4),6083846u);
r0=LD(u32,4,(4u+r0+(r2<<2)),6083850u);
ST(u32,4,(16u+r4),r0,6083854u);
goto L5cd51c;
L5cd514:steps+=1;
ST(u32,4,(16u+r4),0u,6083860u);
L5cd51c:steps+=4;
r0=LD(u32,4,(72u+r4),6083868u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cd533;
L5cd526:steps+=4;
r3=LD(u32,4,(48u+r4),6083878u);
r3=LD(u32,4,(0u+r3+(r0<<2)),6083882u);
ST(u32,4,(12u+r4),r3,6083885u);
goto L5cd53b;
L5cd533:steps+=1;
ST(u32,4,(12u+r4),0u,6083891u);
L5cd53b:steps+=4;
r3=LD(u32,4,(72u+r4),6083899u);
r2=(1u+r2+(r3<<0));
{u32 x=r2,y=(LD(u32,4,(116u+r4),6083907u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cd553;
L5cd549:steps+=3;
r2=LD(u32,4,(48u+r4),6083913u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6083917u);
goto L5cd555;
L5cd553:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5cd555:steps+=64;
{u32 x=r1,y=(LD(u32,4,(176u+r4),6083925u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(20u+r4),6083943u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(120u+r4),r6,6083956u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(120u+r4),6083979u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(120u+r4),6083987u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(16u+r4),6084004u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(12u+r4),6084019u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(28u+r4),r1,6084046u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(12u+r4),6084063u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6084078u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),6084093u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(160u+r4),r3,6084109u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(12u+r4),6084118u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(28u+r4),6084129u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(16u+r4),6084136u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(160u+r4),6084141u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(136u+r4),r7,6084149u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(20u+r4),6084158u);
L5cd642:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(12u+r4),6084170u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(136u+r4),6084180u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(28u+r4),6084194u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(16u+r4),6084201u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(160u+r4),6084218u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(136u+r4),6084247u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(28u+r4),6084262u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(24u+r5),6084270u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r6=LD(u32,4,(0u+r3),6084281u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r7=r0;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r3),6084301u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=((r0>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r3),6084308u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(4u+r3),6084318u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=r6;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L5cd738:steps+=2;
{u32 x=r2,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cd7a5;
L5cd740:steps+=27;
r7=r0;
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(176u+r4),r0,6084423u);
r0=LD(u32,4,(40u+r4),6084430u);
r1=LD(u32,4,(0u+r0),6084434u);
r6=255u;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=r1;
{u32 x=r2,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(176u+r4),6084475u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(40u+r4),6084490u);
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r2,6084513u);
goto L5cd7b0;
L5cd7a5:steps+=3;
r2=LD(u32,4,(40u+r4),6084517u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r2),r0,6084526u);
L5cd7b0:steps+=10;
r6=LD(u32,4,(132u+r4),6084528u);
r1=LD(u32,4,(32u+r4),6084535u);
{u32 x=r6,y=(LD(u32,4,(124u+r4),6084539u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(128u+r4),6084543u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(144u+r4),6084550u);
{u32 x=LD(u32,4,(40u+r4),6084557u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6084557u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),r6,6084564u);
ST(u32,4,(32u+r4),r1,6084571u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6083760u;goto out_flags;}goto L5cd4b0;}
L5cd7e5:steps+=15;
r0=LD(u32,4,(188u+r4),6084581u);
{u32 x=LD(u32,4,(52u+r4),6084588u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6084588u);}
{u32 x=LD(u32,4,(56u+r4),6084592u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6084592u);}
r0=LD(u32,4,(24u+r4),6084596u);
{u32 x=LD(u32,4,(64u+r4),6084600u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6084600u);}
r0=LD(u32,4,(100u+r4),6084604u);
r1=LD(u32,4,(172u+r4),6084608u);
r2=LD(u32,4,(168u+r4),6084615u);
{u32 x=LD(u32,4,(76u+r4),6084622u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6084622u);}
{u32 x=LD(u32,4,(88u+r4),6084626u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6084626u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(68u+r4),6084634u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6084634u);}
{u32 x=LD(u32,4,(36u+r4),6084638u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6083584u;goto out_flags;}goto L5cd400;}
L5cd829:steps+=4;
r0=LD(u32,4,(140u+r4),6084649u);
{u32 x=r0,y=(LD(u32,4,(96u+r4),6084656u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,6084660u);
if(zf)goto L5ce180;
L5cd83e:steps+=13;
r0=LD(u32,4,(60u+r4),6084670u);
r1=LD(u32,4,(4u+r0),6084674u);
r6=LD(u32,4,(0u+r0),6084677u);
r7=LD(u32,4,(44u+r4),6084679u);
r0=LD(u32,4,(4u+r7),6084683u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6084689u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6084690u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6084691u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6084696u);r4=p;}
ST(u32,4,(160u+r4),r1,6084698u);
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6084710u,6084705u);r4=p;pc=t;goto out;}
L5cd866:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(140u+r4),r0,6084714u);
r0=LD(u32,4,(0u+r7),6084721u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6084726u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6084727u);r4=p;}
r0=LD(u32,4,(148u+r4),6084728u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6084735u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6084736u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6084742u,6084737u);r4=p;pc=t;goto out;}
L5cd886:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6084749u,6084744u);r4=p;pc=t;goto out;}
L5cd88d:steps+=8;
r1=r0;
r0=LD(u32,4,(96u+r4),6084751u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(144u+r4),6084758u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(132u+r4),r1,6084765u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6084772u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6084772u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6084781u,6084776u);r4=p;pc=t;goto out;}
L5cd8ad:steps+=5;
r1=r0;
r0=LD(u32,4,(92u+r4),6084783u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5cdd22;
L5cd8bd:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6084797u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ce180;
L5cd8c8:steps+=16;
r0=LD(u32,4,(124u+r4),6084808u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,6084813u);
r0=LD(u32,4,(128u+r4),6084817u);
ST(u32,4,(84u+r4),r2,6084824u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,6084835u);
r1=LD(u32,4,(52u+r4),6084839u);
ST(u32,4,(108u+r4),r2,6084843u);
r2=LD(u32,4,(100u+r4),6084847u);
ST(u32,4,(104u+r4),r0,6084851u);
r0=(0u+(r2<<2));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(64u+r4),r0,6084868u);
ST(u32,4,(96u+r4),r1,6084872u);
L5cd90c:steps+=15;
r6=LD(u32,4,(96u+r4),6084876u);
{u32 x=LD(u32,4,(36u+r4),6084880u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6084880u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(LD(u32,4,(52u+r4),6084893u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6084898u);r4=p;}
r7=r0;
r0=LD(u32,4,(84u+r4),6084901u);
ST(u32,4,(160u+r4),r2,6084905u);
r2=LD(u32,4,(88u+r4),6084912u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6084916u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6084917u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6084918u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6084924u,6084919u);r4=p;pc=t;goto out;}
L5cd93c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6084931u,6084926u);r4=p;pc=t;goto out;}
L5cd943:steps+=10;
r1=LD(u32,4,(156u+r4),6084931u);
r2=LD(u32,4,(108u+r4),6084938u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6084942u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6084943u);r4=p;}
r3=r0;
r0=LD(u32,4,(112u+r4),6084946u);
{u32 x=r3,y=(LD(u32,4,(84u+r4),6084950u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6084954u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6084955u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6084961u,6084956u);r4=p;pc=t;goto out;}
L5cd961:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6084968u,6084963u);r4=p;pc=t;goto out;}
L5cd968:steps+=12;
r7=LD(u32,4,(28u+r4),6084968u);
r2=LD(u32,4,(68u+r4),6084972u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),6084976u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r6;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r2+(r1<<2));
ST(u32,4,(16u+r4),r1,6085001u);
if(((sf^of)|zf))goto L5cdcd8;
L5cd993:steps+=5;
r1=(4294934528u+r0);
r6=(4294934528u+r3);
ST(u32,4,(136u+r4),r1,6085023u);
ST(u32,4,(160u+r4),r6,6085030u);
r1=(0u+r1);
L5cd9b0:steps+=5;
r2=LD(u32,4,(116u+r4),6085040u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
ST(u32,4,(176u+r4),r7,6085049u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6085061u,6085056u);r4=p;pc=t;goto out;}
L5cd9c5:steps+=3;
r3=r0;
r0=r1;
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6085070u,6085065u);r4=p;pc=t;goto out;}
L5cd9ce:steps+=9;
r7=r0;
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(72u+r4),6085075u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(144u+r4),r0,6085080u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cd9f7;
L5cd9ea:steps+=4;
r0=LD(u32,4,(48u+r4),6085098u);
r0=LD(u32,4,(0u+r0+(r7<<2)),6085102u);
ST(u32,4,(20u+r4),r0,6085105u);
goto L5cd9ff;
L5cd9f7:steps+=1;
ST(u32,4,(20u+r4),0u,6085111u);
L5cd9ff:steps+=3;
r0=(1u+r7);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cda14;
L5cda06:steps+=4;
r0=LD(u32,4,(48u+r4),6085126u);
r0=LD(u32,4,(4u+r0+(r7<<2)),6085130u);
ST(u32,4,(12u+r4),r0,6085134u);
goto L5cda1c;
L5cda14:steps+=1;
ST(u32,4,(12u+r4),0u,6085140u);
L5cda1c:steps+=5;
r0=LD(u32,4,(72u+r4),6085148u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r4),r0,6085156u);
if(!cf)goto L5cda3e;
L5cda2d:steps+=5;
r2=LD(u32,4,(48u+r4),6085165u);
r0=LD(u32,4,(0u+r2+(r0<<2)),6085169u);
r2=LD(u32,4,(116u+r4),6085172u);
ST(u32,4,(44u+r4),r0,6085176u);
goto L5cda46;
L5cda3e:steps+=1;
ST(u32,4,(44u+r4),0u,6085182u);
L5cda46:steps+=4;
r0=LD(u32,4,(72u+r4),6085190u);
r0=(1u+r7+(r0<<0));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cda63;
L5cda52:steps+=4;
r2=LD(u32,4,(48u+r4),6085202u);
r0=LD(u32,4,(140u+r4),6085206u);
r2=LD(u32,4,(4u+r2+(r0<<2)),6085213u);
goto L5cda65;
L5cda63:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5cda65:steps+=64;
{u32 x=r1,y=(LD(u32,4,(144u+r4),6085221u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=LD(u32,4,(20u+r4),6085239u);
{u32 x=r6,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r4),r6,6085252u);
r7=65536u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=65536u;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),6085275u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(24u+r4),6085283u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r3=LD(u32,4,(12u+r4),6085300u);
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=r0;
r0=LD(u32,4,(44u+r4),6085315u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(92u+r4),r1,6085342u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r2;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(44u+r4),6085359u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r4),6085374u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r4),6085389u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(32u+r4),r3,6085405u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(44u+r4),6085411u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=((r2>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(92u+r4),6085422u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(12u+r4),6085429u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(32u+r4),6085434u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(120u+r4),r7,6085439u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(20u+r4),6085445u);
L5cdb49:steps+=64;
r7=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(44u+r4),6085457u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(120u+r4),6085467u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(92u+r4),6085478u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(12u+r4),6085485u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(32u+r4),6085502u);
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(120u+r4),6085528u);
r7=LD(u32,4,(24u+r5),6085532u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(92u+r4),6085543u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(0u+r7),6085556u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r3=r0;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r7),6085579u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=((r0>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r7),6085586u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(4u+r7),6085596u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r1;
r7=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=r6;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6085680u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L5cdc37:steps+=3;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cdc96;
L5cdc42:steps+=24;
r1=LD(u32,4,(0u+r1),6085698u);
r6=255u;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=r1;
{u32 x=r2,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r0;
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(16u+r4),6085768u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,6085778u);
goto L5cdc9d;
L5cdc96:steps+=2;
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,6085787u);
L5cdc9d:steps+=10;
r6=LD(u32,4,(160u+r4),6085789u);
r1=LD(u32,4,(136u+r4),6085796u);
{u32 x=r6,y=(LD(u32,4,(124u+r4),6085803u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(LD(u32,4,(128u+r4),6085807u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(176u+r4),6085814u);
{u32 x=LD(u32,4,(16u+r4),6085821u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6085821u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(160u+r4),r6,6085828u);
ST(u32,4,(136u+r4),r1,6085835u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6085040u;goto out_flags;}goto L5cd9b0;}
L5cdcd8:steps+=13;
r0=LD(u32,4,(188u+r4),6085848u);
r2=LD(u32,4,(132u+r4),6085855u);
{u32 x=LD(u32,4,(52u+r4),6085862u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6085862u);}
{u32 x=LD(u32,4,(96u+r4),6085866u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6085866u);}
{u32 x=LD(u32,4,(28u+r4),6085870u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6085870u);}
r0=LD(u32,4,(64u+r4),6085874u);
r1=LD(u32,4,(172u+r4),6085878u);
r2=LD(u32,4,(168u+r4),6085885u);
{u32 x=LD(u32,4,(68u+r4),6085892u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6085892u);}
{u32 x=LD(u32,4,(76u+r4),6085896u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6085896u);}
{u32 x=LD(u32,4,(88u+r4),6085900u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6085900u);}
{u32 x=LD(u32,4,(36u+r4),6085904u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6084876u;goto out_flags;}goto L5cd90c;}
L5cdd1b:steps+=6;
{u32 x=LD(u32,4,r4,6085915u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6085916u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6085917u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6085920u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6085921u);r4+=4;goto out;}
L5cdd22:steps+=1;
if(((sf^of)|zf))goto L5ce180;
L5cdd28:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6085928u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ce180;
L5cdd33:steps+=16;
r0=LD(u32,4,(124u+r4),6085939u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(80u+r4),r0,6085944u);
r0=LD(u32,4,(128u+r4),6085948u);
ST(u32,4,(84u+r4),r2,6085955u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(104u+r4),r0,6085960u);
r0=LD(u32,4,(100u+r4),6085964u);
ST(u32,4,(108u+r4),r2,6085968u);
r2=(0u+(r0<<2));
r0=LD(u32,4,(52u+r4),6085979u);
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(64u+r4),r2,6085994u);
ST(u32,4,(28u+r4),r0,6085998u);
ST(u32,4,(56u+r4),r1,6086002u);
L5cdd76:steps+=15;
r6=LD(u32,4,(56u+r4),6086006u);
r1=LD(u32,4,(84u+r4),6086010u);
{u32 x=LD(u32,4,(36u+r4),6086014u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6086014u);}
{u32 x=r6,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=r0,y=(LD(u32,4,(52u+r4),6086027u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6086032u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6086033u);r4=p;}
ST(u32,4,(164u+r4),r2,6086034u);
r2=LD(u32,4,(88u+r4),6086041u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6086045u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6086046u);r4=p;}
ST(u32,4,(168u+r4),r0,6086047u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6086059u,6086054u);r4=p;pc=t;goto out;}
L5cddab:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6086066u,6086061u);r4=p;pc=t;goto out;}
L5cddb2:steps+=11;
r1=LD(u32,4,(152u+r4),6086066u);
r2=LD(u32,4,(108u+r4),6086073u);
r7=r0;
r0=LD(u32,4,(156u+r4),6086079u);
{u32 x=r7,y=(LD(u32,4,(76u+r4),6086086u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6086090u);r4=p;}
r0=LD(u32,4,(108u+r4),6086091u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6086095u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6086096u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6086097u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6086103u,6086098u);r4=p;pc=t;goto out;}
L5cddd7:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6086110u,6086105u);r4=p;pc=t;goto out;}
L5cddde:steps+=13;
r2=LD(u32,4,(68u+r4),6086110u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),6086114u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
ST(u32,4,(40u+r4),r1,6086126u);
r1=LD(u32,4,(28u+r4),6086130u);
{u32 x=r1,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r1,6086147u);
if(((sf^of)|zf))goto L5ce13d;
L5cde0d:steps+=4;
{u32 x=r0,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(60u+r4),r0,6086168u);
ST(u32,4,(20u+r4),r7,6086172u);
L5cde20:steps+=3;
r0=LD(u32,4,(20u+r4),6086176u);
{u32 x=LD(u32,4,(96u+r4),6086180u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(96u+r4),z,6086180u);}
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6086190u,6086185u);r4=p;pc=t;goto out;}
L5cde2e:steps+=3;
r6=r0;
r0=LD(u32,4,(60u+r4),6086192u);
{u32 t=5893888u,p=r4-4;ST(u32,4,p,6086201u,6086196u);r4=p;pc=t;goto out;}
L5cde39:steps+=9;
r7=LD(u32,4,(116u+r4),6086201u);
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(72u+r4),6086210u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=r6;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cde5f;
L5cde52:steps+=4;
r2=LD(u32,4,(48u+r4),6086226u);
r2=LD(u32,4,(0u+r2+(r1<<2)),6086230u);
ST(u32,4,(16u+r4),r2,6086233u);
goto L5cde67;
L5cde5f:steps+=1;
ST(u32,4,(16u+r4),0u,6086239u);
L5cde67:steps+=3;
r2=(1u+r1);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cde7c;
L5cde6e:steps+=4;
r2=LD(u32,4,(48u+r4),6086254u);
r2=LD(u32,4,(4u+r2+(r1<<2)),6086258u);
ST(u32,4,(12u+r4),r2,6086262u);
goto L5cde84;
L5cde7c:steps+=1;
ST(u32,4,(12u+r4),0u,6086268u);
L5cde84:steps+=4;
r2=LD(u32,4,(72u+r4),6086276u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cde9b;
L5cde8e:steps+=4;
r7=LD(u32,4,(48u+r4),6086286u);
r7=LD(u32,4,(0u+r7+(r2<<2)),6086290u);
ST(u32,4,(44u+r4),r7,6086293u);
goto L5cdea3;
L5cde9b:steps+=1;
ST(u32,4,(44u+r4),0u,6086299u);
L5cdea3:steps+=4;
r7=LD(u32,4,(72u+r4),6086307u);
r1=(1u+r1+(r7<<0));
{u32 x=r1,y=(LD(u32,4,(116u+r4),6086315u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cdebf;
L5cdeb1:steps+=4;
r1=LD(u32,4,(48u+r4),6086321u);
r2=LD(u32,4,(4u+r1+(r2<<2)),6086325u);
ST(u32,4,(100u+r4),r2,6086329u);
goto L5cdec7;
L5cdebf:steps+=1;
ST(u32,4,(100u+r4),0u,6086335u);
L5cdec7:steps+=64;
r2=LD(u32,4,(20u+r4),6086343u);
r1=LD(u32,4,(60u+r4),6086347u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(16u+r4),6086364u);
{u32 x=r2,y=(65534u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r4),r2,6086377u);
r7=65536u;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r7;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r6=65536u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),6086400u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(24u+r4),6086408u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(12u+r4),6086428u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r0=LD(u32,4,(44u+r4),6086438u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=LD(u32,4,(100u+r4),6086451u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(100u+r4),6086461u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(92u+r4),r6,6086471u);
r6=r1;
r1=LD(u32,4,(44u+r4),6086477u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r4),6086503u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(92u+r4),6086513u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6086520u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),6086538u);
ST(u32,4,(24u+r4),r6,6086542u);
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=LD(u32,4,(44u+r4),6086555u);
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(12u+r4),6086570u);
L5cdfae:steps+=64;
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(92u+r4),6086580u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(16u+r4),6086587u);
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u8,1,(44u+r4),6086602u);
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(100u+r4),6086623u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(24u+r4),6086628u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(32u+r4),r7,6086633u);
r7=LD(u8,1,(12u+r4),6086637u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(92u+r4),6086644u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u8,1,(16u+r4),6086653u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(32u+r4),6086663u);
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),6086675u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(0u+r3),6086699u);
r1=r0;
r7=r0;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r3),6086711u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=((r0>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r3),6086718u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(4u+r3),6086728u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=r1;
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=((r1>>0)&255u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=r6;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5ce09c:steps+=4;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ce10f;
L5ce0aa:steps+=27;
r7=r0;
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(140u+r4),r0,6086833u);
r0=LD(u32,4,(40u+r4),6086840u);
r1=LD(u32,4,(0u+r0),6086844u);
r6=255u;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=r1;
{u32 x=r2,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r1;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r2,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(140u+r4),6086885u);
{u32 x=r2,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(40u+r4),6086900u);
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r2,6086923u);
goto L5ce11a;
L5ce10f:steps+=3;
r2=LD(u32,4,(40u+r4),6086927u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r2),r0,6086936u);
L5ce11a:steps+=7;
r0=LD(u32,4,(124u+r4),6086938u);
r1=LD(u32,4,(128u+r4),6086942u);
{u32 x=LD(u32,4,(40u+r4),6086949u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6086949u);}
{u32 x=LD(u32,4,(20u+r4),6086954u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6086954u);}
{u32 x=LD(u32,4,(60u+r4),6086958u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6086958u);}
{u32 x=LD(u32,4,(96u+r4),6086962u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6086176u;goto out_flags;}goto L5cde20;}
L5ce13d:steps+=13;
r0=LD(u32,4,(188u+r4),6086973u);
r2=LD(u32,4,(132u+r4),6086980u);
{u32 x=LD(u32,4,(52u+r4),6086987u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6086987u);}
{u32 x=LD(u32,4,(28u+r4),6086991u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6086991u);}
{u32 x=LD(u32,4,(56u+r4),6086995u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6086995u);}
r0=LD(u32,4,(64u+r4),6086999u);
r1=LD(u32,4,(172u+r4),6087003u);
r2=LD(u32,4,(168u+r4),6087010u);
{u32 x=LD(u32,4,(68u+r4),6087017u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6087017u);}
{u32 x=LD(u32,4,(76u+r4),6087021u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6087021u);}
{u32 x=LD(u32,4,(88u+r4),6087025u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6087025u);}
{u32 x=LD(u32,4,(36u+r4),6087029u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6086006u;goto out_flags;}goto L5cdd76;}
L5ce180:steps+=6;
{u32 x=LD(u32,4,r4,6087040u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6087041u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6087042u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6087045u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6087046u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5ce190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6087056u:goto L5ce190;
case 6087140u:goto L5ce1e4;
case 6087148u:goto L5ce1ec;
case 6087156u:goto L5ce1f4;
case 6087170u:goto L5ce202;
case 6087178u:goto L5ce20a;
case 6087188u:goto L5ce214;
case 6087231u:goto L5ce23f;
case 6087267u:goto L5ce263;
case 6087295u:goto L5ce27f;
case 6087302u:goto L5ce286;
case 6087329u:goto L5ce2a1;
case 6087336u:goto L5ce2a8;
case 6087363u:goto L5ce2c3;
case 6087370u:goto L5ce2ca;
case 6087397u:goto L5ce2e5;
case 6087404u:goto L5ce2ec;
case 6087431u:goto L5ce307;
case 6087438u:goto L5ce30e;
case 6087465u:goto L5ce329;
case 6087472u:goto L5ce330;
case 6087499u:goto L5ce34b;
case 6087506u:goto L5ce352;
case 6087561u:goto L5ce389;
case 6087568u:goto L5ce390;
case 6087588u:goto L5ce3a4;
case 6087627u:goto L5ce3cb;
case 6087634u:goto L5ce3d2;
case 6087680u:goto L5ce400;
case 6087687u:goto L5ce407;
case 6087733u:goto L5ce435;
case 6087740u:goto L5ce43c;
case 6087786u:goto L5ce46a;
case 6087793u:goto L5ce471;
case 6087839u:goto L5ce49f;
case 6087846u:goto L5ce4a6;
case 6087892u:goto L5ce4d4;
case 6087899u:goto L5ce4db;
case 6087948u:goto L5ce50c;
case 6087955u:goto L5ce513;
case 6087993u:goto L5ce539;
case 6088030u:goto L5ce55e;
case 6088037u:goto L5ce565;
case 6088079u:goto L5ce58f;
case 6088086u:goto L5ce596;
case 6088124u:goto L5ce5bc;
case 6088131u:goto L5ce5c3;
case 6088173u:goto L5ce5ed;
case 6088180u:goto L5ce5f4;
case 6088218u:goto L5ce61a;
case 6088225u:goto L5ce621;
case 6088267u:goto L5ce64b;
case 6088274u:goto L5ce652;
case 6088312u:goto L5ce678;
case 6088319u:goto L5ce67f;
case 6088361u:goto L5ce6a9;
case 6088368u:goto L5ce6b0;
case 6088406u:goto L5ce6d6;
case 6088413u:goto L5ce6dd;
case 6088455u:goto L5ce707;
case 6088462u:goto L5ce70e;
case 6088500u:goto L5ce734;
case 6088507u:goto L5ce73b;
case 6088549u:goto L5ce765;
case 6088556u:goto L5ce76c;
case 6088600u:goto L5ce798;
case 6088638u:goto L5ce7be;
case 6088647u:goto L5ce7c7;
case 6088654u:goto L5ce7ce;
case 6088675u:goto L5ce7e3;
case 6088682u:goto L5ce7ea;
case 6088706u:goto L5ce802;
case 6088717u:goto L5ce80d;
case 6088881u:goto L5ce8b1;
case 6088930u:goto L5ce8e2;
case 6088937u:goto L5ce8e9;
case 6088971u:goto L5ce90b;
case 6088978u:goto L5ce912;
case 6089012u:goto L5ce934;
case 6089019u:goto L5ce93b;
case 6089050u:goto L5ce95a;
case 6089057u:goto L5ce961;
case 6089088u:goto L5ce980;
case 6089095u:goto L5ce987;
case 6089120u:goto L5ce9a0;
case 6089127u:goto L5ce9a7;
case 6089174u:goto L5ce9d6;
case 6089184u:goto L5ce9e0;
case 6089216u:goto L5cea00;
case 6089228u:goto L5cea0c;
case 6089230u:goto L5cea0e;
case 6089332u:goto L5cea74;
case 6089448u:goto L5ceae8;
case 6089456u:goto L5ceaf0;
case 6089542u:goto L5ceb46;
case 6089650u:goto L5cebb2;
case 6089655u:goto L5cebb7;
case 6089661u:goto L5cebbd;
case 6089672u:goto L5cebc8;
case 6089840u:goto L5cec70;
case 6089892u:goto L5ceca4;
case 6089899u:goto L5cecab;
case 6089930u:goto L5cecca;
case 6089937u:goto L5cecd1;
case 6089968u:goto L5cecf0;
case 6089975u:goto L5cecf7;
case 6090006u:goto L5ced16;
case 6090013u:goto L5ced1d;
case 6090044u:goto L5ced3c;
case 6090051u:goto L5ced43;
case 6090076u:goto L5ced5c;
case 6090083u:goto L5ced63;
case 6090126u:goto L5ced8e;
case 6090128u:goto L5ced90;
case 6090162u:goto L5cedb2;
case 6090174u:goto L5cedbe;
case 6090176u:goto L5cedc0;
case 6090284u:goto L5cee2c;
case 6090413u:goto L5ceead;
case 6090425u:goto L5ceeb9;
case 6090500u:goto L5cef04;
case 6090611u:goto L5cef73;
case 6090632u:goto L5cef88;
case 6090665u:goto L5cefa9;
case 6090697u:goto L5cefc9;
case 6090704u:goto L5cefd0;
case 6090728u:goto L5cefe8;
case 6090744u:goto L5ceff8;
case 6090755u:goto L5cf003;
case 6090920u:goto L5cf0a8;
case 6090969u:goto L5cf0d9;
case 6090976u:goto L5cf0e0;
case 6091007u:goto L5cf0ff;
case 6091014u:goto L5cf106;
case 6091045u:goto L5cf125;
case 6091052u:goto L5cf12c;
case 6091083u:goto L5cf14b;
case 6091090u:goto L5cf152;
case 6091121u:goto L5cf171;
case 6091128u:goto L5cf178;
case 6091153u:goto L5cf191;
case 6091160u:goto L5cf198;
case 6091207u:goto L5cf1c7;
case 6091216u:goto L5cf1d0;
case 6091248u:goto L5cf1f0;
case 6091260u:goto L5cf1fc;
case 6091262u:goto L5cf1fe;
case 6091361u:goto L5cf261;
case 6091477u:goto L5cf2d5;
case 6091485u:goto L5cf2dd;
case 6091568u:goto L5cf330;
case 6091676u:goto L5cf39c;
case 6091683u:goto L5cf3a3;
case 6091689u:goto L5cf3a9;
case 6091700u:goto L5cf3b4;
case 6091865u:goto L5cf459;
case 6091914u:goto L5cf48a;
case 6091921u:goto L5cf491;
case 6091952u:goto L5cf4b0;
case 6091959u:goto L5cf4b7;
case 6091990u:goto L5cf4d6;
case 6091997u:goto L5cf4dd;
case 6092028u:goto L5cf4fc;
case 6092035u:goto L5cf503;
case 6092066u:goto L5cf522;
case 6092073u:goto L5cf529;
case 6092098u:goto L5cf542;
case 6092105u:goto L5cf549;
case 6092148u:goto L5cf574;
case 6092182u:goto L5cf596;
case 6092194u:goto L5cf5a2;
case 6092196u:goto L5cf5a4;
case 6092304u:goto L5cf610;
case 6092439u:goto L5cf697;
case 6092451u:goto L5cf6a3;
case 6092526u:goto L5cf6ee;
case 6092634u:goto L5cf75a;
default:goto out_flags;}
L5ce190:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6087056u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(252u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6087068u);
{u32 k=(2u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(100u+r4),r0,6087074u);
r0=LD(u32,4,(20u+r5),6087078u);
r1=LD(u32,4,(16u+r0),6087081u);
r2=LD(u32,4,(20u+r0),6087084u);
r0=LD(u32,4,(0u+r0),6087087u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6087089u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6087090u);r4=p;}
ST(u32,4,(244u+r4),r0,6087091u);
r0=LD(u32,4,(8u+r5),6087098u);
ST(u32,4,(240u+r4),r1,6087101u);
ST(u32,4,(248u+r4),r2,6087108u);
r2=LD(u32,4,(4u+r0),6087115u);
{u32 x=r2,y=(LD(u32,4,(36u+r0),6087118u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(32u+r0);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6087124u);r4=p;}
r7=(64u+r0);
r6=r0;
ST(u32,4,(44u+r4),r1,6087130u);
ST(u32,4,(116u+r4),r7,6087134u);
if(((sf^of)|zf))goto L5ce1ec;
L5ce1e4:steps+=3;
r6=r1;
ST(u32,4,(44u+r4),r0,6087142u);
r1=r0;
L5ce1ec:steps+=3;
r0=LD(u32,4,(4u+r1),6087148u);
{u32 x=r0,y=(LD(u32,4,(4u+r7),6087151u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ce202;
L5ce1f4:steps+=4;
ST(u32,4,(44u+r4),r7,6087156u);
ST(u32,4,(116u+r4),r1,6087160u);
r7=r1;
r1=LD(u32,4,(44u+r4),6087166u);
L5ce202:steps+=3;
r2=LD(u32,4,(4u+r6),6087170u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),6087173u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ce214;
L5ce20a:steps+=4;
r0=r6;
r6=r1;
ST(u32,4,(44u+r4),r0,6087182u);
r1=r0;
L5ce214:steps+=10;
r0=LD(u32,4,(4u+r6),6087188u);
r2=(65535u+r0);
r0=LD(u32,4,(4u+r7),6087197u);
r7=(65535u+r0);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(16u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r4),r2,6087214u);
ST(u32,4,(240u+r4),r7,6087218u);
if(zf)goto L5cf75a;
L5ce23f:steps+=12;
r1=LD(u32,4,(4u+r1),6087231u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(104u+r4),r1,6087243u);
r1=LD(u32,4,(4u+r6),6087247u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6087253u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6087254u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6087255u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6087260u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6087267u,6087262u);r4=p;pc=t;goto out;}
L5ce263:steps+=13;
r1=LD(u32,4,(0u+r6),6087267u);
r7=r0;
r0=LD(u32,4,(116u+r4),6087271u);
r0=LD(u32,4,(0u+r0),6087275u);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6087279u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6087283u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6087284u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6087285u);r4=p;}
ST(u32,4,(36u+r4),r1,6087286u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6087295u,6087290u);r4=p;pc=t;goto out;}
L5ce27f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6087302u,6087297u);r4=p;pc=t;goto out;}
L5ce286:steps+=10;
r1=LD(u32,4,(116u+r4),6087302u);
ST(u32,4,(236u+r4),r0,6087306u);
r0=LD(u32,4,(8u+r1),6087313u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6087316u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6087319u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6087321u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6087322u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6087323u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6087329u,6087324u);r4=p;pc=t;goto out;}
L5ce2a1:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6087336u,6087331u);r4=p;pc=t;goto out;}
L5ce2a8:steps+=10;
r2=LD(u32,4,(116u+r4),6087336u);
ST(u32,4,(220u+r4),r0,6087340u);
r0=LD(u32,4,(12u+r2),6087347u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),6087350u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6087353u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6087355u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6087356u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6087357u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6087363u,6087358u);r4=p;pc=t;goto out;}
L5ce2c3:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6087370u,6087365u);r4=p;pc=t;goto out;}
L5ce2ca:steps+=10;
ST(u32,4,(232u+r4),r0,6087370u);
r0=LD(u32,4,(116u+r4),6087377u);
r0=LD(u32,4,(16u+r0),6087381u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),6087384u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6087387u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6087389u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6087390u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6087391u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6087397u,6087392u);r4=p;pc=t;goto out;}
L5ce2e5:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6087404u,6087399u);r4=p;pc=t;goto out;}
L5ce2ec:steps+=10;
r1=LD(u32,4,(116u+r4),6087404u);
ST(u32,4,(228u+r4),r0,6087408u);
r0=LD(u32,4,(20u+r1),6087415u);
{u32 x=r0,y=(LD(u32,4,(20u+r6),6087418u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6087421u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6087423u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6087424u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6087425u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6087431u,6087426u);r4=p;pc=t;goto out;}
L5ce307:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6087438u,6087433u);r4=p;pc=t;goto out;}
L5ce30e:steps+=10;
r2=LD(u32,4,(116u+r4),6087438u);
ST(u32,4,(212u+r4),r0,6087442u);
r0=LD(u32,4,(24u+r2),6087449u);
{u32 x=r0,y=(LD(u32,4,(24u+r6),6087452u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6087455u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6087457u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6087458u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6087459u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6087465u,6087460u);r4=p;pc=t;goto out;}
L5ce329:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6087472u,6087467u);r4=p;pc=t;goto out;}
L5ce330:steps+=10;
ST(u32,4,(216u+r4),r0,6087472u);
r0=LD(u32,4,(116u+r4),6087479u);
r0=LD(u32,4,(28u+r0),6087483u);
{u32 x=r0,y=(LD(u32,4,(28u+r6),6087486u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6087489u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6087491u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6087492u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6087493u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6087499u,6087494u);r4=p;pc=t;goto out;}
L5ce34b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6087506u,6087501u);r4=p;pc=t;goto out;}
L5ce352:steps+=18;
r1=LD(u32,4,(44u+r4),6087506u);
ST(u32,4,(224u+r4),r0,6087510u);
r0=LD(u32,4,(4u+r1),6087517u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),6087520u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r1=r0;
r0=LD(u32,4,(236u+r4),6087526u);
r7=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6087536u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6087537u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6087538u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6087539u);r4=p;}
ST(u32,4,(112u+r4),r1,6087540u);
ST(u32,4,(116u+r4),r7,6087544u);
ST(u32,4,(72u+r4),r0,6087548u);
ST(u32,4,(76u+r4),r2,6087552u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6087561u,6087556u);r4=p;pc=t;goto out;}
L5ce389:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6087568u,6087563u);r4=p;pc=t;goto out;}
L5ce390:steps+=5;
{u32 x=r0,y=(LD(u32,4,(20u+r4),6087568u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),6087572u);
{u32 x=LD(u32,4,(0u+r2),6087576u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r0,6087578u);
if(zf)goto L5cf75a;
L5ce3a4:steps+=14;
r0=LD(u32,4,(120u+r4),6087588u);
r1=LD(u32,4,(56u+r4),6087592u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),6087599u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r3=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6087605u);r4=p;}
r7=r0;
r0=LD(u32,4,(64u+r4),6087608u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6087612u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6087613u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6087614u);r4=p;}
ST(u32,4,(276u+r4),r3,6087615u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6087627u,6087622u);r4=p;pc=t;goto out;}
L5ce3cb:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6087634u,6087629u);r4=p;pc=t;goto out;}
L5ce3d2:steps+=13;
{u32 x=r0,y=(LD(u32,4,(20u+r4),6087634u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r6),6087638u);
ST(u32,4,(52u+r4),r0,6087641u);
r0=LD(u32,4,(220u+r4),6087645u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6087653u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6087654u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6087655u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6087656u);r4=p;}
ST(u32,4,(176u+r4),r0,6087657u);
ST(u32,4,(180u+r4),r2,6087664u);
ST(u32,4,(44u+r4),r1,6087671u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6087680u,6087675u);r4=p;pc=t;goto out;}
L5ce400:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6087687u,6087682u);r4=p;pc=t;goto out;}
L5ce407:steps+=13;
{u32 x=r0,y=(LD(u32,4,(28u+r4),6087687u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r6),6087691u);
ST(u32,4,(68u+r4),r0,6087694u);
r0=LD(u32,4,(232u+r4),6087698u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6087706u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6087707u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6087708u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6087709u);r4=p;}
ST(u32,4,(184u+r4),r0,6087710u);
ST(u32,4,(188u+r4),r2,6087717u);
ST(u32,4,(56u+r4),r1,6087724u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6087733u,6087728u);r4=p;pc=t;goto out;}
L5ce435:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6087740u,6087735u);r4=p;pc=t;goto out;}
L5ce43c:steps+=13;
{u32 x=r0,y=(LD(u32,4,(40u+r4),6087740u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r6),6087744u);
ST(u32,4,(76u+r4),r0,6087747u);
r0=LD(u32,4,(228u+r4),6087751u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6087759u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6087760u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6087761u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6087762u);r4=p;}
ST(u32,4,(168u+r4),r0,6087763u);
ST(u32,4,(172u+r4),r2,6087770u);
ST(u32,4,(48u+r4),r1,6087777u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6087786u,6087781u);r4=p;pc=t;goto out;}
L5ce46a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6087793u,6087788u);r4=p;pc=t;goto out;}
L5ce471:steps+=13;
{u32 x=r0,y=(LD(u32,4,(32u+r4),6087793u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(20u+r6),6087797u);
ST(u32,4,(72u+r4),r0,6087800u);
r0=LD(u32,4,(212u+r4),6087804u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6087812u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6087813u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6087814u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6087815u);r4=p;}
ST(u32,4,(152u+r4),r0,6087816u);
ST(u32,4,(156u+r4),r2,6087823u);
ST(u32,4,(40u+r4),r1,6087830u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6087839u,6087834u);r4=p;pc=t;goto out;}
L5ce49f:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6087846u,6087841u);r4=p;pc=t;goto out;}
L5ce4a6:steps+=13;
{u32 x=r0,y=(LD(u32,4,(24u+r4),6087846u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,6087850u);
r0=LD(u32,4,(216u+r4),6087854u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6087862u);
r1=LD(u32,4,(24u+r6),6087869u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6087872u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6087873u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6087874u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6087875u);r4=p;}
ST(u32,4,(148u+r4),r2,6087876u);
ST(u32,4,(52u+r4),r1,6087883u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6087892u,6087887u);r4=p;pc=t;goto out;}
L5ce4d4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6087899u,6087894u);r4=p;pc=t;goto out;}
L5ce4db:steps+=13;
{u32 x=r0,y=(LD(u32,4,(36u+r4),6087899u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(28u+r6),6087903u);
ST(u32,4,(88u+r4),r0,6087906u);
r0=LD(u32,4,(224u+r4),6087910u);
r2=(u32)((i32)r0>>31);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6087918u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6087919u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6087920u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6087921u);r4=p;}
ST(u32,4,(216u+r4),r0,6087922u);
ST(u32,4,(220u+r4),r2,6087929u);
ST(u32,4,(140u+r4),r6,6087936u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6087948u,6087943u);r4=p;pc=t;goto out;}
L5ce50c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6087955u,6087950u);r4=p;pc=t;goto out;}
L5ce513:steps+=12;
r2=LD(u32,4,(44u+r4),6087955u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r0,6087961u);
r0=LD(u32,4,(0u+r2),6087965u);
ST(u32,4,(148u+r4),r0,6087967u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),6087974u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6087979u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6087980u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6087981u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6087986u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6087993u,6087988u);r4=p;pc=t;goto out;}
L5ce539:steps+=11;
r1=LD(u32,4,(96u+r4),6087993u);
r6=r0;
r0=LD(u32,4,(100u+r4),6087999u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6088003u);r4=p;}
r0=LD(u32,4,(164u+r4),6088004u);
ST(u32,4,(64u+r4),r2,6088011u);
r2=LD(u32,4,(168u+r4),6088015u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6088022u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6088023u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6088024u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6088030u,6088025u);r4=p;pc=t;goto out;}
L5ce55e:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6088037u,6088032u);r4=p;pc=t;goto out;}
L5ce565:steps+=19;
r3=r2;
r2=LD(u32,4,(44u+r4),6088039u);
r1=r0;
r0=LD(u32,4,(8u+r2),6088045u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(28u+r4),6088055u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),6088066u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6088070u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6088071u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6088072u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6088073u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6088079u,6088074u);r4=p;pc=t;goto out;}
L5ce58f:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6088086u,6088081u);r4=p;pc=t;goto out;}
L5ce596:steps+=10;
r1=LD(u32,4,(96u+r4),6088086u);
r2=LD(u32,4,(172u+r4),6088090u);
ST(u32,4,(196u+r4),r0,6088097u);
r0=LD(u32,4,(100u+r4),6088104u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6088108u);r4=p;}
r0=LD(u32,4,(172u+r4),6088109u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6088116u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6088117u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6088118u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6088124u,6088119u);r4=p;pc=t;goto out;}
L5ce5bc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6088131u,6088126u);r4=p;pc=t;goto out;}
L5ce5c3:steps+=19;
r3=r2;
r2=LD(u32,4,(44u+r4),6088133u);
r1=r0;
r0=LD(u32,4,(12u+r2),6088139u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(40u+r4),6088149u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),6088160u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6088164u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6088165u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6088166u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6088167u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6088173u,6088168u);r4=p;pc=t;goto out;}
L5ce5ed:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6088180u,6088175u);r4=p;pc=t;goto out;}
L5ce5f4:steps+=10;
r1=LD(u32,4,(96u+r4),6088180u);
r2=LD(u32,4,(156u+r4),6088184u);
ST(u32,4,(192u+r4),r0,6088191u);
r0=LD(u32,4,(100u+r4),6088198u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6088202u);r4=p;}
r0=LD(u32,4,(156u+r4),6088203u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6088210u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6088211u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6088212u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6088218u,6088213u);r4=p;pc=t;goto out;}
L5ce61a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6088225u,6088220u);r4=p;pc=t;goto out;}
L5ce621:steps+=19;
r3=r2;
r2=LD(u32,4,(44u+r4),6088227u);
r1=r0;
r0=LD(u32,4,(16u+r2),6088233u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(32u+r4),6088243u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),6088254u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6088258u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6088259u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6088260u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6088261u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6088267u,6088262u);r4=p;pc=t;goto out;}
L5ce64b:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6088274u,6088269u);r4=p;pc=t;goto out;}
L5ce652:steps+=10;
r1=LD(u32,4,(96u+r4),6088274u);
r2=LD(u32,4,(140u+r4),6088278u);
ST(u32,4,(180u+r4),r0,6088285u);
r0=LD(u32,4,(100u+r4),6088292u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6088296u);r4=p;}
r0=LD(u32,4,(140u+r4),6088297u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6088304u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6088305u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6088306u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6088312u,6088307u);r4=p;pc=t;goto out;}
L5ce678:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6088319u,6088314u);r4=p;pc=t;goto out;}
L5ce67f:steps+=19;
r3=r2;
r2=LD(u32,4,(44u+r4),6088321u);
r1=r0;
r0=LD(u32,4,(20u+r2),6088327u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(24u+r4),6088337u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),6088348u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6088352u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6088353u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6088354u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6088355u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6088361u,6088356u);r4=p;pc=t;goto out;}
L5ce6a9:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6088368u,6088363u);r4=p;pc=t;goto out;}
L5ce6b0:steps+=10;
r1=LD(u32,4,(96u+r4),6088368u);
r2=LD(u32,4,(132u+r4),6088372u);
ST(u32,4,(188u+r4),r0,6088379u);
r0=LD(u32,4,(100u+r4),6088386u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6088390u);r4=p;}
r0=LD(u32,4,(132u+r4),6088391u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6088398u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6088399u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6088400u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6088406u,6088401u);r4=p;pc=t;goto out;}
L5ce6d6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6088413u,6088408u);r4=p;pc=t;goto out;}
L5ce6dd:steps+=19;
r3=r2;
r2=LD(u32,4,(44u+r4),6088415u);
r1=r0;
r0=LD(u32,4,(24u+r2),6088421u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(36u+r4),6088431u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),6088442u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6088446u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6088447u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6088448u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6088449u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6088455u,6088450u);r4=p;pc=t;goto out;}
L5ce707:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6088462u,6088457u);r4=p;pc=t;goto out;}
L5ce70e:steps+=10;
r1=LD(u32,4,(96u+r4),6088462u);
r2=LD(u32,4,(204u+r4),6088466u);
ST(u32,4,(184u+r4),r0,6088473u);
r0=LD(u32,4,(100u+r4),6088480u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6088484u);r4=p;}
r0=LD(u32,4,(204u+r4),6088485u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6088492u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6088493u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6088494u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6088500u,6088495u);r4=p;pc=t;goto out;}
L5ce734:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6088507u,6088502u);r4=p;pc=t;goto out;}
L5ce73b:steps+=19;
r3=r2;
r2=LD(u32,4,(44u+r4),6088509u);
r1=r0;
r0=LD(u32,4,(28u+r2),6088515u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
r0=LD(u32,4,(124u+r4),6088525u);
r3=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=LD(u32,4,(60u+r4),6088536u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6088540u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6088541u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6088542u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6088543u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6088549u,6088544u);r4=p;pc=t;goto out;}
L5ce765:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6088556u,6088551u);r4=p;pc=t;goto out;}
L5ce76c:steps+=11;
r1=LD(u32,4,(120u+r4),6088556u);
r2=LD(u32,4,(12u+r5),6088560u);
ST(u32,4,(200u+r4),r0,6088563u);
r0=r1;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(112u+r4),6088572u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(0u+r2+(r0<<2));
ST(u32,4,(84u+r4),r0,6088580u);
r0=LD(u32,4,(104u+r4),6088584u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r0,6088590u);
if(zf)goto L5cef73;
L5ce798:steps+=12;
r0=LD(u32,4,(148u+r4),6088600u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),6088607u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(100u+r4),6088611u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6088616u);r4=p;}
r3=r2;
r2=LD(u32,4,(100u+r4),6088619u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6088623u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6088624u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6088629u);r4=p;}
r6=r0;
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6088638u,6088633u);r4=p;pc=t;goto out;}
L5ce7be:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6088638u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6088639u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6088640u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6088641u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6088647u,6088642u);r4=p;pc=t;goto out;}
L5ce7c7:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6088654u,6088649u);r4=p;pc=t;goto out;}
L5ce7ce:steps+=8;
r1=LD(u32,4,(260u+r4),6088654u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6088661u);r4=p;}
ST(u32,4,(16u+r4),r0,6088662u);
r2=(u32)((i32)r0>>31);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6088667u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6088668u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6088669u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6088675u,6088670u);r4=p;pc=t;goto out;}
L5ce7e3:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6088682u,6088677u);r4=p;pc=t;goto out;}
L5ce7ea:steps+=7;
r2=LD(u32,4,(44u+r4),6088682u);
r1=r0;
r0=LD(u32,4,(0u+r2),6088688u);
r2=LD(u32,4,(108u+r4),6088690u);
{u32 x=r1,y=(LD(u32,4,(20u+r4),6088694u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5cebb7;
L5ce802:steps+=2;
{u32 x=LD(u32,4,(48u+r4),6088706u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cef73;
L5ce80d:steps+=32;
r0=LD(u32,4,(196u+r4),6088717u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6088725u);
r0=LD(u32,4,(192u+r4),6088732u);
ST(u32,4,(132u+r4),r2,6088739u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6088747u);
r0=LD(u32,4,(180u+r4),6088754u);
ST(u32,4,(140u+r4),r2,6088761u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,6088769u);
r0=LD(u32,4,(188u+r4),6088776u);
ST(u32,4,(156u+r4),r2,6088783u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6088791u);
r0=LD(u32,4,(184u+r4),6088798u);
ST(u32,4,(172u+r4),r2,6088805u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,6088813u);
r0=LD(u32,4,(200u+r4),6088820u);
ST(u32,4,(164u+r4),r2,6088827u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(56u+r4),r0,6088835u);
r0=LD(u32,4,(112u+r4),6088839u);
ST(u32,4,(60u+r4),r2,6088843u);
r2=(0u+(r0<<2));
r0=LD(u32,4,(52u+r4),6088854u);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r4),r2,6088869u);
ST(u32,4,(28u+r4),r1,6088873u);
ST(u32,4,(40u+r4),r0,6088877u);
L5ce8b1:steps+=15;
r3=LD(u32,4,(40u+r4),6088881u);
r1=LD(u32,4,(132u+r4),6088885u);
{u32 x=LD(u32,4,(48u+r4),6088892u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6088892u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(52u+r4),6088905u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(128u+r4),6088912u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6088919u);r4=p;}
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6088922u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6088923u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6088924u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6088930u,6088925u);r4=p;pc=t;goto out;}
L5ce8e2:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6088937u,6088932u);r4=p;pc=t;goto out;}
L5ce8e9:steps+=9;
{u32 x=r0,y=(LD(u32,4,(68u+r4),6088937u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(136u+r4),6088941u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6088948u);r4=p;}
ST(u32,4,(152u+r4),r0,6088949u);
r0=LD(u32,4,(144u+r4),6088956u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6088963u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6088964u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6088965u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6088971u,6088966u);r4=p;pc=t;goto out;}
L5ce90b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6088978u,6088973u);r4=p;pc=t;goto out;}
L5ce912:steps+=9;
{u32 x=r0,y=(LD(u32,4,(76u+r4),6088978u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(156u+r4),6088982u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6088989u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6088990u);r4=p;}
ST(u32,4,(128u+r4),r0,6088991u);
r0=LD(u32,4,(160u+r4),6088998u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6089005u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6089006u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6089012u,6089007u);r4=p;pc=t;goto out;}
L5ce934:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6089019u,6089014u);r4=p;pc=t;goto out;}
L5ce93b:steps+=9;
r1=LD(u32,4,(172u+r4),6089019u);
{u32 x=r0,y=(LD(u32,4,(72u+r4),6089026u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(168u+r4),6089030u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6089037u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6089038u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6089039u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6089040u);r4=p;}
ST(u32,4,(52u+r4),r0,6089041u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6089050u,6089045u);r4=p;pc=t;goto out;}
L5ce95a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6089057u,6089052u);r4=p;pc=t;goto out;}
L5ce961:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),6089057u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(160u+r4),6089061u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6089068u);r4=p;}
ST(u32,4,(28u+r4),r0,6089069u);
r0=LD(u32,4,(168u+r4),6089073u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6089080u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6089081u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6089082u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6089088u,6089083u);r4=p;pc=t;goto out;}
L5ce980:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6089095u,6089090u);r4=p;pc=t;goto out;}
L5ce987:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),6089095u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(60u+r4),6089099u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6089103u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6089104u);r4=p;}
ST(u32,4,(40u+r4),r0,6089105u);
r0=LD(u32,4,(64u+r4),6089109u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6089113u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6089114u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6089120u,6089115u);r4=p;pc=t;goto out;}
L5ce9a0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6089127u,6089122u);r4=p;pc=t;goto out;}
L5ce9a7:steps+=13;
r2=LD(u32,4,(84u+r4),6089127u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6089131u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
r2=LD(u32,4,(28u+r4),6089143u);
ST(u32,4,(16u+r4),r0,6089147u);
ST(u32,4,(20u+r4),r1,6089151u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5ceb46;
L5ce9d6:steps+=1;
goto L5ce9e0;
L5ce9e0:steps+=8;
r1=LD(u32,4,(32u+r4),6089184u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(244u+r4),6089191u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(LD(u32,4,(252u+r4),6089207u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cea0c;
L5cea00:steps+=3;
r1=LD(u32,4,(248u+r4),6089216u);
r3=LD(u32,4,(0u+r1+(r0<<2)),6089223u);
goto L5cea0e;
L5cea0c:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5cea0e:steps+=26;
r0=LD(u32,4,(120u+r4),6089230u);
r7=LD(u32,4,(24u+r4),6089234u);
r6=LD(u32,4,(148u+r4),6089238u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r3;
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=((r3>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(36u+r4),6089281u);
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(20u+r4),6089297u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ceae8;
L5cea74:steps+=31;
r3=LD(u32,4,(0u+r0),6089332u);
r7=r1;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=255u;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r3;
{u32 x=r6,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(124u+r4),r0,6089372u);
r0=r3;
{u32 x=r0,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(124u+r4),6089383u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(124u+r4),6089394u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(20u+r4),6089434u);
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r1),r6,6089444u);
goto L5ceaf0;
L5ceae8:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,6089454u);
L5ceaf0:steps+=16;
r0=LD(u32,4,(192u+r4),6089456u);
{u32 x=LD(u32,4,(120u+r4),6089463u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,6089463u);}
r1=LD(u32,4,(196u+r4),6089467u);
{u32 x=LD(u32,4,(148u+r4),6089474u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(148u+r4),z,6089474u);}
r0=LD(u32,4,(188u+r4),6089481u);
r1=LD(u32,4,(180u+r4),6089488u);
{u32 x=LD(u32,4,(24u+r4),6089495u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6089495u);}
{u32 x=LD(u32,4,(36u+r4),6089499u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6089499u);}
r0=LD(u32,4,(16u+r4),6089503u);
r1=LD(u32,4,(184u+r4),6089507u);
{u32 x=r0,y=(LD(u32,4,(200u+r4),6089514u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),6089521u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6089521u);}
{u32 x=LD(u32,4,(32u+r4),6089526u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6089526u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6089532u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6089184u;goto out_flags;}goto L5ce9e0;}
L5ceb46:steps+=21;
r0=LD(u32,4,(236u+r4),6089542u);
{u32 x=LD(u32,4,(52u+r4),6089549u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6089549u);}
{u32 x=LD(u32,4,(40u+r4),6089553u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6089553u);}
r2=LD(u32,4,(12u+r4),6089557u);
r0=LD(u32,4,(96u+r4),6089561u);
{u32 x=LD(u32,4,(28u+r4),6089565u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6089565u);}
{u32 x=LD(u32,4,(84u+r4),6089569u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6089569u);}
r1=LD(u32,4,(220u+r4),6089573u);
r2=LD(u32,4,(232u+r4),6089580u);
r0=LD(u32,4,(228u+r4),6089587u);
{u32 x=LD(u32,4,(68u+r4),6089594u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6089594u);}
{u32 x=LD(u32,4,(76u+r4),6089598u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6089598u);}
{u32 x=LD(u32,4,(72u+r4),6089602u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6089602u);}
r1=LD(u32,4,(212u+r4),6089606u);
r2=LD(u32,4,(216u+r4),6089613u);
r0=LD(u32,4,(224u+r4),6089620u);
{u32 x=LD(u32,4,(80u+r4),6089627u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6089627u);}
{u32 x=LD(u32,4,(88u+r4),6089631u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6089631u);}
{u32 x=LD(u32,4,(92u+r4),6089635u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6089635u);}
{u32 x=LD(u32,4,(48u+r4),6089639u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6088881u;goto out_flags;}goto L5ce8b1;}
L5cebb2:steps+=1;
goto L5cef73;
L5cebb7:steps+=1;
if(((sf^of)|zf))goto L5cef73;
L5cebbd:steps+=2;
{u32 x=LD(u32,4,(48u+r4),6089661u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cef73;
L5cebc8:steps+=32;
r0=LD(u32,4,(196u+r4),6089672u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6089680u);
r0=LD(u32,4,(192u+r4),6089687u);
ST(u32,4,(132u+r4),r2,6089694u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6089702u);
r0=LD(u32,4,(180u+r4),6089709u);
ST(u32,4,(140u+r4),r2,6089716u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,6089724u);
r0=LD(u32,4,(188u+r4),6089731u);
ST(u32,4,(156u+r4),r2,6089738u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6089746u);
r0=LD(u32,4,(184u+r4),6089753u);
ST(u32,4,(172u+r4),r2,6089760u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,6089768u);
r0=LD(u32,4,(200u+r4),6089775u);
ST(u32,4,(164u+r4),r2,6089782u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(60u+r4),r2,6089790u);
r2=LD(u32,4,(112u+r4),6089794u);
ST(u32,4,(56u+r4),r0,6089798u);
r0=(0u+(r2<<2));
r2=LD(u32,4,(52u+r4),6089809u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(96u+r4),r0,6089825u);
ST(u32,4,(120u+r4),r2,6089829u);
ST(u32,4,(148u+r4),r1,6089833u);
L5cec70:steps+=15;
r3=LD(u32,4,(148u+r4),6089840u);
r1=LD(u32,4,(128u+r4),6089847u);
{u32 x=LD(u32,4,(48u+r4),6089854u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6089854u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(52u+r4),6089867u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6089874u);r4=p;}
r6=r0;
r0=LD(u32,4,(136u+r4),6089877u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6089884u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6089885u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6089886u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6089892u,6089887u);r4=p;pc=t;goto out;}
L5ceca4:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6089899u,6089894u);r4=p;pc=t;goto out;}
L5cecab:steps+=9;
{u32 x=r0,y=(LD(u32,4,(68u+r4),6089899u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),6089903u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6089910u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6089911u);r4=p;}
ST(u32,4,(36u+r4),r0,6089912u);
r0=LD(u32,4,(144u+r4),6089916u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6089923u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6089924u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6089930u,6089925u);r4=p;pc=t;goto out;}
L5cecca:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6089937u,6089932u);r4=p;pc=t;goto out;}
L5cecd1:steps+=9;
r1=LD(u32,4,(156u+r4),6089937u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),6089944u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r4),6089948u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6089955u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6089956u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6089957u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6089958u);r4=p;}
ST(u32,4,(56u+r4),r0,6089959u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6089968u,6089963u);r4=p;pc=t;goto out;}
L5cecf0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6089975u,6089970u);r4=p;pc=t;goto out;}
L5cecf7:steps+=9;
{u32 x=r0,y=(LD(u32,4,(72u+r4),6089975u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(168u+r4),6089979u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6089986u);r4=p;}
ST(u32,4,(36u+r4),r0,6089987u);
r0=LD(u32,4,(176u+r4),6089991u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6089998u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6089999u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6090000u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6090006u,6090001u);r4=p;pc=t;goto out;}
L5ced16:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6090013u,6090008u);r4=p;pc=t;goto out;}
L5ced1d:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),6090013u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),6090017u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6090024u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6090025u);r4=p;}
ST(u32,4,(32u+r4),r0,6090026u);
r0=LD(u32,4,(168u+r4),6090030u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6090037u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6090038u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6090044u,6090039u);r4=p;pc=t;goto out;}
L5ced3c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6090051u,6090046u);r4=p;pc=t;goto out;}
L5ced43:steps+=9;
r1=LD(u32,4,(60u+r4),6090051u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),6090055u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(56u+r4),6090059u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6090063u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6090064u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6090065u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6090066u);r4=p;}
ST(u32,4,(52u+r4),r0,6090067u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6090076u,6090071u);r4=p;pc=t;goto out;}
L5ced5c:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6090083u,6090078u);r4=p;pc=t;goto out;}
L5ced63:steps+=12;
r2=LD(u32,4,(84u+r4),6090083u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6090087u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
r2=LD(u32,4,(120u+r4),6090099u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r1,6090109u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cef04;
L5ced8e:steps+=1;
r7=r7;
L5ced90:steps+=9;
r1=LD(u32,4,(36u+r4),6090128u);
r6=r0;
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(244u+r4),6090137u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(LD(u32,4,(252u+r4),6090153u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cedbe;
L5cedb2:steps+=3;
r1=LD(u32,4,(248u+r4),6090162u);
r3=LD(u32,4,(0u+r1+(r6<<2)),6090169u);
goto L5cedc0;
L5cedbe:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5cedc0:steps+=27;
r7=LD(u32,4,(40u+r4),6090176u);
r1=r3;
r6=LD(u32,4,(28u+r4),6090182u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(16u+r4),r3,6090198u);
r7=((r3>>0)&255u);
r3=LD(u32,4,(24u+r4),6090205u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=LD(u32,4,(32u+r4),6090215u);
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(16u+r4),6090233u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5ceead;
L5cee2c:steps+=34;
r7=r1;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(124u+r4),r1,6090304u);
r1=LD(u32,4,(20u+r4),6090308u);
r3=LD(u32,4,(0u+r1),6090312u);
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=255u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6090330u);
r6=r3;
{u32 x=r6,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=r3;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r4),6090353u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(16u+r4),6090364u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(124u+r4),6090371u);
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(20u+r4),6090399u);
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r1),r6,6090409u);
goto L5ceeb9;
L5ceead:steps+=3;
r6=LD(u32,4,(20u+r4),6090413u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,6090423u);
L5ceeb9:steps+=14;
r1=LD(u32,4,(196u+r4),6090425u);
{u32 x=LD(u32,4,(28u+r4),6090432u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6090432u);}
r1=LD(u32,4,(192u+r4),6090436u);
{u32 x=LD(u32,4,(40u+r4),6090443u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6090443u);}
r1=LD(u32,4,(180u+r4),6090447u);
{u32 x=LD(u32,4,(32u+r4),6090454u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6090454u);}
r1=LD(u32,4,(188u+r4),6090458u);
{u32 x=LD(u32,4,(24u+r4),6090465u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6090465u);}
r1=LD(u32,4,(184u+r4),6090469u);
{u32 x=LD(u32,4,(20u+r4),6090476u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6090476u);}
{u32 x=LD(u32,4,(36u+r4),6090481u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6090481u);}
{u32 x=r0,y=(LD(u32,4,(200u+r4),6090485u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6090128u;goto out_flags;}goto L5ced90;}
L5cef04:steps+=21;
r0=LD(u32,4,(236u+r4),6090500u);
{u32 x=LD(u32,4,(52u+r4),6090507u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6090507u);}
{u32 x=LD(u32,4,(120u+r4),6090511u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(120u+r4),z,6090511u);}
r2=LD(u32,4,(12u+r4),6090515u);
r0=LD(u32,4,(96u+r4),6090519u);
{u32 x=LD(u32,4,(148u+r4),6090523u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(148u+r4),z,6090523u);}
{u32 x=LD(u32,4,(84u+r4),6090530u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6090530u);}
r1=LD(u32,4,(220u+r4),6090534u);
r2=LD(u32,4,(232u+r4),6090541u);
r0=LD(u32,4,(228u+r4),6090548u);
{u32 x=LD(u32,4,(68u+r4),6090555u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6090555u);}
{u32 x=LD(u32,4,(76u+r4),6090559u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6090559u);}
{u32 x=LD(u32,4,(72u+r4),6090563u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6090563u);}
r1=LD(u32,4,(212u+r4),6090567u);
r2=LD(u32,4,(216u+r4),6090574u);
r0=LD(u32,4,(224u+r4),6090581u);
{u32 x=LD(u32,4,(80u+r4),6090588u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6090588u);}
{u32 x=LD(u32,4,(88u+r4),6090592u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6090592u);}
{u32 x=LD(u32,4,(92u+r4),6090596u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6090596u);}
{u32 x=LD(u32,4,(48u+r4),6090600u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6089840u;goto out_flags;}goto L5cec70;}
L5cef73:steps+=4;
r0=LD(u32,4,(240u+r4),6090611u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),6090618u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r0,6090622u);
if(zf)goto L5cf75a;
L5cef88:steps+=12;
r0=LD(u32,4,(44u+r4),6090632u);
r7=LD(u32,4,(4u+r0),6090636u);
r6=LD(u32,4,(0u+r0),6090639u);
r3=LD(u32,4,(116u+r4),6090641u);
r0=LD(u32,4,(4u+r3),6090645u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6090651u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6090652u);r4=p;}
{u32 x=65536u,p=r4-4;ST(u32,4,p,x,6090653u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6090658u);r4=p;}
{u32 t=7670400u,p=r4-4;ST(u32,4,p,6090665u,6090660u);r4=p;pc=t;goto out;}
L5cefa9:steps+=12;
r1=r0;
r0=r2;
ST(u32,4,(240u+r4),r0,6090669u);
r0=LD(u32,4,(0u+r3),6090676u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6090681u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6090682u);r4=p;}
r0=LD(u32,4,(248u+r4),6090683u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6090690u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6090691u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6090697u,6090692u);r4=p;pc=t;goto out;}
L5cefc9:steps+=2;
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6090704u,6090699u);r4=p;pc=t;goto out;}
L5cefd0:steps+=8;
r1=r0;
r0=LD(u32,4,(104u+r4),6090706u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6090715u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6090715u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(124u+r4),r1,6090717u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6090728u,6090723u);r4=p;pc=t;goto out;}
L5cefe8:steps+=5;
r1=r0;
r0=LD(u32,4,(108u+r4),6090730u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5cf3a3;
L5ceff8:steps+=2;
{u32 x=LD(u32,4,(48u+r4),6090744u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cf75a;
L5cf003:steps+=32;
r0=LD(u32,4,(196u+r4),6090755u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6090763u);
r0=LD(u32,4,(192u+r4),6090770u);
ST(u32,4,(132u+r4),r2,6090777u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6090785u);
r0=LD(u32,4,(180u+r4),6090792u);
ST(u32,4,(140u+r4),r2,6090799u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,6090807u);
r0=LD(u32,4,(188u+r4),6090814u);
ST(u32,4,(156u+r4),r2,6090821u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6090829u);
r0=LD(u32,4,(184u+r4),6090836u);
ST(u32,4,(172u+r4),r2,6090843u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,6090851u);
r0=LD(u32,4,(200u+r4),6090858u);
ST(u32,4,(164u+r4),r2,6090865u);
r2=(u32)((i32)r0>>31);
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r1,6090879u);
r1=LD(u32,4,(52u+r4),6090883u);
ST(u32,4,(60u+r4),r2,6090887u);
r2=LD(u32,4,(112u+r4),6090891u);
ST(u32,4,(56u+r4),r0,6090895u);
r0=(0u+(r2<<2));
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(96u+r4),r0,6090912u);
ST(u32,4,(24u+r4),r1,6090916u);
L5cf0a8:steps+=15;
r3=LD(u32,4,(24u+r4),6090920u);
{u32 x=LD(u32,4,(48u+r4),6090924u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6090924u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(52u+r4),6090937u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
r2=LD(u32,4,(132u+r4),6090944u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6090951u);r4=p;}
r6=r0;
r0=LD(u32,4,(132u+r4),6090954u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6090961u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6090962u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6090963u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6090969u,6090964u);r4=p;pc=t;goto out;}
L5cf0d9:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6090976u,6090971u);r4=p;pc=t;goto out;}
L5cf0e0:steps+=9;
r1=LD(u32,4,(140u+r4),6090976u);
{u32 x=r0,y=(LD(u32,4,(68u+r4),6090983u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(136u+r4),6090987u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6090994u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6090995u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6090996u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6090997u);r4=p;}
ST(u32,4,(124u+r4),r0,6090998u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6091007u,6091002u);r4=p;pc=t;goto out;}
L5cf0ff:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6091014u,6091009u);r4=p;pc=t;goto out;}
L5cf106:steps+=9;
{u32 x=r0,y=(LD(u32,4,(76u+r4),6091014u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(152u+r4),6091018u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6091025u);r4=p;}
ST(u32,4,(108u+r4),r0,6091026u);
r0=LD(u32,4,(160u+r4),6091030u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6091037u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6091038u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6091039u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6091045u,6091040u);r4=p;pc=t;goto out;}
L5cf125:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6091052u,6091047u);r4=p;pc=t;goto out;}
L5cf12c:steps+=9;
{u32 x=r0,y=(LD(u32,4,(72u+r4),6091052u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(172u+r4),6091056u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6091063u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6091064u);r4=p;}
ST(u32,4,(36u+r4),r0,6091065u);
r0=LD(u32,4,(176u+r4),6091069u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6091076u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6091077u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6091083u,6091078u);r4=p;pc=t;goto out;}
L5cf14b:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6091090u,6091085u);r4=p;pc=t;goto out;}
L5cf152:steps+=9;
r1=LD(u32,4,(164u+r4),6091090u);
{u32 x=r0,y=(LD(u32,4,(80u+r4),6091097u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(160u+r4),6091101u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6091108u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6091109u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6091110u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6091111u);r4=p;}
ST(u32,4,(56u+r4),r0,6091112u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6091121u,6091116u);r4=p;pc=t;goto out;}
L5cf171:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6091128u,6091123u);r4=p;pc=t;goto out;}
L5cf178:steps+=9;
{u32 x=r0,y=(LD(u32,4,(88u+r4),6091128u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(56u+r4),6091132u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6091136u);r4=p;}
ST(u32,4,(36u+r4),r0,6091137u);
r0=LD(u32,4,(64u+r4),6091141u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6091145u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6091146u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6091147u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6091153u,6091148u);r4=p;pc=t;goto out;}
L5cf191:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6091160u,6091155u);r4=p;pc=t;goto out;}
L5cf198:steps+=13;
r1=LD(u32,4,(84u+r4),6091160u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6091164u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=(0u+r1+(r2<<2));
ST(u32,4,(20u+r4),r2,6091176u);
r2=LD(u32,4,(36u+r4),6091180u);
ST(u32,4,(16u+r4),r0,6091184u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cf330;
L5cf1c7:steps+=1;
goto L5cf1d0;
L5cf1d0:steps+=8;
r1=LD(u32,4,(32u+r4),6091216u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(244u+r4),6091223u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(LD(u32,4,(252u+r4),6091239u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cf1fc;
L5cf1f0:steps+=3;
r1=LD(u32,4,(248u+r4),6091248u);
r3=LD(u32,4,(0u+r1+(r0<<2)),6091255u);
goto L5cf1fe;
L5cf1fc:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5cf1fe:steps+=26;
r0=LD(u32,4,(40u+r4),6091262u);
r6=LD(u32,4,(108u+r4),6091266u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=((r3>>0)&255u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(28u+r4),6091279u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=r3;
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(104u+r4),6091310u);
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r0=LD(u32,4,(20u+r4),6091326u);
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cf2d5;
L5cf261:steps+=31;
r3=LD(u32,4,(0u+r0),6091361u);
r7=r1;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r0=255u;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r3;
{u32 x=r6,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
ST(u32,4,(12u+r4),r0,6091401u);
r0=r3;
{u32 x=r0,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r4),6091412u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r3,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(12u+r4),6091423u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(20u+r4),6091463u);
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r1),r6,6091473u);
goto L5cf2dd;
L5cf2d5:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,6091483u);
L5cf2dd:steps+=16;
r0=LD(u32,4,(192u+r4),6091485u);
{u32 x=LD(u32,4,(104u+r4),6091492u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6091492u);}
r1=LD(u32,4,(196u+r4),6091496u);
{u32 x=LD(u32,4,(108u+r4),6091503u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6091503u);}
r0=LD(u32,4,(188u+r4),6091507u);
r1=LD(u32,4,(180u+r4),6091514u);
{u32 x=LD(u32,4,(40u+r4),6091521u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6091521u);}
{u32 x=LD(u32,4,(28u+r4),6091525u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6091525u);}
r0=LD(u32,4,(16u+r4),6091529u);
r1=LD(u32,4,(184u+r4),6091533u);
{u32 x=r0,y=(LD(u32,4,(200u+r4),6091540u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),6091547u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6091547u);}
{u32 x=LD(u32,4,(32u+r4),6091552u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6091552u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6091558u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6091216u;goto out_flags;}goto L5cf1d0;}
L5cf330:steps+=21;
r0=LD(u32,4,(236u+r4),6091568u);
{u32 x=LD(u32,4,(52u+r4),6091575u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6091575u);}
{u32 x=LD(u32,4,(24u+r4),6091579u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6091579u);}
r2=LD(u32,4,(124u+r4),6091583u);
r0=LD(u32,4,(96u+r4),6091587u);
{u32 x=LD(u32,4,(36u+r4),6091591u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6091591u);}
{u32 x=LD(u32,4,(84u+r4),6091595u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6091595u);}
r1=LD(u32,4,(220u+r4),6091599u);
r2=LD(u32,4,(232u+r4),6091606u);
r0=LD(u32,4,(228u+r4),6091613u);
{u32 x=LD(u32,4,(68u+r4),6091620u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6091620u);}
{u32 x=LD(u32,4,(76u+r4),6091624u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6091624u);}
{u32 x=LD(u32,4,(72u+r4),6091628u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6091628u);}
r1=LD(u32,4,(212u+r4),6091632u);
r2=LD(u32,4,(216u+r4),6091639u);
r0=LD(u32,4,(224u+r4),6091646u);
{u32 x=LD(u32,4,(80u+r4),6091653u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6091653u);}
{u32 x=LD(u32,4,(88u+r4),6091657u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6091657u);}
{u32 x=LD(u32,4,(92u+r4),6091661u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6091661u);}
{u32 x=LD(u32,4,(48u+r4),6091665u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6090920u;goto out_flags;}goto L5cf0a8;}
L5cf39c:steps+=6;
{u32 x=LD(u32,4,r4,6091676u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6091677u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6091678u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6091681u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6091682u);r4+=4;goto out;}
L5cf3a3:steps+=1;
if(((sf^of)|zf))goto L5cf75a;
L5cf3a9:steps+=2;
{u32 x=LD(u32,4,(48u+r4),6091689u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cf75a;
L5cf3b4:steps+=32;
r0=LD(u32,4,(196u+r4),6091700u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(128u+r4),r0,6091708u);
r0=LD(u32,4,(192u+r4),6091715u);
ST(u32,4,(132u+r4),r2,6091722u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(136u+r4),r0,6091730u);
r0=LD(u32,4,(180u+r4),6091737u);
ST(u32,4,(140u+r4),r2,6091744u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(152u+r4),r0,6091752u);
r0=LD(u32,4,(188u+r4),6091759u);
ST(u32,4,(156u+r4),r2,6091766u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(168u+r4),r0,6091774u);
r0=LD(u32,4,(184u+r4),6091781u);
ST(u32,4,(172u+r4),r2,6091788u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(160u+r4),r0,6091796u);
r0=LD(u32,4,(200u+r4),6091803u);
ST(u32,4,(164u+r4),r2,6091810u);
r2=(u32)((i32)r0>>31);
ST(u32,4,(60u+r4),r2,6091818u);
r2=LD(u32,4,(112u+r4),6091822u);
ST(u32,4,(56u+r4),r0,6091826u);
r0=(0u+(r2<<2));
r2=LD(u32,4,(52u+r4),6091837u);
{u32 x=r2,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(96u+r4),r0,6091853u);
ST(u32,4,(24u+r4),r2,6091857u);
ST(u32,4,(36u+r4),r1,6091861u);
L5cf459:steps+=15;
r3=LD(u32,4,(36u+r4),6091865u);
r1=LD(u32,4,(128u+r4),6091869u);
{u32 x=LD(u32,4,(48u+r4),6091876u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r4),z,6091876u);}
{u32 x=r3,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=r0,y=(LD(u32,4,(52u+r4),6091889u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
r7=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6091896u);r4=p;}
r6=r0;
r0=LD(u32,4,(136u+r4),6091899u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6091906u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6091907u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6091908u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6091914u,6091909u);r4=p;pc=t;goto out;}
L5cf48a:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6091921u,6091916u);r4=p;pc=t;goto out;}
L5cf491:steps+=9;
{u32 x=r0,y=(LD(u32,4,(68u+r4),6091921u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(140u+r4),6091925u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6091932u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6091933u);r4=p;}
ST(u32,4,(116u+r4),r0,6091934u);
r0=LD(u32,4,(144u+r4),6091938u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6091945u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6091946u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6091952u,6091947u);r4=p;pc=t;goto out;}
L5cf4b0:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6091959u,6091954u);r4=p;pc=t;goto out;}
L5cf4b7:steps+=9;
r1=LD(u32,4,(156u+r4),6091959u);
{u32 x=r0,y=(LD(u32,4,(76u+r4),6091966u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(152u+r4),6091970u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6091977u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6091978u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6091979u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6091980u);r4=p;}
ST(u32,4,(120u+r4),r0,6091981u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6091990u,6091985u);r4=p;pc=t;goto out;}
L5cf4d6:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6091997u,6091992u);r4=p;pc=t;goto out;}
L5cf4dd:steps+=9;
{u32 x=r0,y=(LD(u32,4,(72u+r4),6091997u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(168u+r4),6092001u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6092008u);r4=p;}
ST(u32,4,(32u+r4),r0,6092009u);
r0=LD(u32,4,(176u+r4),6092013u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6092020u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6092021u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6092022u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6092028u,6092023u);r4=p;pc=t;goto out;}
L5cf4fc:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6092035u,6092030u);r4=p;pc=t;goto out;}
L5cf503:steps+=9;
{u32 x=r0,y=(LD(u32,4,(80u+r4),6092035u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r4),6092039u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6092046u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6092047u);r4=p;}
ST(u32,4,(48u+r4),r0,6092048u);
r0=LD(u32,4,(168u+r4),6092052u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6092059u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6092060u);r4=p;}
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6092066u,6092061u);r4=p;pc=t;goto out;}
L5cf522:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6092073u,6092068u);r4=p;pc=t;goto out;}
L5cf529:steps+=9;
r1=LD(u32,4,(60u+r4),6092073u);
{u32 x=r0,y=(LD(u32,4,(88u+r4),6092077u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(56u+r4),6092081u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6092085u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6092086u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6092087u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6092088u);r4=p;}
ST(u32,4,(48u+r4),r0,6092089u);
{u32 t=7674640u,p=r4-4;ST(u32,4,p,6092098u,6092093u);r4=p;pc=t;goto out;}
L5cf542:steps+=2;
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 t=7757744u,p=r4-4;ST(u32,4,p,6092105u,6092100u);r4=p;pc=t;goto out;}
L5cf549:steps+=12;
r2=LD(u32,4,(84u+r4),6092105u);
{u32 x=r0,y=(LD(u32,4,(92u+r4),6092109u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r1=(0u+r2+(r1<<2));
r2=LD(u32,4,(24u+r4),6092121u);
{u32 x=r2,y=(4294901760u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(112u+r4),r1,6092131u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5cf6ee;
L5cf574:steps+=9;
r1=LD(u32,4,(32u+r4),6092148u);
r6=r0;
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(244u+r4),6092157u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(LD(u32,4,(252u+r4),6092173u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cf5a2;
L5cf596:steps+=3;
r1=LD(u32,4,(248u+r4),6092182u);
r3=LD(u32,4,(0u+r1+(r6<<2)),6092189u);
goto L5cf5a4;
L5cf5a2:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5cf5a4:steps+=27;
r7=LD(u32,4,(104u+r4),6092196u);
r1=r3;
r6=LD(u32,4,(108u+r4),6092202u);
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(12u+r4),r3,6092218u);
r7=((r3>>0)&255u);
r3=LD(u32,4,(40u+r4),6092225u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r3=LD(u32,4,(28u+r4),6092235u);
{u32 x=r1,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(12u+r4),6092253u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r7,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(255u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r6,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5cf697;
L5cf610:steps+=34;
r7=r1;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(240u+r4),r1,6092324u);
r1=LD(u32,4,(112u+r4),6092331u);
r3=LD(u32,4,(0u+r1),6092335u);
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
r1=255u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r4),r1,6092353u);
r6=r3;
{u32 x=r6,y=(4294902015u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=r3;
{u32 x=r1,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r4),6092376u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(12u+r4),6092387u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(240u+r4),6092394u);
{u32 x=r6,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(16711935u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(112u+r4),6092425u);
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r1),r6,6092435u);
goto L5cf6a3;
L5cf697:steps+=3;
r6=LD(u32,4,(112u+r4),6092439u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,6092449u);
L5cf6a3:steps+=14;
r1=LD(u32,4,(196u+r4),6092451u);
{u32 x=LD(u32,4,(108u+r4),6092458u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r4),z,6092458u);}
r1=LD(u32,4,(192u+r4),6092462u);
{u32 x=LD(u32,4,(104u+r4),6092469u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r4),z,6092469u);}
r1=LD(u32,4,(180u+r4),6092473u);
{u32 x=LD(u32,4,(28u+r4),6092480u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6092480u);}
r1=LD(u32,4,(188u+r4),6092484u);
{u32 x=LD(u32,4,(40u+r4),6092491u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6092491u);}
r1=LD(u32,4,(184u+r4),6092495u);
{u32 x=LD(u32,4,(112u+r4),6092502u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r4),z,6092502u);}
{u32 x=LD(u32,4,(32u+r4),6092507u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6092507u);}
{u32 x=r0,y=(LD(u32,4,(200u+r4),6092511u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6092148u;goto out_flags;}goto L5cf574;}
L5cf6ee:steps+=21;
r0=LD(u32,4,(236u+r4),6092526u);
{u32 x=LD(u32,4,(52u+r4),6092533u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6092533u);}
{u32 x=LD(u32,4,(24u+r4),6092537u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6092537u);}
r2=LD(u32,4,(124u+r4),6092541u);
r0=LD(u32,4,(96u+r4),6092545u);
{u32 x=LD(u32,4,(36u+r4),6092549u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6092549u);}
{u32 x=LD(u32,4,(84u+r4),6092553u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6092553u);}
r1=LD(u32,4,(220u+r4),6092557u);
r2=LD(u32,4,(232u+r4),6092564u);
r0=LD(u32,4,(228u+r4),6092571u);
{u32 x=LD(u32,4,(68u+r4),6092578u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,6092578u);}
{u32 x=LD(u32,4,(76u+r4),6092582u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6092582u);}
{u32 x=LD(u32,4,(72u+r4),6092586u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,6092586u);}
r1=LD(u32,4,(212u+r4),6092590u);
r2=LD(u32,4,(216u+r4),6092597u);
r0=LD(u32,4,(224u+r4),6092604u);
{u32 x=LD(u32,4,(80u+r4),6092611u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6092611u);}
{u32 x=LD(u32,4,(88u+r4),6092615u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6092615u);}
{u32 x=LD(u32,4,(92u+r4),6092619u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(92u+r4),z,6092619u);}
{u32 x=LD(u32,4,(48u+r4),6092623u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6091865u;goto out_flags;}goto L5cf459;}
L5cf75a:steps+=6;
{u32 x=LD(u32,4,r4,6092634u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6092635u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6092636u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6092639u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6092640u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
