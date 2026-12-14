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
u32 a2_f53c930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5490992u:goto L53c930;
case 5490999u:goto L53c937;
case 5491006u:goto L53c93e;
case 5491008u:goto L53c940;
case 5491019u:goto L53c94b;
case 5491023u:goto L53c94f;
case 5491029u:goto L53c955;
case 5491036u:goto L53c95c;
case 5491040u:goto L53c960;
default:goto out_flags;}
L53c930:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5490992u);r4=p;}
{u32 x=LD(u8,1,(4u+r0),5490993u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53c940;
L53c937:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5490999u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5491000u);r4=p;}
{u32 t=5487968u,p=r4-4;ST(u32,4,p,5491006u,5491001u);r4=p;pc=t;goto out;}
L53c93e:steps+=2;
{u32 x=LD(u32,4,r4,5491006u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5491007u);r4+=4;goto out;}
L53c940:steps+=5;
r2=LD(u32,4,(0u+r1),5491008u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5491013u);r4=p;}
r0=LD(u32,4,(40u+r2),5491014u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5491019u,5491017u);r4=p;pc=t;goto out;}
L53c94b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53c960;
L53c94f:steps+=2;
{u32 x=LD(u8,1,(4u+r0),5491023u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53c960;
L53c955:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5491029u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5491030u);r4=p;}
{u32 t=5486288u,p=r4-4;ST(u32,4,p,5491036u,5491031u);r4=p;pc=t;goto out;}
L53c95c:steps+=3;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5491038u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5491039u);r4+=4;goto out;}
L53c960:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5491042u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5491043u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53c970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5491056u:goto L53c970;
case 5491111u:goto L53c9a7;
case 5491116u:goto L53c9ac;
case 5491124u:goto L53c9b4;
case 5491129u:goto L53c9b9;
case 5491143u:goto L53c9c7;
case 5491177u:goto L53c9e9;
case 5491181u:goto L53c9ed;
case 5491189u:goto L53c9f5;
case 5491193u:goto L53c9f9;
case 5491203u:goto L53ca03;
case 5491216u:goto L53ca10;
case 5491219u:goto L53ca13;
case 5491242u:goto L53ca2a;
case 5491248u:goto L53ca30;
case 5491260u:goto L53ca3c;
case 5491291u:goto L53ca5b;
case 5491339u:goto L53ca8b;
case 5491346u:goto L53ca92;
case 5491353u:goto L53ca99;
case 5491361u:goto L53caa1;
case 5491373u:goto L53caad;
case 5491385u:goto L53cab9;
case 5491394u:goto L53cac2;
case 5491398u:goto L53cac6;
case 5491412u:goto L53cad4;
case 5491425u:goto L53cae1;
case 5491428u:goto L53cae4;
default:goto out_flags;}
L53c970:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5491056u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5491062u);r4=p;}
{u32 x=7139160u,p=r4-4;ST(u32,4,p,x,5491064u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5491069u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5491075u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5491079u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5491080u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5491081u);r4=p;}
r0=LD(u32,4,(7721152u),5491082u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5491089u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,5491094u);
r3=LD(u32,4,(16u+r5),5491100u);
r6=LD(u32,4,(8u+r3),5491103u);
{u32 x=LD(u32,4,(4u+r3),5491106u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L53c9ac;
L53c9a7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5491116u,5491111u);r4=p;pc=t;goto out;}
L53c9ac:steps+=3;
r7=LD(u32,4,(4u+r3),5491116u);
{u32 x=r7,y=(LD(u32,4,(8u+r3),5491119u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L53c9b9;
L53c9b4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5491129u,5491124u);r4=p;pc=t;goto out;}
L53c9b9:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5491129u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5491130u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5491131u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5491132u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5491137u);r4=p;}
{u32 t=5344384u,p=r4-4;ST(u32,4,p,5491143u,5491138u);r4=p;pc=t;goto out;}
L53c9c7:steps+=10;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(40u+r4),r3,5491145u);
ST(u32,4,(44u+r4),r3,5491149u);
ST(u32,4,(48u+r4),r3,5491153u);
r1=LD(u32,4,(8u+r5),5491157u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5491160u);r4=p;}
r1=LD(u32,4,(12u+r5),5491161u);
r2=(40u+r4);
ST(u32,4,(68u+r4),r3,5491168u);
{u32 t=5490208u,p=r4-4;ST(u32,4,p,5491177u,5491172u);r4=p;pc=t;goto out;}
L53c9e9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53ca2a;
L53c9ed:steps+=3;
r0=LD(u32,4,(40u+r4),5491181u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ca13;
L53c9f5:steps+=1;
r2=LD(u32,4,(24u+r4),5491189u);
L53c9f9:steps+=3;
r7=LD(u32,4,(44u+r4),5491193u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5491197u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,5491203u,5491198u);r4=p;pc=t;goto out;}
L53ca03:steps+=4;
r0=LD(u32,4,(44u+r4),5491203u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5491210u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5491216u,5491211u);r4=p;pc=t;goto out;}
L53ca10:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53ca13:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(56u+r4),5491221u);
ST(u32,4,(0u+X->fs),r1,5491225u);
{u32 x=LD(u32,4,r4,5491232u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5491233u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5491234u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5491235u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5491238u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5491239u);r4+=16;goto out;}
L53ca2a:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r4),r3,5491244u);
L53ca30:steps+=3;
r6=LD(u32,4,(40u+r4),5491248u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53cae4;
L53ca3c:steps+=12;
r3=LD(u32,4,(44u+r4),5491260u);
r1=r3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5491273u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5491273u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53cac2;
L53ca5b:steps+=13;
r1=LD(u32,4,(20u+r4),5491291u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(0u+r1+(r6<<0));
r1=r4;
ST(u32,4,(56u+r4),r4,5491303u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5491307u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5491309u);r4=p;}
ST(u32,4,(24u+r1),15u,5491311u);
ST(u32,4,(20u+r1),0u,5491318u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5491325u);r4=p;}
r3=(64u+r4);
ST(u8,1,(4u+r1),0u,5491330u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5491339u,5491334u);r4=p;pc=t;goto out;}
L53ca8b:steps+=2;
r6=r3;
{u32 t=5448160u,p=r4-4;ST(u32,4,p,5491346u,5491341u);r4=p;pc=t;goto out;}
L53ca92:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53caad;
L53ca99:steps+=2;
r6=LD(u32,4,(16u+r5),5491353u);
{u32 t=4301760u,p=r4-4;ST(u32,4,p,5491361u,5491356u);r4=p;pc=t;goto out;}
L53caa1:steps+=4;
{u32 x=LD(u32,4,(20u+r4),5491361u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5491361u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=5491248u;goto out_flags;}goto L53ca30;}
L53caad:steps+=3;
r0=LD(u32,4,(40u+r4),5491373u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5491219u;goto out_flags;}goto L53ca13;}
L53cab9:steps+=2;
r2=LD(u32,4,(28u+r4),5491385u);
{if(steps>=X->end){pc=5491193u;goto out_flags;}goto L53c9f9;}
L53cac2:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53cae4;
L53cac6:steps+=5;
r1=LD(u32,4,(28u+r4),5491398u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5491402u);r4=p;}
r7=r3;
r0=r6;
{u32 t=4224352u,p=r4-4;ST(u32,4,p,5491412u,5491407u);r4=p;pc=t;goto out;}
L53cad4:steps+=4;
r2=LD(u32,4,(44u+r4),5491412u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5491419u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5491425u,5491420u);r4=p;pc=t;goto out;}
L53cae1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53cae4:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(56u+r4),5491430u);
ST(u32,4,(0u+X->fs),r1,5491434u);
{u32 x=LD(u32,4,r4,5491441u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5491442u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5491443u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5491444u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5491447u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5491448u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53cb00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5491456u:goto L53cb00;
case 5491507u:goto L53cb33;
case 5491512u:goto L53cb38;
case 5491520u:goto L53cb40;
case 5491525u:goto L53cb45;
case 5491539u:goto L53cb53;
case 5491575u:goto L53cb77;
case 5491579u:goto L53cb7b;
case 5491587u:goto L53cb83;
case 5491601u:goto L53cb91;
case 5491614u:goto L53cb9e;
case 5491617u:goto L53cba1;
case 5491624u:goto L53cba8;
case 5491632u:goto L53cbb0;
case 5491644u:goto L53cbbc;
case 5491675u:goto L53cbdb;
case 5491717u:goto L53cc05;
case 5491722u:goto L53cc0a;
case 5491733u:goto L53cc15;
case 5491744u:goto L53cc20;
case 5491756u:goto L53cc2c;
case 5491760u:goto L53cc30;
case 5491772u:goto L53cc3c;
case 5491785u:goto L53cc49;
case 5491788u:goto L53cc4c;
case 5491790u:goto L53cc4e;
default:goto out_flags;}
L53cb00:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5491456u);r4=p;}
{u32 x=7139112u,p=r4-4;ST(u32,4,p,x,5491458u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5491463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5491469u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5491473u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5491474u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5491475u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5491476u);r4=p;}
r0=LD(u32,4,(7721152u),5491477u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5491484u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,5491489u);
r3=LD(u32,4,(76u+r4),5491495u);
r6=LD(u32,4,(8u+r3),5491499u);
{u32 x=LD(u32,4,(4u+r3),5491502u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L53cb38;
L53cb33:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5491512u,5491507u);r4=p;pc=t;goto out;}
L53cb38:steps+=3;
r7=LD(u32,4,(4u+r3),5491512u);
{u32 x=r7,y=(LD(u32,4,(8u+r3),5491515u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L53cb45;
L53cb40:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5491525u,5491520u);r4=p;pc=t;goto out;}
L53cb45:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5491525u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5491526u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5491527u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5491528u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5491533u);r4=p;}
{u32 t=5512736u,p=r4-4;ST(u32,4,p,5491539u,5491534u);r4=p;pc=t;goto out;}
L53cb53:steps+=10;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(36u+r4),r3,5491541u);
ST(u32,4,(40u+r4),r3,5491545u);
ST(u32,4,(44u+r4),r3,5491549u);
r1=LD(u32,4,(68u+r4),5491553u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5491557u);r4=p;}
r1=LD(u32,4,(76u+r4),5491558u);
r2=(36u+r4);
ST(u32,4,(64u+r4),r3,5491566u);
{u32 t=5490208u,p=r4-4;ST(u32,4,p,5491575u,5491570u);r4=p;pc=t;goto out;}
L53cb77:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53cba8;
L53cb7b:steps+=3;
r0=LD(u32,4,(36u+r4),5491579u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53cba1;
L53cb83:steps+=4;
r2=LD(u32,4,(76u+r4),5491587u);
r7=LD(u32,4,(40u+r4),5491591u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5491595u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,5491601u,5491596u);r4=p;pc=t;goto out;}
L53cb91:steps+=4;
r0=LD(u32,4,(40u+r4),5491601u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5491608u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5491614u,5491609u);r4=p;pc=t;goto out;}
L53cb9e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53cba1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L53cc4e;
L53cba8:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(68u+r4),r3,5491626u);
r7=r7;
L53cbb0:steps+=3;
r6=LD(u32,4,(36u+r4),5491632u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53cc4c;
L53cbbc:steps+=12;
r7=LD(u32,4,(40u+r4),5491644u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5491657u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5491657u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53cc2c;
L53cbdb:steps+=13;
r1=LD(u32,4,(68u+r4),5491675u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(0u+r1+(r6<<0));
r1=r4;
ST(u32,4,(100u+r4),r4,5491687u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5491691u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5491693u);r4=p;}
ST(u32,4,(24u+r1),15u,5491694u);
ST(u32,4,(20u+r1),r3,5491701u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5491704u);r4=p;}
r7=(60u+r4);
ST(u8,1,(4u+r1),((r3>>0)&255u),5491709u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5491717u,5491712u);r4=p;pc=t;goto out;}
L53cc05:steps+=1;
{u32 t=5448880u,p=r4-4;ST(u32,4,p,5491722u,5491717u);r4=p;pc=t;goto out;}
L53cc0a:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5491579u;goto out_flags;}goto L53cb7b;}
L53cc15:steps+=3;
r6=LD(u32,4,(76u+r4),5491733u);
r3=r7;
{u32 t=5504368u,p=r4-4;ST(u32,4,p,5491744u,5491739u);r4=p;pc=t;goto out;}
L53cc20:steps+=4;
{u32 x=LD(u32,4,(68u+r4),5491744u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5491744u);}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=5491632u;goto out_flags;}goto L53cbb0;}
L53cc2c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53cc4c;
L53cc30:steps+=4;
r1=LD(u32,4,(76u+r4),5491760u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5491764u);r4=p;}
r0=r6;
{u32 t=4224352u,p=r4-4;ST(u32,4,p,5491772u,5491767u);r4=p;pc=t;goto out;}
L53cc3c:steps+=4;
r2=LD(u32,4,(40u+r4),5491772u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5491779u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5491785u,5491780u);r4=p;pc=t;goto out;}
L53cc49:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53cc4c:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L53cc4e:steps+=9;
r1=LD(u32,4,(52u+r4),5491790u);
ST(u32,4,(0u+X->fs),r1,5491794u);
{u32 x=LD(u32,4,r4,5491801u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5491802u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5491803u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5491804u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5491805u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5491809u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53cc70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5491824u:goto L53cc70;
case 5491903u:goto L53ccbf;
case 5491913u:goto L53ccc9;
case 5491928u:goto L53ccd8;
case 5491936u:goto L53cce0;
case 5491944u:goto L53cce8;
case 5491956u:goto L53ccf4;
case 5491961u:goto L53ccf9;
case 5491965u:goto L53ccfd;
case 5491971u:goto L53cd03;
case 5491976u:goto L53cd08;
case 5491979u:goto L53cd0b;
case 5491990u:goto L53cd16;
case 5491994u:goto L53cd1a;
case 5491998u:goto L53cd1e;
case 5492002u:goto L53cd22;
case 5492006u:goto L53cd26;
case 5492008u:goto L53cd28;
case 5492018u:goto L53cd32;
case 5492022u:goto L53cd36;
case 5492028u:goto L53cd3c;
case 5492039u:goto L53cd47;
case 5492049u:goto L53cd51;
case 5492059u:goto L53cd5b;
case 5492067u:goto L53cd63;
case 5492075u:goto L53cd6b;
case 5492081u:goto L53cd71;
case 5492089u:goto L53cd79;
case 5492093u:goto L53cd7d;
case 5492103u:goto L53cd87;
case 5492116u:goto L53cd94;
case 5492120u:goto L53cd98;
case 5492130u:goto L53cda2;
case 5492138u:goto L53cdaa;
case 5492145u:goto L53cdb1;
case 5492164u:goto L53cdc4;
case 5492170u:goto L53cdca;
case 5492174u:goto L53cdce;
case 5492176u:goto L53cdd0;
case 5492206u:goto L53cdee;
case 5492214u:goto L53cdf6;
case 5492218u:goto L53cdfa;
case 5492228u:goto L53ce04;
case 5492248u:goto L53ce18;
case 5492255u:goto L53ce1f;
case 5492259u:goto L53ce23;
case 5492271u:goto L53ce2f;
case 5492275u:goto L53ce33;
case 5492279u:goto L53ce37;
case 5492284u:goto L53ce3c;
case 5492291u:goto L53ce43;
case 5492297u:goto L53ce49;
case 5492303u:goto L53ce4f;
case 5492307u:goto L53ce53;
case 5492314u:goto L53ce5a;
case 5492321u:goto L53ce61;
case 5492326u:goto L53ce66;
case 5492328u:goto L53ce68;
case 5492330u:goto L53ce6a;
case 5492336u:goto L53ce70;
case 5492343u:goto L53ce77;
case 5492363u:goto L53ce8b;
case 5492365u:goto L53ce8d;
case 5492371u:goto L53ce93;
case 5492386u:goto L53cea2;
case 5492390u:goto L53cea6;
case 5492405u:goto L53ceb5;
case 5492424u:goto L53cec8;
case 5492434u:goto L53ced2;
case 5492448u:goto L53cee0;
case 5492458u:goto L53ceea;
case 5492468u:goto L53cef4;
case 5492482u:goto L53cf02;
case 5492486u:goto L53cf06;
case 5492502u:goto L53cf16;
case 5492509u:goto L53cf1d;
case 5492519u:goto L53cf27;
case 5492522u:goto L53cf2a;
case 5492529u:goto L53cf31;
case 5492561u:goto L53cf51;
case 5492571u:goto L53cf5b;
case 5492577u:goto L53cf61;
case 5492591u:goto L53cf6f;
case 5492615u:goto L53cf87;
case 5492624u:goto L53cf90;
case 5492628u:goto L53cf94;
case 5492632u:goto L53cf98;
case 5492638u:goto L53cf9e;
case 5492652u:goto L53cfac;
case 5492674u:goto L53cfc2;
case 5492683u:goto L53cfcb;
case 5492687u:goto L53cfcf;
case 5492689u:goto L53cfd1;
default:goto out_flags;}
L53cc70:steps+=27;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5491824u);r4=p;}
{u32 x=7123795u,p=r4-4;ST(u32,4,p,x,5491826u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5491831u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5491837u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5491841u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5491842u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5491843u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5491844u);r4=p;}
r0=LD(u32,4,(7721152u),5491845u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5491852u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,5491857u);
r6=r1;
ST(u32,4,(24u+r4),r6,5491865u);
r1=LD(u32,4,(124u+r4),5491869u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(21u+r4),((r3>>0)&255u),5491881u);
ST(u8,1,(22u+r4),((r3>>0)&255u),5491885u);
ST(u8,1,(23u+r4),((r3>>0)&255u),5491889u);
ST(u8,1,(20u+r4),((r3>>0)&255u),5491893u);
ST(u32,4,(28u+r4),r3,5491897u);
if(!zf)goto L53ccc9;
L53ccbf:steps+=3;
r0=(28u+r4);
ST(u32,4,(124u+r4),r0,5491907u);
r1=r0;
L53ccc9:steps+=4;
r2=LD(u32,4,(112u+r4),5491913u);
r0=LD(u32,4,(20u+r2),5491917u);
{u32 x=LD(u32,4,(0u+r1),5491920u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L53cf98;
L53ccd8:steps+=1;
goto L53cce8;
L53cce0:steps+=2;
r2=LD(u32,4,(112u+r4),5491936u);
r1=LD(u32,4,(124u+r4),5491940u);
L53cce8:steps+=5;
r6=LD(u32,4,(0u+r1),5491944u);
r0=(1u+r6);
ST(u32,4,(0u+r1),r0,5491949u);
{u32 x=r6,y=(LD(u32,4,(20u+r2),5491951u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L53ccfd;
L53ccf4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5491961u,5491956u);r4=p;pc=t;goto out;}
L53ccf9:steps+=1;
r2=LD(u32,4,(112u+r4),5491961u);
L53ccfd:steps+=2;
{u32 x=LD(u32,4,(24u+r2),5491965u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53cd08;
L53cd03:steps+=2;
r0=LD(u32,4,(4u+r2),5491971u);
goto L53cd0b;
L53cd08:steps+=1;
r0=(4u+r2);
L53cd0b:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r6<<1)),5491979u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(36u+r4),((r0>>0)&255u),5491984u);
if(zf)goto L53cd26;
L53cd16:steps+=2;
{u32 x=((r0>>0)&255u),y=(9u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53cd26;
L53cd1a:steps+=2;
{u32 x=((r0>>0)&255u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53cd26;
L53cd1e:steps+=2;
{u32 x=((r0>>0)&255u),y=(44u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53cd26;
L53cd22:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
goto L53cd28;
L53cd26:steps+=1;
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
L53cd28:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5492008u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53ce4f;
L53cd32:steps+=2;
{u32 x=((r0>>0)&255u),y=(39u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53cd79;
L53cd36:steps+=2;
{u32 x=LD(u8,1,(22u+r4),5492022u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53cd47;
L53cd3c:steps+=3;
{u32 x=LD(u8,1,(21u+r4),5492028u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(21u+r4),((r2>>0)&255u),5492035u);
L53cd47:steps+=2;
{u32 x=LD(u8,1,(21u+r4),5492039u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53ce43;
L53cd51:steps+=2;
{u32 x=LD(u8,1,(22u+r4),5492049u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53ce43;
L53cd5b:steps+=2;
{u32 x=((r0>>0)&255u),y=(41u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ceea;
L53cd63:steps+=2;
{u32 x=((r0>>0)&255u),y=(40u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53ce1f;
L53cd6b:steps+=2;
{u32 x=LD(u8,1,(20u+r4),5492075u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53cda2;
L53cd71:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(20u+r4),((r3>>0)&255u),5492083u);
goto L53cdaa;
L53cd79:steps+=2;
{u32 x=((r0>>0)&255u),y=(34u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53cd94;
L53cd7d:steps+=2;
{u32 x=LD(u8,1,(21u+r4),5492093u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53ce43;
L53cd87:steps+=4;
{u32 x=LD(u8,1,(22u+r4),5492103u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(22u+r4),((r2>>0)&255u),5492110u);
{if(steps>=X->end){pc=5492049u;goto out_flags;}goto L53cd51;}
L53cd94:steps+=2;
{u32 x=((r0>>0)&255u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5492039u;goto out_flags;}goto L53cd47;}
L53cd98:steps+=2;
ST(u8,1,(23u+r4),1u,5492120u);
goto L53ceb5;
L53cda2:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53cf31;
L53cdaa:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5492138u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5492145u,5492140u);r4=p;pc=t;goto out;}
L53cdb1:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(32u+r4),r0,5492148u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),2u,5492154u);
if(zf)goto L53cdce;
L53cdc4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5492164u);r4=p;}
{u32 t=5485792u,p=r4-4;ST(u32,4,p,5492170u,5492165u);r4=p;pc=t;goto out;}
L53cdca:steps+=2;
r6=r0;
goto L53cdd0;
L53cdce:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L53cdd0:steps+=9;
r0=LD(u32,4,(124u+r4),5492176u);
r1=LD(u32,4,(112u+r4),5492180u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5492184u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5492185u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5492187u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5492188u);r4=p;}
r1=LD(u32,4,(40u+r4),5492189u);
ST(u32,4,(120u+r4),4294967295u,5492193u);
{u32 t=5491824u,p=r4-4;ST(u32,4,p,5492206u,5492201u);r4=p;pc=t;goto out;}
L53cdee:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53cf2a;
L53cdf6:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ce04;
L53cdfa:steps+=3;
ST(u32,4,(36u+r5),r6,5492218u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L53ceb5;
L53ce04:steps+=5;
ST(u32,4,(32u+r4),r6,5492228u);
r6=LD(u32,4,(116u+r4),5492232u);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(32u+r4);
{u32 t=5225552u,p=r4-4;ST(u32,4,p,5492248u,5492243u);r4=p;pc=t;goto out;}
L53ce18:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L53ceb5;
L53ce1f:steps+=2;
{u32 x=((r0>>0)&255u),y=(61u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53ce2f;
L53ce23:steps+=3;
r5=r7;
ST(u8,1,(20u+r4),1u,5492261u);
goto L53ceb5;
L53ce2f:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ce43;
L53ce33:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ceb5;
L53ce37:steps+=2;
{u32 x=LD(u32,4,(28u+r7),5492279u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L53ceb5;
L53ce3c:steps+=2;
ST(u8,1,(20u+r4),1u,5492284u);
goto L53ceb5;
L53ce43:steps+=2;
{u32 x=LD(u8,1,(20u+r4),5492291u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ce4f;
L53ce49:steps+=2;
ST(u8,1,(20u+r4),((r3>>0)&255u),5492297u);
goto L53ce53;
L53ce4f:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53ce8d;
L53ce53:steps+=2;
{u32 x=40u,p=r4-4;ST(u32,4,p,x,5492307u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5492314u,5492309u);r4=p;pc=t;goto out;}
L53ce5a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ce68;
L53ce61:steps+=1;
{u32 t=5485184u,p=r4-4;ST(u32,4,p,5492326u,5492321u);r4=p;pc=t;goto out;}
L53ce66:steps+=1;
goto L53ce6a;
L53ce68:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L53ce6a:steps+=3;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(zf)goto L53ce77;
L53ce70:steps+=3;
ST(u32,4,(36u+r5),r0,5492336u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L53ce8d;
L53ce77:steps+=5;
r6=LD(u32,4,(116u+r4),5492343u);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(32u+r4);
ST(u32,4,(32u+r4),r0,5492354u);
{u32 t=5225552u,p=r4-4;ST(u32,4,p,5492363u,5492358u);r4=p;pc=t;goto out;}
L53ce8b:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L53ce8d:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5492365u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53cea6;
L53ce93:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5492371u);r4=p;}
{u32 x=7357052u,p=r4-4;ST(u32,4,p,x,5492373u);r4=p;}
r1=(8u+r7);
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5492386u,5492381u);r4=p;pc=t;goto out;}
L53cea2:steps+=1;
ST(u8,1,(23u+r4),((r3>>0)&255u),5492386u);
L53cea6:steps+=5;
r2=LD(u32,4,(36u+r4),5492390u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5492394u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5492395u);r4=p;}
r1=(8u+r7);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,5492405u,5492400u);r4=p;pc=t;goto out;}
L53ceb5:steps+=5;
r0=LD(u32,4,(112u+r4),5492405u);
r0=LD(u32,4,(20u+r0),5492409u);
r1=LD(u32,4,(124u+r4),5492412u);
{u32 x=LD(u32,4,(0u+r1),5492416u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5491936u;goto out_flags;}goto L53cce0;}
L53cec8:steps+=2;
{u32 x=LD(u8,1,(21u+r4),5492424u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53cf5b;
L53ced2:steps+=3;
{u32 x=7381488u,p=r4-4;ST(u32,4,p,x,5492434u);r4=p;}
r1=(44u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5492448u,5492443u);r4=p;pc=t;goto out;}
L53cee0:steps+=2;
ST(u32,4,(104u+r4),3u,5492448u);
goto L53cf06;
L53ceea:steps+=2;
{u32 x=LD(u8,1,(120u+r4),5492458u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53cfcf;
L53cef4:steps+=3;
{u32 x=7381444u,p=r4-4;ST(u32,4,p,x,5492468u);r4=p;}
r1=(44u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5492482u,5492477u);r4=p;pc=t;goto out;}
L53cf02:steps+=1;
ST(u32,4,(104u+r4),r3,5492482u);
L53cf06:steps+=6;
r1=LD(u32,4,(24u+r4),5492486u);
r2=LD(u32,4,(0u+r1),5492490u);
r2=LD(u32,4,(36u+r2),5492492u);
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5492499u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5492502u,5492500u);r4=p;pc=t;goto out;}
L53cf16:steps+=2;
{u32 x=LD(u32,4,(64u+r4),5492502u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53cf2a;
L53cf1d:steps+=3;
r0=LD(u32,4,(44u+r4),5492509u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5492513u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5492519u,5492514u);r4=p;pc=t;goto out;}
L53cf27:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53cf2a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L53cfd1;
L53cf31:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,5492529u);r4=p;}
{u32 x=7381464u,p=r4-4;ST(u32,4,p,x,5492531u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),15u,5492540u);
ST(u32,4,(68u+r4),r3,5492548u);
ST(u8,1,(52u+r4),((r3>>0)&255u),5492552u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5492561u,5492556u);r4=p;pc=t;goto out;}
L53cf51:steps+=2;
ST(u32,4,(104u+r4),1u,5492561u);
{if(steps>=X->end){pc=5492486u;goto out_flags;}goto L53cf06;}
L53cf5b:steps+=2;
{u32 x=LD(u8,1,(22u+r4),5492571u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53cf94;
L53cf61:steps+=3;
{u32 x=7381516u,p=r4-4;ST(u32,4,p,x,5492577u);r4=p;}
r1=(44u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5492591u,5492586u);r4=p;pc=t;goto out;}
L53cf6f:steps+=7;
r1=LD(u32,4,(24u+r4),5492591u);
ST(u32,4,(104u+r4),4u,5492595u);
r2=LD(u32,4,(0u+r1),5492603u);
r2=LD(u32,4,(36u+r2),5492605u);
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5492612u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5492615u,5492613u);r4=p;pc=t;goto out;}
L53cf87:steps+=2;
r1=(40u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5492624u,5492619u);r4=p;pc=t;goto out;}
L53cf90:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L53cfd1;
L53cf94:steps+=1;
r6=LD(u32,4,(24u+r4),5492628u);
L53cf98:steps+=2;
{u32 x=LD(u8,1,(120u+r4),5492632u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53cfcf;
L53cf9e:steps+=3;
{u32 x=7381544u,p=r4-4;ST(u32,4,p,x,5492638u);r4=p;}
r1=(72u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5492652u,5492647u);r4=p;pc=t;goto out;}
L53cfac:steps+=7;
ST(u32,4,(104u+r4),5u,5492652u);
r0=LD(u32,4,(0u+r6),5492660u);
r2=LD(u32,4,(36u+r0),5492662u);
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5492669u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5492674u,5492672u);r4=p;pc=t;goto out;}
L53cfc2:steps+=2;
r1=(68u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5492683u,5492678u);r4=p;pc=t;goto out;}
L53cfcb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L53cfd1;
L53cfcf:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L53cfd1:steps+=9;
r1=LD(u32,4,(96u+r4),5492689u);
ST(u32,4,(0u+X->fs),r1,5492693u);
{u32 x=LD(u32,4,r4,5492700u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5492701u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5492702u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5492703u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5492704u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5492708u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53cff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5492720u:goto L53cff0;
case 5492765u:goto L53d01d;
case 5492790u:goto L53d036;
case 5492794u:goto L53d03a;
case 5492806u:goto L53d046;
case 5492821u:goto L53d055;
case 5492825u:goto L53d059;
case 5492830u:goto L53d05e;
case 5492834u:goto L53d062;
case 5492842u:goto L53d06a;
case 5492856u:goto L53d078;
case 5492875u:goto L53d08b;
case 5492882u:goto L53d092;
case 5492892u:goto L53d09c;
case 5492895u:goto L53d09f;
case 5492916u:goto L53d0b4;
case 5492933u:goto L53d0c5;
case 5492951u:goto L53d0d7;
case 5492965u:goto L53d0e5;
case 5492969u:goto L53d0e9;
case 5492986u:goto L53d0fa;
default:goto out_flags;}
L53cff0:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5492720u);r4=p;}
{u32 x=7132128u,p=r4-4;ST(u32,4,p,x,5492722u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5492727u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5492733u);r4=p;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5492737u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5492744u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,5492749u);
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5492759u);r4=p;}
{u32 t=5485792u,p=r4-4;ST(u32,4,p,5492765u,5492760u);r4=p;pc=t;goto out;}
L53d01d:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5492765u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5492767u);r4=p;}
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5492773u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5492774u);r4=p;}
r1=r6;
ST(u32,4,(80u+r4),0u,5492777u);
{u32 t=5491824u,p=r4-4;ST(u32,4,p,5492790u,5492785u);r4=p;pc=t;goto out;}
L53d036:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53d0b4;
L53d03a:steps+=3;
r1=LD(u32,4,(16u+r4),5492794u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53d0e9;
L53d046:steps+=4;
r0=LD(u32,4,(20u+r4),5492806u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
if(zf)goto L53d0e9;
L53d055:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L53d062;
L53d059:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5492830u,5492825u);r4=p;pc=t;goto out;}
L53d05e:steps+=1;
r1=LD(u32,4,(16u+r4),5492830u);
L53d062:steps+=3;
r0=LD(u32,4,(0u+r1),5492834u);
{u32 x=LD(u8,1,(4u+r0),5492836u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53d0d7;
L53d06a:steps+=3;
{u32 x=7381564u,p=r4-4;ST(u32,4,p,x,5492842u);r4=p;}
r1=(32u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5492856u,5492851u);r4=p;pc=t;goto out;}
L53d078:steps+=7;
ST(u8,1,(64u+r4),1u,5492856u);
r2=LD(u32,4,(0u+r6),5492861u);
r2=LD(u32,4,(36u+r2),5492863u);
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5492870u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5492875u,5492873u);r4=p;pc=t;goto out;}
L53d08b:steps+=2;
{u32 x=LD(u32,4,(52u+r4),5492875u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53d09f;
L53d092:steps+=3;
r0=LD(u32,4,(32u+r4),5492882u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5492886u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5492892u,5492887u);r4=p;pc=t;goto out;}
L53d09c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53d09f:steps+=3;
ST(u32,4,(52u+r4),15u,5492895u);
ST(u32,4,(48u+r4),0u,5492903u);
ST(u8,1,(32u+r4),0u,5492911u);
L53d0b4:steps+=3;
r1=(4u+r4);
ST(u32,4,(64u+r4),4294967295u,5492920u);
{u32 t=5485904u,p=r4-4;ST(u32,4,p,5492933u,5492928u);r4=p;pc=t;goto out;}
L53d0c5:steps+=6;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(56u+r4),5492935u);
ST(u32,4,(0u+X->fs),r1,5492939u);
{u32 x=LD(u32,4,r4,5492946u);r4+=4;r1=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5492950u);r4+=4;goto out;}
L53d0d7:steps+=6;
r2=LD(u32,4,(0u+r6),5492951u);
r2=LD(u32,4,(44u+r2),5492953u);
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5492960u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5492965u,5492963u);r4=p;pc=t;goto out;}
L53d0e5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5492916u;goto out_flags;}goto L53d0b4;}
L53d0e9:steps+=3;
r1=(4u+r4);
ST(u32,4,(64u+r4),4294967295u,5492973u);
{u32 t=5485904u,p=r4-4;ST(u32,4,p,5492986u,5492981u);r4=p;pc=t;goto out;}
L53d0fa:steps+=6;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(56u+r4),5492988u);
ST(u32,4,(0u+X->fs),r1,5492992u);
{u32 x=LD(u32,4,r4,5492999u);r4+=4;r1=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5493003u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53d110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5493008u:goto L53d110;
case 5493079u:goto L53d157;
case 5493093u:goto L53d165;
case 5493104u:goto L53d170;
case 5493108u:goto L53d174;
case 5493123u:goto L53d183;
case 5493144u:goto L53d198;
case 5493153u:goto L53d1a1;
case 5493163u:goto L53d1ab;
case 5493166u:goto L53d1ae;
case 5493189u:goto L53d1c5;
case 5493198u:goto L53d1ce;
case 5493206u:goto L53d1d6;
case 5493250u:goto L53d202;
case 5493259u:goto L53d20b;
case 5493264u:goto L53d210;
case 5493277u:goto L53d21d;
case 5493285u:goto L53d225;
case 5493299u:goto L53d233;
case 5493305u:goto L53d239;
case 5493311u:goto L53d23f;
case 5493317u:goto L53d245;
case 5493323u:goto L53d24b;
case 5493330u:goto L53d252;
case 5493335u:goto L53d257;
case 5493342u:goto L53d25e;
case 5493352u:goto L53d268;
case 5493362u:goto L53d272;
case 5493372u:goto L53d27c;
case 5493378u:goto L53d282;
case 5493385u:goto L53d289;
case 5493394u:goto L53d292;
case 5493400u:goto L53d298;
case 5493405u:goto L53d29d;
case 5493410u:goto L53d2a2;
case 5493416u:goto L53d2a8;
case 5493437u:goto L53d2bd;
case 5493447u:goto L53d2c7;
case 5493458u:goto L53d2d2;
case 5493464u:goto L53d2d8;
case 5493471u:goto L53d2df;
case 5493478u:goto L53d2e6;
case 5493485u:goto L53d2ed;
case 5493495u:goto L53d2f7;
case 5493501u:goto L53d2fd;
case 5493508u:goto L53d304;
case 5493515u:goto L53d30b;
case 5493529u:goto L53d319;
case 5493535u:goto L53d31f;
case 5493542u:goto L53d326;
case 5493549u:goto L53d32d;
case 5493563u:goto L53d33b;
case 5493569u:goto L53d341;
case 5493575u:goto L53d347;
case 5493582u:goto L53d34e;
case 5493589u:goto L53d355;
case 5493596u:goto L53d35c;
case 5493607u:goto L53d367;
case 5493616u:goto L53d370;
case 5493621u:goto L53d375;
case 5493630u:goto L53d37e;
case 5493640u:goto L53d388;
case 5493654u:goto L53d396;
case 5493663u:goto L53d39f;
case 5493665u:goto L53d3a1;
case 5493679u:goto L53d3af;
case 5493684u:goto L53d3b4;
case 5493694u:goto L53d3be;
case 5493702u:goto L53d3c6;
case 5493713u:goto L53d3d1;
case 5493722u:goto L53d3da;
case 5493730u:goto L53d3e2;
case 5493735u:goto L53d3e7;
case 5493768u:goto L53d408;
case 5493786u:goto L53d41a;
case 5493799u:goto L53d427;
case 5493809u:goto L53d431;
case 5493835u:goto L53d44b;
case 5493868u:goto L53d46c;
case 5493890u:goto L53d482;
case 5493903u:goto L53d48f;
case 5493913u:goto L53d499;
case 5493939u:goto L53d4b3;
case 5493944u:goto L53d4b8;
case 5493955u:goto L53d4c3;
case 5493967u:goto L53d4cf;
default:goto out_flags;}
L53d110:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5493008u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5493014u);r4=p;}
{u32 x=7139064u,p=r4-4;ST(u32,4,p,x,5493016u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5493021u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5493027u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5493031u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5493032u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5493033u);r4=p;}
r0=LD(u32,4,(7721152u),5493034u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5493041u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,5493046u);
r3=r1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5493056u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5493058u);r4=p;}
r1=(36u+r3);
ST(u32,4,(64u+r3),r7,5493062u);
ST(u32,4,(40u+r4),r7,5493065u);
ST(u8,1,(35u+r4),0u,5493069u);
{u32 t=4200832u,p=r4-4;ST(u32,4,p,5493079u,5493074u);r4=p;pc=t;goto out;}
L53d157:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5493079u);r4=p;}
r1=(68u+r3);
{u32 x=7361664u,p=r4-4;ST(u32,4,p,x,5493083u);r4=p;}
{u32 t=5235712u,p=r4-4;ST(u32,4,p,5493093u,5493088u);r4=p;pc=t;goto out;}
L53d165:steps+=4;
r6=LD(u32,4,(8u+r5),5493093u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5493096u);r4=p;}
r1=r3;
{u32 t=5497792u,p=r4-4;ST(u32,4,p,5493104u,5493099u);r4=p;pc=t;goto out;}
L53d170:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53d1c5;
L53d174:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5493108u);r4=p;}
r7=7381580u;
r6=(40u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5493123u,5493118u);r4=p;pc=t;goto out;}
L53d183:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(104u+r4),0u,5493126u);
r2=LD(u32,4,(0u+r3),5493134u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5493136u);r4=p;}
r0=LD(u32,4,(36u+r2),5493137u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5493144u,5493142u);r4=p;pc=t;goto out;}
L53d198:steps+=3;
{u32 x=LD(u32,4,(60u+r4),5493144u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L53d1ae;
L53d1a1:steps+=3;
r1=LD(u32,4,(40u+r4),5493153u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5493157u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5493163u,5493158u);r4=p;pc=t;goto out;}
L53d1ab:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53d1ae:steps+=10;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(96u+r4),5493168u);
ST(u32,4,(0u+X->fs),r1,5493172u);
{u32 x=LD(u32,4,r4,5493179u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5493180u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5493181u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5493182u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5493185u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5493186u);r4+=8;goto out;}
L53d1c5:steps+=4;
r2=LD(u32,4,(0u+r3),5493189u);
r0=LD(u32,4,(16u+r2),5493191u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5493198u,5493196u);r4=p;pc=t;goto out;}
L53d1ce:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53d4b8;
L53d1d6:steps+=12;
r2=LD(u32,4,(0u+r3),5493206u);
r2=LD(u32,4,(24u+r2),5493208u);
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5493215u);r4=p;}
r1=r3;
ST(u8,1,(29u+r4),0u,5493218u);
ST(u8,1,(28u+r4),1u,5493223u);
ST(u8,1,(26u+r4),0u,5493228u);
ST(u8,1,(27u+r4),0u,5493233u);
ST(u8,1,(25u+r4),0u,5493238u);
ST(u8,1,(30u+r4),0u,5493243u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5493250u,5493248u);r4=p;pc=t;goto out;}
L53d202:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53d3af;
L53d20b:steps+=1;
goto L53d210;
L53d210:steps+=3;
r6=1u;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53d3e7;
L53d21d:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53d44b;
L53d225:steps+=3;
r0=LD(u32,4,(28u+r4),5493285u);
{u32 x=((r0>>0)&65535u),y=(13u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53d388;
L53d233:steps+=2;
{u32 x=((r0>>0)&65535u),y=(10u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53d23f;
L53d239:steps+=2;
{u32 x=LD(u32,4,(32u+r4),5493305u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5493305u);}
goto L53d257;
L53d23f:steps+=2;
{u32 x=((r0>>0)&65535u),y=(32u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53d24b;
L53d245:steps+=2;
{u32 x=((r0>>0)&65535u),y=(9u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53d257;
L53d24b:steps+=2;
{u32 x=LD(u8,1,(24u+r4),5493323u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53d2a2;
L53d252:steps+=1;
ST(u8,1,(26u+r4),1u,5493330u);
L53d257:steps+=2;
{u32 x=LD(u8,1,(24u+r4),5493335u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53d2a2;
L53d25e:steps+=2;
{u32 x=((r0>>0)&65535u),y=(32u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53d388;
L53d268:steps+=2;
{u32 x=((r0>>0)&65535u),y=(9u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53d388;
L53d272:steps+=2;
{u32 x=((r0>>0)&65535u),y=(10u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53d388;
L53d27c:steps+=2;
{u32 x=LD(u8,1,(32u+r3),5493372u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53d292;
L53d282:steps+=2;
{u32 x=LD(u8,1,(26u+r4),5493378u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53d292;
L53d289:steps+=2;
{u32 x=LD(u32,4,(88u+r3),5493385u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L53d3a1;
L53d292:steps+=2;
{u32 x=((r0>>0)&65535u),y=(35u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53d29d;
L53d298:steps+=1;
ST(u8,1,(25u+r4),1u,5493400u);
L53d29d:steps+=1;
ST(u8,1,(24u+r4),0u,5493405u);
L53d2a2:steps+=2;
{u32 x=((r0>>0)&65535u),y=(10u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53d2c7;
L53d2a8:steps+=4;
{u32 x=LD(u8,1,(25u+r4),5493416u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(26u+r4),0u,5493421u);
ST(u8,1,(24u+r4),1u,5493426u);
if(zf)goto L53d355;
L53d2bd:steps+=2;
ST(u8,1,(25u+r4),0u,5493437u);
goto L53d388;
L53d2c7:steps+=2;
{u32 x=LD(u8,1,(25u+r4),5493447u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53d388;
L53d2d2:steps+=2;
{u32 x=((r0>>0)&65535u),y=(92u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53d2f7;
L53d2d8:steps+=2;
{u32 x=LD(u8,1,(22u+r4),5493464u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53d2e6;
L53d2df:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5493471u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53d355;
L53d2e6:steps+=2;
{u32 x=LD(u8,1,(21u+r4),5493478u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53d35c;
L53d2ed:steps+=2;
ST(u8,1,(21u+r4),1u,5493485u);
goto L53d388;
L53d2f7:steps+=2;
{u32 x=((r0>>0)&65535u),y=(39u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53d319;
L53d2fd:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5493501u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53d355;
L53d304:steps+=2;
{u32 x=LD(u8,1,(21u+r4),5493508u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53d35c;
L53d30b:steps+=4;
{u32 x=LD(u8,1,(22u+r4),5493515u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(22u+r4),((r1>>0)&255u),5493523u);
goto L53d370;
L53d319:steps+=2;
{u32 x=((r0>>0)&65535u),y=(34u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53d33b;
L53d31f:steps+=2;
{u32 x=LD(u8,1,(22u+r4),5493535u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53d355;
L53d326:steps+=2;
{u32 x=LD(u8,1,(21u+r4),5493542u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53d35c;
L53d32d:steps+=4;
{u32 x=LD(u8,1,(23u+r4),5493549u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(23u+r4),((r2>>0)&255u),5493557u);
goto L53d370;
L53d33b:steps+=2;
{u32 x=((r0>>0)&65535u),y=(59u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53d355;
L53d341:steps+=2;
{u32 x=LD(u8,1,(32u+r3),5493569u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53d355;
L53d347:steps+=2;
{u32 x=LD(u8,1,(22u+r4),5493575u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53d355;
L53d34e:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5493582u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53d3af;
L53d355:steps+=2;
{u32 x=LD(u8,1,(21u+r4),5493589u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53d370;
L53d35c:steps+=4;
{u32 x=92u,p=r4-4;ST(u32,4,p,x,5493596u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5493598u);r4=p;}
r1=(68u+r3);
{u32 t=5506080u,p=r4-4;ST(u32,4,p,5493607u,5493602u);r4=p;pc=t;goto out;}
L53d367:steps+=2;
r0=LD(u32,4,(28u+r4),5493607u);
ST(u8,1,(21u+r4),0u,5493611u);
L53d370:steps+=2;
{u32 x=LD(u32,4,(88u+r3),5493616u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53d37e;
L53d375:steps+=3;
r1=LD(u32,4,(32u+r4),5493621u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(64u+r3),r1,5493627u);
L53d37e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5493630u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5493631u);r4=p;}
r1=(68u+r3);
{u32 t=5506080u,p=r4-4;ST(u32,4,p,5493640u,5493635u);r4=p;pc=t;goto out;}
L53d388:steps+=6;
r2=LD(u32,4,(0u+r3),5493640u);
r2=LD(u32,4,(24u+r2),5493642u);
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5493649u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5493654u,5493652u);r4=p;pc=t;goto out;}
L53d396:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5493264u;goto out_flags;}goto L53d210;}
L53d39f:steps+=1;
goto L53d3af;
L53d3a1:steps+=6;
r0=LD(u32,4,(0u+r3),5493665u);
r2=LD(u32,4,(28u+r0),5493667u);
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5493674u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5493679u,5493677u);r4=p;pc=t;goto out;}
L53d3af:steps+=2;
{u32 x=LD(u32,4,(88u+r3),5493679u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L53d3d1;
L53d3b4:steps+=3;
r2=(68u+r3);
r6=r3;
{u32 t=5492720u,p=r4-4;ST(u32,4,p,5493694u,5493689u);r4=p;pc=t;goto out;}
L53d3be:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53d4b3;
L53d3c6:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5493702u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5493704u);r4=p;}
r1=(68u+r3);
{u32 t=5223824u,p=r4-4;ST(u32,4,p,5493713u,5493708u);r4=p;pc=t;goto out;}
L53d3d1:steps+=4;
r0=LD(u32,4,(0u+r3),5493713u);
r2=LD(u32,4,(16u+r0),5493715u);
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5493722u,5493720u);r4=p;pc=t;goto out;}
L53d3da:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5493206u;goto out_flags;}goto L53d1d6;}
L53d3e2:steps+=1;
goto L53d4b8;
L53d3e7:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,5493735u);r4=p;}
{u32 x=7381604u,p=r4-4;ST(u32,4,p,x,5493737u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,5493746u);
ST(u32,4,(64u+r4),r7,5493754u);
ST(u8,1,(48u+r4),0u,5493758u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5493768u,5493763u);r4=p;pc=t;goto out;}
L53d408:steps+=7;
ST(u32,4,(104u+r4),r6,5493768u);
r0=LD(u32,4,(0u+r3),5493772u);
r2=LD(u32,4,(36u+r0),5493774u);
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5493781u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5493786u,5493784u);r4=p;pc=t;goto out;}
L53d41a:steps+=3;
{u32 x=LD(u32,4,(60u+r4),5493786u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf){if(steps>=X->end){pc=5493166u;goto out_flags;}goto L53d1ae;}
L53d427:steps+=3;
r0=LD(u32,4,(40u+r4),5493799u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5493803u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5493809u,5493804u);r4=p;pc=t;goto out;}
L53d431:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(96u+r4),5493814u);
ST(u32,4,(0u+X->fs),r1,5493818u);
{u32 x=LD(u32,4,r4,5493825u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5493826u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5493827u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5493828u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5493831u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5493832u);r4+=8;goto out;}
L53d44b:steps+=7;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,5493835u);r4=p;}
{u32 x=7370724u,p=r4-4;ST(u32,4,p,x,5493837u);r4=p;}
r1=(72u+r4);
ST(u32,4,(96u+r4),15u,5493846u);
ST(u32,4,(92u+r4),r7,5493854u);
ST(u8,1,(76u+r4),0u,5493858u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5493868u,5493863u);r4=p;pc=t;goto out;}
L53d46c:steps+=7;
ST(u32,4,(104u+r4),2u,5493868u);
r2=LD(u32,4,(0u+r3),5493876u);
r2=LD(u32,4,(36u+r2),5493878u);
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5493885u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5493890u,5493888u);r4=p;pc=t;goto out;}
L53d482:steps+=3;
{u32 x=LD(u32,4,(88u+r4),5493890u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf){if(steps>=X->end){pc=5493166u;goto out_flags;}goto L53d1ae;}
L53d48f:steps+=3;
r0=LD(u32,4,(68u+r4),5493903u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5493907u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5493913u,5493908u);r4=p;pc=t;goto out;}
L53d499:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(96u+r4),5493918u);
ST(u32,4,(0u+X->fs),r1,5493922u);
{u32 x=LD(u32,4,r4,5493929u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5493930u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5493931u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5493932u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5493935u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5493936u);r4+=8;goto out;}
L53d4b3:steps+=1;
ST(u8,1,(27u+r4),1u,5493939u);
L53d4b8:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5493944u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5493946u);r4=p;}
r1=(68u+r3);
{u32 t=5223824u,p=r4-4;ST(u32,4,p,5493955u,5493950u);r4=p;pc=t;goto out;}
L53d4c3:steps+=5;
r2=LD(u32,4,(0u+r3),5493955u);
r0=LD(u32,4,(12u+r2),5493957u);
r1=r3;
ST(u32,4,(64u+r3),r7,5493962u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5493967u,5493965u);r4=p;pc=t;goto out;}
L53d4cf:steps+=12;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(27u+r4),5493969u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
r1=LD(u32,4,(96u+r4),5493976u);
ST(u32,4,(0u+X->fs),r1,5493980u);
{u32 x=LD(u32,4,r4,5493987u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5493988u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5493989u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5493990u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5493993u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5493994u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53d4f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5494000u:goto L53d4f0;
default:goto out_flags;}
L53d4f0:steps+=3;
ST(u32,4,(0u+r0),1u,5494000u);
ST(u32,4,(4u+r0),1u,5494006u);
{pc=LD(u32,4,r4,5494013u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53d500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5494016u:goto L53d500;
case 5494030u:goto L53d50e;
case 5494032u:goto L53d510;
case 5494047u:goto L53d51f;
case 5494048u:goto L53d520;
default:goto out_flags;}
L53d500:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5494018u);r4=p;}
r5=LD(u32,4,(12u+r4),5494019u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5494023u);r4=p;}
r6=r5;
r1=r3;
if(zf)goto L53d520;
L53d50e:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5494030u);r4=p;}

L53d510:steps+=8;
r0=r6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5494035u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5494035u;}LOAD_REGS;LOAD_FLAGS;
r7=r1;
r6=r7;
r1=r2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5494032u;goto out_flags;}goto L53d510;}
L53d51f:steps+=1;
{u32 x=LD(u32,4,r4,5494047u);r4+=4;r7=x;}
L53d520:steps+=12;
r0=r5;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5494051u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5494051u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(12u+r4),5494053u);
ST(u32,4,(0u+r1),r0,5494057u);
r0=r3;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5494062u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5494062u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5494064u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5494065u);r4+=4;r5=x;}
ST(u32,4,(4u+r1),r0,5494066u);
{pc=LD(u32,4,r4,5494069u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53d540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5494080u:goto L53d540;
case 5494139u:goto L53d57b;
case 5494149u:goto L53d585;
default:goto out_flags;}
L53d540:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5494080u);r4=p;}
{u32 x=7111720u,p=r4-4;ST(u32,4,p,x,5494082u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5494087u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5494093u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5494094u);r4=p;}
r0=LD(u32,4,(7721152u),5494095u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5494102u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,5494107u);
ST(u32,4,(4u+r4),8126468u,5494113u);
r0=8126512u;
ST(u32,4,(16u+r4),0u,5494126u);
{u32 t=5513440u,p=r4-4;ST(u32,4,p,5494139u,5494134u);r4=p;pc=t;goto out;}
L53d57b:steps+=2;
r0=8126468u;
{u32 t=5445888u,p=r4-4;ST(u32,4,p,5494149u,5494144u);r4=p;pc=t;goto out;}
L53d585:steps+=5;
r1=LD(u32,4,(8u+r4),5494149u);
ST(u32,4,(0u+X->fs),r1,5494153u);
{u32 x=LD(u32,4,r4,5494160u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5494164u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53d5a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5494176u:goto L53d5a0;
case 5494229u:goto L53d5d5;
case 5494240u:goto L53d5e0;
case 5494313u:goto L53d629;
case 5494319u:goto L53d62f;
case 5494335u:goto L53d63f;
case 5494377u:goto L53d669;
case 5494384u:goto L53d670;
case 5494395u:goto L53d67b;
case 5494400u:goto L53d680;
case 5494432u:goto L53d6a0;
default:goto out_flags;}
L53d5a0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5494176u);r4=p;}
{u32 x=7123704u,p=r4-4;ST(u32,4,p,x,5494178u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5494183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5494189u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5494190u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5494191u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5494192u);r4=p;}
r0=LD(u32,4,(7721152u),5494193u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5494200u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5494205u);
r6=8126468u;
ST(u32,4,(12u+r4),8126468u,5494216u);
{u32 t=5445872u,p=r4-4;ST(u32,4,p,5494229u,5494224u);r4=p;pc=t;goto out;}
L53d5d5:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r4),r7,5494231u);
{u32 t=5640016u,p=r4-4;ST(u32,4,p,5494240u,5494235u);r4=p;pc=t;goto out;}
L53d5e0:steps+=16;
ST(u32,4,(8126516u),r0,5494240u);
ST(u8,1,(21u+r0),1u,5494245u);
r0=LD(u32,4,(8126516u),5494249u);
ST(u32,4,(4u+r0),r0,5494254u);
r0=LD(u32,4,(8126516u),5494257u);
ST(u32,4,(0u+r0),r0,5494262u);
r0=LD(u32,4,(8126516u),5494264u);
{u32 x=7381624u,p=r4-4;ST(u32,4,p,x,5494269u);r4=p;}
ST(u32,4,(8u+r0),r0,5494274u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5494277u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,5494278u);r4=p;}
ST(u32,4,(8126520u),r7,5494283u);
ST(u32,4,(8126508u),r7,5494289u);
ST(u32,4,(8126496u),r7,5494295u);
ST(u32,4,(8126492u),r7,5494301u);
{u32 t=LD(u32,4,(7229840u),5494307u),p=r4-4;ST(u32,4,p,5494313u,5494307u);r4=p;pc=t;goto out;}
L53d629:steps+=3;
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53d680;
L53d62f:steps+=6;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5494319u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5494321u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5494322u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,5494323u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5494328u);r4=p;}
{u32 t=LD(u32,4,(7229588u),5494329u),p=r4-4;ST(u32,4,p,5494335u,5494329u);r4=p;pc=t;goto out;}
L53d63f:steps+=10;
r1=LD(u32,4,(0u+r0),5494335u);
ST(u32,4,(8126492u),r1,5494337u);
r2=LD(u32,4,(4u+r0),5494343u);
ST(u32,4,(8126496u),r2,5494346u);
r1=LD(u32,4,(8u+r0),5494352u);
ST(u32,4,(8126500u),r1,5494355u);
r2=LD(u32,4,(12u+r0),5494361u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5494364u);r4=p;}
ST(u32,4,(8126504u),r2,5494365u);
{u32 t=LD(u32,4,(7229580u),5494371u),p=r4-4;ST(u32,4,p,5494377u,5494371u);r4=p;pc=t;goto out;}
L53d669:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5494377u);r4=p;}
{u32 t=LD(u32,4,(7229592u),5494378u),p=r4-4;ST(u32,4,p,5494384u,5494378u);r4=p;pc=t;goto out;}
L53d670:steps+=2;
{u32 x=7381640u,p=r4-4;ST(u32,4,p,x,5494384u);r4=p;}
{u32 t=LD(u32,4,(7230256u),5494389u),p=r4-4;ST(u32,4,p,5494395u,5494389u);r4=p;pc=t;goto out;}
L53d67b:steps+=1;
ST(u32,4,(8126508u),r0,5494395u);
L53d680:steps+=8;
r0=8126468u;
r1=LD(u32,4,(16u+r4),5494405u);
ST(u32,4,(0u+X->fs),r1,5494409u);
{u32 x=LD(u32,4,r4,5494416u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5494417u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5494418u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5494422u);r4+=4;goto out;}
L53d6a0:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8126508u),5494434u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{pc=LD(u32,4,r4,5494443u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53d6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5494448u:goto L53d6b0;
case 5494534u:goto L53d706;
case 5494541u:goto L53d70d;
case 5494547u:goto L53d713;
case 5494563u:goto L53d723;
case 5494590u:goto L53d73e;
case 5494617u:goto L53d759;
case 5494625u:goto L53d761;
case 5494630u:goto L53d766;
case 5494633u:goto L53d769;
case 5494640u:goto L53d770;
case 5494654u:goto L53d77e;
case 5494663u:goto L53d787;
case 5494668u:goto L53d78c;
case 5494671u:goto L53d78f;
case 5494677u:goto L53d795;
case 5494691u:goto L53d7a3;
case 5494711u:goto L53d7b7;
case 5494734u:goto L53d7ce;
case 5494742u:goto L53d7d6;
case 5494761u:goto L53d7e9;
case 5494785u:goto L53d801;
case 5494791u:goto L53d807;
case 5494814u:goto L53d81e;
case 5494841u:goto L53d839;
case 5494880u:goto L53d860;
case 5494896u:goto L53d870;
case 5494900u:goto L53d874;
case 5494912u:goto L53d880;
case 5494919u:goto L53d887;
case 5494926u:goto L53d88e;
case 5494930u:goto L53d892;
case 5494962u:goto L53d8b2;
default:goto out_flags;}
L53d6b0:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5494448u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5494454u);r4=p;}
{u32 x=7092267u,p=r4-4;ST(u32,4,p,x,5494456u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5494461u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5494467u);r4=p;}
{u32 x=r4,y=(560u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5494474u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(552u+r4),r0,5494481u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5494488u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5494489u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5494490u);r4=p;}
r0=LD(u32,4,(7721152u),5494491u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5494498u);r4=p;}
r0=(576u+r4);
ST(u32,4,(0u+X->fs),r0,5494506u);
r3=r2;
{u32 x=LD(u32,4,(8126508u),5494514u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(12u+r5),5494521u);
ST(u32,4,(20u+r4),r0,5494524u);
ST(u32,4,(24u+r4),r1,5494528u);
if(!zf)goto L53d70d;
L53d706:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L53d892;
L53d70d:steps+=1;
{u32 t=LD(u32,4,(7229604u),5494541u),p=r4-4;ST(u32,4,p,5494547u,5494541u);r4=p;pc=t;goto out;}
L53d713:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5494547u);r4=p;}
r2=(56u+r4);
{u32 x=7381660u,p=r4-4;ST(u32,4,p,x,5494552u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5494557u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5494563u,5494558u);r4=p;pc=t;goto out;}
L53d723:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5494570u);r4=p;}
{u32 x=772u,p=r4-4;ST(u32,4,p,x,5494571u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5494576u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5494578u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5494580u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5494582u);r4=p;}
{u32 t=LD(u32,4,(7229624u),5494584u),p=r4-4;ST(u32,4,p,5494590u,5494584u);r4=p;pc=t;goto out;}
L53d73e:steps+=8;
{u32 x=772u,p=r4-4;ST(u32,4,p,x,5494590u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5494595u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5494597u);r4=p;}
r6=r0;
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,5494601u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5494606u);r4=p;}
ST(u32,4,(48u+r4),r6,5494607u);
{u32 t=LD(u32,4,(7229588u),5494611u),p=r4-4;ST(u32,4,p,5494617u,5494611u);r4=p;pc=t;goto out;}
L53d759:steps+=3;
{u32 x=LD(u32,4,(24u+r3),5494617u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(cf)goto L53d766;
L53d761:steps+=2;
r1=LD(u32,4,(4u+r3),5494625u);
goto L53d769;
L53d766:steps+=1;
r1=(4u+r3);
L53d769:steps+=2;
r2=r7;
goto L53d770;
L53d770:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5494640u)))<<0)&255u);
ST(u8,1,(0u+r2),((r0>>0)&255u),5494642u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5494640u;goto out_flags;}goto L53d770;}
L53d77e:steps+=3;
r1=LD(u32,4,(8u+r5),5494654u);
{u32 x=LD(u32,4,(24u+r1),5494657u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53d78c;
L53d787:steps+=2;
r1=LD(u32,4,(4u+r1),5494663u);
goto L53d78f;
L53d78c:steps+=1;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L53d78f:steps+=1;
r2=(256u+r7);
L53d795:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5494677u)))<<0)&255u);
ST(u8,1,(0u+r2),((r0>>0)&255u),5494679u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5494677u;goto out_flags;}goto L53d795;}
L53d7a3:steps+=3;
ST(u32,4,(768u+r7),0u,5494691u);
ST(u8,1,(19u+r4),((r0>>0)&255u),5494701u);
{u32 t=LD(u32,4,(7229604u),5494705u),p=r4-4;ST(u32,4,p,5494711u,5494705u);r4=p;pc=t;goto out;}
L53d7b7:steps+=7;
r1=LD(u32,4,(8126508u),5494711u);
r2=LD(u32,4,(8126496u),5494717u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5494723u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5494724u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5494726u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5494727u);r4=p;}
{u32 t=LD(u32,4,(7230484u),5494728u),p=r4-4;ST(u32,4,p,5494734u,5494728u);r4=p;pc=t;goto out;}
L53d7ce:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53d880;
L53d7d6:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5494742u);r4=p;}
r0=(312u+r4);
{u32 x=7381676u,p=r4-4;ST(u32,4,p,x,5494750u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5494755u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5494761u,5494756u);r4=p;pc=t;goto out;}
L53d7e9:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(308u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5494771u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5494772u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,5494774u);r4=p;}
{u32 t=LD(u32,4,(7229840u),5494779u),p=r4-4;ST(u32,4,p,5494785u,5494779u);r4=p;pc=t;goto out;}
L53d801:steps+=3;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53d874;
L53d807:steps+=7;
r2=LD(u32,4,(768u+r7),5494791u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5494797u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5494798u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5494800u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,5494802u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5494807u);r4=p;}
{u32 t=LD(u32,4,(7229588u),5494808u),p=r4-4;ST(u32,4,p,5494814u,5494808u);r4=p;pc=t;goto out;}
L53d81e:steps+=6;
r6=r0;
r0=LD(u32,4,(20u+r4),5494816u);
{u32 x=8126468u,p=r4-4;ST(u32,4,p,x,5494820u);r4=p;}
ST(u32,4,(0u+r0),r6,5494825u);
ST(u32,4,(24u+r4),8126468u,5494827u);
{u32 t=LD(u32,4,(7229596u),5494835u),p=r4-4;ST(u32,4,p,5494841u,5494835u);r4=p;pc=t;goto out;}
L53d839:steps+=9;
r1=(32u+r4);
ST(u32,4,(584u+r4),0u,5494845u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5494856u);r4=p;}
r2=(44u+r4);
ST(u32,4,(40u+r4),r3,5494861u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5494865u);r4=p;}
r3=8126512u;
ST(u32,4,(40u+r4),r6,5494871u);
{u32 t=5504464u,p=r4-4;ST(u32,4,p,5494880u,5494875u);r4=p;pc=t;goto out;}
L53d860:steps+=3;
{u32 x=8126468u,p=r4-4;ST(u32,4,p,x,5494880u);r4=p;}
ST(u8,1,(23u+r4),1u,5494885u);
{u32 t=LD(u32,4,(7229628u),5494890u),p=r4-4;ST(u32,4,p,5494896u,5494890u);r4=p;pc=t;goto out;}
L53d870:steps+=1;
r6=LD(u32,4,(28u+r4),5494896u);
L53d874:steps+=3;
r0=LD(u32,4,(768u+r7),5494900u);
r1=LD(u32,4,(24u+r4),5494906u);
ST(u32,4,(0u+r1),r0,5494910u);
L53d880:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5494912u);r4=p;}
{u32 t=LD(u32,4,(7229580u),5494913u),p=r4-4;ST(u32,4,p,5494919u,5494913u);r4=p;pc=t;goto out;}
L53d887:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5494919u);r4=p;}
{u32 t=LD(u32,4,(7229592u),5494920u),p=r4-4;ST(u32,4,p,5494926u,5494920u);r4=p;pc=t;goto out;}
L53d88e:steps+=1;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(19u+r4),5494926u)))<<0)&255u);
L53d892:steps+=9;
r1=LD(u32,4,(576u+r4),5494930u);
ST(u32,4,(0u+X->fs),r1,5494937u);
{u32 x=LD(u32,4,r4,5494944u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5494945u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5494946u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5494947u);r4+=4;r3=x;}
r1=LD(u32,4,(552u+r4),5494948u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5494962u,5494957u);r4=p;pc=t;goto out;}
L53d8b2:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5494964u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5494965u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53d8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5494976u:goto L53d8c0;
case 5495039u:goto L53d8ff;
case 5495064u:goto L53d918;
case 5495078u:goto L53d926;
case 5495086u:goto L53d92e;
case 5495091u:goto L53d933;
case 5495099u:goto L53d93b;
case 5495103u:goto L53d93f;
case 5495108u:goto L53d944;
case 5495113u:goto L53d949;
case 5495118u:goto L53d94e;
case 5495128u:goto L53d958;
case 5495133u:goto L53d95d;
case 5495138u:goto L53d962;
case 5495148u:goto L53d96c;
case 5495165u:goto L53d97d;
case 5495176u:goto L53d988;
default:goto out_flags;}
L53d8c0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5494976u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5494982u);r4=p;}
{u32 x=7092216u,p=r4-4;ST(u32,4,p,x,5494984u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5494989u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5494995u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5494999u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5495000u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5495001u);r4=p;}
r0=LD(u32,4,(7721152u),5495002u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5495009u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,5495014u);
{u32 x=8126468u,p=r4-4;ST(u32,4,p,x,5495020u);r4=p;}
ST(u32,4,(20u+r4),8126468u,5495025u);
{u32 t=LD(u32,4,(7229596u),5495033u),p=r4-4;ST(u32,4,p,5495039u,5495033u);r4=p;pc=t;goto out;}
L53d8ff:steps+=5;
r3=(8u+r5);
r0=(20u+r4);
r6=8126512u;
ST(u32,4,(40u+r4),0u,5495051u);
{u32 t=5621088u,p=r4-4;ST(u32,4,p,5495064u,5495059u);r4=p;pc=t;goto out;}
L53d918:steps+=4;
r6=LD(u32,4,(20u+r4),5495064u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(8126516u),5495070u);
if(zf)goto L53d92e;
L53d926:steps+=2;
{u32 x=r6,y=(8126512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53d933;
L53d92e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5495091u,5495086u);r4=p;pc=t;goto out;}
L53d933:steps+=3;
r7=LD(u32,4,(24u+r4),5495091u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53d97d;
L53d93b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53d944;
L53d93f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5495108u,5495103u);r4=p;pc=t;goto out;}
L53d944:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5495108u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53d94e;
L53d949:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5495118u,5495113u);r4=p;pc=t;goto out;}
L53d94e:steps+=3;
r0=LD(u32,4,(12u+r7),5495118u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5495121u);r4=p;}
{u32 t=LD(u32,4,(7229580u),5495122u),p=r4-4;ST(u32,4,p,5495128u,5495122u);r4=p;pc=t;goto out;}
L53d958:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5495128u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53d962;
L53d95d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5495138u,5495133u);r4=p;pc=t;goto out;}
L53d962:steps+=3;
r1=LD(u32,4,(16u+r7),5495138u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5495141u);r4=p;}
{u32 t=LD(u32,4,(7229592u),5495142u),p=r4-4;ST(u32,4,p,5495148u,5495142u);r4=p;pc=t;goto out;}
L53d96c:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5495148u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5495149u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5495154u);r4=p;}
{u32 x=8126512u,p=r4-4;ST(u32,4,p,x,5495155u);r4=p;}
{u32 t=5504688u,p=r4-4;ST(u32,4,p,5495165u,5495160u);r4=p;pc=t;goto out;}
L53d97d:steps+=2;
{u32 x=8126468u,p=r4-4;ST(u32,4,p,x,5495165u);r4=p;}
{u32 t=LD(u32,4,(7229628u),5495170u),p=r4-4;ST(u32,4,p,5495176u,5495170u);r4=p;pc=t;goto out;}
L53d988:steps+=9;
r1=LD(u32,4,(32u+r4),5495176u);
ST(u32,4,(0u+X->fs),r1,5495180u);
{u32 x=LD(u32,4,r4,5495187u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5495188u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5495189u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5495190u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5495193u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5495194u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53d9a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5495200u:goto L53d9a0;
case 5495228u:goto L53d9bc;
case 5495234u:goto L53d9c2;
case 5495243u:goto L53d9cb;
case 5495248u:goto L53d9d0;
case 5495251u:goto L53d9d3;
case 5495262u:goto L53d9de;
case 5495271u:goto L53d9e7;
case 5495294u:goto L53d9fe;
case 5495300u:goto L53da04;
default:goto out_flags;}
L53d9a0:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5495200u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5495206u);r4=p;}
r6=r0;
r0=LD(u32,4,(20u+r6),5495209u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5495212u);r4=p;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5495216u);r4=p;}
r0=LD(u32,4,(8u+r5),5495217u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5495220u);r4=p;}
r7=r1;
{u32 t=5495312u,p=r4-4;ST(u32,4,p,5495228u,5495223u);r4=p;pc=t;goto out;}
L53d9bc:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53da04;
L53d9c2:steps+=3;
{u32 x=LD(u32,4,(24u+r6),5495234u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r6),5495238u);
if(cf)goto L53d9d0;
L53d9cb:steps+=2;
r6=LD(u32,4,(4u+r6),5495243u);
goto L53d9d3;
L53d9d0:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L53d9d3:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5495254u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5495255u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5495256u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,5495262u,5495257u);r4=p;pc=t;goto out;}
L53d9de:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=LD(u32,4,(7229604u),5495265u),p=r4-4;ST(u32,4,p,5495271u,5495265u);r4=p;pc=t;goto out;}
L53d9e7:steps+=7;
r1=LD(u32,4,(8126508u),5495271u);
r2=LD(u32,4,(8126496u),5495277u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5495283u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5495284u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5495286u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5495287u);r4=p;}
{u32 t=LD(u32,4,(7230484u),5495288u),p=r4-4;ST(u32,4,p,5495294u,5495288u);r4=p;pc=t;goto out;}
L53d9fe:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5495294u);r4=p;}
{u32 t=5495664u,p=r4-4;ST(u32,4,p,5495300u,5495295u);r4=p;pc=t;goto out;}
L53da04:steps+=5;
{u32 x=LD(u32,4,r4,5495300u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5495301u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5495304u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5495305u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53da10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5495312u:goto L53da10;
case 5495384u:goto L53da58;
case 5495391u:goto L53da5f;
case 5495397u:goto L53da65;
case 5495413u:goto L53da75;
case 5495445u:goto L53da95;
case 5495464u:goto L53daa8;
case 5495472u:goto L53dab0;
case 5495477u:goto L53dab5;
case 5495480u:goto L53dab8;
case 5495488u:goto L53dac0;
case 5495502u:goto L53dace;
case 5495511u:goto L53dad7;
case 5495516u:goto L53dadc;
case 5495519u:goto L53dadf;
case 5495525u:goto L53dae5;
case 5495539u:goto L53daf3;
case 5495567u:goto L53db0f;
case 5495612u:goto L53db3c;
case 5495623u:goto L53db47;
case 5495625u:goto L53db49;
case 5495656u:goto L53db68;
default:goto out_flags;}
L53da10:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5495312u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5495318u);r4=p;}
{u32 x=7092155u,p=r4-4;ST(u32,4,p,x,5495320u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5495325u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5495331u);r4=p;}
{u32 x=r4,y=(292u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5495338u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(284u+r4),r0,5495345u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5495352u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5495353u);r4=p;}
r0=LD(u32,4,(7721152u),5495354u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5495361u);r4=p;}
r0=(304u+r4);
ST(u32,4,(0u+X->fs),r0,5495369u);
{u32 x=LD(u32,4,(8126508u),5495375u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53da5f;
L53da58:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L53db49;
L53da5f:steps+=1;
{u32 t=LD(u32,4,(7229604u),5495391u),p=r4-4;ST(u32,4,p,5495397u,5495391u);r4=p;pc=t;goto out;}
L53da65:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5495397u);r4=p;}
r0=(40u+r4);
{u32 x=7381660u,p=r4-4;ST(u32,4,p,x,5495402u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5495407u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5495413u,5495408u);r4=p;pc=t;goto out;}
L53da75:steps+=11;
r6=LD(u32,4,(12u+r5),5495413u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5495423u);r4=p;}
{u32 x=r6,y=(772u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5495430u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5495431u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5495433u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5495435u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5495437u);r4=p;}
{u32 t=LD(u32,4,(7229624u),5495439u),p=r4-4;ST(u32,4,p,5495445u,5495439u);r4=p;pc=t;goto out;}
L53da95:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5495445u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5495446u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5495448u);r4=p;}
r3=r0;
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,5495452u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5495457u);r4=p;}
{u32 t=LD(u32,4,(7229588u),5495458u),p=r4-4;ST(u32,4,p,5495464u,5495458u);r4=p;pc=t;goto out;}
L53daa8:steps+=3;
{u32 x=LD(u32,4,(24u+r7),5495464u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L53dab5;
L53dab0:steps+=2;
r1=LD(u32,4,(4u+r7),5495472u);
goto L53dab8;
L53dab5:steps+=1;
r1=(4u+r7);
L53dab8:steps+=2;
r2=r6;
r3=(0u+r3);
L53dac0:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5495488u)))<<0)&255u);
ST(u8,1,(0u+r2),((r0>>0)&255u),5495490u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5495488u;goto out_flags;}goto L53dac0;}
L53dace:steps+=3;
r1=LD(u32,4,(8u+r5),5495502u);
{u32 x=LD(u32,4,(24u+r1),5495505u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53dadc;
L53dad7:steps+=2;
r1=LD(u32,4,(4u+r1),5495511u);
goto L53dadf;
L53dadc:steps+=1;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L53dadf:steps+=1;
r2=(256u+r6);
L53dae5:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5495525u)))<<0)&255u);
ST(u8,1,(0u+r2),((r0>>0)&255u),5495527u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5495525u;goto out_flags;}goto L53dae5;}
L53daf3:steps+=5;
r2=LD(u32,4,(12u+r5),5495539u);
{u32 x=8126468u,p=r4-4;ST(u32,4,p,x,5495542u);r4=p;}
ST(u32,4,(768u+r6),r2,5495547u);
ST(u32,4,(24u+r4),8126468u,5495553u);
{u32 t=LD(u32,4,(7229596u),5495561u),p=r4-4;ST(u32,4,p,5495567u,5495561u);r4=p;pc=t;goto out;}
L53db0f:steps+=10;
r0=(12u+r4);
ST(u32,4,(312u+r4),0u,5495571u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5495582u);r4=p;}
r1=(28u+r4);
ST(u32,4,(20u+r4),r3,5495587u);
{u32 x=r6,y=(772u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5495597u);r4=p;}
r3=8126512u;
ST(u32,4,(20u+r4),r6,5495603u);
{u32 t=5504464u,p=r4-4;ST(u32,4,p,5495612u,5495607u);r4=p;pc=t;goto out;}
L53db3c:steps+=2;
{u32 x=8126468u,p=r4-4;ST(u32,4,p,x,5495612u);r4=p;}
{u32 t=LD(u32,4,(7229628u),5495617u),p=r4-4;ST(u32,4,p,5495623u,5495617u);r4=p;pc=t;goto out;}
L53db47:steps+=1;
r0=r6;
L53db49:steps+=8;
r1=LD(u32,4,(304u+r4),5495625u);
ST(u32,4,(0u+X->fs),r1,5495632u);
{u32 x=LD(u32,4,r4,5495639u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5495640u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5495641u);r4+=4;r3=x;}
r1=LD(u32,4,(284u+r4),5495642u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5495656u,5495651u);r4=p;pc=t;goto out;}
L53db68:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5495658u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5495659u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53db70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5495664u:goto L53db70;
case 5495727u:goto L53dbaf;
case 5495752u:goto L53dbc8;
case 5495766u:goto L53dbd6;
case 5495774u:goto L53dbde;
case 5495779u:goto L53dbe3;
case 5495787u:goto L53dbeb;
case 5495791u:goto L53dbef;
case 5495796u:goto L53dbf4;
case 5495801u:goto L53dbf9;
case 5495806u:goto L53dbfe;
case 5495821u:goto L53dc0d;
case 5495826u:goto L53dc12;
case 5495831u:goto L53dc17;
case 5495841u:goto L53dc21;
case 5495858u:goto L53dc32;
case 5495869u:goto L53dc3d;
default:goto out_flags;}
L53db70:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5495664u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5495670u);r4=p;}
{u32 x=7092104u,p=r4-4;ST(u32,4,p,x,5495672u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5495677u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5495683u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5495687u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5495688u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5495689u);r4=p;}
r0=LD(u32,4,(7721152u),5495690u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5495697u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,5495702u);
{u32 x=8126468u,p=r4-4;ST(u32,4,p,x,5495708u);r4=p;}
ST(u32,4,(20u+r4),8126468u,5495713u);
{u32 t=LD(u32,4,(7229596u),5495721u),p=r4-4;ST(u32,4,p,5495727u,5495721u);r4=p;pc=t;goto out;}
L53dbaf:steps+=5;
r3=(8u+r5);
r0=(20u+r4);
r6=8126512u;
ST(u32,4,(40u+r4),0u,5495739u);
{u32 t=5621088u,p=r4-4;ST(u32,4,p,5495752u,5495747u);r4=p;pc=t;goto out;}
L53dbc8:steps+=4;
r6=LD(u32,4,(20u+r4),5495752u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(8126516u),5495758u);
if(zf)goto L53dbde;
L53dbd6:steps+=2;
{u32 x=r6,y=(8126512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53dbe3;
L53dbde:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5495779u,5495774u);r4=p;pc=t;goto out;}
L53dbe3:steps+=3;
r7=LD(u32,4,(24u+r4),5495779u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53dc32;
L53dbeb:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53dbf4;
L53dbef:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5495796u,5495791u);r4=p;pc=t;goto out;}
L53dbf4:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5495796u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53dbfe;
L53dbf9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5495806u,5495801u);r4=p;pc=t;goto out;}
L53dbfe:steps+=4;
r0=LD(u32,4,(12u+r7),5495806u);
{u32 x=r0,y=(772u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5495814u);r4=p;}
{u32 t=LD(u32,4,(7229580u),5495815u),p=r4-4;ST(u32,4,p,5495821u,5495815u);r4=p;pc=t;goto out;}
L53dc0d:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5495821u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53dc17;
L53dc12:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5495831u,5495826u);r4=p;pc=t;goto out;}
L53dc17:steps+=3;
r1=LD(u32,4,(16u+r7),5495831u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5495834u);r4=p;}
{u32 t=LD(u32,4,(7229592u),5495835u),p=r4-4;ST(u32,4,p,5495841u,5495835u);r4=p;pc=t;goto out;}
L53dc21:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5495841u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5495842u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5495847u);r4=p;}
{u32 x=8126512u,p=r4-4;ST(u32,4,p,x,5495848u);r4=p;}
{u32 t=5504688u,p=r4-4;ST(u32,4,p,5495858u,5495853u);r4=p;pc=t;goto out;}
L53dc32:steps+=2;
{u32 x=8126468u,p=r4-4;ST(u32,4,p,x,5495858u);r4=p;}
{u32 t=LD(u32,4,(7229628u),5495863u),p=r4-4;ST(u32,4,p,5495869u,5495863u);r4=p;pc=t;goto out;}
L53dc3d:steps+=9;
r1=LD(u32,4,(32u+r4),5495869u);
ST(u32,4,(0u+X->fs),r1,5495873u);
{u32 x=LD(u32,4,r4,5495880u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5495881u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5495882u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5495883u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5495886u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5495887u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53dc60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5495904u:goto L53dc60;
case 5495926u:goto L53dc76;
case 5495943u:goto L53dc87;
case 5495957u:goto L53dc95;
case 5495964u:goto L53dc9c;
case 5495969u:goto L53dca1;
case 5495980u:goto L53dcac;
case 5495986u:goto L53dcb2;
case 5495992u:goto L53dcb8;
case 5496014u:goto L53dcce;
case 5496019u:goto L53dcd3;
case 5496029u:goto L53dcdd;
case 5496039u:goto L53dce7;
default:goto out_flags;}
L53dc60:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5495904u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5495913u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5495914u);r4=p;}
{u32 x=8126468u,p=r4-4;ST(u32,4,p,x,5495915u);r4=p;}
{u32 t=LD(u32,4,(7229596u),5495920u),p=r4-4;ST(u32,4,p,5495926u,5495920u);r4=p;pc=t;goto out;}
L53dc76:steps+=4;
r3=(8u+r5);
r0=(8u+r4);
r6=8126512u;
{u32 t=5621088u,p=r4-4;ST(u32,4,p,5495943u,5495938u);r4=p;pc=t;goto out;}
L53dc87:steps+=4;
r0=LD(u32,4,(8u+r4),5495943u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(8126516u),5495949u);
if(zf)goto L53dc9c;
L53dc95:steps+=2;
{u32 x=r0,y=(8126512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53dca1;
L53dc9c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5495969u,5495964u);r4=p;pc=t;goto out;}
L53dca1:steps+=2;
{u32 x=8126468u,p=r4-4;ST(u32,4,p,x,5495969u);r4=p;}
{u32 t=LD(u32,4,(7229628u),5495974u),p=r4-4;ST(u32,4,p,5495980u,5495974u);r4=p;pc=t;goto out;}
L53dcac:steps+=2;
{u32 x=LD(u32,4,(12u+r4),5495980u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53dcdd;
L53dcb2:steps+=1;
{u32 t=LD(u32,4,(7229604u),5495986u),p=r4-4;ST(u32,4,p,5495992u,5495986u);r4=p;pc=t;goto out;}
L53dcb8:steps+=7;
r1=LD(u32,4,(8126496u),5495992u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5495998u);r4=p;}
r0=LD(u32,4,(8126508u),5495999u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5496004u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5496006u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5496007u);r4=p;}
{u32 t=LD(u32,4,(7230484u),5496008u),p=r4-4;ST(u32,4,p,5496014u,5496008u);r4=p;pc=t;goto out;}
L53dcce:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53dce7;
L53dcd3:steps+=1;
ST(u32,4,(8126508u),0u,5496019u);
L53dcdd:steps+=6;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5496031u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5496032u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5496035u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5496036u);r4+=8;goto out;}
L53dce7:steps+=6;
{u32 x=LD(u32,4,r4,5496039u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5496042u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5496045u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5496046u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53dd00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5496064u:goto L53dd00;
case 5496074u:goto L53dd0a;
default:goto out_flags;}
L53dd00:steps+=5;
r1=LD(u32,4,(0u+r6),5496064u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5496066u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5496067u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5496068u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,5496074u,5496069u);r4=p;pc=t;goto out;}
L53dd0a:steps+=3;
{u32 x=LD(u32,4,(0u+r6),5496074u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,5496074u);}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5496079u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53dd10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5496080u:goto L53dd10;
case 5496106u:goto L53dd2a;
case 5496112u:goto L53dd30;
case 5496124u:goto L53dd3c;
case 5496128u:goto L53dd40;
case 5496140u:goto L53dd4c;
default:goto out_flags;}
L53dd10:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5496080u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5496081u);r4=p;}
r6=r0;
r0=LD(u32,4,(20u+r3),5496084u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5496087u);r4=p;}
ST(u32,4,(8u+r4),r0,5496088u);
r7=4u;
r0=(8u+r4);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5496106u,5496101u);r4=p;pc=t;goto out;}
L53dd2a:steps+=2;
{u32 x=LD(u32,4,(24u+r3),5496106u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53dd40;
L53dd30:steps+=3;
r0=LD(u32,4,(4u+r3),5496112u);
r7=LD(u32,4,(8u+r4),5496115u);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5496124u,5496119u);r4=p;pc=t;goto out;}
L53dd3c:steps+=4;
{u32 x=LD(u32,4,r4,5496124u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5496125u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5496126u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5496127u);r4+=4;goto out;}
L53dd40:steps+=3;
r7=LD(u32,4,(8u+r4),5496128u);
r0=(4u+r3);
{u32 t=5496064u,p=r4-4;ST(u32,4,p,5496140u,5496135u);r4=p;pc=t;goto out;}
L53dd4c:steps+=4;
{u32 x=LD(u32,4,r4,5496140u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5496141u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5496142u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5496143u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53dd50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5496144u:goto L53dd50;
case 5496154u:goto L53dd5a;
default:goto out_flags;}
L53dd50:steps+=5;
r0=LD(u32,4,(0u+r6),5496144u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5496146u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5496147u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5496148u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,5496154u,5496149u);r4=p;pc=t;goto out;}
L53dd5a:steps+=3;
{u32 x=LD(u32,4,(0u+r6),5496154u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,5496154u);}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5496159u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53dd60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5496160u:goto L53dd60;
case 5496179u:goto L53dd73;
case 5496190u:goto L53dd7e;
case 5496200u:goto L53dd88;
case 5496202u:goto L53dd8a;
case 5496216u:goto L53dd98;
case 5496222u:goto L53dd9e;
case 5496230u:goto L53dda6;
case 5496234u:goto L53ddaa;
case 5496242u:goto L53ddb2;
default:goto out_flags;}
L53dd60:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5496160u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5496161u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5496162u);r4=p;}
r6=r0;
r7=4u;
r1=(8u+r4);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5496179u,5496174u);r4=p;pc=t;goto out;}
L53dd73:steps+=4;
r0=LD(u32,4,(20u+r3),5496179u);
r7=LD(u32,4,(8u+r4),5496182u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L53dd8a;
L53dd7e:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5496190u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5496192u);r4=p;}
r1=r3;
{u32 t=4200832u,p=r4-4;ST(u32,4,p,5496200u,5496195u);r4=p;pc=t;goto out;}
L53dd88:steps+=1;
goto L53dd98;
L53dd8a:steps+=6;
r1=r7;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5496206u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5496208u);r4=p;}
r1=r3;
{u32 t=4304160u,p=r4-4;ST(u32,4,p,5496216u,5496211u);r4=p;pc=t;goto out;}
L53dd98:steps+=2;
{u32 x=LD(u32,4,(24u+r3),5496216u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53ddaa;
L53dd9e:steps+=2;
r1=LD(u32,4,(4u+r3),5496222u);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5496230u,5496225u);r4=p;pc=t;goto out;}
L53dda6:steps+=4;
{u32 x=LD(u32,4,r4,5496230u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5496231u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5496232u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5496233u);r4+=4;goto out;}
L53ddaa:steps+=2;
r1=(4u+r3);
{u32 t=5496144u,p=r4-4;ST(u32,4,p,5496242u,5496237u);r4=p;pc=t;goto out;}
L53ddb2:steps+=4;
{u32 x=LD(u32,4,r4,5496242u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5496243u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5496244u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5496245u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53ddc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5496256u:goto L53ddc0;
case 5496304u:goto L53ddf0;
case 5496312u:goto L53ddf8;
case 5496319u:goto L53ddff;
case 5496325u:goto L53de05;
case 5496328u:goto L53de08;
default:goto out_flags;}
L53ddc0:steps+=11;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),7381712u,5496258u);
ST(u32,4,(12u+r0),r1,5496264u);
ST(u32,4,(16u+r0),r1,5496267u);
ST(u32,4,(20u+r0),r1,5496270u);
ST(u32,4,(4u+r0),r1,5496273u);
ST(u32,4,(24u+r0),5496640u,5496276u);
ST(u8,1,(28u+r0),((r1>>0)&255u),5496283u);
ST(u8,1,(29u+r0),((r1>>0)&255u),5496286u);
ST(u8,1,(30u+r0),((r1>>0)&255u),5496289u);
{pc=LD(u32,4,r4,5496292u);r4+=4;goto out;}
L53ddf0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5496304u);r4=p;}
r6=r1;
{u32 t=5496336u,p=r4-4;ST(u32,4,p,5496312u,5496307u);r4=p;pc=t;goto out;}
L53ddf8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5496312u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53de08;
L53ddff:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5496319u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5496325u,5496320u);r4=p;pc=t;goto out;}
L53de05:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53de08:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5496330u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5496331u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53de10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5496336u:goto L53de10;
case 5496397u:goto L53de4d;
case 5496402u:goto L53de52;
case 5496409u:goto L53de59;
case 5496415u:goto L53de5f;
case 5496418u:goto L53de62;
default:goto out_flags;}
L53de10:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5496336u);r4=p;}
{u32 x=7062667u,p=r4-4;ST(u32,4,p,x,5496338u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5496343u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5496349u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5496350u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5496351u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5496352u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5496353u);r4=p;}
r0=LD(u32,4,(7721152u),5496354u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5496361u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5496366u);
r7=r1;
ST(u32,4,(16u+r4),r7,5496374u);
ST(u32,4,(0u+r7),7381712u,5496378u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,5496386u);
r6=LD(u32,4,(4u+r7),5496390u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53de52;
L53de4d:steps+=1;
{u32 t=5389216u,p=r4-4;ST(u32,4,p,5496402u,5496397u);r4=p;pc=t;goto out;}
L53de52:steps+=3;
r0=LD(u32,4,(12u+r7),5496402u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53de62;
L53de59:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5496409u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5496415u,5496410u);r4=p;pc=t;goto out;}
L53de5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53de62:steps+=11;
ST(u32,4,(12u+r7),r3,5496418u);
ST(u32,4,(16u+r7),r3,5496421u);
ST(u32,4,(20u+r7),r3,5496424u);
r1=LD(u32,4,(20u+r4),5496427u);
ST(u32,4,(0u+X->fs),r1,5496431u);
{u32 x=LD(u32,4,r4,5496438u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5496439u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5496440u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5496441u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5496445u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53de80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5496448u:goto L53de80;
case 5496457u:goto L53de89;
case 5496464u:goto L53de90;
case 5496478u:goto L53de9e;
case 5496492u:goto L53deac;
case 5496506u:goto L53deba;
case 5496520u:goto L53dec8;
case 5496531u:goto L53ded3;
default:goto out_flags;}
L53de80:steps+=3;
r0=LD(u32,4,(4u+r4),5496448u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L53ded3;
L53de89:steps+=1;
{pc=LD(u32,4,(5496536u+(r0<<2)),5496457u);if(steps>=X->end)goto out_flags;goto dispatch;}
L53de90:steps+=3;
ST(u32,4,(24u+r1),5496560u,5496464u);
ST(u8,1,(28u+r1),1u,5496471u);
{pc=LD(u32,4,r4,5496475u);r4+=8;goto out;}
L53de9e:steps+=3;
ST(u32,4,(24u+r1),5496640u,5496478u);
ST(u8,1,(28u+r1),1u,5496485u);
{pc=LD(u32,4,r4,5496489u);r4+=8;goto out;}
L53deac:steps+=3;
ST(u32,4,(24u+r1),5497152u,5496492u);
ST(u8,1,(28u+r1),1u,5496499u);
{pc=LD(u32,4,r4,5496503u);r4+=8;goto out;}
L53deba:steps+=3;
ST(u32,4,(24u+r1),5497440u,5496506u);
ST(u8,1,(28u+r1),1u,5496513u);
{pc=LD(u32,4,r4,5496517u);r4+=8;goto out;}
L53dec8:steps+=2;
ST(u32,4,(24u+r1),5497600u,5496520u);
ST(u8,1,(28u+r1),1u,5496527u);
L53ded3:steps+=1;
{pc=LD(u32,4,r4,5496531u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53def0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5496560u:goto L53def0;
case 5496586u:goto L53df0a;
case 5496594u:goto L53df12;
case 5496600u:goto L53df18;
case 5496619u:goto L53df2b;
case 5496620u:goto L53df2c;
default:goto out_flags;}
L53def0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5496560u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5496561u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5496562u);r4=p;}
r6=LD(u32,4,(4u+r1),5496563u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5496566u);r4=p;}
r7=1u;
r3=(15u+r4);
ST(u8,1,(15u+r4),0u,5496576u);
{u32 t=5389376u,p=r4-4;ST(u32,4,p,5496586u,5496581u);r4=p;pc=t;goto out;}
L53df0a:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5496589u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5496590u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5496591u);r4+=4;r3=x;}
if(zf)goto L53df18;
L53df12:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5496596u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5496597u);r4+=12;goto out;}
L53df18:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5496600u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(8u+r4),5496606u);
r1=(r1&4294901760u)|((((u32)(((r0>>0)&255u)))<<0)&65535u);
ST(u16,2,(0u+r2),((r1>>0)&65535u),5496614u);
if((cf|zf))goto L53df2c;
L53df2b:steps+=1;

