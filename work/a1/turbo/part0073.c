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
u32 a1_f54edd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5565904u:goto L54edd0;
case 5565963u:goto L54ee0b;
case 5565975u:goto L54ee17;
case 5565991u:goto L54ee27;
case 5566001u:goto L54ee31;
case 5566016u:goto L54ee40;
case 5566021u:goto L54ee45;
case 5566025u:goto L54ee49;
case 5566035u:goto L54ee53;
case 5566102u:goto L54ee96;
case 5566114u:goto L54eea2;
case 5566116u:goto L54eea4;
case 5566121u:goto L54eea9;
case 5566143u:goto L54eebf;
case 5566146u:goto L54eec2;
case 5566154u:goto L54eeca;
case 5566160u:goto L54eed0;
case 5566167u:goto L54eed7;
case 5566178u:goto L54eee2;
case 5566188u:goto L54eeec;
case 5566191u:goto L54eeef;
case 5566198u:goto L54eef6;
case 5566214u:goto L54ef06;
default:goto out_flags;}
L54edd0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5565904u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5565907u);r4=p;}
{u32 x=7866930u,p=r4-4;ST(u32,4,p,x,5565909u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5565914u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5565920u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5565924u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5565925u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5565926u);r4=p;}
r0=LD(u32,4,(8474856u),5565927u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5565934u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5565938u);
ST(u32,4,(4294967280u+r5),r4,5565944u);
r6=LD(u32,4,(8u+r5),5565947u);
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5565953u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4965872u,p=r4-4;ST(u32,4,p,5565963u,5565958u);r4=p;pc=t;goto out;}
L54ee0b:steps+=3;
ST(u32,4,(4294967292u+r5),r3,5565963u);
{u32 x=LD(u8,1,(4294967260u+r5),5565966u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54eed7;
L54ee17:steps+=6;
r2=LD(u32,4,(0u+r6),5565975u);
r1=(4294967268u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5565980u);r4=p;}
r1=LD(u32,4,(4u+r2),5565981u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5313216u,p=r4-4;ST(u32,4,p,5565991u,5565986u);r4=p;pc=t;goto out;}
L54ee27:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5565991u);r4=p;}
ST(u8,1,(4294967292u+r5),1u,5565992u);
{u32 t=5620464u,p=r4-4;ST(u32,4,p,5566001u,5565996u);r4=p;pc=t;goto out;}
L54ee31:steps+=6;
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),5566001u);
r1=LD(u32,4,(4294967268u+r5),5566004u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(zf)goto L54ee53;
L54ee40:steps+=1;
{u32 t=5311472u,p=r4-4;ST(u32,4,p,5566021u,5566016u);r4=p;pc=t;goto out;}
L54ee45:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54ee53;
L54ee49:steps+=5;
r2=LD(u32,4,(0u+r0),5566025u);
r1=r0;
r0=LD(u32,4,(0u+r2),5566029u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5566031u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5566035u,5566033u);r4=p;pc=t;goto out;}
L54ee53:steps+=27;
r1=LD(u32,4,(0u+r6),5566035u);
ST(u8,1,(4294967292u+r5),2u,5566037u);
r0=LD(u32,4,(4u+r1),5566041u);
r1=LD(u32,4,(4u+r1),5566044u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(48u+r1+(r6<<0)),5566047u)))<<0)&255u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(40u+r1),5566053u);
ST(u8,1,(4294967264u+r5),((r2>>0)&255u),5566056u);
r2=LD(u32,4,(4294967264u+r5),5566059u);
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5566062u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5566064u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5566067u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,5566075u);
ST(u8,1,(4294967248u+r5),((r3>>0)&255u),5566077u);
r2=LD(u32,4,(4294967248u+r5),5566080u);
r3=LD(u32,4,(0u+r7),5566083u);
ST(u32,4,(4u+r0),r2,5566085u);
r2=LD(u32,4,(28u+r3),5566088u);
ST(u32,4,(8u+r0),r1,5566091u);
r0=(4294967244u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5566097u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5566102u,5566100u);r4=p;pc=t;goto out;}
L54ee96:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4294967248u+r5),5566104u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=4u;
if(!zf)goto L54eea4;
L54eea2:steps+=1;
r7=r3;
L54eea4:steps+=2;
ST(u32,4,(4294967292u+r5),r3,5566116u);
goto L54eed7;
L54eea9:steps+=8;
r0=LD(u32,4,(8u+r5),5566121u);
r1=LD(u32,4,(0u+r0),5566124u);
r1=LD(u32,4,(4u+r1),5566126u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(8u+r1),5566131u);
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),5566137u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54eec2;
L54eebf:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L54eec2:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5566146u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5566148u);r4=p;}
{u32 t=4959664u,p=r4-4;ST(u32,4,p,5566154u,5566149u);r4=p;pc=t;goto out;}
L54eeca:steps+=2;
r0=5566160u;
{pc=LD(u32,4,r4,5566159u);r4+=4;goto out;}
L54eed0:steps+=3;
r6=LD(u32,4,(8u+r5),5566160u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r3;
L54eed7:steps+=5;
r2=LD(u32,4,(0u+r6),5566167u);
r1=LD(u32,4,(4u+r2),5566169u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54eef6;
L54eee2:steps+=4;
r0=LD(u32,4,(8u+r1),5566178u);
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r1),5566183u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54eeef;
L54eeec:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L54eeef:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5566191u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5566192u);r4=p;}
{u32 t=4959664u,p=r4-4;ST(u32,4,p,5566198u,5566193u);r4=p;pc=t;goto out;}
L54eef6:steps+=4;
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5566201u);r4=p;}
ST(u32,4,(4294967292u+r5),4294967295u,5566202u);
{u32 t=4966016u,p=r4-4;ST(u32,4,p,5566214u,5566209u);r4=p;pc=t;goto out;}
L54ef06:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5566216u);
ST(u32,4,(0u+X->fs),r1,5566219u);
{u32 x=LD(u32,4,r4,5566226u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5566227u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5566228u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5566229u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5566232u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5566233u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54ef20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5566240u:goto L54ef20;
case 5566273u:goto L54ef41;
case 5566284u:goto L54ef4c;
case 5566297u:goto L54ef59;
case 5566314u:goto L54ef6a;
default:goto out_flags;}
L54ef20:steps+=9;
r2=LD(u32,4,(4u+r4),5566240u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5566244u);r4=p;}
r6=r1;
r0=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5566249u);r4=p;}
ST(u32,4,(24u+r6),7u,5566250u);
ST(u32,4,(20u+r6),0u,5566257u);
ST(u16,2,(4u+r6),0u,5566264u);
r7=(2u+r0);
L54ef41:steps+=4;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(0u+r0),5566273u)))<<0)&65535u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5566273u;goto out_flags;}goto L54ef41;}
L54ef4c:steps+=6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5566288u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5566289u);r4=p;}
r1=r6;
{u32 t=5588384u,p=r4-4;ST(u32,4,p,5566297u,5566292u);r4=p;pc=t;goto out;}
L54ef59:steps+=4;
{u32 x=LD(u32,4,r4,5566297u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5566300u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5566301u);r4+=8;goto out;}
L54ef6a:steps+=2;
r0=(4u+r1);
{pc=LD(u32,4,r4,5566317u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54efa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5566368u:goto L54efa0;
default:goto out_flags;}
L54efa0:steps+=1;
{pc=5576000u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54efb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5566384u:goto L54efb0;
case 5566416u:goto L54efd0;
case 5566418u:goto L54efd2;
case 5566434u:goto L54efe2;
case 5566438u:goto L54efe6;
case 5566441u:goto L54efe9;
case 5566447u:goto L54efef;
case 5566461u:goto L54effd;
case 5566468u:goto L54f004;
case 5566484u:goto L54f014;
case 5566510u:goto L54f02e;
case 5566519u:goto L54f037;
case 5566527u:goto L54f03f;
case 5566534u:goto L54f046;
case 5566553u:goto L54f059;
case 5566579u:goto L54f073;
default:goto out_flags;}
L54efb0:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5566387u);r4=p;}
r5=LD(u32,4,(24u+r4),5566388u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5566392u);r4=p;}
r6=LD(u32,4,(32u+r4),5566393u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5566397u);r4=p;}
r7=LD(u32,4,(4u+r3),5566398u);
r0=LD(u32,4,(4u+r7),5566401u);
{u32 x=LD(u8,1,(21u+r0),5566404u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),5566410u);
if(!zf)goto L54efef;
L54efd0:steps+=1;
r2=LD(u32,4,(0u+r6),5566416u);
L54efd2:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),5566418u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),5566428u);
if(zf)goto L54efe6;
L54efe2:steps+=2;
r0=LD(u32,4,(0u+r0),5566434u);
goto L54efe9;
L54efe6:steps+=1;
r0=LD(u32,4,(8u+r0),5566438u);
L54efe9:steps+=2;
{u32 x=LD(u8,1,(21u+r0),5566441u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5566418u;goto out_flags;}goto L54efd2;}
L54efef:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,5566451u);
ST(u32,4,(16u+r4),r3,5566455u);
if(zf)goto L54f03f;
L54effd:steps+=3;
r0=LD(u32,4,(4u+r3),5566461u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),5566464u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f02e;
L54f004:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5566468u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5566469u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5566470u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5566476u);r4=p;}
r7=r3;
{u32 t=5575360u,p=r4-4;ST(u32,4,p,5566484u,5566479u);r4=p;pc=t;goto out;}
L54f014:steps+=11;
r2=LD(u32,4,(0u+r0),5566484u);
r0=LD(u32,4,(4u+r0),5566486u);
ST(u32,4,(4u+r5),r0,5566489u);
ST(u32,4,(0u+r5),r2,5566492u);
ST(u8,1,(8u+r5),1u,5566495u);
r0=r5;
{u32 x=LD(u32,4,r4,5566501u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5566502u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5566503u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5566507u);r4+=12;goto out;}
L54f02e:steps+=2;
r6=(16u+r4);
{u32 t=5608672u,p=r4-4;ST(u32,4,p,5566519u,5566514u);r4=p;pc=t;goto out;}
L54f037:steps+=2;
r0=LD(u32,4,(20u+r4),5566519u);
r6=LD(u32,4,(36u+r4),5566523u);
L54f03f:steps+=3;
r1=LD(u32,4,(12u+r0),5566527u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),5566530u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L54f073;
L54f046:steps+=8;
r2=LD(u32,4,(32u+r4),5566534u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5566538u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5566539u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5566540u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5566545u);r4=p;}
r7=r3;
{u32 t=5575360u,p=r4-4;ST(u32,4,p,5566553u,5566548u);r4=p;pc=t;goto out;}
L54f059:steps+=11;
r1=LD(u32,4,(0u+r0),5566553u);
r2=LD(u32,4,(4u+r0),5566555u);
ST(u32,4,(0u+r5),r1,5566558u);
ST(u32,4,(4u+r5),r2,5566561u);
ST(u8,1,(8u+r5),1u,5566564u);
r0=r5;
{u32 x=LD(u32,4,r4,5566570u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5566571u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5566572u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5566576u);r4+=12;goto out;}
L54f073:steps+=10;
r1=LD(u32,4,(16u+r4),5566579u);
{u32 x=LD(u32,4,r4,5566583u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5566584u);
{u32 x=LD(u32,4,r4,5566587u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,5566588u);
ST(u8,1,(8u+r5),0u,5566591u);
r0=r5;
{u32 x=LD(u32,4,r4,5566597u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5566601u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54f090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5566608u:goto L54f090;
case 5566661u:goto L54f0c5;
case 5566696u:goto L54f0e8;
case 5566714u:goto L54f0fa;
case 5566737u:goto L54f111;
case 5566752u:goto L54f120;
case 5566760u:goto L54f128;
case 5566765u:goto L54f12d;
case 5566774u:goto L54f136;
case 5566778u:goto L54f13a;
case 5566789u:goto L54f145;
case 5566798u:goto L54f14e;
case 5566801u:goto L54f151;
case 5566809u:goto L54f159;
case 5566814u:goto L54f15e;
case 5566818u:goto L54f162;
case 5566822u:goto L54f166;
case 5566825u:goto L54f169;
case 5566836u:goto L54f174;
case 5566842u:goto L54f17a;
case 5566846u:goto L54f17e;
case 5566853u:goto L54f185;
case 5566855u:goto L54f187;
case 5566867u:goto L54f193;
case 5566873u:goto L54f199;
case 5566880u:goto L54f1a0;
case 5566887u:goto L54f1a7;
case 5566892u:goto L54f1ac;
case 5566904u:goto L54f1b8;
case 5566908u:goto L54f1bc;
case 5566917u:goto L54f1c5;
case 5566920u:goto L54f1c8;
case 5566934u:goto L54f1d6;
case 5566942u:goto L54f1de;
case 5566947u:goto L54f1e3;
case 5566954u:goto L54f1ea;
case 5566958u:goto L54f1ee;
case 5566961u:goto L54f1f1;
case 5566979u:goto L54f203;
case 5566994u:goto L54f212;
case 5567006u:goto L54f21e;
case 5567008u:goto L54f220;
case 5567017u:goto L54f229;
case 5567023u:goto L54f22f;
case 5567032u:goto L54f238;
case 5567047u:goto L54f247;
case 5567050u:goto L54f24a;
case 5567056u:goto L54f250;
case 5567063u:goto L54f257;
case 5567071u:goto L54f25f;
case 5567079u:goto L54f267;
case 5567094u:goto L54f276;
case 5567097u:goto L54f279;
case 5567120u:goto L54f290;
case 5567122u:goto L54f292;
case 5567128u:goto L54f298;
case 5567143u:goto L54f2a7;
case 5567145u:goto L54f2a9;
case 5567151u:goto L54f2af;
case 5567159u:goto L54f2b7;
case 5567166u:goto L54f2be;
case 5567170u:goto L54f2c2;
case 5567187u:goto L54f2d3;
case 5567189u:goto L54f2d5;
case 5567196u:goto L54f2dc;
case 5567212u:goto L54f2ec;
case 5567214u:goto L54f2ee;
case 5567236u:goto L54f304;
case 5567239u:goto L54f307;
case 5567249u:goto L54f311;
case 5567259u:goto L54f31b;
case 5567265u:goto L54f321;
default:goto out_flags;}
L54f090:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5566608u);r4=p;}
{u32 x=7824664u,p=r4-4;ST(u32,4,p,x,5566610u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5566615u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5566621u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5566625u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5566626u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5566627u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5566628u);r4=p;}
r0=LD(u32,4,(8474856u),5566629u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5566636u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5566641u);
r5=LD(u32,4,(104u+r4),5566647u);
r0=LD(u32,4,(116u+r4),5566651u);
{u32 x=LD(u8,1,(21u+r0),5566655u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54f111;
L54f0c5:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5566661u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,5566665u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5566674u);
ST(u32,4,(48u+r4),r6,5566682u);
ST(u8,1,(32u+r4),0u,5566686u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5566696u,5566691u);r4=p;pc=t;goto out;}
L54f0e8:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5566700u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5566705u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5566714u,5566709u);r4=p;pc=t;goto out;}
L54f0fa:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,5566714u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5566723u);r4=p;}
ST(u32,4,(56u+r4),7964384u,5566724u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5566737u,5566732u);r4=p;pc=t;goto out;}
L54f111:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,5566743u);
{u32 t=4542848u,p=r4-4;ST(u32,4,p,5566752u,5566747u);r4=p;pc=t;goto out;}
L54f120:steps+=3;
r0=LD(u32,4,(0u+r3),5566752u);
{u32 x=LD(u8,1,(21u+r0),5566754u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54f12d;
L54f128:steps+=2;
r7=LD(u32,4,(8u+r3),5566760u);
goto L54f145;
L54f12d:steps+=3;
r2=LD(u32,4,(8u+r3),5566765u);
{u32 x=LD(u8,1,(21u+r2),5566768u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54f13a;
L54f136:steps+=2;
r7=r0;
goto L54f145;
L54f13a:steps+=4;
r1=LD(u32,4,(116u+r4),5566778u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5566784u);
if(!zf)goto L54f1ac;
L54f145:steps+=3;
{u32 x=LD(u8,1,(21u+r7),5566789u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),5566793u);
if(!zf)goto L54f151;
L54f14e:steps+=1;
ST(u32,4,(4u+r7),r6,5566798u);
L54f151:steps+=3;
r0=LD(u32,4,(4u+r5),5566801u);
{u32 x=LD(u32,4,(4u+r0),5566804u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f15e;
L54f159:steps+=2;
ST(u32,4,(4u+r0),r7,5566809u);
goto L54f169;
L54f15e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5566814u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f166;
L54f162:steps+=2;
ST(u32,4,(0u+r6),r7,5566818u);
goto L54f169;
L54f166:steps+=1;
ST(u32,4,(8u+r6),r7,5566822u);
L54f169:steps+=4;
r3=LD(u32,4,(4u+r5),5566825u);
r0=LD(u32,4,(0u+r3),5566828u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),5566830u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f187;
L54f174:steps+=2;
{u32 x=LD(u8,1,(21u+r7),5566836u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54f17e;
L54f17a:steps+=2;
r0=r6;
goto L54f185;
L54f17e:steps+=2;
r0=r7;
{u32 t=4544160u,p=r4-4;ST(u32,4,p,5566853u,5566848u);r4=p;pc=t;goto out;}
L54f185:steps+=1;
ST(u32,4,(0u+r3),r0,5566853u);
L54f187:steps+=4;
r3=LD(u32,4,(4u+r5),5566855u);
r1=LD(u32,4,(104u+r4),5566858u);
{u32 x=LD(u32,4,(8u+r3),5566862u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f203;
L54f193:steps+=2;
{u32 x=LD(u8,1,(21u+r7),5566867u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54f1a0;
L54f199:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5566875u);
goto L54f203;
L54f1a0:steps+=2;
r0=r7;
{u32 t=5575888u,p=r4-4;ST(u32,4,p,5566887u,5566882u);r4=p;pc=t;goto out;}
L54f1a7:steps+=2;
ST(u32,4,(8u+r3),r0,5566887u);
goto L54f203;
L54f1ac:steps+=5;
ST(u32,4,(4u+r0),r1,5566892u);
r2=LD(u32,4,(0u+r3),5566895u);
ST(u32,4,(0u+r1),r2,5566897u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),5566899u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f1bc;
L54f1b8:steps+=2;
r6=r1;
goto L54f1d6;
L54f1bc:steps+=3;
{u32 x=LD(u8,1,(21u+r7),5566908u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5566912u);
if(!zf)goto L54f1c8;
L54f1c5:steps+=1;
ST(u32,4,(4u+r7),r6,5566917u);
L54f1c8:steps+=5;
ST(u32,4,(0u+r6),r7,5566920u);
r0=LD(u32,4,(8u+r3),5566922u);
ST(u32,4,(8u+r1),r0,5566925u);
r2=LD(u32,4,(8u+r3),5566928u);
ST(u32,4,(4u+r2),r1,5566931u);
L54f1d6:steps+=3;
r0=LD(u32,4,(4u+r5),5566934u);
{u32 x=LD(u32,4,(4u+r0),5566937u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f1e3;
L54f1de:steps+=2;
ST(u32,4,(4u+r0),r1,5566942u);
goto L54f1f1;
L54f1e3:steps+=3;
r0=LD(u32,4,(4u+r3),5566947u);
{u32 x=LD(u32,4,(0u+r0),5566950u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f1ee;
L54f1ea:steps+=2;
ST(u32,4,(0u+r0),r1,5566954u);
goto L54f1f1;
L54f1ee:steps+=1;
ST(u32,4,(8u+r0),r1,5566958u);
L54f1f1:steps+=6;
r0=LD(u32,4,(4u+r3),5566961u);
ST(u32,4,(4u+r1),r0,5566964u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r3),5566967u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(20u+r1),5566970u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),5566973u);
ST(u8,1,(20u+r3),((r0>>0)&255u),5566976u);
L54f203:steps+=4;
r0=LD(u32,4,(104u+r4),5566979u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(20u+r0),5566985u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f307;
L54f212:steps+=3;
r1=LD(u32,4,(4u+r5),5566994u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5566997u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54f304;
L54f21e:steps+=1;
r7=r7;
L54f220:steps+=2;
{u32 x=LD(u8,1,(20u+r7),5567008u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f304;
L54f229:steps+=3;
r1=LD(u32,4,(0u+r6),5567017u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f292;
L54f22f:steps+=3;
r1=LD(u32,4,(8u+r6),5567023u);
{u32 x=LD(u8,1,(20u+r1),5567026u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f24a;
L54f238:steps+=5;
ST(u8,1,(20u+r1),((r3>>0)&255u),5567032u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5567035u);r4=p;}
r1=r6;
ST(u8,1,(20u+r6),0u,5567038u);
{u32 t=5575808u,p=r4-4;ST(u32,4,p,5567047u,5567042u);r4=p;pc=t;goto out;}
L54f247:steps+=1;
r1=LD(u32,4,(8u+r6),5567047u);
L54f24a:steps+=2;
{u32 x=LD(u8,1,(21u+r1),5567050u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f2c2;
L54f250:steps+=3;
r2=LD(u32,4,(0u+r1),5567056u);
{u32 x=LD(u8,1,(20u+r2),5567058u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f25f;
L54f257:steps+=3;
r0=LD(u32,4,(8u+r1),5567063u);
{u32 x=LD(u8,1,(20u+r0),5567066u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54f2be;
L54f25f:steps+=3;
r2=LD(u32,4,(8u+r1),5567071u);
{u32 x=LD(u8,1,(20u+r2),5567074u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f279;
L54f267:steps+=5;
r0=LD(u32,4,(0u+r1),5567079u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5567081u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5567084u);r4=p;}
ST(u8,1,(20u+r1),0u,5567085u);
{u32 t=5575920u,p=r4-4;ST(u32,4,p,5567094u,5567089u);r4=p;pc=t;goto out;}
L54f276:steps+=1;
r1=LD(u32,4,(8u+r6),5567094u);
L54f279:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r6),5567097u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),5567100u);
ST(u8,1,(20u+r6),((r3>>0)&255u),5567103u);
r0=LD(u32,4,(8u+r1),5567106u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5567109u);r4=p;}
r1=r6;
ST(u8,1,(20u+r0),((r3>>0)&255u),5567112u);
{u32 t=5575808u,p=r4-4;ST(u32,4,p,5567120u,5567115u);r4=p;pc=t;goto out;}
L54f290:steps+=1;
goto L54f304;
L54f292:steps+=2;
{u32 x=LD(u8,1,(20u+r1),5567122u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f2a9;
L54f298:steps+=5;
ST(u8,1,(20u+r1),((r3>>0)&255u),5567128u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5567131u);r4=p;}
r1=r6;
ST(u8,1,(20u+r6),0u,5567134u);
{u32 t=5575920u,p=r4-4;ST(u32,4,p,5567143u,5567138u);r4=p;pc=t;goto out;}
L54f2a7:steps+=1;
r1=LD(u32,4,(0u+r6),5567143u);
L54f2a9:steps+=2;
{u32 x=LD(u8,1,(21u+r1),5567145u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f2c2;
L54f2af:steps+=3;
r2=LD(u32,4,(8u+r1),5567151u);
{u32 x=LD(u8,1,(20u+r2),5567154u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f2d5;
L54f2b7:steps+=3;
r0=LD(u32,4,(0u+r1),5567159u);
{u32 x=LD(u8,1,(20u+r0),5567161u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f2d5;
L54f2be:steps+=1;
ST(u8,1,(20u+r1),0u,5567166u);
L54f2c2:steps+=5;
r1=LD(u32,4,(4u+r5),5567170u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5567175u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5567178u);
if(!zf){if(steps>=X->end){pc=5567008u;goto out_flags;}goto L54f220;}
L54f2d3:steps+=1;
goto L54f304;
L54f2d5:steps+=3;
r2=LD(u32,4,(0u+r1),5567189u);
{u32 x=LD(u8,1,(20u+r2),5567191u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f2ee;
L54f2dc:steps+=5;
r0=LD(u32,4,(8u+r1),5567196u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5567199u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5567202u);r4=p;}
ST(u8,1,(20u+r1),0u,5567203u);
{u32 t=5575808u,p=r4-4;ST(u32,4,p,5567212u,5567207u);r4=p;pc=t;goto out;}
L54f2ec:steps+=1;
r1=LD(u32,4,(0u+r6),5567212u);
L54f2ee:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r6),5567214u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),5567217u);
ST(u8,1,(20u+r6),((r3>>0)&255u),5567220u);
r0=LD(u32,4,(0u+r1),5567223u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5567225u);r4=p;}
r1=r6;
ST(u8,1,(20u+r0),((r3>>0)&255u),5567228u);
{u32 t=5575920u,p=r4-4;ST(u32,4,p,5567236u,5567231u);r4=p;pc=t;goto out;}
L54f304:steps+=1;
ST(u8,1,(20u+r7),((r3>>0)&255u),5567236u);
L54f307:steps+=3;
r1=LD(u32,4,(104u+r4),5567239u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5567243u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5567249u,5567244u);r4=p;pc=t;goto out;}
L54f311:steps+=4;
r0=LD(u32,4,(8u+r5),5567249u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L54f321;
L54f31b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,5567262u);
L54f321:steps+=14;
r0=LD(u32,4,(108u+r4),5567265u);
r2=LD(u32,4,(112u+r4),5567269u);
r1=LD(u32,4,(116u+r4),5567273u);
ST(u32,4,(0u+r0),r2,5567277u);
ST(u32,4,(4u+r0),r1,5567279u);
r1=LD(u32,4,(88u+r4),5567282u);
ST(u32,4,(0u+X->fs),r1,5567286u);
{u32 x=LD(u32,4,r4,5567293u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5567294u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5567295u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5567296u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5567297u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5567301u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54f350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5567312u:goto L54f350;
case 5567328u:goto L54f360;
case 5567330u:goto L54f362;
case 5567335u:goto L54f367;
case 5567340u:goto L54f36c;
case 5567344u:goto L54f370;
case 5567350u:goto L54f376;
case 5567365u:goto L54f385;
case 5567372u:goto L54f38c;
case 5567391u:goto L54f39f;
case 5567456u:goto L54f3e0;
case 5567464u:goto L54f3e8;
case 5567473u:goto L54f3f1;
default:goto out_flags;}
L54f350:steps+=6;
r2=LD(u32,4,(4u+r6),5567312u);
r1=LD(u32,4,(4u+r2),5567315u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(21u+r1),5567321u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5567325u);r4=p;}
if(!zf)goto L54f376;
L54f360:steps+=1;
r7=LD(u32,4,(0u+r3),5567328u);
L54f362:steps+=2;
{u32 x=LD(u32,4,(12u+r1),5567330u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L54f36c;
L54f367:steps+=2;
r1=LD(u32,4,(8u+r1),5567335u);
goto L54f370;
L54f36c:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),5567342u);
L54f370:steps+=2;
{u32 x=LD(u8,1,(21u+r1),5567344u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5567330u;goto out_flags;}goto L54f362;}
L54f376:steps+=5;
r1=LD(u32,4,(4u+r6),5567350u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,5567355u);
ST(u32,4,(8u+r4),r6,5567359u);
if(zf)goto L54f39f;
L54f385:steps+=3;
r7=LD(u32,4,(0u+r3),5567365u);
{u32 x=r7,y=(LD(u32,4,(12u+r2),5567367u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L54f39f;
L54f38c:steps+=8;
r1=(8u+r4);
r2=LD(u32,4,(0u+r1),5567376u);
r1=LD(u32,4,(4u+r1),5567378u);
ST(u32,4,(0u+r0),r2,5567381u);
ST(u32,4,(4u+r0),r1,5567383u);
{u32 x=LD(u32,4,r4,5567386u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5567390u);r4+=4;goto out;}
L54f39f:steps+=10;
ST(u32,4,(20u+r4),r1,5567391u);
r1=(16u+r4);
ST(u32,4,(16u+r4),r6,5567399u);
r2=LD(u32,4,(0u+r1),5567403u);
r1=LD(u32,4,(4u+r1),5567405u);
ST(u32,4,(0u+r0),r2,5567408u);
ST(u32,4,(4u+r0),r1,5567410u);
{u32 x=LD(u32,4,r4,5567413u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5567417u);r4+=4;goto out;}
L54f3e0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5567456u);r4=p;}
r6=r0;
{u32 t=5567664u,p=r4-4;ST(u32,4,p,5567464u,5567459u);r4=p;pc=t;goto out;}
L54f3e8:steps+=3;
r0=LD(u32,4,(4u+r6),5567464u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5567467u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5567473u,5567468u);r4=p;pc=t;goto out;}
L54f3f1:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),0u,5567476u);
{u32 x=LD(u32,4,r4,5567483u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5567484u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54f400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5567488u:goto L54f400;
default:goto out_flags;}
L54f400:steps+=5;
r2=LD(u32,4,(4u+r1),5567488u);
r2=LD(u32,4,(0u+r2),5567491u);
ST(u32,4,(4u+r0),r2,5567493u);
ST(u32,4,(0u+r0),r1,5567496u);
{pc=LD(u32,4,r4,5567498u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54f410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5567504u:goto L54f410;
default:goto out_flags;}
L54f410:steps+=4;
r2=LD(u32,4,(4u+r1),5567504u);
ST(u32,4,(4u+r0),r2,5567507u);
ST(u32,4,(0u+r0),r1,5567510u);
{pc=LD(u32,4,r4,5567512u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54f450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5567568u:goto L54f450;
case 5567590u:goto L54f466;
case 5567595u:goto L54f46b;
case 5567600u:goto L54f470;
case 5567605u:goto L54f475;
case 5567612u:goto L54f47c;
case 5567633u:goto L54f491;
case 5567640u:goto L54f498;
default:goto out_flags;}
L54f450:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5567571u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5567572u);r4=p;}
r6=LD(u32,4,(28u+r4),5567573u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5567577u);r4=p;}
r7=LD(u32,4,(28u+r4),5567578u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r7,5567584u);
if(!zf)goto L54f46b;
L54f466:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5567595u,5567590u);r4=p;pc=t;goto out;}
L54f46b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5567595u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f475;
L54f470:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5567605u,5567600u);r4=p;pc=t;goto out;}
L54f475:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5567605u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r6),5567608u);
if(zf)goto L54f498;
L54f47c:steps+=8;
r0=LD(u32,4,(4u+r6),5567612u);
r1=r5;
ST(u32,4,(0u+r0),r1,5567617u);
r2=LD(u32,4,(0u+r6),5567619u);
r0=LD(u32,4,(4u+r6),5567621u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5567624u);r4=p;}
ST(u32,4,(4u+r2),r0,5567625u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5567633u,5567628u);r4=p;pc=t;goto out;}
L54f491:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),5567636u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,5567636u);}
L54f498:steps+=8;
r0=LD(u32,4,(24u+r4),5567640u);
ST(u32,4,(0u+r0),r7,5567644u);
{u32 x=LD(u32,4,r4,5567646u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5567647u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5567648u);
{u32 x=LD(u32,4,r4,5567651u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5567655u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54f4b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5567664u:goto L54f4b0;
case 5567689u:goto L54f4c9;
case 5567696u:goto L54f4d0;
case 5567704u:goto L54f4d8;
case 5567714u:goto L54f4e2;
case 5567715u:goto L54f4e3;
case 5567760u:goto L54f510;
case 5567768u:goto L54f518;
case 5567777u:goto L54f521;
default:goto out_flags;}
L54f4b0:steps+=8;
r1=LD(u32,4,(4u+r6),5567664u);
r0=LD(u32,4,(0u+r1),5567667u);
ST(u32,4,(0u+r1),r1,5567669u);
r1=LD(u32,4,(4u+r6),5567671u);
ST(u32,4,(4u+r1),r1,5567674u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5567677u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),0u,5567680u);
if(zf)goto L54f4e3;
L54f4c9:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5567689u);r4=p;}
r3=(0u+r3);
L54f4d0:steps+=3;
r7=LD(u32,4,(0u+r0),5567696u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5567698u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5567704u,5567699u);r4=p;pc=t;goto out;}
L54f4d8:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(4u+r6),5567707u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(!zf){if(steps>=X->end){pc=5567696u;goto out_flags;}goto L54f4d0;}
L54f4e2:steps+=1;
{u32 x=LD(u32,4,r4,5567714u);r4+=4;r7=x;}
L54f4e3:steps+=1;
{pc=LD(u32,4,r4,5567715u);r4+=4;goto out;}
L54f510:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5567760u);r4=p;}
r6=r0;
{u32 t=5589392u,p=r4-4;ST(u32,4,p,5567768u,5567763u);r4=p;pc=t;goto out;}
L54f518:steps+=3;
r0=LD(u32,4,(4u+r6),5567768u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5567771u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5567777u,5567772u);r4=p;pc=t;goto out;}
L54f521:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),0u,5567780u);
{u32 x=LD(u32,4,r4,5567787u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5567788u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54f530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5567792u:goto L54f530;
default:goto out_flags;}
L54f530:steps+=5;
r2=LD(u32,4,(4u+r1),5567792u);
r2=LD(u32,4,(0u+r2),5567795u);
ST(u32,4,(4u+r0),r2,5567797u);
ST(u32,4,(0u+r0),r1,5567800u);
{pc=LD(u32,4,r4,5567802u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54f540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5567808u:goto L54f540;
default:goto out_flags;}
L54f540:steps+=4;
r2=LD(u32,4,(4u+r1),5567808u);
ST(u32,4,(4u+r0),r2,5567811u);
ST(u32,4,(0u+r0),r1,5567814u);
{pc=LD(u32,4,r4,5567816u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54f550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5567824u:goto L54f550;
case 5567855u:goto L54f56f;
default:goto out_flags;}
L54f550:steps+=2;
r0=LD(u32,4,(8u+r0),5567824u);
{pc=LD(u32,4,r4,5567827u);r4+=4;goto out;}
L54f56f:steps+=3;
r0=(8u+r6);
{u32 x=LD(u32,4,r4,5567858u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5567859u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54f580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5567872u:goto L54f580;
case 5567883u:goto L54f58b;
case 5567888u:goto L54f590;
case 5567893u:goto L54f595;
case 5567898u:goto L54f59a;
default:goto out_flags;}
L54f580:steps+=5;
r0=LD(u32,4,(4u+r7),5567872u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5567875u);r4=p;}
r6=LD(u32,4,(4u+r0),5567876u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f590;
L54f58b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5567888u,5567883u);r4=p;pc=t;goto out;}
L54f590:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5567888u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f59a;
L54f595:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5567898u,5567893u);r4=p;pc=t;goto out;}
L54f59a:steps+=3;
r0=(8u+r6);
{u32 x=LD(u32,4,r4,5567901u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5567902u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54f5a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5567904u:goto L54f5a0;
case 5567927u:goto L54f5b7;
default:goto out_flags;}
L54f5a0:steps+=10;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5567907u);r4=p;}
r3=r0;
r0=LD(u32,4,(4u+r3),5567910u);
r0=LD(u32,4,(0u+r0),5567913u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5567915u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5567916u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5567921u);r4=p;}
{u32 t=5576368u,p=r4-4;ST(u32,4,p,5567927u,5567922u);r4=p;pc=t;goto out;}
L54f5b7:steps+=3;
{u32 x=LD(u32,4,r4,5567927u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5567931u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54f5c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5567936u:goto L54f5c0;
case 5567953u:goto L54f5d1;
case 5567962u:goto L54f5da;
default:goto out_flags;}
L54f5c0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5567936u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5567937u);r4=p;}
r6=LD(u32,4,(4u+r3),5567938u);
r1=LD(u32,4,(4u+r6),5567941u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5567944u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5567945u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5567946u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5567947u);r4=p;}
{u32 t=5589456u,p=r4-4;ST(u32,4,p,5567953u,5567948u);r4=p;pc=t;goto out;}
L54f5d1:steps+=3;
r1=r3;
r7=r0;
{u32 t=5589520u,p=r4-4;ST(u32,4,p,5567962u,5567957u);r4=p;pc=t;goto out;}
L54f5da:steps+=7;
ST(u32,4,(4u+r6),r7,5567962u);
r2=LD(u32,4,(4u+r7),5567965u);
ST(u32,4,(0u+r2),r7,5567968u);
{u32 x=LD(u32,4,r4,5567970u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5567971u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5567972u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5567973u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54f5f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5567984u:goto L54f5f0;
default:goto out_flags;}
L54f5f0:steps+=2;
r0=LD(u32,4,(8u+r0),5567984u);
{pc=LD(u32,4,r4,5567987u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54f600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5568000u:goto L54f600;
case 5568016u:goto L54f610;
case 5568018u:goto L54f612;
case 5568023u:goto L54f617;
case 5568028u:goto L54f61c;
case 5568032u:goto L54f620;
case 5568038u:goto L54f626;
case 5568053u:goto L54f635;
case 5568060u:goto L54f63c;
case 5568079u:goto L54f64f;
default:goto out_flags;}
L54f600:steps+=6;
r2=LD(u32,4,(4u+r6),5568000u);
r1=LD(u32,4,(4u+r2),5568003u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(17u+r1),5568009u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5568013u);r4=p;}
if(!zf)goto L54f626;
L54f610:steps+=1;
r7=LD(u32,4,(0u+r3),5568016u);
L54f612:steps+=2;
{u32 x=LD(u32,4,(12u+r1),5568018u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L54f61c;
L54f617:steps+=2;
r1=LD(u32,4,(8u+r1),5568023u);
goto L54f620;
L54f61c:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),5568030u);
L54f620:steps+=2;
{u32 x=LD(u8,1,(17u+r1),5568032u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5568018u;goto out_flags;}goto L54f612;}
L54f626:steps+=5;
r1=LD(u32,4,(4u+r6),5568038u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,5568043u);
ST(u32,4,(8u+r4),r6,5568047u);
if(zf)goto L54f64f;
L54f635:steps+=3;
r7=LD(u32,4,(0u+r3),5568053u);
{u32 x=r7,y=(LD(u32,4,(12u+r2),5568055u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54f64f;
L54f63c:steps+=8;
r1=(8u+r4);
r2=LD(u32,4,(0u+r1),5568064u);
r1=LD(u32,4,(4u+r1),5568066u);
ST(u32,4,(0u+r0),r2,5568069u);
ST(u32,4,(4u+r0),r1,5568071u);
{u32 x=LD(u32,4,r4,5568074u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5568078u);r4+=4;goto out;}
L54f64f:steps+=10;
ST(u32,4,(20u+r4),r1,5568079u);
r1=(16u+r4);
ST(u32,4,(16u+r4),r6,5568087u);
r2=LD(u32,4,(0u+r1),5568091u);
r1=LD(u32,4,(4u+r1),5568093u);
ST(u32,4,(0u+r0),r2,5568096u);
ST(u32,4,(4u+r0),r1,5568098u);
{u32 x=LD(u32,4,r4,5568101u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5568105u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54f6a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5568160u:goto L54f6a0;
default:goto out_flags;}
L54f6a0:steps+=1;
{pc=5577408u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54f6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5568176u:goto L54f6b0;
default:goto out_flags;}
L54f6b0:steps+=5;
r2=LD(u32,4,(4u+r1),5568176u);
r2=LD(u32,4,(0u+r2),5568179u);
ST(u32,4,(4u+r0),r2,5568181u);
ST(u32,4,(0u+r0),r1,5568184u);
{pc=LD(u32,4,r4,5568186u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54f6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5568192u:goto L54f6c0;
default:goto out_flags;}
L54f6c0:steps+=4;
r2=LD(u32,4,(4u+r1),5568192u);
ST(u32,4,(4u+r0),r2,5568195u);
ST(u32,4,(0u+r0),r1,5568198u);
{pc=LD(u32,4,r4,5568200u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54f6d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5568208u:goto L54f6d0;
case 5568246u:goto L54f6f6;
case 5568261u:goto L54f705;
case 5568269u:goto L54f70d;
case 5568273u:goto L54f711;
case 5568276u:goto L54f714;
case 5568282u:goto L54f71a;
case 5568289u:goto L54f721;
case 5568303u:goto L54f72f;
case 5568310u:goto L54f736;
case 5568321u:goto L54f741;
case 5568326u:goto L54f746;
case 5568350u:goto L54f75e;
case 5568359u:goto L54f767;
case 5568363u:goto L54f76b;
case 5568374u:goto L54f776;
case 5568378u:goto L54f77a;
case 5568401u:goto L54f791;
default:goto out_flags;}
L54f6d0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5568208u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5568217u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5568218u);r4=p;}
r7=LD(u32,4,(8u+r5),5568219u);
r0=LD(u32,4,(4u+r7),5568222u);
r6=LD(u32,4,(4u+r0),5568225u);
{u32 x=LD(u8,1,(77u+r6),5568228u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u32,4,(8u+r4),r1,5568236u);
ST(u8,1,(12u+r4),((r0>>0)&255u),5568240u);
if(!zf)goto L54f721;
L54f6f6:steps+=4;
r7=LD(u32,4,(12u+r5),5568246u);
r0=(12u+r6);
ST(u32,4,(8u+r4),r6,5568252u);
{u32 t=5620784u,p=r4-4;ST(u32,4,p,5568261u,5568256u);r4=p;pc=t;goto out;}
L54f705:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(12u+r4),((r0>>0)&255u),5568263u);
if(zf)goto L54f711;
L54f70d:steps+=2;
r6=LD(u32,4,(0u+r6),5568269u);
goto L54f714;
L54f711:steps+=1;
r6=LD(u32,4,(8u+r6),5568273u);
L54f714:steps+=2;
{u32 x=LD(u8,1,(77u+r6),5568276u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5568246u;goto out_flags;}goto L54f6f6;}
L54f71a:steps+=2;
r7=LD(u32,4,(8u+r5),5568282u);
r1=LD(u32,4,(8u+r4),5568285u);
L54f721:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r1;
ST(u32,4,(20u+r4),r6,5568293u);
ST(u32,4,(16u+r4),r7,5568297u);
if(zf)goto L54f76b;
L54f72f:steps+=3;
r0=LD(u32,4,(4u+r7),5568303u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),5568306u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f75e;
L54f736:steps+=5;
r2=LD(u32,4,(12u+r5),5568310u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5568313u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5568314u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5568320u);r4=p;}
L54f741:steps+=1;
{u32 t=5576704u,p=r4-4;ST(u32,4,p,5568326u,5568321u);r4=p;pc=t;goto out;}
L54f746:steps+=11;
r1=LD(u32,4,(0u+r0),5568326u);
r2=LD(u32,4,(4u+r0),5568328u);
ST(u32,4,(0u+r3),r1,5568331u);
ST(u32,4,(4u+r3),r2,5568333u);
ST(u8,1,(8u+r3),1u,5568336u);
r0=r3;
{u32 x=LD(u32,4,r4,5568342u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5568343u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5568346u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5568347u);r4+=12;goto out;}
L54f75e:steps+=2;
r6=(16u+r4);
{u32 t=5608800u,p=r4-4;ST(u32,4,p,5568359u,5568354u);r4=p;pc=t;goto out;}
L54f767:steps+=1;
r6=LD(u32,4,(20u+r4),5568359u);
L54f76b:steps+=3;
r0=LD(u32,4,(12u+r5),5568363u);
r7=(12u+r6);
{u32 t=5620784u,p=r4-4;ST(u32,4,p,5568374u,5568369u);r4=p;pc=t;goto out;}
L54f776:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54f791;
L54f77a:steps+=9;
r0=LD(u32,4,(12u+r5),5568378u);
r1=LD(u32,4,(12u+r4),5568381u);
r7=LD(u32,4,(8u+r5),5568385u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5568388u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5568389u);r4=p;}
r1=LD(u32,4,(16u+r4),5568390u);
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5568398u);r4=p;}
{if(steps>=X->end){pc=5568321u;goto out_flags;}goto L54f741;}
L54f791:steps+=10;
r0=LD(u32,4,(16u+r4),5568401u);
{u32 x=LD(u32,4,r4,5568405u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r0,5568406u);
ST(u32,4,(4u+r3),r6,5568408u);
ST(u8,1,(8u+r3),0u,5568411u);
r0=r3;
{u32 x=LD(u32,4,r4,5568417u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5568420u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5568421u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54f7b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5568432u:goto L54f7b0;
case 5568485u:goto L54f7e5;
case 5568520u:goto L54f808;
case 5568538u:goto L54f81a;
case 5568561u:goto L54f831;
case 5568569u:goto L54f839;
case 5568577u:goto L54f841;
case 5568582u:goto L54f846;
case 5568591u:goto L54f84f;
case 5568595u:goto L54f853;
case 5568605u:goto L54f85d;
case 5568614u:goto L54f866;
case 5568617u:goto L54f869;
case 5568628u:goto L54f874;
case 5568633u:goto L54f879;
case 5568637u:goto L54f87d;
case 5568641u:goto L54f881;
case 5568644u:goto L54f884;
case 5568651u:goto L54f88b;
case 5568657u:goto L54f891;
case 5568661u:goto L54f895;
case 5568668u:goto L54f89c;
case 5568671u:goto L54f89f;
case 5568676u:goto L54f8a4;
case 5568684u:goto L54f8ac;
case 5568690u:goto L54f8b2;
case 5568700u:goto L54f8bc;
case 5568707u:goto L54f8c3;
case 5568718u:goto L54f8ce;
case 5568730u:goto L54f8da;
case 5568734u:goto L54f8de;
case 5568743u:goto L54f8e7;
case 5568746u:goto L54f8ea;
case 5568760u:goto L54f8f8;
case 5568771u:goto L54f903;
case 5568776u:goto L54f908;
case 5568783u:goto L54f90f;
case 5568787u:goto L54f913;
case 5568790u:goto L54f916;
case 5568811u:goto L54f92b;
case 5568821u:goto L54f935;
case 5568833u:goto L54f941;
case 5568843u:goto L54f94b;
case 5568849u:goto L54f951;
case 5568858u:goto L54f95a;
case 5568874u:goto L54f96a;
case 5568880u:goto L54f970;
case 5568890u:goto L54f97a;
case 5568898u:goto L54f982;
case 5568907u:goto L54f98b;
case 5568916u:goto L54f994;
case 5568932u:goto L54f9a4;
case 5568938u:goto L54f9aa;
case 5568963u:goto L54f9c3;
case 5568968u:goto L54f9c8;
case 5568974u:goto L54f9ce;
case 5568990u:goto L54f9de;
case 5568995u:goto L54f9e3;
case 5569001u:goto L54f9e9;
case 5569010u:goto L54f9f2;
case 5569018u:goto L54f9fa;
case 5569022u:goto L54f9fe;
case 5569039u:goto L54fa0f;
case 5569041u:goto L54fa11;
case 5569049u:goto L54fa19;
case 5569066u:goto L54fa2a;
case 5569071u:goto L54fa2f;
case 5569095u:goto L54fa47;
case 5569099u:goto L54fa4b;
case 5569105u:goto L54fa51;
case 5569114u:goto L54fa5a;
case 5569117u:goto L54fa5d;
case 5569140u:goto L54fa74;
case 5569149u:goto L54fa7d;
case 5569152u:goto L54fa80;
case 5569168u:goto L54fa90;
case 5569181u:goto L54fa9d;
case 5569187u:goto L54faa3;
case 5569264u:goto L54faf0;
case 5569272u:goto L54faf8;
case 5569281u:goto L54fb01;
default:goto out_flags;}
L54f7b0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5568432u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5568438u);r4=p;}
{u32 x=7824616u,p=r4-4;ST(u32,4,p,x,5568440u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5568445u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5568451u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5568455u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5568456u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5568457u);r4=p;}
r0=LD(u32,4,(8474856u),5568458u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5568465u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5568470u);
r7=LD(u32,4,(20u+r5),5568476u);
{u32 x=LD(u8,1,(77u+r7),5568479u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54f831;
L54f7e5:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5568485u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,5568489u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,5568498u);
ST(u32,4,(44u+r4),r6,5568506u);
ST(u8,1,(28u+r4),0u,5568510u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5568520u,5568515u);r4=p;pc=t;goto out;}
L54f808:steps+=5;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5568524u);r4=p;}
r1=(48u+r4);
ST(u32,4,(100u+r4),r6,5568529u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5568538u,5568533u);r4=p;pc=t;goto out;}
L54f81a:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,5568538u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5568547u);r4=p;}
ST(u32,4,(52u+r4),7964384u,5568548u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5568561u,5568556u);r4=p;pc=t;goto out;}
L54f831:steps+=2;
r6=(16u+r5);
{u32 t=5594768u,p=r4-4;ST(u32,4,p,5568569u,5568564u);r4=p;pc=t;goto out;}
L54f839:steps+=3;
r1=LD(u32,4,(0u+r7),5568569u);
{u32 x=LD(u8,1,(77u+r1),5568571u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54f846;
L54f841:steps+=2;
r3=LD(u32,4,(8u+r7),5568577u);
goto L54f85d;
L54f846:steps+=3;
r2=LD(u32,4,(8u+r7),5568582u);
{u32 x=LD(u8,1,(77u+r2),5568585u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54f853;
L54f84f:steps+=2;
r3=r1;
goto L54f85d;
L54f853:steps+=4;
r0=LD(u32,4,(20u+r5),5568595u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(8u+r0),5568600u);
if(!zf)goto L54f8ce;
L54f85d:steps+=3;
{u32 x=LD(u8,1,(77u+r3),5568605u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5568609u);
if(!zf)goto L54f869;
L54f866:steps+=1;
ST(u32,4,(4u+r3),r6,5568614u);
L54f869:steps+=4;
r2=LD(u32,4,(8u+r5),5568617u);
r0=LD(u32,4,(4u+r2),5568620u);
{u32 x=LD(u32,4,(4u+r0),5568623u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f879;
L54f874:steps+=2;
ST(u32,4,(4u+r0),r3,5568628u);
goto L54f884;
L54f879:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5568633u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f881;
L54f87d:steps+=2;
ST(u32,4,(0u+r6),r3,5568637u);
goto L54f884;
L54f881:steps+=1;
ST(u32,4,(8u+r6),r3,5568641u);
L54f884:steps+=3;
r0=LD(u32,4,(4u+r2),5568644u);
{u32 x=LD(u32,4,(0u+r0),5568647u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f8a4;
L54f88b:steps+=2;
{u32 x=LD(u8,1,(77u+r3),5568651u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54f895;
L54f891:steps+=2;
r0=r6;
goto L54f89f;
L54f895:steps+=2;
r0=r3;
{u32 t=5577264u,p=r4-4;ST(u32,4,p,5568668u,5568663u);r4=p;pc=t;goto out;}
L54f89c:steps+=1;
r2=LD(u32,4,(8u+r5),5568668u);
L54f89f:steps+=2;
r1=LD(u32,4,(4u+r2),5568671u);
ST(u32,4,(0u+r1),r0,5568674u);
L54f8a4:steps+=3;
r0=LD(u32,4,(4u+r2),5568676u);
{u32 x=LD(u32,4,(8u+r0),5568679u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f92b;
L54f8ac:steps+=2;
{u32 x=LD(u8,1,(77u+r3),5568684u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54f8bc;
L54f8b2:steps+=4;
r1=LD(u32,4,(4u+r2),5568690u);
r0=r6;
ST(u32,4,(8u+r1),r0,5568695u);
goto L54f92b;
L54f8bc:steps+=2;
r0=r3;
{u32 t=5577232u,p=r4-4;ST(u32,4,p,5568707u,5568702u);r4=p;pc=t;goto out;}
L54f8c3:steps+=4;
r2=LD(u32,4,(8u+r5),5568707u);
r1=LD(u32,4,(4u+r2),5568710u);
ST(u32,4,(8u+r1),r0,5568713u);
goto L54f92b;
L54f8ce:steps+=5;
ST(u32,4,(4u+r1),r0,5568718u);
r1=LD(u32,4,(0u+r7),5568721u);
ST(u32,4,(0u+r0),r1,5568723u);
{u32 x=r0,y=(LD(u32,4,(8u+r7),5568725u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f8de;
L54f8da:steps+=2;
r6=r0;
goto L54f8f8;
L54f8de:steps+=3;
{u32 x=LD(u8,1,(77u+r3),5568734u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r0),5568738u);
if(!zf)goto L54f8ea;
L54f8e7:steps+=1;
ST(u32,4,(4u+r3),r6,5568743u);
L54f8ea:steps+=5;
ST(u32,4,(0u+r6),r3,5568746u);
r2=LD(u32,4,(8u+r7),5568748u);
ST(u32,4,(8u+r0),r2,5568751u);
r1=LD(u32,4,(8u+r7),5568754u);
ST(u32,4,(4u+r1),r0,5568757u);
L54f8f8:steps+=4;
r2=LD(u32,4,(8u+r5),5568760u);
r1=LD(u32,4,(4u+r2),5568763u);
{u32 x=LD(u32,4,(4u+r1),5568766u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f908;
L54f903:steps+=2;
ST(u32,4,(4u+r1),r0,5568771u);
goto L54f916;
L54f908:steps+=3;
r1=LD(u32,4,(4u+r7),5568776u);
{u32 x=LD(u32,4,(0u+r1),5568779u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f913;
L54f90f:steps+=2;
ST(u32,4,(0u+r1),r0,5568783u);
goto L54f916;
L54f913:steps+=1;
ST(u32,4,(8u+r1),r0,5568787u);
L54f916:steps+=7;
r1=LD(u32,4,(4u+r7),5568790u);
ST(u32,4,(4u+r0),r1,5568793u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(76u+r7),5568796u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(76u+r0),5568799u)))<<0)&255u);
ST(u8,1,(76u+r0),((r2>>0)&255u),5568802u);
r2=LD(u32,4,(8u+r5),5568805u);
ST(u8,1,(76u+r7),((r1>>0)&255u),5568808u);
L54f92b:steps+=2;
{u32 x=LD(u8,1,(76u+r7),5568811u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54fa4b;
L54f935:steps+=3;
r0=LD(u32,4,(4u+r2),5568821u);
{u32 x=r3,y=(LD(u32,4,(4u+r0),5568824u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54fa47;
L54f941:steps+=2;
{u32 x=LD(u8,1,(76u+r3),5568833u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54fa47;
L54f94b:steps+=3;
r1=LD(u32,4,(0u+r6),5568843u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f9c8;
L54f951:steps+=3;
r1=LD(u32,4,(8u+r6),5568849u);
{u32 x=LD(u8,1,(76u+r1),5568852u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f970;
L54f95a:steps+=5;
ST(u8,1,(76u+r1),1u,5568858u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5568862u);r4=p;}
r1=r6;
ST(u8,1,(76u+r6),0u,5568865u);
{u32 t=5577152u,p=r4-4;ST(u32,4,p,5568874u,5568869u);r4=p;pc=t;goto out;}
L54f96a:steps+=2;
r1=LD(u32,4,(8u+r6),5568874u);
r2=LD(u32,4,(8u+r5),5568877u);
L54f970:steps+=2;
{u32 x=LD(u8,1,(77u+r1),5568880u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f9fe;
L54f97a:steps+=3;
r0=LD(u32,4,(0u+r1),5568890u);
{u32 x=LD(u8,1,(76u+r0),5568892u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f98b;
L54f982:steps+=3;
r0=LD(u32,4,(8u+r1),5568898u);
{u32 x=LD(u8,1,(76u+r0),5568901u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54f9fa;
L54f98b:steps+=3;
r0=LD(u32,4,(8u+r1),5568907u);
{u32 x=LD(u8,1,(76u+r0),5568910u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f9aa;
L54f994:steps+=5;
r0=LD(u32,4,(0u+r1),5568916u);
ST(u8,1,(76u+r0),1u,5568918u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5568922u);r4=p;}
ST(u8,1,(76u+r1),0u,5568923u);
{u32 t=5577328u,p=r4-4;ST(u32,4,p,5568932u,5568927u);r4=p;pc=t;goto out;}
L54f9a4:steps+=2;
r1=LD(u32,4,(8u+r6),5568932u);
r2=LD(u32,4,(8u+r5),5568935u);
L54f9aa:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(76u+r6),5568938u)))<<0)&255u);
ST(u8,1,(76u+r1),((r0>>0)&255u),5568941u);
ST(u8,1,(76u+r6),1u,5568944u);
r1=LD(u32,4,(8u+r1),5568948u);
ST(u8,1,(76u+r1),1u,5568951u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5568955u);r4=p;}
r1=r6;
{u32 t=5577152u,p=r4-4;ST(u32,4,p,5568963u,5568958u);r4=p;pc=t;goto out;}
L54f9c3:steps+=1;
goto L54fa47;
L54f9c8:steps+=2;
{u32 x=LD(u8,1,(76u+r1),5568968u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f9e3;
L54f9ce:steps+=5;
ST(u8,1,(76u+r1),1u,5568974u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5568978u);r4=p;}
r1=r6;
ST(u8,1,(76u+r6),0u,5568981u);
{u32 t=5577328u,p=r4-4;ST(u32,4,p,5568990u,5568985u);r4=p;pc=t;goto out;}
L54f9de:steps+=2;
r1=LD(u32,4,(0u+r6),5568990u);
r2=LD(u32,4,(8u+r5),5568992u);
L54f9e3:steps+=2;
{u32 x=LD(u8,1,(77u+r1),5568995u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54f9fe;
L54f9e9:steps+=3;
r0=LD(u32,4,(8u+r1),5569001u);
{u32 x=LD(u8,1,(76u+r0),5569004u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54fa11;
L54f9f2:steps+=3;
r0=LD(u32,4,(0u+r1),5569010u);
{u32 x=LD(u8,1,(76u+r0),5569012u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54fa11;
L54f9fa:steps+=1;
ST(u8,1,(76u+r1),0u,5569018u);
L54f9fe:steps+=5;
r1=LD(u32,4,(4u+r2),5569022u);
r3=r6;
{u32 x=r3,y=(LD(u32,4,(4u+r1),5569027u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5569030u);
if(!zf){if(steps>=X->end){pc=5568833u;goto out_flags;}goto L54f941;}
L54fa0f:steps+=1;
goto L54fa47;
L54fa11:steps+=3;
r0=LD(u32,4,(0u+r1),5569041u);
{u32 x=LD(u8,1,(76u+r0),5569043u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54fa2f;
L54fa19:steps+=5;
r0=LD(u32,4,(8u+r1),5569049u);
ST(u8,1,(76u+r0),1u,5569052u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5569056u);r4=p;}
ST(u8,1,(76u+r1),0u,5569057u);
{u32 t=5577152u,p=r4-4;ST(u32,4,p,5569066u,5569061u);r4=p;pc=t;goto out;}
L54fa2a:steps+=2;
r1=LD(u32,4,(0u+r6),5569066u);
r2=LD(u32,4,(8u+r5),5569068u);
L54fa2f:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(76u+r6),5569071u)))<<0)&255u);
ST(u8,1,(76u+r1),((r0>>0)&255u),5569074u);
ST(u8,1,(76u+r6),1u,5569077u);
r1=LD(u32,4,(0u+r1),5569081u);
ST(u8,1,(76u+r1),1u,5569083u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5569087u);r4=p;}
r1=r6;
{u32 t=5577328u,p=r4-4;ST(u32,4,p,5569095u,5569090u);r4=p;pc=t;goto out;}
L54fa47:steps+=1;
ST(u8,1,(76u+r3),1u,5569095u);
L54fa4b:steps+=2;
{u32 x=LD(u32,4,(64u+r7),5569099u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54fa5d;
L54fa51:steps+=3;
r2=LD(u32,4,(44u+r7),5569105u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5569108u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5569114u,5569109u);r4=p;pc=t;goto out;}
L54fa5a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54fa5d:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=15u;
ST(u32,4,(64u+r7),r3,5569124u);
ST(u32,4,(60u+r7),r6,5569127u);
ST(u8,1,(44u+r7),0u,5569130u);
{u32 x=LD(u32,4,(36u+r7),5569134u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54fa80;
L54fa74:steps+=3;
r0=LD(u32,4,(16u+r7),5569140u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5569143u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5569149u,5569144u);r4=p;pc=t;goto out;}
L54fa7d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54fa80:steps+=5;
ST(u32,4,(36u+r7),r3,5569152u);
ST(u32,4,(32u+r7),r6,5569155u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5569158u);r4=p;}
ST(u8,1,(16u+r7),0u,5569159u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5569168u,5569163u);r4=p;pc=t;goto out;}
L54fa90:steps+=5;
r1=LD(u32,4,(8u+r5),5569168u);
r0=LD(u32,4,(8u+r1),5569171u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L54faa3;
L54fa9d:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,5569184u);
L54faa3:steps+=14;
r0=LD(u32,4,(12u+r5),5569187u);
r1=LD(u32,4,(16u+r5),5569190u);
r2=LD(u32,4,(20u+r5),5569193u);
ST(u32,4,(0u+r0),r1,5569196u);
ST(u32,4,(4u+r0),r2,5569198u);
r1=LD(u32,4,(88u+r4),5569201u);
ST(u32,4,(0u+X->fs),r1,5569205u);
{u32 x=LD(u32,4,r4,5569212u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5569213u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5569214u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5569215u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5569218u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5569219u);r4+=20;goto out;}
L54faf0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5569264u);r4=p;}
r6=r0;
{u32 t=5590320u,p=r4-4;ST(u32,4,p,5569272u,5569267u);r4=p;pc=t;goto out;}
L54faf8:steps+=3;
r0=LD(u32,4,(4u+r6),5569272u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5569275u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5569281u,5569276u);r4=p;pc=t;goto out;}
L54fb01:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),0u,5569284u);
{u32 x=LD(u32,4,r4,5569291u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5569292u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54fb10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5569296u:goto L54fb10;
default:goto out_flags;}
L54fb10:steps+=5;
r2=LD(u32,4,(4u+r1),5569296u);
r2=LD(u32,4,(0u+r2),5569299u);
ST(u32,4,(4u+r0),r2,5569301u);
ST(u32,4,(0u+r0),r1,5569304u);
{pc=LD(u32,4,r4,5569306u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54fb20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5569312u:goto L54fb20;
default:goto out_flags;}
L54fb20:steps+=4;
r2=LD(u32,4,(4u+r1),5569312u);
ST(u32,4,(4u+r0),r2,5569315u);
ST(u32,4,(0u+r0),r1,5569318u);
{pc=LD(u32,4,r4,5569320u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54fb60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5569376u:goto L54fb60;
case 5569398u:goto L54fb76;
case 5569403u:goto L54fb7b;
case 5569408u:goto L54fb80;
case 5569413u:goto L54fb85;
case 5569420u:goto L54fb8c;
case 5569441u:goto L54fba1;
case 5569448u:goto L54fba8;
default:goto out_flags;}
L54fb60:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5569379u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5569380u);r4=p;}
r6=LD(u32,4,(28u+r4),5569381u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5569385u);r4=p;}
r7=LD(u32,4,(28u+r4),5569386u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r7,5569392u);
if(!zf)goto L54fb7b;
L54fb76:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5569403u,5569398u);r4=p;pc=t;goto out;}
L54fb7b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5569403u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54fb85;
L54fb80:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5569413u,5569408u);r4=p;pc=t;goto out;}
L54fb85:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5569413u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r6),5569416u);
if(zf)goto L54fba8;
L54fb8c:steps+=8;
r0=LD(u32,4,(4u+r6),5569420u);
r1=r5;
ST(u32,4,(0u+r0),r1,5569425u);
r2=LD(u32,4,(0u+r6),5569427u);
r0=LD(u32,4,(4u+r6),5569429u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5569432u);r4=p;}
ST(u32,4,(4u+r2),r0,5569433u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5569441u,5569436u);r4=p;pc=t;goto out;}
L54fba1:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),5569444u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,5569444u);}
L54fba8:steps+=8;
r0=LD(u32,4,(24u+r4),5569448u);
ST(u32,4,(0u+r0),r7,5569452u);
{u32 x=LD(u32,4,r4,5569454u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5569455u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5569456u);
{u32 x=LD(u32,4,r4,5569459u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5569463u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54fbf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5569520u:goto L54fbf0;
default:goto out_flags;}
L54fbf0:steps+=1;
{pc=5578704u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54fc00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5569536u:goto L54fc00;
case 5569568u:goto L54fc20;
case 5569570u:goto L54fc22;
case 5569586u:goto L54fc32;
case 5569590u:goto L54fc36;
case 5569593u:goto L54fc39;
case 5569599u:goto L54fc3f;
case 5569613u:goto L54fc4d;
case 5569620u:goto L54fc54;
case 5569636u:goto L54fc64;
case 5569662u:goto L54fc7e;
case 5569671u:goto L54fc87;
case 5569679u:goto L54fc8f;
case 5569686u:goto L54fc96;
case 5569705u:goto L54fca9;
case 5569731u:goto L54fcc3;
default:goto out_flags;}
L54fc00:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5569539u);r4=p;}
r5=LD(u32,4,(24u+r4),5569540u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5569544u);r4=p;}
r6=LD(u32,4,(32u+r4),5569545u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5569549u);r4=p;}
r7=LD(u32,4,(4u+r3),5569550u);
r0=LD(u32,4,(4u+r7),5569553u);
{u32 x=LD(u8,1,(21u+r0),5569556u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),5569562u);
if(!zf)goto L54fc3f;
L54fc20:steps+=1;
r2=LD(u32,4,(0u+r6),5569568u);
L54fc22:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),5569570u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)(cf))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),5569580u);
if(zf)goto L54fc36;
L54fc32:steps+=2;
r0=LD(u32,4,(0u+r0),5569586u);
goto L54fc39;
L54fc36:steps+=1;
r0=LD(u32,4,(8u+r0),5569590u);
L54fc39:steps+=2;
{u32 x=LD(u8,1,(21u+r0),5569593u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5569570u;goto out_flags;}goto L54fc22;}
L54fc3f:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,5569603u);
ST(u32,4,(16u+r4),r3,5569607u);
if(zf)goto L54fc8f;
L54fc4d:steps+=3;
r0=LD(u32,4,(4u+r3),5569613u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),5569616u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54fc7e;
L54fc54:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5569620u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5569621u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5569622u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5569628u);r4=p;}
r7=r3;
{u32 t=5577984u,p=r4-4;ST(u32,4,p,5569636u,5569631u);r4=p;pc=t;goto out;}
L54fc64:steps+=11;
r2=LD(u32,4,(0u+r0),5569636u);
r0=LD(u32,4,(4u+r0),5569638u);
ST(u32,4,(4u+r5),r0,5569641u);
ST(u32,4,(0u+r5),r2,5569644u);
ST(u8,1,(8u+r5),1u,5569647u);
r0=r5;
{u32 x=LD(u32,4,r4,5569653u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5569654u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5569655u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5569659u);r4+=12;goto out;}
L54fc7e:steps+=2;
r6=(16u+r4);
{u32 t=5610240u,p=r4-4;ST(u32,4,p,5569671u,5569666u);r4=p;pc=t;goto out;}
L54fc87:steps+=2;
r0=LD(u32,4,(20u+r4),5569671u);
r6=LD(u32,4,(36u+r4),5569675u);
L54fc8f:steps+=3;
r1=LD(u32,4,(12u+r0),5569679u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),5569682u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L54fcc3;
L54fc96:steps+=8;
r2=LD(u32,4,(32u+r4),5569686u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5569690u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5569691u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5569692u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5569697u);r4=p;}
r7=r3;
{u32 t=5577984u,p=r4-4;ST(u32,4,p,5569705u,5569700u);r4=p;pc=t;goto out;}
L54fca9:steps+=11;
r1=LD(u32,4,(0u+r0),5569705u);
r2=LD(u32,4,(4u+r0),5569707u);
ST(u32,4,(0u+r5),r1,5569710u);
ST(u32,4,(4u+r5),r2,5569713u);
ST(u8,1,(8u+r5),1u,5569716u);
r0=r5;
{u32 x=LD(u32,4,r4,5569722u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5569723u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5569724u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5569728u);r4+=12;goto out;}
L54fcc3:steps+=10;
r1=LD(u32,4,(16u+r4),5569731u);
{u32 x=LD(u32,4,r4,5569735u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5569736u);
{u32 x=LD(u32,4,r4,5569739u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,5569740u);
ST(u8,1,(8u+r5),0u,5569743u);
r0=r5;
{u32 x=LD(u32,4,r4,5569749u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5569753u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54fce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5569760u:goto L54fce0;
case 5569813u:goto L54fd15;
case 5569848u:goto L54fd38;
case 5569866u:goto L54fd4a;
case 5569889u:goto L54fd61;
case 5569904u:goto L54fd70;
case 5569912u:goto L54fd78;
case 5569917u:goto L54fd7d;
case 5569926u:goto L54fd86;
case 5569930u:goto L54fd8a;
case 5569941u:goto L54fd95;
case 5569950u:goto L54fd9e;
case 5569953u:goto L54fda1;
case 5569961u:goto L54fda9;
case 5569966u:goto L54fdae;
case 5569970u:goto L54fdb2;
case 5569974u:goto L54fdb6;
case 5569977u:goto L54fdb9;
case 5569988u:goto L54fdc4;
case 5569994u:goto L54fdca;
case 5569998u:goto L54fdce;
case 5570005u:goto L54fdd5;
case 5570007u:goto L54fdd7;
case 5570019u:goto L54fde3;
case 5570025u:goto L54fde9;
case 5570032u:goto L54fdf0;
case 5570039u:goto L54fdf7;
case 5570044u:goto L54fdfc;
case 5570056u:goto L54fe08;
case 5570060u:goto L54fe0c;
case 5570069u:goto L54fe15;
case 5570072u:goto L54fe18;
case 5570086u:goto L54fe26;
case 5570094u:goto L54fe2e;
case 5570099u:goto L54fe33;
case 5570106u:goto L54fe3a;
case 5570110u:goto L54fe3e;
case 5570113u:goto L54fe41;
case 5570131u:goto L54fe53;
case 5570146u:goto L54fe62;
case 5570158u:goto L54fe6e;
case 5570160u:goto L54fe70;
case 5570169u:goto L54fe79;
case 5570175u:goto L54fe7f;
case 5570184u:goto L54fe88;
case 5570199u:goto L54fe97;
case 5570202u:goto L54fe9a;
case 5570208u:goto L54fea0;
case 5570215u:goto L54fea7;
case 5570223u:goto L54feaf;
case 5570231u:goto L54feb7;
case 5570246u:goto L54fec6;
case 5570249u:goto L54fec9;
case 5570272u:goto L54fee0;
case 5570274u:goto L54fee2;
case 5570280u:goto L54fee8;
case 5570295u:goto L54fef7;
case 5570297u:goto L54fef9;
case 5570303u:goto L54feff;
case 5570311u:goto L54ff07;
case 5570318u:goto L54ff0e;
case 5570322u:goto L54ff12;
case 5570339u:goto L54ff23;
case 5570341u:goto L54ff25;
case 5570348u:goto L54ff2c;
case 5570364u:goto L54ff3c;
case 5570366u:goto L54ff3e;
case 5570388u:goto L54ff54;
case 5570391u:goto L54ff57;
case 5570401u:goto L54ff61;
case 5570411u:goto L54ff6b;
case 5570417u:goto L54ff71;
default:goto out_flags;}
L54fce0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5569760u);r4=p;}
{u32 x=7824568u,p=r4-4;ST(u32,4,p,x,5569762u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5569767u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5569773u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5569777u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5569778u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5569779u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5569780u);r4=p;}
r0=LD(u32,4,(8474856u),5569781u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5569788u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5569793u);
r5=LD(u32,4,(104u+r4),5569799u);
r0=LD(u32,4,(116u+r4),5569803u);
{u32 x=LD(u8,1,(21u+r0),5569807u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54fd61;
L54fd15:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5569813u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,5569817u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5569826u);
ST(u32,4,(48u+r4),r6,5569834u);
ST(u8,1,(32u+r4),0u,5569838u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5569848u,5569843u);r4=p;pc=t;goto out;}
L54fd38:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5569852u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5569857u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5569866u,5569861u);r4=p;pc=t;goto out;}
L54fd4a:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,5569866u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5569875u);r4=p;}
ST(u32,4,(56u+r4),7964384u,5569876u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5569889u,5569884u);r4=p;pc=t;goto out;}
L54fd61:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,5569895u);
{u32 t=5610368u,p=r4-4;ST(u32,4,p,5569904u,5569899u);r4=p;pc=t;goto out;}
L54fd70:steps+=3;
r0=LD(u32,4,(0u+r3),5569904u);
{u32 x=LD(u8,1,(21u+r0),5569906u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54fd7d;
L54fd78:steps+=2;
r7=LD(u32,4,(8u+r3),5569912u);
goto L54fd95;
L54fd7d:steps+=3;
r2=LD(u32,4,(8u+r3),5569917u);
{u32 x=LD(u8,1,(21u+r2),5569920u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54fd8a;
L54fd86:steps+=2;
r7=r0;
goto L54fd95;
L54fd8a:steps+=4;
r1=LD(u32,4,(116u+r4),5569930u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5569936u);
if(!zf)goto L54fdfc;
L54fd95:steps+=3;
{u32 x=LD(u8,1,(21u+r7),5569941u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),5569945u);
if(!zf)goto L54fda1;
L54fd9e:steps+=1;
ST(u32,4,(4u+r7),r6,5569950u);
L54fda1:steps+=3;
r0=LD(u32,4,(4u+r5),5569953u);
{u32 x=LD(u32,4,(4u+r0),5569956u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54fdae;
L54fda9:steps+=2;
ST(u32,4,(4u+r0),r7,5569961u);
goto L54fdb9;
L54fdae:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5569966u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54fdb6;
L54fdb2:steps+=2;
ST(u32,4,(0u+r6),r7,5569970u);
goto L54fdb9;
L54fdb6:steps+=1;
ST(u32,4,(8u+r6),r7,5569974u);
L54fdb9:steps+=4;
r3=LD(u32,4,(4u+r5),5569977u);
r0=LD(u32,4,(0u+r3),5569980u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),5569982u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54fdd7;
L54fdc4:steps+=2;
{u32 x=LD(u8,1,(21u+r7),5569988u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54fdce;
L54fdca:steps+=2;
r0=r6;
goto L54fdd5;
L54fdce:steps+=2;
r0=r7;
{u32 t=5578560u,p=r4-4;ST(u32,4,p,5570005u,5570000u);r4=p;pc=t;goto out;}
L54fdd5:steps+=1;
ST(u32,4,(0u+r3),r0,5570005u);
L54fdd7:steps+=4;
r3=LD(u32,4,(4u+r5),5570007u);
r1=LD(u32,4,(104u+r4),5570010u);
{u32 x=LD(u32,4,(8u+r3),5570014u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54fe53;
L54fde3:steps+=2;
{u32 x=LD(u8,1,(21u+r7),5570019u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54fdf0;
L54fde9:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5570027u);
goto L54fe53;
L54fdf0:steps+=2;
r0=r7;
{u32 t=5578528u,p=r4-4;ST(u32,4,p,5570039u,5570034u);r4=p;pc=t;goto out;}
L54fdf7:steps+=2;
ST(u32,4,(8u+r3),r0,5570039u);
goto L54fe53;
L54fdfc:steps+=5;
ST(u32,4,(4u+r0),r1,5570044u);
r2=LD(u32,4,(0u+r3),5570047u);
ST(u32,4,(0u+r1),r2,5570049u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),5570051u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54fe0c;
L54fe08:steps+=2;
r6=r1;
goto L54fe26;
L54fe0c:steps+=3;
{u32 x=LD(u8,1,(21u+r7),5570060u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5570064u);
if(!zf)goto L54fe18;
L54fe15:steps+=1;
ST(u32,4,(4u+r7),r6,5570069u);
L54fe18:steps+=5;
ST(u32,4,(0u+r6),r7,5570072u);
r0=LD(u32,4,(8u+r3),5570074u);
ST(u32,4,(8u+r1),r0,5570077u);
r2=LD(u32,4,(8u+r3),5570080u);
ST(u32,4,(4u+r2),r1,5570083u);
L54fe26:steps+=3;
r0=LD(u32,4,(4u+r5),5570086u);
{u32 x=LD(u32,4,(4u+r0),5570089u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54fe33;
L54fe2e:steps+=2;
ST(u32,4,(4u+r0),r1,5570094u);
goto L54fe41;
L54fe33:steps+=3;
r0=LD(u32,4,(4u+r3),5570099u);
{u32 x=LD(u32,4,(0u+r0),5570102u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54fe3e;
L54fe3a:steps+=2;
ST(u32,4,(0u+r0),r1,5570106u);
goto L54fe41;
L54fe3e:steps+=1;
ST(u32,4,(8u+r0),r1,5570110u);
L54fe41:steps+=6;
r0=LD(u32,4,(4u+r3),5570113u);
ST(u32,4,(4u+r1),r0,5570116u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r3),5570119u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(20u+r1),5570122u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),5570125u);
ST(u8,1,(20u+r3),((r0>>0)&255u),5570128u);
L54fe53:steps+=4;
r0=LD(u32,4,(104u+r4),5570131u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(20u+r0),5570137u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54ff57;
L54fe62:steps+=3;
r1=LD(u32,4,(4u+r5),5570146u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5570149u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54ff54;
L54fe6e:steps+=1;
r7=r7;
L54fe70:steps+=2;
{u32 x=LD(u8,1,(20u+r7),5570160u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54ff54;
L54fe79:steps+=3;
r1=LD(u32,4,(0u+r6),5570169u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54fee2;
L54fe7f:steps+=3;
r1=LD(u32,4,(8u+r6),5570175u);
{u32 x=LD(u8,1,(20u+r1),5570178u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54fe9a;
L54fe88:steps+=5;
ST(u8,1,(20u+r1),((r3>>0)&255u),5570184u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5570187u);r4=p;}
r1=r6;
ST(u8,1,(20u+r6),0u,5570190u);
{u32 t=5578448u,p=r4-4;ST(u32,4,p,5570199u,5570194u);r4=p;pc=t;goto out;}
L54fe97:steps+=1;
r1=LD(u32,4,(8u+r6),5570199u);
L54fe9a:steps+=2;
{u32 x=LD(u8,1,(21u+r1),5570202u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54ff12;
L54fea0:steps+=3;
r2=LD(u32,4,(0u+r1),5570208u);
{u32 x=LD(u8,1,(20u+r2),5570210u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54feaf;
L54fea7:steps+=3;
r0=LD(u32,4,(8u+r1),5570215u);
{u32 x=LD(u8,1,(20u+r0),5570218u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54ff0e;
L54feaf:steps+=3;
r2=LD(u32,4,(8u+r1),5570223u);
{u32 x=LD(u8,1,(20u+r2),5570226u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54fec9;
L54feb7:steps+=5;
r0=LD(u32,4,(0u+r1),5570231u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5570233u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5570236u);r4=p;}
ST(u8,1,(20u+r1),0u,5570237u);
{u32 t=5578624u,p=r4-4;ST(u32,4,p,5570246u,5570241u);r4=p;pc=t;goto out;}
L54fec6:steps+=1;
r1=LD(u32,4,(8u+r6),5570246u);
L54fec9:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r6),5570249u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),5570252u);
ST(u8,1,(20u+r6),((r3>>0)&255u),5570255u);
r0=LD(u32,4,(8u+r1),5570258u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5570261u);r4=p;}
r1=r6;
ST(u8,1,(20u+r0),((r3>>0)&255u),5570264u);
{u32 t=5578448u,p=r4-4;ST(u32,4,p,5570272u,5570267u);r4=p;pc=t;goto out;}
L54fee0:steps+=1;
goto L54ff54;
L54fee2:steps+=2;
{u32 x=LD(u8,1,(20u+r1),5570274u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54fef9;
L54fee8:steps+=5;
ST(u8,1,(20u+r1),((r3>>0)&255u),5570280u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5570283u);r4=p;}
r1=r6;
ST(u8,1,(20u+r6),0u,5570286u);
{u32 t=5578624u,p=r4-4;ST(u32,4,p,5570295u,5570290u);r4=p;pc=t;goto out;}
L54fef7:steps+=1;
r1=LD(u32,4,(0u+r6),5570295u);
L54fef9:steps+=2;
{u32 x=LD(u8,1,(21u+r1),5570297u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54ff12;
L54feff:steps+=3;
r2=LD(u32,4,(8u+r1),5570303u);
{u32 x=LD(u8,1,(20u+r2),5570306u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54ff25;
L54ff07:steps+=3;
r0=LD(u32,4,(0u+r1),5570311u);
{u32 x=LD(u8,1,(20u+r0),5570313u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54ff25;
L54ff0e:steps+=1;
ST(u8,1,(20u+r1),0u,5570318u);
L54ff12:steps+=5;
r1=LD(u32,4,(4u+r5),5570322u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5570327u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5570330u);
if(!zf){if(steps>=X->end){pc=5570160u;goto out_flags;}goto L54fe70;}
L54ff23:steps+=1;
goto L54ff54;
L54ff25:steps+=3;
r2=LD(u32,4,(0u+r1),5570341u);
{u32 x=LD(u8,1,(20u+r2),5570343u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54ff3e;
L54ff2c:steps+=5;
r0=LD(u32,4,(8u+r1),5570348u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5570351u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5570354u);r4=p;}
ST(u8,1,(20u+r1),0u,5570355u);
{u32 t=5578448u,p=r4-4;ST(u32,4,p,5570364u,5570359u);r4=p;pc=t;goto out;}
L54ff3c:steps+=1;
r1=LD(u32,4,(0u+r6),5570364u);
L54ff3e:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r6),5570366u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),5570369u);
ST(u8,1,(20u+r6),((r3>>0)&255u),5570372u);
r0=LD(u32,4,(0u+r1),5570375u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5570377u);r4=p;}
r1=r6;
ST(u8,1,(20u+r0),((r3>>0)&255u),5570380u);
{u32 t=5578624u,p=r4-4;ST(u32,4,p,5570388u,5570383u);r4=p;pc=t;goto out;}
L54ff54:steps+=1;
ST(u8,1,(20u+r7),((r3>>0)&255u),5570388u);
L54ff57:steps+=3;
r1=LD(u32,4,(104u+r4),5570391u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5570395u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5570401u,5570396u);r4=p;pc=t;goto out;}
L54ff61:steps+=4;
r0=LD(u32,4,(8u+r5),5570401u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L54ff71;
L54ff6b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,5570414u);
L54ff71:steps+=14;
r0=LD(u32,4,(108u+r4),5570417u);
r2=LD(u32,4,(112u+r4),5570421u);
r1=LD(u32,4,(116u+r4),5570425u);
ST(u32,4,(0u+r0),r2,5570429u);
ST(u32,4,(4u+r0),r1,5570431u);
r1=LD(u32,4,(88u+r4),5570434u);
ST(u32,4,(0u+X->fs),r1,5570438u);
{u32 x=LD(u32,4,r4,5570445u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5570446u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5570447u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5570448u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5570449u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5570453u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54ffa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5570464u:goto L54ffa0;
case 5570480u:goto L54ffb0;
case 5570482u:goto L54ffb2;
case 5570487u:goto L54ffb7;
case 5570492u:goto L54ffbc;
case 5570496u:goto L54ffc0;
case 5570502u:goto L54ffc6;
case 5570517u:goto L54ffd5;
case 5570524u:goto L54ffdc;
case 5570543u:goto L54ffef;
case 5570608u:goto L550030;
case 5570614u:goto L550036;
case 5570623u:goto L55003f;
default:goto out_flags;}
L54ffa0:steps+=6;
r2=LD(u32,4,(4u+r6),5570464u);
r1=LD(u32,4,(4u+r2),5570467u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(21u+r1),5570473u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5570477u);r4=p;}
if(!zf)goto L54ffc6;
L54ffb0:steps+=1;
r7=LD(u32,4,(0u+r3),5570480u);
L54ffb2:steps+=2;
{u32 x=LD(u32,4,(12u+r1),5570482u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L54ffbc;
L54ffb7:steps+=2;
r1=LD(u32,4,(8u+r1),5570487u);
goto L54ffc0;
L54ffbc:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),5570494u);
L54ffc0:steps+=2;
{u32 x=LD(u8,1,(21u+r1),5570496u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5570482u;goto out_flags;}goto L54ffb2;}
L54ffc6:steps+=5;
r1=LD(u32,4,(4u+r6),5570502u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,5570507u);
ST(u32,4,(8u+r4),r6,5570511u);
if(zf)goto L54ffef;
L54ffd5:steps+=3;
r7=LD(u32,4,(0u+r3),5570517u);
{u32 x=r7,y=(LD(u32,4,(12u+r2),5570519u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54ffef;
L54ffdc:steps+=8;
r1=(8u+r4);
r2=LD(u32,4,(0u+r1),5570528u);
r1=LD(u32,4,(4u+r1),5570530u);
ST(u32,4,(0u+r0),r2,5570533u);
ST(u32,4,(4u+r0),r1,5570535u);
{u32 x=LD(u32,4,r4,5570538u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5570542u);r4+=4;goto out;}
L54ffef:steps+=10;
ST(u32,4,(20u+r4),r1,5570543u);
r1=(16u+r4);
ST(u32,4,(16u+r4),r6,5570551u);
r2=LD(u32,4,(0u+r1),5570555u);
r1=LD(u32,4,(4u+r1),5570557u);
ST(u32,4,(0u+r0),r2,5570560u);
ST(u32,4,(4u+r0),r1,5570562u);
{u32 x=LD(u32,4,r4,5570565u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5570569u);r4+=4;goto out;}
L550030:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5570608u);r4=p;}
{u32 t=5591152u,p=r4-4;ST(u32,4,p,5570614u,5570609u);r4=p;pc=t;goto out;}
L550036:steps+=3;
r0=LD(u32,4,(4u+r6),5570614u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5570617u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5570623u,5570618u);r4=p;pc=t;goto out;}
L55003f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),0u,5570626u);
{pc=LD(u32,4,r4,5570633u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f550050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5570640u:goto L550050;
default:goto out_flags;}
L550050:steps+=5;
r2=LD(u32,4,(4u+r1),5570640u);
r2=LD(u32,4,(0u+r2),5570643u);
ST(u32,4,(4u+r0),r2,5570645u);
ST(u32,4,(0u+r0),r1,5570648u);
{pc=LD(u32,4,r4,5570650u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f550060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5570656u:goto L550060;
default:goto out_flags;}
L550060:steps+=4;
r2=LD(u32,4,(4u+r1),5570656u);
ST(u32,4,(4u+r0),r2,5570659u);
ST(u32,4,(0u+r0),r1,5570662u);
{pc=LD(u32,4,r4,5570664u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f550070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5570672u:goto L550070;
default:goto out_flags;}
L550070:steps+=2;
r0=LD(u32,4,(8u+r0),5570672u);
{pc=LD(u32,4,r4,5570675u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f550080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5570688u:goto L550080;
case 5570699u:goto L55008b;
case 5570704u:goto L550090;
case 5570709u:goto L550095;
case 5570714u:goto L55009a;
default:goto out_flags;}
L550080:steps+=5;
r0=LD(u32,4,(4u+r7),5570688u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5570691u);r4=p;}
r6=LD(u32,4,(4u+r0),5570692u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L550090;
L55008b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5570704u,5570699u);r4=p;pc=t;goto out;}
L550090:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5570704u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55009a;
L550095:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5570714u,5570709u);r4=p;pc=t;goto out;}
L55009a:steps+=3;
r0=(8u+r6);
{u32 x=LD(u32,4,r4,5570717u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5570718u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5500a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5570720u:goto L5500a0;
case 5570737u:goto L5500b1;
case 5570746u:goto L5500ba;
default:goto out_flags;}
L5500a0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5570720u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5570721u);r4=p;}
r6=LD(u32,4,(4u+r3),5570722u);
r1=LD(u32,4,(4u+r6),5570725u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5570728u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5570729u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5570730u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5570731u);r4=p;}
{u32 t=5591248u,p=r4-4;ST(u32,4,p,5570737u,5570732u);r4=p;pc=t;goto out;}
L5500b1:steps+=3;
r1=r3;
r7=r0;
{u32 t=5591392u,p=r4-4;ST(u32,4,p,5570746u,5570741u);r4=p;pc=t;goto out;}
L5500ba:steps+=7;
ST(u32,4,(4u+r6),r7,5570746u);
r2=LD(u32,4,(4u+r7),5570749u);
ST(u32,4,(0u+r2),r7,5570752u);
{u32 x=LD(u32,4,r4,5570754u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5570755u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5570756u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5570757u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f550100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5570816u:goto L550100;
default:goto out_flags;}
L550100:steps+=1;
{pc=5579632u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f550110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5570832u:goto L550110;
default:goto out_flags;}
L550110:steps+=4;
r2=LD(u32,4,(4u+r1),5570832u);
ST(u32,4,(4u+r0),r2,5570835u);
ST(u32,4,(0u+r0),r1,5570838u);
{pc=LD(u32,4,r4,5570840u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f550120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5570848u:goto L550120;
case 5570885u:goto L550145;
case 5570896u:goto L550150;
case 5570901u:goto L550155;
case 5570904u:goto L550158;
case 5570919u:goto L550167;
case 5570932u:goto L550174;
case 5570936u:goto L550178;
case 5570939u:goto L55017b;
case 5570945u:goto L550181;
case 5570949u:goto L550185;
case 5570963u:goto L550193;
case 5570970u:goto L55019a;
case 5570987u:goto L5501ab;
case 5571014u:goto L5501c6;
case 5571023u:goto L5501cf;
case 5571027u:goto L5501d3;
case 5571039u:goto L5501df;
case 5571044u:goto L5501e4;
case 5571047u:goto L5501e7;
case 5571060u:goto L5501f4;
case 5571064u:goto L5501f8;
case 5571086u:goto L55020e;
case 5571108u:goto L550224;
case 5571111u:goto L550227;
case 5571113u:goto L550229;
default:goto out_flags;}
L550120:steps+=15;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(16u+r4),5570851u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5570855u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5570856u);r4=p;}
r5=LD(u32,4,(28u+r4),5570857u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5570861u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5570862u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r2),5570865u);
r6=LD(u32,4,(4u+r0),5570868u);
{u32 x=LD(u8,1,(69u+r6),5570871u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(36u+r4),((r0>>0)&255u),5570879u);
if(!zf)goto L550185;
L550145:steps+=4;
{u32 x=LD(u32,4,(36u+r6),5570885u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),5570889u);
r3=r6;
if(cf)goto L550155;
L550150:steps+=2;
r0=LD(u32,4,(16u+r6),5570896u);
goto L550158;
L550155:steps+=1;
r0=(16u+r6);
L550158:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5570904u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5570905u);r4=p;}
r0=LD(u32,4,(20u+r7),5570906u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5570909u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5570910u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5570919u,5570914u);r4=p;pc=t;goto out;}
L550167:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(36u+r4),((r0>>0)&255u),5570926u);
if(zf)goto L550178;
L550174:steps+=2;
r6=LD(u32,4,(0u+r6),5570932u);
goto L55017b;
L550178:steps+=1;
r6=LD(u32,4,(8u+r6),5570936u);
L55017b:steps+=2;
{u32 x=LD(u8,1,(69u+r6),5570939u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5570885u;goto out_flags;}goto L550145;}
L550181:steps+=1;
r2=LD(u32,4,(32u+r4),5570945u);
L550185:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r3;
ST(u32,4,(20u+r4),r6,5570953u);
ST(u32,4,(16u+r4),r2,5570957u);
if(zf)goto L5501d3;
L550193:steps+=3;
r1=LD(u32,4,(4u+r2),5570963u);
{u32 x=r3,y=(LD(u32,4,(0u+r1),5570966u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5501c6;
L55019a:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5570970u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5570971u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5570977u);r4=p;}
r1=r3;
r7=r2;
{u32 t=5579168u,p=r4-4;ST(u32,4,p,5570987u,5570982u);r4=p;pc=t;goto out;}
L5501ab:steps+=12;
r1=LD(u32,4,(0u+r0),5570987u);
r2=LD(u32,4,(4u+r0),5570989u);
ST(u32,4,(0u+r5),r1,5570992u);
ST(u32,4,(4u+r5),r2,5570995u);
ST(u8,1,(8u+r5),1u,5570998u);
r0=r5;
{u32 x=LD(u32,4,r4,5571004u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5571005u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5571006u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5571007u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5571011u);r4+=12;goto out;}
L5501c6:steps+=2;
r6=(16u+r4);
{u32 t=5613248u,p=r4-4;ST(u32,4,p,5571023u,5571018u);r4=p;pc=t;goto out;}
L5501cf:steps+=1;
r6=LD(u32,4,(20u+r4),5571023u);
L5501d3:steps+=4;
{u32 x=LD(u32,4,(24u+r7),5571027u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),5571031u);
r1=(12u+r6);
if(cf)goto L5501e4;
L5501df:steps+=2;
r0=LD(u32,4,(4u+r7),5571039u);
goto L5501e7;
L5501e4:steps+=1;
r0=(4u+r7);
L5501e7:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5571047u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5571048u);r4=p;}
r0=LD(u32,4,(20u+r1),5571049u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5571052u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5571053u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5571060u,5571055u);r4=p;pc=t;goto out;}
L5501f4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L550229;
L5501f8:steps+=8;
r1=LD(u32,4,(36u+r4),5571064u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5571068u);r4=p;}
r7=LD(u32,4,(36u+r4),5571069u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5571073u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5571078u);r4=p;}
r1=r3;
{u32 t=5579168u,p=r4-4;ST(u32,4,p,5571086u,5571081u);r4=p;pc=t;goto out;}
L55020e:steps+=12;
r1=LD(u32,4,(0u+r0),5571086u);
r2=LD(u32,4,(4u+r0),5571088u);
ST(u32,4,(0u+r5),r1,5571091u);
ST(u32,4,(4u+r5),r2,5571094u);
ST(u8,1,(8u+r5),1u,5571097u);
r0=r5;
{u32 x=LD(u32,4,r4,5571103u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5571104u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5571105u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5571106u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5571110u);r4+=12;goto out;}
L550224:steps+=1;
X->fpc=5571108u;X->fault=2;goto fault;
L550227:steps+=1;
{u32 x=LD(u8,1,(0u+r0),5571111u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5571111u);}
L550229:steps+=11;
r0=LD(u32,4,(16u+r4),5571113u);
{u32 x=LD(u32,4,r4,5571117u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,5571118u);
ST(u32,4,(0u+r5),r0,5571121u);
{u32 x=LD(u32,4,r4,5571124u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),0u,5571125u);
r0=r5;
{u32 x=LD(u32,4,r4,5571131u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5571132u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5571136u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f550250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5571152u:goto L550250;
case 5571171u:goto L550263;
case 5571181u:goto L55026d;
case 5571186u:goto L550272;
case 5571195u:goto L55027b;
case 5571204u:goto L550284;
case 5571209u:goto L550289;
case 5571212u:goto L55028c;
case 5571227u:goto L55029b;
case 5571231u:goto L55029f;
case 5571237u:goto L5502a5;
case 5571252u:goto L5502b4;
default:goto out_flags;}
L550250:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5571155u);r4=p;}
r5=LD(u32,4,(28u+r4),5571156u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5571160u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5571161u);r4=p;}
r7=r0;
r0=r3;
{u32 t=5591968u,p=r4-4;ST(u32,4,p,5571171u,5571166u);r4=p;pc=t;goto out;}
L550263:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(20u+r4),r6,5571175u);
if(!zf)goto L550272;
L55026d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5571186u,5571181u);r4=p;pc=t;goto out;}
L550272:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5571186u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,5571189u);
if(zf)goto L5502a5;
L55027b:steps+=3;
{u32 x=LD(u32,4,(36u+r6),5571195u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r6),5571199u);
if(cf)goto L550289;
L550284:steps+=2;
r6=LD(u32,4,(16u+r6),5571204u);
goto L55028c;
L550289:steps+=1;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L55028c:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5571212u);r4=p;}
r0=LD(u32,4,(20u+r7),5571213u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5571216u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5571217u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5571218u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5571227u,5571222u);r4=p;pc=t;goto out;}
L55029b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5502a5;
L55029f:steps+=2;
r0=(16u+r4);
goto L5502b4;
L5502a5:steps+=4;
r1=LD(u32,4,(4u+r3),5571237u);
ST(u32,4,(28u+r4),r1,5571240u);
ST(u32,4,(24u+r4),r3,5571244u);
r0=(24u+r4);
L5502b4:steps+=10;
r2=LD(u32,4,(0u+r0),5571252u);
r0=LD(u32,4,(4u+r0),5571254u);
{u32 x=LD(u32,4,r4,5571257u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5571258u);
{u32 x=LD(u32,4,r4,5571261u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,5571262u);
r0=r5;
{u32 x=LD(u32,4,r4,5571267u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5571271u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f550300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5571328u:goto L550300;
default:goto out_flags;}
L550300:steps+=1;
{pc=5580352u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f550310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5571344u:goto L550310;
default:goto out_flags;}
L550310:steps+=4;
r2=LD(u32,4,(4u+r1),5571344u);
ST(u32,4,(4u+r0),r2,5571347u);
ST(u32,4,(0u+r0),r1,5571350u);
{pc=LD(u32,4,r4,5571352u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f550320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5571360u:goto L550320;
case 5571397u:goto L550345;
case 5571408u:goto L550350;
case 5571413u:goto L550355;
case 5571416u:goto L550358;
case 5571431u:goto L550367;
case 5571444u:goto L550374;
case 5571448u:goto L550378;
case 5571451u:goto L55037b;
case 5571457u:goto L550381;
case 5571461u:goto L550385;
case 5571475u:goto L550393;
case 5571482u:goto L55039a;
case 5571499u:goto L5503ab;
case 5571526u:goto L5503c6;
case 5571535u:goto L5503cf;
case 5571539u:goto L5503d3;
case 5571551u:goto L5503df;
case 5571556u:goto L5503e4;
case 5571559u:goto L5503e7;
case 5571572u:goto L5503f4;
case 5571576u:goto L5503f8;
case 5571598u:goto L55040e;
case 5571625u:goto L550429;
default:goto out_flags;}
L550320:steps+=15;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(16u+r4),5571363u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5571367u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5571368u);r4=p;}
r5=LD(u32,4,(28u+r4),5571369u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5571373u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5571374u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r2),5571377u);
r6=LD(u32,4,(4u+r0),5571380u);
{u32 x=LD(u8,1,(45u+r6),5571383u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(36u+r4),((r0>>0)&255u),5571391u);
if(!zf)goto L550385;
L550345:steps+=4;
{u32 x=LD(u32,4,(36u+r6),5571397u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),5571401u);
r3=r6;
if(cf)goto L550355;
L550350:steps+=2;
r0=LD(u32,4,(16u+r6),5571408u);
goto L550358;
L550355:steps+=1;
r0=(16u+r6);
L550358:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5571416u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5571417u);r4=p;}
r0=LD(u32,4,(20u+r7),5571418u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5571421u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5571422u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5571431u,5571426u);r4=p;pc=t;goto out;}
L550367:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(36u+r4),((r0>>0)&255u),5571438u);
if(zf)goto L550378;
L550374:steps+=2;
r6=LD(u32,4,(0u+r6),5571444u);
goto L55037b;
L550378:steps+=1;
r6=LD(u32,4,(8u+r6),5571448u);
L55037b:steps+=2;
{u32 x=LD(u8,1,(45u+r6),5571451u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5571397u;goto out_flags;}goto L550345;}
L550381:steps+=1;
r2=LD(u32,4,(32u+r4),5571457u);
L550385:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r3;
ST(u32,4,(20u+r4),r6,5571465u);
ST(u32,4,(16u+r4),r2,5571469u);
if(zf)goto L5503d3;
L550393:steps+=3;
r1=LD(u32,4,(4u+r2),5571475u);
{u32 x=r3,y=(LD(u32,4,(0u+r1),5571478u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5503c6;
L55039a:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5571482u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5571483u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5571489u);r4=p;}
r1=r3;
r7=r2;
{u32 t=5579888u,p=r4-4;ST(u32,4,p,5571499u,5571494u);r4=p;pc=t;goto out;}
L5503ab:steps+=12;
r1=LD(u32,4,(0u+r0),5571499u);
r2=LD(u32,4,(4u+r0),5571501u);
ST(u32,4,(0u+r5),r1,5571504u);
ST(u32,4,(4u+r5),r2,5571507u);
ST(u8,1,(8u+r5),1u,5571510u);
r0=r5;
{u32 x=LD(u32,4,r4,5571516u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5571517u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5571518u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5571519u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5571523u);r4+=12;goto out;}
L5503c6:steps+=2;
r6=(16u+r4);
{u32 t=5612928u,p=r4-4;ST(u32,4,p,5571535u,5571530u);r4=p;pc=t;goto out;}
L5503cf:steps+=1;
r6=LD(u32,4,(20u+r4),5571535u);
L5503d3:steps+=4;
{u32 x=LD(u32,4,(24u+r7),5571539u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),5571543u);
r1=(12u+r6);
if(cf)goto L5503e4;
L5503df:steps+=2;
r0=LD(u32,4,(4u+r7),5571551u);
goto L5503e7;
L5503e4:steps+=1;
r0=(4u+r7);
L5503e7:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5571559u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5571560u);r4=p;}
r0=LD(u32,4,(20u+r1),5571561u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5571564u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5571565u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5571572u,5571567u);r4=p;pc=t;goto out;}
L5503f4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L550429;
L5503f8:steps+=8;
r1=LD(u32,4,(36u+r4),5571576u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5571580u);r4=p;}
r7=LD(u32,4,(36u+r4),5571581u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5571585u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5571590u);r4=p;}
r1=r3;
{u32 t=5579888u,p=r4-4;ST(u32,4,p,5571598u,5571593u);r4=p;pc=t;goto out;}
L55040e:steps+=12;
r1=LD(u32,4,(0u+r0),5571598u);
r2=LD(u32,4,(4u+r0),5571600u);
ST(u32,4,(0u+r5),r1,5571603u);
ST(u32,4,(4u+r5),r2,5571606u);
ST(u8,1,(8u+r5),1u,5571609u);
r0=r5;
{u32 x=LD(u32,4,r4,5571615u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5571616u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5571617u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5571618u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5571622u);r4+=12;goto out;}
L550429:steps+=11;
r0=LD(u32,4,(16u+r4),5571625u);
{u32 x=LD(u32,4,r4,5571629u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,5571630u);
ST(u32,4,(0u+r5),r0,5571633u);
{u32 x=LD(u32,4,r4,5571636u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),0u,5571637u);
r0=r5;
{u32 x=LD(u32,4,r4,5571643u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5571644u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5571648u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f550450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5571664u:goto L550450;
case 5571683u:goto L550463;
case 5571693u:goto L55046d;
case 5571698u:goto L550472;
case 5571707u:goto L55047b;
case 5571716u:goto L550484;
case 5571721u:goto L550489;
case 5571724u:goto L55048c;
case 5571739u:goto L55049b;
case 5571743u:goto L55049f;
case 5571749u:goto L5504a5;
case 5571764u:goto L5504b4;
default:goto out_flags;}
L550450:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5571667u);r4=p;}
r5=LD(u32,4,(28u+r4),5571668u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5571672u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5571673u);r4=p;}
r7=r0;
r0=r3;
{u32 t=5592784u,p=r4-4;ST(u32,4,p,5571683u,5571678u);r4=p;pc=t;goto out;}
L550463:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(20u+r4),r6,5571687u);
if(!zf)goto L550472;
L55046d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5571698u,5571693u);r4=p;pc=t;goto out;}
L550472:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5571698u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,5571701u);
if(zf)goto L5504a5;
L55047b:steps+=3;
{u32 x=LD(u32,4,(36u+r6),5571707u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r6),5571711u);
if(cf)goto L550489;
L550484:steps+=2;
r6=LD(u32,4,(16u+r6),5571716u);
goto L55048c;
L550489:steps+=1;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L55048c:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5571724u);r4=p;}
r0=LD(u32,4,(20u+r7),5571725u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5571728u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5571729u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5571730u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5571739u,5571734u);r4=p;pc=t;goto out;}
L55049b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5504a5;
L55049f:steps+=2;
r0=(16u+r4);
goto L5504b4;
L5504a5:steps+=4;
r1=LD(u32,4,(4u+r3),5571749u);
ST(u32,4,(28u+r4),r1,5571752u);
ST(u32,4,(24u+r4),r3,5571756u);
r0=(24u+r4);
L5504b4:steps+=10;
r2=LD(u32,4,(0u+r0),5571764u);
r0=LD(u32,4,(4u+r0),5571766u);
{u32 x=LD(u32,4,r4,5571769u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5571770u);
{u32 x=LD(u32,4,r4,5571773u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,5571774u);
r0=r5;
{u32 x=LD(u32,4,r4,5571779u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5571783u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f550500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5571840u:goto L550500;
default:goto out_flags;}
L550500:steps+=1;
{pc=5581072u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f550510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5571856u:goto L550510;
default:goto out_flags;}
L550510:steps+=4;
r2=LD(u32,4,(4u+r1),5571856u);
ST(u32,4,(4u+r0),r2,5571859u);
ST(u32,4,(0u+r0),r1,5571862u);
{pc=LD(u32,4,r4,5571864u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f550520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5571872u:goto L550520;
case 5571909u:goto L550545;
case 5571920u:goto L550550;
case 5571925u:goto L550555;
case 5571928u:goto L550558;
case 5571943u:goto L550567;
case 5571956u:goto L550574;
case 5571960u:goto L550578;
case 5571963u:goto L55057b;
case 5571969u:goto L550581;
case 5571973u:goto L550585;
case 5571987u:goto L550593;
case 5571994u:goto L55059a;
case 5572011u:goto L5505ab;
case 5572038u:goto L5505c6;
case 5572047u:goto L5505cf;
case 5572051u:goto L5505d3;
case 5572063u:goto L5505df;
case 5572068u:goto L5505e4;
case 5572071u:goto L5505e7;
case 5572084u:goto L5505f4;
case 5572088u:goto L5505f8;
case 5572110u:goto L55060e;
case 5572137u:goto L550629;
default:goto out_flags;}
L550520:steps+=15;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(16u+r4),5571875u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5571879u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5571880u);r4=p;}
r5=LD(u32,4,(28u+r4),5571881u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5571885u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5571886u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r2),5571889u);
r6=LD(u32,4,(4u+r0),5571892u);
{u32 x=LD(u8,1,(57u+r6),5571895u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(36u+r4),((r0>>0)&255u),5571903u);
if(!zf)goto L550585;
L550545:steps+=4;
{u32 x=LD(u32,4,(40u+r6),5571909u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(36u+r6),5571913u);
r3=r6;
if(cf)goto L550555;
L550550:steps+=2;
r0=LD(u32,4,(20u+r6),5571920u);
goto L550558;
L550555:steps+=1;
r0=(20u+r6);
L550558:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5571928u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5571929u);r4=p;}
r0=LD(u32,4,(20u+r7),5571930u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5571933u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5571934u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5571943u,5571938u);r4=p;pc=t;goto out;}
L550567:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(36u+r4),((r0>>0)&255u),5571950u);
if(zf)goto L550578;
L550574:steps+=2;
r6=LD(u32,4,(0u+r6),5571956u);
goto L55057b;
L550578:steps+=1;
r6=LD(u32,4,(8u+r6),5571960u);
L55057b:steps+=2;
{u32 x=LD(u8,1,(57u+r6),5571963u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5571909u;goto out_flags;}goto L550545;}
L550581:steps+=1;
r2=LD(u32,4,(32u+r4),5571969u);
L550585:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r3;
ST(u32,4,(20u+r4),r6,5571977u);
ST(u32,4,(16u+r4),r2,5571981u);
if(zf)goto L5505d3;
L550593:steps+=3;
r1=LD(u32,4,(4u+r2),5571987u);
{u32 x=r3,y=(LD(u32,4,(0u+r1),5571990u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5505c6;
L55059a:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5571994u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5571995u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5572001u);r4=p;}
r1=r3;
r7=r2;
{u32 t=5580608u,p=r4-4;ST(u32,4,p,5572011u,5572006u);r4=p;pc=t;goto out;}
L5505ab:steps+=12;
r1=LD(u32,4,(0u+r0),5572011u);
r2=LD(u32,4,(4u+r0),5572013u);
ST(u32,4,(0u+r5),r1,5572016u);
ST(u32,4,(4u+r5),r2,5572019u);
ST(u8,1,(8u+r5),1u,5572022u);
r0=r5;
{u32 x=LD(u32,4,r4,5572028u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5572029u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5572030u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5572031u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5572035u);r4+=12;goto out;}
L5505c6:steps+=2;
r6=(16u+r4);
{u32 t=5613088u,p=r4-4;ST(u32,4,p,5572047u,5572042u);r4=p;pc=t;goto out;}
L5505cf:steps+=1;
r6=LD(u32,4,(20u+r4),5572047u);
L5505d3:steps+=4;
{u32 x=LD(u32,4,(24u+r7),5572051u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),5572055u);
r1=(16u+r6);
if(cf)goto L5505e4;
L5505df:steps+=2;
r0=LD(u32,4,(4u+r7),5572063u);
goto L5505e7;
L5505e4:steps+=1;
r0=(4u+r7);
L5505e7:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5572071u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5572072u);r4=p;}
r0=LD(u32,4,(20u+r1),5572073u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5572076u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5572077u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5572084u,5572079u);r4=p;pc=t;goto out;}
L5505f4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L550629;
L5505f8:steps+=8;
r1=LD(u32,4,(36u+r4),5572088u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5572092u);r4=p;}
r7=LD(u32,4,(36u+r4),5572093u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5572097u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5572102u);r4=p;}
r1=r3;
{u32 t=5580608u,p=r4-4;ST(u32,4,p,5572110u,5572105u);r4=p;pc=t;goto out;}
L55060e:steps+=12;
r1=LD(u32,4,(0u+r0),5572110u);
r2=LD(u32,4,(4u+r0),5572112u);
ST(u32,4,(0u+r5),r1,5572115u);
ST(u32,4,(4u+r5),r2,5572118u);
ST(u8,1,(8u+r5),1u,5572121u);
r0=r5;
{u32 x=LD(u32,4,r4,5572127u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5572128u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5572129u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5572130u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5572134u);r4+=12;goto out;}
L550629:steps+=11;
r0=LD(u32,4,(16u+r4),5572137u);
{u32 x=LD(u32,4,r4,5572141u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,5572142u);
ST(u32,4,(0u+r5),r0,5572145u);
{u32 x=LD(u32,4,r4,5572148u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),0u,5572149u);
r0=r5;
{u32 x=LD(u32,4,r4,5572155u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5572156u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5572160u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f550650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5572176u:goto L550650;
case 5572195u:goto L550663;
case 5572205u:goto L55066d;
case 5572210u:goto L550672;
case 5572219u:goto L55067b;
case 5572228u:goto L550684;
case 5572233u:goto L550689;
case 5572236u:goto L55068c;
case 5572251u:goto L55069b;
case 5572255u:goto L55069f;
case 5572261u:goto L5506a5;
case 5572276u:goto L5506b4;
default:goto out_flags;}
L550650:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5572179u);r4=p;}
r5=LD(u32,4,(24u+r4),5572180u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5572184u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5572185u);r4=p;}
r7=r0;
r0=r3;
{u32 t=5593632u,p=r4-4;ST(u32,4,p,5572195u,5572190u);r4=p;pc=t;goto out;}
L550663:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(16u+r4),r6,5572199u);
if(!zf)goto L550672;
L55066d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5572210u,5572205u);r4=p;pc=t;goto out;}
L550672:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5572210u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r3,5572213u);
if(zf)goto L5506a5;
L55067b:steps+=3;
{u32 x=LD(u32,4,(40u+r6),5572219u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(36u+r6),5572223u);
if(cf)goto L550689;
L550684:steps+=2;
r6=LD(u32,4,(20u+r6),5572228u);
goto L55068c;
L550689:steps+=1;
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L55068c:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5572236u);r4=p;}
r0=LD(u32,4,(20u+r7),5572237u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5572240u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5572241u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5572242u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5572251u,5572246u);r4=p;pc=t;goto out;}
L55069b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5506a5;
L55069f:steps+=2;
r0=(12u+r4);
goto L5506b4;
L5506a5:steps+=4;
r1=LD(u32,4,(4u+r3),5572261u);
ST(u32,4,(24u+r4),r1,5572264u);
ST(u32,4,(20u+r4),r3,5572268u);
r0=(20u+r4);
L5506b4:steps+=10;
r2=LD(u32,4,(0u+r0),5572276u);
r0=LD(u32,4,(4u+r0),5572278u);
{u32 x=LD(u32,4,r4,5572281u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5572282u);
{u32 x=LD(u32,4,r4,5572285u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,5572286u);
r0=r5;
{u32 x=LD(u32,4,r4,5572291u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5572295u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f550700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5572352u:goto L550700;
default:goto out_flags;}
L550700:steps+=1;
{pc=5581264u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f550710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5572368u:goto L550710;
default:goto out_flags;}
L550710:steps+=4;
r2=LD(u32,4,(4u+r1),5572368u);
ST(u32,4,(4u+r0),r2,5572371u);
ST(u32,4,(0u+r0),r1,5572374u);
{pc=LD(u32,4,r4,5572376u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f550720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5572384u:goto L550720;
case 5572403u:goto L550733;
case 5572413u:goto L55073d;
case 5572418u:goto L550742;
case 5572427u:goto L55074b;
case 5572436u:goto L550754;
case 5572441u:goto L550759;
case 5572444u:goto L55075c;
case 5572459u:goto L55076b;
case 5572463u:goto L55076f;
case 5572469u:goto L550775;
case 5572484u:goto L550784;
default:goto out_flags;}
L550720:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5572387u);r4=p;}
r5=LD(u32,4,(24u+r4),5572388u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5572392u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5572393u);r4=p;}
r7=r0;
r0=r3;
{u32 t=5594496u,p=r4-4;ST(u32,4,p,5572403u,5572398u);r4=p;pc=t;goto out;}
L550733:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(16u+r4),r6,5572407u);
if(!zf)goto L550742;
L55073d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5572418u,5572413u);r4=p;pc=t;goto out;}
L550742:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5572418u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r3,5572421u);
if(zf)goto L550775;
L55074b:steps+=3;
{u32 x=LD(u32,4,(36u+r6),5572427u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r6),5572431u);
if(cf)goto L550759;
L550754:steps+=2;
r6=LD(u32,4,(16u+r6),5572436u);
goto L55075c;
L550759:steps+=1;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L55075c:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5572444u);r4=p;}
r0=LD(u32,4,(20u+r7),5572445u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5572448u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5572449u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5572450u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5572459u,5572454u);r4=p;pc=t;goto out;}
L55076b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L550775;
L55076f:steps+=2;
r0=(12u+r4);
goto L550784;
L550775:steps+=4;
r1=LD(u32,4,(4u+r3),5572469u);
ST(u32,4,(24u+r4),r1,5572472u);
ST(u32,4,(20u+r4),r3,5572476u);
r0=(20u+r4);
L550784:steps+=10;
r2=LD(u32,4,(0u+r0),5572484u);
r0=LD(u32,4,(4u+r0),5572486u);
{u32 x=LD(u32,4,r4,5572489u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5572490u);
{u32 x=LD(u32,4,r4,5572493u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,5572494u);
r0=r5;
{u32 x=LD(u32,4,r4,5572499u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5572503u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5507a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5572512u:goto L5507a0;
case 5572538u:goto L5507ba;
case 5572548u:goto L5507c4;
case 5572553u:goto L5507c9;
case 5572618u:goto L55080a;
case 5572623u:goto L55080f;
default:goto out_flags;}
L5507a0:steps+=6;
r2=LD(u32,4,(0u+r1),5572512u);
r1=LD(u32,4,(4u+r4),5572514u);
ST(u32,4,(0u+r0),r2,5572518u);
r2=LD(u32,4,(0u+r1),5572520u);
ST(u32,4,(4u+r0),r2,5572522u);
{pc=LD(u32,4,r4,5572525u);r4+=8;goto out;}
L5507ba:steps+=4;
r0=LD(u32,4,(0u+r6),5572538u);
r1=LD(u32,4,(4u+r6),5572540u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5572543u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5507c9;
L5507c4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5572553u,5572548u);r4=p;pc=t;goto out;}
L5507c9:steps+=3;
r0=LD(u32,4,(4u+r6),5572553u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5572559u);r4+=4;goto out;}
L55080a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5572623u,5572618u);r4=p;pc=t;goto out;}
L55080f:steps+=6;
r0=LD(u32,4,(4u+r7),5572623u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5572628u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5572636u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f550880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5572736u:goto L550880;
case 5572752u:goto L550890;
case 5572766u:goto L55089e;
case 5572774u:goto L5508a6;
case 5572779u:goto L5508ab;
case 5572787u:goto L5508b3;
case 5572794u:goto L5508ba;
case 5572835u:goto L5508e3;
case 5572840u:goto L5508e8;
case 5572844u:goto L5508ec;
case 5572849u:goto L5508f1;
case 5572854u:goto L5508f6;
case 5572859u:goto L5508fb;
default:goto out_flags;}
L550880:steps+=7;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5572739u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5572740u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5572741u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5572742u);r4=p;}
r0=(16u+r4);
{u32 t=5582080u,p=r4-4;ST(u32,4,p,5572752u,5572747u);r4=p;pc=t;goto out;}
L550890:steps+=4;
r6=LD(u32,4,(12u+r4),5572752u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(8765648u),5572758u);
if(zf)goto L5508a6;
L55089e:steps+=2;
{u32 x=r6,y=(8765644u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5508ab;
L5508a6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5572779u,5572774u);r4=p;pc=t;goto out;}
L5508ab:steps+=3;
r7=LD(u32,4,(16u+r4),5572779u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5508ba;
L5508b3:steps+=3;
r0=LD(u32,4,(0u+r3),5572787u);
{u32 x=r0,y=(LD(u32,4,(12u+r7),5572789u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5508e8;
L5508ba:steps+=14;
r1=LD(u32,4,(0u+r3),5572794u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5572798u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5572799u);r4=p;}
r2=(28u+r4);
ST(u32,4,(32u+r4),r0,5572804u);
ST(u32,4,(36u+r4),r0,5572808u);
ST(u32,4,(40u+r4),r0,5572812u);
ST(u32,4,(44u+r4),r0,5572816u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5572820u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5572825u);r4=p;}
ST(u32,4,(36u+r4),r1,5572826u);
{u32 t=5581616u,p=r4-4;ST(u32,4,p,5572835u,5572830u);r4=p;pc=t;goto out;}
L5508e3:steps+=2;
r6=LD(u32,4,(0u+r0),5572835u);
r7=LD(u32,4,(4u+r0),5572837u);
L5508e8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5508f1;
L5508ec:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5572849u,5572844u);r4=p;pc=t;goto out;}
L5508f1:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5572849u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5508fb;
L5508f6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5572859u,5572854u);r4=p;pc=t;goto out;}
L5508fb:steps+=6;
r0=(16u+r7);
{u32 x=LD(u32,4,r4,5572862u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5572863u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5572864u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5572868u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f550910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5572880u:goto L550910;
default:goto out_flags;}
L550910:steps+=1;
{pc=5582144u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f550920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5572896u:goto L550920;
default:goto out_flags;}
L550920:steps+=4;
r1=LD(u32,4,(8765648u),5572896u);
ST(u32,4,(4u+r0),r1,5572902u);
ST(u32,4,(0u+r0),8765644u,5572905u);
{pc=LD(u32,4,r4,5572911u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f550930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5572912u:goto L550930;
case 5572926u:goto L55093e;
case 5572940u:goto L55094c;
case 5572947u:goto L550953;
case 5572952u:goto L550958;
case 5572960u:goto L550960;
case 5572967u:goto L550967;
case 5572988u:goto L55097c;
case 5573050u:goto L5509ba;
case 5573060u:goto L5509c4;
case 5573065u:goto L5509c9;
default:goto out_flags;}
L550930:steps+=5;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5572915u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5572916u);r4=p;}
r0=(12u+r4);
{u32 t=5582080u,p=r4-4;ST(u32,4,p,5572926u,5572921u);r4=p;pc=t;goto out;}
L55093e:steps+=4;
r0=LD(u32,4,(8u+r4),5572926u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(8765648u),5572932u);
if(zf)goto L550953;
L55094c:steps+=2;
{u32 x=r0,y=(8765644u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L550958;
L550953:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5572952u,5572947u);r4=p;pc=t;goto out;}
L550958:steps+=3;
r0=LD(u32,4,(12u+r4),5572952u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L55097c;
L550960:steps+=3;
r1=LD(u32,4,(0u+r7),5572960u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),5572962u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55097c;
L550967:steps+=9;
r0=(8u+r4);
r1=LD(u32,4,(0u+r0),5572971u);
r2=LD(u32,4,(4u+r0),5572973u);
ST(u32,4,(0u+r3),r1,5572976u);
ST(u32,4,(4u+r3),r2,5572978u);
r0=r3;
{u32 x=LD(u32,4,r4,5572983u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5572987u);r4+=4;goto out;}
L55097c:steps+=12;
r2=LD(u32,4,(8765648u),5572988u);
r0=(16u+r4);
ST(u32,4,(20u+r4),r2,5572998u);
ST(u32,4,(16u+r4),8765644u,5573002u);
r1=LD(u32,4,(0u+r0),5573010u);
r2=LD(u32,4,(4u+r0),5573012u);
ST(u32,4,(0u+r3),r1,5573015u);
ST(u32,4,(4u+r3),r2,5573017u);
r0=r3;
{u32 x=LD(u32,4,r4,5573022u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5573026u);r4+=4;goto out;}
L5509ba:steps+=4;
r0=LD(u32,4,(0u+r6),5573050u);
r1=LD(u32,4,(4u+r6),5573052u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5573055u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5509c9;
L5509c4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5573065u,5573060u);r4=p;pc=t;goto out;}
L5509c9:steps+=3;
r0=LD(u32,4,(4u+r6),5573065u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5573071u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5509d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5573072u:goto L5509d0;
case 5573078u:goto L5509d6;
case 5573082u:goto L5509da;
case 5573087u:goto L5509df;
case 5573114u:goto L5509fa;
case 5573119u:goto L5509ff;
default:goto out_flags;}
L5509d0:steps+=3;
r0=LD(u32,4,(0u+r7),5573072u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5509da;
L5509d6:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),5573078u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5509df;
L5509da:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5573087u,5573082u);r4=p;pc=t;goto out;}
L5509df:steps+=6;
r0=LD(u32,4,(4u+r7),5573087u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5573092u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5573100u);r4+=4;goto out;}
L5509fa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5573119u,5573114u);r4=p;pc=t;goto out;}
L5509ff:steps+=6;
r0=LD(u32,4,(4u+r7),5573119u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5573124u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5573132u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f550a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5573136u:goto L550a10;
case 5573226u:goto L550a6a;
case 5573236u:goto L550a74;
case 5573241u:goto L550a79;
case 5573258u:goto L550a8a;
case 5573268u:goto L550a94;
case 5573273u:goto L550a99;
case 5573306u:goto L550aba;
case 5573311u:goto L550abf;
default:goto out_flags;}
L550a10:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r0),15u,5573138u);
ST(u32,4,(20u+r0),r1,5573145u);
ST(u8,1,(4u+r0),((r1>>0)&255u),5573148u);
ST(u32,4,(28u+r0),r1,5573151u);
{pc=LD(u32,4,r4,5573154u);r4+=4;goto out;}
L550a6a:steps+=4;
r0=LD(u32,4,(0u+r6),5573226u);
r1=LD(u32,4,(4u+r6),5573228u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5573231u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L550a79;
L550a74:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5573241u,5573236u);r4=p;pc=t;goto out;}
L550a79:steps+=3;
r0=LD(u32,4,(4u+r6),5573241u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5573247u);r4+=4;goto out;}
L550a8a:steps+=4;
r0=LD(u32,4,(0u+r6),5573258u);
r1=LD(u32,4,(4u+r6),5573260u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5573263u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L550a99;
L550a94:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5573273u,5573268u);r4=p;pc=t;goto out;}
L550a99:steps+=5;
r2=LD(u32,4,(4u+r6),5573273u);
r0=LD(u32,4,(0u+r2),5573276u);
ST(u32,4,(4u+r6),r0,5573278u);
r0=r6;
{pc=LD(u32,4,r4,5573283u);r4+=4;goto out;}
L550aba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5573311u,5573306u);r4=p;pc=t;goto out;}
L550abf:steps+=6;
r0=LD(u32,4,(4u+r7),5573311u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5573316u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5573324u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f550ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5573328u:goto L550ad0;
case 5573333u:goto L550ad5;
case 5573338u:goto L550ada;
case 5573348u:goto L550ae4;
case 5573353u:goto L550ae9;
default:goto out_flags;}
L550ad0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5573328u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L550ada;
L550ad5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5573338u,5573333u);r4=p;pc=t;goto out;}
L550ada:steps+=4;
r0=LD(u32,4,(0u+r6),5573338u);
r1=LD(u32,4,(4u+r6),5573340u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5573343u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L550ae9;
L550ae4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5573353u,5573348u);r4=p;pc=t;goto out;}
L550ae9:steps+=3;
r0=LD(u32,4,(4u+r6),5573353u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5573359u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f550af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5573360u:goto L550af0;
case 5573386u:goto L550b0a;
case 5573391u:goto L550b0f;
default:goto out_flags;}
L550af0:steps+=6;
r2=LD(u32,4,(0u+r1),5573360u);
r1=LD(u32,4,(4u+r4),5573362u);
ST(u32,4,(0u+r0),r2,5573366u);
r2=LD(u32,4,(0u+r1),5573368u);
ST(u32,4,(4u+r0),r2,5573370u);
{pc=LD(u32,4,r4,5573373u);r4+=8;goto out;}
L550b0a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5573391u,5573386u);r4=p;pc=t;goto out;}
L550b0f:steps+=6;
r0=LD(u32,4,(4u+r7),5573391u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5573396u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5573404u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f550b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5573456u:goto L550b50;
case 5573469u:goto L550b5d;
default:goto out_flags;}
L550b50:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5573459u);r4=p;}
r6=(8u+r4);
{u32 t=5582928u,p=r4-4;ST(u32,4,p,5573469u,5573464u);r4=p;pc=t;goto out;}
L550b5d:steps+=8;
r1=LD(u32,4,(0u+r0),5573469u);
r2=LD(u32,4,(4u+r0),5573471u);
ST(u32,4,(0u+r7),r1,5573474u);
ST(u32,4,(4u+r7),r2,5573476u);
r0=r7;
{u32 x=LD(u32,4,r4,5573481u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5573485u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f550bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5573552u:goto L550bb0;
default:goto out_flags;}
L550bb0:steps+=5;
r2=LD(u32,4,(4u+r1),5573552u);
r2=LD(u32,4,(0u+r2),5573555u);
ST(u32,4,(4u+r0),r2,5573557u);
ST(u32,4,(0u+r0),r1,5573560u);
{pc=LD(u32,4,r4,5573562u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f550bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5573568u:goto L550bc0;
default:goto out_flags;}
L550bc0:steps+=4;
r2=LD(u32,4,(4u+r1),5573568u);
ST(u32,4,(4u+r0),r2,5573571u);
ST(u32,4,(0u+r0),r1,5573574u);
{pc=LD(u32,4,r4,5573576u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f550bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5573584u:goto L550bd0;
case 5573610u:goto L550bea;
case 5573620u:goto L550bf4;
case 5573625u:goto L550bf9;
case 5573674u:goto L550c2a;
case 5573679u:goto L550c2f;
case 5573706u:goto L550c4a;
case 5573716u:goto L550c54;
case 5573721u:goto L550c59;
case 5573738u:goto L550c6a;
case 5573748u:goto L550c74;
case 5573753u:goto L550c79;
case 5573786u:goto L550c9a;
case 5573791u:goto L550c9f;
default:goto out_flags;}
L550bd0:steps+=6;
r2=LD(u32,4,(0u+r1),5573584u);
r1=LD(u32,4,(4u+r4),5573586u);
ST(u32,4,(0u+r0),r2,5573590u);
r2=LD(u32,4,(0u+r1),5573592u);
ST(u32,4,(4u+r0),r2,5573594u);
{pc=LD(u32,4,r4,5573597u);r4+=8;goto out;}
L550bea:steps+=4;
r0=LD(u32,4,(0u+r6),5573610u);
r1=LD(u32,4,(4u+r6),5573612u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5573615u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L550bf9;
L550bf4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5573625u,5573620u);r4=p;pc=t;goto out;}
L550bf9:steps+=3;
r0=LD(u32,4,(4u+r6),5573625u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5573631u);r4+=4;goto out;}
L550c2a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5573679u,5573674u);r4=p;pc=t;goto out;}
L550c2f:steps+=6;
r0=LD(u32,4,(4u+r7),5573679u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5573684u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5573692u);r4+=4;goto out;}
L550c4a:steps+=4;
r0=LD(u32,4,(0u+r6),5573706u);
r1=LD(u32,4,(4u+r6),5573708u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5573711u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L550c59;
L550c54:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5573721u,5573716u);r4=p;pc=t;goto out;}
L550c59:steps+=3;
r0=LD(u32,4,(4u+r6),5573721u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5573727u);r4+=4;goto out;}
L550c6a:steps+=4;
r0=LD(u32,4,(0u+r6),5573738u);
r1=LD(u32,4,(4u+r6),5573740u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5573743u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L550c79;
L550c74:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5573753u,5573748u);r4=p;pc=t;goto out;}
L550c79:steps+=5;
r2=LD(u32,4,(4u+r6),5573753u);
r0=LD(u32,4,(0u+r2),5573756u);
ST(u32,4,(4u+r6),r0,5573758u);
r0=r6;
{pc=LD(u32,4,r4,5573763u);r4+=4;goto out;}
L550c9a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5573791u,5573786u);r4=p;pc=t;goto out;}
L550c9f:steps+=6;
r0=LD(u32,4,(4u+r7),5573791u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5573796u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5573804u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f550ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5573856u:goto L550ce0;
case 5573876u:goto L550cf4;
case 5573878u:goto L550cf6;
case 5573883u:goto L550cfb;
case 5573888u:goto L550d00;
case 5573892u:goto L550d04;
case 5573898u:goto L550d0a;
case 5573907u:goto L550d13;
case 5573914u:goto L550d1a;
case 5573949u:goto L550d3d;
case 5573954u:goto L550d42;
case 5573958u:goto L550d46;
case 5573963u:goto L550d4b;
case 5573968u:goto L550d50;
case 5573973u:goto L550d55;
case 5574058u:goto L550daa;
case 5574068u:goto L550db4;
case 5574073u:goto L550db9;
case 5574090u:goto L550dca;
case 5574100u:goto L550dd4;
case 5574105u:goto L550dd9;
case 5574138u:goto L550dfa;
case 5574143u:goto L550dff;
case 5574170u:goto L550e1a;
case 5574180u:goto L550e24;
case 5574185u:goto L550e29;
case 5574202u:goto L550e3a;
case 5574207u:goto L550e3f;
case 5574282u:goto L550e8a;
case 5574292u:goto L550e94;
case 5574297u:goto L550e99;
case 5574314u:goto L550eaa;
case 5574319u:goto L550eaf;
case 5574394u:goto L550efa;
case 5574404u:goto L550f04;
case 5574409u:goto L550f09;
case 5574426u:goto L550f1a;
case 5574431u:goto L550f1f;
default:goto out_flags;}
L550ce0:steps+=9;
r2=LD(u32,4,(4u+r0),5573856u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5573862u);r4=p;}
r3=r1;
r1=LD(u32,4,(4u+r2),5573865u);
{u32 x=LD(u8,1,(25u+r1),5573868u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5573872u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5573873u);r4=p;}
if(!zf)goto L550d0a;
L550cf4:steps+=1;
r6=LD(u32,4,(0u+r3),5573876u);
L550cf6:steps+=2;
{u32 x=LD(u32,4,(12u+r1),5573878u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L550d00;
L550cfb:steps+=2;
r1=LD(u32,4,(8u+r1),5573883u);
goto L550d04;
L550d00:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),5573890u);
L550d04:steps+=2;
{u32 x=LD(u8,1,(25u+r1),5573892u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5573878u;goto out_flags;}goto L550cf6;}
L550d0a:steps+=4;
{u32 x=r2,y=(LD(u32,4,(4u+r0),5573898u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r2;
r6=r0;
if(zf)goto L550d1a;
L550d13:steps+=3;
r1=LD(u32,4,(0u+r3),5573907u);
{u32 x=r1,y=(LD(u32,4,(12u+r2),5573909u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L550d42;
L550d1a:steps+=13;
r3=LD(u32,4,(0u+r3),5573914u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5573918u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r2,5573921u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5573925u);r4=p;}
r2=(28u+r4);
ST(u32,4,(32u+r4),r1,5573930u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5573934u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5573939u);r4=p;}
ST(u32,4,(36u+r4),r3,5573940u);
{u32 t=5583520u,p=r4-4;ST(u32,4,p,5573949u,5573944u);r4=p;pc=t;goto out;}
L550d3d:steps+=2;
r6=LD(u32,4,(0u+r0),5573949u);
r7=LD(u32,4,(4u+r0),5573951u);
L550d42:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L550d4b;
L550d46:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5573963u,5573958u);r4=p;pc=t;goto out;}
L550d4b:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5573963u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L550d55;
L550d50:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5573973u,5573968u);r4=p;pc=t;goto out;}
L550d55:steps+=6;
r0=(16u+r7);
{u32 x=LD(u32,4,r4,5573976u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5573977u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5573978u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5573982u);r4+=4;goto out;}
L550daa:steps+=4;
r0=LD(u32,4,(0u+r6),5574058u);
r1=LD(u32,4,(4u+r6),5574060u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5574063u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L550db9;
L550db4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5574073u,5574068u);r4=p;pc=t;goto out;}
L550db9:steps+=3;
r0=LD(u32,4,(4u+r6),5574073u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5574079u);r4+=4;goto out;}
L550dca:steps+=4;
r0=LD(u32,4,(0u+r6),5574090u);
r1=LD(u32,4,(4u+r6),5574092u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5574095u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L550dd9;
L550dd4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5574105u,5574100u);r4=p;pc=t;goto out;}
L550dd9:steps+=5;
r2=LD(u32,4,(4u+r6),5574105u);
r0=LD(u32,4,(0u+r2),5574108u);
ST(u32,4,(4u+r6),r0,5574110u);
r0=r6;
{pc=LD(u32,4,r4,5574115u);r4+=4;goto out;}
L550dfa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5574143u,5574138u);r4=p;pc=t;goto out;}
L550dff:steps+=6;
r0=LD(u32,4,(4u+r7),5574143u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5574148u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5574156u);r4+=4;goto out;}
L550e1a:steps+=4;
r0=LD(u32,4,(0u+r6),5574170u);
r1=LD(u32,4,(4u+r6),5574172u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5574175u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L550e29;
L550e24:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5574185u,5574180u);r4=p;pc=t;goto out;}
L550e29:steps+=3;
r0=LD(u32,4,(4u+r6),5574185u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5574191u);r4+=4;goto out;}
L550e3a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5574207u,5574202u);r4=p;pc=t;goto out;}
L550e3f:steps+=6;
r0=LD(u32,4,(4u+r7),5574207u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5574212u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5574220u);r4+=4;goto out;}
L550e8a:steps+=4;
r0=LD(u32,4,(0u+r6),5574282u);
r1=LD(u32,4,(4u+r6),5574284u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5574287u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L550e99;
L550e94:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5574297u,5574292u);r4=p;pc=t;goto out;}
L550e99:steps+=3;
r0=LD(u32,4,(4u+r6),5574297u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5574303u);r4+=4;goto out;}
L550eaa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5574319u,5574314u);r4=p;pc=t;goto out;}
L550eaf:steps+=6;
r0=LD(u32,4,(4u+r7),5574319u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5574324u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5574332u);r4+=4;goto out;}
L550efa:steps+=4;
r0=LD(u32,4,(0u+r6),5574394u);
r1=LD(u32,4,(4u+r6),5574396u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5574399u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L550f09;
L550f04:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5574409u,5574404u);r4=p;pc=t;goto out;}
L550f09:steps+=3;
r0=LD(u32,4,(4u+r6),5574409u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5574415u);r4+=4;goto out;}
L550f1a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5574431u,5574426u);r4=p;pc=t;goto out;}
L550f1f:steps+=6;
r0=LD(u32,4,(4u+r7),5574431u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5574436u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5574444u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f550f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5574448u:goto L550f30;
case 5574516u:goto L550f74;
case 5574550u:goto L550f96;
case 5574586u:goto L550fba;
case 5574596u:goto L550fc4;
case 5574601u:goto L550fc9;
case 5574618u:goto L550fda;
case 5574623u:goto L550fdf;
default:goto out_flags;}
L550f30:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5574448u);r4=p;}
{u32 x=7794792u,p=r4-4;ST(u32,4,p,x,5574450u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5574455u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5574461u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5574462u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5574463u);r4=p;}
r0=LD(u32,4,(8474856u),5574464u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5574471u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5574476u);
r6=LD(u32,4,(28u+r4),5574482u);
r0=LD(u32,4,(32u+r4),5574486u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5574492u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5574494u);r4=p;}
ST(u32,4,(24u+r6),15u,5574495u);
ST(u32,4,(20u+r6),r3,5574502u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5574505u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),5574508u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5574516u,5574511u);r4=p;pc=t;goto out;}
L550f74:steps+=10;
r2=LD(u32,4,(36u+r4),5574516u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5574520u);r4=p;}
r1=(28u+r6);
ST(u32,4,(24u+r4),r3,5574525u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5574529u);r4=p;}
ST(u32,4,(24u+r1),7u,5574530u);
ST(u32,4,(20u+r1),r3,5574537u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5574540u);r4=p;}
ST(u16,2,(4u+r1),((r3>>0)&65535u),5574541u);
{u32 t=5342096u,p=r4-4;ST(u32,4,p,5574550u,5574545u);r4=p;pc=t;goto out;}
L550f96:steps+=8;
r0=r6;
r1=LD(u32,4,(12u+r4),5574552u);
ST(u32,4,(0u+X->fs),r1,5574556u);
{u32 x=LD(u32,4,r4,5574563u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5574564u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5574565u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5574569u);r4+=16;goto out;}
L550fba:steps+=4;
r0=LD(u32,4,(0u+r6),5574586u);
r1=LD(u32,4,(4u+r6),5574588u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5574591u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L550fc9;
L550fc4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5574601u,5574596u);r4=p;pc=t;goto out;}
L550fc9:steps+=3;
r0=LD(u32,4,(4u+r6),5574601u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5574607u);r4+=4;goto out;}
L550fda:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5574623u,5574618u);r4=p;pc=t;goto out;}
L550fdf:steps+=6;
r0=LD(u32,4,(4u+r7),5574623u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5574628u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5574636u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f550ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5574640u:goto L550ff0;
case 5574645u:goto L550ff5;
default:goto out_flags;}
L550ff0:steps+=1;
{u32 t=5614192u,p=r4-4;ST(u32,4,p,5574645u,5574640u);r4=p;pc=t;goto out;}
L550ff5:steps+=11;
ST(u32,4,(4u+r6),r0,5574645u);
ST(u8,1,(17u+r0),1u,5574648u);
r0=LD(u32,4,(4u+r6),5574652u);
ST(u32,4,(4u+r0),r0,5574655u);
r0=LD(u32,4,(4u+r6),5574658u);
ST(u32,4,(0u+r0),r0,5574661u);
r0=LD(u32,4,(4u+r6),5574663u);
ST(u32,4,(8u+r0),r0,5574666u);
ST(u32,4,(8u+r6),0u,5574669u);
r0=r6;
{pc=LD(u32,4,r4,5574678u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5574752u:goto L551060;
default:goto out_flags;}
L551060:steps+=5;
r2=LD(u32,4,(4u+r1),5574752u);
r2=LD(u32,4,(0u+r2),5574755u);
ST(u32,4,(4u+r0),r2,5574757u);
ST(u32,4,(0u+r0),r1,5574760u);
{pc=LD(u32,4,r4,5574762u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5574768u:goto L551070;
default:goto out_flags;}
L551070:steps+=4;
r2=LD(u32,4,(4u+r1),5574768u);
ST(u32,4,(4u+r0),r2,5574771u);
ST(u32,4,(0u+r0),r1,5574774u);
{pc=LD(u32,4,r4,5574776u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5574784u:goto L551080;
default:goto out_flags;}
L551080:steps+=2;
r0=LD(u32,4,(8u+r0),5574784u);
{pc=LD(u32,4,r4,5574787u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5510a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5574816u:goto L5510a0;
case 5574848u:goto L5510c0;
case 5574850u:goto L5510c2;
case 5574866u:goto L5510d2;
case 5574870u:goto L5510d6;
case 5574873u:goto L5510d9;
case 5574879u:goto L5510df;
case 5574893u:goto L5510ed;
case 5574900u:goto L5510f4;
case 5574917u:goto L551105;
case 5574943u:goto L55111f;
case 5574952u:goto L551128;
case 5574960u:goto L551130;
case 5574967u:goto L551137;
case 5574987u:goto L55114b;
case 5575013u:goto L551165;
case 5575050u:goto L55118a;
case 5575060u:goto L551194;
case 5575065u:goto L551199;
default:goto out_flags;}
L5510a0:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5574819u);r4=p;}
r5=LD(u32,4,(24u+r4),5574820u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5574824u);r4=p;}
r6=LD(u32,4,(32u+r4),5574825u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5574829u);r4=p;}
r7=LD(u32,4,(4u+r3),5574830u);
r0=LD(u32,4,(4u+r7),5574833u);
{u32 x=LD(u8,1,(17u+r0),5574836u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),5574842u);
if(!zf)goto L5510df;
L5510c0:steps+=1;
r2=LD(u32,4,(0u+r6),5574848u);
L5510c2:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),5574850u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),5574860u);
if(zf)goto L5510d6;
L5510d2:steps+=2;
r0=LD(u32,4,(0u+r0),5574866u);
goto L5510d9;
L5510d6:steps+=1;
r0=LD(u32,4,(8u+r0),5574870u);
L5510d9:steps+=2;
{u32 x=LD(u8,1,(17u+r0),5574873u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5574850u;goto out_flags;}goto L5510c2;}
L5510df:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,5574883u);
ST(u32,4,(16u+r4),r3,5574887u);
if(zf)goto L551130;
L5510ed:steps+=3;
r0=LD(u32,4,(4u+r3),5574893u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),5574896u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55111f;
L5510f4:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5574900u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5574901u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5574907u);r4=p;}
r1=r7;
r7=r3;
{u32 t=5585040u,p=r4-4;ST(u32,4,p,5574917u,5574912u);r4=p;pc=t;goto out;}
L551105:steps+=11;
r2=LD(u32,4,(0u+r0),5574917u);
r0=LD(u32,4,(4u+r0),5574919u);
ST(u32,4,(4u+r5),r0,5574922u);
ST(u32,4,(0u+r5),r2,5574925u);
ST(u8,1,(8u+r5),1u,5574928u);
r0=r5;
{u32 x=LD(u32,4,r4,5574934u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5574935u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5574936u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5574940u);r4+=12;goto out;}
L55111f:steps+=2;
r6=(16u+r4);
{u32 t=5599792u,p=r4-4;ST(u32,4,p,5574952u,5574947u);r4=p;pc=t;goto out;}
L551128:steps+=2;
r0=LD(u32,4,(20u+r4),5574952u);
r6=LD(u32,4,(36u+r4),5574956u);
L551130:steps+=3;
r1=LD(u32,4,(12u+r0),5574960u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),5574963u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L551165;
L551137:steps+=8;
r2=LD(u32,4,(32u+r4),5574967u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5574971u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5574972u);r4=p;}
r0=(24u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5574979u);r4=p;}
r7=r3;
{u32 t=5585040u,p=r4-4;ST(u32,4,p,5574987u,5574982u);r4=p;pc=t;goto out;}
L55114b:steps+=11;
r1=LD(u32,4,(0u+r0),5574987u);
r2=LD(u32,4,(4u+r0),5574989u);
ST(u32,4,(0u+r5),r1,5574992u);
ST(u32,4,(4u+r5),r2,5574995u);
ST(u8,1,(8u+r5),1u,5574998u);
r0=r5;
{u32 x=LD(u32,4,r4,5575004u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5575005u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5575006u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5575010u);r4+=12;goto out;}
L551165:steps+=10;
r1=LD(u32,4,(16u+r4),5575013u);
{u32 x=LD(u32,4,r4,5575017u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5575018u);
{u32 x=LD(u32,4,r4,5575021u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,5575022u);
ST(u8,1,(8u+r5),0u,5575025u);
r0=r5;
{u32 x=LD(u32,4,r4,5575031u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5575035u);r4+=12;goto out;}
L55118a:steps+=4;
r0=LD(u32,4,(0u+r6),5575050u);
r1=LD(u32,4,(4u+r6),5575052u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5575055u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551199;
L551194:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5575065u,5575060u);r4=p;pc=t;goto out;}
L551199:steps+=3;
r0=LD(u32,4,(4u+r6),5575065u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5575071u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5511b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5575088u:goto L5511b0;
default:goto out_flags;}
L5511b0:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5575090u);
ST(u32,4,(4u+r0),r1,5575092u);
ST(u8,1,(8u+r0),((r1>>0)&255u),5575095u);
{pc=LD(u32,4,r4,5575098u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5511c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5575104u:goto L5511c0;
case 5575136u:goto L5511e0;
default:goto out_flags;}
L5511c0:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5575104u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r1;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5575109u);r4=p;}
ST(u32,4,(20u+r6),r0,5575111u);
ST(u32,4,(24u+r6),7u,5575114u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5575121u);r4=p;}
ST(u16,2,(4u+r6),((r0>>0)&65535u),5575122u);
r0=LD(u32,4,(16u+r4),5575126u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5575130u);r4=p;}
{u32 t=5342096u,p=r4-4;ST(u32,4,p,5575136u,5575131u);r4=p;pc=t;goto out;}
L5511e0:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5575138u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5575139u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5511f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5575152u:goto L5511f0;
case 5575168u:goto L551200;
case 5575179u:goto L55120b;
case 5575190u:goto L551216;
default:goto out_flags;}
L5511f0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5575152u);r4=p;}
r6=LD(u32,4,(8u+r4),5575153u);
r0=r6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5575159u);r4=p;}
r7=(2u+r0);
goto L551200;
L551200:steps+=4;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(0u+r0),5575168u)))<<0)&65535u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&65535u),y=(((r2>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5575168u;goto out_flags;}goto L551200;}
L55120b:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5575183u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5575184u);r4=p;}
{u32 t=5588384u,p=r4-4;ST(u32,4,p,5575190u,5575185u);r4=p;pc=t;goto out;}
L551216:steps+=3;
{u32 x=LD(u32,4,r4,5575190u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5575191u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5575192u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5575200u:goto L551220;
default:goto out_flags;}
L551220:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,5575202u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5575216u:goto L551230;
default:goto out_flags;}
L551230:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,5575218u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5575232u:goto L551240;
default:goto out_flags;}
L551240:steps+=2;
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5575235u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5575248u:goto L551250;
case 5575331u:goto L5512a3;
case 5575336u:goto L5512a8;
case 5575341u:goto L5512ad;
case 5575345u:goto L5512b1;
case 5575351u:goto L5512b7;
case 5575352u:goto L5512b8;
default:goto out_flags;}
L551250:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5575251u);r4+=4;goto out;}
L5512a3:steps+=2;
{u32 x=LD(u32,4,(12u+r1),5575331u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5512ad;
L5512a8:steps+=2;
r1=LD(u32,4,(8u+r1),5575336u);
goto L5512b1;
L5512ad:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),5575343u);
L5512b1:steps+=2;
{u32 x=LD(u8,1,(21u+r1),5575345u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5575331u;goto out_flags;}goto L5512a3;}
L5512b7:steps+=1;
{u32 x=LD(u32,4,r4,5575351u);r4+=4;r7=x;}
L5512b8:steps+=3;
ST(u32,4,(4u+r0),r2,5575352u);
ST(u32,4,(0u+r0),r6,5575355u);
{pc=LD(u32,4,r4,5575357u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5512c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5575360u:goto L5512c0;
case 5575411u:goto L5512f3;
case 5575446u:goto L551316;
case 5575464u:goto L551328;
case 5575487u:goto L55133f;
case 5575502u:goto L55134e;
case 5575523u:goto L551363;
case 5575536u:goto L551370;
case 5575543u:goto L551377;
case 5575553u:goto L551381;
case 5575557u:goto L551385;
case 5575568u:goto L551390;
case 5575571u:goto L551393;
case 5575587u:goto L5513a3;
case 5575596u:goto L5513ac;
case 5575605u:goto L5513b5;
case 5575627u:goto L5513cb;
case 5575632u:goto L5513d0;
case 5575640u:goto L5513d8;
case 5575668u:goto L5513f4;
case 5575670u:goto L5513f6;
case 5575678u:goto L5513fe;
case 5575700u:goto L551414;
case 5575704u:goto L551418;
case 5575712u:goto L551420;
case 5575740u:goto L55143c;
case 5575756u:goto L55144c;
case 5575760u:goto L551450;
default:goto out_flags;}
L5512c0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5575360u);r4=p;}
{u32 x=7824520u,p=r4-4;ST(u32,4,p,x,5575362u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5575367u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5575373u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5575377u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5575378u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5575379u);r4=p;}
r0=LD(u32,4,(8474856u),5575380u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5575387u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5575392u);
r5=LD(u32,4,(112u+r4),5575398u);
{u32 x=LD(u32,4,(8u+r7),5575402u),y=(536870910u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55133f;
L5512f3:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5575411u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,5575415u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5575424u);
ST(u32,4,(48u+r4),r6,5575432u);
ST(u8,1,(32u+r4),0u,5575436u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5575446u,5575441u);r4=p;pc=t;goto out;}
L551316:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5575450u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5575455u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5575464u,5575459u);r4=p;pc=t;goto out;}
L551328:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5575464u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5575473u);r4=p;}
ST(u32,4,(56u+r4),7964372u,5575474u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5575487u,5575482u);r4=p;pc=t;goto out;}
L55133f:steps+=6;
r0=LD(u32,4,(4u+r7),5575487u);
r6=LD(u32,4,(116u+r4),5575490u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5575494u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5575495u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5575496u);r4=p;}
{u32 t=5588944u,p=r4-4;ST(u32,4,p,5575502u,5575497u);r4=p;pc=t;goto out;}
L55134e:steps+=7;
r6=r0;
r0=LD(u32,4,(4u+r7),5575504u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5575512u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5575512u);}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r6,5575517u);
if(!zf)goto L551370;
L551363:steps+=5;
ST(u32,4,(4u+r0),r6,5575523u);
r2=LD(u32,4,(4u+r7),5575526u);
ST(u32,4,(0u+r2),r6,5575529u);
r0=LD(u32,4,(4u+r7),5575531u);
goto L551390;
L551370:steps+=2;
{u32 x=LD(u8,1,(108u+r4),5575536u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L551385;
L551377:steps+=4;
ST(u32,4,(0u+r5),r6,5575543u);
r0=LD(u32,4,(4u+r7),5575546u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),5575549u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551393;
L551381:steps+=2;
ST(u32,4,(0u+r0),r6,5575553u);
goto L551393;
L551385:steps+=4;
ST(u32,4,(8u+r5),r6,5575557u);
r0=LD(u32,4,(4u+r7),5575560u);
{u32 x=r5,y=(LD(u32,4,(8u+r0),5575563u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551393;
L551390:steps+=1;
ST(u32,4,(8u+r0),r6,5575568u);
L551393:steps+=4;
r1=LD(u32,4,(4u+r6),5575571u);
{u32 x=LD(u8,1,(20u+r1),5575574u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(!zf)goto L551450;
L5513a3:steps+=4;
r1=LD(u32,4,(0u+r0),5575587u);
r2=LD(u32,4,(4u+r1),5575589u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5575592u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5513f6;
L5513ac:steps+=3;
r2=LD(u32,4,(8u+r2),5575596u);
{u32 x=LD(u8,1,(20u+r2),5575599u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5513cb;
L5513b5:steps+=8;
ST(u8,1,(20u+r1),((r3>>0)&255u),5575605u);
ST(u8,1,(20u+r2),((r3>>0)&255u),5575608u);
r2=LD(u32,4,(0u+r0),5575611u);
r1=LD(u32,4,(4u+r2),5575613u);
ST(u8,1,(20u+r1),0u,5575616u);
r2=LD(u32,4,(0u+r0),5575620u);
r6=LD(u32,4,(4u+r2),5575622u);
goto L55143c;
L5513cb:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5575627u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5513d8;
L5513d0:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5575632u);r4=p;}
r6=r1;
{u32 t=5575808u,p=r4-4;ST(u32,4,p,5575640u,5575635u);r4=p;pc=t;goto out;}
L5513d8:steps+=9;
r0=LD(u32,4,(4u+r6),5575640u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5575643u);
r1=LD(u32,4,(4u+r6),5575646u);
r2=LD(u32,4,(4u+r1),5575649u);
ST(u8,1,(20u+r2),0u,5575652u);
r0=LD(u32,4,(4u+r6),5575656u);
r1=LD(u32,4,(4u+r0),5575659u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5575662u);r4=p;}
{u32 t=5575920u,p=r4-4;ST(u32,4,p,5575668u,5575663u);r4=p;pc=t;goto out;}
L5513f4:steps+=1;
goto L55143c;
L5513f6:steps+=3;
r2=LD(u32,4,(0u+r2),5575670u);
{u32 x=LD(u8,1,(20u+r2),5575672u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551414;
L5513fe:steps+=8;
ST(u8,1,(20u+r1),((r3>>0)&255u),5575678u);
ST(u8,1,(20u+r2),((r3>>0)&255u),5575681u);
r2=LD(u32,4,(0u+r0),5575684u);
r1=LD(u32,4,(4u+r2),5575686u);
ST(u8,1,(20u+r1),0u,5575689u);
r2=LD(u32,4,(0u+r0),5575693u);
r6=LD(u32,4,(4u+r2),5575695u);
goto L55143c;
L551414:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5575700u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551420;
L551418:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5575704u);r4=p;}
r6=r1;
{u32 t=5575920u,p=r4-4;ST(u32,4,p,5575712u,5575707u);r4=p;pc=t;goto out;}
L551420:steps+=9;
r0=LD(u32,4,(4u+r6),5575712u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5575715u);
r1=LD(u32,4,(4u+r6),5575718u);
r2=LD(u32,4,(4u+r1),5575721u);
ST(u8,1,(20u+r2),0u,5575724u);
r0=LD(u32,4,(4u+r6),5575728u);
r1=LD(u32,4,(4u+r0),5575731u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5575734u);r4=p;}
{u32 t=5575808u,p=r4-4;ST(u32,4,p,5575740u,5575735u);r4=p;pc=t;goto out;}
L55143c:steps+=4;
r1=LD(u32,4,(4u+r6),5575740u);
{u32 x=LD(u8,1,(20u+r1),5575743u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5575587u;goto out_flags;}goto L5513a3;}
L55144c:steps+=1;
r6=LD(u32,4,(112u+r4),5575756u);
L551450:steps+=14;
r2=LD(u32,4,(4u+r7),5575760u);
r0=LD(u32,4,(4u+r2),5575763u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5575766u);
r0=LD(u32,4,(104u+r4),5575769u);
ST(u32,4,(4u+r0),r6,5575773u);
ST(u32,4,(0u+r0),r7,5575776u);
r1=LD(u32,4,(88u+r4),5575778u);
ST(u32,4,(0u+X->fs),r1,5575782u);
{u32 x=LD(u32,4,r4,5575789u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5575790u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5575791u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5575792u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5575796u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5575808u:goto L551480;
case 5575824u:goto L551490;
case 5575827u:goto L551493;
case 5575845u:goto L5514a5;
case 5575856u:goto L5514b0;
case 5575863u:goto L5514b7;
case 5575873u:goto L5514c1;
default:goto out_flags;}
L551480:steps+=6;
r0=LD(u32,4,(8u+r1),5575808u);
r2=LD(u32,4,(0u+r0),5575811u);
ST(u32,4,(8u+r1),r2,5575813u);
r2=LD(u32,4,(0u+r0),5575816u);
{u32 x=LD(u8,1,(21u+r2),5575818u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551493;
L551490:steps+=1;
ST(u32,4,(4u+r2),r1,5575824u);
L551493:steps+=6;
r2=LD(u32,4,(4u+r1),5575827u);
ST(u32,4,(4u+r0),r2,5575830u);
r2=LD(u32,4,(4u+r4),5575833u);
r2=LD(u32,4,(4u+r2),5575837u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5575840u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5514b0;
L5514a5:steps+=4;
ST(u32,4,(4u+r2),r0,5575845u);
ST(u32,4,(0u+r0),r1,5575848u);
ST(u32,4,(4u+r1),r0,5575850u);
{pc=LD(u32,4,r4,5575853u);r4+=8;goto out;}
L5514b0:steps+=3;
r2=LD(u32,4,(4u+r1),5575856u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5575859u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5514c1;
L5514b7:steps+=4;
ST(u32,4,(0u+r2),r0,5575863u);
ST(u32,4,(0u+r0),r1,5575865u);
ST(u32,4,(4u+r1),r0,5575867u);
{pc=LD(u32,4,r4,5575870u);r4+=8;goto out;}
L5514c1:steps+=4;
ST(u32,4,(8u+r2),r0,5575873u);
ST(u32,4,(0u+r0),r1,5575876u);
ST(u32,4,(4u+r1),r0,5575878u);
{pc=LD(u32,4,r4,5575881u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5514d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5575888u:goto L5514d0;
case 5575897u:goto L5514d9;
case 5575904u:goto L5514e0;
case 5575915u:goto L5514eb;
default:goto out_flags;}
L5514d0:steps+=3;
r1=LD(u32,4,(8u+r0),5575888u);
{u32 x=LD(u8,1,(21u+r1),5575891u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5514eb;
L5514d9:steps+=1;
r4=(0u+r4);
L5514e0:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5575906u);
{u32 x=LD(u8,1,(21u+r1),5575909u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5575904u;goto out_flags;}goto L5514e0;}
L5514eb:steps+=1;
{pc=LD(u32,4,r4,5575915u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5514f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5575920u:goto L5514f0;
case 5575936u:goto L551500;
case 5575939u:goto L551503;
case 5575957u:goto L551515;
case 5575969u:goto L551521;
case 5575977u:goto L551529;
case 5575989u:goto L551535;
default:goto out_flags;}
L5514f0:steps+=6;
r0=LD(u32,4,(0u+r1),5575920u);
r2=LD(u32,4,(8u+r0),5575922u);
ST(u32,4,(0u+r1),r2,5575925u);
r2=LD(u32,4,(8u+r0),5575927u);
{u32 x=LD(u8,1,(21u+r2),5575930u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551503;
L551500:steps+=1;
ST(u32,4,(4u+r2),r1,5575936u);
L551503:steps+=6;
r2=LD(u32,4,(4u+r1),5575939u);
ST(u32,4,(4u+r0),r2,5575942u);
r2=LD(u32,4,(4u+r4),5575945u);
r2=LD(u32,4,(4u+r2),5575949u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5575952u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551521;
L551515:steps+=4;
ST(u32,4,(4u+r2),r0,5575957u);
ST(u32,4,(8u+r0),r1,5575960u);
ST(u32,4,(4u+r1),r0,5575963u);
{pc=LD(u32,4,r4,5575966u);r4+=8;goto out;}
L551521:steps+=3;
r2=LD(u32,4,(4u+r1),5575969u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5575972u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551535;
L551529:steps+=4;
ST(u32,4,(8u+r2),r0,5575977u);
ST(u32,4,(8u+r0),r1,5575980u);
ST(u32,4,(4u+r1),r0,5575983u);
{pc=LD(u32,4,r4,5575986u);r4+=8;goto out;}
L551535:steps+=4;
ST(u32,4,(0u+r2),r0,5575989u);
ST(u32,4,(8u+r0),r1,5575991u);
ST(u32,4,(4u+r1),r0,5575994u);
{pc=LD(u32,4,r4,5575997u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5576000u:goto L551540;
case 5576031u:goto L55155f;
case 5576040u:goto L551568;
default:goto out_flags;}
L551540:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5576000u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5576009u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5576012u);
r1=LD(u32,4,(0u+r0),5576015u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5576017u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5576018u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5576019u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5576020u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5576025u);r4=p;}
{u32 t=5588640u,p=r4-4;ST(u32,4,p,5576031u,5576026u);r4=p;pc=t;goto out;}
L55155f:steps+=3;
r1=LD(u32,4,(4u+r7),5576031u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5576034u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5576040u,5576035u);r4=p;pc=t;goto out;}
L551568:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5576045u);
ST(u32,4,(8u+r7),r0,5576048u);
{u32 x=LD(u32,4,r4,5576051u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5576054u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5576055u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5515b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5576112u:goto L5515b0;
default:goto out_flags;}
L5515b0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5576115u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5515c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5576128u:goto L5515c0;
case 5576145u:goto L5515d1;
case 5576156u:goto L5515dc;
default:goto out_flags;}
L5515c0:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5576128u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5576129u);r4=p;}
r7=LD(u32,4,(20u+r4),5576130u);
r1=LD(u32,4,(4u+r7),5576134u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5576137u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5576138u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5576139u);r4=p;}
{u32 t=5589056u,p=r4-4;ST(u32,4,p,5576145u,5576140u);r4=p;pc=t;goto out;}
L5515d1:steps+=3;
r1=LD(u32,4,(12u+r4),5576145u);
r6=r0;
{u32 t=5589120u,p=r4-4;ST(u32,4,p,5576156u,5576151u);r4=p;pc=t;goto out;}
L5515dc:steps+=6;
ST(u32,4,(4u+r7),r6,5576156u);
r2=LD(u32,4,(4u+r6),5576159u);
{u32 x=LD(u32,4,r4,5576162u);r4+=4;r7=x;}
ST(u32,4,(0u+r2),r6,5576163u);
{u32 x=LD(u32,4,r4,5576165u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5576166u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5515f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5576176u:goto L5515f0;
case 5576186u:goto L5515fa;
case 5576190u:goto L5515fe;
case 5576192u:goto L551600;
case 5576199u:goto L551607;
case 5576201u:goto L551609;
default:goto out_flags;}
L5515f0:steps+=2;
r1=1u;
{u32 t=5621296u,p=r4-4;ST(u32,4,p,5576186u,5576181u);r4=p;pc=t;goto out;}
L5515fa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L551600;
L5515fe:steps+=1;
ST(u32,4,(0u+r0),r0,5576190u);
L551600:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L551609;
L551607:steps+=1;
ST(u32,4,(0u+r1),r0,5576199u);
L551609:steps+=1;
{pc=LD(u32,4,r4,5576201u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5576320u:goto L551680;
case 5576337u:goto L551691;
case 5576348u:goto L55169c;
default:goto out_flags;}
L551680:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5576320u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5576321u);r4=p;}
r7=LD(u32,4,(20u+r4),5576322u);
r1=LD(u32,4,(4u+r7),5576326u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5576329u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5576330u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5576331u);r4=p;}
{u32 t=5589456u,p=r4-4;ST(u32,4,p,5576337u,5576332u);r4=p;pc=t;goto out;}
L551691:steps+=3;
r1=LD(u32,4,(12u+r4),5576337u);
r6=r0;
{u32 t=5589520u,p=r4-4;ST(u32,4,p,5576348u,5576343u);r4=p;pc=t;goto out;}
L55169c:steps+=6;
ST(u32,4,(4u+r7),r6,5576348u);
r2=LD(u32,4,(4u+r6),5576351u);
{u32 x=LD(u32,4,r4,5576354u);r4+=4;r7=x;}
ST(u32,4,(0u+r2),r6,5576355u);
{u32 x=LD(u32,4,r4,5576357u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5576358u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5516b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5576368u:goto L5516b0;
case 5576390u:goto L5516c6;
case 5576395u:goto L5516cb;
case 5576400u:goto L5516d0;
case 5576405u:goto L5516d5;
case 5576412u:goto L5516dc;
case 5576433u:goto L5516f1;
case 5576440u:goto L5516f8;
default:goto out_flags;}
L5516b0:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5576371u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5576372u);r4=p;}
r6=LD(u32,4,(28u+r4),5576373u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5576377u);r4=p;}
r7=LD(u32,4,(28u+r4),5576378u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r7,5576384u);
if(!zf)goto L5516cb;
L5516c6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5576395u,5576390u);r4=p;pc=t;goto out;}
L5516cb:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5576395u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5516d5;
L5516d0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5576405u,5576400u);r4=p;pc=t;goto out;}
L5516d5:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5576405u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r6),5576408u);
if(zf)goto L5516f8;
L5516dc:steps+=8;
r0=LD(u32,4,(4u+r6),5576412u);
r1=r5;
ST(u32,4,(0u+r0),r1,5576417u);
r2=LD(u32,4,(0u+r6),5576419u);
r0=LD(u32,4,(4u+r6),5576421u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5576424u);r4=p;}
ST(u32,4,(4u+r2),r0,5576425u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5576433u,5576428u);r4=p;pc=t;goto out;}
L5516f1:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),5576436u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,5576436u);}
L5516f8:steps+=8;
r0=LD(u32,4,(24u+r4),5576440u);
ST(u32,4,(0u+r0),r7,5576444u);
{u32 x=LD(u32,4,r4,5576446u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5576447u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5576448u);
{u32 x=LD(u32,4,r4,5576451u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5576455u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5576464u:goto L551710;
case 5576474u:goto L55171a;
case 5576478u:goto L55171e;
case 5576480u:goto L551720;
case 5576487u:goto L551727;
case 5576489u:goto L551729;
default:goto out_flags;}
L551710:steps+=2;
r1=1u;
{u32 t=5621424u,p=r4-4;ST(u32,4,p,5576474u,5576469u);r4=p;pc=t;goto out;}
L55171a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L551720;
L55171e:steps+=1;
ST(u32,4,(0u+r0),r0,5576478u);
L551720:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L551729;
L551727:steps+=1;
ST(u32,4,(0u+r1),r0,5576487u);
L551729:steps+=1;
{pc=LD(u32,4,r4,5576489u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5576560u:goto L551770;
default:goto out_flags;}
L551770:steps+=2;
{u32 x=r0,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5576563u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5576576u:goto L551780;
default:goto out_flags;}
L551780:steps+=2;
{u32 x=r0,y=(77u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5576579u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5576592u:goto L551790;
default:goto out_flags;}
L551790:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5576595u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5517b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5576624u:goto L5517b0;
default:goto out_flags;}
L5517b0:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5576627u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5517c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5576640u:goto L5517c0;
default:goto out_flags;}
L5517c0:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5576643u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5576704u:goto L551800;
case 5576753u:goto L551831;
case 5576788u:goto L551854;
case 5576806u:goto L551866;
case 5576829u:goto L55187d;
case 5576844u:goto L55188c;
case 5576861u:goto L55189d;
case 5576874u:goto L5518aa;
case 5576881u:goto L5518b1;
case 5576890u:goto L5518ba;
case 5576894u:goto L5518be;
case 5576905u:goto L5518c9;
case 5576908u:goto L5518cc;
case 5576926u:goto L5518de;
case 5576928u:goto L5518e0;
case 5576937u:goto L5518e9;
case 5576946u:goto L5518f2;
case 5576968u:goto L551908;
case 5576973u:goto L55190d;
case 5576981u:goto L551915;
case 5577009u:goto L551931;
case 5577011u:goto L551933;
case 5577019u:goto L55193b;
case 5577041u:goto L551951;
case 5577045u:goto L551955;
case 5577053u:goto L55195d;
case 5577081u:goto L551979;
case 5577097u:goto L551989;
default:goto out_flags;}
L551800:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5576704u);r4=p;}
{u32 x=7824472u,p=r4-4;ST(u32,4,p,x,5576706u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5576711u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5576717u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5576721u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5576722u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5576723u);r4=p;}
r0=LD(u32,4,(8474856u),5576724u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5576731u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5576736u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),5576744u),y=(67108862u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55187d;
L551831:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5576753u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,5576757u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5576766u);
ST(u32,4,(48u+r4),r6,5576774u);
ST(u8,1,(32u+r4),0u,5576778u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5576788u,5576783u);r4=p;pc=t;goto out;}
L551854:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5576792u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5576797u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5576806u,5576801u);r4=p;pc=t;goto out;}
L551866:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5576806u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5576815u);r4=p;}
ST(u32,4,(56u+r4),7964372u,5576816u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5576829u,5576824u);r4=p;pc=t;goto out;}
L55187d:steps+=6;
r0=LD(u32,4,(4u+r7),5576829u);
r1=LD(u32,4,(116u+r4),5576832u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5576836u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5576837u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5576838u);r4=p;}
{u32 t=5590080u,p=r4-4;ST(u32,4,p,5576844u,5576839u);r4=p;pc=t;goto out;}
L55188c:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),5576846u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5576854u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5576854u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5518aa;
L55189d:steps+=5;
ST(u32,4,(4u+r0),r5,5576861u);
r2=LD(u32,4,(4u+r7),5576864u);
ST(u32,4,(0u+r2),r5,5576867u);
r0=LD(u32,4,(4u+r7),5576869u);
goto L5518c9;
L5518aa:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5576874u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5518be;
L5518b1:steps+=4;
ST(u32,4,(0u+r6),r5,5576881u);
r0=LD(u32,4,(4u+r7),5576883u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5576886u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5518cc;
L5518ba:steps+=2;
ST(u32,4,(0u+r0),r5,5576890u);
goto L5518cc;
L5518be:steps+=4;
ST(u32,4,(8u+r6),r5,5576894u);
r0=LD(u32,4,(4u+r7),5576897u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5576900u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5518cc;
L5518c9:steps+=1;
ST(u32,4,(8u+r0),r5,5576905u);
L5518cc:steps+=5;
r1=LD(u32,4,(4u+r5),5576908u);
{u32 x=LD(u8,1,(76u+r1),5576911u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L551989;
L5518de:steps+=1;
r7=r7;
L5518e0:steps+=4;
r1=LD(u32,4,(0u+r0),5576928u);
r2=LD(u32,4,(4u+r1),5576930u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5576933u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551933;
L5518e9:steps+=3;
r2=LD(u32,4,(8u+r2),5576937u);
{u32 x=LD(u8,1,(76u+r2),5576940u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551908;
L5518f2:steps+=8;
ST(u8,1,(76u+r1),((r3>>0)&255u),5576946u);
ST(u8,1,(76u+r2),((r3>>0)&255u),5576949u);
r2=LD(u32,4,(0u+r0),5576952u);
r1=LD(u32,4,(4u+r2),5576954u);
ST(u8,1,(76u+r1),0u,5576957u);
r2=LD(u32,4,(0u+r0),5576961u);
r6=LD(u32,4,(4u+r2),5576963u);
goto L551979;
L551908:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5576968u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551915;
L55190d:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5576973u);r4=p;}
r6=r1;
{u32 t=5577152u,p=r4-4;ST(u32,4,p,5576981u,5576976u);r4=p;pc=t;goto out;}
L551915:steps+=9;
r0=LD(u32,4,(4u+r6),5576981u);
ST(u8,1,(76u+r0),((r3>>0)&255u),5576984u);
r1=LD(u32,4,(4u+r6),5576987u);
r2=LD(u32,4,(4u+r1),5576990u);
ST(u8,1,(76u+r2),0u,5576993u);
r0=LD(u32,4,(4u+r6),5576997u);
r1=LD(u32,4,(4u+r0),5577000u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5577003u);r4=p;}
{u32 t=5577328u,p=r4-4;ST(u32,4,p,5577009u,5577004u);r4=p;pc=t;goto out;}
L551931:steps+=1;
goto L551979;
L551933:steps+=3;
r2=LD(u32,4,(0u+r2),5577011u);
{u32 x=LD(u8,1,(76u+r2),5577013u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551951;
L55193b:steps+=8;
ST(u8,1,(76u+r1),((r3>>0)&255u),5577019u);
ST(u8,1,(76u+r2),((r3>>0)&255u),5577022u);
r2=LD(u32,4,(0u+r0),5577025u);
r1=LD(u32,4,(4u+r2),5577027u);
ST(u8,1,(76u+r1),0u,5577030u);
r2=LD(u32,4,(0u+r0),5577034u);
r6=LD(u32,4,(4u+r2),5577036u);
goto L551979;
L551951:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5577041u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55195d;
L551955:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5577045u);r4=p;}
r6=r1;
{u32 t=5577328u,p=r4-4;ST(u32,4,p,5577053u,5577048u);r4=p;pc=t;goto out;}
L55195d:steps+=9;
r0=LD(u32,4,(4u+r6),5577053u);
ST(u8,1,(76u+r0),((r3>>0)&255u),5577056u);
r1=LD(u32,4,(4u+r6),5577059u);
r2=LD(u32,4,(4u+r1),5577062u);
ST(u8,1,(76u+r2),0u,5577065u);
r0=LD(u32,4,(4u+r6),5577069u);
r1=LD(u32,4,(4u+r0),5577072u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5577075u);r4=p;}
{u32 t=5577152u,p=r4-4;ST(u32,4,p,5577081u,5577076u);r4=p;pc=t;goto out;}
L551979:steps+=4;
r1=LD(u32,4,(4u+r6),5577081u);
{u32 x=LD(u8,1,(76u+r1),5577084u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5576928u;goto out_flags;}goto L5518e0;}
L551989:steps+=14;
r2=LD(u32,4,(4u+r7),5577097u);
r0=LD(u32,4,(4u+r2),5577100u);
ST(u8,1,(76u+r0),((r3>>0)&255u),5577103u);
r0=LD(u32,4,(108u+r4),5577106u);
ST(u32,4,(4u+r0),r5,5577110u);
ST(u32,4,(0u+r0),r7,5577113u);
r1=LD(u32,4,(92u+r4),5577115u);
ST(u32,4,(0u+X->fs),r1,5577119u);
{u32 x=LD(u32,4,r4,5577126u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5577127u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5577128u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5577129u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5577133u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5519b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5577136u:goto L5519b0;
default:goto out_flags;}
L5519b0:steps+=2;
r0=LD(u32,4,(4u+r0),5577136u);
{pc=LD(u32,4,r4,5577139u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5519c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5577152u:goto L5519c0;
case 5577168u:goto L5519d0;
case 5577171u:goto L5519d3;
case 5577189u:goto L5519e5;
case 5577200u:goto L5519f0;
case 5577207u:goto L5519f7;
case 5577217u:goto L551a01;
default:goto out_flags;}
L5519c0:steps+=6;
r0=LD(u32,4,(8u+r1),5577152u);
r2=LD(u32,4,(0u+r0),5577155u);
ST(u32,4,(8u+r1),r2,5577157u);
r2=LD(u32,4,(0u+r0),5577160u);
{u32 x=LD(u8,1,(77u+r2),5577162u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5519d3;
L5519d0:steps+=1;
ST(u32,4,(4u+r2),r1,5577168u);
L5519d3:steps+=6;
r2=LD(u32,4,(4u+r1),5577171u);
ST(u32,4,(4u+r0),r2,5577174u);
r2=LD(u32,4,(4u+r4),5577177u);
r2=LD(u32,4,(4u+r2),5577181u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5577184u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5519f0;
L5519e5:steps+=4;
ST(u32,4,(4u+r2),r0,5577189u);
ST(u32,4,(0u+r0),r1,5577192u);
ST(u32,4,(4u+r1),r0,5577194u);
{pc=LD(u32,4,r4,5577197u);r4+=8;goto out;}
L5519f0:steps+=3;
r2=LD(u32,4,(4u+r1),5577200u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5577203u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551a01;
L5519f7:steps+=4;
ST(u32,4,(0u+r2),r0,5577207u);
ST(u32,4,(0u+r0),r1,5577209u);
ST(u32,4,(4u+r1),r0,5577211u);
{pc=LD(u32,4,r4,5577214u);r4+=8;goto out;}
L551a01:steps+=4;
ST(u32,4,(8u+r2),r0,5577217u);
ST(u32,4,(0u+r0),r1,5577220u);
ST(u32,4,(4u+r1),r0,5577222u);
{pc=LD(u32,4,r4,5577225u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5577232u:goto L551a10;
case 5577241u:goto L551a19;
case 5577248u:goto L551a20;
case 5577259u:goto L551a2b;
default:goto out_flags;}
L551a10:steps+=3;
r1=LD(u32,4,(8u+r0),5577232u);
{u32 x=LD(u8,1,(77u+r1),5577235u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551a2b;
L551a19:steps+=1;
r4=(0u+r4);
L551a20:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5577250u);
{u32 x=LD(u8,1,(77u+r1),5577253u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5577248u;goto out_flags;}goto L551a20;}
L551a2b:steps+=1;
{pc=LD(u32,4,r4,5577259u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5577264u:goto L551a30;
case 5577272u:goto L551a38;
case 5577282u:goto L551a42;
default:goto out_flags;}
L551a30:steps+=3;
r1=LD(u32,4,(0u+r0),5577264u);
{u32 x=LD(u8,1,(77u+r1),5577266u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551a42;
L551a38:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5577274u);
{u32 x=LD(u8,1,(77u+r1),5577276u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5577272u;goto out_flags;}goto L551a38;}
L551a42:steps+=1;
{pc=LD(u32,4,r4,5577282u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5577296u:goto L551a50;
default:goto out_flags;}
L551a50:steps+=3;
r0=LD(u32,4,(4u+r0),5577296u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5577302u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5577312u:goto L551a60;
default:goto out_flags;}
L551a60:steps+=3;
r0=LD(u32,4,(4u+r0),5577312u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5577318u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5577328u:goto L551a70;
case 5577344u:goto L551a80;
case 5577347u:goto L551a83;
case 5577365u:goto L551a95;
case 5577377u:goto L551aa1;
case 5577385u:goto L551aa9;
case 5577397u:goto L551ab5;
default:goto out_flags;}
L551a70:steps+=6;
r0=LD(u32,4,(0u+r1),5577328u);
r2=LD(u32,4,(8u+r0),5577330u);
ST(u32,4,(0u+r1),r2,5577333u);
r2=LD(u32,4,(8u+r0),5577335u);
{u32 x=LD(u8,1,(77u+r2),5577338u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551a83;
L551a80:steps+=1;
ST(u32,4,(4u+r2),r1,5577344u);
L551a83:steps+=6;
r2=LD(u32,4,(4u+r1),5577347u);
ST(u32,4,(4u+r0),r2,5577350u);
r2=LD(u32,4,(4u+r4),5577353u);
r2=LD(u32,4,(4u+r2),5577357u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5577360u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551aa1;
L551a95:steps+=4;
ST(u32,4,(4u+r2),r0,5577365u);
ST(u32,4,(8u+r0),r1,5577368u);
ST(u32,4,(4u+r1),r0,5577371u);
{pc=LD(u32,4,r4,5577374u);r4+=8;goto out;}
L551aa1:steps+=3;
r2=LD(u32,4,(4u+r1),5577377u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5577380u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551ab5;
L551aa9:steps+=4;
ST(u32,4,(8u+r2),r0,5577385u);
ST(u32,4,(8u+r0),r1,5577388u);
ST(u32,4,(4u+r1),r0,5577391u);
{pc=LD(u32,4,r4,5577394u);r4+=8;goto out;}
L551ab5:steps+=4;
ST(u32,4,(0u+r2),r0,5577397u);
ST(u32,4,(8u+r0),r1,5577399u);
ST(u32,4,(4u+r1),r0,5577402u);
{pc=LD(u32,4,r4,5577405u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5577408u:goto L551ac0;
case 5577439u:goto L551adf;
case 5577448u:goto L551ae8;
default:goto out_flags;}
L551ac0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5577408u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5577417u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5577420u);
r1=LD(u32,4,(0u+r0),5577423u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5577425u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5577426u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5577427u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5577428u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5577433u);r4=p;}
{u32 t=5589824u,p=r4-4;ST(u32,4,p,5577439u,5577434u);r4=p;pc=t;goto out;}
L551adf:steps+=3;
r1=LD(u32,4,(4u+r7),5577439u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5577442u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5577448u,5577443u);r4=p;pc=t;goto out;}
L551ae8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5577453u);
ST(u32,4,(8u+r7),r0,5577456u);
{u32 x=LD(u32,4,r4,5577459u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5577462u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5577463u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5577504u:goto L551b20;
default:goto out_flags;}
L551b20:steps+=1;
{pc=5620784u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5577568u:goto L551b60;
default:goto out_flags;}
L551b60:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5577571u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5577584u:goto L551b70;
case 5577602u:goto L551b82;
case 5577613u:goto L551b8d;
default:goto out_flags;}
L551b70:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5577584u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5577585u);r4=p;}
r7=LD(u32,4,(20u+r4),5577586u);
r0=LD(u32,4,(4u+r7),5577590u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5577593u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5577594u);r4=p;}
r6=r1;
{u32 t=5590384u,p=r4-4;ST(u32,4,p,5577602u,5577597u);r4=p;pc=t;goto out;}
L551b82:steps+=3;
r1=LD(u32,4,(12u+r4),5577602u);
r6=r0;
{u32 t=5590448u,p=r4-4;ST(u32,4,p,5577613u,5577608u);r4=p;pc=t;goto out;}
L551b8d:steps+=6;
ST(u32,4,(4u+r7),r6,5577613u);
r1=LD(u32,4,(4u+r6),5577616u);
{u32 x=LD(u32,4,r4,5577619u);r4+=4;r7=x;}
ST(u32,4,(0u+r1),r6,5577620u);
{u32 x=LD(u32,4,r4,5577622u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5577623u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5577632u:goto L551ba0;
case 5577642u:goto L551baa;
case 5577646u:goto L551bae;
case 5577648u:goto L551bb0;
case 5577655u:goto L551bb7;
case 5577657u:goto L551bb9;
default:goto out_flags;}
L551ba0:steps+=2;
r1=1u;
{u32 t=5621584u,p=r4-4;ST(u32,4,p,5577642u,5577637u);r4=p;pc=t;goto out;}
L551baa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L551bb0;
L551bae:steps+=1;
ST(u32,4,(0u+r0),r0,5577646u);
L551bb0:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L551bb9;
L551bb7:steps+=1;
ST(u32,4,(0u+r1),r0,5577655u);
L551bb9:steps+=1;
{pc=LD(u32,4,r4,5577657u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5577760u:goto L551c20;
default:goto out_flags;}
L551c20:steps+=2;
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5577763u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5577776u:goto L551c30;
default:goto out_flags;}
L551c30:steps+=2;
{u32 x=r0,y=(21u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5577779u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5577792u:goto L551c40;
default:goto out_flags;}
L551c40:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5577795u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5577824u:goto L551c60;
default:goto out_flags;}
L551c60:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5577827u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5577840u:goto L551c70;
default:goto out_flags;}
L551c70:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5577843u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5577904u:goto L551cb0;
default:goto out_flags;}
L551cb0:steps+=5;
r2=LD(u32,4,(4u+r1),5577904u);
r2=LD(u32,4,(0u+r2),5577907u);
ST(u32,4,(4u+r0),r2,5577909u);
ST(u32,4,(0u+r0),r1,5577912u);
{pc=LD(u32,4,r4,5577914u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5577920u:goto L551cc0;
case 5577955u:goto L551ce3;
case 5577960u:goto L551ce8;
case 5577965u:goto L551ced;
case 5577969u:goto L551cf1;
case 5577975u:goto L551cf7;
case 5577976u:goto L551cf8;
default:goto out_flags;}
L551cc0:steps+=4;
r2=LD(u32,4,(4u+r1),5577920u);
ST(u32,4,(4u+r0),r2,5577923u);
ST(u32,4,(0u+r0),r1,5577926u);
{pc=LD(u32,4,r4,5577928u);r4+=4;goto out;}
L551ce3:steps+=2;
{u32 x=LD(u32,4,(12u+r1),5577955u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L551ced;
L551ce8:steps+=2;
r1=LD(u32,4,(8u+r1),5577960u);
goto L551cf1;
L551ced:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),5577967u);
L551cf1:steps+=2;
{u32 x=LD(u8,1,(21u+r1),5577969u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5577955u;goto out_flags;}goto L551ce3;}
L551cf7:steps+=1;
{u32 x=LD(u32,4,r4,5577975u);r4+=4;r7=x;}
L551cf8:steps+=3;
ST(u32,4,(4u+r0),r2,5577976u);
ST(u32,4,(0u+r0),r6,5577979u);
{pc=LD(u32,4,r4,5577981u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5577984u:goto L551d00;
case 5578035u:goto L551d33;
case 5578070u:goto L551d56;
case 5578088u:goto L551d68;
case 5578111u:goto L551d7f;
case 5578126u:goto L551d8e;
case 5578147u:goto L551da3;
case 5578160u:goto L551db0;
case 5578167u:goto L551db7;
case 5578177u:goto L551dc1;
case 5578181u:goto L551dc5;
case 5578192u:goto L551dd0;
case 5578195u:goto L551dd3;
case 5578211u:goto L551de3;
case 5578220u:goto L551dec;
case 5578229u:goto L551df5;
case 5578251u:goto L551e0b;
case 5578256u:goto L551e10;
case 5578264u:goto L551e18;
case 5578292u:goto L551e34;
case 5578294u:goto L551e36;
case 5578302u:goto L551e3e;
case 5578324u:goto L551e54;
case 5578328u:goto L551e58;
case 5578336u:goto L551e60;
case 5578364u:goto L551e7c;
case 5578380u:goto L551e8c;
case 5578384u:goto L551e90;
default:goto out_flags;}
L551d00:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5577984u);r4=p;}
{u32 x=7824424u,p=r4-4;ST(u32,4,p,x,5577986u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5577991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5577997u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5578001u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5578002u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5578003u);r4=p;}
r0=LD(u32,4,(8474856u),5578004u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5578011u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5578016u);
r5=LD(u32,4,(112u+r4),5578022u);
{u32 x=LD(u32,4,(8u+r7),5578026u),y=(536870910u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L551d7f;
L551d33:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5578035u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,5578039u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5578048u);
ST(u32,4,(48u+r4),r6,5578056u);
ST(u8,1,(32u+r4),0u,5578060u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5578070u,5578065u);r4=p;pc=t;goto out;}
L551d56:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5578074u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5578079u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5578088u,5578083u);r4=p;pc=t;goto out;}
L551d68:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5578088u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5578097u);r4=p;}
ST(u32,4,(56u+r4),7964372u,5578098u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5578111u,5578106u);r4=p;pc=t;goto out;}
L551d7f:steps+=6;
r0=LD(u32,4,(4u+r7),5578111u);
r6=LD(u32,4,(116u+r4),5578114u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5578118u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5578119u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5578120u);r4=p;}
{u32 t=5591024u,p=r4-4;ST(u32,4,p,5578126u,5578121u);r4=p;pc=t;goto out;}
L551d8e:steps+=7;
r6=r0;
r0=LD(u32,4,(4u+r7),5578128u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5578136u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5578136u);}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r6,5578141u);
if(!zf)goto L551db0;
L551da3:steps+=5;
ST(u32,4,(4u+r0),r6,5578147u);
r2=LD(u32,4,(4u+r7),5578150u);
ST(u32,4,(0u+r2),r6,5578153u);
r0=LD(u32,4,(4u+r7),5578155u);
goto L551dd0;
L551db0:steps+=2;
{u32 x=LD(u8,1,(108u+r4),5578160u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L551dc5;
L551db7:steps+=4;
ST(u32,4,(0u+r5),r6,5578167u);
r0=LD(u32,4,(4u+r7),5578170u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),5578173u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551dd3;
L551dc1:steps+=2;
ST(u32,4,(0u+r0),r6,5578177u);
goto L551dd3;
L551dc5:steps+=4;
ST(u32,4,(8u+r5),r6,5578181u);
r0=LD(u32,4,(4u+r7),5578184u);
{u32 x=r5,y=(LD(u32,4,(8u+r0),5578187u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551dd3;
L551dd0:steps+=1;
ST(u32,4,(8u+r0),r6,5578192u);
L551dd3:steps+=4;
r1=LD(u32,4,(4u+r6),5578195u);
{u32 x=LD(u8,1,(20u+r1),5578198u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(!zf)goto L551e90;
L551de3:steps+=4;
r1=LD(u32,4,(0u+r0),5578211u);
r2=LD(u32,4,(4u+r1),5578213u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5578216u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551e36;
L551dec:steps+=3;
r2=LD(u32,4,(8u+r2),5578220u);
{u32 x=LD(u8,1,(20u+r2),5578223u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551e0b;
L551df5:steps+=8;
ST(u8,1,(20u+r1),((r3>>0)&255u),5578229u);
ST(u8,1,(20u+r2),((r3>>0)&255u),5578232u);
r2=LD(u32,4,(0u+r0),5578235u);
r1=LD(u32,4,(4u+r2),5578237u);
ST(u8,1,(20u+r1),0u,5578240u);
r2=LD(u32,4,(0u+r0),5578244u);
r6=LD(u32,4,(4u+r2),5578246u);
goto L551e7c;
L551e0b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5578251u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551e18;
L551e10:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5578256u);r4=p;}
r6=r1;
{u32 t=5578448u,p=r4-4;ST(u32,4,p,5578264u,5578259u);r4=p;pc=t;goto out;}
L551e18:steps+=9;
r0=LD(u32,4,(4u+r6),5578264u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5578267u);
r1=LD(u32,4,(4u+r6),5578270u);
r2=LD(u32,4,(4u+r1),5578273u);
ST(u8,1,(20u+r2),0u,5578276u);
r0=LD(u32,4,(4u+r6),5578280u);
r1=LD(u32,4,(4u+r0),5578283u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5578286u);r4=p;}
{u32 t=5578624u,p=r4-4;ST(u32,4,p,5578292u,5578287u);r4=p;pc=t;goto out;}
L551e34:steps+=1;
goto L551e7c;
L551e36:steps+=3;
r2=LD(u32,4,(0u+r2),5578294u);
{u32 x=LD(u8,1,(20u+r2),5578296u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551e54;
L551e3e:steps+=8;
ST(u8,1,(20u+r1),((r3>>0)&255u),5578302u);
ST(u8,1,(20u+r2),((r3>>0)&255u),5578305u);
r2=LD(u32,4,(0u+r0),5578308u);
r1=LD(u32,4,(4u+r2),5578310u);
ST(u8,1,(20u+r1),0u,5578313u);
r2=LD(u32,4,(0u+r0),5578317u);
r6=LD(u32,4,(4u+r2),5578319u);
goto L551e7c;
L551e54:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5578324u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551e60;
L551e58:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5578328u);r4=p;}
r6=r1;
{u32 t=5578624u,p=r4-4;ST(u32,4,p,5578336u,5578331u);r4=p;pc=t;goto out;}
L551e60:steps+=9;
r0=LD(u32,4,(4u+r6),5578336u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5578339u);
r1=LD(u32,4,(4u+r6),5578342u);
r2=LD(u32,4,(4u+r1),5578345u);
ST(u8,1,(20u+r2),0u,5578348u);
r0=LD(u32,4,(4u+r6),5578352u);
r1=LD(u32,4,(4u+r0),5578355u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5578358u);r4=p;}
{u32 t=5578448u,p=r4-4;ST(u32,4,p,5578364u,5578359u);r4=p;pc=t;goto out;}
L551e7c:steps+=4;
r1=LD(u32,4,(4u+r6),5578364u);
{u32 x=LD(u8,1,(20u+r1),5578367u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5578211u;goto out_flags;}goto L551de3;}
L551e8c:steps+=1;
r6=LD(u32,4,(112u+r4),5578380u);
L551e90:steps+=14;
r2=LD(u32,4,(4u+r7),5578384u);
r0=LD(u32,4,(4u+r2),5578387u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5578390u);
r0=LD(u32,4,(104u+r4),5578393u);
ST(u32,4,(4u+r0),r6,5578397u);
ST(u32,4,(0u+r0),r7,5578400u);
r1=LD(u32,4,(88u+r4),5578402u);
ST(u32,4,(0u+X->fs),r1,5578406u);
{u32 x=LD(u32,4,r4,5578413u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5578414u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5578415u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5578416u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5578420u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5578432u:goto L551ec0;
default:goto out_flags;}
L551ec0:steps+=2;
r0=LD(u32,4,(4u+r0),5578432u);
{pc=LD(u32,4,r4,5578435u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5578448u:goto L551ed0;
case 5578464u:goto L551ee0;
case 5578467u:goto L551ee3;
case 5578485u:goto L551ef5;
case 5578496u:goto L551f00;
case 5578503u:goto L551f07;
case 5578513u:goto L551f11;
default:goto out_flags;}
L551ed0:steps+=6;
r0=LD(u32,4,(8u+r1),5578448u);
r2=LD(u32,4,(0u+r0),5578451u);
ST(u32,4,(8u+r1),r2,5578453u);
r2=LD(u32,4,(0u+r0),5578456u);
{u32 x=LD(u8,1,(21u+r2),5578458u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551ee3;
L551ee0:steps+=1;
ST(u32,4,(4u+r2),r1,5578464u);
L551ee3:steps+=6;
r2=LD(u32,4,(4u+r1),5578467u);
ST(u32,4,(4u+r0),r2,5578470u);
r2=LD(u32,4,(4u+r4),5578473u);
r2=LD(u32,4,(4u+r2),5578477u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5578480u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551f00;
L551ef5:steps+=4;
ST(u32,4,(4u+r2),r0,5578485u);
ST(u32,4,(0u+r0),r1,5578488u);
ST(u32,4,(4u+r1),r0,5578490u);
{pc=LD(u32,4,r4,5578493u);r4+=8;goto out;}
L551f00:steps+=3;
r2=LD(u32,4,(4u+r1),5578496u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5578499u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551f11;
L551f07:steps+=4;
ST(u32,4,(0u+r2),r0,5578503u);
ST(u32,4,(0u+r0),r1,5578505u);
ST(u32,4,(4u+r1),r0,5578507u);
{pc=LD(u32,4,r4,5578510u);r4+=8;goto out;}
L551f11:steps+=4;
ST(u32,4,(8u+r2),r0,5578513u);
ST(u32,4,(0u+r0),r1,5578516u);
ST(u32,4,(4u+r1),r0,5578518u);
{pc=LD(u32,4,r4,5578521u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5578528u:goto L551f20;
case 5578537u:goto L551f29;
case 5578544u:goto L551f30;
case 5578555u:goto L551f3b;
default:goto out_flags;}
L551f20:steps+=3;
r1=LD(u32,4,(8u+r0),5578528u);
{u32 x=LD(u8,1,(21u+r1),5578531u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551f3b;
L551f29:steps+=1;
r4=(0u+r4);
L551f30:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),5578546u);
{u32 x=LD(u8,1,(21u+r1),5578549u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5578544u;goto out_flags;}goto L551f30;}
L551f3b:steps+=1;
{pc=LD(u32,4,r4,5578555u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5578560u:goto L551f40;
case 5578568u:goto L551f48;
case 5578578u:goto L551f52;
default:goto out_flags;}
L551f40:steps+=3;
r1=LD(u32,4,(0u+r0),5578560u);
{u32 x=LD(u8,1,(21u+r1),5578562u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551f52;
L551f48:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),5578570u);
{u32 x=LD(u8,1,(21u+r1),5578572u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5578568u;goto out_flags;}goto L551f48;}
L551f52:steps+=1;
{pc=LD(u32,4,r4,5578578u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5578592u:goto L551f60;
default:goto out_flags;}
L551f60:steps+=3;
r0=LD(u32,4,(4u+r0),5578592u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5578598u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5578608u:goto L551f70;
default:goto out_flags;}
L551f70:steps+=3;
r0=LD(u32,4,(4u+r0),5578608u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5578614u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5578624u:goto L551f80;
case 5578640u:goto L551f90;
case 5578643u:goto L551f93;
case 5578661u:goto L551fa5;
case 5578673u:goto L551fb1;
case 5578681u:goto L551fb9;
case 5578693u:goto L551fc5;
default:goto out_flags;}
L551f80:steps+=6;
r0=LD(u32,4,(0u+r1),5578624u);
r2=LD(u32,4,(8u+r0),5578626u);
ST(u32,4,(0u+r1),r2,5578629u);
r2=LD(u32,4,(8u+r0),5578631u);
{u32 x=LD(u8,1,(21u+r2),5578634u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551f93;
L551f90:steps+=1;
ST(u32,4,(4u+r2),r1,5578640u);
L551f93:steps+=6;
r2=LD(u32,4,(4u+r1),5578643u);
ST(u32,4,(4u+r0),r2,5578646u);
r2=LD(u32,4,(4u+r4),5578649u);
r2=LD(u32,4,(4u+r2),5578653u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),5578656u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551fb1;
L551fa5:steps+=4;
ST(u32,4,(4u+r2),r0,5578661u);
ST(u32,4,(8u+r0),r1,5578664u);
ST(u32,4,(4u+r1),r0,5578667u);
{pc=LD(u32,4,r4,5578670u);r4+=8;goto out;}
L551fb1:steps+=3;
r2=LD(u32,4,(4u+r1),5578673u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),5578676u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L551fc5;
L551fb9:steps+=4;
ST(u32,4,(8u+r2),r0,5578681u);
ST(u32,4,(8u+r0),r1,5578684u);
ST(u32,4,(4u+r1),r0,5578687u);
{pc=LD(u32,4,r4,5578690u);r4+=8;goto out;}
L551fc5:steps+=4;
ST(u32,4,(0u+r2),r0,5578693u);
ST(u32,4,(8u+r0),r1,5578695u);
ST(u32,4,(4u+r1),r0,5578698u);
{pc=LD(u32,4,r4,5578701u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f551fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5578704u:goto L551fd0;
case 5578735u:goto L551fef;
case 5578744u:goto L551ff8;
default:goto out_flags;}
L551fd0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5578704u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5578713u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5578716u);
r1=LD(u32,4,(0u+r0),5578719u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5578721u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5578722u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5578723u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5578724u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5578729u);r4=p;}
{u32 t=5590720u,p=r4-4;ST(u32,4,p,5578735u,5578730u);r4=p;pc=t;goto out;}
L551fef:steps+=3;
r1=LD(u32,4,(4u+r7),5578735u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5578738u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5578744u,5578739u);r4=p;pc=t;goto out;}
L551ff8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5578749u);
ST(u32,4,(8u+r7),r0,5578752u);
{u32 x=LD(u32,4,r4,5578755u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5578758u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5578759u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f552070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5578864u:goto L552070;
case 5578881u:goto L552081;
case 5578892u:goto L55208c;
default:goto out_flags;}
L552070:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5578864u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5578865u);r4=p;}
r7=LD(u32,4,(20u+r4),5578866u);
r1=LD(u32,4,(4u+r7),5578870u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5578873u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5578874u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5578875u);r4=p;}
{u32 t=5591248u,p=r4-4;ST(u32,4,p,5578881u,5578876u);r4=p;pc=t;goto out;}
L552081:steps+=3;
r1=LD(u32,4,(12u+r4),5578881u);
r6=r0;
{u32 t=5591392u,p=r4-4;ST(u32,4,p,5578892u,5578887u);r4=p;pc=t;goto out;}
L55208c:steps+=6;
ST(u32,4,(4u+r7),r6,5578892u);
r2=LD(u32,4,(4u+r6),5578895u);
{u32 x=LD(u32,4,r4,5578898u);r4+=4;r7=x;}
ST(u32,4,(0u+r2),r6,5578899u);
{u32 x=LD(u32,4,r4,5578901u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5578902u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5520a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5578912u:goto L5520a0;
case 5578922u:goto L5520aa;
case 5578926u:goto L5520ae;
case 5578928u:goto L5520b0;
case 5578935u:goto L5520b7;
case 5578937u:goto L5520b9;
default:goto out_flags;}
L5520a0:steps+=2;
r1=1u;
{u32 t=5621728u,p=r4-4;ST(u32,4,p,5578922u,5578917u);r4=p;pc=t;goto out;}
L5520aa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5520b0;
L5520ae:steps+=1;
ST(u32,4,(0u+r0),r0,5578926u);
L5520b0:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5520b9;
L5520b7:steps+=1;
ST(u32,4,(0u+r1),r0,5578935u);
L5520b9:steps+=1;
{pc=LD(u32,4,r4,5578937u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f552100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5579008u:goto L552100;
default:goto out_flags;}
L552100:steps+=2;
{u32 x=r0,y=(69u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5579011u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f552110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5579024u:goto L552110;
default:goto out_flags;}
L552110:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5579027u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f552130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5579056u:goto L552130;
default:goto out_flags;}
L552130:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5579059u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f552170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5579120u:goto L552170;
case 5579161u:goto L552199;
default:goto out_flags;}
L552170:steps+=5;
r2=LD(u32,4,(4u+r1),5579120u);
r2=LD(u32,4,(0u+r2),5579123u);
ST(u32,4,(4u+r0),r2,5579125u);
ST(u32,4,(0u+r0),r1,5579128u);
{pc=LD(u32,4,r4,5579130u);r4+=4;goto out;}
L552199:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r3,5579163u);
{pc=LD(u32,4,r4,5579165u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5521a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5579168u:goto L5521a0;
case 5579217u:goto L5521d1;
case 5579252u:goto L5521f4;
case 5579270u:goto L552206;
case 5579293u:goto L55221d;
case 5579309u:goto L55222d;
case 5579326u:goto L55223e;
case 5579342u:goto L55224e;
case 5579349u:goto L552255;
case 5579358u:goto L55225e;
case 5579362u:goto L552262;
case 5579373u:goto L55226d;
case 5579376u:goto L552270;
case 5579394u:goto L552282;
case 5579403u:goto L55228b;
case 5579412u:goto L552294;
case 5579434u:goto L5522aa;
case 5579439u:goto L5522af;
case 5579447u:goto L5522b7;
case 5579475u:goto L5522d3;
case 5579477u:goto L5522d5;
case 5579485u:goto L5522dd;
case 5579507u:goto L5522f3;
case 5579511u:goto L5522f7;
case 5579519u:goto L5522ff;
case 5579547u:goto L55231b;
case 5579563u:goto L55232b;
default:goto out_flags;}
L5521a0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5579168u);r4=p;}
{u32 x=7824376u,p=r4-4;ST(u32,4,p,x,5579170u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5579175u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5579181u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5579185u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5579186u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5579187u);r4=p;}
r0=LD(u32,4,(8474856u),5579188u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5579195u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5579200u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),5579208u),y=(76695843u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L55221d;
L5521d1:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5579217u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,5579221u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5579230u);
ST(u32,4,(48u+r4),r6,5579238u);
ST(u8,1,(32u+r4),0u,5579242u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5579252u,5579247u);r4=p;pc=t;goto out;}
L5521f4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5579256u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5579261u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5579270u,5579265u);r4=p;pc=t;goto out;}
L552206:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5579270u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5579279u);r4=p;}
ST(u32,4,(56u+r4),7964372u,5579280u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5579293u,5579288u);r4=p;pc=t;goto out;}
L55221d:steps+=7;
r2=LD(u32,4,(116u+r4),5579293u);
r0=LD(u32,4,(4u+r7),5579297u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5579300u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5579301u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5579302u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5579303u);r4=p;}
{u32 t=5592240u,p=r4-4;ST(u32,4,p,5579309u,5579304u);r4=p;pc=t;goto out;}
L55222d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),5579311u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5579319u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5579319u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55224e;
L55223e:steps+=6;
ST(u32,4,(4u+r0),r5,5579326u);
r0=LD(u32,4,(4u+r7),5579329u);
ST(u32,4,(0u+r0),r5,5579332u);
r1=LD(u32,4,(4u+r7),5579334u);
ST(u32,4,(8u+r1),r5,5579337u);
goto L552270;
L55224e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5579342u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L552262;
L552255:steps+=4;
ST(u32,4,(0u+r6),r5,5579349u);
r0=LD(u32,4,(4u+r7),5579351u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5579354u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L552270;
L55225e:steps+=2;
ST(u32,4,(0u+r0),r5,5579358u);
goto L552270;
L552262:steps+=4;
ST(u32,4,(8u+r6),r5,5579362u);
r0=LD(u32,4,(4u+r7),5579365u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5579368u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L552270;
L55226d:steps+=1;
ST(u32,4,(8u+r0),r5,5579373u);
L552270:steps+=5;
r2=LD(u32,4,(4u+r5),5579376u);
{u32 x=LD(u8,1,(68u+r2),5579379u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L55232b;
L552282:steps+=4;
r1=LD(u32,4,(0u+r0),5579394u);
r2=LD(u32,4,(4u+r1),5579396u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5579399u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5522d5;
L55228b:steps+=3;
r2=LD(u32,4,(8u+r2),5579403u);
{u32 x=LD(u8,1,(68u+r2),5579406u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5522aa;
L552294:steps+=8;
ST(u8,1,(68u+r1),((r3>>0)&255u),5579412u);
ST(u8,1,(68u+r2),((r3>>0)&255u),5579415u);
r2=LD(u32,4,(0u+r0),5579418u);
r1=LD(u32,4,(4u+r2),5579420u);
ST(u8,1,(68u+r1),0u,5579423u);
r2=LD(u32,4,(0u+r0),5579427u);
r6=LD(u32,4,(4u+r2),5579429u);
goto L55231b;
L5522aa:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5579434u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5522b7;
L5522af:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5579439u);r4=p;}
r6=r1;
{u32 t=5592064u,p=r4-4;ST(u32,4,p,5579447u,5579442u);r4=p;pc=t;goto out;}
L5522b7:steps+=9;
r0=LD(u32,4,(4u+r6),5579447u);
ST(u8,1,(68u+r0),((r3>>0)&255u),5579450u);
r1=LD(u32,4,(4u+r6),5579453u);
r2=LD(u32,4,(4u+r1),5579456u);
ST(u8,1,(68u+r2),0u,5579459u);
r0=LD(u32,4,(4u+r6),5579463u);
r1=LD(u32,4,(4u+r0),5579466u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5579469u);r4=p;}
{u32 t=5592160u,p=r4-4;ST(u32,4,p,5579475u,5579470u);r4=p;pc=t;goto out;}
L5522d3:steps+=1;
goto L55231b;
L5522d5:steps+=3;
r2=LD(u32,4,(0u+r2),5579477u);
{u32 x=LD(u8,1,(68u+r2),5579479u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5522f3;
L5522dd:steps+=8;
ST(u8,1,(68u+r1),((r3>>0)&255u),5579485u);
ST(u8,1,(68u+r2),((r3>>0)&255u),5579488u);
r2=LD(u32,4,(0u+r0),5579491u);
r1=LD(u32,4,(4u+r2),5579493u);
ST(u8,1,(68u+r1),0u,5579496u);
r2=LD(u32,4,(0u+r0),5579500u);
r6=LD(u32,4,(4u+r2),5579502u);
goto L55231b;
L5522f3:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5579507u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5522ff;
L5522f7:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5579511u);r4=p;}
r6=r1;
{u32 t=5592160u,p=r4-4;ST(u32,4,p,5579519u,5579514u);r4=p;pc=t;goto out;}
L5522ff:steps+=9;
r0=LD(u32,4,(4u+r6),5579519u);
ST(u8,1,(68u+r0),((r3>>0)&255u),5579522u);
r1=LD(u32,4,(4u+r6),5579525u);
r2=LD(u32,4,(4u+r1),5579528u);
ST(u8,1,(68u+r2),0u,5579531u);
r0=LD(u32,4,(4u+r6),5579535u);
r1=LD(u32,4,(4u+r0),5579538u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5579541u);r4=p;}
{u32 t=5592064u,p=r4-4;ST(u32,4,p,5579547u,5579542u);r4=p;pc=t;goto out;}
L55231b:steps+=4;
r1=LD(u32,4,(4u+r6),5579547u);
{u32 x=LD(u8,1,(68u+r1),5579550u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5579394u;goto out_flags;}goto L552282;}
L55232b:steps+=14;
r2=LD(u32,4,(4u+r7),5579563u);
r0=LD(u32,4,(4u+r2),5579566u);
ST(u8,1,(68u+r0),((r3>>0)&255u),5579569u);
r0=LD(u32,4,(108u+r4),5579572u);
ST(u32,4,(4u+r0),r5,5579576u);
ST(u32,4,(0u+r0),r7,5579579u);
r1=LD(u32,4,(92u+r4),5579581u);
ST(u32,4,(0u+X->fs),r1,5579585u);
{u32 x=LD(u32,4,r4,5579592u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5579593u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5579594u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5579595u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5579599u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f552360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5579616u:goto L552360;
default:goto out_flags;}
L552360:steps+=3;
r0=LD(u32,4,(4u+r0),5579616u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5579622u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f552370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5579632u:goto L552370;
case 5579663u:goto L55238f;
case 5579672u:goto L552398;
default:goto out_flags;}
L552370:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5579632u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5579641u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5579644u);
r1=LD(u32,4,(0u+r0),5579647u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5579649u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5579650u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5579651u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5579652u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5579657u);r4=p;}
{u32 t=5591712u,p=r4-4;ST(u32,4,p,5579663u,5579658u);r4=p;pc=t;goto out;}
L55238f:steps+=3;
r1=LD(u32,4,(4u+r7),5579663u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5579666u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5579672u,5579667u);r4=p;pc=t;goto out;}
L552398:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5579677u);
ST(u32,4,(8u+r7),r0,5579680u);
{u32 x=LD(u32,4,r4,5579683u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5579686u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5579687u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5523d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5579728u:goto L5523d0;
default:goto out_flags;}
L5523d0:steps+=2;
{u32 x=r0,y=(45u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5579731u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5523e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5579744u:goto L5523e0;
default:goto out_flags;}
L5523e0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5579747u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f552400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5579776u:goto L552400;
default:goto out_flags;}
L552400:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5579779u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f552440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5579840u:goto L552440;
case 5579881u:goto L552469;
default:goto out_flags;}
L552440:steps+=5;
r2=LD(u32,4,(4u+r1),5579840u);
r2=LD(u32,4,(0u+r2),5579843u);
ST(u32,4,(4u+r0),r2,5579845u);
ST(u32,4,(0u+r0),r1,5579848u);
{pc=LD(u32,4,r4,5579850u);r4+=4;goto out;}
L552469:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r3,5579883u);
{pc=LD(u32,4,r4,5579885u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f552470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5579888u:goto L552470;
case 5579937u:goto L5524a1;
case 5579972u:goto L5524c4;
case 5579990u:goto L5524d6;
case 5580013u:goto L5524ed;
case 5580029u:goto L5524fd;
case 5580046u:goto L55250e;
case 5580062u:goto L55251e;
case 5580069u:goto L552525;
case 5580078u:goto L55252e;
case 5580082u:goto L552532;
case 5580093u:goto L55253d;
case 5580096u:goto L552540;
case 5580114u:goto L552552;
case 5580123u:goto L55255b;
case 5580132u:goto L552564;
case 5580154u:goto L55257a;
case 5580159u:goto L55257f;
case 5580167u:goto L552587;
case 5580195u:goto L5525a3;
case 5580197u:goto L5525a5;
case 5580205u:goto L5525ad;
case 5580227u:goto L5525c3;
case 5580231u:goto L5525c7;
case 5580239u:goto L5525cf;
case 5580267u:goto L5525eb;
case 5580283u:goto L5525fb;
default:goto out_flags;}
L552470:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5579888u);r4=p;}
{u32 x=7824328u,p=r4-4;ST(u32,4,p,x,5579890u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5579895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5579901u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5579905u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5579906u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5579907u);r4=p;}
r0=LD(u32,4,(8474856u),5579908u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5579915u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5579920u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),5579928u),y=(134217726u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5524ed;
L5524a1:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5579937u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,5579941u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5579950u);
ST(u32,4,(48u+r4),r6,5579958u);
ST(u8,1,(32u+r4),0u,5579962u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5579972u,5579967u);r4=p;pc=t;goto out;}
L5524c4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5579976u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5579981u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5579990u,5579985u);r4=p;pc=t;goto out;}
L5524d6:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5579990u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5579999u);r4=p;}
ST(u32,4,(56u+r4),7964372u,5580000u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5580013u,5580008u);r4=p;pc=t;goto out;}
L5524ed:steps+=7;
r2=LD(u32,4,(116u+r4),5580013u);
r0=LD(u32,4,(4u+r7),5580017u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5580020u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5580021u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5580022u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5580023u);r4=p;}
{u32 t=5593056u,p=r4-4;ST(u32,4,p,5580029u,5580024u);r4=p;pc=t;goto out;}
L5524fd:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),5580031u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5580039u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5580039u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55251e;
L55250e:steps+=6;
ST(u32,4,(4u+r0),r5,5580046u);
r0=LD(u32,4,(4u+r7),5580049u);
ST(u32,4,(0u+r0),r5,5580052u);
r1=LD(u32,4,(4u+r7),5580054u);
ST(u32,4,(8u+r1),r5,5580057u);
goto L552540;
L55251e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5580062u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L552532;
L552525:steps+=4;
ST(u32,4,(0u+r6),r5,5580069u);
r0=LD(u32,4,(4u+r7),5580071u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5580074u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L552540;
L55252e:steps+=2;
ST(u32,4,(0u+r0),r5,5580078u);
goto L552540;
L552532:steps+=4;
ST(u32,4,(8u+r6),r5,5580082u);
r0=LD(u32,4,(4u+r7),5580085u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5580088u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L552540;
L55253d:steps+=1;
ST(u32,4,(8u+r0),r5,5580093u);
L552540:steps+=5;
r2=LD(u32,4,(4u+r5),5580096u);
{u32 x=LD(u8,1,(44u+r2),5580099u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L5525fb;
L552552:steps+=4;
r1=LD(u32,4,(0u+r0),5580114u);
r2=LD(u32,4,(4u+r1),5580116u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5580119u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5525a5;
L55255b:steps+=3;
r2=LD(u32,4,(8u+r2),5580123u);
{u32 x=LD(u8,1,(44u+r2),5580126u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55257a;
L552564:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),5580132u);
ST(u8,1,(44u+r2),((r3>>0)&255u),5580135u);
r2=LD(u32,4,(0u+r0),5580138u);
r1=LD(u32,4,(4u+r2),5580140u);
ST(u8,1,(44u+r1),0u,5580143u);
r2=LD(u32,4,(0u+r0),5580147u);
r6=LD(u32,4,(4u+r2),5580149u);
goto L5525eb;
L55257a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5580154u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L552587;
L55257f:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5580159u);r4=p;}
r6=r1;
{u32 t=5592880u,p=r4-4;ST(u32,4,p,5580167u,5580162u);r4=p;pc=t;goto out;}
L552587:steps+=9;
r0=LD(u32,4,(4u+r6),5580167u);
ST(u8,1,(44u+r0),((r3>>0)&255u),5580170u);
r1=LD(u32,4,(4u+r6),5580173u);
r2=LD(u32,4,(4u+r1),5580176u);
ST(u8,1,(44u+r2),0u,5580179u);
r0=LD(u32,4,(4u+r6),5580183u);
r1=LD(u32,4,(4u+r0),5580186u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5580189u);r4=p;}
{u32 t=5592976u,p=r4-4;ST(u32,4,p,5580195u,5580190u);r4=p;pc=t;goto out;}
L5525a3:steps+=1;
goto L5525eb;
L5525a5:steps+=3;
r2=LD(u32,4,(0u+r2),5580197u);
{u32 x=LD(u8,1,(44u+r2),5580199u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5525c3;
L5525ad:steps+=8;
ST(u8,1,(44u+r1),((r3>>0)&255u),5580205u);
ST(u8,1,(44u+r2),((r3>>0)&255u),5580208u);
r2=LD(u32,4,(0u+r0),5580211u);
r1=LD(u32,4,(4u+r2),5580213u);
ST(u8,1,(44u+r1),0u,5580216u);
r2=LD(u32,4,(0u+r0),5580220u);
r6=LD(u32,4,(4u+r2),5580222u);
goto L5525eb;
L5525c3:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5580227u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5525cf;
L5525c7:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5580231u);r4=p;}
r6=r1;
{u32 t=5592976u,p=r4-4;ST(u32,4,p,5580239u,5580234u);r4=p;pc=t;goto out;}
L5525cf:steps+=9;
r0=LD(u32,4,(4u+r6),5580239u);
ST(u8,1,(44u+r0),((r3>>0)&255u),5580242u);
r1=LD(u32,4,(4u+r6),5580245u);
r2=LD(u32,4,(4u+r1),5580248u);
ST(u8,1,(44u+r2),0u,5580251u);
r0=LD(u32,4,(4u+r6),5580255u);
r1=LD(u32,4,(4u+r0),5580258u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5580261u);r4=p;}
{u32 t=5592880u,p=r4-4;ST(u32,4,p,5580267u,5580262u);r4=p;pc=t;goto out;}
L5525eb:steps+=4;
r1=LD(u32,4,(4u+r6),5580267u);
{u32 x=LD(u8,1,(44u+r1),5580270u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5580114u;goto out_flags;}goto L552552;}
L5525fb:steps+=14;
r2=LD(u32,4,(4u+r7),5580283u);
r0=LD(u32,4,(4u+r2),5580286u);
ST(u8,1,(44u+r0),((r3>>0)&255u),5580289u);
r0=LD(u32,4,(108u+r4),5580292u);
ST(u32,4,(4u+r0),r5,5580296u);
ST(u32,4,(0u+r0),r7,5580299u);
r1=LD(u32,4,(92u+r4),5580301u);
ST(u32,4,(0u+X->fs),r1,5580305u);
{u32 x=LD(u32,4,r4,5580312u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5580313u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5580314u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5580315u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5580319u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f552630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5580336u:goto L552630;
default:goto out_flags;}
L552630:steps+=3;
r0=LD(u32,4,(4u+r0),5580336u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5580342u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f552640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5580352u:goto L552640;
case 5580383u:goto L55265f;
case 5580392u:goto L552668;
default:goto out_flags;}
L552640:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5580352u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5580361u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5580364u);
r1=LD(u32,4,(0u+r0),5580367u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5580369u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5580370u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5580371u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5580372u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5580377u);r4=p;}
{u32 t=5592528u,p=r4-4;ST(u32,4,p,5580383u,5580378u);r4=p;pc=t;goto out;}
L55265f:steps+=3;
r1=LD(u32,4,(4u+r7),5580383u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5580386u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5580392u,5580387u);r4=p;pc=t;goto out;}
L552668:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5580397u);
ST(u32,4,(8u+r7),r0,5580400u);
{u32 x=LD(u32,4,r4,5580403u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5580406u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5580407u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5526a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5580448u:goto L5526a0;
default:goto out_flags;}
L5526a0:steps+=2;
{u32 x=r0,y=(57u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5580451u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5526b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5580464u:goto L5526b0;
default:goto out_flags;}
L5526b0:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5580467u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5526d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5580496u:goto L5526d0;
default:goto out_flags;}
L5526d0:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5580499u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f552710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5580560u:goto L552710;
case 5580601u:goto L552739;
default:goto out_flags;}
L552710:steps+=5;
r2=LD(u32,4,(4u+r1),5580560u);
r2=LD(u32,4,(0u+r2),5580563u);
ST(u32,4,(4u+r0),r2,5580565u);
ST(u32,4,(0u+r0),r1,5580568u);
{pc=LD(u32,4,r4,5580570u);r4+=4;goto out;}
L552739:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r3,5580603u);
{pc=LD(u32,4,r4,5580605u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f552740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5580608u:goto L552740;
case 5580657u:goto L552771;
case 5580692u:goto L552794;
case 5580710u:goto L5527a6;
case 5580733u:goto L5527bd;
case 5580749u:goto L5527cd;
case 5580766u:goto L5527de;
case 5580782u:goto L5527ee;
case 5580789u:goto L5527f5;
case 5580798u:goto L5527fe;
case 5580802u:goto L552802;
case 5580813u:goto L55280d;
case 5580816u:goto L552810;
case 5580834u:goto L552822;
case 5580843u:goto L55282b;
case 5580852u:goto L552834;
case 5580874u:goto L55284a;
case 5580879u:goto L55284f;
case 5580887u:goto L552857;
case 5580915u:goto L552873;
case 5580917u:goto L552875;
case 5580925u:goto L55287d;
case 5580947u:goto L552893;
case 5580951u:goto L552897;
case 5580959u:goto L55289f;
case 5580987u:goto L5528bb;
case 5581003u:goto L5528cb;
default:goto out_flags;}
L552740:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5580608u);r4=p;}
{u32 x=7824280u,p=r4-4;ST(u32,4,p,x,5580610u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5580615u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5580621u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5580625u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5580626u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5580627u);r4=p;}
r0=LD(u32,4,(8474856u),5580628u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5580635u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5580640u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),5580648u),y=(107374181u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5527bd;
L552771:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,5580657u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,5580661u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5580670u);
ST(u32,4,(48u+r4),r6,5580678u);
ST(u8,1,(32u+r4),0u,5580682u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5580692u,5580687u);r4=p;pc=t;goto out;}
L552794:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5580696u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5580701u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,5580710u,5580705u);r4=p;pc=t;goto out;}
L5527a6:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,5580710u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5580719u);r4=p;}
ST(u32,4,(56u+r4),7964372u,5580720u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5580733u,5580728u);r4=p;pc=t;goto out;}
L5527bd:steps+=7;
r2=LD(u32,4,(116u+r4),5580733u);
r0=LD(u32,4,(4u+r7),5580737u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5580740u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5580741u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5580742u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5580743u);r4=p;}
{u32 t=5593904u,p=r4-4;ST(u32,4,p,5580749u,5580744u);r4=p;pc=t;goto out;}
L5527cd:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),5580751u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),5580759u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,5580759u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5527ee;
L5527de:steps+=6;
ST(u32,4,(4u+r0),r5,5580766u);
r0=LD(u32,4,(4u+r7),5580769u);
ST(u32,4,(0u+r0),r5,5580772u);
r1=LD(u32,4,(4u+r7),5580774u);
ST(u32,4,(8u+r1),r5,5580777u);
goto L552810;
L5527ee:steps+=2;
{u32 x=LD(u8,1,(112u+r4),5580782u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L552802;
L5527f5:steps+=4;
ST(u32,4,(0u+r6),r5,5580789u);
r0=LD(u32,4,(4u+r7),5580791u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),5580794u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L552810;
L5527fe:steps+=2;
ST(u32,4,(0u+r0),r5,5580798u);
goto L552810;
L552802:steps+=4;
ST(u32,4,(8u+r6),r5,5580802u);
r0=LD(u32,4,(4u+r7),5580805u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),5580808u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L552810;
L55280d:steps+=1;
ST(u32,4,(8u+r0),r5,5580813u);
L552810:steps+=5;
r2=LD(u32,4,(4u+r5),5580816u);
{u32 x=LD(u8,1,(56u+r2),5580819u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L5528cb;
L552822:steps+=4;
r1=LD(u32,4,(0u+r0),5580834u);
r2=LD(u32,4,(4u+r1),5580836u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5580839u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L552875;
L55282b:steps+=3;
r2=LD(u32,4,(8u+r2),5580843u);
{u32 x=LD(u8,1,(56u+r2),5580846u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55284a;
L552834:steps+=8;
ST(u8,1,(56u+r1),((r3>>0)&255u),5580852u);
ST(u8,1,(56u+r2),((r3>>0)&255u),5580855u);
r2=LD(u32,4,(0u+r0),5580858u);
r1=LD(u32,4,(4u+r2),5580860u);
ST(u8,1,(56u+r1),0u,5580863u);
r2=LD(u32,4,(0u+r0),5580867u);
r6=LD(u32,4,(4u+r2),5580869u);
goto L5528bb;
L55284a:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),5580874u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L552857;
L55284f:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5580879u);r4=p;}
r6=r1;
{u32 t=5593728u,p=r4-4;ST(u32,4,p,5580887u,5580882u);r4=p;pc=t;goto out;}
L552857:steps+=9;
r0=LD(u32,4,(4u+r6),5580887u);
ST(u8,1,(56u+r0),((r3>>0)&255u),5580890u);
r1=LD(u32,4,(4u+r6),5580893u);
r2=LD(u32,4,(4u+r1),5580896u);
ST(u8,1,(56u+r2),0u,5580899u);
r0=LD(u32,4,(4u+r6),5580903u);
r1=LD(u32,4,(4u+r0),5580906u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5580909u);r4=p;}
{u32 t=5593824u,p=r4-4;ST(u32,4,p,5580915u,5580910u);r4=p;pc=t;goto out;}
L552873:steps+=1;
goto L5528bb;
L552875:steps+=3;
r2=LD(u32,4,(0u+r2),5580917u);
{u32 x=LD(u8,1,(56u+r2),5580919u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L552893;
L55287d:steps+=8;
ST(u8,1,(56u+r1),((r3>>0)&255u),5580925u);
ST(u8,1,(56u+r2),((r3>>0)&255u),5580928u);
r2=LD(u32,4,(0u+r0),5580931u);
r1=LD(u32,4,(4u+r2),5580933u);
ST(u8,1,(56u+r1),0u,5580936u);
r2=LD(u32,4,(0u+r0),5580940u);
r6=LD(u32,4,(4u+r2),5580942u);
goto L5528bb;
L552893:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),5580947u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55289f;
L552897:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5580951u);r4=p;}
r6=r1;
{u32 t=5593824u,p=r4-4;ST(u32,4,p,5580959u,5580954u);r4=p;pc=t;goto out;}
L55289f:steps+=9;
r0=LD(u32,4,(4u+r6),5580959u);
ST(u8,1,(56u+r0),((r3>>0)&255u),5580962u);
r1=LD(u32,4,(4u+r6),5580965u);
r2=LD(u32,4,(4u+r1),5580968u);
ST(u8,1,(56u+r2),0u,5580971u);
r0=LD(u32,4,(4u+r6),5580975u);
r1=LD(u32,4,(4u+r0),5580978u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5580981u);r4=p;}
{u32 t=5593728u,p=r4-4;ST(u32,4,p,5580987u,5580982u);r4=p;pc=t;goto out;}
L5528bb:steps+=4;
r1=LD(u32,4,(4u+r6),5580987u);
{u32 x=LD(u8,1,(56u+r1),5580990u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=5580834u;goto out_flags;}goto L552822;}
L5528cb:steps+=14;
r2=LD(u32,4,(4u+r7),5581003u);
r0=LD(u32,4,(4u+r2),5581006u);
ST(u8,1,(56u+r0),((r3>>0)&255u),5581009u);
r0=LD(u32,4,(108u+r4),5581012u);
ST(u32,4,(4u+r0),r5,5581016u);
ST(u32,4,(0u+r0),r7,5581019u);
r1=LD(u32,4,(92u+r4),5581021u);
ST(u32,4,(0u+X->fs),r1,5581025u);
{u32 x=LD(u32,4,r4,5581032u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5581033u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5581034u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5581035u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5581039u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f552900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5581056u:goto L552900;
default:goto out_flags;}
L552900:steps+=3;
r0=LD(u32,4,(4u+r0),5581056u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5581062u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f552910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5581072u:goto L552910;
case 5581103u:goto L55292f;
case 5581112u:goto L552938;
default:goto out_flags;}
L552910:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5581072u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5581081u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5581084u);
r1=LD(u32,4,(0u+r0),5581087u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5581089u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5581090u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5581091u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5581092u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5581097u);r4=p;}
{u32 t=5593376u,p=r4-4;ST(u32,4,p,5581103u,5581098u);r4=p;pc=t;goto out;}
L55292f:steps+=3;
r1=LD(u32,4,(4u+r7),5581103u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5581106u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5581112u,5581107u);r4=p;pc=t;goto out;}
L552938:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5581117u);
ST(u32,4,(8u+r7),r0,5581120u);
{u32 x=LD(u32,4,r4,5581123u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5581126u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5581127u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f552970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5581168u:goto L552970;
case 5581257u:goto L5529c9;
default:goto out_flags;}
L552970:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5581171u);r4+=4;goto out;}
L5529c9:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r3,5581259u);
{pc=LD(u32,4,r4,5581261u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5529d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5581264u:goto L5529d0;
case 5581295u:goto L5529ef;
case 5581304u:goto L5529f8;
default:goto out_flags;}
L5529d0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5581264u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5581273u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5581276u);
r1=LD(u32,4,(0u+r0),5581279u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5581281u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5581282u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5581283u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5581284u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5581289u);r4=p;}
{u32 t=5594240u,p=r4-4;ST(u32,4,p,5581295u,5581290u);r4=p;pc=t;goto out;}
L5529ef:steps+=3;
r1=LD(u32,4,(4u+r7),5581295u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5581298u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5581304u,5581299u);r4=p;pc=t;goto out;}
L5529f8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5581309u);
ST(u32,4,(8u+r7),r0,5581312u);
{u32 x=LD(u32,4,r4,5581315u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5581318u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5581319u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f552a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5581360u:goto L552a30;
default:goto out_flags;}
L552a30:steps+=2;
r0=LD(u32,4,(4u+r0),5581360u);
{pc=LD(u32,4,r4,5581363u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f552a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5581376u:goto L552a40;
case 5581410u:goto L552a62;
case 5581434u:goto L552a7a;
case 5581444u:goto L552a84;
case 5581449u:goto L552a89;
case 5581498u:goto L552aba;
case 5581503u:goto L552abf;
default:goto out_flags;}
L552a40:steps+=3;
ST(u32,4,(0u+r0),0u,5581376u);
ST(u32,4,(4u+r0),0u,5581382u);
{pc=LD(u32,4,r4,5581389u);r4+=4;goto out;}
L552a62:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5581412u);
{pc=LD(u32,4,r4,5581414u);r4+=4;goto out;}
L552a7a:steps+=4;
r0=LD(u32,4,(0u+r6),5581434u);
r1=LD(u32,4,(4u+r6),5581436u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5581439u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L552a89;
L552a84:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5581449u,5581444u);r4=p;pc=t;goto out;}
L552a89:steps+=3;
r0=LD(u32,4,(4u+r6),5581449u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5581455u);r4+=4;goto out;}
L552aba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5581503u,5581498u);r4=p;pc=t;goto out;}
L552abf:steps+=6;
r0=LD(u32,4,(4u+r7),5581503u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5581508u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5581516u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f552ad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5581520u:goto L552ad0;
default:goto out_flags;}
L552ad0:steps+=2;
r0=LD(u32,4,(4u+r0),5581520u);
{pc=LD(u32,4,r4,5581523u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f552ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5581536u:goto L552ae0;
default:goto out_flags;}
L552ae0:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5581539u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f552b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5581616u:goto L552b30;
case 5581636u:goto L552b44;
case 5581655u:goto L552b57;
case 5581667u:goto L552b63;
case 5581683u:goto L552b73;
case 5581691u:goto L552b7b;
case 5581696u:goto L552b80;
case 5581704u:goto L552b88;
case 5581719u:goto L552b97;
case 5581720u:goto L552b98;
case 5581730u:goto L552ba2;
case 5581742u:goto L552bae;
case 5581752u:goto L552bb8;
case 5581760u:goto L552bc0;
case 5581765u:goto L552bc5;
case 5581769u:goto L552bc9;
case 5581792u:goto L552be0;
case 5581803u:goto L552beb;
case 5581815u:goto L552bf7;
case 5581826u:goto L552c02;
case 5581843u:goto L552c13;
case 5581858u:goto L552c22;
case 5581872u:goto L552c30;
case 5581882u:goto L552c3a;
case 5581894u:goto L552c46;
case 5581897u:goto L552c49;
case 5581903u:goto L552c4f;
case 5581938u:goto L552c72;
case 5581951u:goto L552c7f;
case 5581959u:goto L552c87;
case 5581970u:goto L552c92;
case 5581979u:goto L552c9b;
case 5581994u:goto L552caa;
case 5582006u:goto L552cb6;
case 5582019u:goto L552cc3;
case 5582031u:goto L552ccf;
case 5582035u:goto L552cd3;
case 5582047u:goto L552cdf;
default:goto out_flags;}
L552b30:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8765652u),5581619u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5581626u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5581627u);r4=p;}
r5=LD(u32,4,(32u+r4),5581628u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5581632u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5581633u);r4=p;}
if(!zf)goto L552b63;
L552b44:steps+=6;
r0=LD(u32,4,(44u+r4),5581636u);
r7=LD(u32,4,(8765648u),5581640u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5581646u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5581647u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5581649u);r4=p;}
{u32 t=5595440u,p=r4-4;ST(u32,4,p,5581655u,5581650u);r4=p;pc=t;goto out;}
L552b57:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5581657u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5581658u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5581659u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5581660u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5581664u);r4+=20;goto out;}
L552b63:steps+=5;
r7=LD(u32,4,(48u+r4),5581667u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(8765648u),5581673u);
r6=LD(u32,4,(0u+r1),5581679u);
if(zf)goto L552b7b;
L552b73:steps+=2;
{u32 x=r7,y=(8765644u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L552b80;
L552b7b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5581696u,5581691u);r4=p;pc=t;goto out;}
L552b80:steps+=3;
r3=LD(u32,4,(52u+r4),5581696u);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L552bae;
L552b88:steps+=4;
r0=LD(u32,4,(44u+r4),5581704u);
r2=LD(u32,4,(0u+r0),5581708u);
{u32 x=r2,y=(LD(u32,4,(12u+r3),5581710u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L552cd3;
L552b97:steps+=1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5581719u);r4=p;}
L552b98:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5581720u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5581722u);r4=p;}
r7=r3;
{u32 t=5595440u,p=r4-4;ST(u32,4,p,5581730u,5581725u);r4=p;pc=t;goto out;}
L552ba2:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5581732u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5581733u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5581734u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5581735u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5581739u);r4+=20;goto out;}
L552bae:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(8765648u),5581744u);
if(zf)goto L552bc0;
L552bb8:steps+=2;
{u32 x=r7,y=(8765644u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L552bc5;
L552bc0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5581765u,5581760u);r4=p;pc=t;goto out;}
L552bc5:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L552bf7;
L552bc9:steps+=6;
r0=LD(u32,4,(8765648u),5581769u);
r7=LD(u32,4,(8u+r0),5581774u);
r1=LD(u32,4,(12u+r7),5581777u);
r2=LD(u32,4,(44u+r4),5581780u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5581784u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L552ccf;
L552be0:steps+=5;
r0=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5581794u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5581795u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5581797u);r4=p;}
{u32 t=5595440u,p=r4-4;ST(u32,4,p,5581803u,5581798u);r4=p;pc=t;goto out;}
L552beb:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5581805u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5581806u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5581807u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5581808u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5581812u);r4+=20;goto out;}
L552bf7:steps+=4;
r1=LD(u32,4,(44u+r4),5581815u);
r0=LD(u32,4,(0u+r1),5581819u);
{u32 x=LD(u32,4,(12u+r3),5581821u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L552c49;
L552c02:steps+=4;
r6=(48u+r4);
ST(u32,4,(48u+r4),r7,5581830u);
ST(u32,4,(52u+r4),r3,5581834u);
{u32 t=5617488u,p=r4-4;ST(u32,4,p,5581843u,5581838u);r4=p;pc=t;goto out;}
L552c13:steps+=5;
r2=LD(u32,4,(44u+r4),5581843u);
r0=LD(u32,4,(0u+r2),5581847u);
r1=LD(u32,4,(52u+r4),5581849u);
{u32 x=LD(u32,4,(12u+r1),5581853u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L552c46;
L552c22:steps+=4;
r0=LD(u32,4,(8u+r1),5581858u);
{u32 x=LD(u8,1,(33u+r0),5581861u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5581865u);r4=p;}
if(zf){if(steps>=X->end){pc=5581720u;goto out_flags;}goto L552b98;}
L552c30:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5581872u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5581874u);r4=p;}
r7=r1;
{u32 t=5595440u,p=r4-4;ST(u32,4,p,5581882u,5581877u);r4=p;pc=t;goto out;}
L552c3a:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5581884u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5581885u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5581886u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5581887u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5581891u);r4+=20;goto out;}
L552c46:steps+=1;
{u32 x=LD(u32,4,(12u+r3),5581894u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L552c49:steps+=1;
if(!cf)goto L552ccf;
L552c4f:steps+=7;
r1=LD(u32,4,(8765648u),5581903u);
r6=(48u+r4);
ST(u32,4,(48u+r4),r7,5581913u);
ST(u32,4,(52u+r4),r3,5581917u);
ST(u32,4,(24u+r4),r1,5581921u);
ST(u32,4,(20u+r4),8765644u,5581925u);
{u32 t=5617616u,p=r4-4;ST(u32,4,p,5581938u,5581933u);r4=p;pc=t;goto out;}
L552c72:steps+=3;
r6=(20u+r4);
r7=(48u+r4);
{u32 t=5573072u,p=r4-4;ST(u32,4,p,5581951u,5581946u);r4=p;pc=t;goto out;}
L552c7f:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(52u+r4),5581953u);
if(!zf)goto L552c92;
L552c87:steps+=4;
r2=LD(u32,4,(44u+r4),5581959u);
r0=LD(u32,4,(0u+r2),5581963u);
{u32 x=r0,y=(LD(u32,4,(12u+r7),5581965u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L552ccf;
L552c92:steps+=3;
r1=LD(u32,4,(8u+r3),5581970u);
{u32 x=LD(u8,1,(33u+r1),5581973u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L552cb6;
L552c9b:steps+=6;
r2=LD(u32,4,(44u+r4),5581979u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5581983u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5581984u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5581986u);r4=p;}
r7=r3;
{u32 t=5595440u,p=r4-4;ST(u32,4,p,5581994u,5581989u);r4=p;pc=t;goto out;}
L552caa:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5581996u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5581997u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5581998u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5581999u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5582003u);r4+=20;goto out;}
L552cb6:steps+=5;
r0=LD(u32,4,(44u+r4),5582006u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5582010u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5582011u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5582013u);r4=p;}
{u32 t=5595440u,p=r4-4;ST(u32,4,p,5582019u,5582014u);r4=p;pc=t;goto out;}
L552cc3:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5582021u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5582022u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5582023u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5582024u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5582028u);r4+=20;goto out;}
L552ccf:steps+=1;
r0=LD(u32,4,(44u+r4),5582031u);
L552cd3:steps+=4;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5582039u);r4=p;}
r3=r0;
{u32 t=5595008u,p=r4-4;ST(u32,4,p,5582047u,5582042u);r4=p;pc=t;goto out;}
L552cdf:steps+=11;
r2=LD(u32,4,(0u+r0),5582047u);
ST(u32,4,(0u+r5),r2,5582049u);
r0=LD(u32,4,(4u+r0),5582052u);
{u32 x=LD(u32,4,r4,5582055u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5582056u);
{u32 x=LD(u32,4,r4,5582059u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5582062u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5582063u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5582067u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f552d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5582080u:goto L552d00;
case 5582095u:goto L552d0f;
case 5582102u:goto L552d16;
case 5582107u:goto L552d1b;
case 5582112u:goto L552d20;
case 5582116u:goto L552d24;
case 5582122u:goto L552d2a;
case 5582123u:goto L552d2b;
default:goto out_flags;}
L552d00:steps+=4;
r2=LD(u32,4,(8765648u),5582080u);
r1=LD(u32,4,(4u+r2),5582086u);
{u32 x=LD(u8,1,(33u+r1),5582089u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L552d2b;
L552d0f:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5582095u);r4=p;}
r6=LD(u32,4,(8u+r4),5582096u);
r6=LD(u32,4,(0u+r6),5582100u);
L552d16:steps+=2;
{u32 x=LD(u32,4,(12u+r1),5582102u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L552d20;
L552d1b:steps+=2;
r1=LD(u32,4,(8u+r1),5582107u);
goto L552d24;
L552d20:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),5582114u);
L552d24:steps+=2;
{u32 x=LD(u8,1,(33u+r1),5582116u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5582102u;goto out_flags;}goto L552d16;}
L552d2a:steps+=1;
{u32 x=LD(u32,4,r4,5582122u);r4+=4;r6=x;}
L552d2b:steps+=3;
ST(u32,4,(4u+r0),r2,5582123u);
ST(u32,4,(0u+r0),8765644u,5582126u);
{pc=LD(u32,4,r4,5582132u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f552d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5582144u:goto L552d40;
case 5582182u:goto L552d66;
case 5582194u:goto L552d72;
default:goto out_flags;}
L552d40:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5582144u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8765648u),5582150u);
r2=LD(u32,4,(0u+r0),5582155u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5582160u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5582161u);r4=p;}
r1=8765644u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5582167u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5582168u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5582171u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5582176u);r4=p;}
{u32 t=5595200u,p=r4-4;ST(u32,4,p,5582182u,5582177u);r4=p;pc=t;goto out;}
L552d66:steps+=3;
r1=LD(u32,4,(8765648u),5582182u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5582188u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5582194u,5582189u);r4=p;pc=t;goto out;}
L552d72:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8765648u),r0,5582199u);
ST(u32,4,(8765652u),r0,5582204u);
{u32 x=LD(u32,4,r4,5582209u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5582212u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5582213u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f552db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5582256u:goto L552db0;
case 5582282u:goto L552dca;
case 5582292u:goto L552dd4;
case 5582297u:goto L552dd9;
default:goto out_flags;}
L552db0:steps+=3;
ST(u32,4,(4u+r0),r1,5582256u);
ST(u32,4,(0u+r0),8765644u,5582259u);
{pc=LD(u32,4,r4,5582265u);r4+=4;goto out;}
L552dca:steps+=4;
r0=LD(u32,4,(0u+r6),5582282u);
r1=LD(u32,4,(4u+r6),5582284u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5582287u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L552dd9;
L552dd4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5582297u,5582292u);r4=p;pc=t;goto out;}
L552dd9:steps+=3;
r0=LD(u32,4,(4u+r6),5582297u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5582303u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f552de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5582304u:goto L552de0;
default:goto out_flags;}
L552de0:steps+=2;
r0=LD(u32,4,(4u+r0),5582304u);
{pc=LD(u32,4,r4,5582307u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f552df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5582320u:goto L552df0;
case 5582370u:goto L552e22;
case 5582394u:goto L552e3a;
case 5582404u:goto L552e44;
case 5582409u:goto L552e49;
case 5582426u:goto L552e5a;
case 5582442u:goto L552e6a;
case 5582447u:goto L552e6f;
case 5582474u:goto L552e8a;
case 5582484u:goto L552e94;
case 5582489u:goto L552e99;
case 5582522u:goto L552eba;
case 5582527u:goto L552ebf;
default:goto out_flags;}
L552df0:steps+=11;
r2=LD(u32,4,(0u+r2),5582320u);
ST(u32,4,(0u+r0),r2,5582322u);
r2=LD(u32,4,(0u+r1),5582324u);
ST(u32,4,(4u+r0),r2,5582326u);
r2=LD(u32,4,(4u+r1),5582329u);
ST(u32,4,(8u+r0),r2,5582332u);
r2=LD(u32,4,(8u+r1),5582335u);
ST(u32,4,(12u+r0),r2,5582338u);
r1=LD(u32,4,(12u+r1),5582341u);
ST(u32,4,(16u+r0),r1,5582344u);
{pc=LD(u32,4,r4,5582347u);r4+=4;goto out;}
L552e22:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5582372u);
{pc=LD(u32,4,r4,5582374u);r4+=4;goto out;}
L552e3a:steps+=4;
r0=LD(u32,4,(0u+r6),5582394u);
r1=LD(u32,4,(4u+r6),5582396u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5582399u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L552e49;
L552e44:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5582409u,5582404u);r4=p;pc=t;goto out;}
L552e49:steps+=3;
r0=LD(u32,4,(4u+r6),5582409u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5582415u);r4+=4;goto out;}
L552e5a:steps+=6;
r0=LD(u32,4,(4u+r6),5582426u);
r0=LD(u32,4,(4u+r0),5582429u);
r1=LD(u32,4,(0u+r6),5582432u);
ST(u32,4,(4u+r6),r0,5582434u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5582437u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L552e6f;
L552e6a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5582447u,5582442u);r4=p;pc=t;goto out;}
L552e6f:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,5582449u);r4+=4;goto out;}
L552e8a:steps+=4;
r0=LD(u32,4,(0u+r6),5582474u);
r1=LD(u32,4,(4u+r6),5582476u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5582479u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L552e99;
L552e94:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5582489u,5582484u);r4=p;pc=t;goto out;}
L552e99:steps+=5;
r2=LD(u32,4,(4u+r6),5582489u);
r0=LD(u32,4,(0u+r2),5582492u);
ST(u32,4,(4u+r6),r0,5582494u);
r0=r6;
{pc=LD(u32,4,r4,5582499u);r4+=4;goto out;}
L552eba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5582527u,5582522u);r4=p;pc=t;goto out;}
L552ebf:steps+=6;
r0=LD(u32,4,(4u+r7),5582527u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5582532u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5582540u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f552ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5582544u:goto L552ed0;
case 5582594u:goto L552f02;
case 5582618u:goto L552f1a;
case 5582628u:goto L552f24;
case 5582633u:goto L552f29;
case 5582682u:goto L552f5a;
case 5582687u:goto L552f5f;
default:goto out_flags;}
L552ed0:steps+=8;
r2=LD(u32,4,(0u+r1),5582544u);
ST(u32,4,(0u+r0),r2,5582546u);
r1=LD(u32,4,(4u+r1),5582548u);
r2=LD(u32,4,(4u+r4),5582551u);
ST(u32,4,(4u+r0),r1,5582555u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),5582558u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),5582560u);
{pc=LD(u32,4,r4,5582563u);r4+=8;goto out;}
L552f02:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5582596u);
{pc=LD(u32,4,r4,5582598u);r4+=4;goto out;}
L552f1a:steps+=4;
r0=LD(u32,4,(0u+r6),5582618u);
r1=LD(u32,4,(4u+r6),5582620u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5582623u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L552f29;
L552f24:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5582633u,5582628u);r4=p;pc=t;goto out;}
L552f29:steps+=3;
r0=LD(u32,4,(4u+r6),5582633u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5582639u);r4+=4;goto out;}
L552f5a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5582687u,5582682u);r4=p;pc=t;goto out;}
L552f5f:steps+=6;
r0=LD(u32,4,(4u+r7),5582687u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5582692u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5582700u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f552f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5582704u:goto L552f70;
case 5582738u:goto L552f92;
case 5582771u:goto L552fb3;
case 5582781u:goto L552fbd;
case 5582786u:goto L552fc2;
case 5582810u:goto L552fda;
case 5582815u:goto L552fdf;
default:goto out_flags;}
L552f70:steps+=2;
r0=LD(u32,4,(4u+r0),5582704u);
{pc=LD(u32,4,r4,5582707u);r4+=4;goto out;}
L552f92:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5582740u);
{pc=LD(u32,4,r4,5582742u);r4+=4;goto out;}
L552fb3:steps+=4;
r2=LD(u32,4,(0u+r6),5582771u);
r0=LD(u32,4,(4u+r6),5582773u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5582776u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L552fc2;
L552fbd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5582786u,5582781u);r4=p;pc=t;goto out;}
L552fc2:steps+=5;
r1=LD(u32,4,(4u+r6),5582786u);
r2=LD(u32,4,(0u+r1),5582789u);
ST(u32,4,(4u+r6),r2,5582791u);
r0=r7;
{pc=LD(u32,4,r4,5582796u);r4+=4;goto out;}
L552fda:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5582815u,5582810u);r4=p;pc=t;goto out;}
L552fdf:steps+=6;
r0=LD(u32,4,(4u+r7),5582815u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5582820u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5582828u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f552ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5582832u:goto L552ff0;
default:goto out_flags;}
L552ff0:steps+=2;
r0=LD(u32,4,(4u+r0),5582832u);
{pc=LD(u32,4,r4,5582835u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f553000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5582848u:goto L553000;
default:goto out_flags;}
L553000:steps+=8;
r2=LD(u32,4,(0u+r1),5582848u);
ST(u32,4,(0u+r0),r2,5582850u);
r1=LD(u32,4,(4u+r1),5582852u);
r2=LD(u32,4,(4u+r4),5582855u);
ST(u32,4,(4u+r0),r1,5582859u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),5582862u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),5582864u);
{pc=LD(u32,4,r4,5582867u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f553050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5582928u:goto L553050;
case 5582952u:goto L553068;
case 5582960u:goto L553070;
case 5582976u:goto L553080;
case 5582980u:goto L553084;
case 5582983u:goto L553087;
case 5582989u:goto L55308d;
case 5583006u:goto L55309e;
default:goto out_flags;}
L553050:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5582931u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5582932u);r4=p;}
r7=r0;
r1=LD(u32,4,(4u+r7),5582935u);
r0=LD(u32,4,(4u+r1),5582938u);
{u32 x=LD(u8,1,(21u+r0),5582941u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(8u+r4),1u,5582945u);
if(!zf)goto L55308d;
L553068:steps+=2;
r5=LD(u32,4,(0u+r3),5582952u);
r3=(0u+r3);
L553070:steps+=6;
{u32 x=r5,y=(LD(u32,4,(12u+r0),5582960u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(8u+r4),((r2>>0)&255u),5582970u);
if(zf)goto L553084;
L553080:steps+=2;
r0=LD(u32,4,(0u+r0),5582976u);
goto L553087;
L553084:steps+=1;
r0=LD(u32,4,(8u+r0),5582980u);
L553087:steps+=2;
{u32 x=LD(u8,1,(21u+r0),5582983u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5582960u;goto out_flags;}goto L553070;}
L55308d:steps+=7;
r0=LD(u32,4,(8u+r4),5582989u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5582993u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5582994u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5582995u);r4=p;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5583000u);r4=p;}
{u32 t=5596816u,p=r4-4;ST(u32,4,p,5583006u,5583001u);r4=p;pc=t;goto out;}
L55309e:steps+=10;
r2=LD(u32,4,(0u+r0),5583006u);
r0=LD(u32,4,(4u+r0),5583008u);
{u32 x=LD(u32,4,r4,5583011u);r4+=4;r7=x;}
ST(u32,4,(4u+r6),r0,5583012u);
ST(u32,4,(0u+r6),r2,5583015u);
ST(u8,1,(8u+r6),1u,5583017u);
r0=r6;
{u32 x=LD(u32,4,r4,5583023u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5583027u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5530c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5583040u:goto L5530c0;
case 5583154u:goto L553132;
case 5583178u:goto L55314a;
case 5583188u:goto L553154;
case 5583193u:goto L553159;
case 5583226u:goto L55317a;
case 5583231u:goto L55317f;
case 5583266u:goto L5531a2;
case 5583290u:goto L5531ba;
case 5583306u:goto L5531ca;
case 5583311u:goto L5531cf;
case 5583338u:goto L5531ea;
case 5583348u:goto L5531f4;
case 5583353u:goto L5531f9;
case 5583370u:goto L55320a;
case 5583380u:goto L553214;
case 5583385u:goto L553219;
case 5583418u:goto L55323a;
case 5583423u:goto L55323f;
default:goto out_flags;}
L5530c0:steps+=2;
r0=LD(u32,4,(4u+r0),5583040u);
{pc=LD(u32,4,r4,5583043u);r4+=4;goto out;}
L553132:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5583156u);
{pc=LD(u32,4,r4,5583158u);r4+=4;goto out;}
L55314a:steps+=4;
r0=LD(u32,4,(0u+r6),5583178u);
r1=LD(u32,4,(4u+r6),5583180u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5583183u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L553159;
L553154:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5583193u,5583188u);r4=p;pc=t;goto out;}
L553159:steps+=3;
r0=LD(u32,4,(4u+r6),5583193u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5583199u);r4+=4;goto out;}
L55317a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5583231u,5583226u);r4=p;pc=t;goto out;}
L55317f:steps+=6;
r0=LD(u32,4,(4u+r7),5583231u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5583236u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5583244u);r4+=4;goto out;}
L5531a2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5583268u);
{pc=LD(u32,4,r4,5583270u);r4+=4;goto out;}
L5531ba:steps+=6;
r0=LD(u32,4,(4u+r6),5583290u);
r0=LD(u32,4,(4u+r0),5583293u);
r1=LD(u32,4,(0u+r6),5583296u);
ST(u32,4,(4u+r6),r0,5583298u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5583301u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5531cf;
L5531ca:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5583311u,5583306u);r4=p;pc=t;goto out;}
L5531cf:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,5583313u);r4+=4;goto out;}
L5531ea:steps+=4;
r0=LD(u32,4,(0u+r6),5583338u);
r1=LD(u32,4,(4u+r6),5583340u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5583343u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5531f9;
L5531f4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5583353u,5583348u);r4=p;pc=t;goto out;}
L5531f9:steps+=3;
r0=LD(u32,4,(4u+r6),5583353u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5583359u);r4+=4;goto out;}
L55320a:steps+=4;
r0=LD(u32,4,(0u+r6),5583370u);
r1=LD(u32,4,(4u+r6),5583372u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5583375u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L553219;
L553214:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5583385u,5583380u);r4=p;pc=t;goto out;}
L553219:steps+=5;
r2=LD(u32,4,(4u+r6),5583385u);
r0=LD(u32,4,(0u+r2),5583388u);
ST(u32,4,(4u+r6),r0,5583390u);
r0=r6;
{pc=LD(u32,4,r4,5583395u);r4+=4;goto out;}
L55323a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5583423u,5583418u);r4=p;pc=t;goto out;}
L55323f:steps+=6;
r0=LD(u32,4,(4u+r7),5583423u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5583428u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5583436u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f553250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5583440u:goto L553250;
default:goto out_flags;}
L553250:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5583443u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f553290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5583504u:goto L553290;
default:goto out_flags;}
L553290:steps+=4;
r2=LD(u32,4,(4u+r1),5583504u);
ST(u32,4,(4u+r0),r2,5583507u);
ST(u32,4,(0u+r0),r1,5583510u);
{pc=LD(u32,4,r4,5583512u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5532a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5583520u:goto L5532a0;
case 5583539u:goto L5532b3;
case 5583558u:goto L5532c6;
case 5583570u:goto L5532d2;
case 5583587u:goto L5532e3;
case 5583591u:goto L5532e7;
case 5583596u:goto L5532ec;
case 5583606u:goto L5532f6;
case 5583621u:goto L553305;
case 5583633u:goto L553311;
case 5583645u:goto L55331d;
case 5583656u:goto L553328;
case 5583660u:goto L55332c;
case 5583665u:goto L553331;
case 5583675u:goto L55333b;
case 5583692u:goto L55334c;
case 5583706u:goto L55335a;
case 5583718u:goto L553366;
case 5583725u:goto L55336d;
case 5583742u:goto L55337e;
case 5583757u:goto L55338d;
case 5583769u:goto L553399;
case 5583782u:goto L5533a6;
case 5583794u:goto L5533b2;
case 5583801u:goto L5533b9;
case 5583803u:goto L5533bb;
case 5583831u:goto L5533d7;
case 5583844u:goto L5533e4;
case 5583852u:goto L5533ec;
case 5583863u:goto L5533f7;
case 5583878u:goto L553406;
case 5583883u:goto L55340b;
case 5583892u:goto L553414;
case 5583904u:goto L553420;
case 5583918u:goto L55342e;
case 5583930u:goto L55343a;
case 5583934u:goto L55343e;
case 5583945u:goto L553449;
case 5583987u:goto L553473;
case 5583992u:goto L553478;
case 5583997u:goto L55347d;
case 5584001u:goto L553481;
case 5584007u:goto L553487;
case 5584008u:goto L553488;
default:goto out_flags;}
L5532a0:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5583523u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5583524u);r4=p;}
r5=LD(u32,4,(40u+r4),5583525u);
r3=r0;
{u32 x=LD(u32,4,(8u+r3),5583531u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5583535u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5583536u);r4=p;}
if(!zf)goto L5532d2;
L5532b3:steps+=8;
r0=LD(u32,4,(52u+r4),5583539u);
r1=LD(u32,4,(4u+r3),5583543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5583546u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5583547u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5583548u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5583550u);r4=p;}
r7=r3;
{u32 t=5598224u,p=r4-4;ST(u32,4,p,5583558u,5583553u);r4=p;pc=t;goto out;}
L5532c6:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5583560u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5583561u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5583562u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5583563u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5583567u);r4+=20;goto out;}
L5532d2:steps+=6;
r2=LD(u32,4,(4u+r3),5583570u);
r7=LD(u32,4,(56u+r4),5583573u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r2),5583579u);
ST(u32,4,(32u+r4),r0,5583581u);
if(zf)goto L5532e7;
L5532e3:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5532ec;
L5532e7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5583596u,5583591u);r4=p;pc=t;goto out;}
L5532ec:steps+=3;
r6=LD(u32,4,(60u+r4),5583596u);
{u32 x=r6,y=(LD(u32,4,(32u+r4),5583600u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L55331d;
L5532f6:steps+=4;
r0=LD(u32,4,(52u+r4),5583606u);
r1=LD(u32,4,(0u+r0),5583610u);
{u32 x=r1,y=(LD(u32,4,(12u+r6),5583612u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L55343e;
L553305:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5583621u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5583622u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5583623u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5583625u);r4=p;}
r7=r3;
{u32 t=5598224u,p=r4-4;ST(u32,4,p,5583633u,5583628u);r4=p;pc=t;goto out;}
L553311:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5583635u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5583636u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5583637u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5583638u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5583642u);r4+=20;goto out;}
L55331d:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r3),5583647u);
ST(u32,4,(32u+r4),r2,5583650u);
if(zf)goto L55332c;
L553328:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L553331;
L55332c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5583665u,5583660u);r4=p;pc=t;goto out;}
L553331:steps+=3;
{u32 x=r6,y=(LD(u32,4,(32u+r4),5583665u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(52u+r4),5583669u);
if(!zf)goto L553366;
L55333b:steps+=5;
r0=LD(u32,4,(4u+r3),5583675u);
r0=LD(u32,4,(8u+r0),5583678u);
r1=LD(u32,4,(12u+r0),5583681u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),5583684u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L55343a;
L55334c:steps+=7;
r1=r2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5583694u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5583695u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5583696u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5583698u);r4=p;}
r7=r3;
{u32 t=5598224u,p=r4-4;ST(u32,4,p,5583706u,5583701u);r4=p;pc=t;goto out;}
L55335a:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5583708u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5583709u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5583710u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5583711u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5583715u);r4+=20;goto out;}
L553366:steps+=3;
r0=LD(u32,4,(0u+r2),5583718u);
{u32 x=LD(u32,4,(12u+r6),5583720u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5533b9;
L55336d:steps+=4;
ST(u32,4,(24u+r4),r6,5583725u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r7,5583733u);
{u32 t=5618496u,p=r4-4;ST(u32,4,p,5583742u,5583737u);r4=p;pc=t;goto out;}
L55337e:steps+=5;
r2=LD(u32,4,(52u+r4),5583742u);
r0=LD(u32,4,(0u+r2),5583746u);
r1=LD(u32,4,(24u+r4),5583748u);
{u32 x=LD(u32,4,(12u+r1),5583752u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5533b2;
L55338d:steps+=5;
r0=LD(u32,4,(8u+r1),5583757u);
{u32 x=LD(u8,1,(25u+r0),5583760u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5583764u);r4=p;}
r7=r3;
if(!zf)goto L55340b;
L553399:steps+=5;
r1=LD(u32,4,(64u+r4),5583769u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5583773u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5583774u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5583776u);r4=p;}
{u32 t=5598224u,p=r4-4;ST(u32,4,p,5583782u,5583777u);r4=p;pc=t;goto out;}
L5533a6:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5583784u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5583785u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5583786u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5583787u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5583791u);r4+=20;goto out;}
L5533b2:steps+=2;
r6=LD(u32,4,(60u+r4),5583794u);
{u32 x=LD(u32,4,(12u+r6),5583798u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L5533b9:steps+=1;
if(!(sf^of))goto L55343a;
L5533bb:steps+=7;
r2=LD(u32,4,(4u+r3),5583803u);
ST(u32,4,(24u+r4),r6,5583806u);
r6=(20u+r4);
ST(u32,4,(20u+r4),r7,5583814u);
ST(u32,4,(32u+r4),r2,5583818u);
ST(u32,4,(28u+r4),r3,5583822u);
{u32 t=5618624u,p=r4-4;ST(u32,4,p,5583831u,5583826u);r4=p;pc=t;goto out;}
L5533d7:steps+=3;
r6=(28u+r4);
r7=(20u+r4);
{u32 t=5588256u,p=r4-4;ST(u32,4,p,5583844u,5583839u);r4=p;pc=t;goto out;}
L5533e4:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),5583846u);
if(!zf)goto L5533f7;
L5533ec:steps+=4;
r1=LD(u32,4,(52u+r4),5583852u);
r2=LD(u32,4,(0u+r1),5583856u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),5583858u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L55343a;
L5533f7:steps+=5;
r1=LD(u32,4,(60u+r4),5583863u);
r2=LD(u32,4,(8u+r1),5583867u);
{u32 x=LD(u8,1,(25u+r2),5583870u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r3;
if(zf)goto L553420;
L553406:steps+=2;
r0=LD(u32,4,(52u+r4),5583878u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5583882u);r4=p;}
L55340b:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5583883u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5583884u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5583886u);r4=p;}
{u32 t=5598224u,p=r4-4;ST(u32,4,p,5583892u,5583887u);r4=p;pc=t;goto out;}
L553414:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5583894u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5583895u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5583896u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5583897u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5583901u);r4+=20;goto out;}
L553420:steps+=6;
r1=LD(u32,4,(52u+r4),5583904u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5583908u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5583909u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5583910u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5583912u);r4=p;}
{u32 t=5598224u,p=r4-4;ST(u32,4,p,5583918u,5583913u);r4=p;pc=t;goto out;}
L55342e:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5583920u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5583921u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5583922u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5583923u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5583927u);r4+=20;goto out;}
L55343a:steps+=1;
r0=LD(u32,4,(52u+r4),5583930u);
L55343e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5583934u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5583939u);r4=p;}
{u32 t=5597744u,p=r4-4;ST(u32,4,p,5583945u,5583940u);r4=p;pc=t;goto out;}
L553449:steps+=11;
r1=LD(u32,4,(0u+r0),5583945u);
{u32 x=LD(u32,4,r4,5583947u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r1,5583948u);
r2=LD(u32,4,(4u+r0),5583951u);
{u32 x=LD(u32,4,r4,5583954u);r4+=4;r6=x;}
ST(u32,4,(4u+r5),r2,5583955u);
r0=r5;
{u32 x=LD(u32,4,r4,5583960u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5583961u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5583965u);r4+=20;goto out;}
L553473:steps+=2;
{u32 x=LD(u32,4,(12u+r1),5583987u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L55347d;
L553478:steps+=2;
r1=LD(u32,4,(8u+r1),5583992u);
goto L553481;
L55347d:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),5583999u);
L553481:steps+=2;
{u32 x=LD(u8,1,(25u+r1),5584001u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5583987u;goto out_flags;}goto L553473;}
L553487:steps+=1;
{u32 x=LD(u32,4,r4,5584007u);r4+=4;r7=x;}
L553488:steps+=3;
ST(u32,4,(4u+r0),r2,5584008u);
ST(u32,4,(0u+r0),r6,5584011u);
{pc=LD(u32,4,r4,5584013u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5534f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5584112u:goto L5534f0;
case 5584146u:goto L553512;
case 5584179u:goto L553533;
case 5584189u:goto L55353d;
case 5584194u:goto L553542;
case 5584218u:goto L55355a;
case 5584228u:goto L553564;
case 5584233u:goto L553569;
case 5584250u:goto L55357a;
case 5584260u:goto L553584;
case 5584265u:goto L553589;
case 5584298u:goto L5535aa;
case 5584303u:goto L5535af;
default:goto out_flags;}
L5534f0:steps+=3;
ST(u32,4,(0u+r0),0u,5584112u);
ST(u32,4,(4u+r0),0u,5584118u);
{pc=LD(u32,4,r4,5584125u);r4+=4;goto out;}
L553512:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5584148u);
{pc=LD(u32,4,r4,5584150u);r4+=4;goto out;}
L553533:steps+=4;
r2=LD(u32,4,(0u+r6),5584179u);
r0=LD(u32,4,(4u+r6),5584181u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5584184u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L553542;
L55353d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5584194u,5584189u);r4=p;pc=t;goto out;}
L553542:steps+=5;
r1=LD(u32,4,(4u+r6),5584194u);
r2=LD(u32,4,(0u+r1),5584197u);
ST(u32,4,(4u+r6),r2,5584199u);
r0=r7;
{pc=LD(u32,4,r4,5584204u);r4+=4;goto out;}
L55355a:steps+=4;
r0=LD(u32,4,(0u+r6),5584218u);
r1=LD(u32,4,(4u+r6),5584220u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5584223u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L553569;
L553564:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5584233u,5584228u);r4=p;pc=t;goto out;}
L553569:steps+=3;
r0=LD(u32,4,(4u+r6),5584233u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5584239u);r4+=4;goto out;}
L55357a:steps+=4;
r0=LD(u32,4,(0u+r6),5584250u);
r1=LD(u32,4,(4u+r6),5584252u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5584255u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L553589;
L553584:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5584265u,5584260u);r4=p;pc=t;goto out;}
L553589:steps+=5;
r2=LD(u32,4,(4u+r6),5584265u);
r0=LD(u32,4,(0u+r2),5584268u);
ST(u32,4,(4u+r6),r0,5584270u);
r0=r6;
{pc=LD(u32,4,r4,5584275u);r4+=4;goto out;}
L5535aa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5584303u,5584298u);r4=p;pc=t;goto out;}
L5535af:steps+=6;
r0=LD(u32,4,(4u+r7),5584303u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5584308u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5584316u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5535c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5584320u:goto L5535c0;
case 5584354u:goto L5535e2;
case 5584378u:goto L5535fa;
case 5584388u:goto L553604;
case 5584393u:goto L553609;
case 5584426u:goto L55362a;
case 5584431u:goto L55362f;
default:goto out_flags;}
L5535c0:steps+=2;
r0=LD(u32,4,(4u+r0),5584320u);
{pc=LD(u32,4,r4,5584323u);r4+=4;goto out;}
L5535e2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5584356u);
{pc=LD(u32,4,r4,5584358u);r4+=4;goto out;}
L5535fa:steps+=4;
r0=LD(u32,4,(0u+r6),5584378u);
r1=LD(u32,4,(4u+r6),5584380u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5584383u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L553609;
L553604:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5584393u,5584388u);r4=p;pc=t;goto out;}
L553609:steps+=3;
r0=LD(u32,4,(4u+r6),5584393u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5584399u);r4+=4;goto out;}
L55362a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5584431u,5584426u);r4=p;pc=t;goto out;}
L55362f:steps+=6;
r0=LD(u32,4,(4u+r7),5584431u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5584436u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5584444u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f553640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5584448u:goto L553640;
case 5584482u:goto L553662;
case 5584506u:goto L55367a;
case 5584516u:goto L553684;
case 5584521u:goto L553689;
case 5584554u:goto L5536aa;
case 5584559u:goto L5536af;
default:goto out_flags;}
L553640:steps+=2;
r0=LD(u32,4,(4u+r0),5584448u);
{pc=LD(u32,4,r4,5584451u);r4+=4;goto out;}
L553662:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5584484u);
{pc=LD(u32,4,r4,5584486u);r4+=4;goto out;}
L55367a:steps+=4;
r0=LD(u32,4,(0u+r6),5584506u);
r1=LD(u32,4,(4u+r6),5584508u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5584511u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L553689;
L553684:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5584521u,5584516u);r4=p;pc=t;goto out;}
L553689:steps+=3;
r0=LD(u32,4,(4u+r6),5584521u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5584527u);r4+=4;goto out;}
L5536aa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5584559u,5584554u);r4=p;pc=t;goto out;}
L5536af:steps+=6;
r0=LD(u32,4,(4u+r7),5584559u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5584564u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5584572u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5536c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5584576u:goto L5536c0;
case 5584610u:goto L5536e2;
case 5584634u:goto L5536fa;
case 5584644u:goto L553704;
case 5584649u:goto L553709;
case 5584682u:goto L55372a;
case 5584687u:goto L55372f;
default:goto out_flags;}
L5536c0:steps+=2;
r0=LD(u32,4,(4u+r0),5584576u);
{pc=LD(u32,4,r4,5584579u);r4+=4;goto out;}
L5536e2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5584612u);
{pc=LD(u32,4,r4,5584614u);r4+=4;goto out;}
L5536fa:steps+=4;
r0=LD(u32,4,(0u+r6),5584634u);
r1=LD(u32,4,(4u+r6),5584636u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5584639u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L553709;
L553704:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5584649u,5584644u);r4=p;pc=t;goto out;}
L553709:steps+=3;
r0=LD(u32,4,(4u+r6),5584649u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5584655u);r4+=4;goto out;}
L55372a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5584687u,5584682u);r4=p;pc=t;goto out;}
L55372f:steps+=6;
r0=LD(u32,4,(4u+r7),5584687u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5584692u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5584700u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f553740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5584704u:goto L553740;
case 5584738u:goto L553762;
case 5584762u:goto L55377a;
case 5584772u:goto L553784;
case 5584777u:goto L553789;
case 5584794u:goto L55379a;
case 5584799u:goto L55379f;
default:goto out_flags;}
L553740:steps+=2;
r0=LD(u32,4,(4u+r0),5584704u);
{pc=LD(u32,4,r4,5584707u);r4+=4;goto out;}
L553762:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,5584740u);
{pc=LD(u32,4,r4,5584742u);r4+=4;goto out;}
L55377a:steps+=4;
r0=LD(u32,4,(0u+r6),5584762u);
r1=LD(u32,4,(4u+r6),5584764u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5584767u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L553789;
L553784:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5584777u,5584772u);r4=p;pc=t;goto out;}
L553789:steps+=3;
r0=LD(u32,4,(4u+r6),5584777u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5584783u);r4+=4;goto out;}
L55379a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5584799u,5584794u);r4=p;pc=t;goto out;}
L55379f:steps+=6;
r0=LD(u32,4,(4u+r7),5584799u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5584804u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5584812u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5537b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5584816u:goto L5537b0;
default:goto out_flags;}
L5537b0:steps+=2;
r0=LD(u32,4,(4u+r0),5584816u);
{pc=LD(u32,4,r4,5584819u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5537c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5584832u:goto L5537c0;
default:goto out_flags;}
L5537c0:steps+=8;
r2=LD(u32,4,(0u+r1),5584832u);
ST(u32,4,(0u+r0),r2,5584834u);
r1=LD(u32,4,(4u+r1),5584836u);
r2=LD(u32,4,(4u+r4),5584839u);
ST(u32,4,(4u+r0),r1,5584843u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),5584846u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),5584848u);
{pc=LD(u32,4,r4,5584851u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5537e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5584864u:goto L5537e0;
default:goto out_flags;}
L5537e0:steps+=8;
r2=LD(u32,4,(0u+r1),5584864u);
ST(u32,4,(0u+r0),r2,5584866u);
r1=LD(u32,4,(4u+r1),5584868u);
r2=LD(u32,4,(4u+r4),5584871u);
ST(u32,4,(4u+r0),r1,5584875u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),5584878u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),5584880u);
{pc=LD(u32,4,r4,5584883u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f553800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5584896u:goto L553800;
default:goto out_flags;}
L553800:steps+=8;
r2=LD(u32,4,(0u+r1),5584896u);
ST(u32,4,(0u+r0),r2,5584898u);
r1=LD(u32,4,(4u+r1),5584900u);
r2=LD(u32,4,(4u+r4),5584903u);
ST(u32,4,(4u+r0),r1,5584907u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),5584910u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),5584912u);
{pc=LD(u32,4,r4,5584915u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
