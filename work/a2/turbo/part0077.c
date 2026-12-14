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
u32 a2_f552930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5581104u:goto L552930;
case 5581190u:goto L552986;
case 5581201u:goto L552991;
case 5581210u:goto L55299a;
case 5581228u:goto L5529ac;
case 5581238u:goto L5529b6;
case 5581247u:goto L5529bf;
case 5581267u:goto L5529d3;
case 5581290u:goto L5529ea;
case 5581315u:goto L552a03;
case 5581322u:goto L552a0a;
case 5581335u:goto L552a17;
case 5581339u:goto L552a1b;
case 5581363u:goto L552a33;
case 5581367u:goto L552a37;
case 5581377u:goto L552a41;
case 5581386u:goto L552a4a;
case 5581420u:goto L552a6c;
case 5581431u:goto L552a77;
case 5581451u:goto L552a8b;
case 5581458u:goto L552a92;
case 5581464u:goto L552a98;
case 5581486u:goto L552aae;
case 5581493u:goto L552ab5;
case 5581538u:goto L552ae2;
case 5581547u:goto L552aeb;
case 5581552u:goto L552af0;
case 5581585u:goto L552b11;
case 5581594u:goto L552b1a;
case 5581598u:goto L552b1e;
case 5581607u:goto L552b27;
case 5581632u:goto L552b40;
case 5581655u:goto L552b57;
case 5581661u:goto L552b5d;
case 5581671u:goto L552b67;
case 5581674u:goto L552b6a;
case 5581701u:goto L552b85;
case 5581705u:goto L552b89;
case 5581728u:goto L552ba0;
case 5581732u:goto L552ba4;
case 5581783u:goto L552bd7;
case 5581787u:goto L552bdb;
case 5581813u:goto L552bf5;
case 5581828u:goto L552c04;
case 5581839u:goto L552c0f;
case 5581849u:goto L552c19;
case 5581859u:goto L552c23;
default:goto out_flags;}
L552930:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5581104u);r4=p;}
{u32 x=7090358u,p=r4-4;ST(u32,4,p,x,5581106u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5581111u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5581117u);r4=p;}
{u32 x=r4,y=(1152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5581124u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1148u+r4),r0,5581131u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5581138u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5581139u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5581140u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5581141u);r4=p;}
r0=LD(u32,4,(7721152u),5581142u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5581149u);r4=p;}
r0=(1172u+r4);
ST(u32,4,(0u+X->fs),r0,5581157u);
r0=LD(u32,4,(1192u+r4),5581163u);
r5=LD(u32,4,(1188u+r4),5581170u);
r3=16u;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L552ae2;
L552986:steps+=2;
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L552b1e;
L552991:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L552b1a;
L55299a:steps+=4;
r0=LD(u32,4,(1196u+r4),5581210u);
r1=r0;
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L552b1a;
L5529ac:steps+=2;
{u32 x=((r0>>0)&65535u),y=(1u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L552ae2;
L5529b6:steps+=3;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,5581238u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5581240u);r4=p;}
{u32 t=LD(u32,4,(7230464u),5581241u),p=r4-4;ST(u32,4,p,5581247u,5581241u);r4=p;pc=t;goto out;}
L5529bf:steps+=5;
{u32 x=500u,p=r4-4;ST(u32,4,p,x,5581247u);r4=p;}
r2=(148u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5581259u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5581260u);r4=p;}
{u32 t=LD(u32,4,(7230380u),5581261u),p=r4-4;ST(u32,4,p,5581267u,5581261u);r4=p;pc=t;goto out;}
L5529d3:steps+=6;
r0=LD(u32,4,(7893360u),5581267u);
{u32 x=r0,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5581275u);r4=p;}
r7=7359788u;
r6=(64u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5581290u,5581285u);r4=p;pc=t;goto out;}
L5529ea:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r0=(116u+r4);
ST(u32,4,(1180u+r4),1u,5581299u);
{u32 t=5451712u,p=r4-4;ST(u32,4,p,5581315u,5581310u);r4=p;pc=t;goto out;}
L552a03:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5581322u,5581317u);r4=p;pc=t;goto out;}
L552a0a:steps+=3;
{u32 x=LD(u32,4,(140u+r4),5581322u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(120u+r4),5581329u);
if(!cf)goto L552a1b;
L552a17:steps+=1;
r0=(120u+r4);
L552a1b:steps+=7;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5581343u);r4=p;}
{u32 x=131103u,p=r4-4;ST(u32,4,p,x,5581344u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5581349u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5581351u);r4=p;}
{u32 x=2147483649u,p=r4-4;ST(u32,4,p,x,5581352u);r4=p;}
{u32 t=LD(u32,4,(7229452u),5581357u),p=r4-4;ST(u32,4,p,5581363u,5581357u);r4=p;pc=t;goto out;}
L552a33:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L552a77;
L552a37:steps+=2;
r0=(144u+r4);
r2=(1u+r0);
L552a41:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5581377u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5581377u;goto out_flags;}goto L552a41;}
L552a4a:steps+=11;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5581391u);r4=p;}
r0=LD(u32,4,(24u+r4),5581392u);
r2=(148u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5581403u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5581404u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5581406u);r4=p;}
{u32 x=7384416u,p=r4-4;ST(u32,4,p,x,5581408u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5581413u);r4=p;}
{u32 t=LD(u32,4,(7229456u),5581414u),p=r4-4;ST(u32,4,p,5581420u,5581414u);r4=p;pc=t;goto out;}
L552a6c:steps+=3;
r1=LD(u32,4,(20u+r4),5581420u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5581424u);r4=p;}
{u32 t=LD(u32,4,(7229460u),5581425u),p=r4-4;ST(u32,4,p,5581431u,5581425u);r4=p;pc=t;goto out;}
L552a77:steps+=5;
r2=(144u+r4);
{u32 x=7384432u,p=r4-4;ST(u32,4,p,x,5581438u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5581443u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6914459u,p=r4-4;ST(u32,4,p,5581451u,5581446u);r4=p;pc=t;goto out;}
L552a8b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L552ab5;
L552a92:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5581458u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,5581464u,5581459u);r4=p;pc=t;goto out;}
L552a98:steps+=7;
r1=r6;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=7384432u,p=r4-4;ST(u32,4,p,x,5581471u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5581476u);r4=p;}
r6=(0u+r0+(r1<<2));
{u32 t=6914459u,p=r4-4;ST(u32,4,p,5581486u,5581481u);r4=p;pc=t;goto out;}
L552aae:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5581458u;goto out_flags;}goto L552a92;}
L552ab5:steps+=10;
r1=LD(u32,4,(7893360u),5581493u);
r0=(1u+r6);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(1000u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5581509u;if(X->exec(X->cpu,21,66322884985940ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5581509u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(1388u+r1),5581515u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(1180u+r1),r2,5581523u);
r1=(116u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5581538u,5581533u);r4=p;pc=t;goto out;}
L552ae2:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5581538u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5581540u);r4=p;}
{u32 t=LD(u32,4,(7230452u),5581541u),p=r4-4;ST(u32,4,p,5581547u,5581541u);r4=p;pc=t;goto out;}
L552aeb:steps+=1;
r0=1u;
L552af0:steps+=10;
r1=LD(u32,4,(1172u+r4),5581552u);
ST(u32,4,(0u+X->fs),r1,5581559u);
{u32 x=LD(u32,4,r4,5581566u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5581567u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5581568u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5581569u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5581570u);r4+=4;r3=x;}
r1=LD(u32,4,(1148u+r4),5581571u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5581585u,5581580u);r4=p;pc=t;goto out;}
L552b11:steps+=2;
{u32 x=r4,y=(1164u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5581591u);r4+=20;goto out;}
L552b1a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=5581552u;goto out_flags;}goto L552af0;}
L552b1e:steps+=3;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,5581598u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5581600u);r4=p;}
{u32 t=LD(u32,4,(7230464u),5581601u),p=r4-4;ST(u32,4,p,5581607u,5581601u);r4=p;pc=t;goto out;}
L552b27:steps+=7;
r5=r0;
r0=LD(u32,4,(7893360u),5581609u);
{u32 x=r0,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5581617u);r4=p;}
r7=7359788u;
r6=(36u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5581632u,5581627u);r4=p;pc=t;goto out;}
L552b40:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(88u+r4);
ST(u32,4,(1180u+r4),r6,5581643u);
{u32 t=5451712u,p=r4-4;ST(u32,4,p,5581655u,5581650u);r4=p;pc=t;goto out;}
L552b57:steps+=2;
{u32 x=LD(u32,4,(56u+r4),5581655u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L552b6a;
L552b5d:steps+=3;
r1=LD(u32,4,(36u+r4),5581661u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5581665u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5581671u,5581666u);r4=p;pc=t;goto out;}
L552b67:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L552b6a:steps+=6;
{u32 x=LD(u32,4,(112u+r4),5581674u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(92u+r4),5581678u);
ST(u32,4,(56u+r4),15u,5581682u);
ST(u32,4,(52u+r4),r6,5581690u);
ST(u8,1,(36u+r4),0u,5581694u);
if(!cf)goto L552b89;
L552b85:steps+=1;
r0=(92u+r4);
L552b89:steps+=7;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5581709u);r4=p;}
{u32 x=131103u,p=r4-4;ST(u32,4,p,x,5581710u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5581715u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5581716u);r4=p;}
{u32 x=2147483649u,p=r4-4;ST(u32,4,p,x,5581717u);r4=p;}
{u32 t=LD(u32,4,(7229452u),5581722u),p=r4-4;ST(u32,4,p,5581728u,5581722u);r4=p;pc=t;goto out;}
L552ba0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L552c0f;
L552ba4:steps+=13;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5581736u);r4=p;}
r0=LD(u32,4,(28u+r4),5581737u);
r1=(148u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5581748u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5581753u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5581754u);r4=p;}
{u32 x=7384416u,p=r4-4;ST(u32,4,p,x,5581755u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5581760u);r4=p;}
ST(u32,4,(44u+r4),1000u,5581761u);
ST(u32,4,(52u+r4),1u,5581769u);
{u32 t=LD(u32,4,(7229468u),5581777u),p=r4-4;ST(u32,4,p,5581783u,5581777u);r4=p;pc=t;goto out;}
L552bd7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L552c04;
L552bdb:steps+=6;
r1=LD(u32,4,(20u+r4),5581787u);
r2=(144u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5581798u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5581799u);r4=p;}
ST(u8,1,(152u+r4+(r1<<0)),((r0>>0)&255u),5581800u);
{u32 t=LD(u32,4,(7230392u),5581807u),p=r4-4;ST(u32,4,p,5581813u,5581807u);r4=p;pc=t;goto out;}
L552bf5:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5581813u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5581815u);r4=p;}
{u32 x=177u,p=r4-4;ST(u32,4,p,x,5581816u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5581821u);r4=p;}
{u32 t=LD(u32,4,(7230484u),5581822u),p=r4-4;ST(u32,4,p,5581828u,5581822u);r4=p;pc=t;goto out;}
L552c04:steps+=3;
r0=LD(u32,4,(24u+r4),5581828u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5581832u);r4=p;}
{u32 t=LD(u32,4,(7229460u),5581833u),p=r4-4;ST(u32,4,p,5581839u,5581833u);r4=p;pc=t;goto out;}
L552c0f:steps+=2;
{u32 x=LD(u32,4,(112u+r4),5581839u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5581547u;goto out_flags;}goto L552aeb;}
L552c19:steps+=3;
r1=LD(u32,4,(92u+r4),5581849u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5581853u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5581859u,5581854u);r4=p;pc=t;goto out;}
L552c23:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=5581547u;goto out_flags;}goto L552aeb;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f552c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5581872u:goto L552c30;
case 5581886u:goto L552c3e;
case 5581892u:goto L552c44;
case 5581897u:goto L552c49;
case 5581906u:goto L552c52;
case 5581984u:goto L552ca0;
case 5582011u:goto L552cbb;
case 5582019u:goto L552cc3;
case 5582103u:goto L552d17;
case 5582174u:goto L552d5e;
case 5582182u:goto L552d66;
case 5582195u:goto L552d73;
case 5582266u:goto L552dba;
case 5582274u:goto L552dc2;
case 5582286u:goto L552dce;
case 5582319u:goto L552def;
case 5582328u:goto L552df8;
case 5582334u:goto L552dfe;
default:goto out_flags;}
L552c30:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5581872u);r4=p;}
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,5581873u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5581878u);r4=p;}
{u32 t=LD(u32,4,(7229880u),5581880u),p=r4-4;ST(u32,4,p,5581886u,5581880u);r4=p;pc=t;goto out;}
L552c3e:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L552c49;
L552c44:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5581895u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5581896u);r4+=4;goto out;}
L552c49:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5581897u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5581898u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5581899u);r4=p;}
{u32 t=LD(u32,4,(7229864u),5581900u),p=r4-4;ST(u32,4,p,5581906u,5581900u);r4=p;pc=t;goto out;}
L552c52:steps+=20;
r3=LD(u32,4,(7229884u),5581906u);
r1=10u;
r6=(18u+r0);
ST(u32,4,(0u+r0),2160591040u,5581920u);
ST(u16,2,(8u+r0),3u,5581926u);
ST(u16,2,(10u+r0),((r1>>0)&65535u),5581932u);
ST(u16,2,(12u+r0),((r1>>0)&65535u),5581936u);
ST(u16,2,(14u+r0),200u,5581940u);
ST(u16,2,(16u+r0),50u,5581946u);
ST(u16,2,(0u+r6),0u,5581952u);
{u32 x=50u,p=r4-4;ST(u32,4,p,x,5581957u);r4=p;}
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r6),0u,5581962u);
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5581970u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5581971u);r4=p;}
{u32 x=7384436u,p=r4-4;ST(u32,4,p,x,5581973u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5581978u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5581980u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5581984u,5581982u);r4=p;pc=t;goto out;}
L552ca0:steps+=10;
r6=(0u+r6+(r0<<1));
{u32 x=50u,p=r4-4;ST(u32,4,p,x,5581987u);r4=p;}
ST(u16,2,(0u+r6),8u,5581989u);
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5581997u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5581998u);r4=p;}
{u32 x=7372772u,p=r4-4;ST(u32,4,p,x,5582000u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5582005u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5582007u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5582011u,5582009u);r4=p;pc=t;goto out;}
L552cbb:steps+=2;
r0=(0u+r6+(r0<<1));
{u32 t=5580784u,p=r4-4;ST(u32,4,p,5582019u,5582014u);r4=p;pc=t;goto out;}
L552cc3:steps+=18;
ST(u16,2,(12u+r0),190u,5582019u);
ST(u16,2,(14u+r0),15u,5582025u);
ST(u16,2,(16u+r0),100u,5582031u);
ST(u32,4,(0u+r0),1342177280u,5582037u);
ST(u32,4,(4u+r0),512u,5582043u);
{u32 x=r0,y=(18u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=5u;
ST(u16,2,(4294967286u+r0),((r1>>0)&65535u),5582058u);
ST(u16,2,(4294967288u+r0),((r1>>0)&65535u),5582062u);
ST(u16,2,(0u+r0),65535u,5582066u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r0),129u,5582074u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r0),0u,5582082u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r0),0u,5582090u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=5580784u,p=r4-4;ST(u32,4,p,5582103u,5582098u);r4=p;pc=t;goto out;}
L552d17:steps+=18;
r6=(18u+r0);
ST(u16,2,(8u+r0),30u,5582106u);
ST(u16,2,(10u+r0),25u,5582112u);
ST(u16,2,(12u+r0),60u,5582118u);
ST(u16,2,(14u+r0),15u,5582124u);
ST(u16,2,(16u+r0),1u,5582130u);
ST(u32,4,(0u+r0),1342177281u,5582136u);
ST(u16,2,(0u+r6),65535u,5582142u);
{u32 x=50u,p=r4-4;ST(u32,4,p,x,5582147u);r4=p;}
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r6),128u,5582152u);
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5582160u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5582161u);r4=p;}
{u32 x=7384452u,p=r4-4;ST(u32,4,p,x,5582163u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5582168u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5582170u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5582174u,5582172u);r4=p;pc=t;goto out;}
L552d5e:steps+=2;
r0=(0u+r6+(r0<<1));
{u32 t=5580784u,p=r4-4;ST(u32,4,p,5582182u,5582177u);r4=p;pc=t;goto out;}
L552d66:steps+=3;
ST(u16,2,(0u+r0),0u,5582182u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=5580784u,p=r4-4;ST(u32,4,p,5582195u,5582190u);r4=p;pc=t;goto out;}
L552d73:steps+=18;
ST(u16,2,(8u+r0),100u,5582195u);
ST(u16,2,(10u+r0),25u,5582201u);
ST(u16,2,(12u+r0),60u,5582207u);
ST(u16,2,(14u+r0),15u,5582213u);
r6=(18u+r0);
ST(u16,2,(16u+r0),2u,5582222u);
ST(u32,4,(0u+r0),1342177280u,5582228u);
ST(u16,2,(0u+r6),65535u,5582234u);
{u32 x=50u,p=r4-4;ST(u32,4,p,x,5582239u);r4=p;}
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u16,2,(0u+r6),128u,5582244u);
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5582252u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5582253u);r4=p;}
{u32 x=7379176u,p=r4-4;ST(u32,4,p,x,5582255u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5582260u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5582262u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5582266u,5582264u);r4=p;pc=t;goto out;}
L552dba:steps+=2;
r0=(0u+r6+(r0<<1));
{u32 t=5580784u,p=r4-4;ST(u32,4,p,5582274u,5582269u);r4=p;pc=t;goto out;}
L552dc2:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5582274u);r4=p;}
ST(u16,2,(0u+r0),0u,5582275u);
{u32 t=LD(u32,4,(7229860u),5582280u),p=r4-4;ST(u32,4,p,5582286u,5582280u);r4=p;pc=t;goto out;}
L552dce:steps+=9;
r0=LD(u32,4,(7893360u),5582286u);
r1=LD(u32,4,(848u+r0),5582291u);
r2=LD(u32,4,(7789764u),5582297u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5582303u);r4=p;}
{u32 x=5581104u,p=r4-4;ST(u32,4,p,x,5582305u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5582310u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5582311u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5582312u);r4=p;}
{u32 t=LD(u32,4,(7230472u),5582313u),p=r4-4;ST(u32,4,p,5582319u,5582313u);r4=p;pc=t;goto out;}
L552def:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5582319u);r4=p;}
r6=r0;
{u32 t=LD(u32,4,(7229868u),5582322u),p=r4-4;ST(u32,4,p,5582328u,5582322u);r4=p;pc=t;goto out;}
L552df8:steps+=1;
{u32 t=LD(u32,4,(7230644u),5582328u),p=r4-4;ST(u32,4,p,5582334u,5582328u);r4=p;pc=t;goto out;}
L552dfe:steps+=7;
r1=LD(u32,4,(7893360u),5582334u);
ST(u32,4,(1140u+r1),r0,5582340u);
r0=r6;
{u32 x=LD(u32,4,r4,5582348u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5582349u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5582350u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5582351u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f552e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5582352u:goto L552e10;
case 5582368u:goto L552e20;
case 5582398u:goto L552e3e;
case 5582408u:goto L552e48;
case 5582420u:goto L552e54;
case 5582425u:goto L552e59;
case 5582441u:goto L552e69;
case 5582471u:goto L552e87;
case 5582484u:goto L552e94;
case 5582485u:goto L552e95;
case 5582502u:goto L552ea6;
default:goto out_flags;}
L552e10:steps+=4;
r1=LD(u32,4,(7893360u),5582352u);
r0=LD(u32,4,(0u+r1),5582358u);
r2=LD(u32,4,(224u+r0),5582360u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5582368u,5582366u);r4=p;pc=t;goto out;}
L552e20:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5582368u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5582368u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(7893360u),5582370u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5582376u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5582376u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5582381u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5582381u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5582383u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5582383u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r1),5582388u);
r2=LD(u32,4,(240u+r0),5582390u);
if(pf)goto L552e48;
L552e3e:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5582398u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5582398u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5582400u;if(X->exec(X->cpu,3,66391604461792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5582400u;}LOAD_REGS;LOAD_FLAGS;
goto L552e54;
L552e48:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5582408u;if(X->exec(X->cpu,3,66391604461776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5582408u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5582414u;if(X->exec(X->cpu,5,66391604461792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5582414u;}LOAD_REGS;LOAD_FLAGS;
L552e54:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5582420u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5582420u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5582425u,5582423u);r4=p;pc=t;goto out;}
L552e59:steps+=4;
r1=LD(u32,4,(7893360u),5582425u);
r0=LD(u32,4,(0u+r1),5582431u);
r2=LD(u32,4,(228u+r0),5582433u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5582441u,5582439u);r4=p;pc=t;goto out;}
L552e69:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5582441u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5582441u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(7893360u),5582443u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5582449u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5582449u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5582454u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5582454u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5582456u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5582456u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r1),5582461u);
r2=LD(u32,4,(244u+r0),5582463u);
if(pf)goto L552e95;
L552e87:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5582471u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5582471u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5582473u;if(X->exec(X->cpu,3,66391604461800ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5582473u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5582479u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5582479u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5582484u,5582482u);r4=p;pc=t;goto out;}
L552e94:steps+=1;
{pc=LD(u32,4,r4,5582484u);r4+=4;goto out;}
L552e95:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5582485u;if(X->exec(X->cpu,3,66391604461784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5582485u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5582491u;if(X->exec(X->cpu,5,66391604461800ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5582491u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5582497u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5582497u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5582502u,5582500u);r4=p;pc=t;goto out;}
L552ea6:steps+=1;
{pc=LD(u32,4,r4,5582502u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f552eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5582512u:goto L552eb0;
case 5582572u:goto L552eec;
case 5582589u:goto L552efd;
case 5582595u:goto L552f03;
case 5582604u:goto L552f0c;
case 5582610u:goto L552f12;
case 5582616u:goto L552f18;
case 5582625u:goto L552f21;
case 5582634u:goto L552f2a;
case 5582639u:goto L552f2f;
case 5582652u:goto L552f3c;
case 5582669u:goto L552f4d;
case 5582708u:goto L552f74;
case 5582718u:goto L552f7e;
case 5582739u:goto L552f93;
case 5582747u:goto L552f9b;
case 5582792u:goto L552fc8;
case 5582796u:goto L552fcc;
case 5582802u:goto L552fd2;
case 5582813u:goto L552fdd;
case 5582817u:goto L552fe1;
case 5582829u:goto L552fed;
case 5582850u:goto L553002;
case 5582861u:goto L55300d;
case 5582866u:goto L553012;
case 5582876u:goto L55301c;
case 5582885u:goto L553025;
case 5582890u:goto L55302a;
case 5582898u:goto L553032;
case 5582903u:goto L553037;
case 5582921u:goto L553049;
case 5582935u:goto L553057;
case 5582947u:goto L553063;
case 5582949u:goto L553065;
case 5582956u:goto L55306c;
case 5582961u:goto L553071;
case 5582966u:goto L553076;
case 5582972u:goto L55307c;
case 5582985u:goto L553089;
case 5582999u:goto L553097;
case 5583007u:goto L55309f;
case 5583024u:goto L5530b0;
case 5583033u:goto L5530b9;
case 5583042u:goto L5530c2;
case 5583054u:goto L5530ce;
case 5583060u:goto L5530d4;
case 5583073u:goto L5530e1;
case 5583078u:goto L5530e6;
case 5583084u:goto L5530ec;
case 5583093u:goto L5530f5;
case 5583098u:goto L5530fa;
case 5583110u:goto L553106;
case 5583116u:goto L55310c;
case 5583122u:goto L553112;
case 5583135u:goto L55311f;
case 5583148u:goto L55312c;
case 5583161u:goto L553139;
case 5583171u:goto L553143;
case 5583177u:goto L553149;
case 5583190u:goto L553156;
case 5583201u:goto L553161;
case 5583214u:goto L55316e;
case 5583233u:goto L553181;
case 5583247u:goto L55318f;
case 5583251u:goto L553193;
case 5583262u:goto L55319e;
case 5583289u:goto L5531b9;
case 5583306u:goto L5531ca;
case 5583314u:goto L5531d2;
case 5583324u:goto L5531dc;
case 5583343u:goto L5531ef;
case 5583345u:goto L5531f1;
case 5583363u:goto L553203;
default:goto out_flags;}
L552eb0:steps+=14;
{u32 x=r4,y=(192u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5582518u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(188u+r4),r0,5582525u);
{u32 x=LD(u8,1,(8128144u),5582532u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(200u+r4),5582539u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5582546u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5582547u);r4=p;}
r5=LD(u32,4,(204u+r4),5582548u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5582555u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5582556u);r4=p;}
r7=LD(u32,4,(220u+r4),5582557u);
r6=r2;
if(!zf)goto L5531ef;
L552eec:steps+=3;
{u32 x=r6,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=1u;
if(!(cf|zf))goto L553037;
L552efd:steps+=1;
if(zf)goto L5530b9;
L552f03:steps+=2;
{u32 x=r6,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L553012;
L552f0c:steps+=1;
if(zf)goto L55302a;
L552f12:steps+=3;
r1=r6;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L552f2f;
L552f18:steps+=2;
{u32 x=r1,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L55302a;
L552f21:steps+=2;
{u32 x=r1,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L5530b9;
L552f2a:steps+=1;
goto L5531ef;
L552f2f:steps+=2;
{u32 x=LD(u8,1,(8128128u),5582639u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5531ef;
L552f3c:steps+=4;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5582656u);r4=p;}
ST(u8,1,(8128128u),((r3>>0)&255u),5582657u);
{u32 t=LD(u32,4,(7230532u),5582663u),p=r4-4;ST(u32,4,p,5582669u,5582663u);r4=p;pc=t;goto out;}
L552f4d:steps+=8;
r1=LD(u32,4,(28u+r4),5582669u);
r2=LD(u32,4,(32u+r4),5582673u);
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5582681u);r4=p;}
ST(u32,4,(8128136u),r1,5582682u);
ST(u32,4,(8128140u),r2,5582688u);
ST(u32,4,(52u+r4),148u,5582694u);
{u32 t=LD(u32,4,(7229808u),5582702u),p=r4-4;ST(u32,4,p,5582708u,5582702u);r4=p;pc=t;goto out;}
L552f74:steps+=2;
{u32 x=LD(u32,4,(64u+r4),5582708u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5531ef;
L552f7e:steps+=5;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5582722u);r4=p;}
{u32 x=7384456u,p=r4-4;ST(u32,4,p,x,5582723u);r4=p;}
{u32 x=2147483649u,p=r4-4;ST(u32,4,p,x,5582728u);r4=p;}
{u32 t=LD(u32,4,(7229472u),5582733u),p=r4-4;ST(u32,4,p,5582739u,5582733u);r4=p;pc=t;goto out;}
L552f93:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5531ef;
L552f9b:steps+=13;
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5582751u);r4=p;}
r2=LD(u32,4,(24u+r4),5582752u);
ST(u32,4,(28u+r4),r0,5582756u);
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5582764u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5582769u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5582770u);r4=p;}
{u32 x=7384480u,p=r4-4;ST(u32,4,p,x,5582772u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5582777u);r4=p;}
ST(u32,4,(60u+r4),4u,5582778u);
{u32 t=LD(u32,4,(7229468u),5582786u),p=r4-4;ST(u32,4,p,5582792u,5582786u);r4=p;pc=t;goto out;}
L552fc8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L553002;
L552fcc:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5582796u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L553002;
L552fd2:steps+=2;
{u32 x=7384504u,p=r4-4;ST(u32,4,p,x,5582802u);r4=p;}
{u32 t=LD(u32,4,(7229772u),5582807u),p=r4-4;ST(u32,4,p,5582813u,5582807u);r4=p;pc=t;goto out;}
L552fdd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L553002;
L552fe1:steps+=3;
{u32 x=7384520u,p=r4-4;ST(u32,4,p,x,5582817u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5582822u);r4=p;}
{u32 t=LD(u32,4,(7229788u),5582823u),p=r4-4;ST(u32,4,p,5582829u,5582823u);r4=p;pc=t;goto out;}
L552fed:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5582829u);r4=p;}
ST(u32,4,(8128148u),r0,5582831u);
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5582840u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5582841u);r4=p;}
{u32 x=97u,p=r4-4;ST(u32,4,p,x,5582842u);r4=p;}
{u32 t=LD(u32,4,(7230404u),5582844u),p=r4-4;ST(u32,4,p,5582850u,5582844u);r4=p;pc=t;goto out;}
L553002:steps+=3;
r1=LD(u32,4,(20u+r4),5582850u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5582854u);r4=p;}
{u32 t=LD(u32,4,(7229460u),5582855u),p=r4-4;ST(u32,4,p,5582861u,5582855u);r4=p;pc=t;goto out;}
L55300d:steps+=1;
goto L5531ef;
L553012:steps+=3;
r1=r6;
{u32 x=r1,y=(134u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L55302a;
L55301c:steps+=2;
{u32 x=r1,y=(122u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L5530b9;
L553025:steps+=1;
goto L5531ef;
L55302a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5530b9;
L553032:steps+=1;
goto L5531ef;
L553037:steps+=3;
r2=(4294967022u+r6);
{u32 x=r2,y=(245u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5531ef;
L553049:steps+=2;
r2=LD(u8,1,(5583388u+r2),5582921u);
{pc=LD(u32,4,(5583372u+(r2<<2)),5582928u);if(steps>=X->end)goto out_flags;goto dispatch;}
L553057:steps+=3;
{u32 x=r0,y=(65520u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(61536u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L553071;
L553063:steps+=1;
if(zf)goto L55307c;
L553065:steps+=2;
{u32 x=r0,y=(61504u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L55307c;
L55306c:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L553076;
L553071:steps+=1;
{u32 x=r0,y=(61760u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L553076:steps+=1;
if(!zf)goto L5531ef;
L55307c:steps+=3;
ST(u32,4,(0u+r7),0u,5582972u);
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
goto L5531f1;
L553089:steps+=4;
r0=((r1>>0)&65535u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(LD(u32,4,(8128136u),5582991u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55309f;
L553097:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8128140u),5582999u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5530b0;
L55309f:steps+=3;
{u32 x=LD(u32,4,(8128132u),5583007u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8128132u),z,5583007u);}
ST(u32,4,(8128136u),r0,5583013u);
ST(u32,4,(8128140u),r1,5583018u);
L5530b0:steps+=2;
{u32 x=LD(u32,4,(8128132u),5583024u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5582972u;goto out_flags;}goto L55307c;}
L5530b9:steps+=3;
r0=LD(u32,4,(7893360u),5583033u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5530ce;
L5530c2:steps+=2;
{u32 x=LD(u32,4,(848u+r0),5583042u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5531ef;
L5530ce:steps+=1;
{u32 t=LD(u32,4,(7229568u),5583054u),p=r4-4;ST(u32,4,p,5583060u,5583054u);r4=p;pc=t;goto out;}
L5530d4:steps+=3;
{u32 x=r0,y=(LD(u32,4,(7893392u),5583060u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L553112;
L5530e1:steps+=2;
{u32 x=r6,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5530fa;
L5530e6:steps+=1;
if(zf)goto L5531ef;
L5530ec:steps+=2;
{u32 x=r6,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5531ef;
L5530f5:steps+=2;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L55310c;
L5530fa:steps+=2;
{u32 x=r6,y=(134u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5531ef;
L553106:steps+=1;
{u32 x=r6,y=(512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L55310c:steps+=1;
if(zf)goto L5531ef;
L553112:steps+=2;
{u32 x=LD(u32,4,(8128148u),5583122u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5531dc;
L55311f:steps+=3;
r0=LD(u32,4,(7893360u),5583135u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5531dc;
L55312c:steps+=2;
{u32 x=LD(u8,1,(840u+r0),5583148u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5531dc;
L553139:steps+=3;
r1=LD(u32,4,(876u+r0),5583161u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L553161;
L553143:steps+=2;
{u32 x=LD(u32,4,(88u+r1),5583171u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L553161;
L553149:steps+=6;
r0=r1;
r0=LD(u32,4,(88u+r0),5583179u);
r1=LD(u32,4,(0u+r0),5583182u);
r2=LD(u32,4,(40u+r1),5583184u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5583187u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5583190u,5583188u);r4=p;pc=t;goto out;}
L553156:steps+=2;
r0=LD(u32,4,(7893360u),5583190u);
ST(u8,1,(872u+r0),((r3>>0)&255u),5583195u);
L553161:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5583201u);r4=p;}
ST(u8,1,(8128144u),((r3>>0)&255u),5583202u);
{u32 t=LD(u32,4,(8128148u),5583208u),p=r4-4;ST(u32,4,p,5583214u,5583208u);r4=p;pc=t;goto out;}
L55316e:steps+=5;
r6=LD(u32,4,(7893360u),5583214u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
ST(u8,1,(8128144u),0u,5583224u);
if(zf)goto L55318f;
L553181:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5583233u);r4=p;}
ST(u8,1,(872u+r6),0u,5583235u);
{u32 t=5546272u,p=r4-4;ST(u32,4,p,5583247u,5583242u);r4=p;pc=t;goto out;}
L55318f:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5531b9;
L553193:steps+=3;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5583255u);r4=p;}
{u32 t=LD(u32,4,(7230532u),5583256u),p=r4-4;ST(u32,4,p,5583262u,5583256u);r4=p;pc=t;goto out;}
L55319e:steps+=6;
r2=LD(u32,4,(28u+r4),5583262u);
r0=LD(u32,4,(32u+r4),5583266u);
ST(u32,4,(8128136u),r2,5583270u);
ST(u32,4,(8128140u),r0,5583276u);
ST(u32,4,(8128132u),r7,5583281u);
goto L5531ef;
L5531b9:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5583289u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5583295u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5583296u);r4=p;}
{u32 x=97u,p=r4-4;ST(u32,4,p,x,5583298u);r4=p;}
{u32 t=LD(u32,4,(7230404u),5583300u),p=r4-4;ST(u32,4,p,5583306u,5583300u);r4=p;pc=t;goto out;}
L5531ca:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5583306u);r4=p;}
{u32 t=LD(u32,4,(7229784u),5583308u),p=r4-4;ST(u32,4,p,5583314u,5583308u);r4=p;pc=t;goto out;}
L5531d2:steps+=1;
ST(u32,4,(8128148u),0u,5583314u);
L5531dc:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5583324u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5583326u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5583328u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5583330u);r4=p;}
ST(u8,1,(8128144u),((r3>>0)&255u),5583331u);
{u32 t=LD(u32,4,(7230564u),5583337u),p=r4-4;ST(u32,4,p,5583343u,5583337u);r4=p;pc=t;goto out;}
L5531ef:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L5531f1:steps+=7;
r1=LD(u32,4,(204u+r4),5583345u);
{u32 x=LD(u32,4,r4,5583352u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5583353u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5583354u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5583355u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5583363u,5583358u);r4=p;pc=t;goto out;}
L553203:steps+=2;
{u32 x=r4,y=(192u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5583369u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f553320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5583648u:goto L553320;
case 5583700u:goto L553354;
case 5583705u:goto L553359;
case 5583709u:goto L55335d;
case 5583729u:goto L553371;
case 5583736u:goto L553378;
case 5583757u:goto L55338d;
case 5583763u:goto L553393;
case 5583766u:goto L553396;
case 5583775u:goto L55339f;
case 5583781u:goto L5533a5;
case 5583817u:goto L5533c9;
case 5583821u:goto L5533cd;
case 5583833u:goto L5533d9;
case 5583845u:goto L5533e5;
case 5583854u:goto L5533ee;
case 5583860u:goto L5533f4;
case 5583868u:goto L5533fc;
case 5583882u:goto L55340a;
case 5583890u:goto L553412;
case 5583903u:goto L55341f;
case 5583915u:goto L55342b;
case 5583930u:goto L55343a;
case 5583942u:goto L553446;
case 5583963u:goto L55345b;
case 5583982u:goto L55346e;
case 5583988u:goto L553474;
case 5583996u:goto L55347c;
case 5584008u:goto L553488;
case 5584012u:goto L55348c;
case 5584031u:goto L55349f;
case 5584037u:goto L5534a5;
case 5584056u:goto L5534b8;
case 5584073u:goto L5534c9;
case 5584078u:goto L5534ce;
case 5584091u:goto L5534db;
case 5584104u:goto L5534e8;
case 5584117u:goto L5534f5;
case 5584129u:goto L553501;
case 5584141u:goto L55350d;
case 5584150u:goto L553516;
case 5584164u:goto L553524;
case 5584176u:goto L553530;
case 5584195u:goto L553543;
case 5584201u:goto L553549;
case 5584215u:goto L553557;
case 5584229u:goto L553565;
case 5584237u:goto L55356d;
case 5584246u:goto L553576;
case 5584254u:goto L55357e;
case 5584267u:goto L55358b;
case 5584275u:goto L553593;
case 5584288u:goto L5535a0;
case 5584300u:goto L5535ac;
case 5584312u:goto L5535b8;
case 5584322u:goto L5535c2;
case 5584334u:goto L5535ce;
case 5584346u:goto L5535da;
case 5584357u:goto L5535e5;
case 5584365u:goto L5535ed;
case 5584382u:goto L5535fe;
case 5584391u:goto L553607;
case 5584410u:goto L55361a;
case 5584416u:goto L553620;
case 5584425u:goto L553629;
case 5584434u:goto L553632;
case 5584456u:goto L553648;
case 5584462u:goto L55364e;
case 5584474u:goto L55365a;
case 5584479u:goto L55365f;
case 5584491u:goto L55366b;
case 5584503u:goto L553677;
case 5584516u:goto L553684;
case 5584521u:goto L553689;
case 5584530u:goto L553692;
case 5584535u:goto L553697;
case 5584554u:goto L5536aa;
case 5584560u:goto L5536b0;
case 5584569u:goto L5536b9;
case 5584582u:goto L5536c6;
case 5584595u:goto L5536d3;
case 5584609u:goto L5536e1;
case 5584617u:goto L5536e9;
case 5584626u:goto L5536f2;
case 5584639u:goto L5536ff;
case 5584658u:goto L553712;
case 5584664u:goto L553718;
case 5584672u:goto L553720;
case 5584688u:goto L553730;
case 5584696u:goto L553738;
case 5584715u:goto L55374b;
case 5584721u:goto L553751;
case 5584734u:goto L55375e;
case 5584743u:goto L553767;
case 5584752u:goto L553770;
case 5584760u:goto L553778;
case 5584768u:goto L553780;
case 5584776u:goto L553788;
case 5584785u:goto L553791;
case 5584794u:goto L55379a;
case 5584807u:goto L5537a7;
case 5584829u:goto L5537bd;
case 5584835u:goto L5537c3;
case 5584842u:goto L5537ca;
case 5584847u:goto L5537cf;
case 5584853u:goto L5537d5;
case 5584857u:goto L5537d9;
case 5584889u:goto L5537f9;
case 5584897u:goto L553801;
case 5584900u:goto L553804;
case 5584913u:goto L553811;
case 5584925u:goto L55381d;
case 5584937u:goto L553829;
case 5584951u:goto L553837;
case 5584974u:goto L55384e;
case 5584997u:goto L553865;
case 5585010u:goto L553872;
case 5585032u:goto L553888;
case 5585051u:goto L55389b;
case 5585078u:goto L5538b6;
case 5585090u:goto L5538c2;
case 5585095u:goto L5538c7;
case 5585100u:goto L5538cc;
case 5585105u:goto L5538d1;
case 5585110u:goto L5538d6;
case 5585115u:goto L5538db;
case 5585117u:goto L5538dd;
case 5585122u:goto L5538e2;
case 5585145u:goto L5538f9;
case 5585150u:goto L5538fe;
case 5585173u:goto L553915;
case 5585180u:goto L55391c;
case 5585187u:goto L553923;
case 5585194u:goto L55392a;
case 5585201u:goto L553931;
case 5585215u:goto L55393f;
case 5585223u:goto L553947;
case 5585239u:goto L553957;
case 5585257u:goto L553969;
case 5585276u:goto L55397c;
case 5585281u:goto L553981;
case 5585286u:goto L553986;
case 5585291u:goto L55398b;
case 5585299u:goto L553993;
case 5585304u:goto L553998;
case 5585313u:goto L5539a1;
case 5585325u:goto L5539ad;
case 5585336u:goto L5539b8;
case 5585344u:goto L5539c0;
case 5585349u:goto L5539c5;
case 5585360u:goto L5539d0;
case 5585371u:goto L5539db;
case 5585376u:goto L5539e0;
case 5585382u:goto L5539e6;
case 5585387u:goto L5539eb;
case 5585392u:goto L5539f0;
case 5585400u:goto L5539f8;
case 5585405u:goto L5539fd;
case 5585410u:goto L553a02;
case 5585415u:goto L553a07;
case 5585420u:goto L553a0c;
case 5585429u:goto L553a15;
case 5585431u:goto L553a17;
case 5585438u:goto L553a1e;
case 5585489u:goto L553a51;
case 5585502u:goto L553a5e;
case 5585510u:goto L553a66;
case 5585524u:goto L553a74;
case 5585537u:goto L553a81;
case 5585553u:goto L553a91;
case 5585565u:goto L553a9d;
case 5585636u:goto L553ae4;
case 5585654u:goto L553af6;
case 5585664u:goto L553b00;
case 5585668u:goto L553b04;
case 5585696u:goto L553b20;
case 5585714u:goto L553b32;
case 5585718u:goto L553b36;
case 5585720u:goto L553b38;
case 5585746u:goto L553b52;
case 5585750u:goto L553b56;
case 5585758u:goto L553b5e;
case 5585778u:goto L553b72;
case 5585801u:goto L553b89;
case 5585810u:goto L553b92;
case 5585833u:goto L553ba9;
case 5585845u:goto L553bb5;
case 5585861u:goto L553bc5;
case 5585882u:goto L553bda;
case 5585942u:goto L553c16;
case 5585947u:goto L553c1b;
case 5585954u:goto L553c22;
case 5585964u:goto L553c2c;
case 5585983u:goto L553c3f;
case 5585989u:goto L553c45;
case 5585998u:goto L553c4e;
case 5586010u:goto L553c5a;
case 5586029u:goto L553c6d;
case 5586035u:goto L553c73;
case 5586040u:goto L553c78;
case 5586042u:goto L553c7a;
case 5586056u:goto L553c88;
case 5586073u:goto L553c99;
case 5586090u:goto L553caa;
case 5586096u:goto L553cb0;
case 5586113u:goto L553cc1;
case 5586130u:goto L553cd2;
default:goto out_flags;}
L553320:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5583648u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(388u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5583660u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(384u+r4),r0,5583667u);
r0=LD(u32,4,(7893360u),5583674u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r5),5583681u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5583684u);r4=p;}
r3=LD(u32,4,(8u+r5),5583685u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5583688u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5583689u);r4=p;}
ST(u32,4,(20u+r4),r3,5583690u);
ST(u32,4,(16u+r4),r1,5583694u);
if(zf)goto L553393;
L553354:steps+=1;
{u32 t=5546320u,p=r4-4;ST(u32,4,p,5583705u,5583700u);r4=p;pc=t;goto out;}
L553359:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L553393;
L55335d:steps+=8;
r2=LD(u32,4,(16u+r5),5583709u);
r7=LD(u32,4,(12u+r5),5583712u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5583719u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5583720u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5583721u);r4=p;}
r2=r7;
{u32 t=5582512u,p=r4-4;ST(u32,4,p,5583729u,5583724u);r4=p;pc=t;goto out;}
L553371:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L553396;
L553378:steps+=7;
r0=LD(u32,4,(24u+r4),5583736u);
{u32 x=LD(u32,4,r4,5583740u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5583741u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5583742u);r4+=4;r3=x;}
r1=LD(u32,4,(384u+r4),5583743u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5583757u,5583752u);r4=p;pc=t;goto out;}
L55338d:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5583759u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5583760u);r4+=20;goto out;}
L553393:steps+=1;
r7=LD(u32,4,(12u+r5),5583763u);
L553396:steps+=3;
{u32 x=4294967275u,p=r4-4;ST(u32,4,p,x,5583766u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5583768u);r4=p;}
{u32 t=LD(u32,4,(7230576u),5583769u),p=r4-4;ST(u32,4,p,5583775u,5583769u);r4=p;pc=t;goto out;}
L55339f:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5533cd;
L5533a5:steps+=13;
r2=LD(u32,4,(16u+r4),5583781u);
r0=LD(u32,4,(0u+r6),5583785u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5583791u);r4=p;}
r1=LD(u32,4,(16u+r5),5583792u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5583795u);r4=p;}
r2=LD(u32,4,(392u+r0),5583796u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5583802u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5583803u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5583804u);r4=p;}
r1=r6;
ST(u32,4,(44u+r4),0u,5583807u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5583817u,5583815u);r4=p;pc=t;goto out;}
L5533c9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5583736u;goto out_flags;}goto L553378;}
L5533cd:steps+=2;
{u32 x=r7,y=(261u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L55365f;
L5533d9:steps+=2;
{u32 x=r7,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L55358b;
L5533e5:steps+=2;
{u32 x=r7,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L553549;
L5533ee:steps+=1;
if(zf)goto L553632;
L5533f4:steps+=3;
r0=(4294967294u+r7);
{u32 x=r0,y=(17u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L55341f;
L5533fc:steps+=2;
r0=LD(u8,1,(5586160u+r0),5583868u);
{pc=LD(u32,4,(5586136u+(r0<<2)),5583875u);if(steps>=X->end)goto out_flags;goto dispatch;}
L55340a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L553c7a;
L553412:steps+=3;
{u32 x=LD(u32,4,(16u+r5),5583890u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(1233u+r6),((r1>>0)&255u),5583897u);
L55341f:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(20u+r4),5583905u);
if(zf)goto L553c73;
L55342b:steps+=3;
r1=LD(u32,4,(12u+r5),5583915u);
{u32 x=r1,y=(LD(u32,4,(256u+r6),5583918u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L553c78;
L55343a:steps+=2;
{u32 x=r3,y=(LD(u32,4,(848u+r6),5583930u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L553c78;
L553446:steps+=8;
r0=LD(u32,4,(16u+r4),5583942u);
r1=LD(u32,4,(16u+r5),5583946u);
r2=LD(u32,4,(0u+r6),5583949u);
r2=LD(u32,4,(184u+r2),5583951u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5583957u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5583958u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5583963u,5583961u);r4=p;pc=t;goto out;}
L55345b:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5583965u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5583966u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5583967u);r4+=4;r3=x;}
r1=LD(u32,4,(384u+r4),5583968u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5583982u,5583977u);r4=p;pc=t;goto out;}
L55346e:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5583984u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5583985u);r4+=20;goto out;}
L553474:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L553c7a;
L55347c:steps+=4;
r2=LD(u32,4,(0u+r6),5583996u);
r0=LD(u32,4,(388u+r2),5583998u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5584008u,5584006u);r4=p;pc=t;goto out;}
L553488:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5583903u;goto out_flags;}goto L55341f;}
L55348c:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5584014u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5584015u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5584016u);r4+=4;r3=x;}
r1=LD(u32,4,(384u+r4),5584017u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5584031u,5584026u);r4=p;pc=t;goto out;}
L55349f:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5584033u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5584034u);r4+=20;goto out;}
L5534a5:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5584037u);r4=p;}
r1=(140u+r4);
{u32 x=7384540u,p=r4-4;ST(u32,4,p,x,5584045u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5584050u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5584056u,5584051u);r4=p;pc=t;goto out;}
L5534b8:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(136u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5584066u);r4=p;}
{u32 t=LD(u32,4,(7229856u),5584067u),p=r4-4;ST(u32,4,p,5584073u,5584067u);r4=p;pc=t;goto out;}
L5534c9:steps+=1;
{if(steps>=X->end){pc=5583903u;goto out_flags;}goto L55341f;}
L5534ce:steps+=2;
{u32 x=LD(u8,1,(840u+r6),5584078u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5583903u;goto out_flags;}goto L55341f;}
L5534db:steps+=2;
{u32 x=LD(u8,1,(7893344u),5584091u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5583903u;goto out_flags;}goto L55341f;}
L5534e8:steps+=2;
{u32 x=LD(u8,1,(832u+r6),5584104u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5583903u;goto out_flags;}goto L55341f;}
L5534f5:steps+=4;
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5584121u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5584122u);r4=p;}
{u32 t=LD(u32,4,(7230316u),5584123u),p=r4-4;ST(u32,4,p,5584129u,5584123u);r4=p;pc=t;goto out;}
L553501:steps+=4;
r1=(72u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5584133u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5584134u);r4=p;}
{u32 t=LD(u32,4,(7230396u),5584135u),p=r4-4;ST(u32,4,p,5584141u,5584135u);r4=p;pc=t;goto out;}
L55350d:steps+=2;
{u32 x=LD(u8,1,(1229u+r6),5584141u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L553524;
L553516:steps+=5;
r2=LD(u32,4,(0u+r6),5584150u);
r0=LD(u32,4,(368u+r2),5584152u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5584158u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5584164u,5584162u);r4=p;pc=t;goto out;}
L553524:steps+=4;
r1=(72u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5584168u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5584169u);r4=p;}
{u32 t=LD(u32,4,(7230408u),5584170u),p=r4-4;ST(u32,4,p,5584176u,5584170u);r4=p;pc=t;goto out;}
L553530:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5584178u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5584179u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5584180u);r4+=4;r3=x;}
r1=LD(u32,4,(384u+r4),5584181u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5584195u,5584190u);r4=p;pc=t;goto out;}
L553543:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5584197u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5584198u);r4+=20;goto out;}
L553549:steps+=3;
r0=(4294967275u+r7);
{u32 x=r0,y=(237u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5583903u;goto out_flags;}goto L55341f;}
L553557:steps+=2;
r2=LD(u8,1,(5586204u+r0),5584215u);
{pc=LD(u32,4,(5586180u+(r2<<2)),5584222u);if(steps>=X->end)goto out_flags;goto dispatch;}
L553565:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L553c7a;
L55356d:steps+=2;
{u32 x=LD(u8,1,(1297u+r6),5584237u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55358b;
L553576:steps+=2;
{u32 x=r3,y=(LD(u32,4,(848u+r6),5584246u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55358b;
L55357e:steps+=3;
{u32 x=LD(u32,4,(16u+r5),5584254u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(1230u+r6),((r0>>0)&255u),5584261u);
L55358b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L553c7a;
L553593:steps+=2;
{u32 x=LD(u8,1,(872u+r6),5584275u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5583903u;goto out_flags;}goto L55341f;}
L5535a0:steps+=2;
{u32 x=r7,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5537c3;
L5535ac:steps+=2;
{u32 x=r7,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5537c3;
L5535b8:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r7,y=(257u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5535ce;
L5535c2:steps+=2;
{u32 x=r7,y=(261u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L553801;
L5535ce:steps+=3;
r1=LD(u32,4,(16u+r5),5584334u);
{u32 x=r1,y=(17u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5537ca;
L5535da:steps+=2;
ST(u8,1,(1454u+r6),((r0>>0)&255u),5584346u);
goto L5537d5;
L5535e5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L553c7a;
L5535ed:steps+=7;
r1=LD(u32,4,(16u+r4),5584365u);
r2=LD(u32,4,(16u+r5),5584369u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5584372u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5584373u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5584374u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5584375u);r4=p;}
{u32 t=LD(u32,4,(7230252u),5584376u),p=r4-4;ST(u32,4,p,5584382u,5584376u);r4=p;pc=t;goto out;}
L5535fe:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5584382u);r4=p;}
r7=r0;
{u32 t=5546272u,p=r4-4;ST(u32,4,p,5584391u,5584386u);r4=p;pc=t;goto out;}
L553607:steps+=7;
r0=r7;
{u32 x=LD(u32,4,r4,5584393u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5584394u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5584395u);r4+=4;r3=x;}
r1=LD(u32,4,(384u+r4),5584396u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5584410u,5584405u);r4=p;pc=t;goto out;}
L55361a:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5584412u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5584413u);r4+=20;goto out;}
L553620:steps+=2;
{u32 x=LD(u8,1,(832u+r6),5584416u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L553632;
L553629:steps+=4;
r0=LD(u32,4,(0u+r6),5584425u);
r2=LD(u32,4,(48u+r0),5584427u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5584434u,5584432u);r4=p;pc=t;goto out;}
L553632:steps+=7;
r0=1u;
{u32 x=LD(u32,4,r4,5584439u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5584440u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5584441u);r4+=4;r3=x;}
r1=LD(u32,4,(384u+r4),5584442u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5584456u,5584451u);r4=p;pc=t;goto out;}
L553648:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5584458u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5584459u);r4+=20;goto out;}
L55364e:steps+=4;
r0=LD(u32,4,(0u+r6),5584462u);
r2=LD(u32,4,(168u+r0),5584464u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5584474u,5584472u);r4=p;pc=t;goto out;}
L55365a:steps+=1;
{if(steps>=X->end){pc=5583903u;goto out_flags;}goto L55341f;}
L55365f:steps+=2;
{u32 x=r7,y=(520u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L553751;
L55366b:steps+=2;
{u32 x=r7,y=(512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=5584267u;goto out_flags;}goto L55358b;}
L553677:steps+=3;
r0=r7;
{u32 x=r0,y=(262u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L553718;
L553684:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L553697;
L553689:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=5584267u;goto out_flags;}goto L55358b;}
L553692:steps+=1;
{if(steps>=X->end){pc=5583903u;goto out_flags;}goto L55341f;}
L553697:steps+=5;
r0=LD(u32,4,(16u+r5),5584535u);
{u32 x=r0,y=(65520u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(61808u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,5584548u);
if(!zf)goto L5536d3;
L5536aa:steps+=1;
{u32 t=LD(u32,4,(7229568u),5584554u),p=r4-4;ST(u32,4,p,5584560u,5584554u);r4=p;pc=t;goto out;}
L5536b0:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7893392u),r0,5584562u);
if(zf)goto L5536d3;
L5536b9:steps+=2;
{u32 x=LD(u8,1,(857u+r6),5584569u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L553c2c;
L5536c6:steps+=2;
{u32 x=LD(u8,1,(1275u+r6),5584582u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L553c2c;
L5536d3:steps+=2;
{u32 x=LD(u32,4,(28u+r4),5584595u),y=(61760u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5583903u;goto out_flags;}goto L55341f;}
L5536e1:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L553c7a;
L5536e9:steps+=2;
{u32 x=LD(u8,1,(1275u+r6),5584617u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5536ff;
L5536f2:steps+=2;
{u32 x=LD(u8,1,(836u+r6),5584626u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5583903u;goto out_flags;}goto L55341f;}
L5536ff:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5584641u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5584642u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5584643u);r4+=4;r3=x;}
r1=LD(u32,4,(384u+r4),5584644u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5584658u,5584653u);r4=p;pc=t;goto out;}
L553712:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5584660u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5584661u);r4+=20;goto out;}
L553718:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L553c7a;
L553720:steps+=6;
r1=LD(u32,4,(16u+r5),5584672u);
r0=LD(u32,4,(0u+r6),5584675u);
r2=LD(u32,4,(336u+r0),5584677u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5584683u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5584688u,5584686u);r4=p;pc=t;goto out;}
L553730:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5583903u;goto out_flags;}goto L55341f;}
L553738:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5584698u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5584699u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5584700u);r4+=4;r3=x;}
r1=LD(u32,4,(384u+r4),5584701u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5584715u,5584710u);r4=p;pc=t;goto out;}
L55374b:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5584717u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5584718u);r4+=20;goto out;}
L553751:steps+=3;
r0=r7;
{u32 x=r0,y=(522u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=5584267u;goto out_flags;}goto L55358b;}
L55375e:steps+=2;
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=5584267u;goto out_flags;}goto L55358b;}
L553767:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=5583903u;goto out_flags;}goto L55341f;}
L553770:steps+=3;
r0=LD(u32,4,(16u+r5),5584752u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L553780;
L553778:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5583903u;goto out_flags;}goto L55341f;}
L553780:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L553c7a;
L553788:steps+=2;
{u32 x=LD(u8,1,(857u+r6),5584776u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5537a7;
L553791:steps+=2;
{u32 x=LD(u8,1,(1275u+r6),5584785u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5537a7;
L55379a:steps+=2;
{u32 x=LD(u8,1,(836u+r6),5584794u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5583903u;goto out_flags;}goto L55341f;}
L5537a7:steps+=7;
r0=1112363332u;
{u32 x=LD(u32,4,r4,5584812u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5584813u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5584814u);r4+=4;r3=x;}
r1=LD(u32,4,(384u+r4),5584815u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5584829u,5584824u);r4=p;pc=t;goto out;}
L5537bd:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5584831u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5584832u);r4+=20;goto out;}
L5537c3:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{if(steps>=X->end){pc=5584334u;goto out_flags;}goto L5535ce;}
L5537ca:steps+=2;
{u32 x=r1,y=(18u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5537d5;
L5537cf:steps+=1;
ST(u8,1,(1455u+r6),((r0>>0)&255u),5584847u);
L5537d5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L553804;
L5537d9:steps+=10;
r1=LD(u8,1,(1455u+r6),5584857u);
r2=LD(u8,1,(1454u+r6),5584864u);
r0=LD(u32,4,(0u+r6),5584871u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5584873u);r4=p;}
r1=LD(u32,4,(16u+r5),5584874u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5584877u);r4=p;}
r2=LD(u32,4,(344u+r0),5584878u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5584884u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5584889u,5584887u);r4=p;pc=t;goto out;}
L5537f9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L553c2c;
L553801:steps+=1;
r1=LD(u32,4,(16u+r5),5584897u);
L553804:steps+=2;
{u32 x=LD(u8,1,(1297u+r6),5584900u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L553957;
L553811:steps+=2;
{u32 x=r7,y=(258u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55393f;
L55381d:steps+=3;
r0=(4294967253u+r1);
{u32 x=r0,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L553957;
L553829:steps+=2;
r0=LD(u8,1,(5586512u+r0),5584937u);
{pc=LD(u32,4,(5586444u+(r0<<2)),5584944u);if(steps>=X->end)goto out_flags;goto dispatch;}
L553837:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5584951u;if(X->exec(X->cpu,3,67765993997456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5584951u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5584957u;if(X->exec(X->cpu,17,70239902588368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5584957u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5584963u;if(X->exec(X->cpu,5,67765993997456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5584963u;}LOAD_REGS;LOAD_FLAGS;
goto L553957;
L55384e:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5584974u;if(X->exec(X->cpu,3,67765993997456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5584974u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5584980u;if(X->exec(X->cpu,10,70239902588368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5584980u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5584986u;if(X->exec(X->cpu,5,67765993997456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5584986u;}LOAD_REGS;LOAD_FLAGS;
goto L553957;
L553865:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5584997u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5584997u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5584999u;if(X->exec(X->cpu,5,67765993997456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5584999u;}LOAD_REGS;LOAD_FLAGS;
goto L553957;
L553872:steps+=4;
{u32 x=LD(u8,1,(1176u+r6),5585010u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(1176u+r6),((r1>>0)&255u),5585020u);
{u32 t=LD(u32,4,(7230644u),5585026u),p=r4-4;ST(u32,4,p,5585032u,5585026u);r4=p;pc=t;goto out;}
L553888:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5585032u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5585032u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5585034u;if(X->exec(X->cpu,5,67765993997416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5585034u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(1136u+r6),r0,5585040u);
goto L553957;
L55389b:steps+=5;
r2=LD(u32,4,(1156u+r6),5585051u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(1180u+r6),r2,5585060u);
ST(u8,1,(1185u+r6),1u,5585066u);
goto L553957;
L5538b6:steps+=2;
ST(u8,1,(1184u+r6),1u,5585078u);
goto L553957;
L5538c2:steps+=1;
{u32 t=5580800u,p=r4-4;ST(u32,4,p,5585095u,5585090u);r4=p;pc=t;goto out;}
L5538c7:steps+=1;
goto L553957;
L5538cc:steps+=1;
{u32 t=5581872u,p=r4-4;ST(u32,4,p,5585105u,5585100u);r4=p;pc=t;goto out;}
L5538d1:steps+=1;
goto L553957;
L5538d6:steps+=1;
{u32 t=5582352u,p=r4-4;ST(u32,4,p,5585115u,5585110u);r4=p;pc=t;goto out;}
L5538db:steps+=1;
goto L553957;
L5538dd:steps+=1;
r0=120000u;
L5538e2:steps+=6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5585123u;if(X->exec(X->cpu,21,67697274520660ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5585123u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(1388u+r6),5585129u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(1180u+r6),r1,5585137u);
goto L553957;
L5538f9:steps+=1;
r0=90000u;
L5538fe:steps+=6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5585151u;if(X->exec(X->cpu,21,67697274520660ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5585151u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(1388u+r6),5585157u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(1180u+r6),r2,5585165u);
goto L553957;
L553915:steps+=2;
r0=60000u;
{if(steps>=X->end){pc=5585122u;goto out_flags;}goto L5538e2;}
L55391c:steps+=2;
r0=30000u;
{if(steps>=X->end){pc=5585150u;goto out_flags;}goto L5538fe;}
L553923:steps+=2;
r0=10000u;
{if(steps>=X->end){pc=5585122u;goto out_flags;}goto L5538e2;}
L55392a:steps+=2;
r0=5000u;
{if(steps>=X->end){pc=5585150u;goto out_flags;}goto L5538fe;}
L553931:steps+=3;
r0=LD(u32,4,(1388u+r6),5585201u);
ST(u32,4,(1180u+r6),r0,5585207u);
goto L553957;
L55393f:steps+=2;
{u32 x=r7,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L553957;
L553947:steps+=6;
r2=LD(u32,4,(0u+r6),5585223u);
r0=LD(u32,4,(16u+r5),5585225u);
r2=LD(u32,4,(340u+r2),5585228u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5585234u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5585239u,5585237u);r4=p;pc=t;goto out;}
L553957:steps+=3;
{u32 x=LD(u32,4,(868u+r6),5585239u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(15u+r4),1u,5585246u);
if((cf|zf))goto L553a1e;
L553969:steps+=5;
r0=LD(u32,4,(864u+r6),5585257u);
r7=LD(u32,4,(4u+r0),5585263u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(860u+r6);
if(!zf)goto L553981;
L55397c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5585281u,5585276u);r4=p;pc=t;goto out;}
L553981:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5585281u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55398b;
L553986:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5585291u,5585286u);r4=p;pc=t;goto out;}
L55398b:steps+=3;
r7=LD(u32,4,(12u+r7),5585291u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L553998;
L553993:steps+=1;
ST(u8,1,(15u+r4),0u,5585299u);
L553998:steps+=2;
{u32 x=LD(u32,4,(12u+r5),5585304u),y=(275u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5539ad;
L5539a1:steps+=2;
{u32 x=r7,y=(275u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5583903u;goto out_flags;}goto L55341f;}
L5539ad:steps+=2;
{u32 x=LD(u8,1,(15u+r4),5585325u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L553a66;
L5539b8:steps+=3;
r0=LD(u32,4,(12u+r5),5585336u);
{u32 x=r0,y=(21u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5539c5;
L5539c0:steps+=2;
{u32 x=r0,y=(126u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L553a17;
L5539c5:steps+=3;
r0=LD(u32,4,(4u+r3),5585349u);
r7=LD(u32,4,(0u+r0),5585352u);
r3=(0u+r3);
L5539d0:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),5585362u);
ST(u32,4,(32u+r4),r1,5585365u);
if(zf)goto L5539e0;
L5539db:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5585376u,5585371u);r4=p;pc=t;goto out;}
L5539e0:steps+=2;
{u32 x=r7,y=(LD(u32,4,(32u+r4),5585376u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L553a17;
L5539e6:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5585382u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5539f0;
L5539eb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5585392u,5585387u);r4=p;pc=t;goto out;}
L5539f0:steps+=3;
r0=LD(u32,4,(12u+r7),5585392u);
{u32 x=r0,y=(21u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5539fd;
L5539f8:steps+=2;
{u32 x=r0,y=(126u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L553a02;
L5539fd:steps+=1;
ST(u8,1,(15u+r4),0u,5585405u);
L553a02:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5585410u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L553a0c;
L553a07:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5585420u,5585415u);r4=p;pc=t;goto out;}
L553a0c:steps+=3;
{u32 x=LD(u8,1,(15u+r4),5585420u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),5585425u);
if(!zf){if(steps>=X->end){pc=5585360u;goto out_flags;}goto L5539d0;}
L553a15:steps+=1;
goto L553a66;
L553a17:steps+=2;
{u32 x=LD(u8,1,(15u+r4),5585431u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L553a66;
L553a1e:steps+=15;
r0=LD(u32,4,(12u+r5),5585438u);
r1=LD(u32,4,(16u+r4),5585441u);
r7=LD(u32,4,(864u+r6),5585445u);
r2=LD(u32,4,(20u+r4),5585451u);
ST(u32,4,(48u+r4),r0,5585455u);
r0=(44u+r4);
ST(u32,4,(56u+r4),r1,5585463u);
r1=LD(u32,4,(4u+r7),5585467u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5585470u);r4=p;}
ST(u32,4,(48u+r4),r2,5585471u);
r2=LD(u32,4,(16u+r5),5585475u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5585478u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5585479u);r4=p;}
ST(u32,4,(64u+r4),r2,5585480u);
{u32 t=5631072u,p=r4-4;ST(u32,4,p,5585489u,5585484u);r4=p;pc=t;goto out;}
L553a51:steps+=3;
r1=(860u+r6);
r3=r0;
{u32 t=5631136u,p=r4-4;ST(u32,4,p,5585502u,5585497u);r4=p;pc=t;goto out;}
L553a5e:steps+=3;
ST(u32,4,(4u+r7),r3,5585502u);
r2=LD(u32,4,(4u+r3),5585505u);
ST(u32,4,(0u+r2),r3,5585508u);
L553a66:steps+=3;
r0=LD(u32,4,(12u+r5),5585510u);
{u32 x=r0,y=(532u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L553b89;
L553a74:steps+=2;
{u32 x=LD(u8,1,(1496u+r6),5585524u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5583903u;goto out_flags;}goto L55341f;}
L553a81:steps+=5;
r7=LD(u32,4,(20u+r4),5585537u);
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5585545u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5585546u);r4=p;}
{u32 t=LD(u32,4,(7230412u),5585547u),p=r4-4;ST(u32,4,p,5585553u,5585547u);r4=p;pc=t;goto out;}
L553a91:steps+=4;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5585557u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5585558u);r4=p;}
{u32 t=LD(u32,4,(7230316u),5585559u),p=r4-4;ST(u32,4,p,5585565u,5585559u);r4=p;pc=t;goto out;}
L553a9d:steps+=21;
r0=LD(u32,4,(16u+r4),5585565u);
r2=LD(u32,4,(8u+r0),5585569u);
{u32 x=r2,y=(LD(u32,4,(0u+r0),5585572u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(36u+r4),5585574u);
{u32 x=r2,y=(LD(u32,4,(52u+r4),5585578u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(40u+r4),5585582u);
{u32 x=r2,y=(LD(u32,4,(44u+r4),5585586u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=LD(u32,4,(48u+r4),5585592u);
{u32 x=r2,y=(LD(u32,4,(4u+r0),5585596u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(36u+r4),r7,5585599u);
{u32 x=r2,y=(LD(u32,4,(56u+r4),5585603u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(12u+r0),5585607u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(1520u+r6),5585610u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5585622u;if(X->exec(X->cpu,21,67697274521076ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5585622u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(40u+r4),r1,5585628u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L553af6;
L553ae4:steps+=5;
r0=LD(u32,4,(1520u+r6),5585636u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5585646u;if(X->exec(X->cpu,21,67697274521076ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5585646u;}LOAD_REGS;LOAD_FLAGS;
r7=r0;
L553af6:steps+=3;
r3=LD(u32,4,(7230276u),5585654u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5585660u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5585664u,5585662u);r4=p;pc=t;goto out;}
L553b00:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L553b32;
L553b04:steps+=8;
r0=LD(u32,4,(1520u+r6),5585668u);
r1=LD(u32,4,(40u+r4),5585674u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5585682u;if(X->exec(X->cpu,21,67697274521076ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5585682u;}LOAD_REGS;LOAD_FLAGS;
r3=LD(u32,4,(36u+r4),5585688u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L553b38;
L553b20:steps+=5;
r0=LD(u32,4,(1520u+r6),5585696u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5585706u;if(X->exec(X->cpu,21,67697274521076ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5585706u;}LOAD_REGS;LOAD_FLAGS;
goto L553b36;
L553b32:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5585714u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5585718u,5585716u);r4=p;pc=t;goto out;}
L553b36:steps+=1;
r3=r0;
L553b38:steps+=7;
r0=LD(u32,4,(1524u+r6),5585720u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5585730u;if(X->exec(X->cpu,21,67697274521072ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5585730u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5585736u);r4=p;}
r7=r0;
{u32 t=LD(u32,4,(7230276u),5585740u),p=r4-4;ST(u32,4,p,5585746u,5585740u);r4=p;pc=t;goto out;}
L553b52:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L553b72;
L553b56:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5585750u);r4=p;}
{u32 t=LD(u32,4,(7230276u),5585752u),p=r4-4;ST(u32,4,p,5585758u,5585752u);r4=p;pc=t;goto out;}
L553b5e:steps+=6;
r7=r0;
r0=LD(u32,4,(1520u+r6),5585760u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5585770u;if(X->exec(X->cpu,21,67697274521076ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5585770u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
L553b72:steps+=6;
{u32 x=r3,y=(LD(u32,4,(36u+r4),5585778u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(16u+r4),5585782u);
{u32 x=r7,y=(LD(u32,4,(40u+r4),5585786u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(8u+r0),5585790u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,5585790u);}
{u32 x=LD(u32,4,(12u+r0),5585793u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r0),z,5585793u);}
{if(steps>=X->end){pc=5583903u;goto out_flags;}goto L55341f;}
L553b89:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L553c1b;
L553b92:steps+=6;
r0=LD(u32,4,(16u+r5),5585810u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(1232u+r6),((r1>>0)&255u),5585821u);
if(!zf){if(steps>=X->end){pc=5583903u;goto out_flags;}goto L55341f;}
L553ba9:steps+=2;
{u32 x=LD(u8,1,(1496u+r6),5585833u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5583903u;goto out_flags;}goto L55341f;}
L553bb5:steps+=5;
r7=LD(u32,4,(20u+r4),5585845u);
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5585853u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5585854u);r4=p;}
{u32 t=LD(u32,4,(7230316u),5585855u),p=r4-4;ST(u32,4,p,5585861u,5585855u);r4=p;pc=t;goto out;}
L553bc5:steps+=6;
r0=LD(u32,4,(56u+r4),5585861u);
r1=LD(u32,4,(52u+r4),5585865u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5585869u);r4=p;}
r0=LD(u32,4,(876u+r6),5585870u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5585876u);r4=p;}
{u32 t=4989248u,p=r4-4;ST(u32,4,p,5585882u,5585877u);r4=p;pc=t;goto out;}
L553bda:steps+=16;
r0=LD(u32,4,(876u+r6),5585882u);
r1=LD(u32,4,(800u+r6),5585888u);
r2=LD(u32,4,(176u+r0),5585894u);
{u32 x=r0,y=(176u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(204u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,5585911u);
r2=LD(u32,4,(4u+r0),5585913u);
ST(u32,4,(4u+r1),r2,5585916u);
r2=LD(u32,4,(8u+r0),5585919u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5585922u);r4=p;}
ST(u32,4,(8u+r1),r2,5585924u);
r0=LD(u32,4,(12u+r0),5585927u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5585930u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5585932u);r4=p;}
ST(u32,4,(12u+r1),r0,5585933u);
{u32 t=LD(u32,4,(7230448u),5585936u),p=r4-4;ST(u32,4,p,5585942u,5585936u);r4=p;pc=t;goto out;}
L553c16:steps+=1;
{if(steps>=X->end){pc=5583903u;goto out_flags;}goto L55341f;}
L553c1b:steps+=2;
{u32 x=r0,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L553c45;
L553c22:steps+=2;
{u32 x=LD(u32,4,(16u+r5),5585954u),y=(115u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5583903u;goto out_flags;}goto L55341f;}
L553c2c:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5585966u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5585967u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5585968u);r4+=4;r3=x;}
r1=LD(u32,4,(384u+r4),5585969u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5585983u,5585978u);r4=p;pc=t;goto out;}
L553c3f:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5585985u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5585986u);r4+=20;goto out;}
L553c45:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5583903u;goto out_flags;}goto L55341f;}
L553c4e:steps+=4;
r2=LD(u32,4,(0u+r6),5585998u);
r0=LD(u32,4,(348u+r2),5586000u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5586010u,5586008u);r4=p;pc=t;goto out;}
L553c5a:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5586012u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5586013u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5586014u);r4+=4;r3=x;}
r1=LD(u32,4,(384u+r4),5586015u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5586029u,5586024u);r4=p;pc=t;goto out;}
L553c6d:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5586031u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5586032u);r4+=20;goto out;}
L553c73:steps+=2;
r7=LD(u32,4,(12u+r5),5586035u);
goto L553c7a;
L553c78:steps+=1;
r7=r1;
L553c7a:steps+=3;
r0=LD(u32,4,(7893360u),5586042u);
{u32 x=LD(u8,1,(1283u+r0),5586047u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L553cb0;
L553c88:steps+=7;
r1=LD(u32,4,(16u+r4),5586056u);
r2=LD(u32,4,(16u+r5),5586060u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5586063u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5586064u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5586065u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5586066u);r4=p;}
{u32 t=LD(u32,4,(7230232u),5586067u),p=r4-4;ST(u32,4,p,5586073u,5586067u);r4=p;pc=t;goto out;}
L553c99:steps+=6;
{u32 x=LD(u32,4,r4,5586073u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5586074u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5586075u);r4+=4;r3=x;}
r1=LD(u32,4,(384u+r4),5586076u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5586090u,5586085u);r4=p;pc=t;goto out;}
L553caa:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5586092u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5586093u);r4+=20;goto out;}
L553cb0:steps+=7;
r0=LD(u32,4,(16u+r4),5586096u);
r1=LD(u32,4,(16u+r5),5586100u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5586103u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5586104u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5586105u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5586106u);r4=p;}
{u32 t=LD(u32,4,(7230252u),5586107u),p=r4-4;ST(u32,4,p,5586113u,5586107u);r4=p;pc=t;goto out;}
L553cc1:steps+=6;
r1=LD(u32,4,(396u+r4),5586113u);
{u32 x=LD(u32,4,r4,5586120u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5586121u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5586122u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5586130u,5586125u);r4=p;pc=t;goto out;}
L553cd2:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5586132u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5586133u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f553ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5586592u:goto L553ea0;
case 5586606u:goto L553eae;
case 5586619u:goto L553ebb;
case 5586623u:goto L553ebf;
case 5586649u:goto L553ed9;
case 5586656u:goto L553ee0;
case 5586671u:goto L553eef;
case 5586684u:goto L553efc;
case 5586697u:goto L553f09;
case 5586704u:goto L553f10;
case 5586709u:goto L553f15;
case 5586734u:goto L553f2e;
default:goto out_flags;}
L553ea0:steps+=6;
r0=LD(u32,4,(4u+r4),5586592u);
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5586601u);r4=p;}
r6=r1;
if(!zf)goto L553f10;
L553eae:steps+=3;
r0=LD(u32,4,(848u+r6),5586606u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5586612u);r4=p;}
{u32 t=LD(u32,4,(7230432u),5586613u),p=r4-4;ST(u32,4,p,5586619u,5586613u);r4=p;pc=t;goto out;}
L553ebb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L553f2e;
L553ebf:steps+=6;
r2=LD(u32,4,(848u+r6),5586623u);
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5586633u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5586634u);r4=p;}
ST(u32,4,(12u+r4),44u,5586635u);
{u32 t=LD(u32,4,(7230488u),5586643u),p=r4-4;ST(u32,4,p,5586649u,5586643u);r4=p;pc=t;goto out;}
L553ed9:steps+=2;
{u32 x=LD(u32,4,(12u+r4),5586649u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L553eef;
L553ee0:steps+=4;
r0=LD(u32,4,(848u+r6),5586656u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,5586662u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5586664u);r4=p;}
{u32 t=LD(u32,4,(7230264u),5586665u),p=r4-4;ST(u32,4,p,5586671u,5586665u);r4=p;pc=t;goto out;}
L553eef:steps+=3;
r1=LD(u32,4,(848u+r6),5586671u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5586677u);r4=p;}
{u32 t=LD(u32,4,(7230512u),5586678u),p=r4-4;ST(u32,4,p,5586684u,5586678u);r4=p;pc=t;goto out;}
L553efc:steps+=3;
r2=LD(u32,4,(848u+r6),5586684u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5586690u);r4=p;}
{u32 t=LD(u32,4,(7230508u),5586691u),p=r4-4;ST(u32,4,p,5586697u,5586691u);r4=p;pc=t;goto out;}
L553f09:steps+=3;
{u32 x=LD(u32,4,r4,5586697u);r4+=4;r6=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5586701u);r4+=12;goto out;}
L553f10:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L553f2e;
L553f15:steps+=7;
r0=LD(u32,4,(848u+r6),5586709u);
r1=LD(u32,4,(56u+r4),5586715u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5586719u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5586721u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5586722u);r4=p;}
{u32 x=65535u,p=r4-4;ST(u32,4,p,x,5586723u);r4=p;}
{u32 t=LD(u32,4,(7230564u),5586728u),p=r4-4;ST(u32,4,p,5586734u,5586728u);r4=p;pc=t;goto out;}
L553f2e:steps+=3;
{u32 x=LD(u32,4,r4,5586734u);r4+=4;r6=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5586738u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f553f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5586752u:goto L553f40;
case 5586761u:goto L553f49;
case 5586770u:goto L553f52;
case 5586774u:goto L553f56;
case 5586776u:goto L553f58;
case 5586784u:goto L553f60;
case 5586794u:goto L553f6a;
case 5586803u:goto L553f73;
case 5586817u:goto L553f81;
case 5586828u:goto L553f8c;
case 5586840u:goto L553f98;
case 5586849u:goto L553fa1;
case 5586863u:goto L553faf;
case 5586875u:goto L553fbb;
case 5586887u:goto L553fc7;
case 5586893u:goto L553fcd;
case 5586904u:goto L553fd8;
case 5586905u:goto L553fd9;
default:goto out_flags;}
L553f40:steps+=2;
{u32 x=LD(u8,1,(1230u+r6),5586752u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L553f56;
L553f49:steps+=2;
{u32 x=LD(u8,1,(1231u+r6),5586761u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L553f56;
L553f52:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L553f58;
L553f56:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L553f58:steps+=2;
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(1234u+r6),5586776u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L553fd9;
L553f60:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(1234u+r6),((r0>>0)&255u),5586786u);
if(zf)goto L553f98;
L553f6a:steps+=2;
{u32 x=LD(u8,1,(1073u+r6),5586794u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L553f81;
L553f73:steps+=5;
r0=LD(u32,4,(0u+r6),5586803u);
r2=LD(u32,4,(252u+r0),5586805u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5586811u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5586817u,5586815u);r4=p;pc=t;goto out;}
L553f81:steps+=2;
r0=LD(u32,4,(800u+r6),5586817u);
{u32 t=5260128u,p=r4-4;ST(u32,4,p,5586828u,5586823u);r4=p;pc=t;goto out;}
L553f8c:steps+=4;
r0=LD(u32,4,(0u+r6),5586828u);
r2=LD(u32,4,(328u+r0),5586830u);
r1=r6;
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
L553f98:steps+=2;
{u32 x=LD(u8,1,(1073u+r6),5586840u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L553faf;
L553fa1:steps+=5;
r0=LD(u32,4,(0u+r6),5586849u);
r2=LD(u32,4,(248u+r0),5586851u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5586857u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5586863u,5586861u);r4=p;pc=t;goto out;}
L553faf:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5586863u);r4=p;}
r7=LD(u32,4,(800u+r6),5586864u);
{u32 t=5260176u,p=r4-4;ST(u32,4,p,5586875u,5586870u);r4=p;pc=t;goto out;}
L553fbb:steps+=4;
r0=LD(u32,4,(0u+r6),5586875u);
r2=LD(u32,4,(332u+r0),5586877u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5586887u,5586885u);r4=p;pc=t;goto out;}
L553fc7:steps+=1;
{u32 t=LD(u32,4,(7230516u),5586887u),p=r4-4;ST(u32,4,p,5586893u,5586887u);r4=p;pc=t;goto out;}
L553fcd:steps+=2;
r7=LD(u32,4,(800u+r6),5586893u);
{u32 t=5258368u,p=r4-4;ST(u32,4,p,5586904u,5586899u);r4=p;pc=t;goto out;}
L553fd8:steps+=1;
{u32 x=LD(u32,4,r4,5586904u);r4+=4;r7=x;}
L553fd9:steps+=1;
{pc=LD(u32,4,r4,5586905u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f553fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5586912u:goto L553fe0;
case 5586922u:goto L553fea;
case 5586928u:goto L553ff0;
case 5586951u:goto L554007;
case 5586952u:goto L554008;
default:goto out_flags;}
L553fe0:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(800u+r1),5586914u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L554008;
L553fea:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5586924u);r4=p;}
r1=(0u+r1);
L553ff0:steps+=5;
r6=LD(u32,4,(800u+r1),5586928u);
ST(u8,1,(244u+r0+(r6<<0)),((r2>>0)&255u),5586934u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5586928u;goto out_flags;}goto L553ff0;}
L554007:steps+=1;
{u32 x=LD(u32,4,r4,5586951u);r4+=4;r6=x;}
L554008:steps+=3;
ST(u8,1,(1455u+r1),((r2>>0)&255u),5586952u);
ST(u8,1,(1454u+r1),((r2>>0)&255u),5586958u);
{pc=LD(u32,4,r4,5586964u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f554020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5586976u:goto L554020;
case 5586994u:goto L554032;
case 5587008u:goto L554040;
case 5587017u:goto L554049;
case 5587033u:goto L554059;
case 5587042u:goto L554062;
case 5587066u:goto L55407a;
case 5587092u:goto L554094;
default:goto out_flags;}
L554020:steps+=5;
r0=LD(u32,4,(1156u+r7),5586976u);
{u32 x=r0,y=(LD(u32,4,(1400u+r7),5586982u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5586988u);r4=p;}
{u32 x=r0,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L55407a;
L554032:steps+=2;
r6=(1356u+r7);
goto L554040;
L554040:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5587008u);r4=p;}
{u32 x=15u,p=r4-4;ST(u32,4,p,x,5587010u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5587017u,5587012u);r4=p;pc=t;goto out;}
L554049:steps+=4;
{u32 x=LD(u32,4,(1400u+r7),5587017u),y=(15u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1400u+r7),z,5587017u);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5587024u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5587026u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5587033u,5587028u);r4=p;pc=t;goto out;}
L554059:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5587033u);r4=p;}
{u32 x=31u,p=r4-4;ST(u32,4,p,x,5587035u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5587042u,5587037u);r4=p;pc=t;goto out;}
L554062:steps+=5;
{u32 x=LD(u32,4,(1412u+r7),5587042u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1412u+r7),z,5587042u);}
r1=LD(u32,4,(1156u+r7),5587049u);
{u32 x=r1,y=(LD(u32,4,(1400u+r7),5587055u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5587008u;goto out_flags;}goto L554040;}
L55407a:steps+=6;
r2=LD(u32,4,(1156u+r7),5587066u);
{u32 x=r2,y=(LD(u32,4,(1400u+r7),5587072u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5587078u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5587080u);r4=p;}
r6=(1356u+r7);
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5587092u,5587087u);r4=p;pc=t;goto out;}
L554094:steps+=5;
r0=LD(u32,4,(1156u+r7),5587092u);
{u32 x=LD(u32,4,(1412u+r7),5587098u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1412u+r7),z,5587098u);}
ST(u32,4,(1400u+r7),r0,5587105u);
{u32 x=LD(u32,4,r4,5587111u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5587112u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5540b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5587120u:goto L5540b0;
case 5587129u:goto L5540b9;
case 5587157u:goto L5540d5;
case 5587172u:goto L5540e4;
case 5587190u:goto L5540f6;
case 5587194u:goto L5540fa;
case 5587196u:goto L5540fc;
case 5587201u:goto L554101;
case 5587222u:goto L554116;
default:goto out_flags;}
L5540b0:steps+=2;
{u32 x=LD(u8,1,(1404u+r7),5587120u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L554116;
L5540b9:steps+=7;
r0=LD(u32,4,(1380u+r7),5587129u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5587135u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5587136u);r4=p;}
r6=(1356u+r7);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5587144u);r4=p;}
ST(u32,4,(1416u+r7),r0,5587146u);
{u32 t=5679248u,p=r4-4;ST(u32,4,p,5587157u,5587152u);r4=p;pc=t;goto out;}
L5540d5:steps+=4;
{u32 x=LD(u32,4,(1400u+r7),5587157u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1400u+r7),z,5587157u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5587163u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5587165u);r4=p;}
{u32 t=5679248u,p=r4-4;ST(u32,4,p,5587172u,5587167u);r4=p;pc=t;goto out;}
L5540e4:steps+=6;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(1405u+r7),((r0>>0)&255u),5587180u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5587186u);r4=p;}
if(zf)goto L5540fa;
L5540f6:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5587190u);r4=p;}
goto L5540fc;
L5540fa:steps+=1;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5587194u);r4=p;}
L5540fc:steps+=1;
{u32 t=5679248u,p=r4-4;ST(u32,4,p,5587201u,5587196u);r4=p;pc=t;goto out;}
L554101:steps+=4;
{u32 x=LD(u32,4,(1412u+r7),5587201u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1412u+r7),z,5587201u);}
ST(u32,4,(1408u+r7),r0,5587208u);
ST(u8,1,(1404u+r7),0u,5587214u);
{u32 x=LD(u32,4,r4,5587221u);r4+=4;r6=x;}
L554116:steps+=5;
r1=LD(u32,4,(1156u+r7),5587222u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(1400u+r7),5587230u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{pc=LD(u32,4,r4,5587239u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f554130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5587248u:goto L554130;
case 5587269u:goto L554145;
case 5587282u:goto L554152;
case 5587300u:goto L554164;
case 5587313u:goto L554171;
case 5587321u:goto L554179;
case 5587328u:goto L554180;
case 5587336u:goto L554188;
case 5587362u:goto L5541a2;
case 5587367u:goto L5541a7;
case 5587376u:goto L5541b0;
case 5587384u:goto L5541b8;
case 5587398u:goto L5541c6;
case 5587402u:goto L5541ca;
case 5587428u:goto L5541e4;
case 5587433u:goto L5541e9;
case 5587458u:goto L554202;
case 5587463u:goto L554207;
case 5587472u:goto L554210;
case 5587483u:goto L55421b;
case 5587520u:goto L554240;
case 5587525u:goto L554245;
case 5587534u:goto L55424e;
case 5587548u:goto L55425c;
case 5587557u:goto L554265;
case 5587572u:goto L554274;
case 5587597u:goto L55428d;
case 5587602u:goto L554292;
case 5587611u:goto L55429b;
case 5587629u:goto L5542ad;
case 5587638u:goto L5542b6;
case 5587647u:goto L5542bf;
case 5587660u:goto L5542cc;
case 5587673u:goto L5542d9;
case 5587686u:goto L5542e6;
case 5587706u:goto L5542fa;
case 5587711u:goto L5542ff;
case 5587716u:goto L554304;
case 5587725u:goto L55430d;
case 5587733u:goto L554315;
case 5587750u:goto L554326;
case 5587758u:goto L55432e;
case 5587765u:goto L554335;
case 5587770u:goto L55433a;
case 5587778u:goto L554342;
case 5587791u:goto L55434f;
case 5587798u:goto L554356;
case 5587803u:goto L55435b;
case 5587812u:goto L554364;
case 5587824u:goto L554370;
case 5587829u:goto L554375;
case 5587838u:goto L55437e;
case 5587851u:goto L55438b;
case 5587856u:goto L554390;
case 5587865u:goto L554399;
case 5587878u:goto L5543a6;
case 5587883u:goto L5543ab;
case 5587892u:goto L5543b4;
case 5587909u:goto L5543c5;
case 5587922u:goto L5543d2;
case 5587924u:goto L5543d4;
case 5587937u:goto L5543e1;
case 5587939u:goto L5543e3;
case 5587956u:goto L5543f4;
case 5587958u:goto L5543f6;
case 5587969u:goto L554401;
case 5587986u:goto L554412;
case 5587988u:goto L554414;
case 5587997u:goto L55441d;
case 5588002u:goto L554422;
case 5588013u:goto L55442d;
case 5588022u:goto L554436;
case 5588035u:goto L554443;
default:goto out_flags;}
L554130:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5587248u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5587249u);r4=p;}
r5=LD(u32,4,(12u+r4),5587250u);
{u32 x=LD(u8,1,(1297u+r5),5587254u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5587261u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5587262u);r4=p;}
if(zf)goto L554443;
L554145:steps+=2;
{u32 x=LD(u8,1,(833u+r5),5587269u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L554443;
L554152:steps+=3;
r0=LD(u32,4,(1156u+r5),5587282u);
{u32 x=r0,y=(LD(u32,4,(1400u+r5),5587288u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L554443;
L554164:steps+=3;
r6=(1356u+r5);
r0=r6;
{u32 t=5679840u,p=r4-4;ST(u32,4,p,5587313u,5587308u);r4=p;pc=t;goto out;}
L554171:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L554443;
L554179:steps+=2;
r7=r5;
{u32 t=5587120u,p=r4-4;ST(u32,4,p,5587328u,5587323u);r4=p;pc=t;goto out;}
L554180:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L554436;
L554188:steps+=4;
{u32 x=LD(u8,1,(1405u+r5),5587336u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(1408u+r5),5587343u);
ST(u8,1,(1404u+r5),1u,5587349u);
if(zf)goto L554245;
L5541a2:steps+=2;
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L554207;
L5541a7:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L554436;
L5541b0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5587376u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5587377u);r4=p;}
{u32 t=5679248u,p=r4-4;ST(u32,4,p,5587384u,5587379u);r4=p;pc=t;goto out;}
L5541b8:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5587384u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5587388u);r4=p;}
r3=(r3&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 t=5679248u,p=r4-4;ST(u32,4,p,5587398u,5587393u);r4=p;pc=t;goto out;}
L5541c6:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5541e9;
L5541ca:steps+=6;
r1=LD(u32,4,(1392u+r5),5587402u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5587408u);r4=p;}
r1=LD(u32,4,(800u+r5),5587409u);
r3=r0;
r0=LD(u32,4,(1396u+r5),5587417u);
{u32 t=5261568u,p=r4-4;ST(u32,4,p,5587428u,5587423u);r4=p;pc=t;goto out;}
L5541e4:steps+=1;
goto L554436;
L5541e9:steps+=6;
r2=LD(u32,4,(1392u+r5),5587433u);
r3=LD(u32,4,(1396u+r5),5587439u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5587445u);r4=p;}
r0=LD(u32,4,(800u+r5),5587446u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5587452u);r4=p;}
{u32 t=5261392u,p=r4-4;ST(u32,4,p,5587458u,5587453u);r4=p;pc=t;goto out;}
L554202:steps+=1;
goto L554436;
L554207:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5587463u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5587465u);r4=p;}
{u32 t=5679248u,p=r4-4;ST(u32,4,p,5587472u,5587467u);r4=p;pc=t;goto out;}
L554210:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5587472u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5587474u);r4=p;}
r7=r0;
{u32 t=5679248u,p=r4-4;ST(u32,4,p,5587483u,5587478u);r4=p;pc=t;goto out;}
L55421b:steps+=7;
{u32 x=LD(u32,4,(1392u+r5),5587483u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1392u+r5),z,5587483u);}
r2=LD(u32,4,(1392u+r5),5587489u);
{u32 x=LD(u32,4,(1396u+r5),5587495u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1396u+r5),z,5587495u);}
r1=LD(u32,4,(1396u+r5),5587501u);
r0=r2;
r2=LD(u32,4,(800u+r5),5587509u);
{u32 t=5261840u,p=r4-4;ST(u32,4,p,5587520u,5587515u);r4=p;pc=t;goto out;}
L554240:steps+=1;
goto L554436;
L554245:steps+=2;
{u32 x=r0,y=(23u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L554436;
L55424e:steps+=2;
r0=LD(u8,1,(5588096u+r0),5587534u);
{pc=LD(u32,4,(5588044u+(r0<<2)),5587541u);if(steps>=X->end)goto out_flags;goto dispatch;}
L55425c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5587548u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5587550u);r4=p;}
{u32 t=5679248u,p=r4-4;ST(u32,4,p,5587557u,5587552u);r4=p;pc=t;goto out;}
L554265:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5587557u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5587559u);r4=p;}
ST(u32,4,(1392u+r5),r0,5587561u);
{u32 t=5679248u,p=r4-4;ST(u32,4,p,5587572u,5587567u);r4=p;pc=t;goto out;}
L554274:steps+=5;
r2=LD(u32,4,(800u+r5),5587572u);
ST(u32,4,(1396u+r5),r0,5587578u);
r1=r0;
r0=LD(u32,4,(1392u+r5),5587586u);
{u32 t=5261840u,p=r4-4;ST(u32,4,p,5587597u,5587592u);r4=p;pc=t;goto out;}
L55428d:steps+=1;
goto L554436;
L554292:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5587602u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5587604u);r4=p;}
{u32 t=5679248u,p=r4-4;ST(u32,4,p,5587611u,5587606u);r4=p;pc=t;goto out;}
L55429b:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r6=r5;
ST(u8,1,(1230u+r5),((r1>>0)&255u),5587618u);
{u32 t=5586752u,p=r4-4;ST(u32,4,p,5587629u,5587624u);r4=p;pc=t;goto out;}
L5542ad:steps+=2;
{u32 x=LD(u8,1,(1230u+r5),5587629u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5542cc;
L5542b6:steps+=2;
{u32 x=LD(u8,1,(835u+r5),5587638u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5542cc;
L5542bf:steps+=4;
r1=LD(u32,4,(800u+r5),5587647u);
r2=LD(u32,4,(0u+r1),5587653u);
r0=LD(u32,4,(40u+r2),5587655u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5587660u,5587658u);r4=p;pc=t;goto out;}
L5542cc:steps+=2;
{u32 x=LD(u8,1,(1004u+r5),5587660u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L554436;
L5542d9:steps+=2;
{u32 x=LD(u8,1,(1230u+r5),5587673u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L554436;
L5542e6:steps+=6;
r2=LD(u32,4,(0u+r5),5587686u);
r2=LD(u32,4,(144u+r2),5587689u);
r0=(1008u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5587701u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5587706u,5587704u);r4=p;pc=t;goto out;}
L5542fa:steps+=1;
goto L554436;
L5542ff:steps+=1;
{u32 t=5679472u,p=r4-4;ST(u32,4,p,5587716u,5587711u);r4=p;pc=t;goto out;}
L554304:steps+=2;
{u32 x=LD(u8,1,(833u+r5),5587716u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55434f;
L55430d:steps+=2;
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(1231u+r5),5587725u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55434f;
L554315:steps+=6;
ST(u8,1,(1231u+r5),((r0>>0)&255u),5587733u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r5),5587741u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5587744u);r4=p;}
r1=r5;
if(zf)goto L55433a;
L554326:steps+=2;
r2=LD(u32,4,(248u+r0),5587750u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5587758u,5587756u);r4=p;pc=t;goto out;}
L55432e:steps+=2;
r6=r5;
{u32 t=5586752u,p=r4-4;ST(u32,4,p,5587765u,5587760u);r4=p;pc=t;goto out;}
L554335:steps+=1;
goto L554436;
L55433a:steps+=2;
r2=LD(u32,4,(252u+r0),5587770u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5587778u,5587776u);r4=p;pc=t;goto out;}
L554342:steps+=4;
r1=LD(u32,4,(800u+r5),5587778u);
r0=LD(u32,4,(0u+r1),5587784u);
r2=LD(u32,4,(40u+r0),5587786u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5587791u,5587789u);r4=p;pc=t;goto out;}
L55434f:steps+=2;
r6=r5;
{u32 t=5586752u,p=r4-4;ST(u32,4,p,5587798u,5587793u);r4=p;pc=t;goto out;}
L554356:steps+=1;
goto L554436;
L55435b:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5587803u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5587805u);r4=p;}
{u32 t=5679248u,p=r4-4;ST(u32,4,p,5587812u,5587807u);r4=p;pc=t;goto out;}
L554364:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5587812u);r4=p;}
r0=LD(u32,4,(800u+r5),5587813u);
{u32 t=5262176u,p=r4-4;ST(u32,4,p,5587824u,5587819u);r4=p;pc=t;goto out;}
L554370:steps+=1;
goto L554436;
L554375:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5587829u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5587831u);r4=p;}
{u32 t=5679248u,p=r4-4;ST(u32,4,p,5587838u,5587833u);r4=p;pc=t;goto out;}
L55437e:steps+=3;
r1=r0;
r0=LD(u32,4,(800u+r5),5587840u);
{u32 t=5262288u,p=r4-4;ST(u32,4,p,5587851u,5587846u);r4=p;pc=t;goto out;}
L55438b:steps+=1;
goto L554436;
L554390:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5587856u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5587858u);r4=p;}
{u32 t=5679248u,p=r4-4;ST(u32,4,p,5587865u,5587860u);r4=p;pc=t;goto out;}
L554399:steps+=3;
r1=r0;
r0=LD(u32,4,(800u+r5),5587867u);
{u32 t=5262352u,p=r4-4;ST(u32,4,p,5587878u,5587873u);r4=p;pc=t;goto out;}
L5543a6:steps+=1;
goto L554436;
L5543ab:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5587883u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5587885u);r4=p;}
{u32 t=5679248u,p=r4-4;ST(u32,4,p,5587892u,5587887u);r4=p;pc=t;goto out;}
L5543b4:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5587899u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5587903u);r4=p;}
{u32 t=5679248u,p=r4-4;ST(u32,4,p,5587909u,5587904u);r4=p;pc=t;goto out;}
L5543c5:steps+=3;
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
r0=LD(u32,4,(800u+r5),5587911u);
{u32 t=5262208u,p=r4-4;ST(u32,4,p,5587922u,5587917u);r4=p;pc=t;goto out;}
L5543d2:steps+=1;
goto L554436;
L5543d4:steps+=4;
r2=LD(u32,4,(0u+r5),5587924u);
r0=LD(u32,4,(168u+r2),5587927u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5587937u,5587935u);r4=p;pc=t;goto out;}
L5543e1:steps+=1;
goto L554436;
L5543e3:steps+=5;
r2=LD(u32,4,(0u+r5),5587939u);
r0=LD(u32,4,(48u+r2),5587942u);
r1=r5;
ST(u8,1,(1228u+r5),1u,5587947u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5587956u,5587954u);r4=p;pc=t;goto out;}
L5543f4:steps+=1;
goto L554436;
L5543f6:steps+=2;
r7=LD(u32,4,(800u+r5),5587958u);
{u32 t=5262128u,p=r4-4;ST(u32,4,p,5587969u,5587964u);r4=p;pc=t;goto out;}
L554401:steps+=5;
r2=LD(u32,4,(0u+r5),5587969u);
r0=LD(u32,4,(48u+r2),5587972u);
r1=r5;
ST(u8,1,(1228u+r5),0u,5587977u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5587986u,5587984u);r4=p;pc=t;goto out;}
L554412:steps+=1;
goto L554436;
L554414:steps+=2;
ST(u8,1,(1420u+r5),1u,5587988u);
goto L554436;
L55441d:steps+=1;
{u32 t=5679472u,p=r4-4;ST(u32,4,p,5588002u,5587997u);r4=p;pc=t;goto out;}
L554422:steps+=2;
ST(u8,1,(835u+r5),((r0>>0)&255u),5588002u);
{u32 t=6653584u,p=r4-4;ST(u32,4,p,5588013u,5588008u);r4=p;pc=t;goto out;}
L55442d:steps+=2;
r1=((r0>>0)&255u);
ST(u32,4,(1460u+r5),r1,5588016u);
L554436:steps+=2;
{u32 x=LD(u8,1,(833u+r5),5588022u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5587282u;goto out_flags;}goto L554152;}
L554443:steps+=5;
{u32 x=LD(u32,4,r4,5588035u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5588036u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5588037u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5588038u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5588039u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5544a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5588128u:goto L5544a0;
case 5588222u:goto L5544fe;
case 5588275u:goto L554533;
case 5588310u:goto L554556;
case 5588355u:goto L554583;
case 5588366u:goto L55458e;
case 5588370u:goto L554592;
case 5588375u:goto L554597;
case 5588381u:goto L55459d;
case 5588385u:goto L5545a1;
case 5588390u:goto L5545a6;
case 5588395u:goto L5545ab;
case 5588400u:goto L5545b0;
case 5588410u:goto L5545ba;
case 5588429u:goto L5545cd;
case 5588438u:goto L5545d6;
case 5588450u:goto L5545e2;
case 5588466u:goto L5545f2;
case 5588515u:goto L554623;
case 5588519u:goto L554627;
case 5588526u:goto L55462e;
case 5588533u:goto L554635;
case 5588542u:goto L55463e;
case 5588547u:goto L554643;
case 5588554u:goto L55464a;
case 5588563u:goto L554653;
case 5588568u:goto L554658;
case 5588584u:goto L554668;
case 5588612u:goto L554684;
case 5588631u:goto L554697;
case 5588641u:goto L5546a1;
case 5588644u:goto L5546a4;
case 5588665u:goto L5546b9;
case 5588693u:goto L5546d5;
case 5588707u:goto L5546e3;
case 5588717u:goto L5546ed;
case 5588720u:goto L5546f0;
case 5588733u:goto L5546fd;
case 5588748u:goto L55470c;
case 5588776u:goto L554728;
case 5588790u:goto L554736;
case 5588800u:goto L554740;
case 5588803u:goto L554743;
case 5588822u:goto L554756;
case 5588840u:goto L554768;
case 5588876u:goto L55478c;
case 5588897u:goto L5547a1;
case 5588913u:goto L5547b1;
case 5588918u:goto L5547b6;
case 5588921u:goto L5547b9;
case 5588926u:goto L5547be;
case 5588931u:goto L5547c3;
case 5588934u:goto L5547c6;
case 5588950u:goto L5547d6;
case 5588979u:goto L5547f3;
case 5588985u:goto L5547f9;
case 5588995u:goto L554803;
case 5588998u:goto L554806;
case 5589025u:goto L554821;
case 5589038u:goto L55482e;
case 5589041u:goto L554831;
case 5589069u:goto L55484d;
case 5589079u:goto L554857;
case 5589082u:goto L55485a;
case 5589101u:goto L55486d;
case 5589111u:goto L554877;
case 5589114u:goto L55487a;
case 5589144u:goto L554898;
case 5589157u:goto L5548a5;
case 5589160u:goto L5548a8;
case 5589190u:goto L5548c6;
case 5589203u:goto L5548d3;
case 5589208u:goto L5548d8;
case 5589211u:goto L5548db;
case 5589226u:goto L5548ea;
case 5589253u:goto L554905;
case 5589259u:goto L55490b;
case 5589269u:goto L554915;
case 5589272u:goto L554918;
case 5589306u:goto L55493a;
case 5589319u:goto L554947;
case 5589322u:goto L55494a;
case 5589343u:goto L55495f;
case 5589374u:goto L55497e;
case 5589392u:goto L554990;
case 5589408u:goto L5549a0;
case 5589413u:goto L5549a5;
case 5589416u:goto L5549a8;
case 5589432u:goto L5549b8;
case 5589461u:goto L5549d5;
case 5589467u:goto L5549db;
case 5589477u:goto L5549e5;
case 5589480u:goto L5549e8;
case 5589504u:goto L554a00;
case 5589514u:goto L554a0a;
case 5589517u:goto L554a0d;
case 5589547u:goto L554a2b;
case 5589560u:goto L554a38;
case 5589563u:goto L554a3b;
case 5589584u:goto L554a50;
case 5589615u:goto L554a6f;
case 5589633u:goto L554a81;
case 5589648u:goto L554a90;
case 5589653u:goto L554a95;
case 5589656u:goto L554a98;
case 5589672u:goto L554aa8;
case 5589701u:goto L554ac5;
case 5589707u:goto L554acb;
case 5589717u:goto L554ad5;
case 5589720u:goto L554ad8;
case 5589744u:goto L554af0;
case 5589754u:goto L554afa;
case 5589757u:goto L554afd;
case 5589787u:goto L554b1b;
case 5589800u:goto L554b28;
case 5589803u:goto L554b2b;
case 5589824u:goto L554b40;
case 5589855u:goto L554b5f;
case 5589873u:goto L554b71;
case 5589889u:goto L554b81;
case 5589894u:goto L554b86;
case 5589897u:goto L554b89;
case 5589913u:goto L554b99;
case 5589942u:goto L554bb6;
case 5589948u:goto L554bbc;
case 5589958u:goto L554bc6;
case 5589961u:goto L554bc9;
case 5589985u:goto L554be1;
case 5589995u:goto L554beb;
case 5589998u:goto L554bee;
case 5590028u:goto L554c0c;
case 5590041u:goto L554c19;
case 5590044u:goto L554c1c;
case 5590065u:goto L554c31;
case 5590096u:goto L554c50;
case 5590114u:goto L554c62;
case 5590130u:goto L554c72;
case 5590135u:goto L554c77;
case 5590138u:goto L554c7a;
case 5590154u:goto L554c8a;
case 5590183u:goto L554ca7;
case 5590189u:goto L554cad;
case 5590199u:goto L554cb7;
case 5590202u:goto L554cba;
case 5590226u:goto L554cd2;
case 5590236u:goto L554cdc;
case 5590239u:goto L554cdf;
case 5590269u:goto L554cfd;
case 5590282u:goto L554d0a;
case 5590285u:goto L554d0d;
case 5590317u:goto L554d2d;
case 5590353u:goto L554d51;
case 5590359u:goto L554d57;
case 5590369u:goto L554d61;
case 5590372u:goto L554d64;
case 5590378u:goto L554d6a;
case 5590393u:goto L554d79;
case 5590406u:goto L554d86;
case 5590409u:goto L554d89;
case 5590474u:goto L554dca;
case 5590484u:goto L554dd4;
case 5590519u:goto L554df7;
default:goto out_flags;}
L5544a0:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5588128u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5588134u);r4=p;}
{u32 x=7110507u,p=r4-4;ST(u32,4,p,x,5588136u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5588141u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5588147u);r4=p;}
{u32 x=r4,y=(216u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5588154u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(208u+r4),r0,5588161u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5588168u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5588169u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5588170u);r4=p;}
r0=LD(u32,4,(7721152u),5588171u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5588178u);r4=p;}
r0=(232u+r4);
ST(u32,4,(0u+X->fs),r0,5588186u);
r3=r1;
r1=LD(u32,4,(876u+r3),5588194u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r0,5588202u);
ST(u32,4,(128u+r4),r0,5588206u);
{u32 x=LD(u32,4,(92u+r1),5588213u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(124u+r4),r3,5588216u);
if(zf)goto L554533;
L5544fe:steps+=16;
r2=(128u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5588229u);r4=p;}
ST(u32,4,(100u+r4),r0,5588230u);
r2=(96u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5588238u);r4=p;}
ST(u32,4,(108u+r4),r0,5588239u);
ST(u32,4,(112u+r4),r0,5588243u);
ST(u32,4,(116u+r4),r0,5588247u);
ST(u32,4,(104u+r4),16384u,5588251u);
r0=LD(u32,4,(92u+r1),5588259u);
r1=LD(u32,4,(0u+r0),5588262u);
r2=(104u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5588268u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5588269u);r4=p;}
r0=LD(u32,4,(92u+r1),5588270u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5588275u,5588273u);r4=p;pc=t;goto out;}
L554533:steps+=7;
r0=LD(u32,4,(1080u+r3),5588275u);
r7=LD(u32,4,(0u+r0),5588281u);
{u32 x=r3,y=(1076u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r3;
ST(u32,4,(164u+r4),r7,5588291u);
ST(u32,4,(160u+r4),r6,5588298u);
{u32 t=6692912u,p=r4-4;ST(u32,4,p,5588310u,5588305u);r4=p;pc=t;goto out;}
L554556:steps+=12;
ST(u32,4,(56u+r4),r0,5588310u);
ST(u8,1,(25u+r0),1u,5588314u);
r0=LD(u32,4,(56u+r4),5588318u);
ST(u32,4,(4u+r0),r0,5588322u);
r0=LD(u32,4,(56u+r4),5588325u);
ST(u32,4,(0u+r0),r0,5588329u);
r0=LD(u32,4,(56u+r4),5588331u);
ST(u32,4,(8u+r0),r0,5588335u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,5588340u);
ST(u32,4,(240u+r4),r0,5588344u);
ST(u32,4,(20u+r4),r0,5588351u);
L554583:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),5588357u);
ST(u32,4,(100u+r4),r1,5588360u);
if(zf)goto L554592;
L55458e:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L554597;
L554592:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5588375u,5588370u);r4=p;pc=t;goto out;}
L554597:steps+=2;
{u32 x=r7,y=(LD(u32,4,(100u+r4),5588375u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5545f2;
L55459d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5545a6;
L5545a1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5588390u,5588385u);r4=p;pc=t;goto out;}
L5545a6:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5588390u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5545b0;
L5545ab:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5588400u,5588395u);r4=p;pc=t;goto out;}
L5545b0:steps+=4;
r7=LD(u32,4,(12u+r7),5588400u);
r6=LD(u32,4,(64u+r7),5588403u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5545d6;
L5545ba:steps+=5;
r2=LD(u32,4,(48u+r6),5588410u);
{u32 x=LD(u32,4,(20u+r4),5588413u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5588413u);}
r1=(60u+r6);
r0=(52u+r4);
{u32 t=5622576u,p=r4-4;ST(u32,4,p,5588429u,5588424u);r4=p;pc=t;goto out;}
L5545cd:steps+=3;
{u32 x=LD(u32,4,(0u+r0),5588429u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5588429u);}
r1=LD(u32,4,(48u+r6),5588432u);
{u32 x=LD(u32,4,(4u+r0),5588435u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,5588435u);}
L5545d6:steps+=2;
r6=(160u+r4);
{u32 t=5648640u,p=r4-4;ST(u32,4,p,5588450u,5588445u);r4=p;pc=t;goto out;}
L5545e2:steps+=3;
r7=LD(u32,4,(164u+r4),5588450u);
r6=LD(u32,4,(160u+r4),5588457u);
{if(steps>=X->end){pc=5588355u;goto out_flags;}goto L554583;}
L5545f2:steps+=7;
ST(u32,4,(220u+r4),15u,5588466u);
ST(u32,4,(216u+r4),0u,5588477u);
ST(u8,1,(200u+r4),0u,5588488u);
r7=LD(u32,4,(124u+r4),5588496u);
r0=r7;
ST(u8,1,(240u+r4),1u,5588502u);
{u32 t=5615376u,p=r4-4;ST(u32,4,p,5588515u,5588510u);r4=p;pc=t;goto out;}
L554623:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55462e;
L554627:steps+=2;
r2=7384564u;
goto L554643;
L55462e:steps+=2;
r0=r7;
{u32 t=5615344u,p=r4-4;ST(u32,4,p,5588533u,5588528u);r4=p;pc=t;goto out;}
L554635:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=7384576u;
if(!zf)goto L554643;
L55463e:steps+=1;
r2=7384588u;
L554643:steps+=2;
r1=r7;
{u32 t=5615328u,p=r4-4;ST(u32,4,p,5588554u,5588549u);r4=p;pc=t;goto out;}
L55464a:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=7384600u;
if(!zf)goto L554658;
L554653:steps+=1;
r0=7384604u;
L554658:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5588568u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5588569u);r4=p;}
{u32 x=7384608u,p=r4-4;ST(u32,4,p,x,5588570u);r4=p;}
r6=(36u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5588584u,5588579u);r4=p;pc=t;goto out;}
L554668:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5588587u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5588589u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5588591u);r4=p;}
r1=(208u+r4);
ST(u8,1,(252u+r4),2u,5588599u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5588612u,5588607u);r4=p;pc=t;goto out;}
L554684:steps+=4;
r3=16u;
ST(u8,1,(240u+r4),1u,5588617u);
{u32 x=LD(u32,4,(48u+r4),5588625u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5546a4;
L554697:steps+=3;
r2=LD(u32,4,(28u+r4),5588631u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5588635u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5588641u,5588636u);r4=p;pc=t;goto out;}
L5546a1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5546a4:steps+=5;
r0=LD(u32,4,(1084u+r7),5588644u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5588650u);r4=p;}
{u32 x=7384652u,p=r4-4;ST(u32,4,p,x,5588651u);r4=p;}
r6=(32u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5588665u,5588660u);r4=p;pc=t;goto out;}
L5546b9:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5588668u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5588670u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5588672u);r4=p;}
r1=(208u+r4);
ST(u8,1,(252u+r4),3u,5588680u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5588693u,5588688u);r4=p;pc=t;goto out;}
L5546d5:steps+=3;
ST(u8,1,(240u+r4),1u,5588693u);
{u32 x=LD(u32,4,(48u+r4),5588701u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5546f0;
L5546e3:steps+=3;
r0=LD(u32,4,(28u+r4),5588707u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5588711u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5588717u,5588712u);r4=p;pc=t;goto out;}
L5546ed:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5546f0:steps+=4;
r1=LD(u32,4,(1204u+r7),5588720u);
r2=LD(u32,4,(0u+r1),5588726u);
r0=LD(u32,4,(68u+r2),5588728u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5588733u,5588731u);r4=p;pc=t;goto out;}
L5546fd:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5588733u);r4=p;}
{u32 x=7384672u,p=r4-4;ST(u32,4,p,x,5588734u);r4=p;}
r6=(32u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5588748u,5588743u);r4=p;pc=t;goto out;}
L55470c:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5588751u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5588753u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5588755u);r4=p;}
r1=(208u+r4);
ST(u8,1,(252u+r4),4u,5588763u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5588776u,5588771u);r4=p;pc=t;goto out;}
L554728:steps+=3;
ST(u8,1,(240u+r4),1u,5588776u);
{u32 x=LD(u32,4,(48u+r4),5588784u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L554743;
L554736:steps+=3;
r1=LD(u32,4,(28u+r4),5588790u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5588794u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5588800u,5588795u);r4=p;pc=t;goto out;}
L554740:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L554743:steps+=4;
r1=LD(u32,4,(92u+r4),5588803u);
{u32 k=(10u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(132u+r4);
{u32 t=5449440u,p=r4-4;ST(u32,4,p,5588822u,5588817u);r4=p;pc=t;goto out;}
L554756:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5588822u);r4=p;}
r6=(28u+r4);
ST(u8,1,(244u+r4),5u,5588827u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5588840u,5588835u);r4=p;pc=t;goto out;}
L554768:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
ST(u8,1,(240u+r4),6u,5588845u);
r1=LD(u32,4,(92u+r4),5588853u);
{u32 x=r1,y=(LD(u32,4,(128u+r4),5588857u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(64u+r4);
{u32 k=(10u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 t=5449440u,p=r4-4;ST(u32,4,p,5588876u,5588871u);r4=p;pc=t;goto out;}
L55478c:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5588876u);r4=p;}
r6=(172u+r4);
ST(u8,1,(244u+r4),7u,5588884u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5588897u,5588892u);r4=p;pc=t;goto out;}
L5547a1:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(240u+r4),8u,5588900u);
{u32 x=LD(u32,4,(24u+r7),5588908u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5547b6;
L5547b1:steps+=2;
r7=LD(u32,4,(4u+r7),5588913u);
goto L5547b9;
L5547b6:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5547b9:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5588921u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5547c3;
L5547be:steps+=2;
r0=LD(u32,4,(4u+r0),5588926u);
goto L5547c6;
L5547c3:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5547c6:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5588934u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5588935u);r4=p;}
{u32 x=7384692u,p=r4-4;ST(u32,4,p,x,5588936u);r4=p;}
r6=(108u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5588950u,5588945u);r4=p;pc=t;goto out;}
L5547d6:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5588953u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5588957u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5588958u);r4=p;}
r1=(208u+r4);
ST(u8,1,(252u+r4),9u,5588966u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5588979u,5588974u);r4=p;pc=t;goto out;}
L5547f3:steps+=2;
{u32 x=LD(u32,4,(120u+r4),5588979u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L554806;
L5547f9:steps+=3;
r2=LD(u32,4,(100u+r4),5588985u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5588989u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5588995u,5588990u);r4=p;pc=t;goto out;}
L554803:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L554806:steps+=6;
{u32 x=LD(u32,4,(192u+r4),5588998u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(120u+r4),r6,5589010u);
ST(u32,4,(116u+r4),r7,5589014u);
ST(u8,1,(100u+r4),0u,5589018u);
if(cf)goto L554831;
L554821:steps+=3;
r0=LD(u32,4,(172u+r4),5589025u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5589032u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5589038u,5589033u);r4=p;pc=t;goto out;}
L55482e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L554831:steps+=5;
{u32 x=LD(u32,4,(88u+r4),5589041u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(192u+r4),r6,5589045u);
ST(u32,4,(188u+r4),r7,5589052u);
ST(u8,1,(172u+r4),0u,5589059u);
if(cf)goto L55485a;
L55484d:steps+=3;
r1=LD(u32,4,(68u+r4),5589069u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5589073u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5589079u,5589074u);r4=p;pc=t;goto out;}
L554857:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55485a:steps+=5;
{u32 x=LD(u32,4,(48u+r4),5589082u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r6,5589086u);
ST(u32,4,(84u+r4),r7,5589090u);
ST(u8,1,(68u+r4),0u,5589094u);
if(cf)goto L55487a;
L55486d:steps+=3;
r2=LD(u32,4,(28u+r4),5589101u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5589105u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5589111u,5589106u);r4=p;pc=t;goto out;}
L554877:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55487a:steps+=6;
ST(u8,1,(240u+r4),1u,5589114u);
{u32 x=LD(u32,4,(156u+r4),5589122u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r6,5589129u);
ST(u32,4,(44u+r4),r7,5589133u);
ST(u8,1,(28u+r4),0u,5589137u);
if(cf)goto L5548a8;
L554898:steps+=3;
r0=LD(u32,4,(136u+r4),5589144u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5589151u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5589157u,5589152u);r4=p;pc=t;goto out;}
L5548a5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5548a8:steps+=8;
r0=LD(u32,4,(20u+r4),5589160u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(10u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(132u+r4);
{u32 t=5449440u,p=r4-4;ST(u32,4,p,5589190u,5589185u);r4=p;pc=t;goto out;}
L5548c6:steps+=3;
ST(u8,1,(240u+r4),10u,5589190u);
{u32 x=LD(u32,4,(24u+r0),5589198u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5548d8;
L5548d3:steps+=2;
r0=LD(u32,4,(4u+r0),5589203u);
goto L5548db;
L5548d8:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5548db:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5589211u);r4=p;}
{u32 x=7384720u,p=r4-4;ST(u32,4,p,x,5589212u);r4=p;}
r6=(32u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5589226u,5589221u);r4=p;pc=t;goto out;}
L5548ea:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5589229u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5589231u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5589232u);r4=p;}
r1=(208u+r4);
ST(u8,1,(252u+r4),11u,5589240u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5589253u,5589248u);r4=p;pc=t;goto out;}
L554905:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5589253u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L554918;
L55490b:steps+=3;
r1=LD(u32,4,(28u+r4),5589259u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5589263u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5589269u,5589264u);r4=p;pc=t;goto out;}
L554915:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L554918:steps+=6;
ST(u8,1,(240u+r4),1u,5589272u);
{u32 x=LD(u32,4,(156u+r4),5589280u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,5589287u);
ST(u32,4,(44u+r4),r7,5589295u);
ST(u8,1,(28u+r4),0u,5589299u);
if(cf)goto L55494a;
L55493a:steps+=3;
r2=LD(u32,4,(136u+r4),5589306u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5589313u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5589319u,5589314u);r4=p;pc=t;goto out;}
L554947:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55494a:steps+=4;
r1=(20u+r4);
r0=(52u+r4);
ST(u32,4,(20u+r4),1u,5589330u);
{u32 t=5622576u,p=r4-4;ST(u32,4,p,5589343u,5589338u);r4=p;pc=t;goto out;}
L55495f:steps+=9;
r7=LD(u32,4,(0u+r0),5589343u);
r0=LD(u32,4,(4u+r0),5589345u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(10u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(132u+r4);
{u32 t=5449440u,p=r4-4;ST(u32,4,p,5589374u,5589369u);r4=p;pc=t;goto out;}
L55497e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5589374u);r4=p;}
r6=(68u+r4);
ST(u8,1,(244u+r4),12u,5589379u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5589392u,5589387u);r4=p;pc=t;goto out;}
L554990:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(240u+r4),13u,5589395u);
{u32 x=LD(u32,4,(24u+r0),5589403u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5549a5;
L5549a0:steps+=2;
r0=LD(u32,4,(4u+r0),5589408u);
goto L5549a8;
L5549a5:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5549a8:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5589416u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5589417u);r4=p;}
{u32 x=7384744u,p=r4-4;ST(u32,4,p,x,5589418u);r4=p;}
r6=(36u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5589432u,5589427u);r4=p;pc=t;goto out;}
L5549b8:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5589435u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5589439u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5589440u);r4=p;}
r1=(208u+r4);
ST(u8,1,(252u+r4),14u,5589448u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5589461u,5589456u);r4=p;pc=t;goto out;}
L5549d5:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5589461u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5549e8;
L5549db:steps+=3;
r0=LD(u32,4,(28u+r4),5589467u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5589471u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5589477u,5589472u);r4=p;pc=t;goto out;}
L5549e5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5549e8:steps+=6;
{u32 x=LD(u32,4,(88u+r4),5589480u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(48u+r4),r6,5589489u);
ST(u32,4,(44u+r4),r7,5589493u);
ST(u8,1,(28u+r4),0u,5589497u);
if(cf)goto L554a0d;
L554a00:steps+=3;
r1=LD(u32,4,(68u+r4),5589504u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5589508u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5589514u,5589509u);r4=p;pc=t;goto out;}
L554a0a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L554a0d:steps+=6;
ST(u8,1,(240u+r4),1u,5589517u);
{u32 x=LD(u32,4,(156u+r4),5589525u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r6,5589532u);
ST(u32,4,(84u+r4),r7,5589536u);
ST(u8,1,(68u+r4),0u,5589540u);
if(cf)goto L554a3b;
L554a2b:steps+=3;
r2=LD(u32,4,(136u+r4),5589547u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5589554u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5589560u,5589555u);r4=p;pc=t;goto out;}
L554a38:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L554a3b:steps+=4;
r1=(20u+r4);
r0=(52u+r4);
ST(u32,4,(20u+r4),2u,5589571u);
{u32 t=5622576u,p=r4-4;ST(u32,4,p,5589584u,5589579u);r4=p;pc=t;goto out;}
L554a50:steps+=9;
r7=LD(u32,4,(0u+r0),5589584u);
r0=LD(u32,4,(4u+r0),5589586u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(10u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(132u+r4);
{u32 t=5449440u,p=r4-4;ST(u32,4,p,5589615u,5589610u);r4=p;pc=t;goto out;}
L554a6f:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5589615u);r4=p;}
r6=(68u+r4);
ST(u8,1,(244u+r4),15u,5589620u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5589633u,5589628u);r4=p;pc=t;goto out;}
L554a81:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(240u+r4),((r3>>0)&255u),5589636u);
{u32 x=LD(u32,4,(24u+r0),5589643u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L554a95;
L554a90:steps+=2;
r0=LD(u32,4,(4u+r0),5589648u);
goto L554a98;
L554a95:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L554a98:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5589656u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5589657u);r4=p;}
{u32 x=7384768u,p=r4-4;ST(u32,4,p,x,5589658u);r4=p;}
r6=(36u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5589672u,5589667u);r4=p;pc=t;goto out;}
L554aa8:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5589675u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5589679u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5589680u);r4=p;}
r1=(208u+r4);
ST(u8,1,(252u+r4),17u,5589688u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5589701u,5589696u);r4=p;pc=t;goto out;}
L554ac5:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5589701u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L554ad8;
L554acb:steps+=3;
r0=LD(u32,4,(28u+r4),5589707u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5589711u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5589717u,5589712u);r4=p;pc=t;goto out;}
L554ad5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L554ad8:steps+=6;
{u32 x=LD(u32,4,(88u+r4),5589720u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(48u+r4),r7,5589729u);
ST(u32,4,(44u+r4),r6,5589733u);
ST(u8,1,(28u+r4),0u,5589737u);
if(cf)goto L554afd;
L554af0:steps+=3;
r1=LD(u32,4,(68u+r4),5589744u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5589748u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5589754u,5589749u);r4=p;pc=t;goto out;}
L554afa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L554afd:steps+=6;
ST(u8,1,(240u+r4),1u,5589757u);
{u32 x=LD(u32,4,(156u+r4),5589765u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r7,5589772u);
ST(u32,4,(84u+r4),r6,5589776u);
ST(u8,1,(68u+r4),0u,5589780u);
if(cf)goto L554b2b;
L554b1b:steps+=3;
r2=LD(u32,4,(136u+r4),5589787u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5589794u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5589800u,5589795u);r4=p;pc=t;goto out;}
L554b28:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L554b2b:steps+=4;
r1=(20u+r4);
r0=(52u+r4);
ST(u32,4,(20u+r4),4u,5589811u);
{u32 t=5622576u,p=r4-4;ST(u32,4,p,5589824u,5589819u);r4=p;pc=t;goto out;}
L554b40:steps+=9;
r7=LD(u32,4,(0u+r0),5589824u);
r0=LD(u32,4,(4u+r0),5589826u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(10u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(132u+r4);
{u32 t=5449440u,p=r4-4;ST(u32,4,p,5589855u,5589850u);r4=p;pc=t;goto out;}
L554b5f:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5589855u);r4=p;}
r6=(68u+r4);
ST(u8,1,(244u+r4),18u,5589860u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5589873u,5589868u);r4=p;pc=t;goto out;}
L554b71:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(240u+r4),19u,5589876u);
{u32 x=LD(u32,4,(24u+r0),5589884u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L554b86;
L554b81:steps+=2;
r0=LD(u32,4,(4u+r0),5589889u);
goto L554b89;
L554b86:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L554b89:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5589897u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5589898u);r4=p;}
{u32 x=7384792u,p=r4-4;ST(u32,4,p,x,5589899u);r4=p;}
r6=(36u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5589913u,5589908u);r4=p;pc=t;goto out;}
L554b99:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5589916u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5589920u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5589921u);r4=p;}
r1=(208u+r4);
ST(u8,1,(252u+r4),20u,5589929u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5589942u,5589937u);r4=p;pc=t;goto out;}
L554bb6:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5589942u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L554bc9;
L554bbc:steps+=3;
r0=LD(u32,4,(28u+r4),5589948u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5589952u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5589958u,5589953u);r4=p;pc=t;goto out;}
L554bc6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L554bc9:steps+=6;
{u32 x=LD(u32,4,(88u+r4),5589961u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(48u+r4),r7,5589970u);
ST(u32,4,(44u+r4),r6,5589974u);
ST(u8,1,(28u+r4),0u,5589978u);
if(cf)goto L554bee;
L554be1:steps+=3;
r1=LD(u32,4,(68u+r4),5589985u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5589989u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5589995u,5589990u);r4=p;pc=t;goto out;}
L554beb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L554bee:steps+=6;
ST(u8,1,(240u+r4),1u,5589998u);
{u32 x=LD(u32,4,(156u+r4),5590006u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r7,5590013u);
ST(u32,4,(84u+r4),r6,5590017u);
ST(u8,1,(68u+r4),0u,5590021u);
if(cf)goto L554c1c;
L554c0c:steps+=3;
r2=LD(u32,4,(136u+r4),5590028u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5590035u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5590041u,5590036u);r4=p;pc=t;goto out;}
L554c19:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L554c1c:steps+=4;
r1=(20u+r4);
r0=(52u+r4);
ST(u32,4,(20u+r4),8u,5590052u);
{u32 t=5622576u,p=r4-4;ST(u32,4,p,5590065u,5590060u);r4=p;pc=t;goto out;}
L554c31:steps+=9;
r7=LD(u32,4,(0u+r0),5590065u);
r0=LD(u32,4,(4u+r0),5590067u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 k=(10u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(132u+r4);
{u32 t=5449440u,p=r4-4;ST(u32,4,p,5590096u,5590091u);r4=p;pc=t;goto out;}
L554c50:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5590096u);r4=p;}
r6=(68u+r4);
ST(u8,1,(244u+r4),21u,5590101u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5590114u,5590109u);r4=p;pc=t;goto out;}
L554c62:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(240u+r4),22u,5590117u);
{u32 x=LD(u32,4,(24u+r0),5590125u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L554c77;
L554c72:steps+=2;
r0=LD(u32,4,(4u+r0),5590130u);
goto L554c7a;
L554c77:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L554c7a:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5590138u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5590139u);r4=p;}
{u32 x=7384816u,p=r4-4;ST(u32,4,p,x,5590140u);r4=p;}
r6=(36u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5590154u,5590149u);r4=p;pc=t;goto out;}
L554c8a:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5590157u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5590161u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5590162u);r4=p;}
r1=(208u+r4);
ST(u8,1,(252u+r4),23u,5590170u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5590183u,5590178u);r4=p;pc=t;goto out;}
L554ca7:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5590183u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L554cba;
L554cad:steps+=3;
r0=LD(u32,4,(28u+r4),5590189u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5590193u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5590199u,5590194u);r4=p;pc=t;goto out;}
L554cb7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L554cba:steps+=6;
{u32 x=LD(u32,4,(88u+r4),5590202u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(48u+r4),r7,5590211u);
ST(u32,4,(44u+r4),r6,5590215u);
ST(u8,1,(28u+r4),0u,5590219u);
if(cf)goto L554cdf;
L554cd2:steps+=3;
r1=LD(u32,4,(68u+r4),5590226u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5590230u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5590236u,5590231u);r4=p;pc=t;goto out;}
L554cdc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L554cdf:steps+=6;
ST(u8,1,(240u+r4),1u,5590239u);
{u32 x=LD(u32,4,(156u+r4),5590247u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r7,5590254u);
ST(u32,4,(84u+r4),r6,5590258u);
ST(u8,1,(68u+r4),0u,5590262u);
if(cf)goto L554d0d;
L554cfd:steps+=3;
r2=LD(u32,4,(136u+r4),5590269u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5590276u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5590282u,5590277u);r4=p;pc=t;goto out;}
L554d0a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L554d0d:steps+=7;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,5590285u);r4=p;}
{u32 x=7384840u,p=r4-4;ST(u32,4,p,x,5590287u);r4=p;}
r1=(104u+r4);
ST(u32,4,(128u+r4),r7,5590296u);
ST(u32,4,(124u+r4),r6,5590303u);
ST(u8,1,(108u+r4),0u,5590307u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5590317u,5590312u);r4=p;pc=t;goto out;}
L554d2d:steps+=11;
r6=LD(u32,4,(124u+r4),5590317u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5590321u);r4=p;}
ST(u8,1,(244u+r4),24u,5590323u);
r0=LD(u32,4,(0u+r6),5590331u);
r0=LD(u32,4,(120u+r0),5590333u);
r1=(100u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5590340u);r4=p;}
r2=(204u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5590348u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5590353u,5590351u);r4=p;pc=t;goto out;}
L554d51:steps+=2;
{u32 x=LD(u32,4,(120u+r4),5590353u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L554d64;
L554d57:steps+=3;
r1=LD(u32,4,(100u+r4),5590359u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5590363u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5590369u,5590364u);r4=p;pc=t;goto out;}
L554d61:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L554d64:steps+=1;
{u32 t=LD(u32,4,(7230644u),5590372u),p=r4-4;ST(u32,4,p,5590378u,5590372u);r4=p;pc=t;goto out;}
L554d6a:steps+=3;
{u32 x=LD(u32,4,(220u+r4),5590378u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1140u+r6),r0,5590385u);
if(cf)goto L554d89;
L554d79:steps+=3;
r2=LD(u32,4,(200u+r4),5590393u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5590400u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5590406u,5590401u);r4=p;pc=t;goto out;}
L554d86:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L554d89:steps+=16;
ST(u32,4,(240u+r4),4294967295u,5590409u);
r0=LD(u32,4,(56u+r4),5590420u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5590424u);r4=p;}
r1=(56u+r4);
ST(u32,4,(224u+r4),r7,5590429u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5590436u);r4=p;}
ST(u32,4,(224u+r4),0u,5590437u);
ST(u8,1,(208u+r4),0u,5590448u);
r2=LD(u32,4,(0u+r0),5590456u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5590458u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5590461u);r4=p;}
r0=(112u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5590466u);r4=p;}
r7=r1;
{u32 t=5636000u,p=r4-4;ST(u32,4,p,5590474u,5590469u);r4=p;pc=t;goto out;}
L554dca:steps+=3;
r1=LD(u32,4,(56u+r4),5590474u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5590478u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5590484u,5590479u);r4=p;pc=t;goto out;}
L554dd4:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(232u+r4),5590487u);
ST(u32,4,(0u+X->fs),r1,5590494u);
{u32 x=LD(u32,4,r4,5590501u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5590502u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5590503u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5590504u);r4+=4;r3=x;}
r1=LD(u32,4,(208u+r4),5590505u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5590519u,5590514u);r4=p;pc=t;goto out;}
L554df7:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5590521u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5590522u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f554e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5590528u:goto L554e00;
case 5590559u:goto L554e1f;
case 5590568u:goto L554e28;
default:goto out_flags;}
L554e00:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5590528u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5590537u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5590540u);
r1=LD(u32,4,(0u+r0),5590543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5590545u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5590546u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5590547u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5590548u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5590553u);r4=p;}
{u32 t=5636000u,p=r4-4;ST(u32,4,p,5590559u,5590554u);r4=p;pc=t;goto out;}
L554e1f:steps+=3;
r1=LD(u32,4,(4u+r7),5590559u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5590562u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5590568u,5590563u);r4=p;pc=t;goto out;}
L554e28:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5590573u);
ST(u32,4,(8u+r7),r0,5590576u);
{u32 x=LD(u32,4,r4,5590579u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5590582u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5590583u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f554e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5590592u:goto L554e40;
case 5590597u:goto L554e45;
case 5590602u:goto L554e4a;
case 5590610u:goto L554e52;
case 5590615u:goto L554e57;
case 5590620u:goto L554e5c;
default:goto out_flags;}
L554e40:steps+=2;
r0=LD(u32,4,(4u+r4),5590592u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5590596u);r4=p;}
L554e45:steps+=1;
{u32 t=6902513u,p=r4-4;ST(u32,4,p,5590602u,5590597u);r4=p;pc=t;goto out;}
L554e4a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L554e5c;
L554e52:steps+=2;
{u32 x=r0,y=(114u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L554e5c;
L554e57:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5590617u);r4+=8;goto out;}
L554e5c:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,5590622u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f554e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5590640u:goto L554e70;
case 5590713u:goto L554eb9;
case 5590724u:goto L554ec4;
case 5590729u:goto L554ec9;
case 5590745u:goto L554ed9;
case 5590768u:goto L554ef0;
case 5590776u:goto L554ef8;
case 5590791u:goto L554f07;
case 5590798u:goto L554f0e;
case 5590810u:goto L554f1a;
case 5590820u:goto L554f24;
case 5590844u:goto L554f3c;
case 5590853u:goto L554f45;
case 5590872u:goto L554f58;
case 5590879u:goto L554f5f;
case 5590892u:goto L554f6c;
case 5590899u:goto L554f73;
case 5590908u:goto L554f7c;
case 5590913u:goto L554f81;
case 5590932u:goto L554f94;
case 5590949u:goto L554fa5;
case 5590977u:goto L554fc1;
case 5591006u:goto L554fde;
case 5591015u:goto L554fe7;
case 5591024u:goto L554ff0;
case 5591030u:goto L554ff6;
case 5591043u:goto L555003;
case 5591048u:goto L555008;
case 5591055u:goto L55500f;
case 5591060u:goto L555014;
case 5591065u:goto L555019;
case 5591081u:goto L555029;
case 5591086u:goto L55502e;
case 5591093u:goto L555035;
case 5591098u:goto L55503a;
case 5591105u:goto L555041;
case 5591114u:goto L55504a;
case 5591119u:goto L55504f;
case 5591128u:goto L555058;
case 5591135u:goto L55505f;
case 5591140u:goto L555064;
case 5591145u:goto L555069;
case 5591150u:goto L55506e;
case 5591164u:goto L55507c;
case 5591187u:goto L555093;
case 5591201u:goto L5550a1;
case 5591206u:goto L5550a6;
case 5591209u:goto L5550a9;
case 5591219u:goto L5550b3;
case 5591248u:goto L5550d0;
case 5591257u:goto L5550d9;
case 5591269u:goto L5550e5;
case 5591278u:goto L5550ee;
case 5591285u:goto L5550f5;
case 5591287u:goto L5550f7;
case 5591318u:goto L555116;
default:goto out_flags;}
L554e70:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5590640u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5590646u);r4=p;}
{u32 x=7167367u,p=r4-4;ST(u32,4,p,x,5590648u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5590653u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5590659u);r4=p;}
{u32 x=r4,y=(668u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5590666u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(660u+r4),r0,5590673u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5590680u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5590681u);r4=p;}
r0=LD(u32,4,(7721152u),5590682u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5590689u);r4=p;}
r0=(680u+r4);
ST(u32,4,(0u+X->fs),r0,5590697u);
r0=LD(u32,4,(8u+r5),5590703u);
{u32 x=r0,y=(82u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(!zf)goto L554ec4;
L554eb9:steps+=2;
r0=LD(u32,4,(800u+r6),5590713u);
goto L5550f5;
L554ec4:steps+=2;
{u32 x=r0,y=(114u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L554f3c;
L554ec9:steps+=4;
r1=LD(u32,4,(800u+r6),5590729u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(260u+r1),5590737u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L554ef8;
L554ed9:steps+=4;
{u32 x=LD(u32,4,(1264u+r6),5590745u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1264u+r6),z,5590745u);}
{u32 x=LD(u32,4,(1264u+r6),5590752u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(1260u+r6),1u,5590759u);
if((sf^of))goto L554f07;
L554ef0:steps+=2;
ST(u32,4,(1264u+r6),r3,5590768u);
goto L554f07;
L554ef8:steps+=3;
{u32 x=LD(u8,1,(1260u+r6),5590776u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(1260u+r6),((r2>>0)&255u),5590785u);
L554f07:steps+=3;
r0=LD(u32,4,(0u+r1),5590791u);
r2=LD(u32,4,(40u+r0),5590793u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5590798u,5590796u);r4=p;pc=t;goto out;}
L554f0e:steps+=2;
{u32 x=LD(u8,1,(1260u+r6),5590798u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5550f5;
L554f1a:steps+=2;
r0=8126784u;
{u32 t=5420880u,p=r4-4;ST(u32,4,p,5590820u,5590815u);r4=p;pc=t;goto out;}
L554f24:steps+=4;
ST(u32,4,(7789772u),r3,5590820u);
ST(u32,4,(7789792u),r3,5590826u);
ST(u8,1,(7893385u),1u,5590832u);
goto L5550f5;
L554f3c:steps+=2;
{u32 x=r0,y=(119u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55500f;
L554f45:steps+=3;
r0=LD(u32,4,(800u+r6),5590853u);
{u32 x=LD(u8,1,(260u+r0),5590859u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L555003;
L554f58:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5590872u);r4=p;}
{u32 t=5615328u,p=r4-4;ST(u32,4,p,5590879u,5590874u);r4=p;pc=t;goto out;}
L554f5f:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5590884u);r4=p;}
r1=r6;
{u32 t=5615520u,p=r4-4;ST(u32,4,p,5590892u,5590887u);r4=p;pc=t;goto out;}
L554f6c:steps+=2;
r1=r6;
{u32 t=5615328u,p=r4-4;ST(u32,4,p,5590899u,5590894u);r4=p;pc=t;goto out;}
L554f73:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=7373076u;
if(!zf)goto L554f81;
L554f7c:steps+=1;
r0=7373080u;
L554f81:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5590913u);r4=p;}
r2=(160u+r4);
{u32 x=7384852u,p=r4-4;ST(u32,4,p,x,5590921u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5590926u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5590932u,5590927u);r4=p;pc=t;goto out;}
L554f94:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7384864u,p=r4-4;ST(u32,4,p,x,5590935u);r4=p;}
r1=(76u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5590949u,5590944u);r4=p;pc=t;goto out;}
L554fa5:steps+=5;
r0=(156u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5590956u);r4=p;}
r1=(104u+r4);
ST(u32,4,(692u+r4),0u,5590961u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5590977u,5590972u);r4=p;pc=t;goto out;}
L554fc1:steps+=10;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5590977u);r4=p;}
r0=(76u+r4);
ST(u8,1,(692u+r4),1u,5590983u);
r2=LD(u32,4,(0u+r6),5590991u);
r2=LD(u32,4,(120u+r2),5590993u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5590996u);r4=p;}
r1=(108u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5591001u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5591006u,5591004u);r4=p;pc=t;goto out;}
L554fde:steps+=2;
r1=(100u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5591015u,5591010u);r4=p;pc=t;goto out;}
L554fe7:steps+=2;
r1=(72u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5591024u,5591019u);r4=p;pc=t;goto out;}
L554ff0:steps+=1;
{u32 t=LD(u32,4,(7230644u),5591024u),p=r4-4;ST(u32,4,p,5591030u,5591024u);r4=p;pc=t;goto out;}
L554ff6:steps+=3;
ST(u32,4,(1140u+r6),r0,5591030u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L5550f7;
L555003:steps+=1;
{u32 t=5588128u,p=r4-4;ST(u32,4,p,5591048u,5591043u);r4=p;pc=t;goto out;}
L555008:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L5550f7;
L55500f:steps+=2;
{u32 x=r0,y=(121u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5591048u;goto out_flags;}goto L555008;}
L555014:steps+=2;
{u32 x=r0,y=(122u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555041;
L555019:steps+=4;
r0=LD(u32,4,(800u+r6),5591065u);
{u32 x=LD(u8,1,(260u+r0),5591071u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5591078u);r4=p;}
if(zf)goto L555035;
L555029:steps+=1;
{u32 t=5551856u,p=r4-4;ST(u32,4,p,5591086u,5591081u);r4=p;pc=t;goto out;}
L55502e:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L5550f7;
L555035:steps+=1;
{u32 t=5550624u,p=r4-4;ST(u32,4,p,5591098u,5591093u);r4=p;pc=t;goto out;}
L55503a:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L5550f7;
L555041:steps+=2;
{u32 x=r0,y=(113u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5550f5;
L55504a:steps+=1;
{u32 t=5421600u,p=r4-4;ST(u32,4,p,5591119u,5591114u);r4=p;pc=t;goto out;}
L55504f:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L555069;
L555058:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5591128u);r4=p;}
{u32 t=5546272u,p=r4-4;ST(u32,4,p,5591135u,5591130u);r4=p;pc=t;goto out;}
L55505f:steps+=1;
{u32 t=5421616u,p=r4-4;ST(u32,4,p,5591140u,5591135u);r4=p;pc=t;goto out;}
L555064:steps+=1;
goto L5550f5;
L555069:steps+=1;
{u32 t=5421712u,p=r4-4;ST(u32,4,p,5591150u,5591145u);r4=p;pc=t;goto out;}
L55506e:steps+=3;
{u32 x=7384876u,p=r4-4;ST(u32,4,p,x,5591150u);r4=p;}
r1=(48u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5591164u,5591159u);r4=p;pc=t;goto out;}
L55507c:steps+=3;
r3=(128u+r4);
ST(u32,4,(688u+r4),2u,5591171u);
{u32 t=5421968u,p=r4-4;ST(u32,4,p,5591187u,5591182u);r4=p;pc=t;goto out;}
L555093:steps+=3;
ST(u8,1,(688u+r4),3u,5591187u);
{u32 x=LD(u32,4,(24u+r0),5591195u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5550a6;
L5550a1:steps+=2;
r0=LD(u32,4,(4u+r0),5591201u);
goto L5550a9;
L5550a6:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5550a9:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5591209u);r4=p;}
r1=(20u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5591219u,5591214u);r4=p;pc=t;goto out;}
L5550b3:steps+=10;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5591219u);r4=p;}
r0=(48u+r4);
ST(u8,1,(692u+r4),4u,5591225u);
r2=LD(u32,4,(0u+r6),5591233u);
r2=LD(u32,4,(120u+r2),5591235u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5591238u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5591243u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5591248u,5591246u);r4=p;pc=t;goto out;}
L5550d0:steps+=2;
r1=(16u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5591257u,5591252u);r4=p;pc=t;goto out;}
L5550d9:steps+=2;
r1=(128u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5591269u,5591264u);r4=p;pc=t;goto out;}
L5550e5:steps+=2;
r1=(44u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5591278u,5591273u);r4=p;pc=t;goto out;}
L5550ee:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5591278u);r4=p;}
{u32 t=5546272u,p=r4-4;ST(u32,4,p,5591285u,5591280u);r4=p;pc=t;goto out;}
L5550f5:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L5550f7:steps+=8;
r1=LD(u32,4,(680u+r4),5591287u);
ST(u32,4,(0u+X->fs),r1,5591294u);
{u32 x=LD(u32,4,r4,5591301u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5591302u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5591303u);r4+=4;r3=x;}
r1=LD(u32,4,(660u+r4),5591304u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5591318u,5591313u);r4=p;pc=t;goto out;}
L555116:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5591320u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5591321u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f555120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5591328u:goto L555120;
default:goto out_flags;}
L555120:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5591330u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f555130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5591344u:goto L555130;
case 5591372u:goto L55514c;
case 5591384u:goto L555158;
case 5591389u:goto L55515d;
case 5591415u:goto L555177;
case 5591420u:goto L55517c;
case 5591428u:goto L555184;
case 5591449u:goto L555199;
case 5591459u:goto L5551a3;
case 5591472u:goto L5551b0;
case 5591485u:goto L5551bd;
case 5591500u:goto L5551cc;
case 5591506u:goto L5551d2;
case 5591515u:goto L5551db;
case 5591520u:goto L5551e0;
case 5591529u:goto L5551e9;
case 5591545u:goto L5551f9;
case 5591552u:goto L555200;
case 5591567u:goto L55520f;
case 5591576u:goto L555218;
case 5591592u:goto L555228;
case 5591604u:goto L555234;
case 5591616u:goto L555240;
case 5591623u:goto L555247;
case 5591638u:goto L555256;
case 5591647u:goto L55525f;
case 5591654u:goto L555266;
case 5591669u:goto L555275;
case 5591678u:goto L55527e;
case 5591694u:goto L55528e;
case 5591699u:goto L555293;
case 5591710u:goto L55529e;
case 5591721u:goto L5552a9;
case 5591735u:goto L5552b7;
case 5591742u:goto L5552be;
case 5591749u:goto L5552c5;
case 5591764u:goto L5552d4;
case 5591773u:goto L5552dd;
case 5591785u:goto L5552e9;
case 5591792u:goto L5552f0;
case 5591807u:goto L5552ff;
case 5591816u:goto L555308;
case 5591825u:goto L555311;
case 5591832u:goto L555318;
case 5591847u:goto L555327;
case 5591856u:goto L555330;
case 5591865u:goto L555339;
case 5591878u:goto L555346;
case 5591927u:goto L555377;
case 5591939u:goto L555383;
case 5591943u:goto L555387;
case 5591947u:goto L55538b;
case 5591954u:goto L555392;
case 5591969u:goto L5553a1;
case 5591978u:goto L5553aa;
case 5591990u:goto L5553b6;
case 5591999u:goto L5553bf;
case 5592006u:goto L5553c6;
case 5592021u:goto L5553d5;
case 5592030u:goto L5553de;
case 5592043u:goto L5553eb;
case 5592050u:goto L5553f2;
case 5592055u:goto L5553f7;
case 5592078u:goto L55540e;
case 5592085u:goto L555415;
case 5592095u:goto L55541f;
case 5592105u:goto L555429;
case 5592115u:goto L555433;
case 5592125u:goto L55543d;
case 5592140u:goto L55544c;
case 5592155u:goto L55545b;
case 5592160u:goto L555460;
case 5592168u:goto L555468;
case 5592175u:goto L55546f;
case 5592190u:goto L55547e;
case 5592199u:goto L555487;
case 5592216u:goto L555498;
case 5592228u:goto L5554a4;
case 5592251u:goto L5554bb;
case 5592258u:goto L5554c2;
case 5592265u:goto L5554c9;
case 5592280u:goto L5554d8;
case 5592289u:goto L5554e1;
case 5592318u:goto L5554fe;
case 5592320u:goto L555500;
case 5592321u:goto L555501;
case 5592326u:goto L555506;
case 5592339u:goto L555513;
case 5592354u:goto L555522;
case 5592360u:goto L555528;
case 5592372u:goto L555534;
case 5592386u:goto L555542;
case 5592402u:goto L555552;
case 5592415u:goto L55555f;
case 5592428u:goto L55556c;
case 5592441u:goto L555579;
case 5592448u:goto L555580;
case 5592457u:goto L555589;
case 5592466u:goto L555592;
case 5592479u:goto L55559f;
case 5592492u:goto L5555ac;
case 5592505u:goto L5555b9;
case 5592524u:goto L5555cc;
case 5592529u:goto L5555d1;
case 5592545u:goto L5555e1;
case 5592558u:goto L5555ee;
case 5592580u:goto L555604;
case 5592589u:goto L55560d;
case 5592598u:goto L555616;
case 5592623u:goto L55562f;
case 5592643u:goto L555643;
case 5592652u:goto L55564c;
case 5592660u:goto L555654;
case 5592670u:goto L55565e;
case 5592679u:goto L555667;
case 5592693u:goto L555675;
case 5592695u:goto L555677;
case 5592704u:goto L555680;
case 5592718u:goto L55568e;
case 5592731u:goto L55569b;
case 5592738u:goto L5556a2;
case 5592749u:goto L5556ad;
case 5592763u:goto L5556bb;
case 5592768u:goto L5556c0;
case 5592781u:goto L5556cd;
case 5592794u:goto L5556da;
case 5592799u:goto L5556df;
case 5592810u:goto L5556ea;
case 5592816u:goto L5556f0;
case 5592830u:goto L5556fe;
case 5592837u:goto L555705;
case 5592841u:goto L555709;
case 5592862u:goto L55571e;
case 5592869u:goto L555725;
case 5592878u:goto L55572e;
case 5592887u:goto L555737;
case 5592896u:goto L555740;
case 5592919u:goto L555757;
case 5592926u:goto L55575e;
case 5592931u:goto L555763;
case 5592936u:goto L555768;
case 5592946u:goto L555772;
case 5592955u:goto L55577b;
case 5592964u:goto L555784;
case 5592979u:goto L555793;
case 5592995u:goto L5557a3;
case 5593004u:goto L5557ac;
case 5593021u:goto L5557bd;
case 5593029u:goto L5557c5;
case 5593044u:goto L5557d4;
case 5593049u:goto L5557d9;
case 5593076u:goto L5557f4;
case 5593081u:goto L5557f9;
case 5593108u:goto L555814;
case 5593113u:goto L555819;
case 5593126u:goto L555826;
case 5593139u:goto L555833;
case 5593152u:goto L555840;
case 5593158u:goto L555846;
case 5593174u:goto L555856;
case 5593180u:goto L55585c;
case 5593195u:goto L55586b;
case 5593211u:goto L55587b;
case 5593224u:goto L555888;
case 5593233u:goto L555891;
case 5593250u:goto L5558a2;
case 5593257u:goto L5558a9;
case 5593266u:goto L5558b2;
case 5593281u:goto L5558c1;
case 5593285u:goto L5558c5;
case 5593313u:goto L5558e1;
case 5593347u:goto L555903;
case 5593358u:goto L55590e;
case 5593374u:goto L55591e;
case 5593386u:goto L55592a;
case 5593392u:goto L555930;
case 5593398u:goto L555936;
case 5593404u:goto L55593c;
case 5593415u:goto L555947;
case 5593420u:goto L55594c;
case 5593436u:goto L55595c;
case 5593445u:goto L555965;
case 5593454u:goto L55596e;
case 5593461u:goto L555975;
case 5593476u:goto L555984;
case 5593485u:goto L55598d;
case 5593492u:goto L555994;
case 5593500u:goto L55599c;
case 5593507u:goto L5559a3;
case 5593543u:goto L5559c7;
case 5593550u:goto L5559ce;
case 5593553u:goto L5559d1;
case 5593573u:goto L5559e5;
case 5593580u:goto L5559ec;
case 5593590u:goto L5559f6;
case 5593601u:goto L555a01;
case 5593612u:goto L555a0c;
case 5593623u:goto L555a17;
case 5593667u:goto L555a43;
case 5593672u:goto L555a48;
case 5593685u:goto L555a55;
case 5593698u:goto L555a62;
case 5593741u:goto L555a8d;
case 5593773u:goto L555aad;
case 5593782u:goto L555ab6;
case 5593791u:goto L555abf;
case 5593796u:goto L555ac4;
case 5593811u:goto L555ad3;
case 5593820u:goto L555adc;
case 5593836u:goto L555aec;
case 5593850u:goto L555afa;
case 5593857u:goto L555b01;
case 5593868u:goto L555b0c;
case 5593886u:goto L555b1e;
case 5593891u:goto L555b23;
case 5593893u:goto L555b25;
case 5593900u:goto L555b2c;
case 5593912u:goto L555b38;
case 5593920u:goto L555b40;
case 5593935u:goto L555b4f;
case 5593939u:goto L555b53;
case 5593960u:goto L555b68;
case 5593971u:goto L555b73;
case 5593989u:goto L555b85;
case 5594000u:goto L555b90;
case 5594023u:goto L555ba7;
case 5594034u:goto L555bb2;
case 5594057u:goto L555bc9;
case 5594068u:goto L555bd4;
case 5594091u:goto L555beb;
case 5594111u:goto L555bff;
case 5594117u:goto L555c05;
case 5594119u:goto L555c07;
case 5594135u:goto L555c17;
case 5594142u:goto L555c1e;
case 5594162u:goto L555c32;
case 5594168u:goto L555c38;
case 5594172u:goto L555c3c;
case 5594192u:goto L555c50;
case 5594198u:goto L555c56;
default:goto out_flags;}
L555130:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5591344u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5591353u);r4=p;}
r3=LD(u32,4,(8u+r5),5591354u);
{u32 x=LD(u32,4,(868u+r3),5591357u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5591364u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5591365u);r4=p;}
if((cf|zf))goto L555b53;
L55514c:steps+=4;
r0=LD(u32,4,(864u+r3),5591372u);
r6=LD(u32,4,(0u+r0),5591378u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55515d;
L555158:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5591389u,5591384u);r4=p;pc=t;goto out;}
L55515d:steps+=8;
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=7u;
r7=(48u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5591401u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5591401u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(864u+r3),5591403u);
r6=LD(u32,4,(0u+r1),5591409u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555184;
L555177:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5591420u,5591415u);r4=p;pc=t;goto out;}
L55517c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(864u+r3),5591420u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5551a3;
L555184:steps+=8;
r2=LD(u32,4,(4u+r6),5591428u);
r0=LD(u32,4,(0u+r6),5591431u);
ST(u32,4,(0u+r2),r0,5591433u);
r1=LD(u32,4,(0u+r6),5591435u);
r2=LD(u32,4,(4u+r6),5591437u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5591440u);r4=p;}
ST(u32,4,(4u+r1),r2,5591441u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5591449u,5591444u);r4=p;pc=t;goto out;}
L555199:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(868u+r3),5591452u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(868u+r3),z,5591452u);}
L5551a3:steps+=2;
{u32 x=LD(u8,1,(1296u+r3),5591459u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L555506;
L5551b0:steps+=2;
{u32 x=LD(u8,1,(833u+r3),5591472u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555506;
L5551bd:steps+=3;
r0=LD(u32,4,(52u+r4),5591485u);
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L555293;
L5551cc:steps+=1;
if(zf)goto L5552be;
L5551d2:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55525f;
L5551db:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L555228;
L5551e0:steps+=2;
{u32 x=r0,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555506;
L5551e9:steps+=3;
r0=LD(u32,4,(48u+r4),5591529u);
{u32 x=r0,y=(LD(u32,4,(848u+r3),5591533u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555506;
L5551f9:steps+=2;
r7=r3;
{u32 t=5586976u,p=r4-4;ST(u32,4,p,5591552u,5591547u);r4=p;pc=t;goto out;}
L555200:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5591552u);r4=p;}
r6=(1356u+r3);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5591560u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5591567u,5591562u);r4=p;pc=t;goto out;}
L55520f:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5591567u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5591569u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5591576u,5591571u);r4=p;pc=t;goto out;}
L555218:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(56u+r4),5591578u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5591582u);r4=p;}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
goto L555500;
L555228:steps+=3;
r0=LD(u32,4,(48u+r4),5591592u);
{u32 x=r0,y=(LD(u32,4,(848u+r3),5591596u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L555240;
L555234:steps+=2;
{u32 x=r0,y=(LD(u32,4,(852u+r3),5591604u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555506;
L555240:steps+=2;
r7=r3;
{u32 t=5586976u,p=r4-4;ST(u32,4,p,5591623u,5591618u);r4=p;pc=t;goto out;}
L555247:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5591623u);r4=p;}
r6=(1356u+r3);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5591631u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5591638u,5591633u);r4=p;pc=t;goto out;}
L555256:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5591638u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5591640u);r4=p;}
goto L555501;
L55525f:steps+=2;
r7=r3;
{u32 t=5586976u,p=r4-4;ST(u32,4,p,5591654u,5591649u);r4=p;pc=t;goto out;}
L555266:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5591654u);r4=p;}
r6=(1356u+r3);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5591662u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5591669u,5591664u);r4=p;pc=t;goto out;}
L555275:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5591669u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5591671u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5591678u,5591673u);r4=p;pc=t;goto out;}
L55527e:steps+=5;
{u32 x=LD(u32,4,(56u+r4),5591678u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r6;
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5591688u);r4=p;}
{u32 t=5678752u,p=r4-4;ST(u32,4,p,5591694u,5591689u);r4=p;pc=t;goto out;}
L55528e:steps+=1;
goto L555506;
L555293:steps+=2;
{u32 x=r0,y=(520u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5554bb;
L55529e:steps+=2;
{u32 x=r0,y=(512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L555346;
L5552a9:steps+=3;
{u32 x=r0,y=(4294967039u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L555506;
L5552b7:steps+=1;
{pc=LD(u32,4,(5594204u+(r0<<2)),5591735u);if(steps>=X->end)goto out_flags;goto dispatch;}
L5552be:steps+=2;
r7=r3;
{u32 t=5586976u,p=r4-4;ST(u32,4,p,5591749u,5591744u);r4=p;pc=t;goto out;}
L5552c5:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5591749u);r4=p;}
r6=(1356u+r3);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5591757u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5591764u,5591759u);r4=p;pc=t;goto out;}
L5552d4:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5591764u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5591766u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5591773u,5591768u);r4=p;pc=t;goto out;}
L5552dd:steps+=4;
r0=LD(u32,4,(56u+r4),5591773u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5591777u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5591779u);r4=p;}
goto L555501;
L5552e9:steps+=2;
r7=r3;
{u32 t=5586976u,p=r4-4;ST(u32,4,p,5591792u,5591787u);r4=p;pc=t;goto out;}
L5552f0:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5591792u);r4=p;}
r6=(1356u+r3);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5591800u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5591807u,5591802u);r4=p;pc=t;goto out;}
L5552ff:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5591807u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5591809u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5591816u,5591811u);r4=p;pc=t;goto out;}
L555308:steps+=2;
r1=LD(u32,4,(56u+r4),5591816u);
goto L5554fe;
L555311:steps+=2;
r7=r3;
{u32 t=5586976u,p=r4-4;ST(u32,4,p,5591832u,5591827u);r4=p;pc=t;goto out;}
L555318:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5591832u);r4=p;}
r6=(1356u+r3);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5591840u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5591847u,5591842u);r4=p;pc=t;goto out;}
L555327:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5591847u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5591849u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5591856u,5591851u);r4=p;pc=t;goto out;}
L555330:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5591856u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5591858u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5591865u,5591860u);r4=p;pc=t;goto out;}
L555339:steps+=4;
r2=(u32)(i32)(i8)(LD(u8,1,(56u+r4),5591865u));
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5591870u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5591872u);r4=p;}
goto L555501;
L555346:steps+=15;
r0=LD(u32,4,(60u+r4),5591878u);
r1=(u32)(i32)(i16)(((r0>>0)&65535u));
{u32 x=r1,y=(LD(u32,4,(1392u+r3),5591885u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(u32)(i32)(i16)(((r0>>0)&65535u));
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r6,5591902u);
{u32 x=r6,y=(LD(u32,4,(1396u+r3),5591906u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,5591917u);
ST(u32,4,(28u+r4),r6,5591921u);
if(!(sf^of))goto L5553bf;
L555377:steps+=6;
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5553bf;
L555383:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55538b;
L555387:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5553f7;
L55538b:steps+=2;
r7=r3;
{u32 t=5586976u,p=r4-4;ST(u32,4,p,5591954u,5591949u);r4=p;pc=t;goto out;}
L555392:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5591954u);r4=p;}
r6=(1356u+r3);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5591962u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5591969u,5591964u);r4=p;pc=t;goto out;}
L5553a1:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5591969u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5591971u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5591978u,5591973u);r4=p;pc=t;goto out;}
L5553aa:steps+=4;
r0=LD(u32,4,(16u+r4),5591978u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5591982u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5591984u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5591990u,5591985u);r4=p;pc=t;goto out;}
L5553b6:steps+=4;
r1=LD(u32,4,(28u+r4),5591990u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5591994u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5591996u);r4=p;}
goto L5553f2;
L5553bf:steps+=2;
r7=r3;
{u32 t=5586976u,p=r4-4;ST(u32,4,p,5592006u,5592001u);r4=p;pc=t;goto out;}
L5553c6:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5592006u);r4=p;}
r6=(1356u+r3);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5592014u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5592021u,5592016u);r4=p;pc=t;goto out;}
L5553d5:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5592021u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5592023u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5592030u,5592025u);r4=p;pc=t;goto out;}
L5553de:steps+=4;
r0=(u32)(i32)(i16)(LD(u16,2,(60u+r4),5592030u));
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5592035u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5592037u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5592043u,5592038u);r4=p;pc=t;goto out;}
L5553eb:steps+=3;
r2=LD(u32,4,(24u+r4),5592043u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5592047u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5592049u);r4=p;}
L5553f2:steps+=1;
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5592055u,5592050u);r4=p;pc=t;goto out;}
L5553f7:steps+=5;
r0=LD(u32,4,(52u+r4),5592055u);
{u32 x=r0,y=(4294966783u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(15u+r4),1u,5592067u);
if(!(cf|zf))goto L5554a4;
L55540e:steps+=1;
{pc=LD(u32,4,(5594224u+(r0<<2)),5592078u);if(steps>=X->end)goto out_flags;goto dispatch;}
L555415:steps+=2;
ST(u32,4,(16u+r4),1u,5592085u);
goto L555468;
L55541f:steps+=2;
ST(u32,4,(16u+r4),4294967295u,5592095u);
goto L555468;
L555429:steps+=2;
ST(u32,4,(16u+r4),2u,5592105u);
goto L555468;
L555433:steps+=2;
ST(u32,4,(16u+r4),4294967294u,5592115u);
goto L555468;
L55543d:steps+=3;
ST(u32,4,(16u+r4),1u,5592125u);
ST(u8,1,(15u+r4),0u,5592133u);
goto L555468;
L55544c:steps+=3;
ST(u32,4,(16u+r4),4294967295u,5592140u);
ST(u8,1,(15u+r4),0u,5592148u);
goto L555468;
L55545b:steps+=1;
ST(u8,1,(15u+r4),0u,5592155u);
L555460:steps+=1;
ST(u32,4,(16u+r4),3u,5592160u);
L555468:steps+=2;
r7=r3;
{u32 t=5586976u,p=r4-4;ST(u32,4,p,5592175u,5592170u);r4=p;pc=t;goto out;}
L55546f:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5592175u);r4=p;}
r6=(1356u+r3);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5592183u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5592190u,5592185u);r4=p;pc=t;goto out;}
L55547e:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5592190u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5592192u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5592199u,5592194u);r4=p;pc=t;goto out;}
L555487:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(15u+r4),5592201u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5592205u);r4=p;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5592210u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5592216u,5592211u);r4=p;pc=t;goto out;}
L555498:steps+=4;
r1=LD(u32,4,(16u+r4),5592216u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5592220u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5592222u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5592228u,5592223u);r4=p;pc=t;goto out;}
L5554a4:steps+=5;
r0=(u32)(i32)(i16)(LD(u16,2,(60u+r4),5592228u));
r2=LD(u32,4,(24u+r4),5592233u);
ST(u32,4,(1392u+r3),r0,5592237u);
ST(u32,4,(1396u+r3),r2,5592243u);
goto L555506;
L5554bb:steps+=2;
{u32 x=r0,y=(522u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555506;
L5554c2:steps+=2;
r7=r3;
{u32 t=5586976u,p=r4-4;ST(u32,4,p,5592265u,5592260u);r4=p;pc=t;goto out;}
L5554c9:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5592265u);r4=p;}
r6=(1356u+r3);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5592273u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5592280u,5592275u);r4=p;pc=t;goto out;}
L5554d8:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5592280u);r4=p;}
{u32 x=21u,p=r4-4;ST(u32,4,p,x,5592282u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5592289u,5592284u);r4=p;pc=t;goto out;}
L5554e1:steps+=10;
r0=LD(u32,4,(56u+r4),5592289u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=(u32)(i32)(i16)(((r0>>0)&65535u));
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5592304u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5592304u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5554fe:steps+=1;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5592318u);r4=p;}
L555500:steps+=1;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5592320u);r4=p;}
L555501:steps+=1;
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5592326u,5592321u);r4=p;pc=t;goto out;}
L555506:steps+=2;
{u32 x=LD(u8,1,(1297u+r3),5592326u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555b25;
L555513:steps+=3;
r0=LD(u32,4,(52u+r4),5592339u);
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5556df;
L555522:steps+=1;
if(zf)goto L555709;
L555528:steps+=3;
{u32 x=r0,y=(4294967293u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(123u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L555b25;
L555534:steps+=2;
r2=LD(u8,1,(5594276u+r0),5592372u);
{pc=LD(u32,4,(5594256u+(r2<<2)),5592379u);if(steps>=X->end)goto out_flags;goto dispatch;}
L555542:steps+=3;
r0=LD(u32,4,(48u+r4),5592386u);
{u32 x=r0,y=(LD(u32,4,(848u+r3),5592390u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555b25;
L555552:steps+=2;
{u32 x=LD(u8,1,(7893344u),5592402u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555b25;
L55555f:steps+=2;
{u32 x=LD(u8,1,(832u+r3),5592415u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555b25;
L55556c:steps+=2;
{u32 x=LD(u8,1,(833u+r3),5592428u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555b25;
L555579:steps+=2;
r6=r3;
{u32 t=5586752u,p=r4-4;ST(u32,4,p,5592448u,5592443u);r4=p;pc=t;goto out;}
L555580:steps+=2;
{u32 x=LD(u8,1,(1230u+r3),5592448u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55559f;
L555589:steps+=2;
{u32 x=LD(u8,1,(835u+r3),5592457u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55559f;
L555592:steps+=4;
r1=LD(u32,4,(800u+r3),5592466u);
r2=LD(u32,4,(0u+r1),5592472u);
r0=LD(u32,4,(40u+r2),5592474u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5592479u,5592477u);r4=p;pc=t;goto out;}
L55559f:steps+=2;
{u32 x=LD(u8,1,(1004u+r3),5592479u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L555b25;
L5555ac:steps+=2;
{u32 x=LD(u8,1,(1230u+r3),5592492u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555b25;
L5555b9:steps+=6;
r2=LD(u32,4,(0u+r3),5592505u);
r2=LD(u32,4,(144u+r2),5592507u);
r0=(1008u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5592519u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5592524u,5592522u);r4=p;pc=t;goto out;}
L5555cc:steps+=1;
goto L555b25;
L5555d1:steps+=3;
r0=LD(u32,4,(48u+r4),5592529u);
{u32 x=r0,y=(LD(u32,4,(848u+r3),5592533u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555b25;
L5555e1:steps+=2;
{u32 x=LD(u8,1,(835u+r3),5592545u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L555b25;
L5555ee:steps+=6;
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5592562u);r4=p;}
r2=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5592565u);r4=p;}
ST(u32,4,(84u+r4),44u,5592566u);
{u32 t=LD(u32,4,(7230488u),5592574u),p=r4-4;ST(u32,4,p,5592580u,5592574u);r4=p;pc=t;goto out;}
L555604:steps+=3;
r0=LD(u32,4,(84u+r4),5592580u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L555616;
L55560d:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555b25;
L555616:steps+=5;
r0=LD(u32,4,(104u+r4),5592598u);
r1=LD(u32,4,(108u+r4),5592602u);
ST(u32,4,(184u+r3),r0,5592606u);
ST(u32,4,(188u+r3),r1,5592612u);
goto L555b25;
L55562f:steps+=5;
{u32 x=LD(u32,4,(56u+r4),5592623u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(48u+r4),5592628u);
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r2,y=(LD(u32,4,(848u+r3),5592635u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55569b;
L555643:steps+=2;
{u32 x=LD(u8,1,(833u+r3),5592643u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55569b;
L55564c:steps+=2;
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(1231u+r3),5592652u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55569b;
L555654:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(1231u+r3),((r0>>0)&255u),5592662u);
if(zf)goto L555677;
L55565e:steps+=2;
{u32 x=LD(u8,1,(1073u+r3),5592670u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55569b;
L555667:steps+=5;
r0=LD(u32,4,(0u+r3),5592679u);
r2=LD(u32,4,(248u+r0),5592681u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5592687u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5592693u,5592691u);r4=p;pc=t;goto out;}
L555675:steps+=1;
goto L55569b;
L555677:steps+=2;
{u32 x=LD(u8,1,(1073u+r3),5592695u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55568e;
L555680:steps+=5;
r0=LD(u32,4,(0u+r3),5592704u);
r2=LD(u32,4,(252u+r0),5592706u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5592712u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5592718u,5592716u);r4=p;pc=t;goto out;}
L55568e:steps+=4;
r1=LD(u32,4,(800u+r3),5592718u);
r0=LD(u32,4,(0u+r1),5592724u);
r2=LD(u32,4,(40u+r0),5592726u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5592731u,5592729u);r4=p;pc=t;goto out;}
L55569b:steps+=2;
r6=r3;
{u32 t=5586752u,p=r4-4;ST(u32,4,p,5592738u,5592733u);r4=p;pc=t;goto out;}
L5556a2:steps+=2;
{u32 x=LD(u32,4,(56u+r4),5592738u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555b25;
L5556ad:steps+=5;
r0=LD(u32,4,(0u+r3),5592749u);
r2=LD(u32,4,(276u+r0),5592751u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5592757u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5592763u,5592761u);r4=p;pc=t;goto out;}
L5556bb:steps+=1;
goto L555b25;
L5556c0:steps+=4;
r1=LD(u32,4,(800u+r3),5592768u);
r0=LD(u32,4,(0u+r1),5592774u);
r2=LD(u32,4,(112u+r0),5592776u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5592781u,5592779u);r4=p;pc=t;goto out;}
L5556cd:steps+=4;
r1=LD(u32,4,(800u+r3),5592781u);
r0=LD(u32,4,(0u+r1),5592787u);
r2=LD(u32,4,(40u+r0),5592789u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5592794u,5592792u);r4=p;pc=t;goto out;}
L5556da:steps+=1;
goto L555b25;
L5556df:steps+=2;
{u32 x=r0,y=(275u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5559f6;
L5556ea:steps+=1;
if(zf)goto L555819;
L5556f0:steps+=3;
{u32 x=r0,y=(4294967039u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L555b25;
L5556fe:steps+=1;
{pc=LD(u32,4,(5594400u+(r0<<2)),5592830u);if(steps>=X->end)goto out_flags;goto dispatch;}
L555705:steps+=1;
r0=LD(u32,4,(52u+r4),5592837u);
L555709:steps+=5;
r1=LD(u32,4,(1040u+r3),5592841u);
ST(u32,4,(1144u+r3),r1,5592847u);
r1=LD(u32,4,(56u+r4),5592853u);
{u32 x=r1,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555763;
L55571e:steps+=2;
{u32 x=r0,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5557a3;
L555725:steps+=2;
{u32 x=LD(u8,1,(838u+r3),5592869u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5557a3;
L55572e:steps+=2;
{u32 x=LD(u8,1,(839u+r3),5592878u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5557a3;
L555737:steps+=2;
{u32 x=LD(u8,1,(1456u+r3),5592887u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5557a3;
L555740:steps+=7;
{u32 x=LD(u8,1,(835u+r3),5592896u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r3),5592903u);
r2=LD(u32,4,(276u+r2),5592905u);
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
r1=r3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5592916u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5592919u,5592917u);r4=p;pc=t;goto out;}
L555757:steps+=2;
r1=r3;
{u32 t=5586912u,p=r4-4;ST(u32,4,p,5592926u,5592921u);r4=p;pc=t;goto out;}
L55575e:steps+=1;
goto L555b53;
L555763:steps+=2;
{u32 x=r1,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5557a3;
L555768:steps+=3;
r0=LD(u32,4,(800u+r3),5592936u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5557a3;
L555772:steps+=2;
{u32 x=LD(u8,1,(261u+r0),5592946u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5557a3;
L55577b:steps+=2;
{u32 x=LD(u8,1,(262u+r0),5592955u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5557a3;
L555784:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5592964u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5592966u);r4=p;}
{u32 x=7320724u,p=r4-4;ST(u32,4,p,x,5592968u);r4=p;}
{u32 t=LD(u32,4,(7230648u),5592973u),p=r4-4;ST(u32,4,p,5592979u,5592973u);r4=p;pc=t;goto out;}
L555793:steps+=3;
{u32 x=LD(u8,1,(1452u+r3),5592979u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(1452u+r3),((r0>>0)&255u),5592989u);
L5557a3:steps+=2;
{u32 x=LD(u8,1,(1452u+r3),5592995u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5557c5;
L5557ac:steps+=6;
r2=LD(u32,4,(0u+r3),5593004u);
r0=LD(u32,4,(56u+r4),5593006u);
r2=LD(u32,4,(340u+r2),5593010u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5593016u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5593021u,5593019u);r4=p;pc=t;goto out;}
L5557bd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555b25;
L5557c5:steps+=3;
r1=LD(u32,4,(56u+r4),5593029u);
r0=LD(u32,4,(800u+r3),5593033u);
{u32 t=5262288u,p=r4-4;ST(u32,4,p,5593044u,5593039u);r4=p;pc=t;goto out;}
L5557d4:steps+=1;
goto L555b25;
L5557d9:steps+=5;
r0=LD(u32,4,(1040u+r3),5593049u);
r1=LD(u32,4,(56u+r4),5593055u);
ST(u32,4,(1144u+r3),r0,5593059u);
r0=LD(u32,4,(800u+r3),5593065u);
{u32 t=5262352u,p=r4-4;ST(u32,4,p,5593076u,5593071u);r4=p;pc=t;goto out;}
L5557f4:steps+=1;
goto L555b25;
L5557f9:steps+=5;
r1=LD(u32,4,(1040u+r3),5593081u);
r0=LD(u32,4,(800u+r3),5593087u);
ST(u32,4,(1144u+r3),r1,5593093u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(56u+r4),5593099u)))<<0)&255u);
{u32 t=5262208u,p=r4-4;ST(u32,4,p,5593108u,5593103u);r4=p;pc=t;goto out;}
L555814:steps+=1;
goto L555b25;
L555819:steps+=2;
{u32 x=LD(u8,1,(7893344u),5593113u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555b53;
L555826:steps+=2;
{u32 x=LD(u8,1,(832u+r3),5593126u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555b53;
L555833:steps+=2;
{u32 x=LD(u8,1,(1229u+r3),5593139u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L555b53;
L555840:steps+=1;
{u32 t=LD(u32,4,(7229568u),5593152u),p=r4-4;ST(u32,4,p,5593158u,5593152u);r4=p;pc=t;goto out;}
L555846:steps+=4;
r2=r0;
{u32 x=r2,y=(LD(u32,4,(1040u+r3),5593160u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(500u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L55585c;
L555856:steps+=1;
ST(u32,4,(1044u+r3),r0,5593174u);
L55585c:steps+=3;
{u32 x=LD(u8,1,(1004u+r3),5593180u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1040u+r3),r0,5593187u);
if(zf)goto L5558c5;
L55586b:steps+=4;
r1=r0;
{u32 x=r1,y=(LD(u32,4,(1044u+r3),5593197u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(5000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5558c5;
L55587b:steps+=3;
{u32 x=r0,y=(LD(u32,4,(1036u+r3),5593211u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(8000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5558a2;
L555888:steps+=2;
{u32 x=LD(u8,1,(1230u+r3),5593224u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5558a2;
L555891:steps+=5;
r2=LD(u32,4,(0u+r3),5593233u);
r2=LD(u32,4,(144u+r2),5593235u);
r0=(1008u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5593247u);r4=p;}
goto L5558c1;
L5558a2:steps+=2;
{u32 x=r0,y=(12000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5558c5;
L5558a9:steps+=2;
{u32 x=LD(u8,1,(1230u+r3),5593257u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5558c5;
L5558b2:steps+=4;
r0=LD(u32,4,(0u+r3),5593266u);
r2=LD(u32,4,(140u+r0),5593268u);
r1=(1008u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5593280u);r4=p;}
L5558c1:steps+=2;
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5593285u,5593283u);r4=p;pc=t;goto out;}
L5558c5:steps+=9;
r6=LD(u32,4,(48u+r4),5593285u);
r7=LD(u32,4,(7230304u),5593289u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5593297u);
ST(u32,4,(36u+r4),r0,5593301u);
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5593309u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5593310u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5593313u,5593311u);r4=p;pc=t;goto out;}
L5558e1:steps+=9;
r0=LD(u32,4,(876u+r3),5593313u);
r1=LD(u32,4,(160u+r0),5593319u);
ST(u32,4,(40u+r4),r1,5593325u);
r2=LD(u32,4,(164u+r0),5593329u);
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5593339u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5593340u);r4=p;}
ST(u32,4,(52u+r4),r2,5593341u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5593347u,5593345u);r4=p;pc=t;goto out;}
L555903:steps+=3;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5593351u);r4=p;}
{u32 t=LD(u32,4,(7230532u),5593352u),p=r4-4;ST(u32,4,p,5593358u,5593352u);r4=p;pc=t;goto out;}
L55590e:steps+=5;
r2=LD(u32,4,(20u+r4),5593358u);
r0=LD(u32,4,(16u+r4),5593362u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5593366u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5593367u);r4=p;}
{u32 t=LD(u32,4,(7230528u),5593368u),p=r4-4;ST(u32,4,p,5593374u,5593368u);r4=p;pc=t;goto out;}
L55591e:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r4),5593376u);
r6=LD(u32,4,(16u+r4),5593380u);
if(!zf)goto L555947;
L55592a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),5593386u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L555947;
L555930:steps+=2;
{u32 x=r0,y=(LD(u32,4,(36u+r4),5593392u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L555947;
L555936:steps+=2;
{u32 x=r6,y=(LD(u32,4,(40u+r4),5593398u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L555947;
L55593c:steps+=3;
{u32 x=r0,y=(LD(u32,4,(44u+r4),5593404u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(15u+r4),1u,5593408u);
if((sf^of))goto L55594c;
L555947:steps+=1;
ST(u8,1,(15u+r4),0u,5593415u);
L55594c:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(15u+r4),5593420u)))<<0)&255u);
{u32 x=LD(u8,1,(1228u+r3),5593424u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L555b53;
L55595c:steps+=2;
{u32 x=LD(u8,1,(1296u+r3),5593436u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55599c;
L555965:steps+=2;
{u32 x=LD(u8,1,(833u+r3),5593445u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55599c;
L55596e:steps+=2;
r7=r3;
{u32 t=5586976u,p=r4-4;ST(u32,4,p,5593461u,5593456u);r4=p;pc=t;goto out;}
L555975:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5593461u);r4=p;}
r6=(1356u+r3);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5593469u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5593476u,5593471u);r4=p;pc=t;goto out;}
L555984:steps+=3;
{u32 x=LD(u8,1,(15u+r4),5593476u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5593481u);r4=p;}
if(zf)goto L5559e5;
L55598d:steps+=2;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5593485u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5593492u,5593487u);r4=p;pc=t;goto out;}
L555994:steps+=2;
r0=LD(u32,4,(20u+r4),5593492u);
r6=LD(u32,4,(16u+r4),5593496u);
L55599c:steps+=2;
{u32 x=LD(u8,1,(15u+r4),5593500u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5559d1;
L5559a3:steps+=9;
{u32 x=r0,y=(LD(u32,4,(36u+r4),5593507u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(LD(u32,4,(32u+r4),5593511u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(800u+r3),5593515u);
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5593525u);r4=p;}
r3=(28u+r4);
ST(u32,4,(32u+r4),r6,5593530u);
ST(u32,4,(28u+r4),r0,5593534u);
{u32 t=5259120u,p=r4-4;ST(u32,4,p,5593543u,5593538u);r4=p;pc=t;goto out;}
L5559c7:steps+=2;
r7=r1;
{u32 t=5262128u,p=r4-4;ST(u32,4,p,5593550u,5593545u);r4=p;pc=t;goto out;}
L5559ce:steps+=1;
r3=LD(u32,4,(8u+r5),5593550u);
L5559d1:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(15u+r4),5593553u)))<<0)&255u);
r2=LD(u32,4,(0u+r3),5593557u);
ST(u8,1,(1228u+r3),((r0>>0)&255u),5593559u);
r0=LD(u32,4,(48u+r2),5593565u);
goto L555b4f;
L5559e5:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5593573u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5593580u,5593575u);r4=p;pc=t;goto out;}
L5559ec:steps+=3;
r0=LD(u32,4,(20u+r4),5593580u);
r6=LD(u32,4,(16u+r4),5593584u);
{if(steps>=X->end){pc=5593507u;goto out_flags;}goto L5559a3;}
L5559f6:steps+=2;
{u32 x=r0,y=(512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L555b25;
L555a01:steps+=3;
r0=LD(u32,4,(52u+r4),5593601u);
{u32 x=r0,y=(520u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L555a48;
L555a0c:steps+=2;
{u32 x=r0,y=(522u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555b25;
L555a17:steps+=14;
r0=LD(u32,4,(56u+r4),5593623u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=(u32)(i32)(i16)(((r0>>0)&65535u));
r0=2290649225u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5593638u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5593638u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(800u+r3),5593640u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(u32)(i32)(i8)(((r1>>0)&255u));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5593661u);r4=p;}
{u32 t=5262176u,p=r4-4;ST(u32,4,p,5593667u,5593662u);r4=p;pc=t;goto out;}
L555a43:steps+=1;
goto L555b53;
L555a48:steps+=2;
{u32 x=LD(u8,1,(7893344u),5593672u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555b25;
L555a55:steps+=2;
{u32 x=LD(u8,1,(832u+r3),5593685u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555b25;
L555a62:steps+=12;
r0=LD(u32,4,(60u+r4),5593698u);
r6=LD(u32,4,(800u+r3),5593702u);
r1=(u32)(i32)(i16)(((r0>>0)&65535u));
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)(i32)(i16)(((r0>>0)&65535u));
r0=(24u+r4);
ST(u32,4,(24u+r4),r1,5593721u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5593725u);r4=p;}
r3=(20u+r4);
r1=r6;
ST(u32,4,(20u+r4),r2,5593732u);
{u32 t=5259120u,p=r4-4;ST(u32,4,p,5593741u,5593736u);r4=p;pc=t;goto out;}
L555a8d:steps+=8;
r7=LD(u32,4,(8u+r5),5593741u);
r1=LD(u32,4,(1040u+r7),5593744u);
r3=LD(u32,4,(24u+r4),5593750u);
ST(u32,4,(1144u+r7),r1,5593754u);
r1=LD(u32,4,(16u+r4),5593760u);
r0=r3;
r2=r6;
{u32 t=5261840u,p=r4-4;ST(u32,4,p,5593773u,5593768u);r4=p;pc=t;goto out;}
L555aad:steps+=2;
{u32 x=LD(u8,1,(1228u+r7),5593773u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555aec;
L555ab6:steps+=2;
{u32 x=LD(u8,1,(1296u+r7),5593782u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L555adc;
L555abf:steps+=1;
{u32 t=5586976u,p=r4-4;ST(u32,4,p,5593796u,5593791u);r4=p;pc=t;goto out;}
L555ac4:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5593796u);r4=p;}
r6=(1356u+r7);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5593804u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5593811u,5593806u);r4=p;pc=t;goto out;}
L555ad3:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5593811u);r4=p;}
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5593813u);r4=p;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5593820u,5593815u);r4=p;pc=t;goto out;}
L555adc:steps+=5;
r2=LD(u32,4,(0u+r7),5593820u);
r0=LD(u32,4,(48u+r2),5593822u);
r1=r7;
ST(u8,1,(1228u+r7),1u,5593827u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5593836u,5593834u);r4=p;pc=t;goto out;}
L555aec:steps+=4;
r0=LD(u32,4,(52u+r4),5593836u);
{u32 x=r0,y=(4294966783u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L555b23;
L555afa:steps+=1;
{pc=LD(u32,4,(5594420u+(r0<<2)),5593850u);if(steps>=X->end)goto out_flags;goto dispatch;}
L555b01:steps+=3;
r1=LD(u32,4,(48u+r4),5593857u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5593861u);r4=p;}
{u32 t=LD(u32,4,(7230436u),5593862u),p=r4-4;ST(u32,4,p,5593868u,5593862u);r4=p;pc=t;goto out;}
L555b0c:steps+=5;
r0=LD(u32,4,(16u+r4),5593868u);
r2=r7;
r1=LD(u32,4,(800u+r2),5593874u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5593880u);r4=p;}
r3=1u;
L555b1e:steps+=1;
{u32 t=5261568u,p=r4-4;ST(u32,4,p,5593891u,5593886u);r4=p;pc=t;goto out;}
L555b23:steps+=1;
r3=r7;
L555b25:steps+=2;
{u32 x=LD(u32,4,(52u+r4),5593893u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555b53;
L555b2c:steps+=3;
r0=LD(u32,4,(48u+r4),5593900u);
{u32 x=r0,y=(LD(u32,4,(848u+r3),5593904u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L555b40;
L555b38:steps+=2;
{u32 x=r0,y=(LD(u32,4,(852u+r3),5593912u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555b53;
L555b40:steps+=3;
r2=LD(u32,4,(0u+r3),5593920u);
r0=LD(u32,4,(168u+r2),5593922u);
ST(u8,1,(1298u+r3),1u,5593928u);
L555b4f:steps+=2;
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5593939u,5593937u);r4=p;pc=t;goto out;}
L555b53:steps+=10;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(868u+r3),5593941u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5593947u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5593950u);r4+=4;r6=x;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5593953u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5593956u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5593957u);r4+=8;goto out;}
L555b68:steps+=3;
r0=LD(u32,4,(48u+r4),5593960u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5593964u);r4=p;}
{u32 t=LD(u32,4,(7230436u),5593965u),p=r4-4;ST(u32,4,p,5593971u,5593965u);r4=p;pc=t;goto out;}
L555b73:steps+=6;
r0=LD(u32,4,(16u+r4),5593971u);
r1=r7;
r1=LD(u32,4,(800u+r1),5593977u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5593983u);r4=p;}
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=5593886u;goto out_flags;}goto L555b1e;}
L555b85:steps+=3;
r2=LD(u32,4,(48u+r4),5593989u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5593993u);r4=p;}
{u32 t=LD(u32,4,(7230436u),5593994u),p=r4-4;ST(u32,4,p,5594000u,5593994u);r4=p;pc=t;goto out;}
L555b90:steps+=6;
r0=LD(u32,4,(16u+r4),5594000u);
r1=r7;
r1=LD(u32,4,(800u+r1),5594006u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5594012u);r4=p;}
r3=3u;
{if(steps>=X->end){pc=5593886u;goto out_flags;}goto L555b1e;}
L555ba7:steps+=3;
r2=LD(u32,4,(48u+r4),5594023u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5594027u);r4=p;}
{u32 t=LD(u32,4,(7230436u),5594028u),p=r4-4;ST(u32,4,p,5594034u,5594028u);r4=p;pc=t;goto out;}
L555bb2:steps+=6;
r0=LD(u32,4,(16u+r4),5594034u);
r1=r7;
r1=LD(u32,4,(800u+r1),5594040u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5594046u);r4=p;}
r3=2u;
{if(steps>=X->end){pc=5593886u;goto out_flags;}goto L555b1e;}
L555bc9:steps+=3;
r2=LD(u32,4,(48u+r4),5594057u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5594061u);r4=p;}
{u32 t=LD(u32,4,(7230436u),5594062u),p=r4-4;ST(u32,4,p,5594068u,5594062u);r4=p;pc=t;goto out;}
L555bd4:steps+=6;
r0=LD(u32,4,(16u+r4),5594068u);
r1=r7;
r1=LD(u32,4,(800u+r1),5594074u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5594080u);r4=p;}
r3=4294967294u;
{if(steps>=X->end){pc=5593886u;goto out_flags;}goto L555b1e;}
L555beb:steps+=4;
r6=r7;
r2=LD(u32,4,(800u+r6),5594093u);
{u32 x=LD(u32,4,(232u+r2),5594099u),y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555c05;
L555bff:steps+=1;
{u32 t=LD(u32,4,(7230516u),5594111u),p=r4-4;ST(u32,4,p,5594117u,5594111u);r4=p;pc=t;goto out;}
L555c05:steps+=1;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5594117u);r4=p;}
L555c07:steps+=4;
r0=LD(u32,4,(800u+r6),5594119u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5594125u);r4=p;}
r3=LD(u32,4,(24u+r4),5594126u);
{u32 t=5261392u,p=r4-4;ST(u32,4,p,5594135u,5594130u);r4=p;pc=t;goto out;}
L555c17:steps+=2;
r3=r6;
{if(steps>=X->end){pc=5593893u;goto out_flags;}goto L555b25;}
L555c1e:steps+=4;
r6=r7;
r0=LD(u32,4,(800u+r6),5594144u);
{u32 x=LD(u32,4,(232u+r0),5594150u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555c38;
L555c32:steps+=1;
{u32 t=LD(u32,4,(7230516u),5594162u),p=r4-4;ST(u32,4,p,5594168u,5594162u);r4=p;pc=t;goto out;}
L555c38:steps+=2;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5594168u);r4=p;}
{if(steps>=X->end){pc=5594119u;goto out_flags;}goto L555c07;}
L555c3c:steps+=4;
r6=r7;
r1=LD(u32,4,(800u+r6),5594174u);
{u32 x=LD(u32,4,(232u+r1),5594180u),y=(4294967291u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555c56;
L555c50:steps+=1;
{u32 t=LD(u32,4,(7230516u),5594192u),p=r4-4;ST(u32,4,p,5594198u,5594192u);r4=p;pc=t;goto out;}
L555c56:steps+=2;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5594198u);r4=p;}
{if(steps>=X->end){pc=5594119u;goto out_flags;}goto L555c07;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f555d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5594464u:goto L555d60;
case 5594502u:goto L555d86;
default:goto out_flags;}
L555d60:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5594464u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5594467u);r4=p;}
r6=LD(u32,4,(12u+r4),5594468u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5594472u);r4=p;}
ST(u32,4,(24u+r6),15u,5594473u);
ST(u32,4,(20u+r6),r0,5594480u);
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5594483u);r4=p;}
r1=r6;
ST(u32,4,(12u+r4),r0,5594490u);
ST(u8,1,(4u+r6),((r0>>0)&255u),5594494u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5594502u,5594497u);r4=p;pc=t;goto out;}
L555d86:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,5594504u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5594505u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5594506u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f555d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5594512u:goto L555d90;
case 5594577u:goto L555dd1;
case 5594587u:goto L555ddb;
case 5594606u:goto L555dee;
case 5594615u:goto L555df7;
case 5594627u:goto L555e03;
case 5594635u:goto L555e0b;
case 5594647u:goto L555e17;
case 5594652u:goto L555e1c;
case 5594656u:goto L555e20;
case 5594666u:goto L555e2a;
case 5594671u:goto L555e2f;
case 5594674u:goto L555e32;
case 5594719u:goto L555e5f;
case 5594736u:goto L555e70;
case 5594742u:goto L555e76;
case 5594747u:goto L555e7b;
case 5594750u:goto L555e7e;
case 5594795u:goto L555eab;
case 5594817u:goto L555ec1;
case 5594833u:goto L555ed1;
case 5594841u:goto L555ed9;
case 5594886u:goto L555f06;
case 5594917u:goto L555f25;
case 5594937u:goto L555f39;
case 5594960u:goto L555f50;
case 5594962u:goto L555f52;
case 5594973u:goto L555f5d;
case 5594979u:goto L555f63;
case 5594993u:goto L555f71;
case 5594997u:goto L555f75;
case 5595010u:goto L555f82;
case 5595016u:goto L555f88;
case 5595021u:goto L555f8d;
case 5595025u:goto L555f91;
case 5595031u:goto L555f97;
case 5595036u:goto L555f9c;
case 5595039u:goto L555f9f;
case 5595067u:goto L555fbb;
case 5595073u:goto L555fc1;
case 5595078u:goto L555fc6;
case 5595081u:goto L555fc9;
case 5595107u:goto L555fe3;
case 5595121u:goto L555ff1;
case 5595136u:goto L556000;
case 5595171u:goto L556023;
case 5595207u:goto L556047;
case 5595221u:goto L556055;
case 5595237u:goto L556065;
case 5595249u:goto L556071;
case 5595259u:goto L55607b;
case 5595277u:goto L55608d;
case 5595284u:goto L556094;
case 5595286u:goto L556096;
case 5595288u:goto L556098;
case 5595343u:goto L5560cf;
case 5595370u:goto L5560ea;
case 5595389u:goto L5560fd;
case 5595399u:goto L556107;
case 5595402u:goto L55610a;
case 5595406u:goto L55610e;
case 5595415u:goto L556117;
case 5595429u:goto L556125;
case 5595437u:goto L55612d;
case 5595444u:goto L556134;
case 5595453u:goto L55613d;
case 5595455u:goto L55613f;
case 5595462u:goto L556146;
case 5595477u:goto L556155;
case 5595486u:goto L55615e;
case 5595519u:goto L55617f;
case 5595542u:goto L556196;
case 5595559u:goto L5561a7;
case 5595569u:goto L5561b1;
case 5595572u:goto L5561b4;
case 5595586u:goto L5561c2;
case 5595595u:goto L5561cb;
case 5595608u:goto L5561d8;
case 5595622u:goto L5561e6;
case 5595647u:goto L5561ff;
case 5595675u:goto L55621b;
case 5595697u:goto L556231;
case 5595703u:goto L556237;
case 5595713u:goto L556241;
case 5595716u:goto L556244;
case 5595740u:goto L55625c;
case 5595750u:goto L556266;
case 5595753u:goto L556269;
case 5595772u:goto L55627c;
case 5595782u:goto L556286;
case 5595785u:goto L556289;
case 5595794u:goto L556292;
case 5595815u:goto L5562a7;
case 5595838u:goto L5562be;
case 5595846u:goto L5562c6;
case 5595851u:goto L5562cb;
case 5595860u:goto L5562d4;
case 5595882u:goto L5562ea;
case 5595894u:goto L5562f6;
case 5595925u:goto L556315;
case 5595934u:goto L55631e;
case 5595949u:goto L55632d;
case 5595969u:goto L556341;
case 5595977u:goto L556349;
case 5595984u:goto L556350;
case 5595994u:goto L55635a;
case 5596005u:goto L556365;
case 5596027u:goto L55637b;
case 5596051u:goto L556393;
case 5596074u:goto L5563aa;
case 5596079u:goto L5563af;
case 5596089u:goto L5563b9;
case 5596112u:goto L5563d0;
case 5596120u:goto L5563d8;
case 5596127u:goto L5563df;
case 5596131u:goto L5563e3;
case 5596148u:goto L5563f4;
case 5596173u:goto L55640d;
case 5596195u:goto L556423;
case 5596221u:goto L55643d;
case 5596258u:goto L556462;
case 5596279u:goto L556477;
case 5596318u:goto L55649e;
case 5596340u:goto L5564b4;
case 5596365u:goto L5564cd;
case 5596372u:goto L5564d4;
case 5596384u:goto L5564e0;
case 5596396u:goto L5564ec;
case 5596408u:goto L5564f8;
case 5596420u:goto L556504;
case 5596432u:goto L556510;
case 5596441u:goto L556519;
case 5596453u:goto L556525;
case 5596462u:goto L55652e;
default:goto out_flags;}
L555d90:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5594512u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5594518u);r4=p;}
{u32 x=7167265u,p=r4-4;ST(u32,4,p,x,5594520u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5594525u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5594531u);r4=p;}
{u32 x=r4,y=(324u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5594538u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5594539u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5594540u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5594541u);r4=p;}
r0=LD(u32,4,(7721152u),5594542u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5594549u);r4=p;}
r0=(344u+r4);
ST(u32,4,(0u+X->fs),r0,5594557u);
r5=r1;
r0=LD(u32,4,(848u+r5),5594565u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L555df7;
L555dd1:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5594577u);r4=p;}
{u32 x=4294967275u,p=r4-4;ST(u32,4,p,x,5594578u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5594580u);r4=p;}
{u32 t=LD(u32,4,(7230248u),5594581u),p=r4-4;ST(u32,4,p,5594587u,5594581u);r4=p;pc=t;goto out;}
L555ddb:steps+=4;
r0=LD(u32,4,(848u+r5),5594587u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5594593u);r4=p;}
ST(u32,4,(848u+r5),r3,5594594u);
{u32 t=LD(u32,4,(7230244u),5594600u),p=r4-4;ST(u32,4,p,5594606u,5594600u);r4=p;pc=t;goto out;}
L555dee:steps+=2;
r0=LD(u32,4,(800u+r5),5594606u);
ST(u32,4,(96u+r0),r3,5594612u);
L555df7:steps+=2;
{u32 x=LD(u8,1,(1297u+r5),5594615u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L555ec1;
L555e03:steps+=2;
{u32 x=LD(u8,1,(835u+r5),5594627u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L555e17;
L555e0b:steps+=2;
{u32 x=LD(u8,1,(837u+r5),5594635u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L555ec1;
L555e17:steps+=1;
{u32 t=5445936u,p=r4-4;ST(u32,4,p,5594652u,5594647u);r4=p;pc=t;goto out;}
L555e1c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L555e70;
L555e20:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(120u+r5),5594661u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L555e2f;
L555e2a:steps+=2;
r0=LD(u32,4,(100u+r5),5594666u);
goto L555e32;
L555e2f:steps+=1;
r0=(100u+r5);
L555e32:steps+=16;
r1=LD(u32,4,(7789764u),5594674u);
r2=LD(u32,4,(196u+r5),5594680u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5594686u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5594687u);r4=p;}
r1=LD(u32,4,(192u+r5),5594688u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5594694u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5594695u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5594696u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5594697u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5594698u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5594699u);r4=p;}
{u32 x=2415919104u,p=r4-4;ST(u32,4,p,x,5594700u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5594705u);r4=p;}
{u32 x=7384892u,p=r4-4;ST(u32,4,p,x,5594706u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5594711u);r4=p;}
{u32 t=LD(u32,4,(7230560u),5594713u),p=r4-4;ST(u32,4,p,5594719u,5594713u);r4=p;pc=t;goto out;}
L555e5f:steps+=3;
ST(u32,4,(848u+r5),r0,5594719u);
ST(u8,1,(836u+r5),((r3>>0)&255u),5594725u);
goto L556055;
L555e70:steps+=2;
{u32 x=LD(u32,4,(120u+r5),5594736u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L555e7b;
L555e76:steps+=2;
r0=LD(u32,4,(100u+r5),5594742u);
goto L555e7e;
L555e7b:steps+=1;
r0=(100u+r5);
L555e7e:steps+=16;
r2=LD(u32,4,(7789764u),5594750u);
r1=LD(u32,4,(196u+r5),5594756u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5594762u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5594763u);r4=p;}
r2=LD(u32,4,(192u+r5),5594764u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5594770u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5594771u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5594772u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5594773u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5594774u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5594775u);r4=p;}
{u32 x=2415919104u,p=r4-4;ST(u32,4,p,x,5594776u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5594781u);r4=p;}
{u32 x=7384892u,p=r4-4;ST(u32,4,p,x,5594782u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5594787u);r4=p;}
{u32 t=LD(u32,4,(7230560u),5594789u),p=r4-4;ST(u32,4,p,5594795u,5594789u);r4=p;pc=t;goto out;}
L555eab:steps+=4;
r7=16u;
ST(u32,4,(848u+r5),r0,5594800u);
ST(u8,1,(836u+r5),((r3>>0)&255u),5594806u);
goto L556055;
L555ec1:steps+=3;
{u32 x=LD(u8,1,(1453u+r5),5594817u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),2194276352u,5594823u);
if(zf)goto L555ed9;
L555ed1:steps+=1;
ST(u32,4,(24u+r4),2194341888u,5594833u);
L555ed9:steps+=12;
r0=LD(u32,4,(192u+r5),5594841u);
r2=LD(u32,4,(24u+r4),5594847u);
r1=LD(u32,4,(196u+r5),5594851u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5594857u);r4=p;}
ST(u32,4,(72u+r4),r0,5594858u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5594862u);r4=p;}
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5594867u);r4=p;}
ST(u32,4,(72u+r4),r3,5594868u);
ST(u32,4,(76u+r4),r3,5594872u);
ST(u32,4,(84u+r4),r1,5594876u);
{u32 t=LD(u32,4,(7230368u),5594880u),p=r4-4;ST(u32,4,p,5594886u,5594880u);r4=p;pc=t;goto out;}
L555f06:steps+=10;
r6=LD(u32,4,(68u+r4),5594886u);
r7=LD(u32,4,(72u+r4),5594890u);
{u32 x=r6,y=(LD(u32,4,(60u+r4),5594894u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(LD(u32,4,(64u+r4),5594898u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5594902u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5594907u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5594908u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5594909u);r4=p;}
{u32 t=LD(u32,4,(7230404u),5594911u),p=r4-4;ST(u32,4,p,5594917u,5594911u);r4=p;pc=t;goto out;}
L555f25:steps+=5;
r0=LD(u32,4,(184u+r5),5594917u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=64u;
ST(u32,4,(28u+r4),r3,5594931u);
if(zf)goto L555f88;
L555f39:steps+=7;
r1=LD(u32,4,(188u+r5),5594937u);
r3=r0;
r0=LD(u32,4,(32u+r4),5594945u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,5594954u);
if(!(sf^of))goto L555f52;
L555f50:steps+=1;
r3=r0;
L555f52:steps+=4;
r0=LD(u32,4,(36u+r4),5594962u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L555f63;
L555f5d:steps+=2;
ST(u32,4,(28u+r4),r0,5594973u);
r1=r0;
L555f63:steps+=5;
r0=LD(u32,4,(40u+r4),5594979u);
{u32 x=r0,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(0u+r3+(r6<<0));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L555f75;
L555f71:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
L555f75:steps+=5;
r0=LD(u32,4,(44u+r4),5594997u);
{u32 x=r0,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L555f88;
L555f82:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5595012u);
L555f88:steps+=1;
{u32 t=5445936u,p=r4-4;ST(u32,4,p,5595021u,5595016u);r4=p;pc=t;goto out;}
L555f8d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L555fbb;
L555f91:steps+=2;
{u32 x=LD(u32,4,(120u+r5),5595025u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L555f9c;
L555f97:steps+=2;
r0=LD(u32,4,(100u+r5),5595031u);
goto L555f9f;
L555f9c:steps+=1;
r0=(100u+r5);
L555f9f:steps+=13;
r1=LD(u32,4,(7789764u),5595039u);
r2=LD(u32,4,(28u+r4),5595045u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5595049u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5595051u);r4=p;}
r1=LD(u32,4,(32u+r4),5595052u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5595056u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5595058u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5595060u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5595061u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5595062u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5595063u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5595064u);r4=p;}
goto L555fe3;
L555fbb:steps+=2;
{u32 x=LD(u32,4,(120u+r5),5595067u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L555fc6;
L555fc1:steps+=2;
r0=LD(u32,4,(100u+r5),5595073u);
goto L555fc9;
L555fc6:steps+=1;
r0=(100u+r5);
L555fc9:steps+=12;
r2=LD(u32,4,(7789764u),5595081u);
r1=LD(u32,4,(28u+r4),5595087u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5595091u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5595093u);r4=p;}
r2=LD(u32,4,(32u+r4),5595094u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5595098u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5595100u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5595102u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5595103u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5595104u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5595105u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5595106u);r4=p;}
L555fe3:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5595107u);r4=p;}
{u32 x=7384892u,p=r4-4;ST(u32,4,p,x,5595108u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5595113u);r4=p;}
{u32 t=LD(u32,4,(7230560u),5595115u),p=r4-4;ST(u32,4,p,5595121u,5595115u);r4=p;pc=t;goto out;}
L555ff1:steps+=3;
{u32 x=LD(u32,4,(184u+r5),5595121u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(848u+r5),r0,5595128u);
if(!zf)goto L556047;
L556000:steps+=11;
r0=LD(u32,4,(44u+r4),5595136u);
r3=LD(u32,4,(36u+r4),5595140u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5595148u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5595152u;if(X->exec(X->cpu,7,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5595152u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5595156u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5595158u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5595159u;if(X->exec(X->cpu,17,70239902587704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5595159u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5595165u);r4=p;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5595171u,5595166u);r4=p;pc=t;goto out;}
L556023:steps+=14;
r1=LD(u32,4,(44u+r4),5595171u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(52u+r4),5595177u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5595190u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(848u+r5),5595193u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5595199u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5595200u);r4=p;}
{u32 t=LD(u32,4,(7230280u),5595201u),p=r4-4;ST(u32,4,p,5595207u,5595201u);r4=p;pc=t;goto out;}
L556047:steps+=3;
ST(u8,1,(836u+r5),1u,5595207u);
r7=16u;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L556055:steps+=5;
r2=LD(u32,4,(848u+r5),5595221u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5595227u);r4=p;}
{u32 x=4294967275u,p=r4-4;ST(u32,4,p,x,5595228u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5595230u);r4=p;}
{u32 t=LD(u32,4,(7230248u),5595231u),p=r4-4;ST(u32,4,p,5595237u,5595231u);r4=p;pc=t;goto out;}
L556065:steps+=2;
{u32 x=LD(u32,4,(876u+r5),5595237u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55613f;
L556071:steps+=2;
{u32 x=3408u,p=r4-4;ST(u32,4,p,x,5595249u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5595259u,5595254u);r4=p;pc=t;goto out;}
L55607b:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,5595262u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(352u+r4),r3,5595268u);
if(zf)goto L556096;
L55608d:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5595277u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5595278u);r4=p;}
{u32 t=4982496u,p=r4-4;ST(u32,4,p,5595284u,5595279u);r4=p;pc=t;goto out;}
L556094:steps+=1;
goto L556098;
L556096:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L556098:steps+=10;
ST(u32,4,(352u+r4),4294967295u,5595288u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5595299u);r4=p;}
{u32 x=7323024u,p=r4-4;ST(u32,4,p,x,5595301u);r4=p;}
r1=(40u+r4);
ST(u32,4,(876u+r5),r0,5595310u);
ST(u8,1,(31u+r4),0u,5595316u);
ST(u32,4,(64u+r4),15u,5595321u);
ST(u32,4,(60u+r4),r3,5595329u);
ST(u8,1,(44u+r4),0u,5595333u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5595343u,5595338u);r4=p;pc=t;goto out;}
L5560cf:steps+=6;
r0=(23u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5595347u);r4=p;}
r1=(36u+r4);
r2=r5;
ST(u32,4,(356u+r4),1u,5595354u);
{u32 t=5568160u,p=r4-4;ST(u32,4,p,5595370u,5595365u);r4=p;pc=t;goto out;}
L5560ea:steps+=4;
ST(u32,4,(352u+r4),4294967295u,5595370u);
{u32 x=LD(u32,4,(56u+r4),5595381u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L55610a;
L5560fd:steps+=3;
r1=LD(u32,4,(36u+r4),5595389u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5595393u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5595399u,5595394u);r4=p;pc=t;goto out;}
L556107:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55610a:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55613d;
L55610e:steps+=2;
{u32 x=LD(u8,1,(1483u+r5),5595406u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L556125;
L556117:steps+=2;
ST(u8,1,(1483u+r5),0u,5595415u);
ST(u8,1,(1484u+r5),1u,5595422u);
L556125:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(23u+r4),5595429u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L556134;
L55612d:steps+=1;
ST(u8,1,(1484u+r5),1u,5595437u);
L556134:steps+=2;
r2=LD(u32,4,(876u+r5),5595444u);
ST(u8,1,(56u+r2),((r0>>0)&255u),5595450u);
L55613d:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L55613f:steps+=2;
r6=r5;
{u32 t=5600640u,p=r4-4;ST(u32,4,p,5595462u,5595457u);r4=p;pc=t;goto out;}
L556146:steps+=5;
r6=r0;
r0=LD(u32,4,(876u+r5),5595464u);
r0=LD(u32,4,(52u+r0),5595470u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5561b4;
L556155:steps+=2;
{u32 x=LD(u8,1,(186u+r0),5595477u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5561b4;
L55615e:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5595486u);r4=p;}
{u32 x=7323024u,p=r4-4;ST(u32,4,p,x,5595488u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),15u,5595497u);
ST(u32,4,(60u+r4),r3,5595505u);
ST(u8,1,(44u+r4),0u,5595509u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5595519u,5595514u);r4=p;pc=t;goto out;}
L55617f:steps+=5;
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5595523u);r4=p;}
r1=r5;
ST(u32,4,(356u+r4),2u,5595526u);
{u32 t=5564976u,p=r4-4;ST(u32,4,p,5595542u,5595537u);r4=p;pc=t;goto out;}
L556196:steps+=3;
ST(u32,4,(352u+r4),4294967295u,5595542u);
{u32 x=LD(u32,4,(56u+r4),5595553u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5561b4;
L5561a7:steps+=3;
r2=LD(u32,4,(36u+r4),5595559u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5595563u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5595569u,5595564u);r4=p;pc=t;goto out;}
L5561b1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5561b4:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(835u+r5),5595572u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5562c6;
L5561c2:steps+=2;
{u32 x=r6,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5562be;
L5561cb:steps+=2;
{u32 x=LD(u8,1,(839u+r5),5595595u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L556292;
L5561d8:steps+=3;
{u32 x=7384904u,p=r4-4;ST(u32,4,p,x,5595608u);r4=p;}
r1=(92u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5595622u,5595617u);r4=p;pc=t;goto out;}
L5561e6:steps+=4;
{u32 x=7384952u,p=r4-4;ST(u32,4,p,x,5595622u);r4=p;}
r1=(36u+r4);
ST(u32,4,(356u+r4),3u,5595631u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5595647u,5595642u);r4=p;pc=t;goto out;}
L5561ff:steps+=7;
r0=(88u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5595651u);r4=p;}
r1=(36u+r4);
r6=(64u+r4);
r0=r5;
ST(u8,1,(356u+r4),4u,5595662u);
{u32 t=5603184u,p=r4-4;ST(u32,4,p,5595675u,5595670u);r4=p;pc=t;goto out;}
L55621b:steps+=6;
ST(u8,1,(352u+r4),5u,5595675u);
r2=LD(u32,4,(0u+r5),5595683u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5595686u);r4=p;}
r0=LD(u32,4,(128u+r2),5595687u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5595697u,5595695u);r4=p;pc=t;goto out;}
L556231:steps+=2;
{u32 x=LD(u32,4,(84u+r4),5595697u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L556244;
L556237:steps+=3;
r1=LD(u32,4,(64u+r4),5595703u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5595707u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5595713u,5595708u);r4=p;pc=t;goto out;}
L556241:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L556244:steps+=6;
{u32 x=LD(u32,4,(56u+r4),5595716u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(84u+r4),r6,5595725u);
ST(u32,4,(80u+r4),r3,5595729u);
ST(u8,1,(64u+r4),0u,5595733u);
if(cf)goto L556269;
L55625c:steps+=3;
r2=LD(u32,4,(36u+r4),5595740u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5595744u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5595750u,5595745u);r4=p;pc=t;goto out;}
L556266:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L556269:steps+=5;
{u32 x=LD(u32,4,(112u+r4),5595753u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r6,5595757u);
ST(u32,4,(52u+r4),r3,5595761u);
ST(u8,1,(36u+r4),0u,5595765u);
if(cf)goto L556289;
L55627c:steps+=3;
r0=LD(u32,4,(92u+r4),5595772u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5595776u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5595782u,5595777u);r4=p;pc=t;goto out;}
L556286:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L556289:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5595785u);r4=p;}
r7=r5;
{u32 t=5573568u,p=r4-4;ST(u32,4,p,5595794u,5595789u);r4=p;pc=t;goto out;}
L556292:steps+=6;
r2=LD(u32,4,(0u+r5),5595794u);
r0=LD(u32,4,(276u+r2),5595797u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5595803u);r4=p;}
r1=r5;
ST(u8,1,(838u+r5),1u,5595806u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5595815u,5595813u);r4=p;pc=t;goto out;}
L5562a7:steps+=10;
r1=LD(u32,4,(344u+r4),5595815u);
ST(u32,4,(0u+X->fs),r1,5595822u);
{u32 x=LD(u32,4,r4,5595829u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5595830u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5595831u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5595832u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5595833u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5595836u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5595837u);r4+=4;goto out;}
L5562be:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5563aa;
L5562c6:steps+=2;
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5562d4;
L5562cb:steps+=2;
{u32 x=r6,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5563aa;
L5562d4:steps+=6;
r2=LD(u32,4,(0u+r5),5595860u);
r0=LD(u32,4,(276u+r2),5595863u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5595869u);r4=p;}
r1=r5;
ST(u8,1,(839u+r5),1u,5595873u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5595882u,5595880u);r4=p;pc=t;goto out;}
L5562ea:steps+=2;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(1230u+r5),5595882u)))<<0)&255u);
{u32 t=LD(u32,4,(7230480u),5595888u),p=r4-4;ST(u32,4,p,5595894u,5595888u);r4=p;pc=t;goto out;}
L5562f6:steps+=6;
{u32 x=r0,y=(LD(u32,4,(848u+r5),5595894u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(1232u+r5),0u,5595900u);
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u8,1,(1231u+r5),5595910u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(1230u+r5),((r1>>0)&255u),5595917u);
if(zf)goto L556341;
L556315:steps+=2;
{u32 x=LD(u8,1,(1073u+r5),5595925u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55632d;
L55631e:steps+=5;
r2=LD(u32,4,(0u+r5),5595934u);
r0=LD(u32,4,(252u+r2),5595937u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5595943u);r4=p;}
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5595949u,5595947u);r4=p;pc=t;goto out;}
L55632d:steps+=4;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(1230u+r5),5595949u)))<<0)&255u);
r6=r5;
ST(u8,1,(1231u+r5),0u,5595957u);
{u32 t=5586752u,p=r4-4;ST(u32,4,p,5595969u,5595964u);r4=p;pc=t;goto out;}
L556341:steps+=2;
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(1230u+r5),5595969u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L556350;
L556349:steps+=2;
r6=r5;
{u32 t=5586752u,p=r4-4;ST(u32,4,p,5595984u,5595979u);r4=p;pc=t;goto out;}
L556350:steps+=4;
r2=LD(u32,4,(0u+r5),5595984u);
r0=LD(u32,4,(52u+r2),5595987u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5595994u,5595992u);r4=p;pc=t;goto out;}
L55635a:steps+=2;
r0=LD(u32,4,(876u+r5),5595994u);
{u32 t=4983696u,p=r4-4;ST(u32,4,p,5596005u,5596000u);r4=p;pc=t;goto out;}
L556365:steps+=6;
r1=LD(u32,4,(800u+r5),5596005u);
ST(u32,4,(96u+r1),r0,5596011u);
r1=LD(u32,4,(800u+r5),5596014u);
r2=LD(u32,4,(0u+r1),5596020u);
r0=LD(u32,4,(40u+r2),5596022u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5596027u,5596025u);r4=p;pc=t;goto out;}
L55637b:steps+=7;
r1=LD(u32,4,(1108u+r5),5596027u);
r2=LD(u32,4,(848u+r5),5596033u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5596039u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5596041u);r4=p;}
{u32 x=100u,p=r4-4;ST(u32,4,p,x,5596042u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5596044u);r4=p;}
{u32 t=LD(u32,4,(7230348u),5596045u),p=r4-4;ST(u32,4,p,5596051u,5596045u);r4=p;pc=t;goto out;}
L556393:steps+=10;
r1=LD(u32,4,(344u+r4),5596051u);
ST(u32,4,(0u+X->fs),r1,5596058u);
{u32 x=LD(u32,4,r4,5596065u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5596066u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5596067u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5596068u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5596069u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5596072u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5596073u);r4+=4;goto out;}
L5563aa:steps+=2;
{u32 x=r6,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5563d0;
L5563af:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5596079u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5596081u);r4=p;}
r1=r5;
{u32 t=5615520u,p=r4-4;ST(u32,4,p,5596089u,5596084u);r4=p;pc=t;goto out;}
L5563b9:steps+=10;
r1=LD(u32,4,(344u+r4),5596089u);
ST(u32,4,(0u+X->fs),r1,5596096u);
{u32 x=LD(u32,4,r4,5596103u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5596104u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5596105u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5596106u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5596107u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5596110u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5596111u);r4+=4;goto out;}
L5563d0:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5595882u;goto out_flags;}goto L5562ea;}
L5563d8:steps+=2;
r1=r5;
{u32 t=5615328u,p=r4-4;ST(u32,4,p,5596127u,5596122u);r4=p;pc=t;goto out;}
L5563df:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5596079u;goto out_flags;}goto L5563af;}
L5563e3:steps+=3;
{u32 x=7384976u,p=r4-4;ST(u32,4,p,x,5596131u);r4=p;}
r1=(148u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5596148u,5596143u);r4=p;pc=t;goto out;}
L5563f4:steps+=4;
{u32 x=7385012u,p=r4-4;ST(u32,4,p,x,5596148u);r4=p;}
r1=(120u+r4);
ST(u32,4,(356u+r4),6u,5596157u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5596173u,5596168u);r4=p;pc=t;goto out;}
L55640d:steps+=4;
r0=r6;
r6=(312u+r4);
ST(u8,1,(352u+r4),7u,5596182u);
{u32 t=4983296u,p=r4-4;ST(u32,4,p,5596195u,5596190u);r4=p;pc=t;goto out;}
L556423:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5596195u);r4=p;}
r7=7314436u;
r6=(260u+r4);
ST(u8,1,(356u+r4),8u,5596208u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5596221u,5596216u);r4=p;pc=t;goto out;}
L55643d:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(352u+r4),9u,5596224u);
r1=LD(u32,4,(876u+r5),5596232u);
{u32 x=r1,y=(3380u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5596244u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5596245u);r4=p;}
r6=(208u+r4);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5596258u,5596253u);r4=p;pc=t;goto out;}
L556462:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5596258u);r4=p;}
r6=(184u+r4);
ST(u8,1,(364u+r4),10u,5596266u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5596279u,5596274u);r4=p;pc=t;goto out;}
L556477:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r2=(144u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5596291u);r4=p;}
r1=(120u+r4);
r6=(232u+r4);
r0=r5;
ST(u8,1,(356u+r4),11u,5596305u);
{u32 t=5603184u,p=r4-4;ST(u32,4,p,5596318u,5596313u);r4=p;pc=t;goto out;}
L55649e:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5596318u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5596319u);r4=p;}
r6=(292u+r4);
ST(u8,1,(360u+r4),12u,5596327u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5596340u,5596335u);r4=p;pc=t;goto out;}
L5564b4:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(352u+r4),13u,5596343u);
r2=LD(u32,4,(0u+r5),5596351u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5596354u);r4=p;}
r0=LD(u32,4,(128u+r2),5596355u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5596365u,5596363u);r4=p;pc=t;goto out;}
L5564cd:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5596372u,5596367u);r4=p;pc=t;goto out;}
L5564d4:steps+=2;
r1=(228u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5596384u,5596379u);r4=p;pc=t;goto out;}
L5564e0:steps+=2;
r1=(172u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5596396u,5596391u);r4=p;pc=t;goto out;}
L5564ec:steps+=2;
r1=(200u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5596408u,5596403u);r4=p;pc=t;goto out;}
L5564f8:steps+=2;
r1=(256u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5596420u,5596415u);r4=p;pc=t;goto out;}
L556504:steps+=2;
r1=(312u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5596432u,5596427u);r4=p;pc=t;goto out;}
L556510:steps+=2;
r1=(116u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5596441u,5596436u);r4=p;pc=t;goto out;}
L556519:steps+=2;
r1=(144u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5596453u,5596448u);r4=p;pc=t;goto out;}
L556525:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5596453u);r4=p;}
r7=r5;
{u32 t=5573568u,p=r4-4;ST(u32,4,p,5596462u,5596457u);r4=p;pc=t;goto out;}
L55652e:steps+=1;
X->fpc=5596462u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f556530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5596464u:goto L556530;
case 5596501u:goto L556555;
case 5596508u:goto L55655c;
case 5596512u:goto L556560;
case 5596517u:goto L556565;
case 5596521u:goto L556569;
case 5596525u:goto L55656d;
case 5596530u:goto L556572;
case 5596535u:goto L556577;
case 5596540u:goto L55657c;
case 5596550u:goto L556586;
case 5596559u:goto L55658f;
case 5596569u:goto L556599;
default:goto out_flags;}
L556530:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5596464u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(1080u+r1),5596473u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5596479u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5596480u);r4=p;}
r5=LD(u32,4,(0u+r0),5596481u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5596483u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5596484u);r4=p;}
r7=(1076u+r1);
r6=r7;
ST(u32,4,(20u+r4),r5,5596493u);
ST(u32,4,(16u+r4),r6,5596497u);
L556555:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),5596503u);
if(zf)goto L556560;
L55655c:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L556565;
L556560:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5596517u,5596512u);r4=p;pc=t;goto out;}
L556565:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L556599;
L556569:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556572;
L55656d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5596530u,5596525u);r4=p;pc=t;goto out;}
L556572:steps+=2;
{u32 x=r5,y=(LD(u32,4,(4u+r6),5596530u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55657c;
L556577:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5596540u,5596535u);r4=p;pc=t;goto out;}
L55657c:steps+=4;
r1=LD(u32,4,(12u+r5),5596540u);
r2=LD(u32,4,(0u+r1),5596543u);
r0=LD(u32,4,(108u+r2),5596545u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5596550u,5596548u);r4=p;pc=t;goto out;}
L556586:steps+=2;
r6=(16u+r4);
{u32 t=5648640u,p=r4-4;ST(u32,4,p,5596559u,5596554u);r4=p;pc=t;goto out;}
L55658f:steps+=3;
r5=LD(u32,4,(20u+r4),5596559u);
r6=LD(u32,4,(16u+r4),5596563u);
{if(steps>=X->end){pc=5596501u;goto out_flags;}goto L556555;}
L556599:steps+=7;
{u32 x=LD(u32,4,r4,5596569u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5596570u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5596571u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5596572u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5596575u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5596576u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5565b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5596592u:goto L5565b0;
case 5596659u:goto L5565f3;
case 5596691u:goto L556613;
case 5596698u:goto L55661a;
case 5596702u:goto L55661e;
case 5596707u:goto L556623;
case 5596711u:goto L556627;
case 5596715u:goto L55662b;
case 5596720u:goto L556630;
case 5596725u:goto L556635;
case 5596730u:goto L55663a;
case 5596740u:goto L556644;
case 5596749u:goto L55664d;
case 5596759u:goto L556657;
case 5596770u:goto L556662;
default:goto out_flags;}
L5565b0:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5596592u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5596598u);r4=p;}
{u32 x=7063784u,p=r4-4;ST(u32,4,p,x,5596600u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5596605u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5596611u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5596615u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5596616u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5596617u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5596618u);r4=p;}
r0=LD(u32,4,(7721152u),5596619u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5596626u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5596631u);
r6=r1;
r0=LD(u32,4,(876u+r6),5596639u);
{u32 x=r0,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5596648u);r4=p;}
ST(u32,4,(28u+r4),r0,5596649u);
{u32 t=LD(u32,4,(7229596u),5596653u),p=r4-4;ST(u32,4,p,5596659u,5596653u);r4=p;pc=t;goto out;}
L5565f3:steps+=7;
ST(u32,4,(48u+r4),0u,5596659u);
r0=LD(u32,4,(1080u+r6),5596667u);
r3=LD(u32,4,(0u+r0),5596673u);
r7=(1076u+r6);
r6=r7;
ST(u32,4,(32u+r4),r3,5596683u);
ST(u32,4,(28u+r4),r6,5596687u);
L556613:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r7),5596693u);
if(zf)goto L55661e;
L55661a:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L556623;
L55661e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5596707u,5596702u);r4=p;pc=t;goto out;}
L556623:steps+=2;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L556657;
L556627:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556630;
L55662b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5596720u,5596715u);r4=p;pc=t;goto out;}
L556630:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5596720u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55663a;
L556635:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5596730u,5596725u);r4=p;pc=t;goto out;}
L55663a:steps+=4;
r1=LD(u32,4,(12u+r3),5596730u);
r2=LD(u32,4,(0u+r1),5596733u);
r0=LD(u32,4,(92u+r2),5596735u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5596740u,5596738u);r4=p;pc=t;goto out;}
L556644:steps+=2;
r6=(28u+r4);
{u32 t=5648640u,p=r4-4;ST(u32,4,p,5596749u,5596744u);r4=p;pc=t;goto out;}
L55664d:steps+=3;
r3=LD(u32,4,(32u+r4),5596749u);
r6=LD(u32,4,(28u+r4),5596753u);
{if(steps>=X->end){pc=5596691u;goto out_flags;}goto L556613;}
L556657:steps+=3;
r1=LD(u32,4,(24u+r4),5596759u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5596763u);r4=p;}
{u32 t=LD(u32,4,(7229628u),5596764u),p=r4-4;ST(u32,4,p,5596770u,5596764u);r4=p;pc=t;goto out;}
L556662:steps+=10;
r1=LD(u32,4,(40u+r4),5596770u);
ST(u32,4,(0u+X->fs),r1,5596774u);
{u32 x=LD(u32,4,r4,5596781u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5596782u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5596783u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5596784u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5596785u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5596788u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5596789u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f556680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5596800u:goto L556680;
case 5596837u:goto L5566a5;
case 5596844u:goto L5566ac;
case 5596848u:goto L5566b0;
case 5596853u:goto L5566b5;
case 5596857u:goto L5566b9;
case 5596861u:goto L5566bd;
case 5596866u:goto L5566c2;
case 5596871u:goto L5566c7;
case 5596876u:goto L5566cc;
case 5596886u:goto L5566d6;
case 5596895u:goto L5566df;
case 5596905u:goto L5566e9;
default:goto out_flags;}
L556680:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5596800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(1080u+r1),5596809u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5596815u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5596816u);r4=p;}
r5=LD(u32,4,(0u+r0),5596817u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5596819u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5596820u);r4=p;}
r7=(1076u+r1);
r6=r7;
ST(u32,4,(20u+r4),r5,5596829u);
ST(u32,4,(16u+r4),r6,5596833u);
L5566a5:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),5596839u);
if(zf)goto L5566b0;
L5566ac:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5566b5;
L5566b0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5596853u,5596848u);r4=p;pc=t;goto out;}
L5566b5:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5566e9;
L5566b9:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5566c2;
L5566bd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5596866u,5596861u);r4=p;pc=t;goto out;}
L5566c2:steps+=2;
{u32 x=r5,y=(LD(u32,4,(4u+r6),5596866u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5566cc;
L5566c7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5596876u,5596871u);r4=p;pc=t;goto out;}
L5566cc:steps+=4;
r1=LD(u32,4,(12u+r5),5596876u);
r2=LD(u32,4,(0u+r1),5596879u);
r0=LD(u32,4,(96u+r2),5596881u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5596886u,5596884u);r4=p;pc=t;goto out;}
L5566d6:steps+=2;
r6=(16u+r4);
{u32 t=5648640u,p=r4-4;ST(u32,4,p,5596895u,5596890u);r4=p;pc=t;goto out;}
L5566df:steps+=3;
r5=LD(u32,4,(20u+r4),5596895u);
r6=LD(u32,4,(16u+r4),5596899u);
{if(steps>=X->end){pc=5596837u;goto out_flags;}goto L5566a5;}
L5566e9:steps+=7;
{u32 x=LD(u32,4,r4,5596905u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5596906u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5596907u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5596908u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5596911u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5596912u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f556700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5596928u:goto L556700;
case 5596965u:goto L556725;
case 5596971u:goto L55672b;
case 5596993u:goto L556741;
case 5597007u:goto L55674f;
case 5597029u:goto L556765;
default:goto out_flags;}
L556700:steps+=10;
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5596934u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(256u+r4),r0,5596941u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5596948u);r4=p;}
r6=LD(u32,4,(268u+r4),5596949u);
r0=LD(u32,4,(0u+r6),5596956u);
r2=LD(u32,4,(88u+r0),5596958u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5596965u,5596963u);r4=p;pc=t;goto out;}
L556725:steps+=1;
{u32 t=LD(u32,4,(7229568u),5596965u),p=r4-4;ST(u32,4,p,5596971u,5596965u);r4=p;pc=t;goto out;}
L55672b:steps+=6;
{u32 x=r0,y=(LD(u32,4,(844u+r6),5596971u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5596977u);r4=p;}
r0=(8u+r4);
{u32 x=7385036u,p=r4-4;ST(u32,4,p,x,5596982u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5596987u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5596993u,5596988u);r4=p;pc=t;goto out;}
L556741:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5597000u);r4=p;}
{u32 t=LD(u32,4,(7229856u),5597001u),p=r4-4;ST(u32,4,p,5597007u,5597001u);r4=p;pc=t;goto out;}
L55674f:steps+=5;
r1=LD(u32,4,(260u+r4),5597007u);
ST(u8,1,(1274u+r6),1u,5597014u);
{u32 x=LD(u32,4,r4,5597021u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5597029u,5597024u);r4=p;pc=t;goto out;}
L556765:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5597035u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f556770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5597040u:goto L556770;
case 5597049u:goto L556779;
case 5597064u:goto L556788;
case 5597071u:goto L55678f;
case 5597091u:goto L5567a3;
case 5597094u:goto L5567a6;
default:goto out_flags;}
L556770:steps+=2;
{u32 x=LD(u8,1,(1273u+r6),5597040u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5567a6;
L556779:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5597049u);r4=p;}
ST(u8,1,(1276u+r6),1u,5597051u);
{u32 t=LD(u32,4,(7229660u),5597058u),p=r4-4;ST(u32,4,p,5597064u,5597058u);r4=p;pc=t;goto out;}
L556788:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5597064u);r4=p;}
{u32 t=LD(u32,4,(7229656u),5597065u),p=r4-4;ST(u32,4,p,5597071u,5597065u);r4=p;pc=t;goto out;}
L55678f:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5597071u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5597072u);r4=p;}
{u32 x=5596928u,p=r4-4;ST(u32,4,p,x,5597074u);r4=p;}
ST(u8,1,(1273u+r6),1u,5597079u);
{u32 t=6916945u,p=r4-4;ST(u32,4,p,5597091u,5597086u);r4=p;pc=t;goto out;}
L5567a3:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5567a6:steps+=1;
{pc=LD(u32,4,r4,5597094u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5567b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5597104u:goto L5567b0;
case 5597123u:goto L5567c3;
case 5597130u:goto L5567ca;
case 5597146u:goto L5567da;
case 5597155u:goto L5567e3;
case 5597177u:goto L5567f9;
case 5597188u:goto L556804;
case 5597206u:goto L556816;
case 5597215u:goto L55681f;
case 5597233u:goto L556831;
case 5597239u:goto L556837;
case 5597245u:goto L55683d;
case 5597251u:goto L556843;
case 5597260u:goto L55684c;
case 5597285u:goto L556865;
case 5597298u:goto L556872;
case 5597308u:goto L55687c;
case 5597340u:goto L55689c;
case 5597348u:goto L5568a4;
case 5597361u:goto L5568b1;
case 5597374u:goto L5568be;
default:goto out_flags;}
L5567b0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5597104u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5597113u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5597114u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5597115u);r4=p;}
{u32 t=LD(u32,4,(7229660u),5597117u),p=r4-4;ST(u32,4,p,5597123u,5597117u);r4=p;pc=t;goto out;}
L5567c3:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5597123u);r4=p;}
{u32 t=LD(u32,4,(7229656u),5597124u),p=r4-4;ST(u32,4,p,5597130u,5597124u);r4=p;pc=t;goto out;}
L5567ca:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(833u+r6),5597134u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5568be;
L5567da:steps+=2;
{u32 x=LD(u8,1,(1297u+r6),5597146u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5567f9;
L5567e3:steps+=5;
r0=LD(u32,4,(1392u+r6),5597155u);
r1=LD(u32,4,(1396u+r6),5597161u);
ST(u32,4,(8u+r4),r0,5597167u);
ST(u32,4,(12u+r4),r1,5597171u);
goto L556816;
L5567f9:steps+=3;
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5597181u);r4=p;}
{u32 t=LD(u32,4,(7230532u),5597182u),p=r4-4;ST(u32,4,p,5597188u,5597182u);r4=p;pc=t;goto out;}
L556804:steps+=5;
r1=LD(u32,4,(848u+r6),5597188u);
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5597198u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5597199u);r4=p;}
{u32 t=LD(u32,4,(7230424u),5597200u),p=r4-4;ST(u32,4,p,5597206u,5597200u);r4=p;pc=t;goto out;}
L556816:steps+=2;
{u32 x=LD(u32,4,(1152u+r6),5597206u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L556831;
L55681f:steps+=3;
r0=LD(u32,4,(876u+r6),5597215u);
r7=LD(u32,4,(3348u+r0),5597221u);
r3=LD(u32,4,(3352u+r0),5597227u);
L556831:steps+=2;
{u32 x=LD(u32,4,(8u+r4),5597233u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55683d;
L556837:steps+=2;
{u32 x=LD(u32,4,(12u+r4),5597239u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55689c;
L55683d:steps+=1;
{u32 t=LD(u32,4,(7230644u),5597245u),p=r4-4;ST(u32,4,p,5597251u,5597245u);r4=p;pc=t;goto out;}
L556843:steps+=2;
{u32 x=LD(u8,1,(7893384u),5597251u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55687c;
L55684c:steps+=6;
r1=LD(u32,4,(876u+r6),5597260u);
r2=LD(u32,4,(200u+r1),5597266u);
{u32 x=r0,y=(LD(u32,4,(1192u+r6),5597272u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L55687c;
L556865:steps+=3;
r7=LD(u32,4,(12u+r4),5597285u);
r3=LD(u32,4,(8u+r4),5597289u);
{u32 t=4995680u,p=r4-4;ST(u32,4,p,5597298u,5597293u);r4=p;pc=t;goto out;}
L556872:steps+=3;
r7=LD(u32,4,(8u+r4),5597298u);
r3=LD(u32,4,(12u+r4),5597302u);
goto L55689c;
L55687c:steps+=6;
r0=LD(u32,4,(876u+r6),5597308u);
r1=LD(u32,4,(8u+r4),5597314u);
ST(u32,4,(3340u+r0),r1,5597318u);
r2=LD(u32,4,(876u+r6),5597324u);
r0=LD(u32,4,(12u+r4),5597330u);
ST(u32,4,(3344u+r2),r0,5597334u);
L55689c:steps+=2;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5597340u);r4=p;}
{u32 t=LD(u32,4,(7229816u),5597342u),p=r4-4;ST(u32,4,p,5597348u,5597342u);r4=p;pc=t;goto out;}
L5568a4:steps+=2;
{u32 x=LD(u8,1,(833u+r6),5597348u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5597146u;goto out_flags;}goto L5567da;}
L5568b1:steps+=6;
ST(u8,1,(1278u+r6),0u,5597361u);
{u32 x=LD(u32,4,r4,5597368u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5597369u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5597372u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5597373u);r4+=4;goto out;}
L5568be:steps+=6;
{u32 x=LD(u32,4,r4,5597374u);r4+=4;r7=x;}
ST(u8,1,(1278u+r6),((r3>>0)&255u),5597375u);
{u32 x=LD(u32,4,r4,5597381u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5597384u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5597385u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5568d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5597392u:goto L5568d0;
case 5597401u:goto L5568d9;
case 5597410u:goto L5568e2;
default:goto out_flags;}
L5568d0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5597392u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5597393u);r4=p;}
{u32 t=LD(u32,4,(7230764u),5597395u),p=r4-4;ST(u32,4,p,5597401u,5597395u);r4=p;pc=t;goto out;}
L5568d9:steps+=2;
r6=LD(u32,4,(8u+r4),5597401u);
{u32 t=5597104u,p=r4-4;ST(u32,4,p,5597410u,5597405u);r4=p;pc=t;goto out;}
L5568e2:steps+=2;
{u32 x=LD(u32,4,r4,5597410u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5597411u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5568f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5597424u:goto L5568f0;
case 5597433u:goto L5568f9;
case 5597448u:goto L556908;
case 5597455u:goto L55690f;
case 5597468u:goto L55691c;
case 5597471u:goto L55691f;
default:goto out_flags;}
L5568f0:steps+=2;
{u32 x=LD(u8,1,(1278u+r6),5597424u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55691f;
L5568f9:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5597433u);r4=p;}
ST(u8,1,(1278u+r6),1u,5597435u);
{u32 t=LD(u32,4,(7229660u),5597442u),p=r4-4;ST(u32,4,p,5597448u,5597442u);r4=p;pc=t;goto out;}
L556908:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5597448u);r4=p;}
{u32 t=LD(u32,4,(7229656u),5597449u),p=r4-4;ST(u32,4,p,5597455u,5597449u);r4=p;pc=t;goto out;}
L55690f:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5597455u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5597456u);r4=p;}
{u32 x=5597392u,p=r4-4;ST(u32,4,p,x,5597458u);r4=p;}
{u32 t=6916945u,p=r4-4;ST(u32,4,p,5597468u,5597463u);r4=p;pc=t;goto out;}
L55691c:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L55691f:steps+=1;
{pc=LD(u32,4,r4,5597471u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f556920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5597472u:goto L556920;
case 5597485u:goto L55692d;
case 5597489u:goto L556931;
case 5597493u:goto L556935;
case 5597501u:goto L55693d;
case 5597508u:goto L556944;
case 5597520u:goto L556950;
case 5597525u:goto L556955;
case 5597539u:goto L556963;
case 5597554u:goto L556972;
case 5597563u:goto L55697b;
case 5597578u:goto L55698a;
case 5597591u:goto L556997;
case 5597593u:goto L556999;
case 5597608u:goto L5569a8;
case 5597618u:goto L5569b2;
case 5597640u:goto L5569c8;
case 5597646u:goto L5569ce;
default:goto out_flags;}
L556920:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5597472u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5597473u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(838u+r6),5597476u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L556931;
L55692d:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
goto L556935;
L556931:steps+=1;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(12u+r4),5597489u)))<<0)&255u);
L556935:steps+=2;
{u32 x=LD(u8,1,(835u+r6),5597493u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556955;
L55693d:steps+=2;
{u32 x=LD(u8,1,(20u+r4),5597501u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556955;
L556944:steps+=4;
r0=LD(u32,4,(16u+r4),5597508u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5597512u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5597514u);r4=p;}
{u32 t=5615520u,p=r4-4;ST(u32,4,p,5597520u,5597515u);r4=p;pc=t;goto out;}
L556950:steps+=3;
{u32 x=LD(u32,4,r4,5597520u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5597521u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5597522u);r4+=16;goto out;}
L556955:steps+=5;
r1=LD(u32,4,(16u+r4),5597525u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5597529u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5597531u);r4=p;}
r1=r6;
{u32 t=5615520u,p=r4-4;ST(u32,4,p,5597539u,5597534u);r4=p;pc=t;goto out;}
L556963:steps+=5;
r2=LD(u32,4,(0u+r6),5597539u);
r0=LD(u32,4,(44u+r2),5597541u);
r1=r6;
ST(u8,1,(835u+r6),((r3>>0)&255u),5597546u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5597554u,5597552u);r4=p;pc=t;goto out;}
L556972:steps+=2;
{u32 x=LD(u8,1,(1004u+r6),5597554u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556999;
L55697b:steps+=4;
r1=LD(u32,4,(848u+r6),5597563u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5597569u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5597571u);r4=p;}
{u32 t=LD(u32,4,(7230264u),5597572u),p=r4-4;ST(u32,4,p,5597578u,5597572u);r4=p;pc=t;goto out;}
L55698a:steps+=3;
r2=LD(u32,4,(848u+r6),5597578u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5597584u);r4=p;}
{u32 t=LD(u32,4,(7230512u),5597585u),p=r4-4;ST(u32,4,p,5597591u,5597585u);r4=p;pc=t;goto out;}
L556997:steps+=1;
goto L5569a8;
L556999:steps+=4;
r0=LD(u32,4,(848u+r6),5597593u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5597599u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5597601u);r4=p;}
{u32 t=LD(u32,4,(7230264u),5597602u),p=r4-4;ST(u32,4,p,5597608u,5597602u);r4=p;pc=t;goto out;}
L5569a8:steps+=3;
r1=LD(u32,4,(1204u+r6),5597608u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5569c8;
L5569b2:steps+=7;
r0=LD(u8,1,(835u+r6),5597618u);
r2=LD(u32,4,(0u+r1),5597625u);
r2=LD(u32,4,(56u+r2),5597627u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5597630u);r4=p;}
r0=LD(u32,4,(848u+r6),5597631u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5597637u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5597640u,5597638u);r4=p;pc=t;goto out;}
L5569c8:steps+=1;
{u32 t=LD(u32,4,(7230644u),5597640u),p=r4-4;ST(u32,4,p,5597646u,5597640u);r4=p;pc=t;goto out;}
L5569ce:steps+=4;
ST(u32,4,(1140u+r6),r0,5597646u);
{u32 x=LD(u32,4,r4,5597652u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5597653u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5597654u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5569e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5597664u:goto L5569e0;
case 5597673u:goto L5569e9;
case 5597687u:goto L5569f7;
default:goto out_flags;}
L5569e0:steps+=3;
r2=LD(u32,4,(0u+r1),5597664u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5597666u);r4=p;}
{u32 t=5615328u,p=r4-4;ST(u32,4,p,5597673u,5597668u);r4=p;pc=t;goto out;}
L5569e9:steps+=5;
r2=LD(u32,4,(272u+r2),5597673u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5597679u);r4=p;}
r0=LD(u32,4,(12u+r4),5597680u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5597684u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5597687u,5597685u);r4=p;pc=t;goto out;}
L5569f7:steps+=1;
{pc=LD(u32,4,r4,5597687u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f556a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5597696u:goto L556a00;
case 5597705u:goto L556a09;
case 5597722u:goto L556a1a;
default:goto out_flags;}
L556a00:steps+=3;
r2=LD(u32,4,(0u+r1),5597696u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5597698u);r4=p;}
{u32 t=5615328u,p=r4-4;ST(u32,4,p,5597705u,5597700u);r4=p;pc=t;goto out;}
L556a09:steps+=5;
r2=LD(u32,4,(272u+r2),5597705u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5597711u);r4=p;}
r0=LD(u8,1,(835u+r1),5597712u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5597719u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5597722u,5597720u);r4=p;pc=t;goto out;}
L556a1a:steps+=1;
{pc=LD(u32,4,r4,5597722u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f556a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5597728u:goto L556a20;
case 5597743u:goto L556a2f;
case 5597761u:goto L556a41;
case 5597772u:goto L556a4c;
case 5597794u:goto L556a62;
default:goto out_flags;}
L556a20:steps+=5;
r0=LD(u32,4,(4u+r4),5597728u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5597732u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(880u+r6),5597735u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L556a62;
L556a2f:steps+=4;
r1=LD(u32,4,(876u+r6),5597743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5597749u);r4=p;}
ST(u8,1,(880u+r6),((r0>>0)&255u),5597750u);
{u32 t=4989632u,p=r4-4;ST(u32,4,p,5597761u,5597756u);r4=p;pc=t;goto out;}
L556a41:steps+=2;
r0=LD(u32,4,(876u+r6),5597761u);
{u32 t=4983696u,p=r4-4;ST(u32,4,p,5597772u,5597767u);r4=p;pc=t;goto out;}
L556a4c:steps+=6;
r1=LD(u32,4,(800u+r6),5597772u);
ST(u32,4,(96u+r1),r0,5597778u);
r1=LD(u32,4,(800u+r6),5597781u);
r2=LD(u32,4,(0u+r1),5597787u);
r0=LD(u32,4,(40u+r2),5597789u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5597794u,5597792u);r4=p;pc=t;goto out;}
L556a62:steps+=2;
{u32 x=LD(u32,4,r4,5597794u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5597795u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f556a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5597808u:goto L556a70;
case 5597834u:goto L556a8a;
case 5597848u:goto L556a98;
case 5597861u:goto L556aa5;
case 5597881u:goto L556ab9;
case 5597890u:goto L556ac2;
case 5597899u:goto L556acb;
case 5597908u:goto L556ad4;
case 5597920u:goto L556ae0;
case 5597924u:goto L556ae4;
case 5597931u:goto L556aeb;
case 5597941u:goto L556af5;
case 5597948u:goto L556afc;
case 5597957u:goto L556b05;
case 5597985u:goto L556b21;
case 5598019u:goto L556b43;
case 5598030u:goto L556b4e;
case 5598040u:goto L556b58;
case 5598050u:goto L556b62;
case 5598056u:goto L556b68;
case 5598062u:goto L556b6e;
case 5598069u:goto L556b75;
case 5598074u:goto L556b7a;
case 5598081u:goto L556b81;
case 5598088u:goto L556b88;
case 5598097u:goto L556b91;
case 5598107u:goto L556b9b;
case 5598113u:goto L556ba1;
case 5598121u:goto L556ba9;
case 5598126u:goto L556bae;
case 5598138u:goto L556bba;
case 5598143u:goto L556bbf;
case 5598150u:goto L556bc6;
case 5598155u:goto L556bcb;
case 5598164u:goto L556bd4;
case 5598169u:goto L556bd9;
case 5598176u:goto L556be0;
case 5598181u:goto L556be5;
case 5598188u:goto L556bec;
case 5598193u:goto L556bf1;
case 5598200u:goto L556bf8;
case 5598205u:goto L556bfd;
case 5598212u:goto L556c04;
case 5598217u:goto L556c09;
case 5598224u:goto L556c10;
case 5598229u:goto L556c15;
case 5598236u:goto L556c1c;
case 5598241u:goto L556c21;
case 5598248u:goto L556c28;
case 5598253u:goto L556c2d;
case 5598257u:goto L556c31;
case 5598262u:goto L556c36;
case 5598266u:goto L556c3a;
case 5598271u:goto L556c3f;
case 5598279u:goto L556c47;
case 5598280u:goto L556c48;
case 5598286u:goto L556c4e;
case 5598299u:goto L556c5b;
case 5598303u:goto L556c5f;
case 5598310u:goto L556c66;
case 5598323u:goto L556c73;
case 5598329u:goto L556c79;
default:goto out_flags;}
L556a70:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5597811u);r4=p;}
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5597814u);r4=p;}
r7=LD(u32,4,(876u+r6),5597815u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(11u+r4),1u,5597823u);
if(zf)goto L556c79;
L556a8a:steps+=3;
{u32 x=LD(u8,1,(832u+r6),5597834u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5597841u);r4=p;}
if(!zf)goto L556c3a;
L556a98:steps+=2;
{u32 x=LD(u8,1,(1228u+r6),5597848u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L556c3a;
L556aa5:steps+=3;
r0=LD(u32,4,(1200u+r6),5597861u);
{u32 x=LD(u32,4,(948u+r6+(r0<<2)),5597867u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L556b91;
L556ab9:steps+=2;
{u32 x=LD(u8,1,(1297u+r6),5597881u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556ad4;
L556ac2:steps+=2;
{u32 x=LD(u8,1,(1280u+r6),5597890u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556ad4;
L556acb:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556b91;
L556ad4:steps+=2;
r3=LD(u32,4,(948u+r6+(r0<<2)),5597908u);
{u32 t=4995632u,p=r4-4;ST(u32,4,p,5597920u,5597915u);r4=p;pc=t;goto out;}
L556ae0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L556aeb;
L556ae4:steps+=1;
ST(u8,1,(1281u+r6),1u,5597924u);
L556aeb:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(1297u+r6),5597933u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556b05;
L556af5:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5597941u);r4=p;}
{u32 t=LD(u32,4,(7230388u),5597942u),p=r4-4;ST(u32,4,p,5597948u,5597942u);r4=p;pc=t;goto out;}
L556afc:steps+=2;
ST(u8,1,(15u+r4),((r3>>0)&255u),5597948u);
goto L556c66;
L556b05:steps+=8;
r1=LD(u32,4,(848u+r6),5597957u);
r7=LD(u32,4,(7230304u),5597963u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5597973u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5597974u);r4=p;}
ST(u32,4,(24u+r4),r3,5597975u);
ST(u32,4,(28u+r4),r3,5597979u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5597985u,5597983u);r4=p;pc=t;goto out;}
L556b21:steps+=9;
r2=LD(u32,4,(192u+r6),5597985u);
r0=LD(u32,4,(196u+r6),5597991u);
r1=(24u+r4);
ST(u32,4,(24u+r4),r2,5598001u);
r2=LD(u32,4,(848u+r6),5598005u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5598011u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5598012u);r4=p;}
ST(u32,4,(36u+r4),r0,5598013u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5598019u,5598017u);r4=p;pc=t;goto out;}
L556b43:steps+=3;
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5598023u);r4=p;}
{u32 t=LD(u32,4,(7230532u),5598024u),p=r4-4;ST(u32,4,p,5598030u,5598024u);r4=p;pc=t;goto out;}
L556b4e:steps+=3;
r0=LD(u32,4,(32u+r4),5598030u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),5598034u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L556b75;
L556b58:steps+=3;
r1=LD(u32,4,(36u+r4),5598040u);
{u32 x=r1,y=(LD(u32,4,(20u+r4),5598044u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L556b75;
L556b62:steps+=2;
{u32 x=r0,y=(LD(u32,4,(24u+r4),5598050u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L556b75;
L556b68:steps+=2;
{u32 x=r1,y=(LD(u32,4,(28u+r4),5598056u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L556b75;
L556b6e:steps+=2;
{u32 x=32648u,p=r4-4;ST(u32,4,p,x,5598062u);r4=p;}
goto L556b7a;
L556b75:steps+=1;
{u32 x=32512u,p=r4-4;ST(u32,4,p,x,5598069u);r4=p;}
L556b7a:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5598074u);r4=p;}
{u32 t=LD(u32,4,(7230328u),5598075u),p=r4-4;ST(u32,4,p,5598081u,5598075u);r4=p;pc=t;goto out;}
L556b81:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5598081u);r4=p;}
{u32 t=LD(u32,4,(7230388u),5598082u),p=r4-4;ST(u32,4,p,5598088u,5598082u);r4=p;pc=t;goto out;}
L556b88:steps+=2;
ST(u8,1,(15u+r4),((r3>>0)&255u),5598088u);
goto L556c66;
L556b91:steps+=3;
r1=LD(u32,4,(1000u+r6),5598097u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L556ba1;
L556b9b:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5598107u);r4=p;}
goto L556c48;
L556ba1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L556c3a;
L556ba9:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556bba;
L556bae:steps+=3;
r1=LD(u32,4,(1208u+r6),5598126u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5598132u);r4=p;}
goto L556c48;
L556bba:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556bc6;
L556bbf:steps+=2;
{u32 x=32513u,p=r4-4;ST(u32,4,p,x,5598143u);r4=p;}
goto L556c3f;
L556bc6:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556bd4;
L556bcb:steps+=3;
r2=LD(u32,4,(1212u+r6),5598155u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5598161u);r4=p;}
goto L556c48;
L556bd4:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556be0;
L556bd9:steps+=2;
{u32 x=32648u,p=r4-4;ST(u32,4,p,x,5598169u);r4=p;}
goto L556c3f;
L556be0:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556bec;
L556be5:steps+=2;
{u32 x=32646u,p=r4-4;ST(u32,4,p,x,5598181u);r4=p;}
goto L556c3f;
L556bec:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556bf8;
L556bf1:steps+=2;
{u32 x=32643u,p=r4-4;ST(u32,4,p,x,5598193u);r4=p;}
goto L556c3f;
L556bf8:steps+=2;
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556c04;
L556bfd:steps+=2;
{u32 x=32645u,p=r4-4;ST(u32,4,p,x,5598205u);r4=p;}
goto L556c3f;
L556c04:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556c10;
L556c09:steps+=2;
{u32 x=32642u,p=r4-4;ST(u32,4,p,x,5598217u);r4=p;}
goto L556c3f;
L556c10:steps+=2;
{u32 x=r0,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556c1c;
L556c15:steps+=2;
{u32 x=32644u,p=r4-4;ST(u32,4,p,x,5598229u);r4=p;}
goto L556c3f;
L556c1c:steps+=2;
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556c28;
L556c21:steps+=2;
{u32 x=32514u,p=r4-4;ST(u32,4,p,x,5598241u);r4=p;}
goto L556c3f;
L556c28:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556c31;
L556c2d:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5598253u);r4=p;}
goto L556c48;
L556c31:steps+=2;
{u32 x=r0,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556c3a;
L556c36:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5598262u);r4=p;}
goto L556c48;
L556c3a:steps+=1;
{u32 x=32512u,p=r4-4;ST(u32,4,p,x,5598266u);r4=p;}
L556c3f:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5598271u);r4=p;}
{u32 t=LD(u32,4,(7230328u),5598273u),p=r4-4;ST(u32,4,p,5598279u,5598273u);r4=p;pc=t;goto out;}
L556c47:steps+=1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5598279u);r4=p;}
L556c48:steps+=1;
{u32 t=LD(u32,4,(7230388u),5598280u),p=r4-4;ST(u32,4,p,5598286u,5598280u);r4=p;pc=t;goto out;}
L556c4e:steps+=3;
r7=LD(u32,4,(876u+r6),5598286u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=4995632u,p=r4-4;ST(u32,4,p,5598299u,5598294u);r4=p;pc=t;goto out;}
L556c5b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L556c66;
L556c5f:steps+=1;
ST(u8,1,(1281u+r6),1u,5598303u);
L556c66:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(15u+r4),5598310u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(1279u+r6),5598314u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5598320u);r4+=4;r3=x;}
if(zf)goto L556c79;
L556c73:steps+=1;
ST(u8,1,(1279u+r6),((r0>>0)&255u),5598323u);
L556c79:steps+=4;
{u32 x=LD(u32,4,r4,5598329u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5598330u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5598334u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f556c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5598336u:goto L556c80;
case 5598387u:goto L556cb3;
case 5598416u:goto L556cd0;
case 5598427u:goto L556cdb;
case 5598431u:goto L556cdf;
case 5598436u:goto L556ce4;
case 5598442u:goto L556cea;
case 5598446u:goto L556cee;
case 5598451u:goto L556cf3;
case 5598456u:goto L556cf8;
case 5598461u:goto L556cfd;
case 5598475u:goto L556d0b;
case 5598482u:goto L556d12;
case 5598490u:goto L556d1a;
case 5598499u:goto L556d23;
case 5598504u:goto L556d28;
case 5598515u:goto L556d33;
case 5598534u:goto L556d46;
case 5598541u:goto L556d4d;
case 5598550u:goto L556d56;
case 5598555u:goto L556d5b;
case 5598560u:goto L556d60;
case 5598567u:goto L556d67;
case 5598574u:goto L556d6e;
default:goto out_flags;}
L556c80:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5598336u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5598342u);r4=p;}
{u32 x=7062629u,p=r4-4;ST(u32,4,p,x,5598344u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5598349u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5598355u);r4=p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5598359u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5598360u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5598361u);r4=p;}
r0=LD(u32,4,(7721152u),5598362u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5598369u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5598374u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5598380u);r4=p;}
{u32 t=5422464u,p=r4-4;ST(u32,4,p,5598387u,5598382u);r4=p;pc=t;goto out;}
L556cb3:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=LD(u32,4,(8u+r5),5598390u);
{u32 x=r3,y=(1216u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(48u+r4),0u,5598399u);
r0=LD(u32,4,(4u+r3),5598407u);
r6=LD(u32,4,(0u+r0),5598410u);
r7=r3;
r7=r7;
L556cd0:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),5598418u);
ST(u32,4,(32u+r4),r1,5598421u);
if(zf)goto L556cdf;
L556cdb:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L556ce4;
L556cdf:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5598436u,5598431u);r4=p;pc=t;goto out;}
L556ce4:steps+=2;
{u32 x=r6,y=(LD(u32,4,(32u+r4),5598436u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L556d67;
L556cea:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556cf3;
L556cee:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5598451u,5598446u);r4=p;pc=t;goto out;}
L556cf3:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5598451u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556cfd;
L556cf8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5598461u,5598456u);r4=p;pc=t;goto out;}
L556cfd:steps+=4;
r2=LD(u32,4,(8u+r5),5598461u);
r0=LD(u32,4,(1164u+r2),5598464u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),5598470u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L556d56;
L556d0b:steps+=3;
r1=LD(u32,4,(12u+r6),5598475u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L556d1a;
L556d12:steps+=4;
r2=LD(u32,4,(0u+r1),5598482u);
r0=LD(u32,4,(0u+r2),5598484u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5598486u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5598490u,5598488u);r4=p;pc=t;goto out;}
L556d1a:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5598490u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r6,5598493u);
if(!zf)goto L556d28;
L556d23:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5598504u,5598499u);r4=p;pc=t;goto out;}
L556d28:steps+=4;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5598504u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r6),5598507u);
ST(u32,4,(20u+r4),r0,5598509u);
if(zf)goto L556d4d;
L556d33:steps+=7;
r1=LD(u32,4,(4u+r6),5598515u);
ST(u32,4,(0u+r1),r0,5598518u);
r2=LD(u32,4,(0u+r6),5598520u);
r0=LD(u32,4,(4u+r6),5598522u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5598525u);r4=p;}
ST(u32,4,(4u+r2),r0,5598526u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5598534u,5598529u);r4=p;pc=t;goto out;}
L556d46:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),5598537u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,5598537u);}
L556d4d:steps+=2;
r6=LD(u32,4,(20u+r4),5598541u);
{if(steps>=X->end){pc=5598416u;goto out_flags;}goto L556cd0;}
L556d56:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5598550u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556d60;
L556d5b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5598560u,5598555u);r4=p;pc=t;goto out;}
L556d60:steps+=2;
r6=LD(u32,4,(0u+r6),5598560u);
{if(steps>=X->end){pc=5598416u;goto out_flags;}goto L556cd0;}
L556d67:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5598567u);r4=p;}
{u32 t=5422464u,p=r4-4;ST(u32,4,p,5598574u,5598569u);r4=p;pc=t;goto out;}
L556d6e:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(40u+r4),5598577u);
ST(u32,4,(0u+X->fs),r1,5598581u);
{u32 x=LD(u32,4,r4,5598588u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5598589u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5598590u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5598591u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5598594u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5598595u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f556d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5598608u:goto L556d90;
case 5598615u:goto L556d97;
case 5598627u:goto L556da3;
case 5598658u:goto L556dc2;
case 5598662u:goto L556dc6;
case 5598664u:goto L556dc8;
case 5598686u:goto L556dde;
case 5598708u:goto L556df4;
case 5598714u:goto L556dfa;
default:goto out_flags;}
L556d90:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5598608u);r4=p;}
{u32 t=LD(u32,4,(7230644u),5598609u),p=r4-4;ST(u32,4,p,5598615u,5598609u);r4=p;pc=t;goto out;}
L556d97:steps+=4;
r2=r0;
r0=LD(u32,4,(1136u+r6),5598617u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L556df4;
L556da3:steps+=10;
r1=r2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r4),r1,5598631u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5598634u;if(X->exec(X->cpu,7,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5598634u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5598637u;if(X->exec(X->cpu,8,67765993997416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5598637u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5598643u;if(X->exec(X->cpu,3,70239902587696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5598643u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5598649u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5598649u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5598651u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5598651u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556dc6;
L556dc2:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5598658u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5598658u;}LOAD_REGS;LOAD_FLAGS;
goto L556dc8;
L556dc6:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5598662u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5598662u;}LOAD_REGS;LOAD_FLAGS;
L556dc8:steps+=5;
r0=LD(u32,4,(180u+r6),5598664u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5598670u;if(X->exec(X->cpu,5,67765993997416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5598670u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1136u+r6),r2,5598678u);
if(((sf^of)|zf))goto L556dfa;
L556dde:steps+=9;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(((sf^of)|zf)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(180u+r6),r0,5598700u);
{u32 x=LD(u32,4,r4,5598706u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5598707u);r4+=4;goto out;}
L556df4:steps+=1;
ST(u32,4,(1136u+r6),r2,5598708u);
L556dfa:steps+=2;
{u32 x=LD(u32,4,r4,5598714u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5598715u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f556e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5598720u:goto L556e00;
case 5598743u:goto L556e17;
case 5598753u:goto L556e21;
case 5598763u:goto L556e2b;
case 5598771u:goto L556e33;
case 5598779u:goto L556e3b;
case 5598787u:goto L556e43;
case 5598795u:goto L556e4b;
case 5598803u:goto L556e53;
case 5598811u:goto L556e5b;
case 5598818u:goto L556e62;
case 5598823u:goto L556e67;
case 5598832u:goto L556e70;
case 5598897u:goto L556eb1;
case 5598915u:goto L556ec3;
case 5598927u:goto L556ecf;
case 5598941u:goto L556edd;
case 5598954u:goto L556eea;
case 5598963u:goto L556ef3;
case 5598972u:goto L556efc;
case 5598993u:goto L556f11;
case 5599008u:goto L556f20;
case 5599017u:goto L556f29;
case 5599024u:goto L556f30;
case 5599038u:goto L556f3e;
case 5599051u:goto L556f4b;
case 5599058u:goto L556f52;
case 5599073u:goto L556f61;
case 5599081u:goto L556f69;
case 5599109u:goto L556f85;
case 5599124u:goto L556f94;
case 5599130u:goto L556f9a;
case 5599139u:goto L556fa3;
case 5599143u:goto L556fa7;
case 5599149u:goto L556fad;
case 5599180u:goto L556fcc;
case 5599205u:goto L556fe5;
case 5599211u:goto L556feb;
case 5599223u:goto L556ff7;
case 5599225u:goto L556ff9;
case 5599238u:goto L557006;
case 5599251u:goto L557013;
case 5599260u:goto L55701c;
case 5599277u:goto L55702d;
case 5599288u:goto L557038;
case 5599297u:goto L557041;
case 5599317u:goto L557055;
case 5599331u:goto L557063;
case 5599344u:goto L557070;
case 5599363u:goto L557083;
case 5599369u:goto L557089;
case 5599389u:goto L55709d;
case 5599394u:goto L5570a2;
case 5599413u:goto L5570b5;
case 5599442u:goto L5570d2;
case 5599450u:goto L5570da;
case 5599458u:goto L5570e2;
case 5599471u:goto L5570ef;
case 5599475u:goto L5570f3;
case 5599484u:goto L5570fc;
case 5599499u:goto L55710b;
case 5599509u:goto L557115;
case 5599513u:goto L557119;
case 5599530u:goto L55712a;
case 5599543u:goto L557137;
case 5599558u:goto L557146;
case 5599589u:goto L557165;
case 5599609u:goto L557179;
case 5599625u:goto L557189;
case 5599634u:goto L557192;
case 5599644u:goto L55719c;
case 5599660u:goto L5571ac;
case 5599669u:goto L5571b5;
case 5599673u:goto L5571b9;
case 5599683u:goto L5571c3;
case 5599695u:goto L5571cf;
case 5599704u:goto L5571d8;
case 5599742u:goto L5571fe;
case 5599757u:goto L55720d;
case 5599760u:goto L557210;
case 5599766u:goto L557216;
case 5599781u:goto L557225;
case 5599785u:goto L557229;
case 5599791u:goto L55722f;
case 5599822u:goto L55724e;
case 5599847u:goto L557267;
case 5599853u:goto L55726d;
case 5599867u:goto L55727b;
case 5599884u:goto L55728c;
case 5599890u:goto L557292;
case 5599900u:goto L55729c;
case 5599908u:goto L5572a4;
case 5599917u:goto L5572ad;
case 5599925u:goto L5572b5;
case 5599954u:goto L5572d2;
case 5599966u:goto L5572de;
case 5599968u:goto L5572e0;
case 5599983u:goto L5572ef;
case 5599989u:goto L5572f5;
case 5599995u:goto L5572fb;
case 5600006u:goto L557306;
case 5600020u:goto L557314;
case 5600026u:goto L55731a;
case 5600028u:goto L55731c;
case 5600037u:goto L557325;
case 5600043u:goto L55732b;
case 5600064u:goto L557340;
case 5600071u:goto L557347;
case 5600075u:goto L55734b;
case 5600081u:goto L557351;
case 5600088u:goto L557358;
case 5600094u:goto L55735e;
default:goto out_flags;}
L556e00:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5598720u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5598729u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5598730u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(1277u+r6),5598733u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5598740u);r4=p;}
if(zf)goto L556e21;
L556e17:steps+=3;
r0=LD(u32,4,(0u+r6),5598743u);
r2=LD(u32,4,(168u+r0),5598745u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5598753u,5598751u);r4=p;pc=t;goto out;}
L556e21:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1297u+r6),5598753u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556e62;
L556e2b:steps+=2;
{u32 x=LD(u8,1,(1464u+r6),5598763u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L556e62;
L556e33:steps+=2;
{u32 x=LD(u8,1,(1113u+r6),5598771u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556e62;
L556e3b:steps+=2;
{u32 x=LD(u8,1,(1465u+r6),5598779u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556e62;
L556e43:steps+=2;
{u32 x=LD(u8,1,(836u+r6),5598787u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L556e5b;
L556e4b:steps+=2;
{u32 x=LD(u8,1,(1480u+r6),5598795u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L556e62;
L556e53:steps+=2;
{u32 x=LD(u8,1,(1481u+r6),5598803u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556e62;
L556e5b:steps+=2;
ST(u8,1,(39u+r4),1u,5598811u);
goto L556e67;
L556e62:steps+=1;
ST(u8,1,(39u+r4),0u,5598818u);
L556e67:steps+=2;
{u32 x=LD(u8,1,(1464u+r6),5598823u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L556eb1;
L556e70:steps+=17;
r0=LD(u32,4,(1460u+r6),5598832u);
ST(u32,4,(44u+r4),r0,5598838u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5598842u;if(X->exec(X->cpu,7,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5598842u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(1108u+r6),5598846u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5598852u;if(X->exec(X->cpu,3,70239902587824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5598852u;}LOAD_REGS;LOAD_FLAGS;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5598861u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5598861u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5598863u;if(X->exec(X->cpu,70,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5598863u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(44u+r4),r2,5598865u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5598869u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5598869u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5598871u;if(X->exec(X->cpu,10,67765993997456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5598871u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5598877u;if(X->exec(X->cpu,5,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5598877u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5598881u;if(X->exec(X->cpu,7,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5598881u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5598885u;if(X->exec(X->cpu,54,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5598885u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5598887u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5598887u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5598891u;if(X->exec(X->cpu,3,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5598891u;}LOAD_REGS;LOAD_FLAGS;
goto L556ec3;
L556eb1:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5598897u;if(X->exec(X->cpu,7,67697274520660ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5598897u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5598903u;if(X->exec(X->cpu,10,67765993997456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5598903u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5598909u;if(X->exec(X->cpu,5,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5598909u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5598913u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5598913u;}LOAD_REGS;LOAD_FLAGS;
L556ec3:steps+=3;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5598917u;if(X->exec(X->cpu,5,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5598917u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L557063;
L556ecf:steps+=3;
r0=LD(u32,4,(1156u+r6),5598927u);
{u32 x=r0,y=(LD(u32,4,(1180u+r6),5598933u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L556eea;
L556edd:steps+=2;
{u32 x=LD(u8,1,(1184u+r6),5598941u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L557038;
L556eea:steps+=2;
{u32 x=LD(u8,1,(1072u+r6),5598954u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556f11;
L556ef3:steps+=2;
{u32 x=LD(u8,1,(1185u+r6),5598963u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L556f11;
L556efc:steps+=6;
r2=LD(u32,4,(0u+r6),5598972u);
r0=LD(u32,4,(248u+r2),5598974u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5598980u);r4=p;}
r1=r6;
ST(u8,1,(1072u+r6),1u,5598984u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5598993u,5598991u);r4=p;pc=t;goto out;}
L556f11:steps+=3;
{u32 x=LD(u8,1,(8198080u),5598993u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(7229568u),5599000u);
if(!zf)goto L556f30;
L556f20:steps+=2;
{u32 x=LD(u32,4,(8198080u),5599008u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8198080u),z,5599008u);}
{u32 t=r3,p=r4-4;ST(u32,4,p,5599017u,5599015u);r4=p;pc=t;goto out;}
L556f29:steps+=2;
ST(u32,4,(8198076u),r0,5599017u);
r7=r7;
L556f30:steps+=3;
r1=LD(u32,4,(1156u+r6),5599024u);
{u32 x=r1,y=(LD(u32,4,(1180u+r6),5599030u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L556f4b;
L556f3e:steps+=2;
{u32 x=LD(u8,1,(1184u+r6),5599038u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L557038;
L556f4b:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5599051u);r4=p;}
{u32 t=5546272u,p=r4-4;ST(u32,4,p,5599058u,5599053u);r4=p;pc=t;goto out;}
L556f52:steps+=5;
r2=LD(u32,4,(0u+r6),5599058u);
r0=LD(u32,4,(36u+r2),5599060u);
r7=LD(u32,4,(1156u+r6),5599063u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5599073u,5599071u);r4=p;pc=t;goto out;}
L556f61:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L556feb;
L556f69:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599081u;if(X->exec(X->cpu,3,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599081u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5599085u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5599086u;if(X->exec(X->cpu,8,67765993997408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599086u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599092u;if(X->exec(X->cpu,22,70239902587536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599092u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599098u;if(X->exec(X->cpu,5,67765993997408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599098u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5598336u,p=r4-4;ST(u32,4,p,5599109u,5599104u);r4=p;pc=t;goto out;}
L556f85:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599109u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599109u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599111u;if(X->exec(X->cpu,14,67765993997408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599111u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599117u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599117u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L556fcc;
L556f94:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5599124u);r4=p;}
{u32 t=5587248u,p=r4-4;ST(u32,4,p,5599130u,5599125u);r4=p;pc=t;goto out;}
L556f9a:steps+=4;
r2=LD(u32,4,(0u+r6),5599130u);
r0=LD(u32,4,(36u+r2),5599132u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5599139u,5599137u);r4=p;pc=t;goto out;}
L556fa3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L556fcc;
L556fa7:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5599143u);r4=p;}
{u32 t=5598336u,p=r4-4;ST(u32,4,p,5599149u,5599144u);r4=p;pc=t;goto out;}
L556fad:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599149u;if(X->exec(X->cpu,3,67765993997408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599149u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599155u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599155u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599157u;if(X->exec(X->cpu,63,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5599157u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599159u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5599159u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599161u;if(X->exec(X->cpu,5,67765993997408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599161u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599167u;if(X->exec(X->cpu,14,67765993997408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599167u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599173u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599173u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5599124u;goto out_flags;}goto L556f94;}
L556fcc:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599180u;if(X->exec(X->cpu,3,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599180u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r6),5599184u);
r0=LD(u32,4,(40u+r2),5599186u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5599189u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599189u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599193u;if(X->exec(X->cpu,3,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599193u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5599197u);r4=p;}
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599200u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599200u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5599205u,5599203u);r4=p;pc=t;goto out;}
L556fe5:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5599205u);r4=p;}
{u32 t=5598336u,p=r4-4;ST(u32,4,p,5599211u,5599206u);r4=p;pc=t;goto out;}
L556feb:steps+=2;
{u32 x=r7,y=(LD(u32,4,(1156u+r6),5599211u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55735e;
L556ff7:steps+=1;
{u32 t=r3,p=r4-4;ST(u32,4,p,5599225u,5599223u);r4=p;pc=t;goto out;}
L556ff9:steps+=3;
{u32 x=r0,y=(LD(u32,4,(8198076u),5599225u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L557013;
L557006:steps+=2;
{u32 x=LD(u8,1,(1185u+r6),5599238u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5599024u;goto out_flags;}goto L556f30;}
L557013:steps+=2;
ST(u8,1,(1185u+r6),0u,5599251u);
{u32 t=r3,p=r4-4;ST(u32,4,p,5599260u,5599258u);r4=p;pc=t;goto out;}
L55701c:steps+=5;
r2=LD(u32,4,(0u+r6),5599260u);
ST(u32,4,(8198076u),r0,5599262u);
r0=LD(u32,4,(364u+r2),5599267u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5599277u,5599275u);r4=p;pc=t;goto out;}
L55702d:steps+=7;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5599279u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5599280u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5599281u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5599284u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5599285u);r4+=8;goto out;}
L557038:steps+=2;
{u32 x=LD(u8,1,(1072u+r6),5599288u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L557063;
L557041:steps+=5;
r1=LD(u32,4,(1204u+r6),5599297u);
ST(u8,1,(1072u+r6),0u,5599303u);
r2=LD(u32,4,(0u+r1),5599310u);
r0=LD(u32,4,(60u+r2),5599312u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5599317u,5599315u);r4=p;pc=t;goto out;}
L557055:steps+=5;
r2=LD(u32,4,(0u+r6),5599317u);
r0=LD(u32,4,(252u+r2),5599319u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5599325u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5599331u,5599329u);r4=p;pc=t;goto out;}
L557063:steps+=2;
{u32 x=LD(u8,1,(1176u+r6),5599331u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L557358;
L557070:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599344u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599344u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599346u;if(X->exec(X->cpu,14,67765993997456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599346u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599352u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599352u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L557358;
L557083:steps+=1;
{u32 t=LD(u32,4,(7230644u),5599363u),p=r4-4;ST(u32,4,p,5599369u,5599363u);r4=p;pc=t;goto out;}
L557089:steps+=5;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(39u+r4),5599369u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,5599375u);
ST(u32,4,(40u+r4),0u,5599379u);
if(!zf)goto L5570a2;
L55709d:steps+=1;
{u32 t=5598608u,p=r4-4;ST(u32,4,p,5599394u,5599389u);r4=p;pc=t;goto out;}
L5570a2:steps+=4;
r0=LD(u32,4,(1160u+r6),5599394u);
r7=1u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5571cf;
L5570b5:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599413u;if(X->exec(X->cpu,3,67765993997456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599413u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(1104u+r6),5599419u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1104u+r6),z,5599419u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5599425u;if(X->exec(X->cpu,17,70239902587968ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599425u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5599434u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599434u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6910448u,p=r4-4;ST(u32,4,p,5599442u,5599437u);r4=p;pc=t;goto out;}
L5570d2:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5599450u,5599445u);r4=p;pc=t;goto out;}
L5570da:steps+=2;
{u32 x=LD(u32,4,(1104u+r6),5599450u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5570ef;
L5570e2:steps+=2;
{u32 x=LD(u8,1,(1275u+r6),5599458u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5572b5;
L5570ef:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L557115;
L5570f3:steps+=2;
{u32 x=LD(u8,1,(1114u+r6),5599475u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55712a;
L5570fc:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599484u;if(X->exec(X->cpu,3,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599484u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599488u;if(X->exec(X->cpu,17,70239902588352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599488u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5599499u,5599494u);r4=p;pc=t;goto out;}
L55710b:steps+=3;
ST(u32,4,(48u+r4),r0,5599499u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5599503u;if(X->exec(X->cpu,7,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599503u;}LOAD_REGS;LOAD_FLAGS;
goto L557119;
L557115:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599509u;if(X->exec(X->cpu,3,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599509u;}LOAD_REGS;LOAD_FLAGS;
L557119:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599513u;if(X->exec(X->cpu,14,67765993997416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599513u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599519u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599519u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L5572b5;
L55712a:steps+=2;
{u32 x=LD(u8,1,(1297u+r6),5599530u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5571ac;
L557137:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599543u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599543u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599545u;if(X->exec(X->cpu,14,67765993997456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599545u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599551u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599551u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L5571ac;
L557146:steps+=8;
r1=LD(u32,4,(1108u+r6),5599558u);
r0=(999u+r1);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5599571u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599571u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(1476u+r6),5599573u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1476u+r6),z,5599573u);}
r7=LD(u32,4,(1476u+r6),5599579u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5571ac;
L557165:steps+=5;
r0=LD(u32,4,(44u+r4),5599589u);
r1=r0;
{u32 x=r1,y=(LD(u32,4,(1472u+r6),5599595u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(800u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L557192;
L557179:steps+=3;
{u32 x=LD(u32,4,(1468u+r6),5599609u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1468u+r6),z,5599609u);}
{u32 x=LD(u32,4,(1468u+r6),5599616u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L55719c;
L557189:steps+=2;
ST(u8,1,(1465u+r6),1u,5599625u);
goto L55719c;
L557192:steps+=1;
ST(u32,4,(1468u+r6),0u,5599634u);
L55719c:steps+=2;
ST(u32,4,(1472u+r6),r0,5599644u);
ST(u32,4,(1476u+r6),0u,5599650u);
L5571ac:steps+=4;
r2=LD(u32,4,(0u+r6),5599660u);
r0=LD(u32,4,(36u+r2),5599662u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5599669u,5599667u);r4=p;pc=t;goto out;}
L5571b5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5571c3;
L5571b9:steps+=1;
ST(u32,4,(1160u+r6),2u,5599673u);
L5571c3:steps+=2;
ST(u8,1,(1114u+r6),1u,5599683u);
goto L55731c;
L5571cf:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5572b5;
L5571d8:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599704u;if(X->exec(X->cpu,3,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599704u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5599708u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5599709u;if(X->exec(X->cpu,8,67765993997408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599709u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(1160u+r6),3u,5599715u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5599725u;if(X->exec(X->cpu,22,70239902587536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599725u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599731u;if(X->exec(X->cpu,5,67765993997408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599731u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5598336u,p=r4-4;ST(u32,4,p,5599742u,5599737u);r4=p;pc=t;goto out;}
L5571fe:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599742u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599742u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599744u;if(X->exec(X->cpu,14,67765993997408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599744u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599750u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599750u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L55724e;
L55720d:steps+=1;
r1=(0u+r1);
L557210:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5599760u);r4=p;}
{u32 t=5587248u,p=r4-4;ST(u32,4,p,5599766u,5599761u);r4=p;pc=t;goto out;}
L557216:steps+=5;
r2=LD(u32,4,(0u+r6),5599766u);
r0=LD(u32,4,(36u+r2),5599768u);
{u32 x=LD(u32,4,(1104u+r6),5599771u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1104u+r6),z,5599771u);}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5599781u,5599779u);r4=p;pc=t;goto out;}
L557225:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55724e;
L557229:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5599785u);r4=p;}
{u32 t=5598336u,p=r4-4;ST(u32,4,p,5599791u,5599786u);r4=p;pc=t;goto out;}
L55722f:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599791u;if(X->exec(X->cpu,3,67765993997408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599791u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599797u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599797u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599799u;if(X->exec(X->cpu,63,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5599799u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599801u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5599801u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599803u;if(X->exec(X->cpu,5,67765993997408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599803u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599809u;if(X->exec(X->cpu,14,67765993997408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599809u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599815u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599815u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf){if(steps>=X->end){pc=5599760u;goto out_flags;}goto L557210;}
L55724e:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599822u;if(X->exec(X->cpu,3,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599822u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r6),5599826u);
r0=LD(u32,4,(40u+r2),5599828u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5599831u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599831u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599835u;if(X->exec(X->cpu,3,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599835u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5599839u);r4=p;}
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599842u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599842u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5599847u,5599845u);r4=p;pc=t;goto out;}
L557267:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5599847u);r4=p;}
{u32 t=5598336u,p=r4-4;ST(u32,4,p,5599853u,5599848u);r4=p;pc=t;goto out;}
L55726d:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599853u;if(X->exec(X->cpu,3,67765993997416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599853u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5599861u;if(X->exec(X->cpu,22,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599861u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L55729c;
L55727b:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599867u;if(X->exec(X->cpu,22,70239902588344ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599867u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599873u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599873u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599875u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599875u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599877u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599877u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L557292;
L55728c:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599884u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599884u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599886u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599886u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599888u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5599888u;}LOAD_REGS;LOAD_FLAGS;
L557292:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599890u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5599890u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599892u;if(X->exec(X->cpu,5,67765993997416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599892u;}LOAD_REGS;LOAD_FLAGS;
goto L5572a4;
L55729c:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599900u;if(X->exec(X->cpu,5,67765993997416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599900u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599906u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599906u;}LOAD_REGS;LOAD_FLAGS;
L5572a4:steps+=2;
{u32 x=LD(u32,4,(180u+r6),5599908u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L55731a;
L5572ad:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599917u;if(X->exec(X->cpu,5,67765993997416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599917u;}LOAD_REGS;LOAD_FLAGS;
goto L55731c;
L5572b5:steps+=4;
{u32 x=LD(u8,1,(1114u+r6),5599925u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1160u+r6),3u,5599932u);
ST(u32,4,(1104u+r6),0u,5599942u);
if(zf)goto L5572e0;
L5572d2:steps+=4;
r2=LD(u32,4,(0u+r6),5599954u);
r0=LD(u32,4,(364u+r2),5599956u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5599966u,5599964u);r4=p;pc=t;goto out;}
L5572de:steps+=1;
goto L55731c;
L5572e0:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599968u;if(X->exec(X->cpu,3,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599968u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5599972u;if(X->exec(X->cpu,22,67765993997416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5599972u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5599983u,5599978u);r4=p;pc=t;goto out;}
L5572ef:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L55731c;
L5572f5:steps+=2;
{u32 x=LD(u8,1,(8u+r5),5599989u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L557306;
L5572fb:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5599997u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5599998u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5599999u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5600002u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5600003u);r4+=8;goto out;}
L557306:steps+=3;
{u32 x=LD(u32,4,(1148u+r6),5600006u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1148u+r6),z,5600006u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5600013u);r4=p;}
{u32 t=LD(u32,4,(7229816u),5600014u),p=r4-4;ST(u32,4,p,5600020u,5600014u);r4=p;pc=t;goto out;}
L557314:steps+=2;
ST(u32,4,(40u+r4),r7,5600020u);
goto L55731c;
L55731a:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5600026u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5600026u;}LOAD_REGS;LOAD_FLAGS;
L55731c:steps+=2;
{u32 x=LD(u8,1,(1276u+r6),5600028u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L557358;
L557325:steps+=1;
{u32 t=LD(u32,4,(7230644u),5600037u),p=r4-4;ST(u32,4,p,5600043u,5600037u);r4=p;pc=t;goto out;}
L55732b:steps+=7;
r1=LD(u32,4,(40u+r4),5600043u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(44u+r4),5600049u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L557347;
L557340:steps+=2;
r0=250u;
goto L55734b;
L557347:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L557358;
L55734b:steps+=2;
{u32 x=LD(u8,1,(8u+r5),5600075u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5599995u;goto out_flags;}goto L5572fb;}
L557351:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5600081u);r4=p;}
{u32 t=LD(u32,4,(7229816u),5600082u),p=r4-4;ST(u32,4,p,5600088u,5600082u);r4=p;pc=t;goto out;}
L557358:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5600088u);r4=p;}
{u32 t=5598336u,p=r4-4;ST(u32,4,p,5600094u,5600089u);r4=p;pc=t;goto out;}
L55735e:steps+=7;
{u32 x=LD(u32,4,r4,5600094u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5600095u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5600098u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5600101u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5600102u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f557370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5600112u:goto L557370;
case 5600124u:goto L55737c;
case 5600128u:goto L557380;
case 5600137u:goto L557389;
case 5600144u:goto L557390;
case 5600156u:goto L55739c;
case 5600165u:goto L5573a5;
default:goto out_flags;}
L557370:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5600112u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(833u+r6),5600115u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5573a5;
L55737c:steps+=1;
r4=(0u+r4);
L557380:steps+=2;
{u32 x=LD(u8,1,(834u+r6),5600128u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L557390;
L557389:steps+=1;
ST(u8,1,(834u+r6),0u,5600137u);
L557390:steps+=4;
r0=LD(u32,4,(0u+r6),5600144u);
r2=LD(u32,4,(384u+r0),5600146u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5600156u,5600154u);r4=p;pc=t;goto out;}
L55739c:steps+=2;
{u32 x=LD(u8,1,(833u+r6),5600156u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5600128u;goto out_flags;}goto L557380;}
L5573a5:steps+=2;
{u32 x=LD(u32,4,r4,5600165u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5600166u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5573b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5600176u:goto L5573b0;
case 5600193u:goto L5573c1;
case 5600196u:goto L5573c4;
case 5600205u:goto L5573cd;
case 5600217u:goto L5573d9;
case 5600230u:goto L5573e6;
case 5600240u:goto L5573f0;
case 5600260u:goto L557404;
case 5600281u:goto L557419;
case 5600285u:goto L55741d;
case 5600304u:goto L557430;
case 5600313u:goto L557439;
case 5600320u:goto L557440;
case 5600327u:goto L557447;
case 5600342u:goto L557456;
case 5600346u:goto L55745a;
case 5600352u:goto L557460;
case 5600358u:goto L557466;
case 5600366u:goto L55746e;
case 5600395u:goto L55748b;
case 5600405u:goto L557495;
case 5600410u:goto L55749a;
case 5600423u:goto L5574a7;
case 5600448u:goto L5574c0;
case 5600465u:goto L5574d1;
case 5600480u:goto L5574e0;
case 5600492u:goto L5574ec;
case 5600511u:goto L5574ff;
case 5600526u:goto L55750e;
case 5600530u:goto L557512;
case 5600541u:goto L55751d;
default:goto out_flags;}
L5573b0:steps+=9;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5600179u);r4=p;}
r3=LD(u32,4,(40u+r4),5600180u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5600186u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5600187u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5600188u);r4=p;}
r6=r1;
if(zf)goto L5573c4;
L5573c1:steps+=1;
ST(u8,1,(0u+r3),0u,5600193u);
L5573c4:steps+=2;
{u32 x=LD(u8,1,(834u+r6),5600196u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5573d9;
L5573cd:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5600207u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5600208u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5600209u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5600210u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5600214u);r4+=8;goto out;}
L5573d9:steps+=3;
r7=3u;
{u32 x=LD(u32,4,(1160u+r6),5600222u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5573f0;
L5573e6:steps+=1;
ST(u32,4,(1160u+r6),0u,5600230u);
L5573f0:steps+=3;
{u32 x=LD(u32,4,(1164u+r6),5600240u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1164u+r6),z,5600240u);}
{u32 x=LD(u32,4,(1160u+r6),5600247u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55748b;
L557404:steps+=8;
r7=LD(u32,4,(7230500u),5600260u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5600266u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5600268u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5600270u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5600272u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5600278u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5600281u,5600279u);r4=p;pc=t;goto out;}
L557419:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55745a;
L55741d:steps+=3;
r5=LD(u32,4,(7230572u),5600285u);
r3=LD(u32,4,(7230268u),5600291u);
r4=(0u+r4);
L557430:steps+=2;
{u32 x=LD(u8,1,(833u+r6),5600304u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55745a;
L557439:steps+=3;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5600317u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5600320u,5600318u);r4=p;pc=t;goto out;}
L557440:steps+=3;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5600324u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5600327u,5600325u);r4=p;pc=t;goto out;}
L557447:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5600327u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5600329u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5600331u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5600333u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5600339u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5600342u,5600340u);r4=p;pc=t;goto out;}
L557456:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5600304u;goto out_flags;}goto L557430;}
L55745a:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5600346u);r4=p;}
{u32 t=5587248u,p=r4-4;ST(u32,4,p,5600352u,5600347u);r4=p;pc=t;goto out;}
L557460:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5600352u);r4=p;}
{u32 t=5591344u,p=r4-4;ST(u32,4,p,5600358u,5600353u);r4=p;pc=t;goto out;}
L557466:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55751d;
L55746e:steps+=9;
{u32 x=LD(u32,4,(1164u+r6),5600366u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1164u+r6),z,5600366u);}
ST(u32,4,(1160u+r6),1u,5600373u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5600385u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5600386u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5600387u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5600388u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5600392u);r4+=8;goto out;}
L55748b:steps+=3;
r0=LD(u32,4,(1196u+r6),5600395u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5574ff;
L557495:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5574c0;
L55749a:steps+=3;
r1=LD(u32,4,(1108u+r6),5600410u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5600416u);r4=p;}
{u32 t=LD(u32,4,(7229816u),5600417u),p=r4-4;ST(u32,4,p,5600423u,5600417u);r4=p;pc=t;goto out;}
L5574a7:steps+=9;
{u32 x=LD(u32,4,(1164u+r6),5600423u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1164u+r6),z,5600423u);}
ST(u32,4,(1160u+r6),r7,5600430u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5600438u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5600439u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5600440u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5600441u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5600445u);r4+=8;goto out;}
L5574c0:steps+=4;
r2=LD(u32,4,(0u+r6),5600448u);
r0=LD(u32,4,(36u+r2),5600450u);
ST(u32,4,(1196u+r6),2u,5600453u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5600465u,5600463u);r4=p;pc=t;goto out;}
L5574d1:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5600465u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5600465u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r6),5600467u);
r0=LD(u32,4,(40u+r2),5600469u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5600472u);r4=p;}
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5600475u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5600475u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,5600480u,5600478u);r4=p;pc=t;goto out;}
L5574e0:steps+=4;
r2=LD(u32,4,(0u+r6),5600480u);
r0=LD(u32,4,(364u+r2),5600482u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5600492u,5600490u);r4=p;pc=t;goto out;}
L5574ec:steps+=8;
{u32 x=LD(u32,4,(1164u+r6),5600492u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1164u+r6),z,5600492u);}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5600501u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5600502u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5600503u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5600504u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5600508u);r4+=8;goto out;}
L5574ff:steps+=5;
r2=LD(u32,4,(0u+r6),5600511u);
r0=LD(u32,4,(28u+r2),5600513u);
r7=LD(u32,4,(1156u+r6),5600516u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5600522u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5600526u,5600524u);r4=p;pc=t;goto out;}
L55750e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55751d;
L557512:steps+=3;
{u32 x=LD(u32,4,(1156u+r6),5600530u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u8,1,(0u+r3),((r1>>0)&255u),5600539u);
L55751d:steps+=8;
{u32 x=LD(u32,4,(1164u+r6),5600541u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1164u+r6),z,5600541u);}
{u32 x=LD(u32,4,r4,5600548u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5600549u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5600550u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5600553u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5600557u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f557530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5600560u:goto L557530;
case 5600581u:goto L557545;
case 5600585u:goto L557549;
case 5600592u:goto L557550;
case 5600599u:goto L557557;
case 5600616u:goto L557568;
case 5600620u:goto L55756c;
case 5600625u:goto L557571;
default:goto out_flags;}
L557530:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5600560u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5600561u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),5600564u);
r2=LD(u32,4,(380u+r0),5600566u);
r1=(7u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5600576u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5600581u,5600579u);r4=p;pc=t;goto out;}
L557545:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55756c;
L557549:steps+=1;
r4=(0u+r4);
L557550:steps+=2;
{u32 x=LD(u8,1,(7u+r4),5600592u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L557571;
L557557:steps+=6;
r0=LD(u32,4,(0u+r6),5600599u);
r2=LD(u32,4,(380u+r0),5600601u);
r1=(7u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5600611u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5600616u,5600614u);r4=p;pc=t;goto out;}
L557568:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5600592u;goto out_flags;}goto L557550;}
L55756c:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5600622u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5600623u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5600624u);r4+=4;goto out;}
L557571:steps+=4;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5600627u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5600628u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5600629u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