L53df2c:steps+=3;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5496622u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5496623u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53df40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5496640u:goto L53df40;
case 5496681u:goto L53df69;
case 5496689u:goto L53df71;
case 5496702u:goto L53df7e;
case 5496717u:goto L53df8d;
case 5496736u:goto L53dfa0;
case 5496755u:goto L53dfb3;
case 5496763u:goto L53dfbb;
case 5496775u:goto L53dfc7;
case 5496784u:goto L53dfd0;
case 5496811u:goto L53dfeb;
case 5496816u:goto L53dff0;
case 5496837u:goto L53e005;
case 5496845u:goto L53e00d;
case 5496867u:goto L53e023;
case 5496903u:goto L53e047;
case 5496909u:goto L53e04d;
case 5496921u:goto L53e059;
case 5496928u:goto L53e060;
case 5496936u:goto L53e068;
case 5496942u:goto L53e06e;
case 5496950u:goto L53e076;
case 5496962u:goto L53e082;
case 5496977u:goto L53e091;
case 5496985u:goto L53e099;
case 5496995u:goto L53e0a3;
case 5497016u:goto L53e0b8;
case 5497026u:goto L53e0c2;
case 5497031u:goto L53e0c7;
case 5497038u:goto L53e0ce;
case 5497043u:goto L53e0d3;
case 5497050u:goto L53e0da;
case 5497055u:goto L53e0df;
case 5497062u:goto L53e0e6;
case 5497067u:goto L53e0eb;
case 5497077u:goto L53e0f5;
case 5497103u:goto L53e10f;
case 5497107u:goto L53e113;
default:goto out_flags;}
L53df40:steps+=13;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5496643u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5496644u);r4=p;}
r5=LD(u32,4,(60u+r4),5496645u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5496649u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5496650u);r4=p;}
ST(u8,1,(0u+r5),1u,5496651u);
r6=LD(u32,4,(4u+r1),5496655u);
r7=1u;
r3=(19u+r4);
ST(u32,4,(28u+r4),r1,5496667u);
ST(u8,1,(19u+r4),0u,5496671u);
{u32 t=5389376u,p=r4-4;ST(u32,4,p,5496681u,5496676u);r4=p;pc=t;goto out;}
L53df69:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53e10f;
L53df71:steps+=3;
r1=LD(u8,1,(19u+r4),5496689u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L53e06e;
L53df7e:steps+=4;
r0=r1;
{u32 x=r0,y=(192u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&255u),y=(192u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53e113;
L53df8d:steps+=6;
r2=r1;
r0=(40u+r4);
ST(u32,4,(36u+r4),r2,5496723u);
ST(u32,4,(24u+r4),r0,5496727u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=(0u+r1);
L53dfa0:steps+=6;
r0=LD(u16,2,(7381696u+(r5<<1)),5496736u);
r6=(0u+r0+(r0<<0));
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53dfc7;
L53dfb3:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5496736u;goto out_flags;}goto L53dfa0;}
L53dfbb:steps+=7;
{u32 x=LD(u32,4,r4,5496763u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5496764u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5496765u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5496768u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5496772u);r4+=12;goto out;}
L53dfc7:steps+=2;
{u32 x=r5,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L53e113;
L53dfd0:steps+=8;
r0=LD(u16,2,(7381696u+(r5<<1)),5496784u);
r0=~(r0);
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(1u+r5);
ST(u32,4,(20u+r4),r1,5496801u);
ST(u32,4,(32u+r4),r0,5496805u);
if(((sf^of)|zf))goto L53e04d;
L53dfeb:steps+=1;
goto L53dff0;
L53dff0:steps+=5;
r1=LD(u32,4,(28u+r4),5496816u);
r6=LD(u32,4,(4u+r1),5496820u);
r7=1u;
r3=(19u+r4);
{u32 t=5389376u,p=r4-4;ST(u32,4,p,5496837u,5496832u);r4=p;pc=t;goto out;}
L53e005:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53e113;
L53e00d:steps+=5;
r0=LD(u8,1,(19u+r4),5496845u);
r2=r0;
{u32 x=r2,y=(192u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r2>>0)&255u),y=(128u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53e113;
L53e023:steps+=12;
r1=LD(u32,4,(24u+r4),5496867u);
ST(u32,4,(0u+r1),r0,5496871u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r1,5496876u);
r1=LD(u32,4,(20u+r4),5496880u);
{u32 x=r0,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5496897u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=5496816u;goto out_flags;}goto L53dff0;}
L53e047:steps+=2;
r2=LD(u32,4,(36u+r4),5496903u);
r1=r0;
L53e04d:steps+=4;
r0=LD(u32,4,(32u+r4),5496909u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L53e06e;
L53e059:steps+=1;
{pc=LD(u32,4,(5497120u+(r0<<2)),5496921u);if(steps>=X->end)goto out_flags;goto dispatch;}
L53e060:steps+=3;
{u32 x=((r2>>0)&255u),y=(62u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
L53e068:steps+=1;
if(zf)goto L53e113;
L53e06e:steps+=2;
{u32 x=r1,y=(55296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L53e082;
L53e076:steps+=2;
{u32 x=r1,y=(57343u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L53e113;
L53e082:steps+=3;
r2=(4294901762u+r1);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L53e113;
L53e091:steps+=2;
{u32 x=r1,y=(65279u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53e0f5;
L53e099:steps+=3;
r0=LD(u32,4,(28u+r4),5496985u);
{u32 x=LD(u8,1,(29u+r0),5496989u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53e0f5;
L53e0a3:steps+=7;
r1=LD(u32,4,(68u+r4),5496995u);
r2=LD(u32,4,(64u+r4),5496999u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5497003u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5497004u);r4=p;}
r1=r0;
ST(u8,1,(29u+r0),0u,5497007u);
{u32 t=5496640u,p=r4-4;ST(u32,4,p,5497016u,5497011u);r4=p;pc=t;goto out;}
L53e0b8:steps+=6;
{u32 x=LD(u32,4,r4,5497016u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5497017u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5497018u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5497019u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5497023u);r4+=12;goto out;}
L53e0c2:steps+=2;
{u32 x=((r2>>0)&255u),y=(31u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5496942u;goto out_flags;}goto L53e06e;}
L53e0c7:steps+=2;
{u32 x=LD(u8,1,(40u+r4),5497031u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{if(steps>=X->end){pc=5496936u;goto out_flags;}goto L53e068;}
L53e0ce:steps+=2;
{u32 x=((r2>>0)&255u),y=(15u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5496942u;goto out_flags;}goto L53e06e;}
L53e0d3:steps+=2;
{u32 x=LD(u8,1,(40u+r4),5497043u),y=(48u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{if(steps>=X->end){pc=5496936u;goto out_flags;}goto L53e068;}
L53e0da:steps+=2;
{u32 x=((r2>>0)&255u),y=(7u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5496942u;goto out_flags;}goto L53e06e;}
L53e0df:steps+=2;
{u32 x=LD(u8,1,(40u+r4),5497055u),y=(56u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{if(steps>=X->end){pc=5496936u;goto out_flags;}goto L53e068;}
L53e0e6:steps+=2;
{u32 x=((r2>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5496942u;goto out_flags;}goto L53e06e;}
L53e0eb:steps+=2;
{u32 x=LD(u8,1,(40u+r4),5497067u),y=(60u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{if(steps>=X->end){pc=5496936u;goto out_flags;}goto L53e068;}
L53e0f5:steps+=11;
r0=LD(u32,4,(64u+r4),5497077u);
{u32 x=LD(u32,4,r4,5497081u);r4+=4;r7=x;}
ST(u16,2,(0u+r0),((r1>>0)&65535u),5497082u);
r1=LD(u32,4,(64u+r4),5497085u);
{u32 x=LD(u32,4,r4,5497089u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5497090u);r4+=4;r5=x;}
ST(u8,1,(0u+r1),0u,5497091u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5497096u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5497100u);r4+=12;goto out;}
L53e10f:steps+=1;
ST(u8,1,(0u+r5),0u,5497103u);
L53e113:steps+=7;
{u32 x=LD(u32,4,r4,5497107u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5497108u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5497109u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5497112u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5497116u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53e140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5497152u:goto L53e140;
case 5497186u:goto L53e162;
case 5497191u:goto L53e167;
case 5497203u:goto L53e173;
case 5497214u:goto L53e17e;
case 5497223u:goto L53e187;
case 5497243u:goto L53e19b;
case 5497253u:goto L53e1a5;
case 5497259u:goto L53e1ab;
case 5497280u:goto L53e1c0;
case 5497290u:goto L53e1ca;
case 5497295u:goto L53e1cf;
case 5497306u:goto L53e1da;
case 5497322u:goto L53e1ea;
case 5497345u:goto L53e201;
case 5497354u:goto L53e20a;
case 5497360u:goto L53e210;
case 5497374u:goto L53e21e;
case 5497378u:goto L53e222;
case 5497398u:goto L53e236;
case 5497414u:goto L53e246;
default:goto out_flags;}
L53e140:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5497155u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5497156u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5497157u);r4=p;}
r5=r1;
r6=LD(u32,4,(4u+r5),5497160u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5497163u);r4=p;}
r7=2u;
r3=(16u+r4);
ST(u32,4,(16u+r4),0u,5497173u);
{u32 t=5389376u,p=r4-4;ST(u32,4,p,5497186u,5497181u);r4=p;pc=t;goto out;}
L53e162:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53e173;
L53e167:steps+=7;
{u32 x=LD(u32,4,r4,5497191u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5497192u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5497193u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5497196u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5497200u);r4+=12;goto out;}
L53e173:steps+=4;
r0=LD(u32,4,(16u+r4),5497203u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(29u+r5),5497209u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53e1ca;
L53e17e:steps+=3;
{u32 x=((r0>>0)&65535u),y=(65279u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(29u+r5),((r1>>0)&255u),5497218u);
if(!zf)goto L53e1a5;
L53e187:steps+=7;
r0=LD(u32,4,(32u+r4),5497223u);
ST(u8,1,(30u+r5),((r1>>0)&255u),5497227u);
r1=LD(u32,4,(28u+r4),5497230u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5497234u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5497235u);r4=p;}
r1=r5;
{u32 t=5497152u,p=r4-4;ST(u32,4,p,5497243u,5497238u);r4=p;pc=t;goto out;}
L53e19b:steps+=6;
{u32 x=LD(u32,4,r4,5497243u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5497244u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5497245u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5497246u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5497250u);r4+=12;goto out;}
L53e1a5:steps+=2;
{u32 x=((r0>>0)&65535u),y=(65534u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53e1ca;
L53e1ab:steps+=7;
r2=LD(u32,4,(32u+r4),5497259u);
r0=LD(u32,4,(28u+r4),5497263u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5497267u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5497268u);r4=p;}
r1=r5;
ST(u8,1,(30u+r5),1u,5497271u);
{u32 t=5497152u,p=r4-4;ST(u32,4,p,5497280u,5497275u);r4=p;pc=t;goto out;}
L53e1c0:steps+=6;
{u32 x=LD(u32,4,r4,5497280u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5497281u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5497282u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5497283u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5497287u);r4+=12;goto out;}
L53e1ca:steps+=2;
{u32 x=LD(u8,1,(30u+r5),5497290u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53e1da;
L53e1cf:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5497295u;if(X->exec(X->cpu,34,38654705664ull,17179869192ull,0ull)){X->fault=3;*X->steps=steps;return 5497295u;}LOAD_REGS;LOAD_FLAGS;
r0=((r0>>0)&65535u);
ST(u32,4,(16u+r4),r0,5497302u);
L53e1da:steps+=4;
r2=r0;
{u32 x=r2,y=(64512u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(55296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53e246;
L53e1ea:steps+=6;
r0=LD(u32,4,(32u+r4),5497322u);
ST(u8,1,(0u+r0),1u,5497326u);
r6=LD(u32,4,(4u+r5),5497329u);
r3=(20u+r4);
ST(u32,4,(20u+r4),r1,5497336u);
{u32 t=5389376u,p=r4-4;ST(u32,4,p,5497345u,5497340u);r4=p;pc=t;goto out;}
L53e201:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5497191u;goto out_flags;}goto L53e167;}
L53e20a:steps+=2;
{u32 x=LD(u8,1,(30u+r5),5497354u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53e21e;
L53e210:steps+=4;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(20u+r4),5497360u)))<<0)&65535u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5497365u;if(X->exec(X->cpu,34,313532612608ull,17179869192ull,0ull)){X->fault=3;*X->steps=steps;return 5497365u;}LOAD_REGS;LOAD_FLAGS;
r0=((r1>>0)&65535u);
goto L53e222;
L53e21e:steps+=1;
r0=LD(u32,4,(20u+r4),5497374u);
L53e222:steps+=4;
r2=r0;
{u32 x=r2,y=(64512u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(56320u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5497191u;goto out_flags;}goto L53e167;}
L53e236:steps+=5;
r1=LD(u32,4,(16u+r4),5497398u);
{u32 x=r0,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(10u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L53e246:steps+=11;
r2=LD(u32,4,(28u+r4),5497414u);
{u32 x=LD(u32,4,r4,5497418u);r4+=4;r7=x;}
ST(u16,2,(0u+r2),((r0>>0)&65535u),5497419u);
r0=LD(u32,4,(28u+r4),5497422u);
{u32 x=LD(u32,4,r4,5497426u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5497427u);r4+=4;r5=x;}
ST(u8,1,(0u+r0),((r1>>0)&255u),5497428u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5497432u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5497436u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53e260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5497440u:goto L53e260;
case 5497474u:goto L53e282;
case 5497479u:goto L53e287;
case 5497491u:goto L53e293;
case 5497507u:goto L53e2a3;
case 5497534u:goto L53e2be;
case 5497539u:goto L53e2c3;
case 5497559u:goto L53e2d7;
case 5497579u:goto L53e2eb;
default:goto out_flags;}
L53e260:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5497443u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5497444u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5497445u);r4=p;}
r5=r1;
r6=LD(u32,4,(4u+r5),5497448u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5497451u);r4=p;}
r7=2u;
r3=(16u+r4);
ST(u32,4,(16u+r4),0u,5497461u);
{u32 t=5389376u,p=r4-4;ST(u32,4,p,5497474u,5497469u);r4=p;pc=t;goto out;}
L53e282:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53e293;
L53e287:steps+=7;
{u32 x=LD(u32,4,r4,5497479u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5497480u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5497481u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5497484u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5497488u);r4+=12;goto out;}
L53e293:steps+=4;
r0=LD(u32,4,(16u+r4),5497491u);
{u32 x=r0,y=(64512u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(55296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53e2eb;
L53e2a3:steps+=6;
r1=LD(u32,4,(32u+r4),5497507u);
ST(u8,1,(0u+r1),1u,5497511u);
r6=LD(u32,4,(4u+r5),5497514u);
r3=(20u+r4);
ST(u32,4,(20u+r4),0u,5497521u);
{u32 t=5389376u,p=r4-4;ST(u32,4,p,5497534u,5497529u);r4=p;pc=t;goto out;}
L53e2be:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5497479u;goto out_flags;}goto L53e287;}
L53e2c3:steps+=5;
r0=LD(u32,4,(16u+r4),5497539u);
r2=r0;
{u32 x=r2,y=(64512u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(56320u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5497479u;goto out_flags;}goto L53e287;}
L53e2d7:steps+=6;
r2=LD(u32,4,(28u+r4),5497559u);
r1=r0;
{u32 x=r1,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(10u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u16,2,(0u+r2),((r1>>0)&65535u),5497576u);
L53e2eb:steps+=9;
r0=LD(u32,4,(32u+r4),5497579u);
{u32 x=LD(u32,4,r4,5497583u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5497584u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5497585u);r4+=4;r5=x;}
ST(u8,1,(0u+r0),0u,5497586u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5497591u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5497595u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53e300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5497600u:goto L53e300;
case 5497634u:goto L53e322;
case 5497639u:goto L53e327;
case 5497651u:goto L53e333;
case 5497679u:goto L53e34f;
case 5497706u:goto L53e36a;
case 5497711u:goto L53e36f;
case 5497741u:goto L53e38d;
case 5497758u:goto L53e39e;
default:goto out_flags;}
L53e300:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5497603u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5497604u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5497605u);r4=p;}
r5=r1;
r6=LD(u32,4,(4u+r5),5497608u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5497611u);r4=p;}
r7=2u;
r3=(16u+r4);
ST(u32,4,(16u+r4),0u,5497621u);
{u32 t=5389376u,p=r4-4;ST(u32,4,p,5497634u,5497629u);r4=p;pc=t;goto out;}
L53e322:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53e333;
L53e327:steps+=7;
{u32 x=LD(u32,4,r4,5497639u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5497640u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5497641u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5497644u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5497648u);r4+=12;goto out;}
L53e333:steps+=7;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(16u+r4),5497651u)))<<0)&65535u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5497656u;if(X->exec(X->cpu,34,38654705664ull,17179869192ull,0ull)){X->fault=3;*X->steps=steps;return 5497656u;}LOAD_REGS;LOAD_FLAGS;
r0=((r0>>0)&65535u);
ST(u32,4,(16u+r4),r0,5497663u);
{u32 x=r0,y=(64512u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(55296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53e39e;
L53e34f:steps+=6;
r1=LD(u32,4,(32u+r4),5497679u);
ST(u8,1,(0u+r1),1u,5497683u);
r6=LD(u32,4,(4u+r5),5497686u);
r3=(20u+r4);
ST(u32,4,(20u+r4),0u,5497693u);
{u32 t=5389376u,p=r4-4;ST(u32,4,p,5497706u,5497701u);r4=p;pc=t;goto out;}
L53e36a:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5497639u;goto out_flags;}goto L53e327;}
L53e36f:steps+=8;
r1=LD(u32,4,(16u+r4),5497711u);
r2=(r2&4294901760u)|((((u32)(((r1>>0)&65535u)))<<0)&65535u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5497718u;if(X->exec(X->cpu,34,588410519552ull,17179869192ull,0ull)){X->fault=3;*X->steps=steps;return 5497718u;}LOAD_REGS;LOAD_FLAGS;
r0=((r2>>0)&65535u);
r2=r0;
{u32 x=r2,y=(64512u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(56320u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5497639u;goto out_flags;}goto L53e327;}
L53e38d:steps+=5;
{u32 k=(10u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),5497751u);
ST(u16,2,(0u+r1),((r0>>0)&65535u),5497755u);
L53e39e:steps+=9;
r2=LD(u32,4,(32u+r4),5497758u);
{u32 x=LD(u32,4,r4,5497762u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5497763u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5497764u);r4+=4;r5=x;}
ST(u8,1,(0u+r2),0u,5497765u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5497770u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5497774u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53e3c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5497792u:goto L53e3c0;
case 5497805u:goto L53e3cd;
case 5497810u:goto L53e3d2;
case 5497813u:goto L53e3d5;
case 5497818u:goto L53e3da;
case 5497825u:goto L53e3e1;
case 5497831u:goto L53e3e7;
case 5497841u:goto L53e3f1;
case 5497856u:goto L53e400;
case 5497864u:goto L53e408;
case 5497880u:goto L53e418;
case 5497892u:goto L53e424;
case 5497900u:goto L53e42c;
case 5497910u:goto L53e436;
case 5497918u:goto L53e43e;
case 5497925u:goto L53e445;
case 5497927u:goto L53e447;
case 5497935u:goto L53e44f;
case 5497942u:goto L53e456;
case 5497949u:goto L53e45d;
case 5497959u:goto L53e467;
case 5497969u:goto L53e471;
case 5497973u:goto L53e475;
case 5497982u:goto L53e47e;
case 5497987u:goto L53e483;
case 5497995u:goto L53e48b;
case 5498005u:goto L53e495;
case 5498019u:goto L53e4a3;
case 5498027u:goto L53e4ab;
case 5498035u:goto L53e4b3;
case 5498042u:goto L53e4ba;
case 5498049u:goto L53e4c1;
case 5498059u:goto L53e4cb;
case 5498071u:goto L53e4d7;
case 5498081u:goto L53e4e1;
case 5498084u:goto L53e4e4;
default:goto out_flags;}
L53e3c0:steps+=5;
r0=LD(u32,4,(4u+r4),5497792u);
{u32 x=LD(u32,4,(24u+r0),5497796u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5497800u);r4=p;}
r3=r1;
if(cf)goto L53e3d2;
L53e3cd:steps+=2;
r0=LD(u32,4,(4u+r0),5497805u);
goto L53e3d5;
L53e3d2:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L53e3d5:steps+=1;
{u32 t=5389120u,p=r4-4;ST(u32,4,p,5497818u,5497813u);r4=p;pc=t;goto out;}
L53e3da:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r3),r0,5497820u);
if(!zf)goto L53e3e7;
L53e3e1:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5497827u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5497828u);r4+=8;goto out;}
L53e3e7:steps+=2;
{u32 x=LD(u8,1,(28u+r3),5497831u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53e4e4;
L53e3f1:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5497841u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5497842u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5497843u);r4=p;}
r6=2u;
r7=r0;
{u32 t=5389280u,p=r4-4;ST(u32,4,p,5497856u,5497851u);r4=p;pc=t;goto out;}
L53e400:steps+=2;
r6=LD(u32,4,(4u+r3),5497856u);
{u32 t=5389328u,p=r4-4;ST(u32,4,p,5497864u,5497859u);r4=p;pc=t;goto out;}
L53e408:steps+=5;
r7=LD(u32,4,(4u+r3),5497864u);
r5=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r5,5497871u);
{u32 t=5389280u,p=r4-4;ST(u32,4,p,5497880u,5497875u);r4=p;pc=t;goto out;}
L53e418:steps+=3;
{u32 x=r5,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r3),5496560u,5497883u);
if((sf^of))goto L53e475;
L53e424:steps+=2;
r6=LD(u32,4,(4u+r3),5497892u);
{u32 t=5389424u,p=r4-4;ST(u32,4,p,5497900u,5497895u);r4=p;pc=t;goto out;}
L53e42c:steps+=3;
r6=LD(u32,4,(4u+r3),5497900u);
r5=r0;
{u32 t=5389424u,p=r4-4;ST(u32,4,p,5497910u,5497905u);r4=p;pc=t;goto out;}
L53e436:steps+=2;
{u32 x=r5,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53e447;
L53e43e:steps+=2;
{u32 x=r0,y=(254u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53e456;
L53e445:steps+=1;
goto L53e45d;
L53e447:steps+=2;
{u32 x=r5,y=(254u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53e45d;
L53e44f:steps+=2;
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53e45d;
L53e456:steps+=1;
ST(u32,4,(24u+r3),5497152u,5497942u);
L53e45d:steps+=3;
r6=LD(u32,4,(4u+r3),5497949u);
r7=r0;
{u32 t=5389472u,p=r4-4;ST(u32,4,p,5497959u,5497954u);r4=p;pc=t;goto out;}
L53e467:steps+=3;
r6=LD(u32,4,(4u+r3),5497959u);
r7=r5;
{u32 t=5389472u,p=r4-4;ST(u32,4,p,5497969u,5497964u);r4=p;pc=t;goto out;}
L53e471:steps+=1;
r5=LD(u32,4,(20u+r4),5497969u);
L53e475:steps+=2;
{u32 x=LD(u32,4,(24u+r3),5497973u),y=(5496560u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53e4e1;
L53e47e:steps+=2;
{u32 x=r5,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L53e4e1;
L53e483:steps+=2;
r6=LD(u32,4,(4u+r3),5497987u);
{u32 t=5389424u,p=r4-4;ST(u32,4,p,5497995u,5497990u);r4=p;pc=t;goto out;}
L53e48b:steps+=3;
r6=LD(u32,4,(4u+r3),5497995u);
r5=r0;
{u32 t=5389424u,p=r4-4;ST(u32,4,p,5498005u,5498000u);r4=p;pc=t;goto out;}
L53e495:steps+=4;
r6=LD(u32,4,(4u+r3),5498005u);
r7=r0;
ST(u32,4,(20u+r4),r7,5498010u);
{u32 t=5389424u,p=r4-4;ST(u32,4,p,5498019u,5498014u);r4=p;pc=t;goto out;}
L53e4a3:steps+=2;
{u32 x=r5,y=(239u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53e4c1;
L53e4ab:steps+=2;
{u32 x=r7,y=(187u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53e4c1;
L53e4b3:steps+=2;
{u32 x=r0,y=(191u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53e4c1;
L53e4ba:steps+=1;
ST(u32,4,(24u+r3),5496640u,5498042u);
L53e4c1:steps+=3;
r6=LD(u32,4,(4u+r3),5498049u);
r7=r0;
{u32 t=5389472u,p=r4-4;ST(u32,4,p,5498059u,5498054u);r4=p;pc=t;goto out;}
L53e4cb:steps+=3;
r6=LD(u32,4,(4u+r3),5498059u);
r7=LD(u32,4,(20u+r4),5498062u);
{u32 t=5389472u,p=r4-4;ST(u32,4,p,5498071u,5498066u);r4=p;pc=t;goto out;}
L53e4d7:steps+=3;
r6=LD(u32,4,(4u+r3),5498071u);
r7=r5;
{u32 t=5389472u,p=r4-4;ST(u32,4,p,5498081u,5498076u);r4=p;pc=t;goto out;}
L53e4e1:steps+=3;
{u32 x=LD(u32,4,r4,5498081u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5498082u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5498083u);r4+=4;r5=x;}
L53e4e4:steps+=4;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(29u+r3),((r0>>0)&255u),5498086u);
{u32 x=LD(u32,4,r4,5498089u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5498090u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53e4f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5498096u:goto L53e4f0;
case 5498107u:goto L53e4fb;
case 5498112u:goto L53e500;
case 5498124u:goto L53e50c;
default:goto out_flags;}
L53e4f0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5498096u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5498097u);r4=p;}
r7=r1;
r6=LD(u32,4,(4u+r7),5498100u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53e50c;
L53e4fb:steps+=1;
{u32 t=5389216u,p=r4-4;ST(u32,4,p,5498112u,5498107u);r4=p;pc=t;goto out;}
L53e500:steps+=5;
ST(u32,4,(4u+r7),0u,5498112u);
{u32 x=LD(u32,4,r4,5498119u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5498122u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5498123u);r4+=4;goto out;}
L53e50c:steps+=4;
{u32 x=LD(u32,4,r4,5498124u);r4+=4;r7=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5498127u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5498128u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53e520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5498144u:goto L53e520;
case 5498152u:goto L53e528;
case 5498161u:goto L53e531;
case 5498165u:goto L53e535;
case 5498172u:goto L53e53c;
case 5498180u:goto L53e544;
case 5498189u:goto L53e54d;
default:goto out_flags;}
L53e520:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5498144u);r4=p;}
r0=LD(u32,4,(12u+r1),5498145u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53e535;
L53e528:steps+=4;
r2=LD(u32,4,(16u+r1),5498152u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(zf)goto L53e535;
L53e531:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5498163u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5498164u);r4+=4;goto out;}
L53e535:steps+=3;
r1=LD(u32,4,(4u+r1),5498165u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53e54d;
L53e53c:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5498172u);r4=p;}
r6=r1;
{u32 t=5389520u,p=r4-4;ST(u32,4,p,5498180u,5498175u);r4=p;pc=t;goto out;}
L53e544:steps+=6;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5498186u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5498187u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5498188u);r4+=4;goto out;}
L53e54d:steps+=3;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5498191u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5498192u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53e560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5498208u:goto L53e560;
case 5498230u:goto L53e576;
case 5498236u:goto L53e57c;
case 5498240u:goto L53e580;
case 5498256u:goto L53e590;
case 5498261u:goto L53e595;
case 5498265u:goto L53e599;
case 5498271u:goto L53e59f;
case 5498283u:goto L53e5ab;
case 5498290u:goto L53e5b2;
case 5498297u:goto L53e5b9;
case 5498308u:goto L53e5c4;
case 5498313u:goto L53e5c9;
case 5498335u:goto L53e5df;
case 5498336u:goto L53e5e0;
default:goto out_flags;}
L53e560:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5498208u);r4=p;}
r0=LD(u32,4,(8u+r4),5498209u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5498213u);r4=p;}
r3=LD(u32,4,(20u+r0),5498214u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5498217u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5498218u);r4=p;}
r5=(8u+r1);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5498222u);r4=p;}
r0=r5;
{u32 t=5506464u,p=r4-4;ST(u32,4,p,5498230u,5498225u);r4=p;pc=t;goto out;}
L53e576:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L53e5e0;
L53e57c:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5498236u);r4=p;}
r1=(0u+r1);
L53e580:steps+=6;
r0=LD(u32,4,(24u+r4),5498240u);
r7=r3;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(20u+r0),5498251u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L53e599;
L53e590:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5498261u,5498256u);r4=p;pc=t;goto out;}
L53e595:steps+=1;
r0=LD(u32,4,(24u+r4),5498261u);
L53e599:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5498265u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53e5ab;
L53e59f:steps+=4;
r1=LD(u32,4,(4u+r0),5498271u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r1,5498277u);
goto L53e5b2;
L53e5ab:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,5498286u);
L53e5b2:steps+=3;
r1=LD(u32,4,(4u+r5),5498290u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53e5c4;
L53e5b9:steps+=5;
r0=LD(u32,4,(8u+r5),5498297u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53e5c9;
L53e5c4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5498313u,5498308u);r4=p;pc=t;goto out;}
L53e5c9:steps+=7;
r0=LD(u32,4,(16u+r4),5498313u);
r2=LD(u32,4,(4u+r5),5498317u);
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(0u+r0+(r7<<1)),5498320u)))<<0)&65535u);
ST(u16,2,(0u+r2+(r6<<1)),((r1>>0)&65535u),5498324u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5498240u;goto out_flags;}goto L53e580;}
L53e5df:steps+=1;
{u32 x=LD(u32,4,r4,5498335u);r4+=4;r7=x;}
L53e5e0:steps+=5;
{u32 x=LD(u32,4,r4,5498336u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5498337u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5498338u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5498339u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5498340u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53e5f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5498352u:goto L53e5f0;
case 5498364u:goto L53e5fc;
case 5498372u:goto L53e604;
case 5498383u:goto L53e60f;
case 5498392u:goto L53e618;
case 5498399u:goto L53e61f;
case 5498412u:goto L53e62c;
case 5498423u:goto L53e637;
case 5498429u:goto L53e63d;
case 5498437u:goto L53e645;
case 5498444u:goto L53e64c;
case 5498449u:goto L53e651;
case 5498453u:goto L53e655;
case 5498470u:goto L53e666;
case 5498474u:goto L53e66a;
case 5498491u:goto L53e67b;
default:goto out_flags;}
L53e5f0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5498352u);r4=p;}
r3=LD(u32,4,(8u+r4),5498353u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5498359u);r4=p;}
r7=r1;
if(!zf)goto L53e604;
L53e5fc:steps+=4;
{u32 x=LD(u32,4,r4,5498364u);r4+=4;r7=x;}
r0=(3u+r3);
{u32 x=LD(u32,4,r4,5498368u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5498369u);r4+=8;goto out;}
L53e604:steps+=5;
r0=LD(u32,4,(12u+r7),5498372u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5498377u);r4=p;}
r6=(8u+r7);
if(zf)goto L53e645;
L53e60f:steps+=4;
r1=LD(u32,4,(8u+r6),5498383u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(zf)goto L53e645;
L53e618:steps+=2;
r0=r6;
{u32 t=5499120u,p=r4-4;ST(u32,4,p,5498399u,5498394u);r4=p;pc=t;goto out;}
L53e61f:steps+=5;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(0u+r0),5498399u)))<<0)&65535u);
ST(u16,2,(0u+r3),((r2>>0)&65535u),5498402u);
r0=LD(u32,4,(4u+r6),5498405u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53e63d;
L53e62c:steps+=5;
r1=LD(u32,4,(8u+r6),5498412u);
r2=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
if(zf)goto L53e63d;
L53e637:steps+=2;
{u32 x=r1,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,5498426u);
L53e63d:steps+=5;
{u32 x=LD(u32,4,r4,5498429u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5498430u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5498433u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5498434u);r4+=8;goto out;}
L53e645:steps+=3;
r6=LD(u32,4,(4u+r7),5498437u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53e67b;
L53e64c:steps+=1;
{u32 t=5389520u,p=r4-4;ST(u32,4,p,5498449u,5498444u);r4=p;pc=t;goto out;}
L53e651:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53e67b;
L53e655:steps+=7;
r2=LD(u32,4,(24u+r7),5498453u);
ST(u8,1,(16u+r4),((r0>>0)&255u),5498456u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5498464u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5498465u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5498470u,5498468u);r4=p;pc=t;goto out;}
L53e666:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5498429u;goto out_flags;}goto L53e63d;}
L53e66a:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r4),5498474u)))<<0)&255u);
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5498480u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5498481u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5498482u);r4+=4;r3=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5498488u);r4+=8;goto out;}
L53e67b:steps+=5;
{u32 x=LD(u32,4,r4,5498491u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5498492u);r4+=4;r7=x;}
r0=2u;
{u32 x=LD(u32,4,r4,5498498u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5498499u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53e690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5498512u:goto L53e690;
case 5498526u:goto L53e69e;
default:goto out_flags;}
L53e690:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5498512u);r4=p;}
r3=LD(u32,4,(8u+r4),5498513u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5498517u);r4=p;}
r6=(8u+r1);
{u32 t=5499200u,p=r4-4;ST(u32,4,p,5498526u,5498521u);r4=p;pc=t;goto out;}
L53e69e:steps+=4;
{u32 x=LD(u32,4,r4,5498526u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5498529u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5498530u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53e6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5498544u:goto L53e6b0;
case 5498566u:goto L53e6c6;
case 5498570u:goto L53e6ca;
case 5498577u:goto L53e6d1;
case 5498593u:goto L53e6e1;
case 5498605u:goto L53e6ed;
case 5498610u:goto L53e6f2;
case 5498614u:goto L53e6f6;
case 5498630u:goto L53e706;
case 5498635u:goto L53e70b;
case 5498640u:goto L53e710;
case 5498649u:goto L53e719;
case 5498653u:goto L53e71d;
case 5498655u:goto L53e71f;
case 5498666u:goto L53e72a;
case 5498672u:goto L53e730;
case 5498674u:goto L53e732;
case 5498691u:goto L53e743;
case 5498743u:goto L53e777;
default:goto out_flags;}
L53e6b0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5498544u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),5498550u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5498558u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5498559u);r4=p;}
r6=(8u+r1);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5498563u);r4=p;}
if(!zf)goto L53e6ca;
L53e6c6:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L53e6d1;
L53e6ca:steps+=3;
r3=LD(u32,4,(8u+r6),5498570u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(1u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L53e6d1:steps+=6;
r7=LD(u32,4,(8u+r5),5498577u);
r0=LD(u32,4,(20u+r7),5498580u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5498585u);r4=p;}
r0=r6;
{u32 t=5506464u,p=r4-4;ST(u32,4,p,5498593u,5498588u);r4=p;pc=t;goto out;}
L53e6e1:steps+=4;
r0=LD(u32,4,(4u+r6),5498593u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),5498596u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,5498599u);
if((cf|zf))goto L53e6f6;
L53e6ed:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5498610u,5498605u);r4=p;pc=t;goto out;}
L53e6f2:steps+=1;
r0=LD(u32,4,(12u+r4),5498610u);
L53e6f6:steps+=5;
r3=(0u+r0+(r3<<1));
{u32 x=r3,y=(LD(u32,4,(8u+r6),5498617u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r6,5498620u);
ST(u32,4,(20u+r4),r0,5498624u);
if(!(cf|zf))goto L53e70b;
L53e706:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5498630u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53e710;
L53e70b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5498640u,5498635u);r4=p;pc=t;goto out;}
L53e710:steps+=3;
{u32 x=LD(u32,4,(24u+r7),5498640u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4u+r7);
if(cf)goto L53e71d;
L53e719:steps+=2;
r0=LD(u32,4,(0u+r6),5498649u);
goto L53e71f;
L53e71d:steps+=1;
r0=r6;
L53e71f:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5498655u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5498656u);r4=p;}
r1=(32u+r4);
{u32 t=5513984u,p=r4-4;ST(u32,4,p,5498666u,5498661u);r4=p;pc=t;goto out;}
L53e72a:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5498666u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53e732;
L53e730:steps+=1;
r6=LD(u32,4,(0u+r6),5498672u);
L53e732:steps+=6;
r1=LD(u32,4,(20u+r7),5498674u);
r2=(0u+r6+(r1<<1));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5498680u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5498681u);r4=p;}
r1=(40u+r4);
{u32 t=5513984u,p=r4-4;ST(u32,4,p,5498691u,5498686u);r4=p;pc=t;goto out;}
L53e743:steps+=21;
r6=LD(u32,4,(16u+r4),5498691u);
r1=LD(u32,4,(28u+r4),5498695u);
r7=LD(u32,4,(36u+r4),5498699u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5498703u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5498704u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5498705u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5498708u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5498709u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5498712u);r4=p;}
ST(u8,1,(36u+r4),0u,5498713u);
r0=LD(u32,4,(36u+r4),5498718u);
r1=LD(u32,4,(36u+r4),5498722u);
r2=LD(u32,4,(36u+r4),5498726u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5498730u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5498731u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5498732u);r4=p;}
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5498737u);r4=p;}
{u32 t=5535744u,p=r4-4;ST(u32,4,p,5498743u,5498738u);r4=p;pc=t;goto out;}
L53e777:steps+=8;
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,5498746u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5498747u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5498750u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5498753u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5498754u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53e790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5498768u:goto L53e790;
default:goto out_flags;}
L53e790:steps+=6;
r0=r1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r0),7u,5498772u);
ST(u32,4,(20u+r0),r1,5498779u);
ST(u16,2,(4u+r0),((r1>>0)&65535u),5498782u);
{pc=LD(u32,4,r4,5498786u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53e7b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5498800u:goto L53e7b0;
case 5498833u:goto L53e7d1;
case 5498844u:goto L53e7dc;
case 5498857u:goto L53e7e9;
default:goto out_flags;}
L53e7b0:steps+=9;
r2=LD(u32,4,(4u+r4),5498800u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5498804u);r4=p;}
r6=r1;
r0=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5498809u);r4=p;}
ST(u32,4,(24u+r6),7u,5498810u);
ST(u32,4,(20u+r6),0u,5498817u);
ST(u16,2,(4u+r6),0u,5498824u);
r7=(2u+r0);
L53e7d1:steps+=4;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(0u+r0),5498833u)))<<0)&65535u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5498833u;goto out_flags;}goto L53e7d1;}
L53e7dc:steps+=6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5498848u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5498849u);r4=p;}
r1=r6;
{u32 t=5235712u,p=r4-4;ST(u32,4,p,5498857u,5498852u);r4=p;pc=t;goto out;}
L53e7e9:steps+=4;
{u32 x=LD(u32,4,r4,5498857u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5498860u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5498861u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53e7f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5498864u:goto L53e7f0;
case 5498896u:goto L53e810;
default:goto out_flags;}
L53e7f0:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5498864u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r1;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5498869u);r4=p;}
ST(u32,4,(20u+r6),r0,5498871u);
ST(u32,4,(24u+r6),7u,5498874u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5498881u);r4=p;}
ST(u16,2,(4u+r6),((r0>>0)&65535u),5498882u);
r0=LD(u32,4,(16u+r4),5498886u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5498890u);r4=p;}
{u32 t=5243024u,p=r4-4;ST(u32,4,p,5498896u,5498891u);r4=p;pc=t;goto out;}
L53e810:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5498898u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5498899u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53e820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5498912u:goto L53e820;
case 5498918u:goto L53e826;
case 5498935u:goto L53e837;
case 5498941u:goto L53e83d;
case 5498958u:goto L53e84e;
default:goto out_flags;}
L53e820:steps+=2;
{u32 x=LD(u32,4,(24u+r1),5498912u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53e83d;
L53e826:steps+=7;
r0=LD(u32,4,(4u+r1),5498918u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5498921u);r4=p;}
r6=LD(u32,4,(8u+r4),5498922u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5498926u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5498927u);r4=p;}
r1=r6;
{u32 t=5513984u,p=r4-4;ST(u32,4,p,5498935u,5498930u);r4=p;pc=t;goto out;}
L53e837:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5498937u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5498938u);r4+=8;goto out;}
L53e83d:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5498941u);r4=p;}
r6=LD(u32,4,(8u+r4),5498942u);
r0=(4u+r1);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5498949u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5498950u);r4=p;}
r1=r6;
{u32 t=5513984u,p=r4-4;ST(u32,4,p,5498958u,5498953u);r4=p;pc=t;goto out;}
L53e84e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5498960u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5498961u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53e860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5498976u:goto L53e860;
case 5498982u:goto L53e866;
case 5498987u:goto L53e86b;
case 5498990u:goto L53e86e;
case 5499010u:goto L53e882;
default:goto out_flags;}
L53e860:steps+=2;
{u32 x=LD(u32,4,(24u+r1),5498976u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53e86b;
L53e866:steps+=2;
r0=LD(u32,4,(4u+r1),5498982u);
goto L53e86e;
L53e86b:steps+=1;
r0=(4u+r1);
L53e86e:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5498990u);r4=p;}
r6=LD(u32,4,(8u+r4),5498991u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5498995u);r4=p;}
r1=LD(u32,4,(20u+r1),5498996u);
r2=(0u+r0+(r1<<1));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5499002u);r4=p;}
r1=r6;
{u32 t=5513984u,p=r4-4;ST(u32,4,p,5499010u,5499005u);r4=p;pc=t;goto out;}
L53e882:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5499012u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5499013u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53e890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5499024u:goto L53e890;
case 5499037u:goto L53e89d;
case 5499042u:goto L53e8a2;
case 5499048u:goto L53e8a8;
case 5499059u:goto L53e8b3;
default:goto out_flags;}
L53e890:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5499024u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5499025u);r4=p;}
r7=LD(u32,4,(12u+r4),5499026u);
r6=r1;
{u32 x=r7,y=(LD(u32,4,(20u+r6),5499032u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L53e8a2;
L53e89d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5499042u,5499037u);r4=p;pc=t;goto out;}
L53e8a2:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5499042u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53e8b3;
L53e8a8:steps+=5;
r6=LD(u32,4,(4u+r6),5499048u);
r0=(0u+r6+(r7<<1));
{u32 x=LD(u32,4,r4,5499054u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5499055u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5499056u);r4+=8;goto out;}
L53e8b3:steps+=4;
r0=(4u+r6+(r7<<1));
{u32 x=LD(u32,4,r4,5499063u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5499064u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5499065u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53e8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5499072u:goto L53e8c0;
case 5499106u:goto L53e8e2;
default:goto out_flags;}
L53e8c0:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5499072u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r6),r0,5499075u);
ST(u32,4,(24u+r6),7u,5499078u);
ST(u32,4,(0u+r4),r0,5499085u);
ST(u16,2,(4u+r6),((r0>>0)&65535u),5499088u);
r0=LD(u32,4,(8u+r4),5499092u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5499096u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5499097u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5499098u);r4=p;}
r1=r6;
{u32 t=5243024u,p=r4-4;ST(u32,4,p,5499106u,5499101u);r4=p;pc=t;goto out;}
L53e8e2:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5499108u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5499109u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53e8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5499120u:goto L53e8f0;
case 5499135u:goto L53e8ff;
case 5499140u:goto L53e904;
case 5499155u:goto L53e913;
case 5499160u:goto L53e918;
case 5499165u:goto L53e91d;
case 5499174u:goto L53e926;
case 5499179u:goto L53e92b;
default:goto out_flags;}
L53e8f0:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5499123u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5499126u);r4=p;}
r7=LD(u32,4,(8u+r6),5499127u);
{u32 x=LD(u32,4,(4u+r6),5499130u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L53e904;
L53e8ff:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5499140u,5499135u);r4=p;pc=t;goto out;}
L53e904:steps+=6;
r0=(4294967294u+r7);
{u32 x=r0,y=(LD(u32,4,(8u+r6),5499143u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5499146u);r4=p;}
r3=r6;
ST(u32,4,(16u+r4),r7,5499149u);
if(!(cf|zf))goto L53e918;
L53e913:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r6),5499155u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53e91d;
L53e918:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5499165u,5499160u);r4=p;pc=t;goto out;}
L53e91d:steps+=4;
r6=(4294967294u+r7);
{u32 x=r6,y=(LD(u32,4,(8u+r3),5499168u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5499171u);r4+=4;r3=x;}
if(cf)goto L53e92b;
L53e926:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5499179u,5499174u);r4=p;pc=t;goto out;}
L53e92b:steps+=5;
{u32 x=LD(u32,4,r4,5499179u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5499182u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5499186u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53e940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5499200u:goto L53e940;
case 5499217u:goto L53e951;
case 5499221u:goto L53e955;
case 5499228u:goto L53e95c;
case 5499232u:goto L53e960;
case 5499243u:goto L53e96b;
case 5499263u:goto L53e97f;
case 5499270u:goto L53e986;
case 5499275u:goto L53e98b;
case 5499290u:goto L53e99a;
default:goto out_flags;}
L53e940:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5499200u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(4u+r6),5499206u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5499214u);r4=p;}
if(!zf)goto L53e955;
L53e951:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L53e95c;
L53e955:steps+=3;
r2=LD(u32,4,(8u+r6),5499221u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L53e95c:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53e97f;
L53e960:steps+=5;
r0=LD(u32,4,(12u+r6),5499232u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53e97f;
L53e96b:steps+=9;
r0=LD(u32,4,(8u+r6),5499243u);
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(0u+r3),5499246u)))<<0)&65535u);
ST(u16,2,(0u+r0),((r1>>0)&65535u),5499249u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,5499255u);
{u32 x=LD(u32,4,r4,5499258u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5499261u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5499262u);r4+=4;goto out;}
L53e97f:steps+=3;
r7=LD(u32,4,(8u+r6),5499263u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L53e98b;
L53e986:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5499275u,5499270u);r4=p;pc=t;goto out;}
L53e98b:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5499275u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5499276u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5499277u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5499282u);r4=p;}
r0=r6;
{u32 t=5506656u,p=r4-4;ST(u32,4,p,5499290u,5499285u);r4=p;pc=t;goto out;}
L53e99a:steps+=4;
{u32 x=LD(u32,4,r4,5499290u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5499293u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5499294u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53e9a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5499296u:goto L53e9a0;
case 5499314u:goto L53e9b2;
case 5499324u:goto L53e9bc;
case 5499329u:goto L53e9c1;
case 5499338u:goto L53e9ca;
case 5499347u:goto L53e9d3;
case 5499352u:goto L53e9d8;
case 5499355u:goto L53e9db;
case 5499370u:goto L53e9ea;
case 5499374u:goto L53e9ee;
case 5499380u:goto L53e9f4;
case 5499395u:goto L53ea03;
default:goto out_flags;}
L53e9a0:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5499299u);r4=p;}
r5=LD(u32,4,(24u+r4),5499300u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5499304u);r4=p;}
r1=r3;
r0=r7;
{u32 t=5632560u,p=r4-4;ST(u32,4,p,5499314u,5499309u);r4=p;pc=t;goto out;}
L53e9b2:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(12u+r4),r6,5499318u);
if(!zf)goto L53e9c1;
L53e9bc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5499329u,5499324u);r4=p;pc=t;goto out;}
L53e9c1:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5499329u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r7,5499332u);
if(zf)goto L53e9f4;
L53e9ca:steps+=3;
{u32 x=LD(u32,4,(36u+r6),5499338u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r6),5499342u);
if(cf)goto L53e9d8;
L53e9d3:steps+=2;
r6=LD(u32,4,(16u+r6),5499347u);
goto L53e9db;
L53e9d8:steps+=1;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L53e9db:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5499355u);r4=p;}
r0=LD(u32,4,(20u+r3),5499356u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5499359u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5499360u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5499361u);r4=p;}
r1=r3;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5499370u,5499365u);r4=p;pc=t;goto out;}
L53e9ea:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L53e9f4;
L53e9ee:steps+=2;
r0=(8u+r4);
goto L53ea03;
L53e9f4:steps+=4;
r1=LD(u32,4,(4u+r7),5499380u);
ST(u32,4,(20u+r4),r1,5499383u);
ST(u32,4,(16u+r4),r7,5499387u);
r0=(16u+r4);
L53ea03:steps+=9;
r2=LD(u32,4,(0u+r0),5499395u);
r0=LD(u32,4,(4u+r0),5499397u);
ST(u32,4,(4u+r5),r0,5499400u);
{u32 x=LD(u32,4,r4,5499403u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r2,5499404u);
r0=r5;
{u32 x=LD(u32,4,r4,5499409u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5499413u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53ea20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5499424u:goto L53ea20;
case 5499458u:goto L53ea42;
case 5499488u:goto L53ea60;
case 5499496u:goto L53ea68;
case 5499509u:goto L53ea75;
case 5499514u:goto L53ea7a;
case 5499517u:goto L53ea7d;
case 5499529u:goto L53ea89;
case 5499531u:goto L53ea8b;
case 5499537u:goto L53ea91;
case 5499539u:goto L53ea93;
case 5499549u:goto L53ea9d;
case 5499551u:goto L53ea9f;
case 5499563u:goto L53eaab;
case 5499570u:goto L53eab2;
case 5499574u:goto L53eab6;
case 5499579u:goto L53eabb;
case 5499586u:goto L53eac2;
case 5499588u:goto L53eac4;
case 5499599u:goto L53eacf;
case 5499603u:goto L53ead3;
case 5499606u:goto L53ead6;
case 5499612u:goto L53eadc;
case 5499620u:goto L53eae4;
case 5499634u:goto L53eaf2;
case 5499641u:goto L53eaf9;
case 5499648u:goto L53eb00;
case 5499660u:goto L53eb0c;
case 5499685u:goto L53eb25;
case 5499694u:goto L53eb2e;
case 5499698u:goto L53eb32;
case 5499714u:goto L53eb42;
case 5499719u:goto L53eb47;
case 5499722u:goto L53eb4a;
case 5499735u:goto L53eb57;
case 5499739u:goto L53eb5b;
case 5499751u:goto L53eb67;
default:goto out_flags;}
L53ea20:steps+=12;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5499427u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5499428u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5499429u);r4=p;}
r7=LD(u32,4,(48u+r4),5499430u);
r0=LD(u32,4,(4u+r7),5499434u);
r6=LD(u32,4,(4u+r0),5499437u);
{u32 x=LD(u8,1,(57u+r6),5499440u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(16u+r4),((r0>>0)&255u),5499448u);
if(!zf)goto L53eae4;
L53ea42:steps+=7;
r2=LD(u32,4,(52u+r4),5499458u);
r0=LD(u32,4,(20u+r2),5499462u);
r1=LD(u32,4,(24u+r2),5499465u);
ST(u32,4,(24u+r4),r0,5499468u);
ST(u32,4,(20u+r4),r0,5499472u);
ST(u32,4,(28u+r4),r1,5499476u);
goto L53ea68;
L53ea60:steps+=2;
r2=LD(u32,4,(52u+r4),5499488u);
r0=LD(u32,4,(20u+r4),5499492u);
L53ea68:steps+=4;
{u32 x=LD(u32,4,(36u+r6),5499496u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(32u+r6),5499500u);
ST(u32,4,(32u+r4),r6,5499503u);
if(cf)goto L53ea7a;
L53ea75:steps+=2;
r1=LD(u32,4,(16u+r6),5499509u);
goto L53ea7d;
L53ea7a:steps+=1;
r1=(16u+r6);
L53ea7d:steps+=4;
r5=LD(u32,4,(24u+r4),5499517u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,5499523u);
if(!cf)goto L53ea8b;
L53ea89:steps+=1;
r5=r0;
L53ea8b:steps+=3;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r5;
if(cf)goto L53ea93;
L53ea91:steps+=1;
r1=r7;
L53ea93:steps+=3;
{u32 x=LD(u32,4,(28u+r4),5499539u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r2);
if(cf)goto L53ea9f;
L53ea9d:steps+=1;
r0=LD(u32,4,(0u+r0),5499549u);
L53ea9f:steps+=5;
r2=LD(u32,4,(12u+r4),5499551u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5499555u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5499556u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5499557u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,5499563u,5499558u);r4=p;pc=t;goto out;}
L53eaab:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53eac4;
L53eab2:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53eabb;
L53eab6:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L53eac2;
L53eabb:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
L53eac2:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L53eac4:steps+=4;
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),((r0>>0)&255u),5499593u);
if(zf)goto L53ead3;
L53eacf:steps+=2;
r6=LD(u32,4,(0u+r6),5499599u);
goto L53ead6;
L53ead3:steps+=1;
r6=LD(u32,4,(8u+r6),5499603u);
L53ead6:steps+=2;
{u32 x=LD(u8,1,(57u+r6),5499606u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5499488u;goto out_flags;}goto L53ea60;}
L53eadc:steps+=2;
r5=LD(u32,4,(32u+r4),5499612u);
r7=LD(u32,4,(48u+r4),5499616u);
L53eae4:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r5;
ST(u32,4,(36u+r4),r6,5499624u);
ST(u32,4,(32u+r4),r7,5499628u);
if(zf)goto L53eb32;
L53eaf2:steps+=3;
r0=LD(u32,4,(4u+r7),5499634u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),5499637u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53eb25;
L53eaf9:steps+=3;
r1=LD(u32,4,(52u+r4),5499641u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5499645u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5499646u);r4=p;}
L53eb00:steps+=4;
r2=(40u+r4);
r1=r5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5499654u);r4=p;}
{u32 t=5506992u,p=r4-4;ST(u32,4,p,5499660u,5499655u);r4=p;pc=t;goto out;}
L53eb0c:steps+=11;
r1=LD(u32,4,(0u+r0),5499660u);
r2=LD(u32,4,(4u+r0),5499662u);
ST(u32,4,(0u+r3),r1,5499665u);
ST(u32,4,(4u+r3),r2,5499667u);
ST(u8,1,(8u+r3),1u,5499670u);
r0=r3;
{u32 x=LD(u32,4,r4,5499676u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5499677u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5499678u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5499682u);r4+=12;goto out;}
L53eb25:steps+=2;
r6=(32u+r4);
{u32 t=5646032u,p=r4-4;ST(u32,4,p,5499694u,5499689u);r4=p;pc=t;goto out;}
L53eb2e:steps+=1;
r6=LD(u32,4,(36u+r4),5499694u);
L53eb32:steps+=5;
r7=LD(u32,4,(52u+r4),5499698u);
{u32 x=LD(u32,4,(24u+r7),5499702u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),5499706u);
r1=(12u+r6);
if(cf)goto L53eb47;
L53eb42:steps+=2;
r0=LD(u32,4,(4u+r7),5499714u);
goto L53eb4a;
L53eb47:steps+=1;
r0=(4u+r7);
L53eb4a:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5499722u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5499723u);r4=p;}
r0=LD(u32,4,(20u+r1),5499724u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5499727u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5499728u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5499735u,5499730u);r4=p;pc=t;goto out;}
L53eb57:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L53eb67;
L53eb5b:steps+=5;
r1=LD(u32,4,(16u+r4),5499739u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5499743u);r4=p;}
r7=LD(u32,4,(52u+r4),5499744u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5499748u);r4=p;}
{if(steps>=X->end){pc=5499648u;goto out_flags;}goto L53eb00;}
L53eb67:steps+=10;
r0=LD(u32,4,(32u+r4),5499751u);
{u32 x=LD(u32,4,r4,5499755u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r6,5499756u);
{u32 x=LD(u32,4,r4,5499759u);r4+=4;r6=x;}
ST(u32,4,(0u+r3),r0,5499760u);
ST(u8,1,(8u+r3),0u,5499762u);
r0=r3;
{u32 x=LD(u32,4,r4,5499768u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5499772u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53eb80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5499776u:goto L53eb80;
case 5499828u:goto L53ebb4;
case 5499836u:goto L53ebbc;
case 5499841u:goto L53ebc1;
case 5499846u:goto L53ebc6;
case 5499855u:goto L53ebcf;
case 5499861u:goto L53ebd5;
case 5499873u:goto L53ebe1;
case 5499936u:goto L53ec20;
case 5499960u:goto L53ec38;
case 5499976u:goto L53ec48;
case 5499986u:goto L53ec52;
case 5499989u:goto L53ec55;
case 5500011u:goto L53ec6b;
case 5500021u:goto L53ec75;
case 5500024u:goto L53ec78;
case 5500040u:goto L53ec88;
case 5500044u:goto L53ec8c;
case 5500049u:goto L53ec91;
case 5500054u:goto L53ec96;
case 5500059u:goto L53ec9b;
default:goto out_flags;}
L53eb80:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5499776u);r4=p;}
{u32 x=7092064u,p=r4-4;ST(u32,4,p,x,5499778u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5499783u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5499789u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5499793u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5499794u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5499795u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5499796u);r4=p;}
r0=LD(u32,4,(7721152u),5499797u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5499804u);r4=p;}
r0=(100u+r4);
ST(u32,4,(0u+X->fs),r0,5499809u);
r7=r1;
r5=LD(u32,4,(116u+r4),5499817u);
r0=r5;
{u32 t=5508032u,p=r4-4;ST(u32,4,p,5499828u,5499823u);r4=p;pc=t;goto out;}
L53ebb4:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!zf)goto L53ebc1;
L53ebbc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5499841u,5499836u);r4=p;pc=t;goto out;}
L53ebc1:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),5499841u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ebe1;
L53ebc6:steps+=4;
r0=LD(u32,4,(0u+r7),5499846u);
r1=LD(u32,4,(12u+r6),5499848u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L53ebe1;
L53ebcf:steps+=1;
if(cf)goto L53ec88;
L53ebd5:steps+=3;
r0=LD(u32,4,(4u+r7),5499861u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),5499864u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53ec88;
L53ebe1:steps+=18;
r0=15u;
ST(u32,4,(56u+r4),r0,5499878u);
ST(u32,4,(52u+r4),r3,5499882u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5499886u);
ST(u32,4,(108u+r4),r3,5499890u);
r1=LD(u32,4,(0u+r7),5499894u);
r2=LD(u32,4,(4u+r7),5499896u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5499899u);r4=p;}
ST(u32,4,(96u+r4),r0,5499901u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5499905u);r4=p;}
r0=(40u+r4);
ST(u32,4,(68u+r4),r1,5499910u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5499914u);r4=p;}
r1=(80u+r4);
ST(u32,4,(76u+r4),r2,5499919u);
ST(u32,4,(100u+r4),r3,5499923u);
ST(u8,1,(84u+r4),((r3>>0)&255u),5499927u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5499936u,5499931u);r4=p;pc=t;goto out;}
L53ec20:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5499936u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5499937u);r4=p;}
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5499942u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5499947u);r4=p;}
r0=r5;
ST(u8,1,(124u+r4),1u,5499950u);
{u32 t=5507488u,p=r4-4;ST(u32,4,p,5499960u,5499955u);r4=p;pc=t;goto out;}
L53ec38:steps+=5;
r5=LD(u32,4,(0u+r0),5499960u);
r6=LD(u32,4,(4u+r0),5499962u);
r7=16u;
{u32 x=LD(u32,4,(92u+r4),5499970u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53ec55;
L53ec48:steps+=3;
r0=LD(u32,4,(72u+r4),5499976u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5499980u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5499986u,5499981u);r4=p;pc=t;goto out;}
L53ec52:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53ec55:steps+=5;
{u32 x=LD(u32,4,(56u+r4),5499989u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),15u,5499993u);
ST(u32,4,(88u+r4),r3,5500001u);
ST(u8,1,(72u+r4),((r3>>0)&255u),5500005u);
if(cf)goto L53ec78;
L53ec6b:steps+=3;
r1=LD(u32,4,(36u+r4),5500011u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5500015u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5500021u,5500016u);r4=p;pc=t;goto out;}
L53ec75:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53ec78:steps+=3;
ST(u32,4,(56u+r4),15u,5500024u);
ST(u32,4,(52u+r4),r3,5500032u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5500036u);
L53ec88:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53ec91;
L53ec8c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5500049u,5500044u);r4=p;pc=t;goto out;}
L53ec91:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),5500049u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53ec9b;
L53ec96:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5500059u,5500054u);r4=p;pc=t;goto out;}
L53ec9b:steps+=10;
r0=(20u+r6);
r1=LD(u32,4,(100u+r4),5500062u);
ST(u32,4,(0u+X->fs),r1,5500066u);
{u32 x=LD(u32,4,r4,5500073u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5500074u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5500075u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5500076u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5500077u);r4+=4;r3=x;}
{u32 x=r4,y=(92u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5500081u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53ecc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5500096u:goto L53ecc0;
case 5500148u:goto L53ecf4;
case 5500156u:goto L53ecfc;
case 5500161u:goto L53ed01;
case 5500166u:goto L53ed06;
case 5500175u:goto L53ed0f;
case 5500181u:goto L53ed15;
case 5500193u:goto L53ed21;
case 5500260u:goto L53ed64;
case 5500295u:goto L53ed87;
case 5500311u:goto L53ed97;
case 5500321u:goto L53eda1;
case 5500324u:goto L53eda4;
case 5500346u:goto L53edba;
case 5500356u:goto L53edc4;
case 5500359u:goto L53edc7;
case 5500375u:goto L53edd7;
case 5500379u:goto L53eddb;
case 5500384u:goto L53ede0;
case 5500389u:goto L53ede5;
case 5500394u:goto L53edea;
default:goto out_flags;}
L53ecc0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5500096u);r4=p;}
{u32 x=7092016u,p=r4-4;ST(u32,4,p,x,5500098u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5500103u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5500109u);r4=p;}
{u32 x=r4,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5500113u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5500114u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5500115u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5500116u);r4=p;}
r0=LD(u32,4,(7721152u),5500117u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5500124u);r4=p;}
r0=(108u+r4);
ST(u32,4,(0u+X->fs),r0,5500129u);
r7=r1;
r5=LD(u32,4,(124u+r4),5500137u);
r0=r5;
{u32 t=5508672u,p=r4-4;ST(u32,4,p,5500148u,5500143u);r4=p;pc=t;goto out;}
L53ecf4:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!zf)goto L53ed01;
L53ecfc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5500161u,5500156u);r4=p;pc=t;goto out;}
L53ed01:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),5500161u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ed21;
L53ed06:steps+=4;
r0=LD(u32,4,(0u+r7),5500166u);
r1=LD(u32,4,(12u+r6),5500168u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L53ed21;
L53ed0f:steps+=1;
if(cf)goto L53edd7;
L53ed15:steps+=3;
r0=LD(u32,4,(4u+r7),5500181u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),5500184u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53edd7;
L53ed21:steps+=19;
r0=15u;
ST(u32,4,(56u+r4),r0,5500198u);
ST(u32,4,(52u+r4),r3,5500202u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5500206u);
ST(u32,4,(60u+r4),r3,5500210u);
ST(u32,4,(116u+r4),r3,5500214u);
r1=LD(u32,4,(0u+r7),5500218u);
r2=LD(u32,4,(4u+r7),5500220u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5500223u);r4=p;}
ST(u32,4,(100u+r4),r0,5500225u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5500229u);r4=p;}
r0=(40u+r4);
ST(u32,4,(72u+r4),r1,5500234u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5500238u);r4=p;}
r1=(84u+r4);
ST(u32,4,(80u+r4),r2,5500243u);
ST(u32,4,(104u+r4),r3,5500247u);
ST(u8,1,(88u+r4),((r3>>0)&255u),5500251u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5500260u,5500255u);r4=p;pc=t;goto out;}
L53ed64:steps+=11;
r1=LD(u32,4,(60u+r4),5500260u);
ST(u32,4,(100u+r4),r1,5500264u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5500268u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5500269u);r4=p;}
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5500274u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5500279u);r4=p;}
r0=r5;
ST(u8,1,(132u+r4),1u,5500282u);
{u32 t=5508128u,p=r4-4;ST(u32,4,p,5500295u,5500290u);r4=p;pc=t;goto out;}
L53ed87:steps+=5;
r5=LD(u32,4,(0u+r0),5500295u);
r6=LD(u32,4,(4u+r0),5500297u);
r7=16u;
{u32 x=LD(u32,4,(96u+r4),5500305u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53eda4;
L53ed97:steps+=3;
r1=LD(u32,4,(76u+r4),5500311u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5500315u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5500321u,5500316u);r4=p;pc=t;goto out;}
L53eda1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53eda4:steps+=5;
{u32 x=LD(u32,4,(56u+r4),5500324u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),15u,5500328u);
ST(u32,4,(92u+r4),r3,5500336u);
ST(u8,1,(76u+r4),((r3>>0)&255u),5500340u);
if(cf)goto L53edc7;
L53edba:steps+=3;
r2=LD(u32,4,(36u+r4),5500346u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5500350u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5500356u,5500351u);r4=p;pc=t;goto out;}
L53edc4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53edc7:steps+=3;
ST(u32,4,(56u+r4),15u,5500359u);
ST(u32,4,(52u+r4),r3,5500367u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5500371u);
L53edd7:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53ede0;
L53eddb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5500384u,5500379u);r4=p;pc=t;goto out;}
L53ede0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),5500384u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53edea;
L53ede5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5500394u,5500389u);r4=p;pc=t;goto out;}
L53edea:steps+=10;
r0=(20u+r6);
r1=LD(u32,4,(108u+r4),5500397u);
ST(u32,4,(0u+X->fs),r1,5500401u);
{u32 x=LD(u32,4,r4,5500408u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5500409u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5500410u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5500411u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5500412u);r4+=4;r3=x;}
{u32 x=r4,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5500416u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53ee10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5500432u:goto L53ee10;
case 5500504u:goto L53ee58;
case 5500525u:goto L53ee6d;
default:goto out_flags;}
L53ee10:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5500432u);r4=p;}
{u32 x=7123656u,p=r4-4;ST(u32,4,p,x,5500434u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5500439u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5500445u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5500446u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5500447u);r4=p;}
r0=LD(u32,4,(7721152u),5500448u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5500455u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5500460u);
r6=LD(u32,4,(28u+r4),5500466u);
r0=LD(u32,4,(32u+r4),5500470u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5500474u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5500476u);r4=p;}
ST(u32,4,(24u+r6),15u,5500478u);
ST(u32,4,(20u+r6),0u,5500485u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5500492u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,5500495u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5500504u,5500499u);r4=p;pc=t;goto out;}
L53ee58:steps+=5;
r1=(28u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5500507u);r4=p;}
r1=LD(u32,4,(40u+r4),5500508u);
ST(u32,4,(24u+r4),0u,5500512u);
{u32 t=4406288u,p=r4-4;ST(u32,4,p,5500525u,5500520u);r4=p;pc=t;goto out;}
L53ee6d:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),5500527u);
ST(u32,4,(0u+X->fs),r1,5500531u);
{u32 x=LD(u32,4,r4,5500538u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5500539u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5500543u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53ee90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5500560u:goto L53ee90;
case 5500588u:goto L53eeac;
case 5500592u:goto L53eeb0;
case 5500606u:goto L53eebe;
case 5500622u:goto L53eece;
case 5500626u:goto L53eed2;
case 5500629u:goto L53eed5;
case 5500635u:goto L53eedb;
case 5500641u:goto L53eee1;
case 5500659u:goto L53eef3;
case 5500663u:goto L53eef7;
case 5500671u:goto L53eeff;
case 5500678u:goto L53ef06;
case 5500700u:goto L53ef1c;
case 5500709u:goto L53ef25;
case 5500713u:goto L53ef29;
case 5500725u:goto L53ef35;
case 5500732u:goto L53ef3c;
case 5500745u:goto L53ef49;
default:goto out_flags;}
L53ee90:steps+=10;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8123908u),5500563u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5500569u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5500570u);r4=p;}
r6=LD(u32,4,(4u+r1),5500571u);
{u32 x=LD(u8,1,(65u+r6),5500574u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r5=r1;
ST(u8,1,(12u+r4),((r0>>0)&255u),5500582u);
if(!zf)goto L53eee1;
L53eeac:steps+=1;
r4=(0u+r4);
L53eeb0:steps+=6;
r0=LD(u32,4,(16u+r6),5500592u);
r1=LD(u32,4,(0u+r3),5500595u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5500597u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5500598u);r4=p;}
r5=r6;
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5500606u,5500601u);r4=p;pc=t;goto out;}
L53eebe:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(12u+r4),((r0>>0)&255u),5500616u);
if(zf)goto L53eed2;
L53eece:steps+=2;
r6=LD(u32,4,(0u+r6),5500622u);
goto L53eed5;
L53eed2:steps+=1;
r6=LD(u32,4,(8u+r6),5500626u);
L53eed5:steps+=2;
{u32 x=LD(u8,1,(65u+r6),5500629u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5500592u;goto out_flags;}goto L53eeb0;}
L53eedb:steps+=1;
r1=LD(u32,4,(8123908u),5500635u);
L53eee1:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r5;
ST(u32,4,(20u+r4),r6,5500645u);
ST(u32,4,(16u+r4),8123904u,5500649u);
if(zf)goto L53ef29;
L53eef3:steps+=2;
{u32 x=r5,y=(LD(u32,4,(0u+r1),5500659u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53ef1c;
L53eef7:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5500663u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5500664u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5500670u);r4=p;}
L53eeff:steps+=2;
r1=r5;
{u32 t=5508736u,p=r4-4;ST(u32,4,p,5500678u,5500673u);r4=p;pc=t;goto out;}
L53ef06:steps+=10;
r1=LD(u32,4,(0u+r0),5500678u);
r2=LD(u32,4,(4u+r0),5500680u);
ST(u32,4,(0u+r7),r1,5500683u);
ST(u32,4,(4u+r7),r2,5500685u);
ST(u8,1,(8u+r7),1u,5500688u);
r0=r7;
{u32 x=LD(u32,4,r4,5500694u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5500695u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5500699u);r4+=4;goto out;}
L53ef1c:steps+=2;
r6=(16u+r4);
{u32 t=4965152u,p=r4-4;ST(u32,4,p,5500709u,5500704u);r4=p;pc=t;goto out;}
L53ef25:steps+=1;
r6=LD(u32,4,(20u+r4),5500709u);
L53ef29:steps+=5;
r0=LD(u32,4,(0u+r3),5500713u);
r1=LD(u32,4,(16u+r6),5500715u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5500718u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5500719u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5500725u,5500720u);r4=p;pc=t;goto out;}
L53ef35:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L53ef49;
L53ef3c:steps+=6;
r2=LD(u32,4,(12u+r4),5500732u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5500736u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5500737u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5500742u);r4=p;}
{if(steps>=X->end){pc=5500671u;goto out_flags;}goto L53eeff;}
L53ef49:steps+=9;
r0=LD(u32,4,(16u+r4),5500745u);
ST(u32,4,(4u+r7),r6,5500749u);
{u32 x=LD(u32,4,r4,5500752u);r4+=4;r6=x;}
ST(u32,4,(0u+r7),r0,5500753u);
ST(u8,1,(8u+r7),0u,5500755u);
r0=r7;
{u32 x=LD(u32,4,r4,5500761u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5500765u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53ef60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5500768u:goto L53ef60;
case 5500787u:goto L53ef73;
default:goto out_flags;}
L53ef60:steps+=5;
r0=LD(u32,4,(8123908u),5500768u);
r1=LD(u32,4,(4u+r0),5500773u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5500776u);r4=p;}
r1=8123904u;
{u32 t=5675696u,p=r4-4;ST(u32,4,p,5500787u,5500782u);r4=p;pc=t;goto out;}
L53ef73:steps+=8;
r0=LD(u32,4,(8123908u),5500787u);
ST(u32,4,(4u+r0),r0,5500792u);
r0=LD(u32,4,(8123908u),5500795u);
ST(u32,4,(8123912u),0u,5500800u);
ST(u32,4,(0u+r0),r0,5500810u);
r0=LD(u32,4,(8123908u),5500812u);
ST(u32,4,(8u+r0),r0,5500817u);
{pc=LD(u32,4,r4,5500820u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53efa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5500832u:goto L53efa0;
case 5500843u:goto L53efab;
case 5500863u:goto L53efbf;
case 5500875u:goto L53efcb;
case 5500882u:goto L53efd2;
case 5500903u:goto L53efe7;
default:goto out_flags;}
L53efa0:steps+=4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5500835u);r4=p;}
r3=r0;
{u32 t=5517600u,p=r4-4;ST(u32,4,p,5500843u,5500838u);r4=p;pc=t;goto out;}
L53efab:steps+=4;
{u32 x=r0,y=(LD(u32,4,(8123908u),5500843u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,5500849u);
ST(u32,4,(8u+r4),8123904u,5500853u);
if(zf)goto L53efe7;
L53efbf:steps+=5;
r0=LD(u32,4,(16u+r0),5500863u);
r1=LD(u32,4,(0u+r3),5500866u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5500868u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5500869u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5500875u,5500870u);r4=p;pc=t;goto out;}
L53efcb:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L53efe7;
L53efd2:steps+=9;
r0=(8u+r4);
r1=LD(u32,4,(0u+r0),5500886u);
r2=LD(u32,4,(4u+r0),5500888u);
ST(u32,4,(0u+r6),r1,5500891u);
ST(u32,4,(4u+r6),r2,5500893u);
r0=r6;
{u32 x=LD(u32,4,r4,5500898u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5500902u);r4+=4;goto out;}
L53efe7:steps+=12;
r2=LD(u32,4,(8123908u),5500903u);
r0=(16u+r4);
ST(u32,4,(20u+r4),r2,5500913u);
ST(u32,4,(16u+r4),8123904u,5500917u);
r1=LD(u32,4,(0u+r0),5500925u);
r2=LD(u32,4,(4u+r0),5500927u);
ST(u32,4,(0u+r6),r1,5500930u);
ST(u32,4,(4u+r6),r2,5500932u);
r0=r6;
{u32 x=LD(u32,4,r4,5500937u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5500941u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53f010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5500944u:goto L53f010;
case 5500950u:goto L53f016;
case 5500959u:goto L53f01f;
default:goto out_flags;}
L53f010:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5500944u);r4=p;}
{u32 t=5501168u,p=r4-4;ST(u32,4,p,5500950u,5500945u);r4=p;pc=t;goto out;}
L53f016:steps+=3;
r0=LD(u32,4,(4u+r6),5500950u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5500953u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5500959u,5500954u);r4=p;pc=t;goto out;}
L53f01f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),0u,5500962u);
{pc=LD(u32,4,r4,5500969u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53f030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5500976u:goto L53f030;
case 5500993u:goto L53f041;
case 5501002u:goto L53f04a;
default:goto out_flags;}
L53f030:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5500976u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5500977u);r4=p;}
r6=LD(u32,4,(4u+r3),5500978u);
r1=LD(u32,4,(4u+r6),5500981u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5500984u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5500985u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5500986u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5500987u);r4=p;}
{u32 t=5517888u,p=r4-4;ST(u32,4,p,5500993u,5500988u);r4=p;pc=t;goto out;}
L53f041:steps+=3;
r1=r3;
r7=r0;
{u32 t=5518048u,p=r4-4;ST(u32,4,p,5501002u,5500997u);r4=p;pc=t;goto out;}
L53f04a:steps+=7;
ST(u32,4,(4u+r6),r7,5501002u);
r2=LD(u32,4,(4u+r7),5501005u);
ST(u32,4,(0u+r2),r7,5501008u);
{u32 x=LD(u32,4,r4,5501010u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5501011u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5501012u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5501013u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53f060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5501024u:goto L53f060;
case 5501051u:goto L53f07b;
case 5501056u:goto L53f080;
case 5501061u:goto L53f085;
case 5501066u:goto L53f08a;
case 5501073u:goto L53f091;
case 5501094u:goto L53f0a6;
case 5501103u:goto L53f0af;
case 5501106u:goto L53f0b2;
case 5501130u:goto L53f0ca;
case 5501137u:goto L53f0d1;
default:goto out_flags;}
L53f060:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5501027u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5501028u);r4=p;}
r5=LD(u32,4,(20u+r4),5501029u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5501033u);r4=p;}
r6=LD(u32,4,(36u+r4),5501034u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5501038u);r4=p;}
r7=LD(u32,4,(36u+r4),5501039u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,5501045u);
if(!zf)goto L53f080;
L53f07b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5501056u,5501051u);r4=p;pc=t;goto out;}
L53f080:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5501056u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53f08a;
L53f085:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5501066u,5501061u);r4=p;pc=t;goto out;}
L53f08a:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r5),5501066u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(0u+r6),5501069u);
if(zf)goto L53f0d1;
L53f091:steps+=8;
r0=LD(u32,4,(4u+r6),5501073u);
r1=r3;
ST(u32,4,(0u+r0),r1,5501078u);
r2=LD(u32,4,(0u+r6),5501080u);
r0=LD(u32,4,(4u+r6),5501082u);
ST(u32,4,(4u+r2),r0,5501085u);
{u32 x=LD(u32,4,(32u+r6),5501088u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53f0b2;
L53f0a6:steps+=3;
r1=LD(u32,4,(12u+r6),5501094u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5501097u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5501103u,5501098u);r4=p;pc=t;goto out;}
L53f0af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53f0b2:steps+=5;
ST(u32,4,(32u+r6),15u,5501106u);
ST(u32,4,(28u+r6),0u,5501113u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5501120u);r4=p;}
ST(u8,1,(12u+r6),0u,5501121u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5501130u,5501125u);r4=p;pc=t;goto out;}
L53f0ca:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r5),5501133u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,5501133u);}
L53f0d1:steps+=9;
r0=LD(u32,4,(32u+r4),5501137u);
ST(u32,4,(0u+r0),r7,5501141u);
{u32 x=LD(u32,4,r4,5501143u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5501144u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5501145u);r4+=4;r5=x;}
ST(u32,4,(4u+r0),r3,5501146u);
{u32 x=LD(u32,4,r4,5501149u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5501153u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53f0f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5501168u:goto L53f0f0;
case 5501198u:goto L53f10e;
case 5501200u:goto L53f110;
case 5501208u:goto L53f118;
case 5501217u:goto L53f121;
case 5501220u:goto L53f124;
case 5501239u:goto L53f137;
case 5501249u:goto L53f141;
case 5501250u:goto L53f142;
case 5501264u:goto L53f150;
case 5501270u:goto L53f156;
case 5501279u:goto L53f15f;
default:goto out_flags;}
L53f0f0:steps+=13;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5501168u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5501169u);r4=p;}
r5=LD(u32,4,(12u+r4),5501170u);
r0=LD(u32,4,(4u+r5),5501174u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5501177u);r4=p;}
r6=LD(u32,4,(0u+r0),5501178u);
ST(u32,4,(0u+r0),r0,5501180u);
r0=LD(u32,4,(4u+r5),5501182u);
ST(u32,4,(4u+r0),r0,5501185u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(4u+r5),5501190u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r5),r3,5501193u);
if(zf)goto L53f142;
L53f10e:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5501198u);r4=p;}

L53f110:steps+=3;
{u32 x=LD(u32,4,(32u+r6),5501200u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r6),5501204u);
if(cf)goto L53f124;
L53f118:steps+=3;
r0=LD(u32,4,(12u+r6),5501208u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5501211u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5501217u,5501212u);r4=p;pc=t;goto out;}
L53f121:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53f124:steps+=5;
ST(u32,4,(32u+r6),15u,5501220u);
ST(u32,4,(28u+r6),r3,5501227u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5501230u);r4=p;}
ST(u8,1,(12u+r6),((r3>>0)&255u),5501231u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5501239u,5501234u);r4=p;pc=t;goto out;}
L53f137:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(LD(u32,4,(4u+r5),5501242u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(!zf){if(steps>=X->end){pc=5501200u;goto out_flags;}goto L53f110;}
L53f141:steps+=1;
{u32 x=LD(u32,4,r4,5501249u);r4+=4;r7=x;}
L53f142:steps+=4;
{u32 x=LD(u32,4,r4,5501250u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5501251u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5501252u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5501253u);r4+=8;goto out;}
L53f150:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5501264u);r4=p;}
{u32 t=5501472u,p=r4-4;ST(u32,4,p,5501270u,5501265u);r4=p;pc=t;goto out;}
L53f156:steps+=3;
r0=LD(u32,4,(4u+r6),5501270u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5501273u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5501279u,5501274u);r4=p;pc=t;goto out;}
L53f15f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),0u,5501282u);
{pc=LD(u32,4,r4,5501289u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53f170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5501296u:goto L53f170;
case 5501310u:goto L53f17e;
case 5501325u:goto L53f18d;
case 5501351u:goto L53f1a7;
default:goto out_flags;}
L53f170:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5501296u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5501307u);r4=p;}
if(zf)goto L53f1a7;
L53f17e:steps+=5;
r3=LD(u32,4,(4u+r7),5501310u);
r0=LD(u32,4,(0u+r3),5501313u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5501315u);r4=p;}
ST(u32,4,(16u+r4),r0,5501316u);
{u32 t=5501472u,p=r4-4;ST(u32,4,p,5501325u,5501320u);r4=p;pc=t;goto out;}
L53f18d:steps+=13;
r2=LD(u32,4,(12u+r4),5501325u);
r1=LD(u32,4,(4u+r6),5501329u);
r0=LD(u32,4,(0u+r1),5501332u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5501334u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5501335u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5501336u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5501337u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5501338u);r4=p;}
r0=LD(u32,4,(28u+r4),5501339u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5501343u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5501344u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5501345u);r4=p;}
{u32 t=5537072u,p=r4-4;ST(u32,4,p,5501351u,5501346u);r4=p;pc=t;goto out;}
L53f1a7:steps+=5;
r0=r6;
{u32 x=LD(u32,4,r4,5501353u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5501356u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5501357u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53f1b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5501360u:goto L53f1b0;
case 5501382u:goto L53f1c6;
case 5501387u:goto L53f1cb;
case 5501392u:goto L53f1d0;
case 5501397u:goto L53f1d5;
case 5501404u:goto L53f1dc;
case 5501427u:goto L53f1f3;
case 5501433u:goto L53f1f9;
case 5501440u:goto L53f200;
default:goto out_flags;}
L53f1b0:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5501363u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5501364u);r4=p;}
r6=LD(u32,4,(28u+r4),5501365u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5501369u);r4=p;}
r7=LD(u32,4,(28u+r4),5501370u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r7,5501376u);
if(!zf)goto L53f1cb;
L53f1c6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5501387u,5501382u);r4=p;pc=t;goto out;}
L53f1cb:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5501387u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53f1d5;
L53f1d0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5501397u,5501392u);r4=p;pc=t;goto out;}
L53f1d5:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5501397u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r6),5501400u);
if(zf)goto L53f200;
L53f1dc:steps+=8;
r0=LD(u32,4,(4u+r6),5501404u);
r1=r5;
ST(u32,4,(0u+r0),r1,5501409u);
r0=LD(u32,4,(4u+r6),5501411u);
r2=LD(u32,4,(0u+r6),5501414u);
ST(u32,4,(4u+r2),r0,5501416u);
r0=(8u+r6);
{u32 t=5425952u,p=r4-4;ST(u32,4,p,5501427u,5501422u);r4=p;pc=t;goto out;}
L53f1f3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5501427u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5501433u,5501428u);r4=p;pc=t;goto out;}
L53f1f9:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),5501436u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,5501436u);}
L53f200:steps+=8;
r0=LD(u32,4,(24u+r4),5501440u);
ST(u32,4,(0u+r0),r7,5501444u);
{u32 x=LD(u32,4,r4,5501446u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5501447u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,5501448u);
{u32 x=LD(u32,4,r4,5501451u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5501455u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53f220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5501472u:goto L53f220;
case 5501501u:goto L53f23d;
case 5501504u:goto L53f240;
case 5501512u:goto L53f248;
case 5501521u:goto L53f251;
case 5501524u:goto L53f254;
case 5501544u:goto L53f268;
case 5501553u:goto L53f271;
case 5501556u:goto L53f274;
case 5501574u:goto L53f286;
case 5501583u:goto L53f28f;
case 5501592u:goto L53f298;
case 5501606u:goto L53f2a6;
case 5501608u:goto L53f2a8;
default:goto out_flags;}
L53f220:steps+=12;
r0=LD(u32,4,(4u+r4),5501472u);
r1=LD(u32,4,(4u+r0),5501476u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5501479u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5501480u);r4=p;}
r6=LD(u32,4,(0u+r1),5501481u);
ST(u32,4,(0u+r1),r1,5501483u);
r1=LD(u32,4,(4u+r0),5501485u);
ST(u32,4,(4u+r1),r1,5501488u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(4u+r0),5501493u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r0),r3,5501496u);
if(zf)goto L53f2a8;
L53f23d:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5501501u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5501502u);r4=p;}

L53f240:steps+=3;
{u32 x=LD(u32,4,(88u+r6),5501504u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r6),5501508u);
if(cf)goto L53f254;
L53f248:steps+=3;
r0=LD(u32,4,(68u+r6),5501512u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5501515u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5501521u,5501516u);r4=p;pc=t;goto out;}
L53f251:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53f254:steps+=6;
r7=15u;
ST(u32,4,(88u+r6),r7,5501529u);
ST(u32,4,(84u+r6),r3,5501532u);
ST(u8,1,(68u+r6),((r3>>0)&255u),5501535u);
{u32 x=LD(u32,4,(60u+r6),5501538u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53f274;
L53f268:steps+=3;
r1=LD(u32,4,(40u+r6),5501544u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5501547u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5501553u,5501548u);r4=p;pc=t;goto out;}
L53f271:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53f274:steps+=6;
ST(u32,4,(60u+r6),r7,5501556u);
r7=(20u+r6);
ST(u32,4,(56u+r6),r3,5501562u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5501565u);r4=p;}
ST(u8,1,(40u+r6),((r3>>0)&255u),5501566u);
{u32 t=5501168u,p=r4-4;ST(u32,4,p,5501574u,5501569u);r4=p;pc=t;goto out;}
L53f286:steps+=3;
r2=LD(u32,4,(4u+r7),5501574u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5501577u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5501583u,5501578u);r4=p;pc=t;goto out;}
L53f28f:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5501583u);r4=p;}
ST(u32,4,(4u+r7),r3,5501584u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5501592u,5501587u);r4=p;pc=t;goto out;}
L53f298:steps+=5;
r0=LD(u32,4,(28u+r4),5501592u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(LD(u32,4,(4u+r0),5501599u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r5;
if(!zf){if(steps>=X->end){pc=5501504u;goto out_flags;}goto L53f240;}
L53f2a6:steps+=2;
{u32 x=LD(u32,4,r4,5501606u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5501607u);r4+=4;r5=x;}
L53f2a8:steps+=3;
{u32 x=LD(u32,4,r4,5501608u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5501609u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5501610u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53f2b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5501616u:goto L53f2b0;
case 5501650u:goto L53f2d2;
case 5501665u:goto L53f2e1;
case 5501670u:goto L53f2e6;
case 5501673u:goto L53f2e9;
case 5501678u:goto L53f2ee;
case 5501685u:goto L53f2f5;
case 5501688u:goto L53f2f8;
case 5501695u:goto L53f2ff;
case 5501711u:goto L53f30f;
case 5501715u:goto L53f313;
case 5501718u:goto L53f316;
case 5501724u:goto L53f31c;
case 5501727u:goto L53f31f;
case 5501741u:goto L53f32d;
case 5501748u:goto L53f334;
case 5501763u:goto L53f343;
case 5501768u:goto L53f348;
case 5501792u:goto L53f360;
case 5501801u:goto L53f369;
case 5501805u:goto L53f36d;
case 5501816u:goto L53f378;
case 5501820u:goto L53f37c;
case 5501841u:goto L53f391;
default:goto out_flags;}
L53f2b0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5501616u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(8u+r5),5501625u);
r0=LD(u32,4,(4u+r2),5501628u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5501631u);r4=p;}
r6=LD(u32,4,(4u+r0),5501632u);
{u32 x=LD(u8,1,(41u+r6),5501635u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5501639u);r4=p;}
r7=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(12u+r4),((r0>>0)&255u),5501644u);
if(!zf)goto L53f31f;
L53f2d2:steps+=5;
r0=LD(u32,4,(12u+r5),5501650u);
r2=16u;
{u32 x=LD(u32,4,(36u+r6),5501658u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(cf)goto L53f2e6;
L53f2e1:steps+=2;
r1=LD(u32,4,(16u+r6),5501665u);
goto L53f2e9;
L53f2e6:steps+=1;
r1=(16u+r6);
L53f2e9:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5501673u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53f2f5;
L53f2ee:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),5501681u);
goto L53f2f8;
L53f2f5:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L53f2f8:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5501688u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5501689u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5501695u,5501690u);r4=p;pc=t;goto out;}
L53f2ff:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(12u+r4),((r0>>0)&255u),5501705u);
if(zf)goto L53f313;
L53f30f:steps+=2;
r6=LD(u32,4,(0u+r6),5501711u);
goto L53f316;
L53f313:steps+=1;
r6=LD(u32,4,(8u+r6),5501715u);
L53f316:steps+=2;
{u32 x=LD(u8,1,(41u+r6),5501718u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5501650u;goto out_flags;}goto L53f2d2;}
L53f31c:steps+=1;
r2=LD(u32,4,(8u+r5),5501724u);
L53f31f:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
ST(u32,4,(20u+r4),r6,5501731u);
ST(u32,4,(16u+r4),r2,5501735u);
if(zf)goto L53f36d;
L53f32d:steps+=3;
r0=LD(u32,4,(4u+r2),5501741u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),5501744u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53f360;
L53f334:steps+=7;
r1=LD(u32,4,(12u+r5),5501748u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5501751u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5501752u);r4=p;}
r0=(24u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5501760u);r4=p;}
r7=r2;
L53f343:steps+=1;
{u32 t=5509616u,p=r4-4;ST(u32,4,p,5501768u,5501763u);r4=p;pc=t;goto out;}
L53f348:steps+=11;
r1=LD(u32,4,(0u+r0),5501768u);
r2=LD(u32,4,(4u+r0),5501770u);
ST(u32,4,(0u+r3),r1,5501773u);
ST(u32,4,(4u+r3),r2,5501775u);
ST(u8,1,(8u+r3),1u,5501778u);
r0=r3;
{u32 x=LD(u32,4,r4,5501784u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5501785u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5501788u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5501789u);r4+=12;goto out;}
L53f360:steps+=2;
r6=(16u+r4);
{u32 t=5526256u,p=r4-4;ST(u32,4,p,5501801u,5501796u);r4=p;pc=t;goto out;}
L53f369:steps+=1;
r6=LD(u32,4,(20u+r4),5501801u);
L53f36d:steps+=3;
r0=LD(u32,4,(12u+r5),5501805u);
r1=(12u+r6);
{u32 t=5388880u,p=r4-4;ST(u32,4,p,5501816u,5501811u);r4=p;pc=t;goto out;}
L53f378:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53f391;
L53f37c:steps+=9;
r0=LD(u32,4,(12u+r5),5501820u);
r1=LD(u32,4,(12u+r4),5501823u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5501827u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5501828u);r4=p;}
r2=(24u+r4);
r1=r7;
r7=LD(u32,4,(8u+r5),5501835u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5501838u);r4=p;}
{if(steps>=X->end){pc=5501763u;goto out_flags;}goto L53f343;}
L53f391:steps+=10;
r0=LD(u32,4,(16u+r4),5501841u);
{u32 x=LD(u32,4,r4,5501845u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r0,5501846u);
ST(u32,4,(4u+r3),r6,5501848u);
ST(u8,1,(8u+r3),0u,5501851u);
r0=r3;
{u32 x=LD(u32,4,r4,5501857u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5501860u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5501861u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53f3b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5501872u:goto L53f3b0;
case 5501893u:goto L53f3c5;
case 5501903u:goto L53f3cf;
case 5501908u:goto L53f3d4;
case 5501916u:goto L53f3dc;
case 5501922u:goto L53f3e2;
case 5501927u:goto L53f3e7;
case 5501953u:goto L53f401;
case 5501976u:goto L53f418;
default:goto out_flags;}
L53f3b0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5501872u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5501881u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5501884u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5501885u);r4=p;}
r0=r6;
{u32 t=5526144u,p=r4-4;ST(u32,4,p,5501893u,5501888u);r4=p;pc=t;goto out;}
L53f3c5:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
ST(u32,4,(20u+r4),r7,5501897u);
if(!zf)goto L53f3d4;
L53f3cf:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5501908u,5501903u);r4=p;pc=t;goto out;}
L53f3d4:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5501908u);r4=p;}
r0=r6;
{u32 t=5519312u,p=r4-4;ST(u32,4,p,5501916u,5501911u);r4=p;pc=t;goto out;}
L53f3dc:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(!zf)goto L53f3e7;
L53f3e2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5501927u,5501922u);r4=p;pc=t;goto out;}
L53f3e7:steps+=9;
ST(u32,4,(12u+r4),0u,5501927u);
r0=LD(u32,4,(12u+r4),5501935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5501939u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5501940u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5501941u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5501942u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5501943u);r4=p;}
r7=(32u+r4);
{u32 t=5535872u,p=r4-4;ST(u32,4,p,5501953u,5501948u);r4=p;pc=t;goto out;}
L53f401:steps+=10;
r1=LD(u32,4,(40u+r4),5501953u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5501960u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5501961u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5501962u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5501963u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5501968u);r4=p;}
r7=r6;
{u32 t=5509408u,p=r4-4;ST(u32,4,p,5501976u,5501971u);r4=p;pc=t;goto out;}
L53f418:steps+=6;
r0=LD(u32,4,(12u+r4),5501976u);
{u32 x=LD(u32,4,r4,5501980u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5501981u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5501984u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5501985u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53f430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5502000u:goto L53f430;
case 5502017u:goto L53f441;
case 5502027u:goto L53f44b;
case 5502032u:goto L53f450;
case 5502041u:goto L53f459;
case 5502051u:goto L53f463;
case 5502055u:goto L53f467;
case 5502061u:goto L53f46d;
case 5502076u:goto L53f47c;
default:goto out_flags;}
L53f430:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5502003u);r4=p;}
r5=LD(u32,4,(24u+r4),5502004u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5502008u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5502009u);r4=p;}
r0=r6;
{u32 t=5519312u,p=r4-4;ST(u32,4,p,5502017u,5502012u);r4=p;pc=t;goto out;}
L53f441:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
ST(u32,4,(12u+r4),r7,5502021u);
if(!zf)goto L53f450;
L53f44b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5502032u,5502027u);r4=p;pc=t;goto out;}
L53f450:steps+=3;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5502032u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r6,5502035u);
if(zf)goto L53f46d;
L53f459:steps+=3;
r0=(12u+r7);
r1=r3;
{u32 t=5388880u,p=r4-4;ST(u32,4,p,5502051u,5502046u);r4=p;pc=t;goto out;}
L53f463:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53f46d;
L53f467:steps+=2;
r0=(8u+r4);
goto L53f47c;
L53f46d:steps+=4;
r0=LD(u32,4,(4u+r6),5502061u);
ST(u32,4,(20u+r4),r0,5502064u);
ST(u32,4,(16u+r4),r6,5502068u);
r0=(16u+r4);
L53f47c:steps+=9;
r1=LD(u32,4,(0u+r0),5502076u);
r2=LD(u32,4,(4u+r0),5502078u);
{u32 x=LD(u32,4,r4,5502081u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r1,5502082u);
ST(u32,4,(4u+r5),r2,5502085u);
r0=r5;
{u32 x=LD(u32,4,r4,5502090u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5502094u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53f4a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5502112u:goto L53f4a0;
case 5502164u:goto L53f4d4;
case 5502199u:goto L53f4f7;
case 5502217u:goto L53f509;
case 5502240u:goto L53f520;
case 5502251u:goto L53f52b;
case 5502263u:goto L53f537;
case 5502268u:goto L53f53c;
case 5502280u:goto L53f548;
case 5502284u:goto L53f54c;
case 5502299u:goto L53f55b;
case 5502311u:goto L53f567;
case 5502314u:goto L53f56a;
case 5502324u:goto L53f574;
case 5502329u:goto L53f579;
case 5502333u:goto L53f57d;
case 5502337u:goto L53f581;
case 5502340u:goto L53f584;
case 5502349u:goto L53f58d;
case 5502358u:goto L53f596;
case 5502362u:goto L53f59a;
case 5502369u:goto L53f5a1;
case 5502377u:goto L53f5a9;
case 5502392u:goto L53f5b8;
case 5502401u:goto L53f5c1;
case 5502410u:goto L53f5ca;
case 5502417u:goto L53f5d1;
case 5502428u:goto L53f5dc;
case 5502441u:goto L53f5e9;
case 5502445u:goto L53f5ed;
case 5502457u:goto L53f5f9;
case 5502460u:goto L53f5fc;
case 5502474u:goto L53f60a;
case 5502484u:goto L53f614;
case 5502489u:goto L53f619;
case 5502496u:goto L53f620;
case 5502500u:goto L53f624;
case 5502503u:goto L53f627;
case 5502533u:goto L53f645;
case 5502550u:goto L53f656;
case 5502564u:goto L53f664;
case 5502576u:goto L53f670;
case 5502586u:goto L53f67a;
case 5502598u:goto L53f686;
case 5502618u:goto L53f69a;
case 5502621u:goto L53f69d;
case 5502634u:goto L53f6aa;
case 5502644u:goto L53f6b4;
case 5502659u:goto L53f6c3;
case 5502670u:goto L53f6ce;
case 5502690u:goto L53f6e2;
case 5502693u:goto L53f6e5;
case 5502727u:goto L53f707;
case 5502732u:goto L53f70c;
case 5502741u:goto L53f715;
case 5502761u:goto L53f729;
case 5502763u:goto L53f72b;
case 5502772u:goto L53f734;
case 5502783u:goto L53f73f;
case 5502793u:goto L53f749;
case 5502800u:goto L53f750;
case 5502820u:goto L53f764;
case 5502822u:goto L53f766;
case 5502832u:goto L53f770;
case 5502853u:goto L53f785;
case 5502855u:goto L53f787;
case 5502888u:goto L53f7a8;
case 5502894u:goto L53f7ae;
case 5502900u:goto L53f7b4;
case 5502912u:goto L53f7c0;
case 5502918u:goto L53f7c6;
default:goto out_flags;}
L53f4a0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5502112u);r4=p;}
{u32 x=7091960u,p=r4-4;ST(u32,4,p,x,5502114u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5502119u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5502125u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5502129u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5502130u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5502131u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5502132u);r4=p;}
r0=LD(u32,4,(7721152u),5502133u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5502140u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5502145u);
r0=LD(u32,4,(116u+r4),5502151u);
{u32 x=LD(u8,1,(289u+r0),5502155u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53f520;
L53f4d4:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5502164u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,5502168u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5502177u);
ST(u32,4,(48u+r4),r6,5502185u);
ST(u8,1,(32u+r4),0u,5502189u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5502199u,5502194u);r4=p;pc=t;goto out;}
L53f4f7:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5502203u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,5502208u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5502217u,5502212u);r4=p;pc=t;goto out;}
L53f509:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,5502217u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5502226u);r4=p;}
ST(u32,4,(56u+r4),7231144u,5502227u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5502240u,5502235u);r4=p;pc=t;goto out;}
L53f520:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=5526512u,p=r4-4;ST(u32,4,p,5502251u,5502246u);r4=p;pc=t;goto out;}
L53f52b:steps+=3;
r0=LD(u32,4,(0u+r5),5502251u);
{u32 x=LD(u8,1,(289u+r0),5502254u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53f53c;
L53f537:steps+=2;
r7=LD(u32,4,(8u+r5),5502263u);
goto L53f55b;
L53f53c:steps+=3;
r2=LD(u32,4,(8u+r5),5502268u);
{u32 x=LD(u8,1,(289u+r2),5502271u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53f54c;
L53f548:steps+=2;
r7=r0;
goto L53f55b;
L53f54c:steps+=4;
r1=LD(u32,4,(116u+r4),5502284u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5502290u);
if(!zf)goto L53f5dc;
L53f55b:steps+=3;
{u32 x=LD(u8,1,(289u+r7),5502299u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),5502306u);
if(!zf)goto L53f56a;
L53f567:steps+=1;
ST(u32,4,(4u+r7),r6,5502311u);
L53f56a:steps+=3;
r0=LD(u32,4,(8123932u),5502314u);
{u32 x=LD(u32,4,(4u+r0),5502319u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53f579;
L53f574:steps+=2;
ST(u32,4,(4u+r0),r7,5502324u);
goto L53f584;
L53f579:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5502329u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53f581;
L53f57d:steps+=2;
ST(u32,4,(0u+r6),r7,5502333u);
goto L53f584;
L53f581:steps+=1;
ST(u32,4,(8u+r6),r7,5502337u);
L53f584:steps+=3;
r0=LD(u32,4,(8123932u),5502340u);
{u32 x=LD(u32,4,(0u+r0),5502345u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53f5a9;
L53f58d:steps+=2;
{u32 x=LD(u8,1,(289u+r7),5502349u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53f59a;
L53f596:steps+=2;
r0=r6;
goto L53f5a1;
L53f59a:steps+=2;
r0=r7;
{u32 t=5510288u,p=r4-4;ST(u32,4,p,5502369u,5502364u);r4=p;pc=t;goto out;}
L53f5a1:steps+=2;
r1=LD(u32,4,(8123932u),5502369u);
ST(u32,4,(0u+r1),r0,5502375u);
L53f5a9:steps+=3;
r2=LD(u32,4,(8123932u),5502377u);
{u32 x=LD(u32,4,(8u+r2),5502383u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53f645;
L53f5b8:steps+=2;
{u32 x=LD(u8,1,(289u+r7),5502392u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53f5ca;
L53f5c1:steps+=4;
r0=r6;
r1=r2;
ST(u32,4,(8u+r1),r0,5502405u);
goto L53f645;
L53f5ca:steps+=2;
r0=r7;
{u32 t=5510256u,p=r4-4;ST(u32,4,p,5502417u,5502412u);r4=p;pc=t;goto out;}
L53f5d1:steps+=3;
r1=LD(u32,4,(8123932u),5502417u);
ST(u32,4,(8u+r1),r0,5502423u);
goto L53f645;
L53f5dc:steps+=5;
ST(u32,4,(4u+r0),r1,5502428u);
r2=LD(u32,4,(0u+r5),5502431u);
ST(u32,4,(0u+r1),r2,5502434u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),5502436u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53f5ed;
L53f5e9:steps+=2;
r6=r1;
goto L53f60a;
L53f5ed:steps+=3;
{u32 x=LD(u8,1,(289u+r7),5502445u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5502452u);
if(!zf)goto L53f5fc;
L53f5f9:steps+=1;
ST(u32,4,(4u+r7),r6,5502457u);
L53f5fc:steps+=5;
ST(u32,4,(0u+r6),r7,5502460u);
r0=LD(u32,4,(8u+r5),5502462u);
ST(u32,4,(8u+r1),r0,5502465u);
r2=LD(u32,4,(8u+r5),5502468u);
ST(u32,4,(4u+r2),r1,5502471u);
L53f60a:steps+=3;
r0=LD(u32,4,(8123932u),5502474u);
{u32 x=LD(u32,4,(4u+r0),5502479u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53f619;
L53f614:steps+=2;
ST(u32,4,(4u+r0),r1,5502484u);
goto L53f627;
L53f619:steps+=3;
r0=LD(u32,4,(4u+r5),5502489u);
{u32 x=LD(u32,4,(0u+r0),5502492u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53f624;
L53f620:steps+=2;
ST(u32,4,(0u+r0),r1,5502496u);
goto L53f627;
L53f624:steps+=1;
ST(u32,4,(8u+r0),r1,5502500u);
L53f627:steps+=6;
r0=LD(u32,4,(4u+r5),5502503u);
ST(u32,4,(4u+r1),r0,5502506u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(288u+r5),5502509u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(288u+r1),5502515u)))<<0)&255u);
ST(u8,1,(288u+r1),((r2>>0)&255u),5502521u);
ST(u8,1,(288u+r5),((r0>>0)&255u),5502527u);
L53f645:steps+=3;
r3=1u;
{u32 x=LD(u8,1,(288u+r5),5502538u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53f7ae;
L53f656:steps+=3;
r0=LD(u32,4,(8123932u),5502550u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),5502555u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53f7a8;
L53f664:steps+=2;
{u32 x=LD(u8,1,(288u+r7),5502564u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53f7a8;
L53f670:steps+=3;
r1=LD(u32,4,(0u+r6),5502576u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53f70c;
L53f67a:steps+=3;
r1=LD(u32,4,(8u+r6),5502586u);
{u32 x=LD(u8,1,(288u+r1),5502589u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53f69d;
L53f686:steps+=4;
ST(u8,1,(288u+r1),((r3>>0)&255u),5502598u);
r1=r6;
ST(u8,1,(288u+r6),0u,5502606u);
{u32 t=5510176u,p=r4-4;ST(u32,4,p,5502618u,5502613u);r4=p;pc=t;goto out;}
L53f69a:steps+=1;
r1=LD(u32,4,(8u+r6),5502618u);
L53f69d:steps+=2;
{u32 x=LD(u8,1,(289u+r1),5502621u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53f750;
L53f6aa:steps+=3;
r2=LD(u32,4,(0u+r1),5502634u);
{u32 x=LD(u8,1,(288u+r2),5502636u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53f6c3;
L53f6b4:steps+=3;
r0=LD(u32,4,(8u+r1),5502644u);
{u32 x=LD(u8,1,(288u+r0),5502647u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53f749;
L53f6c3:steps+=3;
r2=LD(u32,4,(8u+r1),5502659u);
{u32 x=LD(u8,1,(288u+r2),5502662u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53f6e5;
L53f6ce:steps+=4;
r0=LD(u32,4,(0u+r1),5502670u);
ST(u8,1,(288u+r0),((r3>>0)&255u),5502672u);
ST(u8,1,(288u+r1),0u,5502678u);
{u32 t=5510320u,p=r4-4;ST(u32,4,p,5502690u,5502685u);r4=p;pc=t;goto out;}
L53f6e2:steps+=1;
r1=LD(u32,4,(8u+r6),5502690u);
L53f6e5:steps+=7;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(288u+r6),5502693u)))<<0)&255u);
ST(u8,1,(288u+r1),((r2>>0)&255u),5502699u);
ST(u8,1,(288u+r6),((r3>>0)&255u),5502705u);
r0=LD(u32,4,(8u+r1),5502711u);
r1=r6;
ST(u8,1,(288u+r0),((r3>>0)&255u),5502716u);
{u32 t=5510176u,p=r4-4;ST(u32,4,p,5502727u,5502722u);r4=p;pc=t;goto out;}
L53f707:steps+=1;
goto L53f7a8;
L53f70c:steps+=2;
{u32 x=LD(u8,1,(288u+r1),5502732u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53f72b;
L53f715:steps+=4;
ST(u8,1,(288u+r1),((r3>>0)&255u),5502741u);
r1=r6;
ST(u8,1,(288u+r6),0u,5502749u);
{u32 t=5510320u,p=r4-4;ST(u32,4,p,5502761u,5502756u);r4=p;pc=t;goto out;}
L53f729:steps+=1;
r1=LD(u32,4,(0u+r6),5502761u);
L53f72b:steps+=2;
{u32 x=LD(u8,1,(289u+r1),5502763u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53f750;
L53f734:steps+=3;
r2=LD(u32,4,(8u+r1),5502772u);
{u32 x=LD(u8,1,(288u+r2),5502775u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53f766;
L53f73f:steps+=3;
r0=LD(u32,4,(0u+r1),5502783u);
{u32 x=LD(u8,1,(288u+r0),5502785u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53f766;
L53f749:steps+=1;
ST(u8,1,(288u+r1),0u,5502793u);
L53f750:steps+=5;
r1=LD(u32,4,(8123932u),5502800u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5502808u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5502811u);
if(!zf){if(steps>=X->end){pc=5502564u;goto out_flags;}goto L53f664;}
L53f764:steps+=1;
goto L53f7a8;
L53f766:steps+=3;
r2=LD(u32,4,(0u+r1),5502822u);
{u32 x=LD(u8,1,(288u+r2),5502824u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53f787;
L53f770:steps+=4;
r0=LD(u32,4,(8u+r1),5502832u);
ST(u8,1,(288u+r0),((r3>>0)&255u),5502835u);
ST(u8,1,(288u+r1),0u,5502841u);
{u32 t=5510176u,p=r4-4;ST(u32,4,p,5502853u,5502848u);r4=p;pc=t;goto out;}
L53f785:steps+=1;
r1=LD(u32,4,(0u+r6),5502853u);
L53f787:steps+=7;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(288u+r6),5502855u)))<<0)&255u);
ST(u8,1,(288u+r1),((r2>>0)&255u),5502861u);
ST(u8,1,(288u+r6),((r3>>0)&255u),5502867u);
r0=LD(u32,4,(0u+r1),5502873u);
r1=r6;
ST(u8,1,(288u+r0),((r3>>0)&255u),5502877u);
{u32 t=5510320u,p=r4-4;ST(u32,4,p,5502888u,5502883u);r4=p;pc=t;goto out;}
L53f7a8:steps+=1;
ST(u8,1,(288u+r7),((r3>>0)&255u),5502888u);
L53f7ae:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5502894u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5502900u,5502895u);r4=p;pc=t;goto out;}
L53f7b4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8123936u),5502903u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L53f7c6;
L53f7c0:steps+=1;
{u32 x=LD(u32,4,(8123936u),5502912u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8123936u),z,5502912u);}
L53f7c6:steps+=14;
r0=LD(u32,4,(108u+r4),5502918u);
r1=LD(u32,4,(112u+r4),5502922u);
r2=LD(u32,4,(116u+r4),5502926u);
ST(u32,4,(0u+r0),r1,5502930u);
ST(u32,4,(4u+r0),r2,5502932u);
r1=LD(u32,4,(92u+r4),5502935u);
ST(u32,4,(0u+X->fs),r1,5502939u);
{u32 x=LD(u32,4,r4,5502946u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5502947u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5502948u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5502949u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5502950u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5502954u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53f7f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5502960u:goto L53f7f0;
case 5502982u:goto L53f806;
default:goto out_flags;}
L53f7f0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5502960u);r4=p;}
r0=LD(u32,4,(0u+r1),5502961u);
r2=LD(u32,4,(12u+r0),5502963u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5502966u);r4=p;}
r6=LD(u32,4,(12u+r4),5502967u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5502971u);r4=p;}
ST(u32,4,(8u+r4),0u,5502972u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5502982u,5502980u);r4=p;pc=t;goto out;}
L53f806:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,5502984u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5502985u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5502986u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53f810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5502992u:goto L53f810;
default:goto out_flags;}
L53f810:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r1),5502992u)))<<0)&255u);
{pc=LD(u32,4,r4,5502995u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53f820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5503008u:goto L53f820;
default:goto out_flags;}
L53f820:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(13u+r1),5503008u)))<<0)&255u);
{pc=LD(u32,4,r4,5503011u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53f830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5503024u:goto L53f830;
case 5503072u:goto L53f860;
case 5503081u:goto L53f869;
case 5503092u:goto L53f874;
default:goto out_flags;}
L53f830:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5503024u);r4=p;}
r1=LD(u32,4,(8u+r1),5503025u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5503028u);r4=p;}
r6=LD(u32,4,(12u+r4),5503029u);
r0=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5503035u);r4=p;}
ST(u32,4,(24u+r6),15u,5503036u);
ST(u32,4,(20u+r6),0u,5503043u);
ST(u32,4,(8u+r4),0u,5503050u);
ST(u8,1,(4u+r6),0u,5503058u);
r7=(1u+r0);
r4=(0u+r4);
L53f860:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5503072u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5503072u;goto out_flags;}goto L53f860;}
L53f869:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5503083u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5503084u);r4=p;}
r1=r6;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5503092u,5503087u);r4=p;pc=t;goto out;}
L53f874:steps+=5;
{u32 x=LD(u32,4,r4,5503092u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5503095u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5503096u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5503097u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53f880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5503104u:goto L53f880;
case 5503152u:goto L53f8b0;
case 5503161u:goto L53f8b9;
case 5503172u:goto L53f8c4;
default:goto out_flags;}
L53f880:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5503104u);r4=p;}
r1=LD(u32,4,(16u+r1),5503105u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5503108u);r4=p;}
r6=LD(u32,4,(12u+r4),5503109u);
r0=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5503115u);r4=p;}
ST(u32,4,(24u+r6),15u,5503116u);
ST(u32,4,(20u+r6),0u,5503123u);
ST(u32,4,(8u+r4),0u,5503130u);
ST(u8,1,(4u+r6),0u,5503138u);
r7=(1u+r0);
r4=(0u+r4);
L53f8b0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5503152u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5503152u;goto out_flags;}goto L53f8b0;}
L53f8b9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5503163u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5503164u);r4=p;}
r1=r6;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5503172u,5503167u);r4=p;pc=t;goto out;}
L53f8c4:steps+=5;
{u32 x=LD(u32,4,r4,5503172u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5503175u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5503176u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5503177u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53f8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5503184u:goto L53f8d0;
case 5503232u:goto L53f900;
case 5503241u:goto L53f909;
case 5503252u:goto L53f914;
default:goto out_flags;}
L53f8d0:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5503184u);r4=p;}
r1=LD(u32,4,(20u+r1),5503185u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5503188u);r4=p;}
r6=LD(u32,4,(12u+r4),5503189u);
r0=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5503195u);r4=p;}
ST(u32,4,(24u+r6),15u,5503196u);
ST(u32,4,(20u+r6),0u,5503203u);
ST(u32,4,(8u+r4),0u,5503210u);
ST(u8,1,(4u+r6),0u,5503218u);
r7=(1u+r0);
r4=(0u+r4);
L53f900:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5503232u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5503232u;goto out_flags;}goto L53f900;}
L53f909:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5503243u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5503244u);r4=p;}
r1=r6;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5503252u,5503247u);r4=p;pc=t;goto out;}
L53f914:steps+=5;
{u32 x=LD(u32,4,r4,5503252u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5503255u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5503256u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5503257u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53f920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5503264u:goto L53f920;
case 5503318u:goto L53f956;
case 5503326u:goto L53f95e;
case 5503331u:goto L53f963;
case 5503338u:goto L53f96a;
case 5503347u:goto L53f973;
case 5503352u:goto L53f978;
case 5503355u:goto L53f97b;
case 5503369u:goto L53f989;
case 5503373u:goto L53f98d;
case 5503402u:goto L53f9aa;
case 5503429u:goto L53f9c5;
case 5503441u:goto L53f9d1;
case 5503451u:goto L53f9db;
case 5503454u:goto L53f9de;
case 5503470u:goto L53f9ee;
case 5503474u:goto L53f9f2;
case 5503479u:goto L53f9f7;
case 5503484u:goto L53f9fc;
case 5503489u:goto L53fa01;
default:goto out_flags;}
L53f920:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5503264u);r4=p;}
{u32 x=7111672u,p=r4-4;ST(u32,4,p,x,5503266u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5503271u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5503277u);r4=p;}
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5503281u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5503282u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5503283u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5503284u);r4=p;}
r0=LD(u32,4,(7721152u),5503285u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5503292u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,5503297u);
r5=LD(u32,4,(84u+r4),5503303u);
r7=r1;
r1=r5;
r0=r7;
{u32 t=6388048u,p=r4-4;ST(u32,4,p,5503318u,5503313u);r4=p;pc=t;goto out;}
L53f956:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!zf)goto L53f963;
L53f95e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5503331u,5503326u);r4=p;pc=t;goto out;}
L53f963:steps+=3;
r0=LD(u32,4,(4u+r7),5503331u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53f98d;
L53f96a:steps+=3;
{u32 x=LD(u32,4,(36u+r6),5503338u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r6),5503342u);
if(cf)goto L53f978;
L53f973:steps+=2;
r0=LD(u32,4,(16u+r6),5503347u);
goto L53f97b;
L53f978:steps+=1;
r0=(16u+r6);
L53f97b:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5503355u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5503356u);r4=p;}
r0=LD(u32,4,(20u+r5),5503357u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5503360u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5503361u);r4=p;}
r1=r5;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5503369u,5503364u);r4=p;pc=t;goto out;}
L53f989:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L53f9ee;
L53f98d:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5503373u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5503375u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5503376u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,5503381u);
ST(u32,4,(64u+r4),r3,5503389u);
ST(u8,1,(48u+r4),((r3>>0)&255u),5503393u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5503402u,5503397u);r4=p;pc=t;goto out;}
L53f9aa:steps+=10;
ST(u32,4,(60u+r4),r3,5503402u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5503406u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5503407u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5503412u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5503417u);r4=p;}
r0=r7;
ST(u32,4,(92u+r4),r3,5503420u);
{u32 t=5510592u,p=r4-4;ST(u32,4,p,5503429u,5503424u);r4=p;pc=t;goto out;}
L53f9c5:steps+=4;
{u32 x=LD(u32,4,(56u+r4),5503429u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r0),5503434u);
r6=LD(u32,4,(4u+r0),5503436u);
if(cf)goto L53f9de;
L53f9d1:steps+=3;
r0=LD(u32,4,(36u+r4),5503441u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5503445u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5503451u,5503446u);r4=p;pc=t;goto out;}
L53f9db:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53f9de:steps+=3;
ST(u32,4,(56u+r4),15u,5503454u);
ST(u32,4,(52u+r4),r3,5503462u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5503466u);
L53f9ee:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53f9f7;
L53f9f2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5503479u,5503474u);r4=p;pc=t;goto out;}
L53f9f7:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5503479u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53fa01;
L53f9fc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5503489u,5503484u);r4=p;pc=t;goto out;}
L53fa01:steps+=10;
r0=(40u+r6);
r1=LD(u32,4,(68u+r4),5503492u);
ST(u32,4,(0u+X->fs),r1,5503496u);
{u32 x=LD(u32,4,r4,5503503u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5503504u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5503505u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5503506u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5503507u);r4+=4;r3=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5503511u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53fa20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5503520u:goto L53fa20;
case 5503554u:goto L53fa42;
case 5503584u:goto L53fa60;
case 5503592u:goto L53fa68;
case 5503605u:goto L53fa75;
case 5503610u:goto L53fa7a;
case 5503613u:goto L53fa7d;
case 5503625u:goto L53fa89;
case 5503627u:goto L53fa8b;
case 5503633u:goto L53fa91;
case 5503635u:goto L53fa93;
case 5503645u:goto L53fa9d;
case 5503647u:goto L53fa9f;
case 5503659u:goto L53faab;
case 5503666u:goto L53fab2;
case 5503670u:goto L53fab6;
case 5503675u:goto L53fabb;
case 5503682u:goto L53fac2;
case 5503684u:goto L53fac4;
case 5503695u:goto L53facf;
case 5503699u:goto L53fad3;
case 5503702u:goto L53fad6;
case 5503708u:goto L53fadc;
case 5503716u:goto L53fae4;
case 5503730u:goto L53faf2;
case 5503737u:goto L53faf9;
case 5503744u:goto L53fb00;
case 5503756u:goto L53fb0c;
case 5503781u:goto L53fb25;
case 5503790u:goto L53fb2e;
case 5503794u:goto L53fb32;
case 5503810u:goto L53fb42;
case 5503815u:goto L53fb47;
case 5503818u:goto L53fb4a;
case 5503831u:goto L53fb57;
case 5503835u:goto L53fb5b;
case 5503847u:goto L53fb67;
default:goto out_flags;}
L53fa20:steps+=12;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5503523u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5503524u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5503525u);r4=p;}
r7=LD(u32,4,(48u+r4),5503526u);
r0=LD(u32,4,(4u+r7),5503530u);
r6=LD(u32,4,(4u+r0),5503533u);
{u32 x=LD(u8,1,(45u+r6),5503536u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(16u+r4),((r0>>0)&255u),5503544u);
if(!zf)goto L53fae4;
L53fa42:steps+=7;
r2=LD(u32,4,(52u+r4),5503554u);
r0=LD(u32,4,(20u+r2),5503558u);
r1=LD(u32,4,(24u+r2),5503561u);
ST(u32,4,(24u+r4),r0,5503564u);
ST(u32,4,(20u+r4),r0,5503568u);
ST(u32,4,(28u+r4),r1,5503572u);
goto L53fa68;
L53fa60:steps+=2;
r2=LD(u32,4,(52u+r4),5503584u);
r0=LD(u32,4,(20u+r4),5503588u);
L53fa68:steps+=4;
{u32 x=LD(u32,4,(36u+r6),5503592u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(32u+r6),5503596u);
ST(u32,4,(32u+r4),r6,5503599u);
if(cf)goto L53fa7a;
L53fa75:steps+=2;
r1=LD(u32,4,(16u+r6),5503605u);
goto L53fa7d;
L53fa7a:steps+=1;
r1=(16u+r6);
L53fa7d:steps+=4;
r5=LD(u32,4,(24u+r4),5503613u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r1,5503619u);
if(!cf)goto L53fa8b;
L53fa89:steps+=1;
r5=r0;
L53fa8b:steps+=3;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r5;
if(cf)goto L53fa93;
L53fa91:steps+=1;
r1=r7;
L53fa93:steps+=3;
{u32 x=LD(u32,4,(28u+r4),5503635u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r2);
if(cf)goto L53fa9f;
L53fa9d:steps+=1;
r0=LD(u32,4,(0u+r0),5503645u);
L53fa9f:steps+=5;
r2=LD(u32,4,(12u+r4),5503647u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5503651u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5503652u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5503653u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,5503659u,5503654u);r4=p;pc=t;goto out;}
L53faab:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53fac4;
L53fab2:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53fabb;
L53fab6:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L53fac2;
L53fabb:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
L53fac2:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L53fac4:steps+=4;
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),((r0>>0)&255u),5503689u);
if(zf)goto L53fad3;
L53facf:steps+=2;
r6=LD(u32,4,(0u+r6),5503695u);
goto L53fad6;
L53fad3:steps+=1;
r6=LD(u32,4,(8u+r6),5503699u);
L53fad6:steps+=2;
{u32 x=LD(u8,1,(45u+r6),5503702u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5503584u;goto out_flags;}goto L53fa60;}
L53fadc:steps+=2;
r5=LD(u32,4,(32u+r4),5503708u);
r7=LD(u32,4,(48u+r4),5503712u);
L53fae4:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r5;
ST(u32,4,(36u+r4),r6,5503720u);
ST(u32,4,(32u+r4),r7,5503724u);
if(zf)goto L53fb32;
L53faf2:steps+=3;
r0=LD(u32,4,(4u+r7),5503730u);
{u32 x=r5,y=(LD(u32,4,(0u+r0),5503733u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53fb25;
L53faf9:steps+=3;
r1=LD(u32,4,(52u+r4),5503737u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5503741u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5503742u);r4=p;}
L53fb00:steps+=4;
r2=(40u+r4);
r1=r5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5503750u);r4=p;}
{u32 t=5511232u,p=r4-4;ST(u32,4,p,5503756u,5503751u);r4=p;pc=t;goto out;}
L53fb0c:steps+=11;
r1=LD(u32,4,(0u+r0),5503756u);
r2=LD(u32,4,(4u+r0),5503758u);
ST(u32,4,(0u+r3),r1,5503761u);
ST(u32,4,(4u+r3),r2,5503763u);
ST(u8,1,(8u+r3),1u,5503766u);
r0=r3;
{u32 x=LD(u32,4,r4,5503772u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5503773u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5503774u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5503778u);r4+=12;goto out;}
L53fb25:steps+=2;
r6=(32u+r4);
{u32 t=6644000u,p=r4-4;ST(u32,4,p,5503790u,5503785u);r4=p;pc=t;goto out;}
L53fb2e:steps+=1;
r6=LD(u32,4,(36u+r4),5503790u);
L53fb32:steps+=5;
r7=LD(u32,4,(52u+r4),5503794u);
{u32 x=LD(u32,4,(24u+r7),5503798u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),5503802u);
r1=(12u+r6);
if(cf)goto L53fb47;
L53fb42:steps+=2;
r0=LD(u32,4,(4u+r7),5503810u);
goto L53fb4a;
L53fb47:steps+=1;
r0=(4u+r7);
L53fb4a:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5503818u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5503819u);r4=p;}
r0=LD(u32,4,(20u+r1),5503820u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5503823u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5503824u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5503831u,5503826u);r4=p;pc=t;goto out;}
L53fb57:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L53fb67;
L53fb5b:steps+=5;
r1=LD(u32,4,(16u+r4),5503835u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5503839u);r4=p;}
r7=LD(u32,4,(52u+r4),5503840u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5503844u);r4=p;}
{if(steps>=X->end){pc=5503744u;goto out_flags;}goto L53fb00;}
L53fb67:steps+=10;
r0=LD(u32,4,(32u+r4),5503847u);
{u32 x=LD(u32,4,r4,5503851u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r6,5503852u);
{u32 x=LD(u32,4,r4,5503855u);r4+=4;r6=x;}
ST(u32,4,(0u+r3),r0,5503856u);
ST(u8,1,(8u+r3),0u,5503858u);
r0=r3;
{u32 x=LD(u32,4,r4,5503864u);r4+=4;r5=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5503868u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53fb80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5503872u:goto L53fb80;
case 5503925u:goto L53fbb5;
case 5503933u:goto L53fbbd;
case 5503938u:goto L53fbc2;
case 5503945u:goto L53fbc9;
case 5503957u:goto L53fbd5;
case 5503965u:goto L53fbdd;
case 5503970u:goto L53fbe2;
case 5504002u:goto L53fc02;
case 5504022u:goto L53fc16;
case 5504036u:goto L53fc24;
case 5504046u:goto L53fc2e;
case 5504060u:goto L53fc3c;
case 5504070u:goto L53fc46;
case 5504073u:goto L53fc49;
case 5504116u:goto L53fc74;
case 5504124u:goto L53fc7c;
case 5504137u:goto L53fc89;
case 5504143u:goto L53fc8f;
case 5504150u:goto L53fc96;
case 5504154u:goto L53fc9a;
case 5504159u:goto L53fc9f;
case 5504164u:goto L53fca4;
case 5504169u:goto L53fca9;
default:goto out_flags;}
L53fb80:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5503872u);r4=p;}
{u32 x=7123616u,p=r4-4;ST(u32,4,p,x,5503874u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5503879u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5503885u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5503889u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5503890u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5503891u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5503892u);r4=p;}
r0=LD(u32,4,(7721152u),5503893u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5503900u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,5503905u);
r6=r1;
r0=LD(u32,4,(100u+r4),5503913u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5503917u);r4=p;}
r0=r6;
{u32 t=5521632u,p=r4-4;ST(u32,4,p,5503925u,5503920u);r4=p;pc=t;goto out;}
L53fbb5:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(!zf)goto L53fbc2;
L53fbbd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5503938u,5503933u);r4=p;pc=t;goto out;}
L53fbc2:steps+=3;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5503938u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r6;
if(zf)goto L53fbdd;
L53fbc9:steps+=3;
r1=LD(u32,4,(100u+r4),5503945u);
r0=(12u+r7);
{u32 t=5388880u,p=r4-4;ST(u32,4,p,5503957u,5503952u);r4=p;pc=t;goto out;}
L53fbd5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53fc96;
L53fbdd:steps+=1;
{u32 t=5335536u,p=r4-4;ST(u32,4,p,5503970u,5503965u);r4=p;pc=t;goto out;}
L53fbe2:steps+=10;
ST(u32,4,(32u+r4),r0,5503970u);
ST(u32,4,(36u+r4),r3,5503974u);
r2=LD(u32,4,(100u+r4),5503978u);
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5503986u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5503987u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5503992u);r4=p;}
ST(u32,4,(104u+r4),r3,5503993u);
{u32 t=5512464u,p=r4-4;ST(u32,4,p,5504002u,5503997u);r4=p;pc=t;goto out;}
L53fc02:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5504002u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5504003u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5504004u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5504009u);r4=p;}
r0=r6;
ST(u8,1,(108u+r4),1u,5504012u);
{u32 t=5511792u,p=r4-4;ST(u32,4,p,5504022u,5504017u);r4=p;pc=t;goto out;}
L53fc16:steps+=4;
r5=LD(u32,4,(0u+r0),5504022u);
r7=LD(u32,4,(4u+r0),5504024u);
r6=(68u+r4);
{u32 t=5339776u,p=r4-4;ST(u32,4,p,5504036u,5504031u);r4=p;pc=t;goto out;}
L53fc24:steps+=3;
r2=LD(u32,4,(72u+r4),5504036u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5504040u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5504046u,5504041u);r4=p;pc=t;goto out;}
L53fc2e:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(64u+r4),5504049u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r3,5504054u);
if(cf)goto L53fc49;
L53fc3c:steps+=3;
r0=LD(u32,4,(44u+r4),5504060u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5504064u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5504070u,5504065u);r4=p;pc=t;goto out;}
L53fc46:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53fc49:steps+=12;
r1=LD(u32,4,(32u+r4),5504073u);
ST(u32,4,(64u+r4),15u,5504077u);
ST(u32,4,(60u+r4),r3,5504085u);
ST(u8,1,(44u+r4),((r3>>0)&255u),5504089u);
r0=LD(u32,4,(0u+r1),5504093u);
ST(u32,4,(0u+r1),r1,5504095u);
r1=LD(u32,4,(32u+r4),5504097u);
ST(u32,4,(4u+r1),r1,5504101u);
r1=LD(u32,4,(32u+r4),5504104u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,5504110u);
if(zf)goto L53fc89;
L53fc74:steps+=3;
r6=LD(u32,4,(0u+r0),5504116u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5504118u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5504124u,5504119u);r4=p;pc=t;goto out;}
L53fc7c:steps+=5;
r1=LD(u32,4,(36u+r4),5504124u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(!zf){if(steps>=X->end){pc=5504116u;goto out_flags;}goto L53fc74;}
L53fc89:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5504137u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5504143u,5504138u);r4=p;pc=t;goto out;}
L53fc8f:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(32u+r4),r3,5504146u);
L53fc96:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53fc9f;
L53fc9a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5504159u,5504154u);r4=p;pc=t;goto out;}
L53fc9f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r5),5504159u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53fca9;
L53fca4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5504169u,5504164u);r4=p;pc=t;goto out;}
L53fca9:steps+=10;
r0=(40u+r7);
r1=LD(u32,4,(84u+r4),5504172u);
ST(u32,4,(0u+X->fs),r1,5504176u);
{u32 x=LD(u32,4,r4,5504183u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5504184u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5504185u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5504186u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5504187u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5504191u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53fcd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5504208u:goto L53fcd0;
case 5504225u:goto L53fce1;
case 5504235u:goto L53fceb;
case 5504240u:goto L53fcf0;
case 5504249u:goto L53fcf9;
case 5504259u:goto L53fd03;
case 5504263u:goto L53fd07;
case 5504269u:goto L53fd0d;
case 5504284u:goto L53fd1c;
default:goto out_flags;}
L53fcd0:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5504211u);r4=p;}
r5=LD(u32,4,(24u+r4),5504212u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5504216u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5504217u);r4=p;}
r0=r6;
{u32 t=5521632u,p=r4-4;ST(u32,4,p,5504225u,5504220u);r4=p;pc=t;goto out;}
L53fce1:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
ST(u32,4,(12u+r4),r7,5504229u);
if(!zf)goto L53fcf0;
L53fceb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5504240u,5504235u);r4=p;pc=t;goto out;}
L53fcf0:steps+=3;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5504240u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r6,5504243u);
if(zf)goto L53fd0d;
L53fcf9:steps+=3;
r0=(12u+r7);
r1=r3;
{u32 t=5388880u,p=r4-4;ST(u32,4,p,5504259u,5504254u);r4=p;pc=t;goto out;}
L53fd03:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53fd0d;
L53fd07:steps+=2;
r0=(8u+r4);
goto L53fd1c;
L53fd0d:steps+=4;
r0=LD(u32,4,(4u+r6),5504269u);
ST(u32,4,(20u+r4),r0,5504272u);
ST(u32,4,(16u+r4),r6,5504276u);
r0=(16u+r4);
L53fd1c:steps+=9;
r1=LD(u32,4,(0u+r0),5504284u);
r2=LD(u32,4,(4u+r0),5504286u);
{u32 x=LD(u32,4,r4,5504289u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r1,5504290u);
ST(u32,4,(4u+r5),r2,5504293u);
r0=r5;
{u32 x=LD(u32,4,r4,5504298u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5504302u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53fd40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5504320u:goto L53fd40;
case 5504326u:goto L53fd46;
case 5504330u:goto L53fd4a;
case 5504335u:goto L53fd4f;
case 5504352u:goto L53fd60;
case 5504358u:goto L53fd66;
case 5504366u:goto L53fd6e;
default:goto out_flags;}
L53fd40:steps+=3;
r0=LD(u32,4,(0u+r7),5504320u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53fd4a;
L53fd46:steps+=2;
{u32 x=r0,y=(LD(u32,4,(0u+r6),5504326u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53fd4f;
L53fd4a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5504335u,5504330u);r4=p;pc=t;goto out;}
L53fd4f:steps+=6;
r0=LD(u32,4,(4u+r7),5504335u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5504340u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5504348u);r4+=4;goto out;}
L53fd60:steps+=3;
r1=LD(u32,4,(0u+r0),5504352u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53fd6e;
L53fd66:steps+=4;
r2=LD(u32,4,(0u+r1),5504358u);
r0=LD(u32,4,(0u+r2),5504360u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5504362u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5504366u,5504364u);r4=p;pc=t;goto out;}
L53fd6e:steps+=1;
{pc=LD(u32,4,r4,5504366u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53fd70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5504368u:goto L53fd70;
case 5504379u:goto L53fd7b;
case 5504383u:goto L53fd7f;
case 5504391u:goto L53fd87;
case 5504395u:goto L53fd8b;
case 5504407u:goto L53fd97;
case 5504425u:goto L53fda9;
case 5504432u:goto L53fdb0;
case 5504437u:goto L53fdb5;
case 5504452u:goto L53fdc4;
default:goto out_flags;}
L53fd70:steps+=5;
r1=LD(u32,4,(4u+r6),5504368u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5504376u);r4=p;}
if(!zf)goto L53fd7f;
L53fd7b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L53fd87;
L53fd7f:steps+=3;
r2=LD(u32,4,(8u+r6),5504383u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L53fd87:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53fda9;
L53fd8b:steps+=5;
r0=LD(u32,4,(12u+r6),5504395u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53fda9;
L53fd97:steps+=8;
r0=LD(u32,4,(8u+r6),5504407u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5504410u;if(X->exec(X->cpu,3,66941360275456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5504410u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5504412u;if(X->exec(X->cpu,5,66116726554624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5504412u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,5504417u);
{u32 x=LD(u32,4,r4,5504420u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5504424u);r4+=4;goto out;}
L53fda9:steps+=3;
r7=LD(u32,4,(8u+r6),5504425u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L53fdb5;
L53fdb0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5504437u,5504432u);r4=p;pc=t;goto out;}
L53fdb5:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5504437u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5504438u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5504439u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5504444u);r4=p;}
r0=r6;
{u32 t=5512592u,p=r4-4;ST(u32,4,p,5504452u,5504447u);r4=p;pc=t;goto out;}
L53fdc4:steps+=3;
{u32 x=LD(u32,4,r4,5504452u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5504456u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53fdd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5504464u:goto L53fdd0;
case 5504496u:goto L53fdf0;
case 5504498u:goto L53fdf2;
case 5504514u:goto L53fe02;
case 5504518u:goto L53fe06;
case 5504521u:goto L53fe09;
case 5504527u:goto L53fe0f;
case 5504541u:goto L53fe1d;
case 5504548u:goto L53fe24;
case 5504564u:goto L53fe34;
case 5504590u:goto L53fe4e;
case 5504599u:goto L53fe57;
case 5504607u:goto L53fe5f;
case 5504614u:goto L53fe66;
case 5504633u:goto L53fe79;
case 5504659u:goto L53fe93;
default:goto out_flags;}
L53fdd0:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5504467u);r4=p;}
r5=LD(u32,4,(24u+r4),5504468u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5504472u);r4=p;}
r6=LD(u32,4,(32u+r4),5504473u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5504477u);r4=p;}
r7=LD(u32,4,(4u+r3),5504478u);
r0=LD(u32,4,(4u+r7),5504481u);
{u32 x=LD(u8,1,(21u+r0),5504484u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),5504490u);
if(!zf)goto L53fe0f;
L53fdf0:steps+=1;
r2=LD(u32,4,(0u+r6),5504496u);
L53fdf2:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),5504498u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)(cf))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),5504508u);
if(zf)goto L53fe06;
L53fe02:steps+=2;
r0=LD(u32,4,(0u+r0),5504514u);
goto L53fe09;
L53fe06:steps+=1;
r0=LD(u32,4,(8u+r0),5504518u);
L53fe09:steps+=2;
{u32 x=LD(u8,1,(21u+r0),5504521u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5504498u;goto out_flags;}goto L53fdf2;}
L53fe0f:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,5504531u);
ST(u32,4,(16u+r4),r3,5504535u);
if(zf)goto L53fe5f;
L53fe1d:steps+=3;
r0=LD(u32,4,(4u+r3),5504541u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),5504544u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53fe4e;
L53fe24:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5504548u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5504549u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5504550u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5504556u);r4=p;}
r7=r3;
{u32 t=5512864u,p=r4-4;ST(u32,4,p,5504564u,5504559u);r4=p;pc=t;goto out;}
L53fe34:steps+=11;
r2=LD(u32,4,(0u+r0),5504564u);
r0=LD(u32,4,(4u+r0),5504566u);
ST(u32,4,(4u+r5),r0,5504569u);
ST(u32,4,(0u+r5),r2,5504572u);
ST(u8,1,(8u+r5),1u,5504575u);
r0=r5;
{u32 x=LD(u32,4,r4,5504581u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5504582u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5504583u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5504587u);r4+=12;goto out;}
L53fe4e:steps+=2;
r6=(16u+r4);
{u32 t=5644416u,p=r4-4;ST(u32,4,p,5504599u,5504594u);r4=p;pc=t;goto out;}
L53fe57:steps+=2;
r0=LD(u32,4,(20u+r4),5504599u);
r6=LD(u32,4,(36u+r4),5504603u);
L53fe5f:steps+=3;
r1=LD(u32,4,(12u+r0),5504607u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),5504610u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53fe93;
L53fe66:steps+=8;
r2=LD(u32,4,(32u+r4),5504614u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5504618u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5504619u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5504620u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5504625u);r4=p;}
r7=r3;
{u32 t=5512864u,p=r4-4;ST(u32,4,p,5504633u,5504628u);r4=p;pc=t;goto out;}
L53fe79:steps+=11;
r1=LD(u32,4,(0u+r0),5504633u);
r2=LD(u32,4,(4u+r0),5504635u);
ST(u32,4,(0u+r5),r1,5504638u);
ST(u32,4,(4u+r5),r2,5504641u);
ST(u8,1,(8u+r5),1u,5504644u);
r0=r5;
{u32 x=LD(u32,4,r4,5504650u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5504651u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5504652u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5504656u);r4+=12;goto out;}
L53fe93:steps+=10;
r1=LD(u32,4,(16u+r4),5504659u);
{u32 x=LD(u32,4,r4,5504663u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,5504664u);
{u32 x=LD(u32,4,r4,5504667u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,5504668u);
ST(u8,1,(8u+r5),0u,5504671u);
r0=r5;
{u32 x=LD(u32,4,r4,5504677u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5504681u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f53feb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5504688u:goto L53feb0;
case 5504741u:goto L53fee5;
case 5504776u:goto L53ff08;
case 5504794u:goto L53ff1a;
case 5504817u:goto L53ff31;
case 5504832u:goto L53ff40;
case 5504840u:goto L53ff48;
case 5504845u:goto L53ff4d;
case 5504854u:goto L53ff56;
case 5504858u:goto L53ff5a;
case 5504869u:goto L53ff65;
case 5504878u:goto L53ff6e;
case 5504881u:goto L53ff71;
case 5504889u:goto L53ff79;
case 5504894u:goto L53ff7e;
case 5504898u:goto L53ff82;
case 5504902u:goto L53ff86;
case 5504905u:goto L53ff89;
case 5504912u:goto L53ff90;
case 5504918u:goto L53ff96;
case 5504922u:goto L53ff9a;
case 5504932u:goto L53ffa4;
case 5504942u:goto L53ffae;
case 5504944u:goto L53ffb0;
case 5504956u:goto L53ffbc;
case 5504962u:goto L53ffc2;
case 5504969u:goto L53ffc9;
case 5504976u:goto L53ffd0;
case 5504981u:goto L53ffd5;
case 5504993u:goto L53ffe1;
case 5504997u:goto L53ffe5;
case 5505006u:goto L53ffee;
case 5505009u:goto L53fff1;
case 5505023u:goto L53ffff;
case 5505031u:goto L540007;
case 5505036u:goto L54000c;
case 5505043u:goto L540013;
case 5505047u:goto L540017;
case 5505050u:goto L54001a;
case 5505068u:goto L54002c;
case 5505083u:goto L54003b;
case 5505095u:goto L540047;
case 5505097u:goto L540049;
case 5505104u:goto L540050;
case 5505109u:goto L540055;
case 5505110u:goto L540056;
case 5505115u:goto L54005b;
case 5505119u:goto L54005f;
case 5505134u:goto L54006e;
case 5505137u:goto L540071;
case 5505143u:goto L540077;
case 5505150u:goto L54007e;
case 5505158u:goto L540086;
case 5505166u:goto L54008e;
case 5505181u:goto L54009d;
case 5505184u:goto L5400a0;
case 5505207u:goto L5400b7;
case 5505209u:goto L5400b9;
case 5505215u:goto L5400bf;
case 5505230u:goto L5400ce;
case 5505232u:goto L5400d0;
case 5505238u:goto L5400d6;
case 5505246u:goto L5400de;
case 5505253u:goto L5400e5;
case 5505257u:goto L5400e9;
case 5505274u:goto L5400fa;
case 5505276u:goto L5400fc;
case 5505283u:goto L540103;
case 5505299u:goto L540113;
case 5505301u:goto L540115;
case 5505323u:goto L54012b;
case 5505326u:goto L54012e;
case 5505336u:goto L540138;
case 5505346u:goto L540142;
case 5505352u:goto L540148;
default:goto out_flags;}
L53feb0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5504688u);r4=p;}
{u32 x=7091912u,p=r4-4;ST(u32,4,p,x,5504690u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5504695u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5504701u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5504705u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5504706u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5504707u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5504708u);r4=p;}
r0=LD(u32,4,(7721152u),5504709u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5504716u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5504721u);
r5=LD(u32,4,(104u+r4),5504727u);
r0=LD(u32,4,(116u+r4),5504731u);
{u32 x=LD(u8,1,(21u+r0),5504735u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ff31;
L53fee5:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,5504741u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,5504745u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5504754u);
ST(u32,4,(48u+r4),r6,5504762u);
ST(u8,1,(32u+r4),0u,5504766u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5504776u,5504771u);r4=p;pc=t;goto out;}
L53ff08:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5504780u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,5504785u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,5504794u,5504789u);r4=p;pc=t;goto out;}
L53ff1a:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,5504794u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5504803u);r4=p;}
ST(u32,4,(56u+r4),7231144u,5504804u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,5504817u,5504812u);r4=p;pc=t;goto out;}
L53ff31:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,5504823u);
{u32 t=4338384u,p=r4-4;ST(u32,4,p,5504832u,5504827u);r4=p;pc=t;goto out;}
L53ff40:steps+=3;
r0=LD(u32,4,(0u+r3),5504832u);
{u32 x=LD(u8,1,(21u+r0),5504834u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ff4d;
L53ff48:steps+=2;
r7=LD(u32,4,(8u+r3),5504840u);
goto L53ff65;
L53ff4d:steps+=3;
r2=LD(u32,4,(8u+r3),5504845u);
{u32 x=LD(u8,1,(21u+r2),5504848u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ff5a;
L53ff56:steps+=2;
r7=r0;
goto L53ff65;
L53ff5a:steps+=4;
r1=LD(u32,4,(116u+r4),5504858u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),5504864u);
if(!zf)goto L53ffd5;
L53ff65:steps+=3;
{u32 x=LD(u8,1,(21u+r7),5504869u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),5504873u);
if(!zf)goto L53ff71;
L53ff6e:steps+=1;
ST(u32,4,(4u+r7),r6,5504878u);
L53ff71:steps+=3;
r0=LD(u32,4,(4u+r5),5504881u);
{u32 x=LD(u32,4,(4u+r0),5504884u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53ff7e;
L53ff79:steps+=2;
ST(u32,4,(4u+r0),r7,5504889u);
goto L53ff89;
L53ff7e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5504894u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53ff86;
L53ff82:steps+=2;
ST(u32,4,(0u+r6),r7,5504898u);
goto L53ff89;
L53ff86:steps+=1;
ST(u32,4,(8u+r6),r7,5504902u);
L53ff89:steps+=3;
r2=LD(u32,4,(4u+r5),5504905u);
{u32 x=LD(u32,4,(0u+r2),5504908u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53ffb0;
L53ff90:steps+=2;
{u32 x=LD(u8,1,(21u+r7),5504912u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ff9a;
L53ff96:steps+=2;
r1=r6;
goto L53ffae;
L53ff9a:steps+=4;
r0=LD(u32,4,(0u+r7),5504922u);
{u32 x=LD(u8,1,(21u+r0),5504924u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L53ffae;
L53ffa4:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),5504934u);
{u32 x=LD(u8,1,(21u+r0),5504936u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5504932u;goto out_flags;}goto L53ffa4;}
L53ffae:steps+=1;
ST(u32,4,(0u+r2),r1,5504942u);
L53ffb0:steps+=4;
r3=LD(u32,4,(4u+r5),5504944u);
r0=LD(u32,4,(104u+r4),5504947u);
{u32 x=LD(u32,4,(8u+r3),5504951u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54002c;
L53ffbc:steps+=2;
{u32 x=LD(u8,1,(21u+r7),5504956u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ffc9;
L53ffc2:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,5504964u);
goto L54002c;
L53ffc9:steps+=2;
r0=r7;
{u32 t=4315968u,p=r4-4;ST(u32,4,p,5504976u,5504971u);r4=p;pc=t;goto out;}
L53ffd0:steps+=2;
ST(u32,4,(8u+r3),r0,5504976u);
goto L54002c;
L53ffd5:steps+=5;
ST(u32,4,(4u+r0),r1,5504981u);
r2=LD(u32,4,(0u+r3),5504984u);
ST(u32,4,(0u+r1),r2,5504986u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),5504988u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53ffe5;
L53ffe1:steps+=2;
r6=r1;
goto L53ffff;
L53ffe5:steps+=3;
{u32 x=LD(u8,1,(21u+r7),5504997u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),5505001u);
if(!zf)goto L53fff1;
L53ffee:steps+=1;
ST(u32,4,(4u+r7),r6,5505006u);
L53fff1:steps+=5;
ST(u32,4,(0u+r6),r7,5505009u);
r0=LD(u32,4,(8u+r3),5505011u);
ST(u32,4,(8u+r1),r0,5505014u);
r2=LD(u32,4,(8u+r3),5505017u);
ST(u32,4,(4u+r2),r1,5505020u);
L53ffff:steps+=3;
r0=LD(u32,4,(4u+r5),5505023u);
{u32 x=LD(u32,4,(4u+r0),5505026u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54000c;
L540007:steps+=2;
ST(u32,4,(4u+r0),r1,5505031u);
goto L54001a;
L54000c:steps+=3;
r0=LD(u32,4,(4u+r3),5505036u);
{u32 x=LD(u32,4,(0u+r0),5505039u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L540017;
L540013:steps+=2;
ST(u32,4,(0u+r0),r1,5505043u);
goto L54001a;
L540017:steps+=1;
ST(u32,4,(8u+r0),r1,5505047u);
L54001a:steps+=6;
r0=LD(u32,4,(4u+r3),5505050u);
ST(u32,4,(4u+r1),r0,5505053u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r3),5505056u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(20u+r1),5505059u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),5505062u);
ST(u8,1,(20u+r3),((r0>>0)&255u),5505065u);
L54002c:steps+=4;
r0=LD(u32,4,(104u+r4),5505068u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(20u+r0),5505074u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54012e;
L54003b:steps+=3;
r1=LD(u32,4,(4u+r5),5505083u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),5505086u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54012b;
L540047:steps+=2;
{u32 x=LD(u8,1,(20u+r7),5505095u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54012b;
goto L540050;
L540049:steps+=4;
{u32 x=((r0>>0)&255u),y=(15u)&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u8,1,(0u+r0),5505101u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5505101u);}
{u32 x=LD(u8,1,(1979267854u+r3),5505103u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1979267854u+r3),z,5505103u);}
goto L540055;
L540050:steps+=3;
r1=LD(u32,4,(0u+r6),5505104u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5400b9;
goto L540056;
L540055:steps+=1;
X->fpc=5505109u;X->fault=2;goto fault;
L540056:steps+=3;
r1=LD(u32,4,(8u+r6),5505110u);
{u32 x=LD(u8,1,(20u+r1),5505113u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L540071;
goto L54005f;
L54005b:steps+=2;
{u32 x=((r0>>0)&255u),y=(0u)&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(!zf)goto L540071;
L54005f:steps+=5;
ST(u8,1,(20u+r1),((r3>>0)&255u),5505119u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5505122u);r4=p;}
r1=r6;
ST(u8,1,(20u+r6),0u,5505125u);
{u32 t=5513360u,p=r4-4;ST(u32,4,p,5505134u,5505129u);r4=p;pc=t;goto out;}
L54006e:steps+=1;
r1=LD(u32,4,(8u+r6),5505134u);
L540071:steps+=2;
{u32 x=LD(u8,1,(21u+r1),5505137u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5400e9;
L540077:steps+=3;
r2=LD(u32,4,(0u+r1),5505143u);
{u32 x=LD(u8,1,(20u+r2),5505145u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L540086;
L54007e:steps+=3;
r0=LD(u32,4,(8u+r1),5505150u);
{u32 x=LD(u8,1,(20u+r0),5505153u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5400e5;
L540086:steps+=3;
r2=LD(u32,4,(8u+r1),5505158u);
{u32 x=LD(u8,1,(20u+r2),5505161u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5400a0;
L54008e:steps+=5;
r0=LD(u32,4,(0u+r1),5505166u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5505168u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5505171u);r4=p;}
ST(u8,1,(20u+r1),0u,5505172u);
{u32 t=4875168u,p=r4-4;ST(u32,4,p,5505181u,5505176u);r4=p;pc=t;goto out;}
L54009d:steps+=1;
r1=LD(u32,4,(8u+r6),5505181u);
L5400a0:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r6),5505184u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),5505187u);
ST(u8,1,(20u+r6),((r3>>0)&255u),5505190u);
r0=LD(u32,4,(8u+r1),5505193u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5505196u);r4=p;}
r1=r6;
ST(u8,1,(20u+r0),((r3>>0)&255u),5505199u);
{u32 t=5513360u,p=r4-4;ST(u32,4,p,5505207u,5505202u);r4=p;pc=t;goto out;}
L5400b7:steps+=1;
goto L54012b;
L5400b9:steps+=2;
{u32 x=LD(u8,1,(20u+r1),5505209u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5400d0;
L5400bf:steps+=5;
ST(u8,1,(20u+r1),((r3>>0)&255u),5505215u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5505218u);r4=p;}
r1=r6;
ST(u8,1,(20u+r6),0u,5505221u);
{u32 t=4875168u,p=r4-4;ST(u32,4,p,5505230u,5505225u);r4=p;pc=t;goto out;}
L5400ce:steps+=1;
r1=LD(u32,4,(0u+r6),5505230u);
L5400d0:steps+=2;
{u32 x=LD(u8,1,(21u+r1),5505232u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5400e9;
L5400d6:steps+=3;
r2=LD(u32,4,(8u+r1),5505238u);
{u32 x=LD(u8,1,(20u+r2),5505241u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5400fc;
L5400de:steps+=3;
r0=LD(u32,4,(0u+r1),5505246u);
{u32 x=LD(u8,1,(20u+r0),5505248u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5400fc;
L5400e5:steps+=1;
ST(u8,1,(20u+r1),0u,5505253u);
L5400e9:steps+=5;
r1=LD(u32,4,(4u+r5),5505257u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),5505262u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),5505265u);
if(!zf){if(steps>=X->end){pc=5505095u;goto out_flags;}goto L540047;}
L5400fa:steps+=1;
goto L54012b;
L5400fc:steps+=3;
r2=LD(u32,4,(0u+r1),5505276u);
{u32 x=LD(u8,1,(20u+r2),5505278u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L540115;
L540103:steps+=5;
r0=LD(u32,4,(8u+r1),5505283u);
ST(u8,1,(20u+r0),((r3>>0)&255u),5505286u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5505289u);r4=p;}
ST(u8,1,(20u+r1),0u,5505290u);
{u32 t=5513360u,p=r4-4;ST(u32,4,p,5505299u,5505294u);r4=p;pc=t;goto out;}
L540113:steps+=1;
r1=LD(u32,4,(0u+r6),5505299u);
L540115:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r6),5505301u)))<<0)&255u);
ST(u8,1,(20u+r1),((r2>>0)&255u),5505304u);
ST(u8,1,(20u+r6),((r3>>0)&255u),5505307u);
r0=LD(u32,4,(0u+r1),5505310u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5505312u);r4=p;}
r1=r6;
ST(u8,1,(20u+r0),((r3>>0)&255u),5505315u);
{u32 t=4875168u,p=r4-4;ST(u32,4,p,5505323u,5505318u);r4=p;pc=t;goto out;}
L54012b:steps+=1;
ST(u8,1,(20u+r7),((r3>>0)&255u),5505323u);
L54012e:steps+=3;
r1=LD(u32,4,(104u+r4),5505326u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5505330u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5505336u,5505331u);r4=p;pc=t;goto out;}
L540138:steps+=4;
r0=LD(u32,4,(8u+r5),5505336u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L540148;
L540142:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,5505349u);
L540148:steps+=14;
r0=LD(u32,4,(108u+r4),5505352u);
r2=LD(u32,4,(112u+r4),5505356u);
r1=LD(u32,4,(116u+r4),5505360u);
ST(u32,4,(0u+r0),r2,5505364u);
ST(u32,4,(4u+r0),r1,5505366u);
r1=LD(u32,4,(88u+r4),5505369u);
ST(u32,4,(0u+X->fs),r1,5505373u);
{u32 x=LD(u32,4,r4,5505380u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5505381u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5505382u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5505383u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5505384u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5505388u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f540170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5505392u:goto L540170;
case 5505410u:goto L540182;
case 5505419u:goto L54018b;
case 5505428u:goto L540194;
case 5505444u:goto L5401a4;
case 5505450u:goto L5401aa;
case 5505453u:goto L5401ad;
case 5505472u:goto L5401c0;
case 5505481u:goto L5401c9;
case 5505490u:goto L5401d2;
case 5505507u:goto L5401e3;
case 5505516u:goto L5401ec;
case 5505519u:goto L5401ef;
default:goto out_flags;}
L540170:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5505392u);r4=p;}
r6=r1;
r0=LD(u32,4,(8u+r6),5505395u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5505398u);r4=p;}
ST(u32,4,(0u+r6),7231696u,5505399u);
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5505410u,5505405u);r4=p;pc=t;goto out;}
L540182:steps+=3;
r1=LD(u32,4,(16u+r6),5505410u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5505413u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5505419u,5505414u);r4=p;pc=t;goto out;}
L54018b:steps+=3;
r2=LD(u32,4,(20u+r6),5505419u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5505422u);r4=p;}
{u32 t=6907928u,p=r4-4;ST(u32,4,p,5505428u,5505423u);r4=p;pc=t;goto out;}
L540194:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(8u+r4),5505431u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),7231196u,5505436u);
if(zf)goto L5401ad;
L5401a4:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5505444u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5505450u,5505445u);r4=p;pc=t;goto out;}
L5401aa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5401ad:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5505455u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5505456u);r4+=8;goto out;}
L5401c0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5505472u);r4=p;}
r6=(28u+r7);
{u32 t=5339776u,p=r4-4;ST(u32,4,p,5505481u,5505476u);r4=p;pc=t;goto out;}
L5401c9:steps+=3;
r0=LD(u32,4,(4u+r6),5505481u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5505484u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5505490u,5505485u);r4=p;pc=t;goto out;}
L5401d2:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r6),0u,5505493u);
{u32 x=LD(u32,4,(24u+r7),5505500u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5505504u);r4+=4;r6=x;}
if(cf)goto L5401ef;
L5401e3:steps+=3;
r1=LD(u32,4,(4u+r7),5505507u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5505510u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5505516u,5505511u);r4=p;pc=t;goto out;}
L5401ec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5401ef:steps+=4;
ST(u32,4,(24u+r7),15u,5505519u);
ST(u32,4,(20u+r7),0u,5505526u);
ST(u8,1,(4u+r7),0u,5505533u);
{pc=LD(u32,4,r4,5505537u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f540210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5505552u:goto L540210;
case 5505560u:goto L540218;
case 5505567u:goto L54021f;
case 5505573u:goto L540225;
case 5505576u:goto L540228;
default:goto out_flags;}
L540210:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5505552u);r4=p;}
r6=r1;
{u32 t=5678112u,p=r4-4;ST(u32,4,p,5505560u,5505555u);r4=p;pc=t;goto out;}
L540218:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5505560u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L540228;
L54021f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5505567u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5505573u,5505568u);r4=p;pc=t;goto out;}
L540225:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L540228:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5505578u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5505579u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f540230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5505584u:goto L540230;
case 5505604u:goto L540244;
case 5505609u:goto L540249;
case 5505611u:goto L54024b;
case 5505619u:goto L540253;
case 5505624u:goto L540258;
case 5505629u:goto L54025d;
case 5505631u:goto L54025f;
case 5505640u:goto L540268;
case 5505645u:goto L54026d;
case 5505648u:goto L540270;
case 5505661u:goto L54027d;
case 5505669u:goto L540285;
case 5505674u:goto L54028a;
case 5505679u:goto L54028f;
case 5505693u:goto L54029d;
case 5505698u:goto L5402a2;
case 5505706u:goto L5402aa;
case 5505718u:goto L5402b6;
case 5505723u:goto L5402bb;
case 5505730u:goto L5402c2;
case 5505742u:goto L5402ce;
case 5505744u:goto L5402d0;
case 5505750u:goto L5402d6;
case 5505758u:goto L5402de;
case 5505767u:goto L5402e7;
case 5505771u:goto L5402eb;
case 5505779u:goto L5402f3;
case 5505782u:goto L5402f6;
case 5505796u:goto L540304;
case 5505800u:goto L540308;
case 5505805u:goto L54030d;
case 5505810u:goto L540312;
case 5505812u:goto L540314;
case 5505844u:goto L540334;
case 5505855u:goto L54033f;
case 5505860u:goto L540344;
case 5505862u:goto L540346;
case 5505883u:goto L54035b;
case 5505895u:goto L540367;
case 5505898u:goto L54036a;
case 5505902u:goto L54036e;
default:goto out_flags;}
L540230:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5505584u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5505585u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5505586u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5505587u);r4=p;}
r6=r1;
r1=LD(u32,4,(24u+r6),5505590u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5505596u);r4=p;}
r7=r0;
r5=(4u+r6);
if(cf)goto L540249;
L540244:steps+=2;
r2=LD(u32,4,(0u+r5),5505604u);
goto L54024b;
L540249:steps+=1;
r2=r5;
L54024b:steps+=3;
r0=LD(u32,4,(24u+r4),5505611u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L540285;
L540253:steps+=2;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54025d;
L540258:steps+=2;
r2=LD(u32,4,(0u+r5),5505624u);
goto L54025f;
L54025d:steps+=1;
r2=r5;
L54025f:steps+=4;
r3=LD(u32,4,(20u+r6),5505631u);
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L540285;
L540268:steps+=2;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L540270;
L54026d:steps+=1;
r5=LD(u32,4,(0u+r5),5505645u);
L540270:steps+=5;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5505650u);r4=p;}
r0=LD(u32,4,(32u+r4),5505651u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5505655u);r4=p;}
{u32 t=5513504u,p=r4-4;ST(u32,4,p,5505661u,5505656u);r4=p;pc=t;goto out;}
L54027d:steps+=6;
{u32 x=LD(u32,4,r4,5505661u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5505662u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5505663u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5505664u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5505665u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5505666u);r4+=12;goto out;}
L540285:steps+=2;
{u32 x=LD(u32,4,(20u+r6),5505669u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L54028f;
L54028a:steps+=1;
{u32 t=6826613u,p=r4-4;ST(u32,4,p,5505679u,5505674u);r4=p;pc=t;goto out;}
L54028f:steps+=5;
r3=LD(u32,4,(28u+r4),5505679u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r6),5505686u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5402a2;
L54029d:steps+=1;
{u32 t=6826550u,p=r4-4;ST(u32,4,p,5505698u,5505693u);r4=p;pc=t;goto out;}
L5402a2:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L54036e;
L5402aa:steps+=4;
r3=LD(u32,4,(20u+r6),5505706u);
{u32 x=r3,y=(LD(u32,4,(28u+r4),5505709u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5402bb;
L5402b6:steps+=1;
{u32 t=6826550u,p=r4-4;ST(u32,4,p,5505723u,5505718u);r4=p;pc=t;goto out;}
L5402bb:steps+=3;
r0=LD(u32,4,(24u+r6),5505723u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5402e7;
L5402c2:steps+=5;
r1=LD(u32,4,(20u+r6),5505730u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5505733u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5505734u);r4=p;}
r1=r6;
{u32 t=4201776u,p=r4-4;ST(u32,4,p,5505742u,5505737u);r4=p;pc=t;goto out;}
L5402ce:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L5402d0:steps+=1;
if((cf|zf))goto L54036e;
L5402d6:steps+=3;
r0=LD(u32,4,(24u+r6),5505750u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L540304;
L5402de:steps+=3;
r2=LD(u32,4,(0u+r5),5505758u);
ST(u32,4,(16u+r4),r2,5505761u);
goto L540308;
L5402e7:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5505744u;goto out_flags;}goto L5402d0;}
L5402eb:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r3,5505774u);
if(cf)goto L5402f6;
L5402f3:steps+=1;
r5=LD(u32,4,(0u+r5),5505779u);
L5402f6:steps+=8;
{u32 x=LD(u32,4,r4,5505782u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5505785u);r4+=4;r6=x;}
ST(u8,1,(0u+r5),0u,5505786u);
{u32 x=LD(u32,4,r4,5505790u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5505791u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5505792u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5505793u);r4+=12;goto out;}
L540304:steps+=1;
ST(u32,4,(16u+r4),r5,5505796u);
L540308:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L540312;
L54030d:steps+=2;
r1=LD(u32,4,(0u+r5),5505805u);
goto L540314;
L540312:steps+=1;
r1=r5;
L540314:steps+=14;
r2=LD(u32,4,(20u+r6),5505812u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5505817u);r4=p;}
r2=LD(u32,4,(20u+r4),5505818u);
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5505824u);r4=p;}
r2=LD(u32,4,(36u+r4),5505825u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5505835u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5505838u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,5505844u,5505839u);r4=p;pc=t;goto out;}
L540334:steps+=4;
r0=LD(u32,4,(24u+r6),5505844u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L540344;
L54033f:steps+=2;
r1=LD(u32,4,(0u+r5),5505855u);
goto L540346;
L540344:steps+=1;
r1=r5;
L540346:steps+=9;
r2=LD(u32,4,(28u+r4),5505862u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5505866u);r4=p;}
r2=LD(u32,4,(28u+r4),5505867u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5505871u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5505874u);r4=p;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5505877u);r4=p;}
{u32 t=6896660u,p=r4-4;ST(u32,4,p,5505883u,5505878u);r4=p;pc=t;goto out;}
L54035b:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r6),5505886u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r3,5505890u);
if(cf)goto L54036a;
L540367:steps+=1;
r5=LD(u32,4,(0u+r5),5505895u);
L54036a:steps+=1;
ST(u8,1,(0u+r3+(r5<<0)),0u,5505898u);
L54036e:steps+=7;
{u32 x=LD(u32,4,r4,5505902u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5505905u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5505906u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5505907u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5505908u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5505909u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f540380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5505920u:goto L540380;
case 5505931u:goto L54038b;
case 5505948u:goto L54039c;
case 5505962u:goto L5403aa;
default:goto out_flags;}
L540380:steps+=4;
r2=LD(u32,4,(20u+r1),5505920u);
r0=LD(u32,4,(4u+r4),5505923u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L54039c;
L54038b:steps+=3;
ST(u32,4,(8u+r4),4294967295u,5505931u);
ST(u32,4,(4u+r4),r0,5505939u);
{pc=4200832u;goto out_flags;}
L54039c:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5505948u);r4=p;}
r6=LD(u32,4,(12u+r4),5505949u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5505953u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5505956u);r4=p;}
{u32 t=4304160u,p=r4-4;ST(u32,4,p,5505962u,5505957u);r4=p;pc=t;goto out;}
L5403aa:steps+=2;
{u32 x=LD(u32,4,r4,5505962u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5505963u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5403b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5505968u:goto L5403b0;
case 5505983u:goto L5403bf;
case 5505994u:goto L5403ca;
case 5505998u:goto L5403ce;
case 5506000u:goto L5403d0;
case 5506008u:goto L5403d8;
case 5506012u:goto L5403dc;
case 5506014u:goto L5403de;
case 5506018u:goto L5403e2;
case 5506034u:goto L5403f2;
case 5506041u:goto L5403f9;
case 5506048u:goto L540400;
case 5506058u:goto L54040a;
case 5506064u:goto L540410;
case 5506066u:goto L540412;
default:goto out_flags;}
L5403b0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5505968u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5505969u);r4=p;}
r5=LD(u32,4,(12u+r4),5505970u);
r2=LD(u32,4,(20u+r5),5505974u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5505979u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5505980u);r4=p;}
if((cf|zf))goto L540400;
L5403bf:steps+=4;
r1=LD(u32,4,(24u+r5),5505983u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(4u+r5);
if(cf)goto L5403ce;
L5403ca:steps+=2;
r0=LD(u32,4,(0u+r3),5505994u);
goto L5403d0;
L5403ce:steps+=1;
r0=r3;
L5403d0:steps+=3;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(0u+r2+(r0<<0));
if(cf)goto L5403dc;
L5403d8:steps+=2;
r6=LD(u32,4,(0u+r3),5506008u);
goto L5403de;
L5403dc:steps+=1;
r6=r3;
L5403de:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L540400;
L5403e2:steps+=6;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r6),5506018u));
r1=LD(u32,4,(24u+r4),5506021u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5506025u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5506027u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5506028u);r4=p;}
{u32 t=6898064u,p=r4-4;ST(u32,4,p,5506034u,5506029u);r4=p;pc=t;goto out;}
L5403f2:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54040a;
L5403f9:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5506018u;goto out_flags;}goto L5403e2;}
L540400:steps+=6;
{u32 x=LD(u32,4,r4,5506048u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5506049u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5506050u);r4+=4;r5=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5506054u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5506055u);r4+=12;goto out;}
L54040a:steps+=2;
{u32 x=LD(u32,4,(24u+r5),5506058u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L540412;
L540410:steps+=1;
r3=LD(u32,4,(0u+r3),5506064u);
L540412:steps+=7;
{u32 x=LD(u32,4,r4,5506066u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5506069u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5506070u);r4+=4;r5=x;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5506073u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5506074u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f540420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5506080u:goto L540420;
case 5506098u:goto L540432;
case 5506103u:goto L540437;
case 5506111u:goto L54043f;
case 5506125u:goto L54044d;
case 5506130u:goto L540452;
case 5506137u:goto L540459;
case 5506149u:goto L540465;
case 5506151u:goto L540467;
case 5506153u:goto L540469;
case 5506170u:goto L54047a;
case 5506179u:goto L540483;
case 5506196u:goto L540494;
case 5506200u:goto L540498;
case 5506208u:goto L5404a0;
case 5506222u:goto L5404ae;
case 5506238u:goto L5404be;
case 5506247u:goto L5404c7;
case 5506248u:goto L5404c8;
default:goto out_flags;}
L540420:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5506080u);r4=p;}
r3=LD(u32,4,(8u+r4),5506081u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5506085u);r4=p;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r1;
{u32 x=r0,y=(LD(u32,4,(20u+r6),5506091u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L540437;
L540432:steps+=1;
{u32 t=6826550u,p=r4-4;ST(u32,4,p,5506103u,5506098u);r4=p;pc=t;goto out;}
L540437:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5404c8;
L54043f:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5506111u);r4=p;}
r7=LD(u32,4,(20u+r6),5506112u);
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(2147483646u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L540452;
L54044d:steps+=1;
{u32 t=6826550u,p=r4-4;ST(u32,4,p,5506130u,5506125u);r4=p;pc=t;goto out;}
L540452:steps+=3;
r0=LD(u32,4,(24u+r6),5506130u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L540494;
L540459:steps+=5;
r1=LD(u32,4,(20u+r6),5506137u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5506140u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5506141u);r4=p;}
r1=r6;
{u32 t=5247904u,p=r4-4;ST(u32,4,p,5506149u,5506144u);r4=p;pc=t;goto out;}
L540465:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L540467:steps+=1;
if((cf|zf))goto L5404c7;
L540469:steps+=7;
r2=LD(u32,4,(20u+r4),5506153u);
r0=LD(u32,4,(20u+r6),5506157u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5506160u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5506161u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5506162u);r4=p;}
r1=r6;
{u32 t=5513872u,p=r4-4;ST(u32,4,p,5506170u,5506165u);r4=p;pc=t;goto out;}
L54047a:steps+=3;
{u32 x=LD(u32,4,(24u+r6),5506170u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,5506174u);
if(cf)goto L5404be;
L540483:steps+=7;
r0=LD(u32,4,(4u+r6),5506179u);
ST(u16,2,(0u+r0+(r7<<1)),0u,5506182u);
{u32 x=LD(u32,4,r4,5506188u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5506191u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5506192u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5506193u);r4+=12;goto out;}
L540494:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5506151u;goto out_flags;}goto L540467;}
L540498:steps+=3;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,5506203u);
if(cf)goto L5404ae;
L5404a0:steps+=7;
r0=LD(u32,4,(4u+r6),5506208u);
ST(u16,2,(0u+r0),((r7>>0)&65535u),5506211u);
{u32 x=LD(u32,4,r4,5506214u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5506217u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5506218u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5506219u);r4+=12;goto out;}
L5404ae:steps+=7;
r0=(4u+r6);
{u32 x=LD(u32,4,r4,5506225u);r4+=4;r7=x;}
ST(u16,2,(0u+r0),0u,5506226u);
r0=r6;
{u32 x=LD(u32,4,r4,5506233u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5506234u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5506235u);r4+=12;goto out;}
L5404be:steps+=2;
r0=(4u+r6);
ST(u16,2,(0u+r0+(r7<<1)),0u,5506241u);
L5404c7:steps+=1;
{u32 x=LD(u32,4,r4,5506247u);r4+=4;r7=x;}
L5404c8:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,5506250u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5506251u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5506252u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5404d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5506256u:goto L5404d0;
case 5506274u:goto L5404e2;
case 5506281u:goto L5404e9;
case 5506295u:goto L5404f7;
case 5506307u:goto L540503;
case 5506314u:goto L54050a;
case 5506320u:goto L540510;
case 5506328u:goto L540518;
case 5506336u:goto L540520;
case 5506341u:goto L540525;
case 5506349u:goto L54052d;
case 5506362u:goto L54053a;
case 5506366u:goto L54053e;
case 5506375u:goto L540547;
case 5506383u:goto L54054f;
case 5506394u:goto L54055a;
case 5506405u:goto L540565;
case 5506407u:goto L540567;
case 5506421u:goto L540575;
case 5506437u:goto L540585;
default:goto out_flags;}
L5404d0:steps+=9;
r0=LD(u32,4,(20u+r1),5506256u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5506264u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5506265u);r4=p;}
r5=LD(u32,4,(24u+r4),5506266u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5506270u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5506271u);r4=p;}
if(!cf)goto L54052d;
L5404e2:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54052d;
L5404e9:steps+=5;
r3=r0;
r0=LD(u32,4,(24u+r1),5506283u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5506289u);
if(cf)goto L540503;
L5404f7:steps+=4;
r0=LD(u32,4,(4u+r1),5506295u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,5506301u);
goto L54050a;
L540503:steps+=2;
r0=(4u+r1);
ST(u32,4,(16u+r4),r0,5506310u);
L54050a:steps+=2;
r7=(0u+r0+(r2<<1));
r1=(0u+r1);
L540510:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r3;
r0=r7;
if((cf|zf))goto L54052d;
L540518:steps+=2;
r2=LD(u16,2,(0u+r5),5506328u);
r4=(0u+r4);
L540520:steps+=2;
{u32 x=LD(u16,2,(0u+r0),5506336u),y=(((r2>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54053a;
L540525:steps+=3;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=5506336u;goto out_flags;}goto L540520;}
L54052d:steps+=7;
{u32 x=LD(u32,4,r4,5506349u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5506350u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5506351u);r4+=4;r5=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5506355u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5506359u);r4+=8;goto out;}
L54053a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5506349u;goto out_flags;}goto L54052d;}
L54053e:steps+=3;
r6=1u;
r2=r5;
r1=r0;
L540547:steps+=3;
r5=(r5&4294901760u)|((((u32)(LD(u16,2,(0u+r1),5506375u)))<<0)&65535u);
{u32 x=((r5>>0)&65535u),y=(LD(u16,2,(0u+r2),5506378u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L540575;
L54054f:steps+=4;
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=5506375u;goto out_flags;}goto L540547;}
L54055a:steps+=3;
{u32 x=LD(u32,4,(20u+r4),5506394u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(16u+r4),5506399u);
if(cf)goto L540567;
L540565:steps+=1;
r1=LD(u32,4,(0u+r1),5506405u);
L540567:steps+=8;
{u32 x=LD(u32,4,r4,5506407u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5506408u);r4+=4;r6=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5506411u);r4+=4;r5=x;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,5506414u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5506418u);r4+=8;goto out;}
L540575:steps+=6;
r1=(r1&4294901760u)|((((u32)(((r5>>0)&65535u)))<<0)&65535u);
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(0u+r2),5506424u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf){if(steps>=X->end){pc=5506394u;goto out_flags;}goto L54055a;}
L540585:steps+=9;
r5=LD(u32,4,(32u+r4),5506437u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(2u+r0);
{if(steps>=X->end){pc=5506320u;goto out_flags;}goto L540510;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
