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
u32 a2_f668dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6720976u:goto L668dd0;
case 6720984u:goto L668dd8;
case 6720988u:goto L668ddc;
case 6721007u:goto L668def;
case 6721009u:goto L668df1;
case 6721022u:goto L668dfe;
case 6721025u:goto L668e01;
case 6721052u:goto L668e1c;
case 6721056u:goto L668e20;
case 6721084u:goto L668e3c;
case 6721086u:goto L668e3e;
case 6721108u:goto L668e54;
case 6721111u:goto L668e57;
case 6721120u:goto L668e60;
case 6721136u:goto L668e70;
case 6721151u:goto L668e7f;
case 6721168u:goto L668e90;
case 6721187u:goto L668ea3;
case 6721195u:goto L668eab;
case 6721205u:goto L668eb5;
case 6721214u:goto L668ebe;
case 6721233u:goto L668ed1;
case 6721238u:goto L668ed6;
case 6721246u:goto L668ede;
case 6721271u:goto L668ef7;
case 6721273u:goto L668ef9;
case 6721291u:goto L668f0b;
case 6721294u:goto L668f0e;
case 6721299u:goto L668f13;
case 6721317u:goto L668f25;
case 6721339u:goto L668f3b;
case 6721343u:goto L668f3f;
case 6721351u:goto L668f47;
case 6721358u:goto L668f4e;
case 6721371u:goto L668f5b;
case 6721381u:goto L668f65;
case 6721386u:goto L668f6a;
case 6721391u:goto L668f6f;
case 6721393u:goto L668f71;
case 6721401u:goto L668f79;
case 6721409u:goto L668f81;
case 6721420u:goto L668f8c;
case 6721428u:goto L668f94;
case 6721435u:goto L668f9b;
case 6721455u:goto L668faf;
case 6721466u:goto L668fba;
case 6721471u:goto L668fbf;
case 6721478u:goto L668fc6;
case 6721483u:goto L668fcb;
case 6721490u:goto L668fd2;
case 6721495u:goto L668fd7;
case 6721502u:goto L668fde;
case 6721532u:goto L668ffc;
default:goto out_flags;}
L668dd0:steps+=2;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6808288u,p=r4-4;ST(u32,4,p,6720984u,6720979u);r4=p;pc=t;goto out;}
L668dd8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L668df1;
L668ddc:steps+=7;
r0=LD(u32,4,(7894284u),6720988u);
r1=LD(u32,4,(0u+r0),6720993u);
r2=LD(u32,4,(0u+r1),6720995u);
r0=LD(u32,4,(36u+r4),6720997u);
r2=LD(u32,4,(16u+r2),6721001u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6721004u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6721007u,6721005u);r4=p;pc=t;goto out;}
L668def:steps+=1;
goto L668e01;
L668df1:steps+=4;
r0=LD(u32,4,(36u+r4),6721009u);
r1=LD(u32,4,(8u+r0),6721013u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6721016u);r4=p;}
{u32 t=6906322u,p=r4-4;ST(u32,4,p,6721022u,6721017u);r4=p;pc=t;goto out;}
L668dfe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L668e01:steps+=8;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6721032u);r4=p;}
r6=LD(u32,4,(48u+r4),6721033u);
ST(u32,4,(0u+r6),1u,6721037u);
ST(u32,4,(8u+r4),r2,6721043u);
{u32 t=6808288u,p=r4-4;ST(u32,4,p,6721052u,6721047u);r4=p;pc=t;goto out;}
L668e1c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L668e3e;
L668e20:steps+=11;
r0=LD(u32,4,(7894284u),6721056u);
r1=LD(u32,4,(0u+r0),6721061u);
r0=LD(u32,4,(40u+r4),6721063u);
r2=LD(u32,4,(0u+r1),6721067u);
r2=LD(u32,4,(20u+r2),6721069u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6721072u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6721073u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6721075u);r4=p;}
r0=(18u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6721081u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6721084u,6721082u);r4=p;pc=t;goto out;}
L668e3c:steps+=1;
goto L668e57;
L668e3e:steps+=8;
r0=LD(u32,4,(40u+r4),6721086u);
r1=LD(u32,4,(8u+r0),6721090u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6721093u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6721094u);r4=p;}
r2=(14u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6721100u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6721102u);r4=p;}
{u32 t=6904951u,p=r4-4;ST(u32,4,p,6721108u,6721103u);r4=p;pc=t;goto out;}
L668e54:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L668e57:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L668ffc;
L668e60:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6721120u);r4=p;}
r3=LD(u8,1,(10u+r4),6721121u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6721128u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6721129u);r4=p;}
if(!sf)goto L668f71;
L668e70:steps+=4;
r0=r3;
{u32 x=r0,y=(192u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&255u),y=(192u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L668f5b;
L668e7f:steps+=5;
r1=r3;
ST(u32,4,(24u+r4),r1,6721153u);
r7=(28u+r4);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L668e90;
L668e90:steps+=6;
r0=LD(u16,2,(7244668u+(r6<<1)),6721168u);
r2=(0u+r0+(r0<<0));
{u32 x=r2,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L668eb5;
L668ea3:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6721168u;goto out_flags;}goto L668e90;}
L668eab:steps+=7;
{u32 x=LD(u32,4,r4,6721195u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6721196u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6721197u);r4+=4;r3=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6721200u);r4+=4;r6=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6721204u);r4+=4;goto out;}
L668eb5:steps+=2;
{u32 x=r6,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L668f5b;
L668ebe:steps+=6;
r0=LD(u16,2,(7244668u+(r6<<1)),6721214u);
r0=~(r0);
{u32 x=r3,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(1u+r6);
if(((sf^of)|zf))goto L668f3f;
L668ed1:steps+=1;
{u32 t=6808288u,p=r4-4;ST(u32,4,p,6721238u,6721233u);r4=p;pc=t;goto out;}
L668ed6:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(52u+r4),6721240u);
if(zf)goto L668ef9;
L668ede:steps+=10;
r1=LD(u32,4,(7894284u),6721246u);
r1=LD(u32,4,(0u+r1),6721252u);
r2=LD(u32,4,(0u+r1),6721254u);
r2=LD(u32,4,(20u+r2),6721256u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6721259u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6721260u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6721262u);r4=p;}
r0=(31u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6721268u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6721271u,6721269u);r4=p;pc=t;goto out;}
L668ef7:steps+=1;
goto L668f0e;
L668ef9:steps+=7;
r1=LD(u32,4,(8u+r0),6721273u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6721276u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6721277u);r4=p;}
r2=(27u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6721283u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6721285u);r4=p;}
{u32 t=6904951u,p=r4-4;ST(u32,4,p,6721291u,6721286u);r4=p;pc=t;goto out;}
L668f0b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L668f0e:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L668f5b;
L668f13:steps+=5;
r0=LD(u8,1,(19u+r4),6721299u);
r1=r0;
{u32 x=r1,y=(192u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r1>>0)&255u),y=(128u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L668f5b;
L668f25:steps+=9;
ST(u32,4,(0u+r7),r0,6721317u);
{u32 k=(6u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(!((sf^of)|zf)){if(steps>=X->end){pc=6721233u;goto out_flags;}goto L668ed1;}
L668f3b:steps+=1;
r1=LD(u32,4,(24u+r4),6721339u);
L668f3f:steps+=3;
r0=(4294967294u+r5);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L668f71;
L668f47:steps+=1;
{pc=LD(u32,4,(6721548u+(r0<<2)),6721351u);if(steps>=X->end)goto out_flags;goto dispatch;}
L668f4e:steps+=6;
{u32 x=((r1>>0)&255u),y=(62u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 y=((r1>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L668f71;
L668f5b:steps+=7;
{u32 x=LD(u32,4,r4,6721371u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6721372u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6721373u);r4+=4;r3=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6721376u);r4+=4;r6=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6721380u);r4+=4;goto out;}
L668f65:steps+=2;
{u32 x=((r1>>0)&255u),y=(31u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L668f71;
L668f6a:steps+=1;
{u32 x=LD(u8,1,(28u+r4),6721386u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
L668f6f:steps+=1;
if(zf){if(steps>=X->end){pc=6721371u;goto out_flags;}goto L668f5b;}
L668f71:steps+=2;
{u32 x=r3,y=(55296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L668f81;
L668f79:steps+=2;
{u32 x=r3,y=(57343u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6721371u;goto out_flags;}goto L668f5b;}
L668f81:steps+=3;
r2=(4294901762u+r3);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=6721371u;goto out_flags;}goto L668f5b;}
L668f8c:steps+=2;
{u32 x=r3,y=(65279u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L668fde;
L668f94:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6721428u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L668fde;
L668f9b:steps+=7;
r0=LD(u32,4,(60u+r4),6721435u);
r1=LD(u32,4,(56u+r4),6721439u);
r2=LD(u32,4,(52u+r4),6721443u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6721447u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6721448u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6721449u);r4=p;}
{u32 t=6720976u,p=r4-4;ST(u32,4,p,6721455u,6721450u);r4=p;pc=t;goto out;}
L668faf:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6721458u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6721459u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6721460u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6721461u);r4+=4;r6=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6721465u);r4+=4;goto out;}
L668fba:steps+=2;
{u32 x=((r1>>0)&255u),y=(15u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6721393u;goto out_flags;}goto L668f71;}
L668fbf:steps+=2;
{u32 x=LD(u8,1,(28u+r4),6721471u),y=(48u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{if(steps>=X->end){pc=6721391u;goto out_flags;}goto L668f6f;}
L668fc6:steps+=2;
{u32 x=((r1>>0)&255u),y=(7u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6721393u;goto out_flags;}goto L668f71;}
L668fcb:steps+=2;
{u32 x=LD(u8,1,(28u+r4),6721483u),y=(56u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{if(steps>=X->end){pc=6721391u;goto out_flags;}goto L668f6f;}
L668fd2:steps+=2;
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6721393u;goto out_flags;}goto L668f71;}
L668fd7:steps+=2;
{u32 x=LD(u8,1,(28u+r4),6721495u),y=(60u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{if(steps>=X->end){pc=6721391u;goto out_flags;}goto L668f6f;}
L668fde:steps+=11;
r0=LD(u32,4,(56u+r4),6721502u);
r1=LD(u32,4,(60u+r4),6721506u);
{u32 x=LD(u32,4,r4,6721510u);r4+=4;r7=x;}
ST(u16,2,(0u+r0),((r3>>0)&65535u),6721511u);
{u32 x=LD(u32,4,r4,6721514u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6721515u);r4+=4;r3=x;}
ST(u32,4,(0u+r1),0u,6721516u);
r0=1u;
{u32 x=LD(u32,4,r4,6721527u);r4+=4;r6=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6721531u);r4+=4;goto out;}
L668ffc:steps+=5;
ST(u32,4,(0u+r6),0u,6721532u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6721540u);r4+=4;r6=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6721544u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f669020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6721568u:goto L669020;
case 6721654u:goto L669076;
case 6721664u:goto L669080;
case 6721675u:goto L66908b;
case 6721682u:goto L669092;
case 6721704u:goto L6690a8;
case 6721734u:goto L6690c6;
case 6721745u:goto L6690d1;
case 6721753u:goto L6690d9;
case 6721755u:goto L6690db;
case 6721761u:goto L6690e1;
case 6721781u:goto L6690f5;
case 6721788u:goto L6690fc;
case 6721805u:goto L66910d;
case 6721820u:goto L66911c;
case 6721822u:goto L66911e;
case 6721833u:goto L669129;
case 6721837u:goto L66912d;
case 6721853u:goto L66913d;
case 6721861u:goto L669145;
case 6721871u:goto L66914f;
case 6721882u:goto L66915a;
case 6721889u:goto L669161;
case 6721911u:goto L669177;
case 6721938u:goto L669192;
case 6721953u:goto L6691a1;
case 6721960u:goto L6691a8;
case 6721965u:goto L6691ad;
case 6721985u:goto L6691c1;
case 6722003u:goto L6691d3;
case 6722007u:goto L6691d7;
case 6722025u:goto L6691e9;
case 6722035u:goto L6691f3;
case 6722050u:goto L669202;
case 6722062u:goto L66920e;
case 6722067u:goto L669213;
case 6722075u:goto L66921b;
case 6722080u:goto L669220;
case 6722084u:goto L669224;
case 6722092u:goto L66922c;
case 6722094u:goto L66922e;
case 6722098u:goto L669232;
case 6722102u:goto L669236;
case 6722107u:goto L66923b;
case 6722125u:goto L66924d;
default:goto out_flags;}
L669020:steps+=21;
{u32 x=r4,y=(560u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6721574u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(556u+r4),r0,6721581u);
r0=LD(u32,4,(564u+r4),6721588u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6721595u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6721596u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6721597u);r4=p;}
r6=r1;
ST(u32,4,(32u+r4),r0,6721600u);
r3=r2;
r0=(48u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6721610u);r4=p;}
ST(u32,4,(32u+r4),r6,6721611u);
ST(u32,4,(28u+r4),r3,6721615u);
ST(u32,4,(16u+r4),4294967295u,6721619u);
ST(u32,4,(48u+r4),r6,6721627u);
ST(u32,4,(40u+r4),r0,6721631u);
ST(u32,4,(44u+r4),0u,6721635u);
r7=512u;
ST(u32,4,(0u+r3),1u,6721648u);
L669076:steps+=4;
r5=r0;
r1=(52u+r4);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(zf)goto L6690d1;
L669080:steps+=4;
r0=LD(u32,4,(16u+r6),6721664u);
r2=LD(u32,4,(60u+r0),6721667u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6721670u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L669092;
L66908b:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6721682u,6721677u);r4=p;pc=t;goto out;}
L669092:steps+=7;
r3=LD(u32,4,(8u+r6),6721682u);
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6721689u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6721690u);r4=p;}
r0=r5;
ST(u32,4,(0u+r3),5u,6721693u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6721704u,6721699u);r4=p;pc=t;goto out;}
L6690a8:steps+=8;
ST(u32,4,(8u+r3),r0,6721704u);
{u32 x=LD(u32,4,(8u+r6),6721707u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6721707u);}
{u32 x=LD(u32,4,(52u+r4),6721711u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6721711u);}
r2=(48u+r4);
r1=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6721724u);r4=p;}
ST(u32,4,(52u+r4),r1,6721725u);
{u32 t=6661760u,p=r4-4;ST(u32,4,p,6721734u,6721729u);r4=p;pc=t;goto out;}
L6690c6:steps+=3;
r6=LD(u32,4,(60u+r4),6721734u);
r3=LD(u32,4,(40u+r4),6721738u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6690d1:steps+=3;
r0=LD(u32,4,(16u+r4),6721745u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6690db;
L6690d9:steps+=1;
r7=r0;
L6690db:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L66912d;
L6690e1:steps+=7;
r2=LD(u32,4,(36u+r4),6721761u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6721769u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6721774u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6721775u);r4=p;}
{u32 t=6720976u,p=r4-4;ST(u32,4,p,6721781u,6721776u);r4=p;pc=t;goto out;}
L6690f5:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66911e;
L6690fc:steps+=7;
r0=LD(u32,4,(24u+r4),6721788u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r3),r1,6721801u);
if(!zf)goto L669129;
L66910d:steps+=5;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r4),6721805u)))<<0)&255u);
ST(u8,1,(52u+r4+(r5<<0)),((r2>>0)&255u),6721809u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6721761u;goto out_flags;}goto L6690e1;}
L66911c:steps+=1;
goto L669129;
L66911e:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r4),6721824u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u32,4,(0u+r3),r0,6721831u);
L669129:steps+=1;
r6=LD(u32,4,(48u+r4),6721833u);
L66912d:steps+=5;
r0=LD(u32,4,(40u+r4),6721837u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r4),6721843u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6721843u);}
ST(u32,4,(40u+r4),r0,6721847u);
if(zf)goto L669145;
L66913d:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6721654u;goto out_flags;}goto L669076;}
L669145:steps+=4;
r1=(52u+r4);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r0;
if(zf)goto L669192;
L66914f:steps+=4;
r0=LD(u32,4,(16u+r6),6721871u);
r2=LD(u32,4,(60u+r0),6721874u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6721877u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L669161;
L66915a:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6721889u,6721884u);r4=p;pc=t;goto out;}
L669161:steps+=7;
r3=LD(u32,4,(8u+r6),6721889u);
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6721896u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6721897u);r4=p;}
r0=r5;
ST(u32,4,(0u+r3),5u,6721900u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6721911u,6721906u);r4=p;pc=t;goto out;}
L669177:steps+=7;
ST(u32,4,(8u+r3),r0,6721911u);
{u32 x=LD(u32,4,(8u+r6),6721914u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6721914u);}
r6=LD(u32,4,(56u+r4),6721918u);
r1=(60u+r4);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r4),6721929u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6721929u);}
ST(u32,4,(40u+r4),r1,6721934u);
L669192:steps+=5;
r0=LD(u32,4,(16u+r6),6721938u);
r2=LD(u32,4,(60u+r0),6721941u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6721944u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(44u+r4),6721947u);
if(cf)goto L6691a8;
L6691a1:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6721960u,6721955u);r4=p;pc=t;goto out;}
L6691a8:steps+=2;
{u32 x=r5,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6691d3;
L6691ad:steps+=8;
r0=LD(u32,4,(8u+r6),6721965u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),6721968u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6721977u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6721978u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6721979u);r4=p;}
{u32 t=6795936u,p=r4-4;ST(u32,4,p,6721985u,6721980u);r4=p;pc=t;goto out;}
L6691c1:steps+=6;
{u32 k=(4u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r1=16u;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r6),6721998u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6721998u);}
goto L6691f3;
L6691d3:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6691f3;
L6691d7:steps+=6;
r3=LD(u32,4,(8u+r6),6722007u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6722010u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6722011u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r3),5u,6722014u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6722025u,6722020u);r4=p;pc=t;goto out;}
L6691e9:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r3),r0,6722028u);
{u32 x=LD(u32,4,(8u+r6),6722031u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6722031u);}
L6691f3:steps+=3;
{u32 x=LD(u32,4,(16u+r4),6722035u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),1u,6722040u);
if(zf)goto L669236;
L669202:steps+=4;
r7=LD(u32,4,(32u+r4),6722050u);
r6=LD(u32,4,(8u+r7),6722054u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L669232;
L66920e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6722062u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66921b;
L669213:steps+=3;
r2=LD(u32,4,(8u+r6),6722067u);
r0=LD(u32,4,(12u+r2),6722070u);
goto L66922e;
L66921b:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6722080u,6722075u);r4=p;pc=t;goto out;}
L669220:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66922c;
L669224:steps+=3;
r0=LD(u32,4,(8u+r6),6722084u);
r0=LD(u32,4,(12u+r0),6722087u);
goto L66922e;
L66922c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L66922e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L669236;
L669232:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L66923b;
L669236:steps+=1;
r0=1u;
L66923b:steps+=7;
r1=LD(u32,4,(572u+r4),6722107u);
{u32 x=LD(u32,4,r4,6722114u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6722115u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6722116u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6722117u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6722125u,6722120u);r4=p;pc=t;goto out;}
L66924d:steps+=2;
{u32 x=r4,y=(560u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6722131u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f669260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6722144u:goto L669260;
case 6722208u:goto L6692a0;
case 6722212u:goto L6692a4;
case 6722222u:goto L6692ae;
case 6722233u:goto L6692b9;
case 6722240u:goto L6692c0;
case 6722262u:goto L6692d6;
case 6722292u:goto L6692f4;
case 6722299u:goto L6692fb;
case 6722310u:goto L669306;
case 6722312u:goto L669308;
case 6722317u:goto L66930d;
case 6722321u:goto L669311;
case 6722345u:goto L669329;
case 6722347u:goto L66932b;
case 6722364u:goto L66933c;
case 6722367u:goto L66933f;
case 6722388u:goto L669354;
case 6722396u:goto L66935c;
case 6722405u:goto L669365;
case 6722418u:goto L669372;
case 6722430u:goto L66937e;
case 6722442u:goto L66938a;
case 6722447u:goto L66938f;
case 6722455u:goto L669397;
case 6722460u:goto L66939c;
case 6722464u:goto L6693a0;
case 6722472u:goto L6693a8;
case 6722474u:goto L6693aa;
case 6722478u:goto L6693ae;
case 6722482u:goto L6693b2;
case 6722487u:goto L6693b7;
case 6722505u:goto L6693c9;
default:goto out_flags;}
L669260:steps+=18;
{u32 x=r4,y=(544u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6722150u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(540u+r4),r0,6722157u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6722164u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6722165u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6722166u);r4=p;}
r6=r1;
r3=r2;
r1=(32u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6722175u);r4=p;}
ST(u32,4,(16u+r4),r6,6722176u);
ST(u32,4,(20u+r4),r3,6722180u);
ST(u32,4,(32u+r4),r6,6722184u);
ST(u32,4,(24u+r4),r1,6722188u);
ST(u32,4,(28u+r4),0u,6722192u);
r5=512u;
goto L6692a4;
L6692a0:steps+=1;
r6=LD(u32,4,(32u+r4),6722208u);
L6692a4:steps+=4;
r0=(36u+r4);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r1;
if(zf)goto L6692fb;
L6692ae:steps+=4;
r0=LD(u32,4,(16u+r6),6722222u);
r1=LD(u32,4,(60u+r0),6722225u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6722228u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6692c0;
L6692b9:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6722240u,6722235u);r4=p;pc=t;goto out;}
L6692c0:steps+=7;
r3=LD(u32,4,(8u+r6),6722240u);
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6722247u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6722248u);r4=p;}
r0=r7;
ST(u32,4,(0u+r3),5u,6722251u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6722262u,6722257u);r4=p;pc=t;goto out;}
L6692d6:steps+=8;
ST(u32,4,(8u+r3),r0,6722262u);
{u32 x=LD(u32,4,(8u+r6),6722265u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6722265u);}
{u32 x=LD(u32,4,(36u+r4),6722269u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6722269u);}
r1=(32u+r4);
r0=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6722282u);r4=p;}
ST(u32,4,(36u+r4),r0,6722283u);
{u32 t=6661760u,p=r4-4;ST(u32,4,p,6722292u,6722287u);r4=p;pc=t;goto out;}
L6692f4:steps+=2;
r3=LD(u32,4,(32u+r4),6722292u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6692fb:steps+=3;
r7=LD(u32,4,(564u+r4),6722299u);
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L669308;
L669306:steps+=1;
r5=r7;
L669308:steps+=1;
{u32 t=6808288u,p=r4-4;ST(u32,4,p,6722317u,6722312u);r4=p;pc=t;goto out;}
L66930d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66932b;
L669311:steps+=10;
r2=LD(u32,4,(7894284u),6722321u);
r1=LD(u32,4,(0u+r2),6722327u);
r0=LD(u32,4,(0u+r1),6722329u);
r0=LD(u32,4,(20u+r0),6722331u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6722334u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6722335u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6722336u);r4=p;}
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6722342u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6722345u,6722343u);r4=p;pc=t;goto out;}
L669329:steps+=1;
goto L66933f;
L66932b:steps+=7;
r1=LD(u32,4,(8u+r3),6722347u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6722350u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6722351u);r4=p;}
r2=(44u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6722356u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6722358u);r4=p;}
{u32 t=6904951u,p=r4-4;ST(u32,4,p,6722364u,6722359u);r4=p;pc=t;goto out;}
L66933c:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66933f:steps+=6;
r1=LD(u32,4,(24u+r4),6722367u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r4),r1,6722375u);
ST(u32,4,(564u+r4),r7,6722379u);
if(zf)goto L66935c;
L669354:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6722208u;goto out_flags;}goto L6692a0;}
L66935c:steps+=2;
r6=(24u+r4);
{u32 t=6661664u,p=r4-4;ST(u32,4,p,6722405u,6722400u);r4=p;pc=t;goto out;}
L669365:steps+=3;
r0=LD(u32,4,(28u+r4),6722405u);
r1=LD(u32,4,(32u+r4),6722409u);
{u32 t=6652416u,p=r4-4;ST(u32,4,p,6722418u,6722413u);r4=p;pc=t;goto out;}
L669372:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),1u,6722420u);
if(zf)goto L6693b2;
L66937e:steps+=4;
r7=LD(u32,4,(16u+r4),6722430u);
r6=LD(u32,4,(8u+r7),6722434u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6693ae;
L66938a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6722442u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L669397;
L66938f:steps+=3;
r0=LD(u32,4,(8u+r6),6722447u);
r0=LD(u32,4,(12u+r0),6722450u);
goto L6693aa;
L669397:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6722460u,6722455u);r4=p;pc=t;goto out;}
L66939c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6693a8;
L6693a0:steps+=3;
r1=LD(u32,4,(8u+r6),6722464u);
r0=LD(u32,4,(12u+r1),6722467u);
goto L6693aa;
L6693a8:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6693aa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6693b2;
L6693ae:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6693b7;
L6693b2:steps+=1;
r0=1u;
L6693b7:steps+=7;
r1=LD(u32,4,(556u+r4),6722487u);
{u32 x=LD(u32,4,r4,6722494u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6722495u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6722496u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6722497u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6722505u,6722500u);r4=p;pc=t;goto out;}
L6693c9:steps+=2;
{u32 x=r4,y=(544u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6722511u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6693d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6722512u:goto L6693d0;
case 6722547u:goto L6693f3;
case 6722556u:goto L6693fc;
case 6722562u:goto L669402;
case 6722566u:goto L669406;
case 6722583u:goto L669417;
case 6722594u:goto L669422;
case 6722607u:goto L66942f;
case 6722621u:goto L66943d;
case 6722626u:goto L669442;
case 6722640u:goto L669450;
case 6722643u:goto L669453;
case 6722666u:goto L66946a;
case 6722683u:goto L66947b;
case 6722688u:goto L669480;
case 6722692u:goto L669484;
case 6722705u:goto L669491;
case 6722709u:goto L669495;
case 6722721u:goto L6694a1;
case 6722730u:goto L6694aa;
case 6722738u:goto L6694b2;
case 6722747u:goto L6694bb;
case 6722763u:goto L6694cb;
case 6722777u:goto L6694d9;
case 6722786u:goto L6694e2;
case 6722790u:goto L6694e6;
case 6722795u:goto L6694eb;
case 6722804u:goto L6694f4;
case 6722844u:goto L66951c;
case 6722851u:goto L669523;
case 6722857u:goto L669529;
case 6722865u:goto L669531;
case 6722871u:goto L669537;
case 6722879u:goto L66953f;
case 6722888u:goto L669548;
case 6722894u:goto L66954e;
case 6722905u:goto L669559;
case 6722916u:goto L669564;
case 6722928u:goto L669570;
case 6722932u:goto L669574;
case 6722935u:goto L669577;
case 6722954u:goto L66958a;
case 6722959u:goto L66958f;
case 6722971u:goto L66959b;
case 6722984u:goto L6695a8;
case 6722997u:goto L6695b5;
default:goto out_flags;}
L6693d0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6722512u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6722521u);r4=p;}
r6=r0;
r2=LD(u32,4,(8u+r6),6722524u);
r1=r2;
{u32 x=r1,y=(LD(u32,4,(12u+r6),6722529u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6722532u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=(4294967295u+r1);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6722541u);
if(!zf)goto L669422;
L6693f3:steps+=3;
r2=r3;
r1=r6;
{u32 t=6720560u,p=r4-4;ST(u32,4,p,6722556u,6722551u);r4=p;pc=t;goto out;}
L6693fc:steps+=2;
r7=LD(u32,4,(8u+r5),6722556u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L669402:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L669417;
L669406:steps+=4;
{u32 x=LD(u32,4,(8u+r6),6722566u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6722566u);}
r0=LD(u32,4,(8u+r6),6722570u);
ST(u32,4,(0u+r0),0u,6722573u);
{u32 x=LD(u32,4,(8u+r6),6722579u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6722579u);}
L669417:steps+=7;
r0=r7;
{u32 x=r0,y=(LD(u32,4,(8u+r5),6722585u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6722588u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6722589u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6722592u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6722593u);r4+=4;goto out;}
L669422:steps+=4;
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(2048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L66946a;
L66942f:steps+=6;
r1=LD(u32,4,(24u+r6),6722607u);
r7=r0;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L669442;
L66943d:steps+=1;
{u32 t=6763760u,p=r4-4;ST(u32,4,p,6722626u,6722621u);r4=p;pc=t;goto out;}
L669442:steps+=5;
r2=LD(u32,4,(8u+r6),6722626u);
r1=LD(u32,4,(20u+r6),6722629u);
r0=(0u+r7+(r2<<0));
{u32 x=LD(u32,4,(4u+r1),6722635u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L669453;
L669450:steps+=1;
ST(u32,4,(4u+r1),r0,6722640u);
L669453:steps+=7;
r1=LD(u32,4,(8u+r5),6722643u);
r7=r1;
r0=1u;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(12u+r4),r0,6722656u);
ST(u32,4,(16u+r4),r1,6722660u);
goto L669484;
L66946a:steps+=4;
{u32 x=7424984u,p=r4-4;ST(u32,4,p,x,6722666u);r4=p;}
{u32 x=7422608u,p=r4-4;ST(u32,4,p,x,6722671u);r4=p;}
r0=r6;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6722683u,6722678u);r4=p;pc=t;goto out;}
L66947b:steps+=1;
goto L669480;
L669480:steps+=1;
r1=LD(u32,4,(16u+r4),6722688u);
L669484:steps+=3;
{u32 x=LD(u32,4,(20u+r4),6722692u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6722692u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6722566u;goto out_flags;}goto L669406;}
L669491:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6694d9;
L669495:steps+=4;
r0=LD(u32,4,(12u+r6),6722709u);
r0=(4294967280u+r1+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r6),6722716u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6694e2;
L6694a1:steps+=3;
r0=r7;
r1=r6;
{u32 t=6649824u,p=r4-4;ST(u32,4,p,6722730u,6722725u);r4=p;pc=t;goto out;}
L6694aa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6695a8;
L6694b2:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6722738u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6695a8;
L6694bb:steps+=4;
r0=(u32)(i32)(i8)(LD(u8,1,(1u+r0),6722747u));
{u32 x=r0,y=(4294967199u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(22u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L66959b;
L6694cb:steps+=2;
r1=LD(u8,1,(6723024u+r0),6722763u);
{pc=LD(u32,4,(6723000u+(r1<<2)),6722770u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6694d9:steps+=3;
r0=r7;
r1=r6;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6722786u,6722781u);r4=p;pc=t;goto out;}
L6694e2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6722721u;goto out_flags;}goto L6694a1;}
L6694e6:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6722790u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6722721u;goto out_flags;}goto L6694a1;}
L6694eb:steps+=3;
r0=r7;
r1=r6;
{u32 t=6649680u,p=r4-4;ST(u32,4,p,6722804u,6722799u);r4=p;pc=t;goto out;}
L6694f4:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=6722804u;if(X->exec(X->cpu,30,67113158967308ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6722804u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(12u+r4),6722808u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6722818u);
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6722824u;if(X->exec(X->cpu,31,67113158967320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6722824u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6722828u;if(X->exec(X->cpu,32,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6722828u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(24u+r4),6722832u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6722838u;if(X->exec(X->cpu,31,67113158967308ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6722838u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L669529;
L66951c:steps+=2;
r0=r3;
{u32 t=6720400u,p=r4-4;ST(u32,4,p,6722851u,6722846u);r4=p;pc=t;goto out;}
L669523:steps+=2;
ST(u32,4,(12u+r4),r0,6722851u);
goto L669577;
L669529:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6722857u);r4=p;}
r2=r3;
{u32 t=6722144u,p=r4-4;ST(u32,4,p,6722865u,6722860u);r4=p;pc=t;goto out;}
L669531:steps+=2;
ST(u32,4,(16u+r4),r0,6722865u);
goto L669574;
L669537:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,6722873u);
goto L669577;
L66953f:steps+=3;
r2=r3;
r1=r6;
{u32 t=6720560u,p=r4-4;ST(u32,4,p,6722888u,6722883u);r4=p;pc=t;goto out;}
L669548:steps+=2;
ST(u32,4,(12u+r4),r0,6722888u);
goto L669577;
L66954e:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6722894u);r4=p;}
r2=r3;
r1=r6;
{u32 t=6722144u,p=r4-4;ST(u32,4,p,6722905u,6722900u);r4=p;pc=t;goto out;}
L669559:steps+=3;
r0=1u;
ST(u32,4,(16u+r4),r0,6722910u);
goto L669574;
L669564:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6722916u);r4=p;}
r2=(16u+r4);
r1=r6;
{u32 t=6721568u,p=r4-4;ST(u32,4,p,6722928u,6722923u);r4=p;pc=t;goto out;}
L669570:steps+=1;
r0=LD(u32,4,(16u+r4),6722928u);
L669574:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L669577:steps+=4;
{u32 x=LD(u32,4,(16u+r4),6722935u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6722935u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(20u+r4),6722943u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6722688u;goto out_flags;}goto L669480;}
L66958a:steps+=1;
{if(steps>=X->end){pc=6722562u;goto out_flags;}goto L669402;}
L66958f:steps+=3;
{u32 x=7425004u,p=r4-4;ST(u32,4,p,x,6722959u);r4=p;}
r0=r6;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6722971u,6722966u);r4=p;pc=t;goto out;}
L66959b:steps+=4;
{u32 x=7425036u,p=r4-4;ST(u32,4,p,x,6722971u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6722976u);r4=p;}
r1=r6;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6722984u,6722979u);r4=p;pc=t;goto out;}
L6695a8:steps+=4;
{u32 x=7422880u,p=r4-4;ST(u32,4,p,x,6722984u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6722989u);r4=p;}
r1=r6;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6722997u,6722992u);r4=p;pc=t;goto out;}
L6695b5:steps+=17;
r1=(0u+r1);
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=r0;r0=x;r5=y;}
{u32 x=LD(u8,1,(0u+r7),6723002u),y=(((r3>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r7),z,6723002u);}
{u32 x=r5,y=r0;r0=x;r5=y;}
{u32 x=LD(u8,1,(0u+r7),6723006u),y=(((r2>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r7),z,6723006u);}
{u32 x=r5,y=r0;r0=x;r5=y;}
{u32 x=LD(u8,1,(102u+r5+(r2<<2)),6723010u),y=(((r0>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(102u+r5+(r2<<2)),z,6723010u);}
{u32 x=LD(u8,1,(2600494741u+r7),6723015u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2600494741u+r7),z,6723015u);}
{u32 x=r5,y=r0;r0=x;r5=y;}
{u32 x=LD(u8,1,(0u+r0),6723022u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6723022u);}
{u32 x=r0,y=(84215045u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(84215045u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(84215042u),6723035u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84215042u),z,6723035u);}
{u32 x=r0,y=(84083973u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&255u),y=(204u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=6723048u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6695f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6723056u:goto L6695f0;
case 6723075u:goto L669603;
case 6723087u:goto L66960f;
default:goto out_flags;}
L6695f0:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6723056u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6723057u);r4=p;}
r6=LD(u32,4,(12u+r4),6723058u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6723062u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6723064u);r4=p;}
r0=7424976u;
{u32 t=6718992u,p=r4-4;ST(u32,4,p,6723075u,6723070u);r4=p;pc=t;goto out;}
L669603:steps+=4;
r3=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 t=6722512u,p=r4-4;ST(u32,4,p,6723087u,6723082u);r4=p;pc=t;goto out;}
L66960f:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6723090u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6723091u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6723092u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f669620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6723104u:goto L669620;
case 6723117u:goto L66962d;
case 6723124u:goto L669634;
case 6723138u:goto L669642;
case 6723144u:goto L669648;
case 6723156u:goto L669654;
case 6723168u:goto L669660;
default:goto out_flags;}
L669620:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6723104u);r4=p;}
r6=LD(u32,4,(8u+r4),6723105u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6723109u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6723111u);r4=p;}
{u32 t=6659328u,p=r4-4;ST(u32,4,p,6723117u,6723112u);r4=p;pc=t;goto out;}
L66962d:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L669642;
L669634:steps+=4;
{u32 x=7424884u,p=r4-4;ST(u32,4,p,x,6723124u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6723129u);r4=p;}
r1=r6;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6723138u,6723133u);r4=p;pc=t;goto out;}
L669642:steps+=3;
r0=LD(u32,4,(0u+r0),6723138u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L669654;
L669648:steps+=3;
{u32 x=7424916u,p=r4-4;ST(u32,4,p,x,6723144u);r4=p;}
r0=r6;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6723156u,6723151u);r4=p;pc=t;goto out;}
L669654:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6723156u);r4=p;}
r3=r0;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6723159u);r4=p;}
r0=r6;
{u32 t=6722512u,p=r4-4;ST(u32,4,p,6723168u,6723163u);r4=p;pc=t;goto out;}
L669660:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6723171u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6723172u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6723173u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f669670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6723184u:goto L669670;
case 6723204u:goto L669684;
case 6723209u:goto L669689;
case 6723213u:goto L66968d;
case 6723220u:goto L669694;
case 6723225u:goto L669699;
case 6723229u:goto L66969d;
case 6723237u:goto L6696a5;
case 6723240u:goto L6696a8;
case 6723246u:goto L6696ae;
case 6723258u:goto L6696ba;
case 6723267u:goto L6696c3;
case 6723271u:goto L6696c7;
case 6723278u:goto L6696ce;
case 6723290u:goto L6696da;
case 6723295u:goto L6696df;
case 6723301u:goto L6696e5;
case 6723306u:goto L6696ea;
case 6723312u:goto L6696f0;
case 6723317u:goto L6696f5;
case 6723328u:goto L669700;
case 6723349u:goto L669715;
case 6723364u:goto L669724;
case 6723369u:goto L669729;
case 6723371u:goto L66972b;
case 6723396u:goto L669744;
default:goto out_flags;}
L669670:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6723184u);r4=p;}
r7=LD(u32,4,(8u+r4),6723185u);
r0=LD(u32,4,(12u+r7),6723189u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r0),6723195u);
{u32 x=LD(u8,1,(7u+r0),6723198u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L669689;
L669684:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L66968d;
L669689:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6696a8;
L66968d:steps+=3;
r1=LD(u32,4,(0u+r0),6723213u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6696a5;
L669694:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L66969d;
L669699:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6696a8;
L66969d:steps+=3;
r0=LD(u32,4,(8u+r0),6723229u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6696a8;
L6696a5:steps+=1;
r0=LD(u32,4,(8u+r0),6723237u);
L6696a8:steps+=3;
r0=LD(u32,4,(0u+r0),6723240u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6696ba;
L6696ae:steps+=3;
{u32 x=7425052u,p=r4-4;ST(u32,4,p,x,6723246u);r4=p;}
r0=r7;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6723258u,6723253u);r4=p;pc=t;goto out;}
L6696ba:steps+=3;
r2=r0;
r1=r7;
{u32 t=6720560u,p=r4-4;ST(u32,4,p,6723267u,6723262u);r4=p;pc=t;goto out;}
L6696c3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6696ce;
L6696c7:steps+=3;
r0=1u;
{u32 x=LD(u32,4,r4,6723276u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6723277u);r4+=4;goto out;}
L6696ce:steps+=4;
r2=LD(u32,4,(12u+r7),6723278u);
r0=LD(u32,4,(4294967288u+r2),6723281u);
{u32 x=LD(u8,1,(7u+r0),6723284u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L669744;
L6696da:steps+=2;
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L669744;
L6696df:steps+=3;
r1=LD(u32,4,(0u+r0),6723295u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669744;
L6696e5:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6696f0;
L6696ea:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6723306u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669744;
L6696f0:steps+=2;
{u32 x=LD(u32,4,(8u+r7),6723312u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L669715;
L6696f5:steps+=1;
goto L669700;
L669700:steps+=6;
r0=LD(u32,4,(8u+r7),6723328u);
ST(u32,4,(0u+r0),0u,6723331u);
{u32 x=LD(u32,4,(8u+r7),6723337u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6723337u);}
r1=LD(u32,4,(8u+r7),6723341u);
{u32 x=r1,y=(LD(u32,4,(12u+r7),6723344u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6723328u;goto out_flags;}goto L669700;}
L669715:steps+=5;
r0=LD(u32,4,(12u+r7),6723349u);
ST(u32,4,(8u+r7),r0,6723352u);
r1=LD(u32,4,(4294967288u+r0),6723355u);
{u32 x=LD(u8,1,(7u+r1),6723358u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L669729;
L669724:steps+=2;
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L66972b;
L669729:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L66972b:steps+=8;
r2=LD(u32,4,(0u+r1),6723371u);
ST(u32,4,(0u+r0),r2,6723373u);
r2=LD(u32,4,(8u+r1),6723375u);
ST(u32,4,(8u+r0),r2,6723378u);
r1=LD(u32,4,(12u+r1),6723381u);
ST(u32,4,(12u+r0),r1,6723384u);
{u32 x=LD(u32,4,(8u+r7),6723387u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6723387u);}
{u32 t=6717696u,p=r4-4;ST(u32,4,p,6723396u,6723391u);r4=p;pc=t;goto out;}
L669744:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6723398u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6723399u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f669750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6723408u:goto L669750;
case 6723447u:goto L669777;
case 6723458u:goto L669782;
case 6723479u:goto L669797;
case 6723488u:goto L6697a0;
case 6723500u:goto L6697ac;
case 6723509u:goto L6697b5;
case 6723522u:goto L6697c2;
case 6723536u:goto L6697d0;
case 6723541u:goto L6697d5;
case 6723549u:goto L6697dd;
case 6723559u:goto L6697e7;
case 6723567u:goto L6697ef;
case 6723575u:goto L6697f7;
case 6723599u:goto L66980f;
case 6723606u:goto L669816;
case 6723610u:goto L66981a;
case 6723618u:goto L669822;
case 6723621u:goto L669825;
case 6723629u:goto L66982d;
case 6723638u:goto L669836;
case 6723645u:goto L66983d;
case 6723651u:goto L669843;
case 6723666u:goto L669852;
case 6723668u:goto L669854;
case 6723691u:goto L66986b;
case 6723698u:goto L669872;
case 6723706u:goto L66987a;
case 6723721u:goto L669889;
case 6723727u:goto L66988f;
case 6723758u:goto L6698ae;
case 6723765u:goto L6698b5;
case 6723769u:goto L6698b9;
case 6723774u:goto L6698be;
case 6723783u:goto L6698c7;
case 6723787u:goto L6698cb;
case 6723792u:goto L6698d0;
case 6723806u:goto L6698de;
case 6723809u:goto L6698e1;
case 6723813u:goto L6698e5;
case 6723823u:goto L6698ef;
case 6723836u:goto L6698fc;
case 6723858u:goto L669912;
case 6723866u:goto L66991a;
case 6723882u:goto L66992a;
case 6723890u:goto L669932;
default:goto out_flags;}
L669750:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6723408u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6723417u);r4=p;}
r3=r0;
r0=LD(u32,4,(8u+r6),6723420u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),6723423u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6723426u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),1u,6723433u);
if(zf)goto L66988f;
L669777:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,6723452u);
if(((sf^of)|zf))goto L6697d5;
L669782:steps+=6;
r1=LD(u32,4,(12u+r6),6723458u);
r0=r3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r0+(r1<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r6),6723470u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L669825;
L669797:steps+=3;
r0=r3;
r1=r6;
{u32 t=6649824u,p=r4-4;ST(u32,4,p,6723488u,6723483u);r4=p;pc=t;goto out;}
L6697a0:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,6723490u);
if(zf)goto L6698ef;
L6697ac:steps+=3;
r0=r3;
r1=r6;
{u32 t=6649936u,p=r4-4;ST(u32,4,p,6723509u,6723504u);r4=p;pc=t;goto out;}
L6697b5:steps+=3;
{u32 x=LD(u32,4,(36u+r4),6723509u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(zf)goto L669872;
L6697c2:steps+=4;
r1=LD(u32,4,(8u+r5),6723522u);
r0=LD(u32,4,(8u+r1),6723525u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6698d0;
L6697d0:steps+=1;
goto L6698e1;
L6697d5:steps+=2;
{u32 x=r3,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6697e7;
L6697dd:steps+=4;
r0=r3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6723554u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L669825;
L6697e7:steps+=2;
{u32 x=r3,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669822;
L6697ef:steps+=2;
{u32 x=r3,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66981a;
L6697f7:steps+=8;
r1=LD(u32,4,(12u+r6),6723575u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(8u+r1),6723581u);
r2=LD(u8,1,(7u+r1),6723584u);
r0=4294957294u;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L669816;
L66980f:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L669825;
L669816:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L669825;
L66981a:steps+=3;
r0=LD(u32,4,(16u+r6),6723610u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L669825;
L669822:steps+=1;
r0=(64u+r6);
L669825:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6723479u;goto out_flags;}goto L669797;}
L66982d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6723629u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6723479u;goto out_flags;}goto L669797;}
L669836:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6723638u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669872;
L66983d:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(((sf^of)|zf))goto L6698ae;
L669843:steps+=5;
r1=LD(u32,4,(12u+r6),6723651u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r0+(r1<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r6),6723661u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6698b5;
L669852:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6723666u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6723666u;}LOAD_REGS;LOAD_FLAGS;
L669854:steps+=7;
r2=LD(u32,4,(8u+r5),6723668u);
r0=LD(u32,4,(8u+r2),6723671u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6723677u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6723677u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=7424272u,p=r4-4;ST(u32,4,p,x,6723680u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6723685u);r4=p;}
{u32 t=6900961u,p=r4-4;ST(u32,4,p,6723691u,6723686u);r4=p;pc=t;goto out;}
L66986b:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6698e5;
L669872:steps+=1;
ST(u32,4,(36u+r4),0u,6723698u);
L66987a:steps+=4;
r0=LD(u32,4,(44u+r4),6723706u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6723447u;goto out_flags;}goto L669777;}
L669889:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6723721u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6698fc;
L66988f:steps+=10;
r0=LD(u32,4,(8u+r6),6723727u);
ST(u32,4,(0u+r0),1u,6723730u);
ST(u32,4,(8u+r0),1u,6723736u);
{u32 x=LD(u32,4,(8u+r6),6723743u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6723743u);}
r0=1u;
{u32 x=LD(u32,4,r4,6723752u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6723753u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6723756u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6723757u);r4+=4;goto out;}
L6698ae:steps+=2;
r1=r6;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6723765u,6723760u);r4=p;pc=t;goto out;}
L6698b5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6723666u;goto out_flags;}goto L669852;}
L6698b9:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6723769u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6698cb;
L6698be:steps+=2;
r7=(48u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,6723783u,6723778u);r4=p;pc=t;goto out;}
L6698c7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6723666u;goto out_flags;}goto L669852;}
L6698cb:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6723787u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6723787u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=6723668u;goto out_flags;}goto L669854;}
L6698d0:steps+=6;
r2=LD(u32,4,(40u+r4),6723792u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6723796u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6723797u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6723798u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6723800u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,6723806u,6723801u);r4=p;pc=t;goto out;}
L6698de:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6698e1:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6723698u;goto out_flags;}goto L669872;}
L6698e5:steps+=2;
ST(u32,4,(36u+r4),1u,6723813u);
{if(steps>=X->end){pc=6723706u;goto out_flags;}goto L66987a;}
L6698ef:steps+=5;
r0=LD(u32,4,(7244580u),6723823u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6723828u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6723829u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6723830u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6723836u,6723831u);r4=p;pc=t;goto out;}
L6698fc:steps+=5;
r1=LD(u32,4,(8u+r6),6723836u);
ST(u32,4,(0u+r1),0u,6723839u);
r7=16u;
{u32 x=LD(u32,4,(8u+r6),6723850u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6723850u);}
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6723858u,6723853u);r4=p;pc=t;goto out;}
L669912:steps+=3;
r2=LD(u32,4,(0u+r0),6723858u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6723860u);r4=p;}
{u32 t=6922793u,p=r4-4;ST(u32,4,p,6723866u,6723861u);r4=p;pc=t;goto out;}
L66991a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6723869u);r4=p;}
{u32 x=7334408u,p=r4-4;ST(u32,4,p,x,6723870u);r4=p;}
r0=r6;
{u32 t=6650432u,p=r4-4;ST(u32,4,p,6723882u,6723877u);r4=p;pc=t;goto out;}
L66992a:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6723890u,6723885u);r4=p;pc=t;goto out;}
L669932:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=6723890u;if(X->exec(X->cpu,7,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6723890u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r6),6723892u);
ST(u32,4,(0u+r0),3u,6723895u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6723901u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6723901u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r6),6723904u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6723904u);}
r0=(4294967283u+r7);
{u32 x=LD(u32,4,r4,6723910u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6723911u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6723914u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6723915u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f669950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6723920u:goto L669950;
case 6723936u:goto L669960;
case 6723947u:goto L66996b;
default:goto out_flags;}
L669950:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6723920u);r4=p;}
r6=LD(u32,4,(8u+r4),6723921u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6723925u);r4=p;}
r0=7424948u;
{u32 t=6718992u,p=r4-4;ST(u32,4,p,6723936u,6723931u);r4=p;pc=t;goto out;}
L669960:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6723936u);r4=p;}
r0=1u;
{u32 t=6723408u,p=r4-4;ST(u32,4,p,6723947u,6723942u);r4=p;pc=t;goto out;}
L66996b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6723950u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6723951u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f669970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6723952u:goto L669970;
case 6723965u:goto L66997d;
case 6723972u:goto L669984;
case 6723986u:goto L669992;
case 6723992u:goto L669998;
case 6724004u:goto L6699a4;
case 6724015u:goto L6699af;
default:goto out_flags;}
L669970:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6723952u);r4=p;}
r6=LD(u32,4,(8u+r4),6723953u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6723957u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6723959u);r4=p;}
{u32 t=6659328u,p=r4-4;ST(u32,4,p,6723965u,6723960u);r4=p;pc=t;goto out;}
L66997d:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L669992;
L669984:steps+=4;
{u32 x=7424884u,p=r4-4;ST(u32,4,p,x,6723972u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6723977u);r4=p;}
r1=r6;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6723986u,6723981u);r4=p;pc=t;goto out;}
L669992:steps+=3;
r0=LD(u32,4,(0u+r0),6723986u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6699a4;
L669998:steps+=3;
{u32 x=7424916u,p=r4-4;ST(u32,4,p,x,6723992u);r4=p;}
r0=r6;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6724004u,6723999u);r4=p;pc=t;goto out;}
L6699a4:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6724004u);r4=p;}
r0=2u;
{u32 t=6723408u,p=r4-4;ST(u32,4,p,6724015u,6724010u);r4=p;pc=t;goto out;}
L6699af:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6724018u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6724019u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6699c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6724032u:goto L6699c0;
case 6724055u:goto L6699d7;
case 6724062u:goto L6699de;
case 6724076u:goto L6699ec;
case 6724086u:goto L6699f6;
case 6724098u:goto L669a02;
case 6724111u:goto L669a0f;
case 6724115u:goto L669a13;
case 6724120u:goto L669a18;
case 6724127u:goto L669a1f;
case 6724131u:goto L669a23;
case 6724135u:goto L669a27;
case 6724140u:goto L669a2c;
case 6724148u:goto L669a34;
case 6724155u:goto L669a3b;
case 6724159u:goto L669a3f;
case 6724167u:goto L669a47;
case 6724169u:goto L669a49;
case 6724180u:goto L669a54;
case 6724185u:goto L669a59;
case 6724189u:goto L669a5d;
case 6724204u:goto L669a6c;
case 6724206u:goto L669a6e;
case 6724216u:goto L669a78;
case 6724233u:goto L669a89;
case 6724237u:goto L669a8d;
case 6724242u:goto L669a92;
case 6724246u:goto L669a96;
case 6724256u:goto L669aa0;
case 6724260u:goto L669aa4;
case 6724265u:goto L669aa9;
case 6724272u:goto L669ab0;
case 6724286u:goto L669abe;
case 6724298u:goto L669aca;
case 6724304u:goto L669ad0;
case 6724323u:goto L669ae3;
case 6724325u:goto L669ae5;
case 6724338u:goto L669af2;
case 6724345u:goto L669af9;
case 6724349u:goto L669afd;
case 6724371u:goto L669b13;
case 6724379u:goto L669b1b;
case 6724395u:goto L669b2b;
case 6724403u:goto L669b33;
case 6724430u:goto L669b4e;
case 6724435u:goto L669b53;
case 6724439u:goto L669b57;
case 6724455u:goto L669b67;
case 6724457u:goto L669b69;
case 6724466u:goto L669b72;
case 6724469u:goto L669b75;
default:goto out_flags;}
L6699c0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6724032u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6724041u);r4=p;}
r3=LD(u32,4,(8u+r5),6724042u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6724045u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6724046u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6724047u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6724049u);r4=p;}
{u32 t=6659328u,p=r4-4;ST(u32,4,p,6724055u,6724050u);r4=p;pc=t;goto out;}
L6699d7:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6699ec;
L6699de:steps+=4;
{u32 x=7424884u,p=r4-4;ST(u32,4,p,x,6724062u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6724067u);r4=p;}
r1=r3;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6724076u,6724071u);r4=p;pc=t;goto out;}
L6699ec:steps+=4;
r0=LD(u32,4,(0u+r0),6724076u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6724080u);
if(!zf)goto L669a02;
L6699f6:steps+=3;
{u32 x=7424916u,p=r4-4;ST(u32,4,p,x,6724086u);r4=p;}
r0=r3;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6724098u,6724093u);r4=p;pc=t;goto out;}
L669a02:steps+=5;
r0=LD(u32,4,(12u+r3),6724098u);
r6=(16u+r0);
r0=LD(u32,4,(8u+r3),6724104u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L669a18;
L669a0f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669a18;
L669a13:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6724115u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L669a1f;
L669a18:steps+=2;
r7=7424868u;
goto L669a6e;
L669a1f:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L669a5d;
L669a23:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669a5d;
L669a27:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6724135u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L669a34;
L669a2c:steps+=3;
r6=LD(u32,4,(8u+r6),6724140u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L669a59;
L669a34:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6724155u,6724150u);r4=p;pc=t;goto out;}
L669a3b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669a47;
L669a3f:steps+=3;
r6=LD(u32,4,(8u+r6),6724159u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L669a49;
L669a47:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L669a49:steps+=4;
r0=LD(u32,4,(16u+r3),6724169u);
r1=LD(u32,4,(60u+r0),6724172u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6724175u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L669a59;
L669a54:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6724185u,6724180u);r4=p;pc=t;goto out;}
L669a59:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L669a6c;
L669a5d:steps+=5;
r2=LD(u32,4,(7244580u),6724189u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6724195u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6724196u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6724198u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6724204u,6724199u);r4=p;pc=t;goto out;}
L669a6c:steps+=1;
r7=r6;
L669a6e:steps+=2;
r6=7245244u;
{u32 t=6658688u,p=r4-4;ST(u32,4,p,6724216u,6724211u);r4=p;pc=t;goto out;}
L669a78:steps+=6;
r6=r0;
r0=LD(u32,4,(12u+r3),6724218u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6724224u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6724227u);
if(!cf)goto L669a92;
L669a89:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669a92;
L669a8d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6724237u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L669a96;
L669a92:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6724242u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6724242u;}LOAD_REGS;LOAD_FLAGS;
goto L669aa4;
L669a96:steps+=2;
r6=3u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6724256u,6724251u);r4=p;pc=t;goto out;}
L669aa0:steps+=1;
r6=LD(u32,4,(20u+r4),6724256u);
L669aa4:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6724265u,6724260u);r4=p;pc=t;goto out;}
L669aa9:steps+=3;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(!zf)goto L669abe;
L669ab0:steps+=4;
{u32 x=7425076u,p=r4-4;ST(u32,4,p,x,6724272u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6724277u);r4=p;}
r1=r3;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6724286u,6724281u);r4=p;pc=t;goto out;}
L669abe:steps+=2;
r6=LD(u32,4,(7245232u+(r6<<2)),6724286u);
{u32 t=6808288u,p=r4-4;ST(u32,4,p,6724298u,6724293u);r4=p;pc=t;goto out;}
L669aca:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6724300u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6724301u);r4=p;}
if(zf)goto L669ae5;
L669ad0:steps+=7;
r0=LD(u32,4,(7894284u),6724304u);
r1=LD(u32,4,(0u+r0),6724309u);
r2=LD(u32,4,(0u+r1),6724311u);
r6=LD(u32,4,(24u+r4),6724313u);
r0=LD(u32,4,(12u+r2),6724317u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6724320u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6724323u,6724321u);r4=p;pc=t;goto out;}
L669ae3:steps+=1;
goto L669af9;
L669ae5:steps+=4;
r1=LD(u32,4,(24u+r4),6724325u);
r2=LD(u32,4,(8u+r1),6724329u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6724332u);r4=p;}
{u32 t=6907795u,p=r4-4;ST(u32,4,p,6724338u,6724333u);r4=p;pc=t;goto out;}
L669af2:steps+=2;
r6=LD(u32,4,(28u+r4),6724338u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L669af9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669b4e;
L669afd:steps+=5;
r0=LD(u32,4,(8u+r3),6724349u);
ST(u32,4,(0u+r0),0u,6724352u);
r6=16u;
{u32 x=LD(u32,4,(8u+r3),6724363u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6724363u);}
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6724371u,6724366u);r4=p;pc=t;goto out;}
L669b13:steps+=3;
r1=LD(u32,4,(0u+r0),6724371u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6724373u);r4=p;}
{u32 t=6922793u,p=r4-4;ST(u32,4,p,6724379u,6724374u);r4=p;pc=t;goto out;}
L669b1b:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6724382u);r4=p;}
{u32 x=7334408u,p=r4-4;ST(u32,4,p,x,6724383u);r4=p;}
r0=r3;
{u32 t=6650432u,p=r4-4;ST(u32,4,p,6724395u,6724390u);r4=p;pc=t;goto out;}
L669b2b:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6724403u,6724398u);r4=p;pc=t;goto out;}
L669b33:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=6724403u;if(X->exec(X->cpu,7,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6724403u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r3),6724405u);
ST(u32,4,(0u+r0),3u,6724408u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6724414u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6724414u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r3),6724417u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6724417u);}
r0=(4294967283u+r6);
{u32 x=LD(u32,4,r4,6724423u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6724424u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6724425u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6724428u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6724429u);r4+=4;goto out;}
L669b4e:steps+=1;
{u32 t=6808288u,p=r4-4;ST(u32,4,p,6724435u,6724430u);r4=p;pc=t;goto out;}
L669b53:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669b69;
L669b57:steps+=6;
r2=LD(u32,4,(7894284u),6724439u);
r1=LD(u32,4,(0u+r2),6724445u);
r0=LD(u32,4,(0u+r1),6724447u);
r2=LD(u32,4,(16u+r0),6724449u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6724452u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6724455u,6724453u);r4=p;pc=t;goto out;}
L669b67:steps+=1;
goto L669b75;
L669b69:steps+=3;
r0=LD(u32,4,(8u+r6),6724457u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6724460u);r4=p;}
{u32 t=6906322u,p=r4-4;ST(u32,4,p,6724466u,6724461u);r4=p;pc=t;goto out;}
L669b72:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L669b75:steps+=11;
r1=LD(u32,4,(8u+r3),6724469u);
{u32 x=LD(u32,4,r4,6724472u);r4+=4;r7=x;}
ST(u32,4,(8u+r1),r0,6724473u);
ST(u32,4,(0u+r1),4u,6724476u);
{u32 x=LD(u32,4,(8u+r3),6724482u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6724482u);}
{u32 x=LD(u32,4,r4,6724486u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6724492u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6724495u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6724496u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f669ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6724512u:goto L669ba0;
case 6724534u:goto L669bb6;
case 6724543u:goto L669bbf;
case 6724550u:goto L669bc6;
case 6724580u:goto L669be4;
case 6724598u:goto L669bf6;
case 6724606u:goto L669bfe;
case 6724619u:goto L669c0b;
case 6724627u:goto L669c13;
default:goto out_flags;}
L669ba0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6724512u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6724518u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6724519u);r4=p;}
r6=LD(u32,4,(8u+r5),6724520u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6724523u);r4=p;}
r0=7424948u;
{u32 t=6718992u,p=r4-4;ST(u32,4,p,6724534u,6724529u);r4=p;pc=t;goto out;}
L669bb6:steps+=3;
r0=LD(u32,4,(8u+r0),6724534u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6724537u);r4=p;}
{u32 t=6911873u,p=r4-4;ST(u32,4,p,6724543u,6724538u);r4=p;pc=t;goto out;}
L669bbf:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L669be4;
L669bc6:steps+=9;
r0=LD(u32,4,(8u+r6),6724550u);
ST(u32,4,(0u+r0),1u,6724553u);
ST(u32,4,(8u+r0),1u,6724559u);
{u32 x=LD(u32,4,(8u+r6),6724566u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6724566u);}
r0=1u;
{u32 x=LD(u32,4,r4,6724575u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6724578u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6724579u);r4+=4;goto out;}
L669be4:steps+=4;
r1=LD(u32,4,(8u+r6),6724580u);
ST(u32,4,(0u+r1),0u,6724583u);
{u32 x=LD(u32,4,(8u+r6),6724589u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6724589u);}
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6724598u,6724593u);r4=p;pc=t;goto out;}
L669bf6:steps+=3;
r2=LD(u32,4,(0u+r0),6724598u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6724600u);r4=p;}
{u32 t=6922793u,p=r4-4;ST(u32,4,p,6724606u,6724601u);r4=p;pc=t;goto out;}
L669bfe:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6724606u);r4=p;}
{u32 x=7334408u,p=r4-4;ST(u32,4,p,x,6724607u);r4=p;}
r0=r6;
{u32 t=6650432u,p=r4-4;ST(u32,4,p,6724619u,6724614u);r4=p;pc=t;goto out;}
L669c0b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6724627u,6724622u);r4=p;pc=t;goto out;}
L669c13:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=6724627u;if(X->exec(X->cpu,7,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6724627u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r6),6724629u);
ST(u32,4,(0u+r0),3u,6724632u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6724638u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6724638u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r6),6724641u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6724641u);}
r0=3u;
{u32 x=LD(u32,4,r4,6724650u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6724653u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6724654u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f669c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6724656u:goto L669c30;
case 6724675u:goto L669c43;
case 6724682u:goto L669c4a;
case 6724696u:goto L669c58;
case 6724702u:goto L669c5e;
case 6724714u:goto L669c6a;
case 6724723u:goto L669c73;
case 6724730u:goto L669c7a;
case 6724760u:goto L669c98;
case 6724778u:goto L669caa;
case 6724786u:goto L669cb2;
case 6724799u:goto L669cbf;
case 6724807u:goto L669cc7;
default:goto out_flags;}
L669c30:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6724656u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6724662u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6724663u);r4=p;}
r6=LD(u32,4,(8u+r5),6724664u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6724667u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6724669u);r4=p;}
{u32 t=6659328u,p=r4-4;ST(u32,4,p,6724675u,6724670u);r4=p;pc=t;goto out;}
L669c43:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L669c58;
L669c4a:steps+=4;
{u32 x=7424884u,p=r4-4;ST(u32,4,p,x,6724682u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6724687u);r4=p;}
r1=r6;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6724696u,6724691u);r4=p;pc=t;goto out;}
L669c58:steps+=3;
r0=LD(u32,4,(0u+r0),6724696u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L669c6a;
L669c5e:steps+=3;
{u32 x=7424916u,p=r4-4;ST(u32,4,p,x,6724702u);r4=p;}
r0=r6;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6724714u,6724709u);r4=p;pc=t;goto out;}
L669c6a:steps+=3;
r0=LD(u32,4,(8u+r0),6724714u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6724717u);r4=p;}
{u32 t=6911873u,p=r4-4;ST(u32,4,p,6724723u,6724718u);r4=p;pc=t;goto out;}
L669c73:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L669c98;
L669c7a:steps+=9;
r0=LD(u32,4,(8u+r6),6724730u);
ST(u32,4,(0u+r0),1u,6724733u);
ST(u32,4,(8u+r0),1u,6724739u);
{u32 x=LD(u32,4,(8u+r6),6724746u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6724746u);}
r0=1u;
{u32 x=LD(u32,4,r4,6724755u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6724758u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6724759u);r4+=4;goto out;}
L669c98:steps+=4;
r1=LD(u32,4,(8u+r6),6724760u);
ST(u32,4,(0u+r1),0u,6724763u);
{u32 x=LD(u32,4,(8u+r6),6724769u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6724769u);}
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6724778u,6724773u);r4=p;pc=t;goto out;}
L669caa:steps+=3;
r2=LD(u32,4,(0u+r0),6724778u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6724780u);r4=p;}
{u32 t=6922793u,p=r4-4;ST(u32,4,p,6724786u,6724781u);r4=p;pc=t;goto out;}
L669cb2:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6724786u);r4=p;}
{u32 x=7334408u,p=r4-4;ST(u32,4,p,x,6724787u);r4=p;}
r0=r6;
{u32 t=6650432u,p=r4-4;ST(u32,4,p,6724799u,6724794u);r4=p;pc=t;goto out;}
L669cbf:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6724807u,6724802u);r4=p;pc=t;goto out;}
L669cc7:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=6724807u;if(X->exec(X->cpu,7,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6724807u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r6),6724809u);
ST(u32,4,(0u+r0),3u,6724812u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6724818u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6724818u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r6),6724821u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6724821u);}
r0=3u;
{u32 x=LD(u32,4,r4,6724830u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6724833u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6724834u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f669cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6724848u:goto L669cf0;
case 6724863u:goto L669cff;
case 6724877u:goto L669d0d;
case 6724882u:goto L669d12;
case 6724907u:goto L669d2b;
case 6724959u:goto L669d5f;
case 6724988u:goto L669d7c;
case 6724997u:goto L669d85;
case 6725006u:goto L669d8e;
case 6725022u:goto L669d9e;
case 6725042u:goto L669db2;
default:goto out_flags;}
L669cf0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6724848u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6724849u);r4=p;}
r3=r0;
{u32 x=7424876u,p=r4-4;ST(u32,4,p,x,6724852u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6724857u);r4=p;}
{u32 t=6658768u,p=r4-4;ST(u32,4,p,6724863u,6724858u);r4=p;pc=t;goto out;}
L669cff:steps+=5;
r0=LD(u32,4,(16u+r3),6724863u);
r1=LD(u32,4,(60u+r0),6724866u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6724872u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L669d12;
L669d0d:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6724882u,6724877u);r4=p;pc=t;goto out;}
L669d12:steps+=6;
r6=LD(u32,4,(8u+r3),6724882u);
{u32 x=7418564u,p=r4-4;ST(u32,4,p,x,6724885u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6724890u);r4=p;}
r0=7u;
ST(u32,4,(0u+r6),5u,6724896u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6724907u,6724902u);r4=p;pc=t;goto out;}
L669d2b:steps+=18;
ST(u32,4,(8u+r6),r0,6724907u);
r1=16u;
{u32 x=LD(u32,4,(8u+r3),6724915u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6724915u);}
r0=LD(u32,4,(8u+r3),6724918u);
r2=LD(u32,4,(4294967264u+r0),6724921u);
ST(u32,4,(0u+r0),r2,6724924u);
r2=LD(u32,4,(4294967272u+r0),6724926u);
ST(u32,4,(8u+r0),r2,6724929u);
r2=LD(u32,4,(4294967276u+r0),6724932u);
ST(u32,4,(12u+r0),r2,6724935u);
{u32 x=LD(u32,4,(8u+r3),6724938u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6724938u);}
r6=LD(u32,4,(8u+r3),6724941u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6724944u);r4=p;}
r0=(4294967264u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6724949u);r4=p;}
r0=LD(u32,4,(4294967256u+r6),6724950u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6724953u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6724959u,6724954u);r4=p;pc=t;goto out;}
L669d5f:steps+=10;
r1=LD(u32,4,(4294967280u+r6),6724959u);
ST(u32,4,(0u+r0),r1,6724962u);
r2=LD(u32,4,(4294967288u+r6),6724964u);
ST(u32,4,(8u+r0),r2,6724967u);
r1=LD(u32,4,(4294967292u+r6),6724970u);
ST(u32,4,(12u+r0),r1,6724973u);
r0=LD(u32,4,(8u+r3),6724976u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6724982u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L669d9e;
L669d7c:steps+=3;
r2=LD(u32,4,(4294967288u+r0),6724988u);
{u32 x=LD(u8,1,(5u+r2),6724991u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669d9e;
L669d85:steps+=3;
r6=LD(u32,4,(4294967256u+r6),6724997u);
{u32 x=LD(u8,1,(5u+r6),6725000u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669d9e;
L669d8e:steps+=5;
r0=LD(u32,4,(16u+r3),6725006u);
{u32 x=LD(u8,1,(5u+r6),6725009u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r6),z,6725009u);}
r1=LD(u32,4,(36u+r0),6725013u);
ST(u32,4,(28u+r6),r1,6725016u);
ST(u32,4,(36u+r0),r6,6725019u);
L669d9e:steps+=6;
{u32 x=LD(u32,4,(8u+r3),6725022u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6725022u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6725026u);r4=p;}
{u32 x=7245376u,p=r4-4;ST(u32,4,p,x,6725028u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 t=6660272u,p=r4-4;ST(u32,4,p,6725042u,6725037u);r4=p;pc=t;goto out;}
L669db2:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6725045u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6725046u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6725047u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f669dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6725056u:goto L669dc0;
case 6725077u:goto L669dd5;
case 6725081u:goto L669dd9;
case 6725086u:goto L669dde;
case 6725094u:goto L669de6;
case 6725099u:goto L669deb;
case 6725103u:goto L669def;
case 6725111u:goto L669df7;
case 6725113u:goto L669df9;
case 6725124u:goto L669e04;
case 6725131u:goto L669e0b;
case 6725133u:goto L669e0d;
case 6725137u:goto L669e11;
case 6725152u:goto L669e20;
case 6725158u:goto L669e26;
default:goto out_flags;}
L669dc0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6725056u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6725062u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6725063u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6725064u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6725065u);r4=p;}
r7=LD(u32,4,(8u+r5),6725066u);
r6=LD(u32,4,(12u+r7),6725069u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6725072u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L669e11;
L669dd5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669e11;
L669dd9:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6725081u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L669de6;
L669dde:steps+=3;
r0=LD(u32,4,(8u+r6),6725086u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L669e0d;
L669de6:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6725099u,6725094u);r4=p;pc=t;goto out;}
L669deb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669df7;
L669def:steps+=3;
r6=LD(u32,4,(8u+r6),6725103u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L669df9;
L669df7:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L669df9:steps+=4;
r0=LD(u32,4,(16u+r7),6725113u);
r1=LD(u32,4,(60u+r0),6725116u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6725119u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L669e0b;
L669e04:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6725131u,6725126u);r4=p;pc=t;goto out;}
L669e0b:steps+=1;
r0=r6;
L669e0d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L669e20;
L669e11:steps+=5;
r2=LD(u32,4,(7244580u),6725137u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6725143u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6725144u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6725146u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6725152u,6725147u);r4=p;pc=t;goto out;}
L669e20:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6725152u);r4=p;}
{u32 t=6920189u,p=r4-4;ST(u32,4,p,6725158u,6725153u);r4=p;pc=t;goto out;}
L669e26:steps+=14;
ST(u32,4,(16u+r4),r0,6725158u);
r0=LD(u32,4,(8u+r7),6725162u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6725165u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6725165u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r0),3u,6725172u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6725178u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6725178u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r7),6725181u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6725181u);}
{u32 x=LD(u32,4,r4,6725185u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6725186u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6725192u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6725195u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6725196u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f669e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6725200u:goto L669e50;
case 6725219u:goto L669e63;
case 6725223u:goto L669e67;
case 6725233u:goto L669e71;
case 6725238u:goto L669e76;
case 6725246u:goto L669e7e;
case 6725251u:goto L669e83;
case 6725255u:goto L669e87;
case 6725263u:goto L669e8f;
case 6725265u:goto L669e91;
case 6725276u:goto L669e9c;
case 6725283u:goto L669ea3;
case 6725287u:goto L669ea7;
case 6725298u:goto L669eb2;
case 6725302u:goto L669eb6;
case 6725306u:goto L669eba;
case 6725311u:goto L669ebf;
case 6725319u:goto L669ec7;
case 6725324u:goto L669ecc;
case 6725328u:goto L669ed0;
case 6725336u:goto L669ed8;
case 6725338u:goto L669eda;
case 6725349u:goto L669ee5;
case 6725356u:goto L669eec;
case 6725358u:goto L669eee;
case 6725366u:goto L669ef6;
case 6725370u:goto L669efa;
case 6725375u:goto L669eff;
case 6725383u:goto L669f07;
case 6725388u:goto L669f0c;
case 6725392u:goto L669f10;
case 6725400u:goto L669f18;
case 6725402u:goto L669f1a;
case 6725413u:goto L669f25;
case 6725420u:goto L669f2c;
case 6725422u:goto L669f2e;
case 6725426u:goto L669f32;
case 6725441u:goto L669f41;
case 6725463u:goto L669f57;
default:goto out_flags;}
L669e50:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6725200u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6725201u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6725202u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6725203u);r4=p;}
r7=LD(u32,4,(20u+r4),6725204u);
r6=LD(u32,4,(12u+r7),6725208u);
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6725214u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L669e67;
L669e63:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L669e71;
L669e67:steps+=2;
ST(u32,4,(20u+r4),0u,6725223u);
goto L669ea7;
L669e71:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6725233u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L669e7e;
L669e76:steps+=3;
r6=LD(u32,4,(8u+r6),6725238u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L669ea3;
L669e7e:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6725251u,6725246u);r4=p;pc=t;goto out;}
L669e83:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669e8f;
L669e87:steps+=3;
r6=LD(u32,4,(8u+r6),6725255u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L669e91;
L669e8f:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L669e91:steps+=4;
r0=LD(u32,4,(16u+r7),6725265u);
r1=LD(u32,4,(60u+r0),6725268u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6725271u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L669ea3;
L669e9c:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6725283u,6725278u);r4=p;pc=t;goto out;}
L669ea3:steps+=1;
ST(u32,4,(20u+r4),r6,6725283u);
L669ea7:steps+=4;
r6=LD(u32,4,(12u+r7),6725287u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6725293u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L669eb6;
L669eb2:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L669eba;
L669eb6:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L669eee;
L669eba:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6725306u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L669ec7;
L669ebf:steps+=3;
r5=LD(u32,4,(8u+r6),6725311u);
{u32 x=r5,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L669eee;
L669ec7:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6725324u,6725319u);r4=p;pc=t;goto out;}
L669ecc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669ed8;
L669ed0:steps+=3;
r6=LD(u32,4,(8u+r6),6725328u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L669eda;
L669ed8:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L669eda:steps+=4;
r0=LD(u32,4,(16u+r7),6725338u);
r2=LD(u32,4,(60u+r0),6725341u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6725344u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L669eec;
L669ee5:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6725356u,6725351u);r4=p;pc=t;goto out;}
L669eec:steps+=1;
r5=r6;
L669eee:steps+=3;
r6=LD(u32,4,(12u+r7),6725358u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6725361u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L669f32;
L669ef6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669f32;
L669efa:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6725370u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L669f07;
L669eff:steps+=3;
r0=LD(u32,4,(8u+r6),6725375u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L669f2e;
L669f07:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6725388u,6725383u);r4=p;pc=t;goto out;}
L669f0c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669f18;
L669f10:steps+=3;
r6=LD(u32,4,(8u+r6),6725392u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L669f1a;
L669f18:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L669f1a:steps+=4;
r0=LD(u32,4,(16u+r7),6725402u);
r1=LD(u32,4,(60u+r0),6725405u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6725408u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L669f2c;
L669f25:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6725420u,6725415u);r4=p;pc=t;goto out;}
L669f2c:steps+=1;
r0=r6;
L669f2e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L669f41;
L669f32:steps+=5;
r2=LD(u32,4,(7244580u),6725426u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6725432u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6725433u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6725435u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6725441u,6725436u);r4=p;pc=t;goto out;}
L669f41:steps+=8;
r1=LD(u32,4,(20u+r4),6725441u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6725445u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6725447u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6725448u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6725449u);r4=p;}
{u32 x=7379584u,p=r4-4;ST(u32,4,p,x,6725450u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6725455u);r4=p;}
{u32 t=LD(u32,4,(7230224u),6725457u),p=r4-4;ST(u32,4,p,6725463u,6725457u);r4=p;pc=t;goto out;}
L669f57:steps+=16;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r7),6725468u);
r1=(r1&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),1u,6725476u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(8u+r0),r2,6725487u);
{u32 x=LD(u32,4,(8u+r7),6725490u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6725490u);}
{u32 x=LD(u32,4,r4,6725494u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6725495u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6725496u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6725502u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6725503u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f669f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6725504u:goto L669f80;
case 6725519u:goto L669f8f;
case 6725523u:goto L669f93;
case 6725528u:goto L669f98;
case 6725536u:goto L669fa0;
case 6725543u:goto L669fa7;
case 6725547u:goto L669fab;
case 6725555u:goto L669fb3;
case 6725557u:goto L669fb5;
case 6725568u:goto L669fc0;
case 6725573u:goto L669fc5;
case 6725575u:goto L669fc7;
case 6725579u:goto L669fcb;
case 6725594u:goto L669fda;
case 6725600u:goto L669fe0;
case 6725615u:goto L669fef;
default:goto out_flags;}
L669f80:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6725504u);r4=p;}
r3=LD(u32,4,(8u+r4),6725505u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6725509u);r4=p;}
r6=LD(u32,4,(12u+r3),6725510u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),6725513u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6725516u);r4=p;}
if(!cf)goto L669fcb;
L669f8f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669fcb;
L669f93:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6725523u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L669fa0;
L669f98:steps+=3;
r7=LD(u32,4,(8u+r6),6725528u);
{u32 x=r7,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L669fc7;
L669fa0:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6725543u,6725538u);r4=p;pc=t;goto out;}
L669fa7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L669fb3;
L669fab:steps+=3;
r6=LD(u32,4,(8u+r6),6725547u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L669fb5;
L669fb3:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L669fb5:steps+=4;
r0=LD(u32,4,(16u+r3),6725557u);
r1=LD(u32,4,(60u+r0),6725560u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6725563u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L669fc5;
L669fc0:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6725573u,6725568u);r4=p;pc=t;goto out;}
L669fc5:steps+=1;
r7=r6;
L669fc7:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L669fda;
L669fcb:steps+=5;
r2=LD(u32,4,(7244580u),6725579u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6725585u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6725586u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6725588u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6725594u,6725589u);r4=p;pc=t;goto out;}
L669fda:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6725594u);r4=p;}
{u32 t=6926992u,p=r4-4;ST(u32,4,p,6725600u,6725595u);r4=p;pc=t;goto out;}
L669fe0:steps+=6;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6725607u);r4=p;}
r6=r3;
{u32 t=6717296u,p=r4-4;ST(u32,4,p,6725615u,6725610u);r4=p;pc=t;goto out;}
L669fef:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6725618u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6725619u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6725620u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6725621u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66a000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6725632u:goto L66a000;
case 6725648u:goto L66a010;
case 6725652u:goto L66a014;
case 6725657u:goto L66a019;
case 6725665u:goto L66a021;
case 6725672u:goto L66a028;
case 6725676u:goto L66a02c;
case 6725684u:goto L66a034;
case 6725686u:goto L66a036;
case 6725697u:goto L66a041;
case 6725702u:goto L66a046;
case 6725704u:goto L66a048;
case 6725708u:goto L66a04c;
case 6725723u:goto L66a05b;
case 6725734u:goto L66a066;
case 6725738u:goto L66a06a;
case 6725743u:goto L66a06f;
case 6725751u:goto L66a077;
case 6725758u:goto L66a07e;
case 6725762u:goto L66a082;
case 6725770u:goto L66a08a;
case 6725772u:goto L66a08c;
case 6725783u:goto L66a097;
case 6725788u:goto L66a09c;
case 6725792u:goto L66a0a0;
case 6725807u:goto L66a0af;
case 6725814u:goto L66a0b6;
case 6725831u:goto L66a0c7;
default:goto out_flags;}
L66a000:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6725632u);r4=p;}
r3=LD(u32,4,(8u+r4),6725633u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6725637u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6725638u);r4=p;}
r6=LD(u32,4,(12u+r3),6725639u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),6725642u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6725645u);r4=p;}
if(!cf)goto L66a04c;
L66a010:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a04c;
L66a014:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6725652u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66a021;
L66a019:steps+=3;
r5=LD(u32,4,(8u+r6),6725657u);
{u32 x=r5,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L66a048;
L66a021:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6725672u,6725667u);r4=p;pc=t;goto out;}
L66a028:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a034;
L66a02c:steps+=3;
r6=LD(u32,4,(8u+r6),6725676u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L66a036;
L66a034:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L66a036:steps+=4;
r0=LD(u32,4,(16u+r3),6725686u);
r1=LD(u32,4,(60u+r0),6725689u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6725692u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66a046;
L66a041:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6725702u,6725697u);r4=p;pc=t;goto out;}
L66a046:steps+=1;
r5=r6;
L66a048:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66a05b;
L66a04c:steps+=5;
r2=LD(u32,4,(7244580u),6725708u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6725714u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6725715u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6725717u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6725723u,6725718u);r4=p;pc=t;goto out;}
L66a05b:steps+=4;
r6=LD(u32,4,(12u+r3),6725723u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r3),6725729u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66a0a0;
L66a066:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a0a0;
L66a06a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6725738u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66a077;
L66a06f:steps+=3;
r6=LD(u32,4,(8u+r6),6725743u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L66a09c;
L66a077:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6725758u,6725753u);r4=p;pc=t;goto out;}
L66a07e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a08a;
L66a082:steps+=3;
r6=LD(u32,4,(8u+r6),6725762u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L66a08c;
L66a08a:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L66a08c:steps+=4;
r0=LD(u32,4,(16u+r3),6725772u);
r1=LD(u32,4,(60u+r0),6725775u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6725778u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66a09c;
L66a097:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6725788u,6725783u);r4=p;pc=t;goto out;}
L66a09c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66a0af;
L66a0a0:steps+=5;
r2=LD(u32,4,(7244580u),6725792u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6725798u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6725799u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6725801u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6725807u,6725802u);r4=p;pc=t;goto out;}
L66a0af:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6725807u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6725808u);r4=p;}
{u32 t=6937129u,p=r4-4;ST(u32,4,p,6725814u,6725809u);r4=p;pc=t;goto out;}
L66a0b6:steps+=7;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6725821u);r4=p;}
r7=r5;
r6=r3;
{u32 t=6717296u,p=r4-4;ST(u32,4,p,6725831u,6725826u);r4=p;pc=t;goto out;}
L66a0c7:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6725834u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6725835u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6725836u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6725837u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6725838u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66a0d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6725840u:goto L66a0d0;
case 6725856u:goto L66a0e0;
case 6725860u:goto L66a0e4;
case 6725865u:goto L66a0e9;
case 6725873u:goto L66a0f1;
case 6725880u:goto L66a0f8;
case 6725884u:goto L66a0fc;
case 6725892u:goto L66a104;
case 6725894u:goto L66a106;
case 6725905u:goto L66a111;
case 6725910u:goto L66a116;
case 6725912u:goto L66a118;
case 6725916u:goto L66a11c;
case 6725931u:goto L66a12b;
case 6725942u:goto L66a136;
case 6725946u:goto L66a13a;
case 6725951u:goto L66a13f;
case 6725959u:goto L66a147;
case 6725966u:goto L66a14e;
case 6725970u:goto L66a152;
case 6725978u:goto L66a15a;
case 6725980u:goto L66a15c;
case 6725991u:goto L66a167;
case 6725996u:goto L66a16c;
case 6726000u:goto L66a170;
case 6726015u:goto L66a17f;
case 6726025u:goto L66a189;
case 6726035u:goto L66a193;
default:goto out_flags;}
L66a0d0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6725840u);r4=p;}
r3=LD(u32,4,(8u+r4),6725841u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6725845u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6725846u);r4=p;}
r6=LD(u32,4,(12u+r3),6725847u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),6725850u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6725853u);r4=p;}
if(!cf)goto L66a11c;
L66a0e0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a11c;
L66a0e4:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6725860u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66a0f1;
L66a0e9:steps+=3;
r5=LD(u32,4,(8u+r6),6725865u);
{u32 x=r5,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
goto L66a118;
L66a0f1:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6725880u,6725875u);r4=p;pc=t;goto out;}
L66a0f8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a104;
L66a0fc:steps+=3;
r6=LD(u32,4,(8u+r6),6725884u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L66a106;
L66a104:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L66a106:steps+=4;
r0=LD(u32,4,(16u+r3),6725894u);
r1=LD(u32,4,(60u+r0),6725897u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6725900u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66a116;
L66a111:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6725910u,6725905u);r4=p;pc=t;goto out;}
L66a116:steps+=1;
r5=r6;
L66a118:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66a12b;
L66a11c:steps+=5;
r2=LD(u32,4,(7244580u),6725916u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6725922u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6725923u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6725925u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6725931u,6725926u);r4=p;pc=t;goto out;}
L66a12b:steps+=4;
r6=LD(u32,4,(12u+r3),6725931u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r3),6725937u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66a170;
L66a136:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a170;
L66a13a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6725946u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66a147;
L66a13f:steps+=3;
r6=LD(u32,4,(8u+r6),6725951u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L66a16c;
L66a147:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6725966u,6725961u);r4=p;pc=t;goto out;}
L66a14e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a15a;
L66a152:steps+=3;
r6=LD(u32,4,(8u+r6),6725970u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L66a15c;
L66a15a:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L66a15c:steps+=4;
r0=LD(u32,4,(16u+r3),6725980u);
r1=LD(u32,4,(60u+r0),6725983u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6725986u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66a16c;
L66a167:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6725996u,6725991u);r4=p;pc=t;goto out;}
L66a16c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66a17f;
L66a170:steps+=5;
r2=LD(u32,4,(7244580u),6726000u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6726006u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6726007u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6726009u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6726015u,6726010u);r4=p;pc=t;goto out;}
L66a17f:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6726015u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6726017u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6726018u);r4=p;}
{u32 t=LD(u32,4,(7229812u),6726019u),p=r4-4;ST(u32,4,p,6726025u,6726019u);r4=p;pc=t;goto out;}
L66a189:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6726025u);r4=p;}
r7=r5;
r6=r3;
{u32 t=6717296u,p=r4-4;ST(u32,4,p,6726035u,6726030u);r4=p;pc=t;goto out;}
L66a193:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6726038u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6726039u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6726040u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6726041u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6726042u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66a1a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6726048u:goto L66a1a0;
case 6726077u:goto L66a1bd;
case 6726090u:goto L66a1ca;
case 6726100u:goto L66a1d4;
case 6726110u:goto L66a1de;
case 6726130u:goto L66a1f2;
default:goto out_flags;}
L66a1a0:steps+=9;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6726051u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6726058u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6726062u);r4=p;}
r6=LD(u32,4,(28u+r4),6726063u);
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6726071u);r4=p;}
{u32 t=6936522u,p=r4-4;ST(u32,4,p,6726077u,6726072u);r4=p;pc=t;goto out;}
L66a1bd:steps+=5;
r1=(8u+r4);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(zf)goto L66a1d4;
L66a1ca:steps+=2;
{u32 x=7425092u,p=r4-4;ST(u32,4,p,x,6726090u);r4=p;}
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6726100u,6726095u);r4=p;pc=t;goto out;}
L66a1d4:steps+=3;
r2=(4u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6726104u);r4=p;}
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6726110u,6726105u);r4=p;pc=t;goto out;}
L66a1de:steps+=6;
r1=LD(u32,4,(24u+r4),6726110u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6726117u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6726130u,6726125u);r4=p;pc=t;goto out;}
L66a1f2:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6726133u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66a200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6726144u:goto L66a200;
case 6726158u:goto L66a20e;
case 6726162u:goto L66a212;
case 6726167u:goto L66a217;
case 6726175u:goto L66a21f;
case 6726180u:goto L66a224;
case 6726184u:goto L66a228;
case 6726192u:goto L66a230;
case 6726194u:goto L66a232;
case 6726205u:goto L66a23d;
case 6726213u:goto L66a245;
case 6726214u:goto L66a246;
case 6726218u:goto L66a24a;
case 6726233u:goto L66a259;
case 6726239u:goto L66a25f;
case 6726247u:goto L66a267;
default:goto out_flags;}
L66a200:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6726144u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6726145u);r4=p;}
r7=LD(u32,4,(12u+r4),6726146u);
r6=LD(u32,4,(12u+r7),6726150u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6726153u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66a24a;
L66a20e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a24a;
L66a212:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6726162u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66a21f;
L66a217:steps+=3;
r6=LD(u32,4,(8u+r6),6726167u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L66a246;
L66a21f:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6726180u,6726175u);r4=p;pc=t;goto out;}
L66a224:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a230;
L66a228:steps+=3;
r6=LD(u32,4,(8u+r6),6726184u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L66a232;
L66a230:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L66a232:steps+=4;
r0=LD(u32,4,(16u+r7),6726194u);
r1=LD(u32,4,(60u+r0),6726197u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6726200u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66a246;
L66a23d:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6726205u);r4=p;}
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6726213u,6726208u);r4=p;pc=t;goto out;}
L66a245:steps+=1;
{u32 x=LD(u32,4,r4,6726213u);r4+=4;r3=x;}
L66a246:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66a259;
L66a24a:steps+=5;
r2=LD(u32,4,(7244580u),6726218u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6726224u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6726225u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6726227u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6726233u,6726228u);r4=p;pc=t;goto out;}
L66a259:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6726233u);r4=p;}
{u32 t=6919535u,p=r4-4;ST(u32,4,p,6726239u,6726234u);r4=p;pc=t;goto out;}
L66a25f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6726239u);r4=p;}
r0=r7;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6726247u,6726242u);r4=p;pc=t;goto out;}
L66a267:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6726250u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6726256u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6726257u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66a280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6726272u:goto L66a280;
case 6726278u:goto L66a286;
default:goto out_flags;}
L66a280:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6726272u);r4=p;}
{u32 t=6927325u,p=r4-4;ST(u32,4,p,6726278u,6726273u);r4=p;pc=t;goto out;}
L66a286:steps+=11;
ST(u32,4,(0u+r4),r0,6726278u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6726281u;if(X->exec(X->cpu,7,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6726281u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r4),6726284u);
r1=LD(u32,4,(8u+r0),6726288u);
ST(u32,4,(0u+r1),3u,6726291u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6726297u;if(X->exec(X->cpu,10,70239902587824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6726297u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6726303u;if(X->exec(X->cpu,5,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6726303u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r0),6726306u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6726306u);}
r0=1u;
{u32 x=LD(u32,4,r4,6726315u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6726316u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66a2b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6726320u:goto L66a2b0;
case 6726334u:goto L66a2be;
case 6726338u:goto L66a2c2;
case 6726343u:goto L66a2c7;
case 6726351u:goto L66a2cf;
case 6726356u:goto L66a2d4;
case 6726360u:goto L66a2d8;
case 6726368u:goto L66a2e0;
case 6726370u:goto L66a2e2;
case 6726381u:goto L66a2ed;
case 6726389u:goto L66a2f5;
case 6726390u:goto L66a2f6;
case 6726392u:goto L66a2f8;
case 6726396u:goto L66a2fc;
case 6726411u:goto L66a30b;
case 6726417u:goto L66a311;
default:goto out_flags;}
L66a2b0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6726320u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6726321u);r4=p;}
r7=LD(u32,4,(12u+r4),6726322u);
r6=LD(u32,4,(12u+r7),6726326u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6726329u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66a2fc;
L66a2be:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a2fc;
L66a2c2:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6726338u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66a2cf;
L66a2c7:steps+=3;
r0=LD(u32,4,(8u+r6),6726343u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L66a2f8;
L66a2cf:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6726356u,6726351u);r4=p;pc=t;goto out;}
L66a2d4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a2e0;
L66a2d8:steps+=3;
r6=LD(u32,4,(8u+r6),6726360u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L66a2e2;
L66a2e0:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L66a2e2:steps+=4;
r0=LD(u32,4,(16u+r7),6726370u);
r1=LD(u32,4,(60u+r0),6726373u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6726376u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66a2f6;
L66a2ed:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6726381u);r4=p;}
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6726389u,6726384u);r4=p;pc=t;goto out;}
L66a2f5:steps+=1;
{u32 x=LD(u32,4,r4,6726389u);r4+=4;r3=x;}
L66a2f6:steps+=1;
r0=r6;
L66a2f8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66a30b;
L66a2fc:steps+=5;
r2=LD(u32,4,(7244580u),6726396u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6726402u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6726403u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6726405u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6726411u,6726406u);r4=p;pc=t;goto out;}
L66a30b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6726411u);r4=p;}
{u32 t=6916121u,p=r4-4;ST(u32,4,p,6726417u,6726412u);r4=p;pc=t;goto out;}
L66a311:steps+=14;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r7),6726425u);
r1=0u;
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r0),1u,6726436u);
ST(u32,4,(8u+r0),r1,6726442u);
{u32 x=LD(u32,4,(8u+r7),6726445u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6726445u);}
{u32 x=LD(u32,4,r4,6726449u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6726455u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6726456u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66a340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6726464u:goto L66a340;
case 6726478u:goto L66a34e;
case 6726482u:goto L66a352;
case 6726487u:goto L66a357;
case 6726495u:goto L66a35f;
case 6726500u:goto L66a364;
case 6726504u:goto L66a368;
case 6726512u:goto L66a370;
case 6726514u:goto L66a372;
case 6726525u:goto L66a37d;
case 6726533u:goto L66a385;
case 6726534u:goto L66a386;
case 6726536u:goto L66a388;
case 6726540u:goto L66a38c;
case 6726555u:goto L66a39b;
case 6726561u:goto L66a3a1;
default:goto out_flags;}
L66a340:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6726464u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6726465u);r4=p;}
r7=LD(u32,4,(12u+r4),6726466u);
r6=LD(u32,4,(12u+r7),6726470u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6726473u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66a38c;
L66a34e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a38c;
L66a352:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6726482u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66a35f;
L66a357:steps+=3;
r0=LD(u32,4,(8u+r6),6726487u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L66a388;
L66a35f:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6726500u,6726495u);r4=p;pc=t;goto out;}
L66a364:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a370;
L66a368:steps+=3;
r6=LD(u32,4,(8u+r6),6726504u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L66a372;
L66a370:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L66a372:steps+=4;
r0=LD(u32,4,(16u+r7),6726514u);
r1=LD(u32,4,(60u+r0),6726517u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6726520u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66a386;
L66a37d:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6726525u);r4=p;}
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6726533u,6726528u);r4=p;pc=t;goto out;}
L66a385:steps+=1;
{u32 x=LD(u32,4,r4,6726533u);r4+=4;r3=x;}
L66a386:steps+=1;
r0=r6;
L66a388:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66a39b;
L66a38c:steps+=5;
r2=LD(u32,4,(7244580u),6726540u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6726546u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6726547u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6726549u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6726555u,6726550u);r4=p;pc=t;goto out;}
L66a39b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6726555u);r4=p;}
{u32 t=6927034u,p=r4-4;ST(u32,4,p,6726561u,6726556u);r4=p;pc=t;goto out;}
L66a3a1:steps+=14;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r7),6726569u);
r1=0u;
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r0),1u,6726580u);
ST(u32,4,(8u+r0),r1,6726586u);
{u32 x=LD(u32,4,(8u+r7),6726589u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6726589u);}
{u32 x=LD(u32,4,r4,6726593u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6726599u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6726600u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66a3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6726608u:goto L66a3d0;
case 6726651u:goto L66a3fb;
case 6726663u:goto L66a407;
case 6726686u:goto L66a41e;
default:goto out_flags;}
L66a3d0:steps+=10;
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6726614u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(256u+r4),r0,6726621u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6726628u);r4=p;}
r6=LD(u32,4,(268u+r4),6726629u);
r0=(4u+r4);
{u32 x=256u,p=r4-4;ST(u32,4,p,x,6726640u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6726645u);r4=p;}
{u32 t=6916529u,p=r4-4;ST(u32,4,p,6726651u,6726646u);r4=p;pc=t;goto out;}
L66a3fb:steps+=4;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6726655u);r4=p;}
r0=r6;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6726663u,6726658u);r4=p;pc=t;goto out;}
L66a407:steps+=6;
r1=LD(u32,4,(272u+r4),6726663u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6726673u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6726686u,6726681u);r4=p;pc=t;goto out;}
L66a41e:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6726692u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66a430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6726704u:goto L66a430;
case 6726744u:goto L66a458;
case 6726748u:goto L66a45c;
case 6726753u:goto L66a461;
case 6726761u:goto L66a469;
case 6726768u:goto L66a470;
case 6726772u:goto L66a474;
case 6726780u:goto L66a47c;
case 6726782u:goto L66a47e;
case 6726793u:goto L66a489;
case 6726798u:goto L66a48e;
case 6726802u:goto L66a492;
case 6726817u:goto L66a4a1;
case 6726822u:goto L66a4a6;
case 6726826u:goto L66a4aa;
case 6726846u:goto L66a4be;
case 6726848u:goto L66a4c0;
case 6726860u:goto L66a4cc;
case 6726869u:goto L66a4d5;
case 6726887u:goto L66a4e7;
case 6726906u:goto L66a4fa;
case 6726911u:goto L66a4ff;
case 6726930u:goto L66a512;
case 6726940u:goto L66a51c;
case 6726964u:goto L66a534;
case 6726988u:goto L66a54c;
case 6727026u:goto L66a572;
case 6727031u:goto L66a577;
case 6727050u:goto L66a58a;
case 6727071u:goto L66a59f;
case 6727076u:goto L66a5a4;
case 6727101u:goto L66a5bd;
case 6727120u:goto L66a5d0;
case 6727144u:goto L66a5e8;
case 6727173u:goto L66a605;
case 6727182u:goto L66a60e;
case 6727190u:goto L66a616;
case 6727206u:goto L66a626;
case 6727222u:goto L66a636;
case 6727263u:goto L66a65f;
case 6727296u:goto L66a680;
case 6727305u:goto L66a689;
case 6727314u:goto L66a692;
case 6727330u:goto L66a6a2;
case 6727346u:goto L66a6b2;
case 6727387u:goto L66a6db;
case 6727415u:goto L66a6f7;
case 6727424u:goto L66a700;
case 6727433u:goto L66a709;
case 6727449u:goto L66a719;
case 6727465u:goto L66a729;
case 6727484u:goto L66a73c;
case 6727528u:goto L66a768;
case 6727553u:goto L66a781;
case 6727581u:goto L66a79d;
case 6727590u:goto L66a7a6;
case 6727599u:goto L66a7af;
case 6727615u:goto L66a7bf;
case 6727643u:goto L66a7db;
case 6727649u:goto L66a7e1;
case 6727654u:goto L66a7e6;
case 6727658u:goto L66a7ea;
case 6727682u:goto L66a802;
case 6727684u:goto L66a804;
case 6727700u:goto L66a814;
case 6727708u:goto L66a81c;
case 6727713u:goto L66a821;
case 6727717u:goto L66a825;
case 6727737u:goto L66a839;
case 6727739u:goto L66a83b;
case 6727750u:goto L66a846;
case 6727772u:goto L66a85c;
default:goto out_flags;}
L66a430:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6726704u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(340u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6726716u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(336u+r4),r0,6726723u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6726730u);r4=p;}
r3=LD(u32,4,(8u+r5),6726731u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6726734u);r4=p;}
r6=LD(u32,4,(12u+r3),6726735u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),6726738u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6726741u);r4=p;}
if(!cf)goto L66a492;
L66a458:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a492;
L66a45c:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6726748u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66a469;
L66a461:steps+=3;
r6=LD(u32,4,(8u+r6),6726753u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L66a48e;
L66a469:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6726768u,6726763u);r4=p;pc=t;goto out;}
L66a470:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a47c;
L66a474:steps+=3;
r6=LD(u32,4,(8u+r6),6726772u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L66a47e;
L66a47c:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L66a47e:steps+=4;
r0=LD(u32,4,(16u+r3),6726782u);
r1=LD(u32,4,(60u+r0),6726785u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6726788u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66a48e;
L66a489:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6726798u,6726793u);r4=p;pc=t;goto out;}
L66a48e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66a4a1;
L66a492:steps+=5;
r2=LD(u32,4,(7244580u),6726802u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6726808u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6726809u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6726811u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6726817u,6726812u);r4=p;pc=t;goto out;}
L66a4a1:steps+=1;
{u32 t=6808288u,p=r4-4;ST(u32,4,p,6726822u,6726817u);r4=p;pc=t;goto out;}
L66a4a6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a4c0;
L66a4aa:steps+=8;
r0=LD(u32,4,(7894284u),6726826u);
r1=LD(u32,4,(0u+r0),6726831u);
r2=LD(u32,4,(0u+r1),6726833u);
r2=LD(u32,4,(44u+r2),6726835u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6726842u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6726843u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6726846u,6726844u);r4=p;pc=t;goto out;}
L66a4be:steps+=1;
goto L66a4cc;
L66a4c0:steps+=4;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6726852u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6726853u);r4=p;}
{u32 t=LD(u32,4,(7229664u),6726854u),p=r4-4;ST(u32,4,p,6726860u,6726854u);r4=p;pc=t;goto out;}
L66a4cc:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6726863u);
if(!zf)goto L66a4e7;
L66a4d5:steps+=4;
r1=LD(u32,4,(8u+r3),6726869u);
ST(u32,4,(0u+r1),0u,6726872u);
{u32 x=LD(u32,4,(8u+r3),6726878u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6726878u);}
goto L66a846;
L66a4e7:steps+=5;
r0=LD(u32,4,(16u+r3),6726887u);
r2=LD(u32,4,(60u+r0),6726890u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6726893u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,6726896u);
if(cf)goto L66a4ff;
L66a4fa:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6726911u,6726906u);r4=p;pc=t;goto out;}
L66a4ff:steps+=6;
r6=LD(u32,4,(8u+r3),6726911u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6726914u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6726916u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,6726919u);
{u32 t=6760912u,p=r4-4;ST(u32,4,p,6726930u,6726925u);r4=p;pc=t;goto out;}
L66a512:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),r0,6726933u);
{u32 x=LD(u32,4,(8u+r3),6726936u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6726936u);}
L66a51c:steps+=6;
r7=7378756u;
r6=(68u+r4);
r1=2u;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6726956u;if(X->exec(X->cpu,35,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 6726956u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L66a7e1;
L66a534:steps+=6;
r7=7356096u;
r6=(68u+r4);
r1=3u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6726980u;if(X->exec(X->cpu,35,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 6726980u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L66a7e1;
L66a54c:steps+=11;
r0=LD(u32,4,(8u+r3),6726988u);
r1=LD(u32,4,(20u+r4),6726991u);
ST(u32,4,(8u+r0),r1,6726995u);
ST(u32,4,(0u+r0),4u,6726998u);
r0=LD(u32,4,(16u+r3),6727004u);
{u32 x=LD(u32,4,(8u+r3),6727007u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6727007u);}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r1,6727014u);
r1=LD(u32,4,(60u+r0),6727018u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6727021u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66a577;
L66a572:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6727031u,6727026u);r4=p;pc=t;goto out;}
L66a577:steps+=6;
r6=LD(u32,4,(8u+r3),6727031u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6727034u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6727036u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,6727039u);
{u32 t=6760912u,p=r4-4;ST(u32,4,p,6727050u,6727045u);r4=p;pc=t;goto out;}
L66a58a:steps+=7;
ST(u32,4,(8u+r6),r0,6727050u);
r0=LD(u32,4,(16u+r3),6727053u);
{u32 x=LD(u32,4,(8u+r3),6727056u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6727056u);}
r2=LD(u32,4,(60u+r0),6727060u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6727066u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66a5a4;
L66a59f:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6727076u,6727071u);r4=p;pc=t;goto out;}
L66a5a4:steps+=6;
r6=LD(u32,4,(8u+r3),6727076u);
{u32 x=7425144u,p=r4-4;ST(u32,4,p,x,6727079u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6727084u);r4=p;}
r0=9u;
ST(u32,4,(0u+r6),5u,6727090u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6727101u,6727096u);r4=p;pc=t;goto out;}
L66a5bd:steps+=6;
ST(u32,4,(8u+r6),r0,6727101u);
{u32 x=LD(u32,4,(8u+r3),6727104u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6727104u);}
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6727112u);r4=p;}
r0=r3;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6727120u,6727115u);r4=p;pc=t;goto out;}
L66a5d0:steps+=9;
r6=LD(u32,4,(8u+r3),6727120u);
r0=LD(u32,4,(4294967256u+r6),6727123u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6727129u);r4=p;}
r1=(4294967264u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6727134u);r4=p;}
r7=(4294967256u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6727138u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6727144u,6727139u);r4=p;pc=t;goto out;}
L66a5e8:steps+=10;
r2=LD(u32,4,(4294967280u+r6),6727144u);
ST(u32,4,(0u+r0),r2,6727147u);
r1=LD(u32,4,(4294967288u+r6),6727149u);
ST(u32,4,(8u+r0),r1,6727152u);
r2=LD(u32,4,(4294967292u+r6),6727155u);
ST(u32,4,(12u+r0),r2,6727158u);
r0=LD(u32,4,(8u+r3),6727161u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6727167u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66a626;
L66a605:steps+=3;
r0=LD(u32,4,(4294967288u+r0),6727173u);
{u32 x=LD(u8,1,(5u+r0),6727176u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a626;
L66a60e:steps+=3;
r7=LD(u32,4,(0u+r7),6727182u);
{u32 x=LD(u8,1,(5u+r7),6727184u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a626;
L66a616:steps+=5;
r0=LD(u32,4,(16u+r3),6727190u);
{u32 x=LD(u8,1,(5u+r7),6727193u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r7),z,6727193u);}
r1=LD(u32,4,(36u+r0),6727197u);
ST(u32,4,(28u+r7),r1,6727200u);
ST(u32,4,(36u+r0),r7,6727203u);
L66a626:steps+=4;
{u32 x=LD(u32,4,(8u+r3),6727206u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6727206u);}
{u32 x=7425156u,p=r4-4;ST(u32,4,p,x,6727210u);r4=p;}
r0=r3;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6727222u,6727217u);r4=p;pc=t;goto out;}
L66a636:steps+=13;
r0=LD(u32,4,(8u+r3),6727222u);
r1=LD(u32,4,(60u+r4),6727225u);
ST(u32,4,(0u+r0),4u,6727229u);
ST(u32,4,(8u+r0),r1,6727235u);
{u32 x=LD(u32,4,(8u+r3),6727238u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6727238u);}
r6=LD(u32,4,(8u+r3),6727242u);
r0=LD(u32,4,(4294967256u+r6),6727245u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6727251u);r4=p;}
r2=(4294967264u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6727256u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6727257u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6727263u,6727258u);r4=p;pc=t;goto out;}
L66a65f:steps+=11;
r1=LD(u32,4,(4294967280u+r6),6727263u);
ST(u32,4,(0u+r0),r1,6727266u);
r2=LD(u32,4,(4294967288u+r6),6727268u);
ST(u32,4,(8u+r0),r2,6727271u);
r1=LD(u32,4,(4294967292u+r6),6727274u);
ST(u32,4,(12u+r0),r1,6727277u);
r0=LD(u32,4,(8u+r3),6727280u);
r7=5u;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6727291u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66a6a2;
L66a680:steps+=3;
r2=LD(u32,4,(4294967288u+r0),6727296u);
{u32 x=LD(u8,1,(5u+r2),6727299u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a6a2;
L66a689:steps+=3;
r6=LD(u32,4,(4294967256u+r6),6727305u);
{u32 x=LD(u8,1,(5u+r6),6727308u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a6a2;
L66a692:steps+=5;
r0=LD(u32,4,(16u+r3),6727314u);
{u32 x=LD(u8,1,(5u+r6),6727317u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r6),z,6727317u);}
r1=LD(u32,4,(36u+r0),6727321u);
ST(u32,4,(28u+r6),r1,6727324u);
ST(u32,4,(36u+r0),r6,6727327u);
L66a6a2:steps+=4;
{u32 x=LD(u32,4,(8u+r3),6727330u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6727330u);}
{u32 x=7425168u,p=r4-4;ST(u32,4,p,x,6727334u);r4=p;}
r0=r3;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6727346u,6727341u);r4=p;pc=t;goto out;}
L66a6b2:steps+=13;
r0=LD(u32,4,(8u+r3),6727346u);
r1=LD(u32,4,(28u+r4),6727349u);
ST(u32,4,(0u+r0),4u,6727353u);
ST(u32,4,(8u+r0),r1,6727359u);
{u32 x=LD(u32,4,(8u+r3),6727362u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6727362u);}
r6=LD(u32,4,(8u+r3),6727366u);
r0=LD(u32,4,(4294967256u+r6),6727369u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6727375u);r4=p;}
r2=(4294967264u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6727380u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6727381u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6727387u,6727382u);r4=p;pc=t;goto out;}
L66a6db:steps+=10;
r1=LD(u32,4,(4294967280u+r6),6727387u);
ST(u32,4,(0u+r0),r1,6727390u);
r2=LD(u32,4,(4294967288u+r6),6727392u);
ST(u32,4,(8u+r0),r2,6727395u);
r1=LD(u32,4,(4294967292u+r6),6727398u);
ST(u32,4,(12u+r0),r1,6727401u);
r0=LD(u32,4,(8u+r3),6727404u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6727410u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66a719;
L66a6f7:steps+=3;
r2=LD(u32,4,(4294967288u+r0),6727415u);
{u32 x=LD(u8,1,(5u+r2),6727418u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a719;
L66a700:steps+=3;
r6=LD(u32,4,(4294967256u+r6),6727424u);
{u32 x=LD(u8,1,(5u+r6),6727427u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a719;
L66a709:steps+=5;
r0=LD(u32,4,(16u+r3),6727433u);
{u32 x=LD(u8,1,(5u+r6),6727436u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r6),z,6727436u);}
r1=LD(u32,4,(36u+r0),6727440u);
ST(u32,4,(28u+r6),r1,6727443u);
ST(u32,4,(36u+r0),r6,6727446u);
L66a719:steps+=4;
{u32 x=LD(u32,4,(8u+r3),6727449u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6727449u);}
{u32 x=7425188u,p=r4-4;ST(u32,4,p,x,6727453u);r4=p;}
r0=r3;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6727465u,6727460u);r4=p;pc=t;goto out;}
L66a729:steps+=7;
r2=LD(u32,4,(52u+r4),6727465u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6727472u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6727474u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6727476u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6727478u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6727484u,6727479u);r4=p;pc=t;goto out;}
L66a73c:steps+=13;
r1=LD(u32,4,(44u+r4),6727484u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(8u+r3),6727494u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6727497u);r4=p;}
{u32 x=r0,y=(3577643008u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=10000000u,p=r4-4;ST(u32,4,p,x,6727504u);r4=p;}
{u32 x=r2,y=(27111902u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6727515u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6727516u);r4=p;}
ST(u32,4,(0u+r6),4u,6727517u);
{u32 t=6989776u,p=r4-4;ST(u32,4,p,6727528u,6727523u);r4=p;pc=t;goto out;}
L66a768:steps+=9;
ST(u32,4,(8u+r6),r0,6727528u);
{u32 x=LD(u32,4,(8u+r3),6727531u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6727531u);}
r6=LD(u32,4,(8u+r3),6727535u);
r0=LD(u32,4,(4294967256u+r6),6727538u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6727541u);r4=p;}
r2=(4294967264u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6727546u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6727547u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6727553u,6727548u);r4=p;pc=t;goto out;}
L66a781:steps+=10;
r1=LD(u32,4,(4294967280u+r6),6727553u);
ST(u32,4,(0u+r0),r1,6727556u);
r2=LD(u32,4,(4294967288u+r6),6727558u);
ST(u32,4,(8u+r0),r2,6727561u);
r1=LD(u32,4,(4294967292u+r6),6727564u);
ST(u32,4,(12u+r0),r1,6727567u);
r0=LD(u32,4,(8u+r3),6727570u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6727576u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66a7bf;
L66a79d:steps+=3;
r2=LD(u32,4,(4294967288u+r0),6727581u);
{u32 x=LD(u8,1,(5u+r2),6727584u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a7bf;
L66a7a6:steps+=3;
r6=LD(u32,4,(4294967256u+r6),6727590u);
{u32 x=LD(u8,1,(5u+r6),6727593u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a7bf;
L66a7af:steps+=5;
r0=LD(u32,4,(16u+r3),6727599u);
{u32 x=LD(u8,1,(5u+r6),6727602u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r6),z,6727602u);}
r1=LD(u32,4,(36u+r0),6727606u);
ST(u32,4,(28u+r6),r1,6727609u);
ST(u32,4,(36u+r0),r6,6727612u);
L66a7bf:steps+=11;
r6=4294967264u;
{u32 x=LD(u32,4,(8u+r3),6727620u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6727620u);}
r0=LD(u32,4,(8u+r3),6727623u);
r2=(4294967280u+r0);
r1=(4294967248u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6727632u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6727635u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6727636u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6727637u);r4=p;}
{u32 t=6792576u,p=r4-4;ST(u32,4,p,6727643u,6727638u);r4=p;pc=t;goto out;}
L66a7db:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),6727646u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6727646u);}
L66a7e1:steps+=1;
{u32 t=6808288u,p=r4-4;ST(u32,4,p,6727654u,6727649u);r4=p;pc=t;goto out;}
L66a7e6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a804;
L66a7ea:steps+=9;
r0=LD(u32,4,(7894284u),6727658u);
r1=LD(u32,4,(0u+r0),6727663u);
r2=LD(u32,4,(0u+r1),6727665u);
r2=LD(u32,4,(48u+r2),6727667u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6727674u);r4=p;}
r0=LD(u32,4,(20u+r4),6727675u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6727679u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6727682u,6727680u);r4=p;pc=t;goto out;}
L66a802:steps+=1;
goto L66a814;
L66a804:steps+=5;
r1=LD(u32,4,(16u+r4),6727684u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6727692u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6727693u);r4=p;}
{u32 t=LD(u32,4,(7229756u),6727694u),p=r4-4;ST(u32,4,p,6727700u,6727694u);r4=p;pc=t;goto out;}
L66a814:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6726940u;goto out_flags;}goto L66a51c;}
L66a81c:steps+=1;
{u32 t=6808288u,p=r4-4;ST(u32,4,p,6727713u,6727708u);r4=p;pc=t;goto out;}
L66a821:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a83b;
L66a825:steps+=7;
r2=LD(u32,4,(7894284u),6727717u);
r1=LD(u32,4,(0u+r2),6727723u);
r0=LD(u32,4,(0u+r1),6727725u);
r2=LD(u32,4,(16u+r4),6727727u);
r0=LD(u32,4,(52u+r0),6727731u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6727734u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6727737u,6727735u);r4=p;pc=t;goto out;}
L66a839:steps+=1;
goto L66a846;
L66a83b:steps+=3;
r1=LD(u32,4,(16u+r4),6727739u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6727743u);r4=p;}
{u32 t=LD(u32,4,(7229760u),6727744u),p=r4-4;ST(u32,4,p,6727750u,6727744u);r4=p;pc=t;goto out;}
L66a846:steps+=7;
r1=LD(u32,4,(348u+r4),6727750u);
{u32 x=LD(u32,4,r4,6727757u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6727758u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6727759u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6727772u,6727767u);r4=p;pc=t;goto out;}
L66a85c:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6727774u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6727775u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66a860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6727776u:goto L66a860;
case 6727785u:goto L66a869;
case 6727823u:goto L66a88f;
case 6727852u:goto L66a8ac;
case 6727861u:goto L66a8b5;
case 6727870u:goto L66a8be;
case 6727886u:goto L66a8ce;
default:goto out_flags;}
L66a860:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6727776u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6727777u);r4=p;}
r0=r6;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6727785u,6727780u);r4=p;pc=t;goto out;}
L66a869:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=6727785u;if(X->exec(X->cpu,7,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6727785u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r6),6727789u);
ST(u32,4,(0u+r0),3u,6727792u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6727798u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6727798u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r6),6727801u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6727801u);}
r7=LD(u32,4,(8u+r6),6727805u);
r0=LD(u32,4,(4294967256u+r7),6727808u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6727811u);r4=p;}
r1=(4294967264u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6727816u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6727817u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6727823u,6727818u);r4=p;pc=t;goto out;}
L66a88f:steps+=10;
r2=LD(u32,4,(4294967280u+r7),6727823u);
ST(u32,4,(0u+r0),r2,6727826u);
r1=LD(u32,4,(4294967288u+r7),6727828u);
ST(u32,4,(8u+r0),r1,6727831u);
r2=LD(u32,4,(4294967292u+r7),6727834u);
ST(u32,4,(12u+r0),r2,6727837u);
r0=LD(u32,4,(8u+r6),6727840u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6727846u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66a8ce;
L66a8ac:steps+=3;
r0=LD(u32,4,(4294967288u+r0),6727852u);
{u32 x=LD(u8,1,(5u+r0),6727855u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a8ce;
L66a8b5:steps+=3;
r7=LD(u32,4,(4294967256u+r7),6727861u);
{u32 x=LD(u8,1,(5u+r7),6727864u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a8ce;
L66a8be:steps+=5;
r0=LD(u32,4,(16u+r6),6727870u);
{u32 x=LD(u8,1,(5u+r7),6727873u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r7),z,6727873u);}
r1=LD(u32,4,(36u+r0),6727877u);
ST(u32,4,(28u+r7),r1,6727880u);
ST(u32,4,(36u+r0),r7,6727883u);
L66a8ce:steps+=3;
{u32 x=LD(u32,4,(8u+r6),6727886u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6727886u);}
{u32 x=LD(u32,4,r4,6727890u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6727891u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66a8e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6727904u:goto L66a8e0;
case 6727917u:goto L66a8ed;
case 6727960u:goto L66a918;
case 6727989u:goto L66a935;
case 6727998u:goto L66a93e;
case 6728007u:goto L66a947;
case 6728023u:goto L66a957;
default:goto out_flags;}
L66a8e0:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6727904u);r4=p;}
{u32 x=7425296u,p=r4-4;ST(u32,4,p,x,6727905u);r4=p;}
r0=r6;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6727917u,6727912u);r4=p;pc=t;goto out;}
L66a8ed:steps+=14;
r0=LD(u32,4,(8u+r6),6727917u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(12u+r4),6727922u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),1u,6727926u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6727935u);r4=p;}
ST(u32,4,(8u+r0),r1,6727937u);
{u32 x=LD(u32,4,(8u+r6),6727940u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6727940u);}
r7=LD(u32,4,(8u+r6),6727944u);
r0=LD(u32,4,(4294967256u+r7),6727947u);
r2=(4294967264u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6727953u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6727954u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6727960u,6727955u);r4=p;pc=t;goto out;}
L66a918:steps+=10;
r1=LD(u32,4,(4294967280u+r7),6727960u);
ST(u32,4,(0u+r0),r1,6727963u);
r2=LD(u32,4,(4294967288u+r7),6727965u);
ST(u32,4,(8u+r0),r2,6727968u);
r1=LD(u32,4,(4294967292u+r7),6727971u);
ST(u32,4,(12u+r0),r1,6727974u);
r0=LD(u32,4,(8u+r6),6727977u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6727983u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66a957;
L66a935:steps+=3;
r2=LD(u32,4,(4294967288u+r0),6727989u);
{u32 x=LD(u8,1,(5u+r2),6727992u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a957;
L66a93e:steps+=3;
r7=LD(u32,4,(4294967256u+r7),6727998u);
{u32 x=LD(u8,1,(5u+r7),6728001u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a957;
L66a947:steps+=5;
r0=LD(u32,4,(16u+r6),6728007u);
{u32 x=LD(u8,1,(5u+r7),6728010u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r7),z,6728010u);}
r1=LD(u32,4,(36u+r0),6728014u);
ST(u32,4,(28u+r7),r1,6728017u);
ST(u32,4,(36u+r0),r7,6728020u);
L66a957:steps+=3;
{u32 x=LD(u32,4,(8u+r6),6728023u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6728023u);}
{u32 x=LD(u32,4,r4,6728027u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6728028u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66a960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6728032u:goto L66a960;
case 6728045u:goto L66a96d;
case 6728077u:goto L66a98d;
case 6728112u:goto L66a9b0;
case 6728118u:goto L66a9b6;
case 6728123u:goto L66a9bb;
case 6728129u:goto L66a9c1;
case 6728139u:goto L66a9cb;
default:goto out_flags;}
L66a960:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6728032u);r4=p;}
{u32 x=7425296u,p=r4-4;ST(u32,4,p,x,6728033u);r4=p;}
r0=r6;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6728045u,6728040u);r4=p;pc=t;goto out;}
L66a96d:steps+=11;
r0=LD(u32,4,(8u+r6),6728045u);
r2=(4u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6728052u);r4=p;}
r1=(4294967264u+r0);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6728056u);r4=p;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6728061u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6728062u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6728063u);r4=p;}
ST(u32,4,(24u+r4),0u,6728064u);
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6728077u,6728072u);r4=p;pc=t;goto out;}
L66a98d:steps+=13;
r1=LD(u32,4,(8u+r6),6728077u);
r2=LD(u32,4,(0u+r0),6728080u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6728085u);
r2=LD(u32,4,(8u+r0),6728087u);
ST(u32,4,(8u+r1),r2,6728090u);
r0=LD(u32,4,(12u+r0),6728093u);
ST(u32,4,(12u+r1),r0,6728096u);
r0=LD(u32,4,(8u+r6),6728099u);
r1=(4294967280u+r0);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a9cb;
L66a9b0:steps+=3;
r0=LD(u32,4,(0u+r1),6728112u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a9cb;
L66a9b6:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66a9c1;
L66a9bb:steps+=2;
{u32 x=LD(u32,4,(8u+r1),6728123u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66a9cb;
L66a9c1:steps+=4;
r0=1u;
ST(u32,4,(8u+r6),r1,6728134u);
{u32 x=LD(u32,4,r4,6728137u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6728138u);r4+=4;goto out;}
L66a9cb:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r1,6728141u);
{u32 x=LD(u32,4,r4,6728144u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6728145u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66a9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6728160u:goto L66a9e0;
case 6728178u:goto L66a9f2;
case 6728213u:goto L66aa15;
case 6728246u:goto L66aa36;
case 6728251u:goto L66aa3b;
case 6728260u:goto L66aa44;
case 6728264u:goto L66aa48;
case 6728272u:goto L66aa50;
case 6728277u:goto L66aa55;
case 6728286u:goto L66aa5e;
case 6728290u:goto L66aa62;
case 6728298u:goto L66aa6a;
case 6728307u:goto L66aa73;
case 6728314u:goto L66aa7a;
case 6728323u:goto L66aa83;
case 6728331u:goto L66aa8b;
case 6728344u:goto L66aa98;
default:goto out_flags;}
L66a9e0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6728160u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6728169u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6728170u);r4=p;}
r0=r6;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6728178u,6728173u);r4=p;pc=t;goto out;}
L66a9f2:steps+=12;
r0=LD(u32,4,(8u+r6),6728178u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(4u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6728188u);r4=p;}
r1=(4294967264u+r0);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6728192u);r4=p;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6728197u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6728198u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6728199u);r4=p;}
ST(u32,4,(24u+r4),0u,6728200u);
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6728213u,6728208u);r4=p;pc=t;goto out;}
L66aa15:steps+=12;
r2=LD(u32,4,(0u+r0),6728213u);
r1=LD(u32,4,(8u+r6),6728215u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6728221u);
r2=LD(u32,4,(8u+r0),6728223u);
ST(u32,4,(8u+r1),r2,6728226u);
r0=LD(u32,4,(12u+r0),6728229u);
ST(u32,4,(12u+r1),r0,6728232u);
r0=LD(u32,4,(8u+r6),6728235u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66aa83;
L66aa36:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6728246u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66aa48;
L66aa3b:steps+=2;
r7=(8u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,6728260u,6728255u);r4=p;pc=t;goto out;}
L66aa44:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66aa83;
L66aa48:steps+=3;
r0=LD(u32,4,(8u+r6),6728264u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66aa73;
L66aa50:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6728272u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66aa62;
L66aa55:steps+=2;
r7=(8u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,6728286u,6728281u);r4=p;pc=t;goto out;}
L66aa5e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66aa73;
L66aa62:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6728290u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6728290u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6728298u,6728293u);r4=p;pc=t;goto out;}
L66aa6a:steps+=5;
{u32 x=LD(u32,4,(8u+r6),6728298u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6728298u);}
{u32 x=LD(u32,4,r4,6728302u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6728305u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6728306u);r4+=4;goto out;}
L66aa73:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6728307u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6728307u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6728314u,6728309u);r4=p;pc=t;goto out;}
L66aa7a:steps+=5;
{u32 x=LD(u32,4,(8u+r6),6728314u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6728314u);}
{u32 x=LD(u32,4,r4,6728318u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6728321u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6728322u);r4+=4;goto out;}
L66aa83:steps+=3;
r0=LD(u32,4,(8u+r5),6728323u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6728314u;goto out_flags;}goto L66aa7a;}
L66aa8b:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6728331u);r4=p;}
{u32 x=7425204u,p=r4-4;ST(u32,4,p,x,6728332u);r4=p;}
r0=r6;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6728344u,6728339u);r4=p;pc=t;goto out;}
L66aa98:steps+=1;
X->fpc=6728344u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66aaa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6728352u:goto L66aaa0;
case 6728394u:goto L66aaca;
case 6728398u:goto L66aace;
case 6728403u:goto L66aad3;
case 6728413u:goto L66aadd;
case 6728417u:goto L66aae1;
case 6728421u:goto L66aae5;
case 6728426u:goto L66aaea;
case 6728434u:goto L66aaf2;
case 6728441u:goto L66aaf9;
case 6728445u:goto L66aafd;
case 6728453u:goto L66ab05;
case 6728455u:goto L66ab07;
case 6728466u:goto L66ab12;
case 6728471u:goto L66ab17;
case 6728475u:goto L66ab1b;
case 6728490u:goto L66ab2a;
case 6728494u:goto L66ab2e;
case 6728505u:goto L66ab39;
case 6728509u:goto L66ab3d;
case 6728514u:goto L66ab42;
case 6728522u:goto L66ab4a;
case 6728532u:goto L66ab54;
case 6728537u:goto L66ab59;
case 6728552u:goto L66ab68;
case 6728559u:goto L66ab6f;
case 6728570u:goto L66ab7a;
case 6728579u:goto L66ab83;
case 6728589u:goto L66ab8d;
case 6728603u:goto L66ab9b;
case 6728613u:goto L66aba5;
case 6728620u:goto L66abac;
case 6728624u:goto L66abb0;
case 6728642u:goto L66abc2;
case 6728666u:goto L66abda;
case 6728673u:goto L66abe1;
case 6728692u:goto L66abf4;
case 6728709u:goto L66ac05;
case 6728726u:goto L66ac16;
case 6728743u:goto L66ac27;
case 6728763u:goto L66ac3b;
case 6728786u:goto L66ac52;
case 6728806u:goto L66ac66;
case 6728826u:goto L66ac7a;
case 6728838u:goto L66ac86;
case 6728840u:goto L66ac88;
case 6728861u:goto L66ac9d;
case 6728870u:goto L66aca6;
case 6728880u:goto L66acb0;
case 6728883u:goto L66acb3;
case 6728905u:goto L66acc9;
case 6728909u:goto L66accd;
case 6728919u:goto L66acd7;
default:goto out_flags;}
L66aaa0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6728352u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(284u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6728364u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(280u+r4),r0,6728371u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6728378u);r4=p;}
r3=LD(u32,4,(8u+r5),6728379u);
r0=LD(u32,4,(8u+r3),6728382u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6728385u);r4=p;}
r6=LD(u32,4,(12u+r3),6728386u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6728391u);r4=p;}
if(!cf)goto L66aad3;
L66aaca:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66aad3;
L66aace:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6728398u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L66aadd;
L66aad3:steps+=2;
ST(u32,4,(16u+r4),7302736u,6728403u);
goto L66ab2e;
L66aadd:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66ab1b;
L66aae1:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ab1b;
L66aae5:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6728421u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66aaf2;
L66aaea:steps+=3;
r6=LD(u32,4,(8u+r6),6728426u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L66ab17;
L66aaf2:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6728441u,6728436u);r4=p;pc=t;goto out;}
L66aaf9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ab05;
L66aafd:steps+=3;
r6=LD(u32,4,(8u+r6),6728445u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L66ab07;
L66ab05:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L66ab07:steps+=4;
r0=LD(u32,4,(16u+r3),6728455u);
r1=LD(u32,4,(60u+r0),6728458u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6728461u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66ab17;
L66ab12:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6728471u,6728466u);r4=p;pc=t;goto out;}
L66ab17:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66ab2a;
L66ab1b:steps+=5;
r2=LD(u32,4,(7244580u),6728475u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6728481u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6728482u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6728484u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6728490u,6728485u);r4=p;pc=t;goto out;}
L66ab2a:steps+=1;
ST(u32,4,(16u+r4),r6,6728490u);
L66ab2e:steps+=4;
r0=LD(u32,4,(12u+r3),6728494u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6728500u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66ab42;
L66ab39:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ab42;
L66ab3d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6728509u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L66ab4a;
L66ab42:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6728514u;if(X->exec(X->cpu,3,70239902587960ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6728514u;}LOAD_REGS;LOAD_FLAGS;
goto L66ab54;
L66ab4a:steps+=2;
r6=2u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6728532u,6728527u);r4=p;pc=t;goto out;}
L66ab54:steps+=1;
{u32 t=7031622u,p=r4-4;ST(u32,4,p,6728537u,6728532u);r4=p;pc=t;goto out;}
L66ab59:steps+=5;
ST(u32,4,(24u+r4),r0,6728537u);
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,6728546u);
if(!zf)goto L66ab7a;
L66ab68:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6728552u);r4=p;}
{u32 t=6902552u,p=r4-4;ST(u32,4,p,6728559u,6728554u);r4=p;pc=t;goto out;}
L66ab6f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,6728562u);
ST(u32,4,(28u+r4),r2,6728566u);
L66ab7a:steps+=3;
r0=LD(u32,4,(16u+r4),6728570u);
{u32 x=LD(u8,1,(0u+r0),6728574u),y=(33u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66ab9b;
L66ab83:steps+=3;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6728583u);r4=p;}
{u32 t=6918953u,p=r4-4;ST(u32,4,p,6728589u,6728584u);r4=p;pc=t;goto out;}
L66ab8d:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(16u+r4),6728592u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6728592u);}
ST(u32,4,(20u+r4),r0,6728597u);
goto L66abac;
L66ab9b:steps+=3;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6728607u);r4=p;}
{u32 t=6914423u,p=r4-4;ST(u32,4,p,6728613u,6728608u);r4=p;pc=t;goto out;}
L66aba5:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,6728616u);
L66abac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66abc2;
L66abb0:steps+=4;
r0=LD(u32,4,(8u+r3),6728624u);
ST(u32,4,(0u+r0),0u,6728627u);
{u32 x=LD(u32,4,(8u+r3),6728633u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6728633u);}
goto L66acb3;
L66abc2:steps+=6;
r6=LD(u32,4,(16u+r4),6728642u);
r7=7425240u;
r1=3u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6728658u;if(X->exec(X->cpu,35,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 6728658u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L66ac88;
L66abda:steps+=2;
r0=r3;
{u32 t=6650976u,p=r4-4;ST(u32,4,p,6728673u,6728668u);r4=p;pc=t;goto out;}
L66abe1:steps+=6;
r7=LD(u32,4,(20u+r4),6728673u);
r0=LD(u32,4,(0u+r7),6728677u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6728679u);r4=p;}
r0=7425244u;
r6=r3;
{u32 t=6727776u,p=r4-4;ST(u32,4,p,6728692u,6728687u);r4=p;pc=t;goto out;}
L66abf4:steps+=5;
r1=LD(u32,4,(4u+r7),6728692u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6728698u);r4=p;}
r0=7425248u;
{u32 t=6727776u,p=r4-4;ST(u32,4,p,6728709u,6728704u);r4=p;pc=t;goto out;}
L66ac05:steps+=5;
r2=LD(u32,4,(8u+r7),6728709u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6728715u);r4=p;}
r0=7425252u;
{u32 t=6727776u,p=r4-4;ST(u32,4,p,6728726u,6728721u);r4=p;pc=t;goto out;}
L66ac16:steps+=5;
r0=LD(u32,4,(12u+r7),6728726u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6728732u);r4=p;}
r0=7425260u;
{u32 t=6727776u,p=r4-4;ST(u32,4,p,6728743u,6728738u);r4=p;pc=t;goto out;}
L66ac27:steps+=6;
r1=LD(u32,4,(16u+r7),6728743u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6728752u);r4=p;}
r0=7425264u;
{u32 t=6727776u,p=r4-4;ST(u32,4,p,6728763u,6728758u);r4=p;pc=t;goto out;}
L66ac3b:steps+=6;
r2=LD(u32,4,(20u+r7),6728763u);
{u32 x=r2,y=(1900u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6728775u);r4=p;}
r0=7425272u;
{u32 t=6727776u,p=r4-4;ST(u32,4,p,6728786u,6728781u);r4=p;pc=t;goto out;}
L66ac52:steps+=6;
r0=LD(u32,4,(24u+r7),6728786u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6728795u);r4=p;}
r0=7425280u;
{u32 t=6727776u,p=r4-4;ST(u32,4,p,6728806u,6728801u);r4=p;pc=t;goto out;}
L66ac66:steps+=6;
r1=LD(u32,4,(28u+r7),6728806u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6728815u);r4=p;}
r0=7425288u;
{u32 t=6727776u,p=r4-4;ST(u32,4,p,6728826u,6728821u);r4=p;pc=t;goto out;}
L66ac7a:steps+=4;
r2=LD(u32,4,(32u+r7),6728826u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6728832u);r4=p;}
{u32 t=6727904u,p=r4-4;ST(u32,4,p,6728838u,6728833u);r4=p;pc=t;goto out;}
L66ac86:steps+=1;
goto L66acb0;
L66ac88:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6728840u);r4=p;}
r0=LD(u32,4,(20u+r4),6728841u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6728845u);r4=p;}
r1=(40u+r4);
{u32 x=256u,p=r4-4;ST(u32,4,p,x,6728850u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6728855u);r4=p;}
{u32 t=6931561u,p=r4-4;ST(u32,4,p,6728861u,6728856u);r4=p;pc=t;goto out;}
L66ac9d:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(zf)goto L66accd;
L66aca6:steps+=3;
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6728874u);r4=p;}
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6728880u,6728875u);r4=p;pc=t;goto out;}
L66acb0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66acb3:steps+=7;
r1=LD(u32,4,(292u+r4),6728883u);
{u32 x=LD(u32,4,r4,6728890u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6728891u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6728892u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6728905u,6728900u);r4=p;pc=t;goto out;}
L66acc9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6728907u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6728908u);r4+=4;goto out;}
L66accd:steps+=2;
{u32 x=7425304u,p=r4-4;ST(u32,4,p,x,6728909u);r4=p;}
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6728919u,6728914u);r4=p;pc=t;goto out;}
L66acd7:steps+=1;
X->fpc=6728919u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66ace0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6728928u:goto L66ace0;
case 6728953u:goto L66acf9;
case 6728957u:goto L66acfd;
case 6728962u:goto L66ad02;
case 6728969u:goto L66ad09;
case 6729012u:goto L66ad34;
case 6729016u:goto L66ad38;
case 6729020u:goto L66ad3c;
case 6729025u:goto L66ad41;
case 6729039u:goto L66ad4f;
case 6729051u:goto L66ad5b;
case 6729056u:goto L66ad60;
case 6729078u:goto L66ad76;
case 6729098u:goto L66ad8a;
case 6729117u:goto L66ad9d;
case 6729136u:goto L66adb0;
case 6729155u:goto L66adc3;
case 6729174u:goto L66add6;
case 6729196u:goto L66adec;
case 6729213u:goto L66adfd;
case 6729227u:goto L66ae0b;
case 6729245u:goto L66ae1d;
case 6729269u:goto L66ae35;
default:goto out_flags;}
L66ace0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6728928u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6728937u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6728938u);r4=p;}
r6=LD(u32,4,(8u+r5),6728939u);
r0=LD(u32,4,(12u+r6),6728942u);
r1=LD(u32,4,(8u+r6),6728945u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6728950u);r4=p;}
if(!cf)goto L66ad02;
L66acf9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ad02;
L66acfd:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6728957u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L66ad34;
L66ad02:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6728962u);r4=p;}
{u32 t=6902552u,p=r4-4;ST(u32,4,p,6728969u,6728964u);r4=p;pc=t;goto out;}
L66ad09:steps+=15;
ST(u32,4,(20u+r4),r0,6728969u);
r0=LD(u32,4,(8u+r6),6728973u);
ST(u32,4,(24u+r4),r2,6728976u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6728980u;if(X->exec(X->cpu,7,67216238182420ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6728980u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,6728984u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6728993u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6728993u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r6),6728996u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6728996u);}
r0=1u;
{u32 x=LD(u32,4,r4,6729005u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6729006u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6729007u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6729010u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6729011u);r4+=4;goto out;}
L66ad34:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66ad41;
L66ad38:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ad41;
L66ad3c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6729020u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ad4f;
L66ad41:steps+=5;
r0=LD(u32,4,(7244584u),6729025u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6729030u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6729031u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6729033u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6729039u,6729034u);r4=p;pc=t;goto out;}
L66ad4f:steps+=4;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=16u;
if(!cf)goto L66ad76;
L66ad5b:steps+=1;
goto L66ad60;
L66ad60:steps+=7;
r1=LD(u32,4,(8u+r6),6729056u);
ST(u32,4,(0u+r1),0u,6729059u);
{u32 x=LD(u32,4,(8u+r6),6729065u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6729065u);}
r2=LD(u32,4,(12u+r6),6729068u);
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r6),6729073u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6729056u;goto out_flags;}goto L66ad60;}
L66ad76:steps+=6;
r0=LD(u32,4,(12u+r6),6729078u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6729083u);r4=p;}
r3=7425244u;
ST(u32,4,(8u+r6),r0,6729090u);
{u32 t=6728160u,p=r4-4;ST(u32,4,p,6729098u,6729093u);r4=p;pc=t;goto out;}
L66ad8a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6729101u);r4=p;}
r3=7425248u;
ST(u32,4,(32u+r4),r0,6729108u);
{u32 t=6728160u,p=r4-4;ST(u32,4,p,6729117u,6729112u);r4=p;pc=t;goto out;}
L66ad9d:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6729120u);r4=p;}
r3=7425252u;
ST(u32,4,(36u+r4),r0,6729127u);
{u32 t=6728160u,p=r4-4;ST(u32,4,p,6729136u,6729131u);r4=p;pc=t;goto out;}
L66adb0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,6729139u);r4=p;}
r3=7425260u;
ST(u32,4,(40u+r4),r0,6729146u);
{u32 t=6728160u,p=r4-4;ST(u32,4,p,6729155u,6729150u);r4=p;pc=t;goto out;}
L66adc3:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,6729158u);r4=p;}
r3=7425264u;
ST(u32,4,(44u+r4),r0,6729165u);
{u32 t=6728160u,p=r4-4;ST(u32,4,p,6729174u,6729169u);r4=p;pc=t;goto out;}
L66add6:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,6729180u);r4=p;}
r3=7425272u;
ST(u32,4,(48u+r4),r0,6729187u);
{u32 t=6728160u,p=r4-4;ST(u32,4,p,6729196u,6729191u);r4=p;pc=t;goto out;}
L66adec:steps+=4;
{u32 x=r0,y=(1900u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r4),r0,6729204u);
{u32 t=6728032u,p=r4-4;ST(u32,4,p,6729213u,6729208u);r4=p;pc=t;goto out;}
L66adfd:steps+=4;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6729217u);r4=p;}
ST(u32,4,(64u+r4),r0,6729218u);
{u32 t=6937866u,p=r4-4;ST(u32,4,p,6729227u,6729222u);r4=p;pc=t;goto out;}
L66ae0b:steps+=6;
ST(u32,4,(20u+r4),r0,6729227u);
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,6729239u);
if(!zf)goto L66ae35;
L66ae1d:steps+=10;
r2=LD(u32,4,(8u+r6),6729245u);
ST(u32,4,(0u+r2),0u,6729248u);
{u32 x=LD(u32,4,(8u+r6),6729254u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6729254u);}
r0=1u;
{u32 x=LD(u32,4,r4,6729262u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6729263u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6729264u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6729267u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6729268u);r4+=4;goto out;}
L66ae35:steps+=12;
r0=LD(u32,4,(8u+r6),6729269u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6729272u;if(X->exec(X->cpu,7,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6729272u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,6729276u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6729282u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6729282u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r6),6729285u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6729285u);}
{u32 x=LD(u32,4,r4,6729288u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6729289u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6729295u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6729298u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6729299u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66ae60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6729312u:goto L66ae60;
case 6729338u:goto L66ae7a;
case 6729342u:goto L66ae7e;
case 6729347u:goto L66ae83;
case 6729351u:goto L66ae87;
case 6729361u:goto L66ae91;
case 6729375u:goto L66ae9f;
case 6729380u:goto L66aea4;
case 6729393u:goto L66aeb1;
case 6729402u:goto L66aeba;
default:goto out_flags;}
L66ae60:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6729312u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6729321u);r4=p;}
r3=LD(u32,4,(8u+r5),6729322u);
r0=LD(u32,4,(12u+r3),6729325u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6729331u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6729334u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6729335u);r4=p;}
if(!cf)goto L66ae83;
L66ae7a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66ae83;
L66ae7e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6729342u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L66ae87;
L66ae83:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6729347u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6729347u;}LOAD_REGS;LOAD_FLAGS;
goto L66ae91;
L66ae87:steps+=2;
r6=2u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6729361u,6729356u);r4=p;pc=t;goto out;}
L66ae91:steps+=3;
r6=1u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6729366u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6729366u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6729375u,6729370u);r4=p;pc=t;goto out;}
L66ae9f:steps+=1;
{u32 t=7031622u,p=r4-4;ST(u32,4,p,6729380u,6729375u);r4=p;pc=t;goto out;}
L66aea4:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6729380u;if(X->exec(X->cpu,3,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6729380u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
r7=r2;
{u32 t=7031622u,p=r4-4;ST(u32,4,p,6729393u,6729388u);r4=p;pc=t;goto out;}
L66aeb1:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6729393u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6729394u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6729395u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6729396u);r4=p;}
{u32 t=6935797u,p=r4-4;ST(u32,4,p,6729402u,6729397u);r4=p;pc=t;goto out;}
L66aeba:steps+=12;
r0=LD(u32,4,(8u+r3),6729402u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6729408u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6729408u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6729411u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),3u,6729412u);
{u32 x=LD(u32,4,(8u+r3),6729418u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6729418u);}
{u32 x=LD(u32,4,r4,6729422u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6729428u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6729431u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6729432u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66aee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6729440u:goto L66aee0;
case 6729461u:goto L66aef5;
case 6729465u:goto L66aef9;
case 6729475u:goto L66af03;
case 6729480u:goto L66af08;
case 6729488u:goto L66af10;
case 6729495u:goto L66af17;
case 6729499u:goto L66af1b;
case 6729507u:goto L66af23;
case 6729509u:goto L66af25;
case 6729520u:goto L66af30;
case 6729525u:goto L66af35;
case 6729529u:goto L66af39;
case 6729542u:goto L66af46;
case 6729546u:goto L66af4a;
case 6729551u:goto L66af4f;
case 6729558u:goto L66af56;
case 6729562u:goto L66af5a;
case 6729566u:goto L66af5e;
case 6729571u:goto L66af63;
case 6729579u:goto L66af6b;
case 6729586u:goto L66af72;
case 6729590u:goto L66af76;
case 6729598u:goto L66af7e;
case 6729600u:goto L66af80;
case 6729611u:goto L66af8b;
case 6729616u:goto L66af90;
case 6729620u:goto L66af94;
case 6729634u:goto L66afa2;
case 6729636u:goto L66afa4;
case 6729646u:goto L66afae;
case 6729654u:goto L66afb6;
case 6729662u:goto L66afbe;
case 6729666u:goto L66afc2;
case 6729670u:goto L66afc6;
case 6729684u:goto L66afd4;
case 6729689u:goto L66afd9;
case 6729703u:goto L66afe7;
case 6729717u:goto L66aff5;
case 6729725u:goto L66affd;
default:goto out_flags;}
L66aee0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6729440u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6729446u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6729447u);r4=p;}
r3=LD(u32,4,(8u+r5),6729448u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6729451u);r4=p;}
r6=LD(u32,4,(12u+r3),6729452u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),6729455u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6729458u);r4=p;}
if(!cf)goto L66aef9;
L66aef5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66af03;
L66aef9:steps+=2;
ST(u32,4,(12u+r4),0u,6729465u);
goto L66af39;
L66af03:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6729475u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66af10;
L66af08:steps+=3;
r6=LD(u32,4,(8u+r6),6729480u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L66af35;
L66af10:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6729495u,6729490u);r4=p;pc=t;goto out;}
L66af17:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66af23;
L66af1b:steps+=3;
r6=LD(u32,4,(8u+r6),6729499u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L66af25;
L66af23:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L66af25:steps+=4;
r0=LD(u32,4,(16u+r3),6729509u);
r1=LD(u32,4,(60u+r0),6729512u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6729515u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66af35;
L66af30:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6729525u,6729520u);r4=p;pc=t;goto out;}
L66af35:steps+=1;
ST(u32,4,(12u+r4),r6,6729525u);
L66af39:steps+=5;
r6=LD(u32,4,(12u+r3),6729529u);
r0=LD(u32,4,(8u+r3),6729532u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66af4f;
L66af46:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66af4f;
L66af4a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6729546u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L66af56;
L66af4f:steps+=2;
r7=7424784u;
goto L66afa4;
L66af56:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66af94;
L66af5a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66af94;
L66af5e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6729566u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66af6b;
L66af63:steps+=3;
r6=LD(u32,4,(8u+r6),6729571u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L66af90;
L66af6b:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6729586u,6729581u);r4=p;pc=t;goto out;}
L66af72:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66af7e;
L66af76:steps+=3;
r6=LD(u32,4,(8u+r6),6729590u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L66af80;
L66af7e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L66af80:steps+=4;
r0=LD(u32,4,(16u+r3),6729600u);
r2=LD(u32,4,(60u+r0),6729603u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6729606u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66af90;
L66af8b:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6729616u,6729611u);r4=p;pc=t;goto out;}
L66af90:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66afa2;
L66af94:steps+=5;
r0=LD(u32,4,(7244580u),6729620u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6729625u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6729626u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6729628u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6729634u,6729629u);r4=p;pc=t;goto out;}
L66afa2:steps+=1;
r7=r6;
L66afa4:steps+=2;
r6=7245260u;
{u32 t=6658688u,p=r4-4;ST(u32,4,p,6729646u,6729641u);r4=p;pc=t;goto out;}
L66afae:steps+=3;
r2=LD(u32,4,(12u+r4),6729646u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66afd4;
L66afb6:steps+=3;
r1=LD(u32,4,(12u+r3),6729654u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),6729657u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66afd4;
L66afbe:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66afd4;
L66afc2:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6729666u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66afd4;
L66afc6:steps+=4;
{u32 x=7425328u,p=r4-4;ST(u32,4,p,x,6729670u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6729675u);r4=p;}
r1=r3;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6729684u,6729679u);r4=p;pc=t;goto out;}
L66afd4:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66afe7;
L66afd9:steps+=4;
{u32 x=7422880u,p=r4-4;ST(u32,4,p,x,6729689u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6729694u);r4=p;}
r1=r3;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6729703u,6729698u);r4=p;pc=t;goto out;}
L66afe7:steps+=4;
r1=LD(u32,4,(7245448u+(r0<<2)),6729703u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6729710u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6729711u);r4=p;}
{u32 t=6935429u,p=r4-4;ST(u32,4,p,6729717u,6729712u);r4=p;pc=t;goto out;}
L66aff5:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6729717u);r4=p;}
r0=r3;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6729725u,6729720u);r4=p;pc=t;goto out;}
L66affd:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6729728u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6729729u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6729735u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6729738u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6729739u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66b010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6729744u:goto L66b010;
case 6729769u:goto L66b029;
case 6729773u:goto L66b02d;
case 6729778u:goto L66b032;
case 6729782u:goto L66b036;
case 6729786u:goto L66b03a;
case 6729790u:goto L66b03e;
case 6729795u:goto L66b043;
case 6729804u:goto L66b04c;
case 6729808u:goto L66b050;
case 6729815u:goto L66b057;
case 6729823u:goto L66b05f;
case 6729827u:goto L66b063;
case 6729832u:goto L66b068;
case 6729841u:goto L66b071;
case 6729845u:goto L66b075;
case 6729859u:goto L66b083;
case 6729863u:goto L66b087;
case 6729865u:goto L66b089;
case 6729871u:goto L66b08f;
default:goto out_flags;}
L66b010:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6729744u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6729753u);r4=p;}
r3=LD(u32,4,(8u+r5),6729754u);
r0=LD(u32,4,(12u+r3),6729757u);
r1=LD(u32,4,(8u+r3),6729760u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6729765u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6729766u);r4=p;}
if(!cf)goto L66b032;
L66b029:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66b032;
L66b02d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6729773u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L66b036;
L66b032:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L66b089;
L66b036:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66b083;
L66b03a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66b083;
L66b03e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6729790u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66b050;
L66b043:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6729804u,6729799u);r4=p;pc=t;goto out;}
L66b04c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66b083;
L66b050:steps+=3;
r6=LD(u32,4,(8u+r0),6729808u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66b087;
L66b057:steps+=3;
r0=LD(u32,4,(12u+r3),6729815u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),6729818u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66b075;
L66b05f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66b075;
L66b063:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6729827u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66b087;
L66b068:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6729841u,6729836u);r4=p;pc=t;goto out;}
L66b071:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66b087;
L66b075:steps+=5;
r0=LD(u32,4,(7244576u),6729845u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6729850u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6729851u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6729853u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6729859u,6729854u);r4=p;pc=t;goto out;}
L66b083:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6729815u;goto out_flags;}goto L66b057;}
L66b087:steps+=1;
r0=r6;
L66b089:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6729865u);r4=p;}
{u32 t=6900821u,p=r4-4;ST(u32,4,p,6729871u,6729866u);r4=p;pc=t;goto out;}
L66b08f:steps+=1;
X->fpc=6729871u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66b090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6729872u:goto L66b090;
case 6729896u:goto L66b0a8;
case 6729903u:goto L66b0af;
case 6729946u:goto L66b0da;
default:goto out_flags;}
L66b090:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6729872u);r4=p;}
r6=LD(u32,4,(8u+r4),6729873u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6729877u);r4=p;}
{u32 x=7245472u,p=r4-4;ST(u32,4,p,x,6729879u);r4=p;}
r0=7418440u;
r1=r6;
{u32 t=6660272u,p=r4-4;ST(u32,4,p,6729896u,6729891u);r4=p;pc=t;goto out;}
L66b0a8:steps+=2;
r0=r6;
{u32 t=6724848u,p=r4-4;ST(u32,4,p,6729903u,6729898u);r4=p;pc=t;goto out;}
L66b0af:steps+=13;
r0=LD(u32,4,(8u+r6),6729903u);
r1=LD(u32,4,(4294967280u+r0),6729906u);
ST(u32,4,(0u+r0),r1,6729909u);
r2=LD(u32,4,(4294967288u+r0),6729911u);
ST(u32,4,(8u+r0),r2,6729914u);
r1=LD(u32,4,(4294967292u+r0),6729917u);
ST(u32,4,(12u+r0),r1,6729920u);
{u32 x=LD(u32,4,(8u+r6),6729923u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6729923u);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6729927u);r4=p;}
{u32 x=7245288u,p=r4-4;ST(u32,4,p,x,6729929u);r4=p;}
r0=7418444u;
r1=r6;
{u32 t=6660272u,p=r4-4;ST(u32,4,p,6729946u,6729941u);r4=p;pc=t;goto out;}
L66b0da:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{u32 x=LD(u32,4,r4,6729954u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6729955u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66b0f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6729968u:goto L66b0f0;
case 6729993u:goto L66b109;
case 6729997u:goto L66b10d;
case 6730004u:goto L66b114;
case 6730008u:goto L66b118;
case 6730012u:goto L66b11c;
case 6730016u:goto L66b120;
case 6730025u:goto L66b129;
case 6730029u:goto L66b12d;
case 6730036u:goto L66b134;
case 6730044u:goto L66b13c;
case 6730048u:goto L66b140;
case 6730053u:goto L66b145;
case 6730062u:goto L66b14e;
case 6730066u:goto L66b152;
case 6730080u:goto L66b160;
case 6730084u:goto L66b164;
case 6730119u:goto L66b187;
case 6730129u:goto L66b191;
default:goto out_flags;}
L66b0f0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6729968u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6729977u);r4=p;}
r3=LD(u32,4,(8u+r5),6729978u);
r0=LD(u32,4,(12u+r3),6729981u);
r1=LD(u32,4,(8u+r3),6729984u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6729989u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6729990u);r4=p;}
if(!cf)goto L66b187;
L66b109:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66b187;
L66b10d:steps+=3;
r2=LD(u32,4,(0u+r0),6729997u);
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66b187;
L66b114:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66b160;
L66b118:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66b160;
L66b11c:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66b12d;
L66b120:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6730025u,6730020u);r4=p;pc=t;goto out;}
L66b129:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66b160;
L66b12d:steps+=3;
r6=LD(u32,4,(8u+r0),6730029u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66b164;
L66b134:steps+=3;
r0=LD(u32,4,(12u+r3),6730036u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),6730039u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66b152;
L66b13c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66b152;
L66b140:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6730048u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66b164;
L66b145:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6730062u,6730057u);r4=p;pc=t;goto out;}
L66b14e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66b164;
L66b152:steps+=5;
r0=LD(u32,4,(7244576u),6730066u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6730071u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6730072u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6730074u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6730080u,6730075u);r4=p;pc=t;goto out;}
L66b160:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6730036u;goto out_flags;}goto L66b134;}
L66b164:steps+=15;
r1=LD(u32,4,(8u+r3),6730084u);
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,6730094u);
ST(u32,4,(0u+r1),4u,6730097u);
{u32 x=LD(u32,4,(8u+r3),6730103u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6730103u);}
r0=1u;
{u32 x=LD(u32,4,r4,6730112u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6730113u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6730114u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6730117u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6730118u);r4+=4;goto out;}
L66b187:steps+=2;
r6=1u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6730129u,6730124u);r4=p;pc=t;goto out;}
L66b191:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=6730129u;if(X->exec(X->cpu,13,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6730129u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r3),6730131u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6730134u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6730134u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,6730137u);
{u32 x=LD(u32,4,(8u+r3),6730143u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6730143u);}
{u32 x=LD(u32,4,r4,6730147u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6730150u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6730151u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6730154u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6730155u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66b1b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6730160u:goto L66b1b0;
case 6730181u:goto L66b1c5;
case 6730186u:goto L66b1ca;
default:goto out_flags;}
L66b1b0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6730160u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6730166u);r4=p;}
r3=LD(u32,4,(8u+r5),6730167u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6730170u);r4=p;}
r6=1u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6730181u,6730176u);r4=p;pc=t;goto out;}
L66b1c5:steps+=1;
{u32 t=7033184u,p=r4-4;ST(u32,4,p,6730186u,6730181u);r4=p;pc=t;goto out;}
L66b1ca:steps+=10;
r0=LD(u32,4,(8u+r3),6730186u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6730189u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6730189u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,6730192u);
{u32 x=LD(u32,4,(8u+r3),6730198u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6730198u);}
r0=r6;
{u32 x=LD(u32,4,r4,6730204u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6730205u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6730208u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6730209u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66b1f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6730224u:goto L66b1f0;
case 6730245u:goto L66b205;
case 6730250u:goto L66b20a;
default:goto out_flags;}
L66b1f0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6730224u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6730230u);r4=p;}
r3=LD(u32,4,(8u+r5),6730231u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6730234u);r4=p;}
r6=1u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6730245u,6730240u);r4=p;pc=t;goto out;}
L66b205:steps+=1;
{u32 t=7033488u,p=r4-4;ST(u32,4,p,6730250u,6730245u);r4=p;pc=t;goto out;}
L66b20a:steps+=10;
r0=LD(u32,4,(8u+r3),6730250u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6730253u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6730253u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,6730256u);
{u32 x=LD(u32,4,(8u+r3),6730262u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6730262u);}
r0=r6;
{u32 x=LD(u32,4,r4,6730268u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6730269u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6730272u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6730273u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66b230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6730288u:goto L66b230;
case 6730309u:goto L66b245;
case 6730314u:goto L66b24a;
default:goto out_flags;}
L66b230:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6730288u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6730294u);r4=p;}
r3=LD(u32,4,(8u+r5),6730295u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6730298u);r4=p;}
r6=1u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6730309u,6730304u);r4=p;pc=t;goto out;}
L66b245:steps+=1;
{u32 t=7035488u,p=r4-4;ST(u32,4,p,6730314u,6730309u);r4=p;pc=t;goto out;}
L66b24a:steps+=10;
r0=LD(u32,4,(8u+r3),6730314u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6730317u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6730317u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,6730320u);
{u32 x=LD(u32,4,(8u+r3),6730326u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6730326u);}
r0=r6;
{u32 x=LD(u32,4,r4,6730332u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6730333u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6730336u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6730337u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66b270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6730352u:goto L66b270;
case 6730373u:goto L66b285;
case 6730378u:goto L66b28a;
default:goto out_flags;}
L66b270:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6730352u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6730358u);r4=p;}
r3=LD(u32,4,(8u+r5),6730359u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6730362u);r4=p;}
r6=1u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6730373u,6730368u);r4=p;pc=t;goto out;}
L66b285:steps+=1;
{u32 t=7035152u,p=r4-4;ST(u32,4,p,6730378u,6730373u);r4=p;pc=t;goto out;}
L66b28a:steps+=10;
r0=LD(u32,4,(8u+r3),6730378u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6730381u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6730381u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,6730384u);
{u32 x=LD(u32,4,(8u+r3),6730390u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6730390u);}
r0=r6;
{u32 x=LD(u32,4,r4,6730396u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6730397u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6730400u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6730401u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66b2b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6730416u:goto L66b2b0;
case 6730437u:goto L66b2c5;
case 6730442u:goto L66b2ca;
default:goto out_flags;}
L66b2b0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6730416u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6730422u);r4=p;}
r3=LD(u32,4,(8u+r5),6730423u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6730426u);r4=p;}
r6=1u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6730437u,6730432u);r4=p;pc=t;goto out;}
L66b2c5:steps+=1;
{u32 t=7034816u,p=r4-4;ST(u32,4,p,6730442u,6730437u);r4=p;pc=t;goto out;}
L66b2ca:steps+=10;
r0=LD(u32,4,(8u+r3),6730442u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6730445u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6730445u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,6730448u);
{u32 x=LD(u32,4,(8u+r3),6730454u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6730454u);}
r0=r6;
{u32 x=LD(u32,4,r4,6730460u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6730461u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6730464u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6730465u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66b2f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6730480u:goto L66b2f0;
case 6730501u:goto L66b305;
case 6730506u:goto L66b30a;
default:goto out_flags;}
L66b2f0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6730480u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6730486u);r4=p;}
r3=LD(u32,4,(8u+r5),6730487u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6730490u);r4=p;}
r6=1u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6730501u,6730496u);r4=p;pc=t;goto out;}
L66b305:steps+=1;
{u32 t=7034528u,p=r4-4;ST(u32,4,p,6730506u,6730501u);r4=p;pc=t;goto out;}
L66b30a:steps+=10;
r0=LD(u32,4,(8u+r3),6730506u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6730509u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6730509u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,6730512u);
{u32 x=LD(u32,4,(8u+r3),6730518u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6730518u);}
r0=r6;
{u32 x=LD(u32,4,r4,6730524u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6730525u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6730528u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6730529u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66b330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6730544u:goto L66b330;
case 6730568u:goto L66b348;
case 6730582u:goto L66b356;
case 6730593u:goto L66b361;
default:goto out_flags;}
L66b330:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6730544u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6730553u);r4=p;}
r3=LD(u32,4,(8u+r5),6730554u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6730557u);r4=p;}
r6=1u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6730568u,6730563u);r4=p;pc=t;goto out;}
L66b348:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6730568u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6730568u;}LOAD_REGS;LOAD_FLAGS;
r6=2u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6730582u,6730577u);r4=p;pc=t;goto out;}
L66b356:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6730582u;if(X->exec(X->cpu,3,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6730582u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6730586u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6730586u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7032794u,p=r4-4;ST(u32,4,p,6730593u,6730588u);r4=p;pc=t;goto out;}
L66b361:steps+=10;
r0=LD(u32,4,(8u+r3),6730593u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6730596u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6730596u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,6730599u);
{u32 x=LD(u32,4,(8u+r3),6730605u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6730605u);}
r0=(4294967295u+r6);
{u32 x=LD(u32,4,r4,6730612u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6730613u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6730616u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6730617u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66b380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6730624u:goto L66b380;
case 6730648u:goto L66b398;
case 6730659u:goto L66b3a3;
case 6730667u:goto L66b3ab;
default:goto out_flags;}
L66b380:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6730624u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6730633u);r4=p;}
r3=LD(u32,4,(8u+r5),6730634u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6730637u);r4=p;}
r6=1u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6730648u,6730643u);r4=p;pc=t;goto out;}
L66b398:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6730651u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6730651u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6910448u,p=r4-4;ST(u32,4,p,6730659u,6730654u);r4=p;pc=t;goto out;}
L66b3a3:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6730667u,6730662u);r4=p;pc=t;goto out;}
L66b3ab:steps+=10;
r1=LD(u32,4,(8u+r3),6730667u);
ST(u32,4,(8u+r1),r0,6730670u);
r0=r6;
ST(u32,4,(0u+r1),4u,6730675u);
{u32 x=LD(u32,4,(8u+r3),6730681u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6730681u);}
{u32 x=LD(u32,4,r4,6730685u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6730686u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6730689u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6730690u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66b3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6730704u:goto L66b3d0;
case 6730728u:goto L66b3e8;
case 6730743u:goto L66b3f7;
case 6730769u:goto L66b411;
case 6730773u:goto L66b415;
case 6730786u:goto L66b422;
case 6730789u:goto L66b425;
case 6730803u:goto L66b433;
default:goto out_flags;}
L66b3d0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6730704u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6730713u);r4=p;}
r3=LD(u32,4,(8u+r5),6730714u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6730717u);r4=p;}
r6=1u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6730728u,6730723u);r4=p;pc=t;goto out;}
L66b3e8:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6730728u;if(X->exec(X->cpu,20,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6730728u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6730735u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6730735u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7032816u,p=r4-4;ST(u32,4,p,6730743u,6730738u);r4=p;pc=t;goto out;}
L66b3f7:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=6730743u;if(X->exec(X->cpu,3,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6730743u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6730752u;if(X->exec(X->cpu,8,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6730752u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6730754u;if(X->exec(X->cpu,3,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6730754u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6730758u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6730758u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6730760u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6730760u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6730762u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6730762u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L66b415;
L66b411:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6730769u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6730769u;}LOAD_REGS;LOAD_FLAGS;
goto L66b425;
L66b415:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6730773u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6730773u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6730778u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6730778u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6910448u,p=r4-4;ST(u32,4,p,6730786u,6730781u);r4=p;pc=t;goto out;}
L66b422:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66b425:steps+=3;
r6=LD(u32,4,(8u+r3),6730789u);
ST(u32,4,(0u+r6),4u,6730792u);
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6730803u,6730798u);r4=p;pc=t;goto out;}
L66b433:steps+=8;
ST(u32,4,(8u+r6),r0,6730803u);
{u32 x=LD(u32,4,(8u+r3),6730806u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6730806u);}
{u32 x=LD(u32,4,r4,6730810u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6730816u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6730819u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6730820u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66b450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6730832u:goto L66b450;
case 6730856u:goto L66b468;
case 6730867u:goto L66b473;
case 6730875u:goto L66b47b;
default:goto out_flags;}
L66b450:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6730832u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6730841u);r4=p;}
r3=LD(u32,4,(8u+r5),6730842u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6730845u);r4=p;}
r6=1u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6730856u,6730851u);r4=p;pc=t;goto out;}
L66b468:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6730859u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6730859u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7032816u,p=r4-4;ST(u32,4,p,6730867u,6730862u);r4=p;pc=t;goto out;}
L66b473:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6730875u,6730870u);r4=p;pc=t;goto out;}
L66b47b:steps+=10;
r1=LD(u32,4,(8u+r3),6730875u);
ST(u32,4,(8u+r1),r0,6730878u);
r0=r6;
ST(u32,4,(0u+r1),4u,6730883u);
{u32 x=LD(u32,4,(8u+r3),6730889u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6730889u);}
{u32 x=LD(u32,4,r4,6730893u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6730894u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6730897u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6730898u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66b4a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6730912u:goto L66b4a0;
case 6730937u:goto L66b4b9;
case 6730941u:goto L66b4bd;
case 6730948u:goto L66b4c4;
case 6730955u:goto L66b4cb;
case 6730959u:goto L66b4cf;
case 6730963u:goto L66b4d3;
case 6730971u:goto L66b4db;
case 6730983u:goto L66b4e7;
case 6731011u:goto L66b503;
case 6731021u:goto L66b50d;
case 6731035u:goto L66b51b;
case 6731046u:goto L66b526;
default:goto out_flags;}
L66b4a0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6730912u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6730921u);r4=p;}
r3=LD(u32,4,(8u+r5),6730922u);
r0=LD(u32,4,(12u+r3),6730925u);
r1=LD(u32,4,(8u+r3),6730928u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6730933u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6730934u);r4=p;}
if(!cf)goto L66b503;
L66b4b9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66b503;
L66b4bd:steps+=3;
r2=LD(u32,4,(0u+r0),6730941u);
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66b503;
L66b4c4:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66b503;
L66b4cb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66b503;
L66b4cf:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6730959u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66b503;
L66b4d3:steps+=2;
r6=(4294967294u+r2);
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6730971u,6730966u);r4=p;pc=t;goto out;}
L66b4db:steps+=3;
r6=1u;
r7=r0;
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6730983u,6730978u);r4=p;pc=t;goto out;}
L66b4e7:steps+=13;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6730984u;if(X->exec(X->cpu,21,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6730984u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r3),6730986u);
ST(u32,4,(0u+r0),4u,6730989u);
ST(u32,4,(8u+r0),r2,6730995u);
{u32 x=LD(u32,4,(8u+r3),6730998u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6730998u);}
r0=r6;
{u32 x=LD(u32,4,r4,6731004u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6731005u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6731006u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6731009u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6731010u);r4+=4;goto out;}
L66b503:steps+=2;
r6=1u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6731021u,6731016u);r4=p;pc=t;goto out;}
L66b50d:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6731021u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6731021u;}LOAD_REGS;LOAD_FLAGS;
r6=2u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6731035u,6731030u);r4=p;pc=t;goto out;}
L66b51b:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6731035u;if(X->exec(X->cpu,3,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6731035u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6731039u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6731039u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7033930u,p=r4-4;ST(u32,4,p,6731046u,6731041u);r4=p;pc=t;goto out;}
L66b526:steps+=11;
r0=LD(u32,4,(8u+r3),6731046u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6731049u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6731049u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,6731052u);
{u32 x=LD(u32,4,(8u+r3),6731058u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6731058u);}
{u32 x=LD(u32,4,r4,6731062u);r4+=4;r7=x;}
r0=(4294967295u+r6);
{u32 x=LD(u32,4,r4,6731066u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6731067u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6731070u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6731071u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66b540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6731072u:goto L66b540;
case 6731093u:goto L66b555;
case 6731098u:goto L66b55a;
default:goto out_flags;}
L66b540:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6731072u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6731078u);r4=p;}
r3=LD(u32,4,(8u+r5),6731079u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6731082u);r4=p;}
r6=1u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6731093u,6731088u);r4=p;pc=t;goto out;}
L66b555:steps+=1;
{u32 t=7033728u,p=r4-4;ST(u32,4,p,6731098u,6731093u);r4=p;pc=t;goto out;}
L66b55a:steps+=10;
r0=LD(u32,4,(8u+r3),6731098u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6731101u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6731101u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,6731104u);
{u32 x=LD(u32,4,(8u+r3),6731110u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6731110u);}
r0=r6;
{u32 x=LD(u32,4,r4,6731116u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6731117u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6731120u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6731121u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66b580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6731136u:goto L66b580;
case 6731160u:goto L66b598;
case 6731174u:goto L66b5a6;
case 6731185u:goto L66b5b1;
default:goto out_flags;}
L66b580:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6731136u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6731145u);r4=p;}
r3=LD(u32,4,(8u+r5),6731146u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6731149u);r4=p;}
r6=1u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6731160u,6731155u);r4=p;pc=t;goto out;}
L66b598:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6731160u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6731160u;}LOAD_REGS;LOAD_FLAGS;
r6=2u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6731174u,6731169u);r4=p;pc=t;goto out;}
L66b5a6:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6731174u;if(X->exec(X->cpu,3,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6731174u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6731178u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6731178u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031856u,p=r4-4;ST(u32,4,p,6731185u,6731180u);r4=p;pc=t;goto out;}
L66b5b1:steps+=10;
r0=LD(u32,4,(8u+r3),6731185u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6731188u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6731188u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,6731191u);
{u32 x=LD(u32,4,(8u+r3),6731197u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6731197u);}
r0=(4294967295u+r6);
{u32 x=LD(u32,4,r4,6731204u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6731205u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6731208u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6731209u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66b5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6731216u:goto L66b5d0;
case 6731240u:goto L66b5e8;
case 6731254u:goto L66b5f6;
case 6731278u:goto L66b60e;
default:goto out_flags;}
L66b5d0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6731216u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6731225u);r4=p;}
r3=LD(u32,4,(8u+r5),6731226u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6731229u);r4=p;}
r6=1u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6731240u,6731235u);r4=p;pc=t;goto out;}
L66b5e8:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6731240u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6731240u;}LOAD_REGS;LOAD_FLAGS;
r6=2u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6731254u,6731249u);r4=p;pc=t;goto out;}
L66b5f6:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6731254u;if(X->exec(X->cpu,17,184683593728ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6731254u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6731256u;if(X->exec(X->cpu,3,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6731256u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(8u+r3),6731260u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6731263u;if(X->exec(X->cpu,17,184683593728ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6731263u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r6),3u,6731265u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6731271u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6731271u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7033728u,p=r4-4;ST(u32,4,p,6731278u,6731273u);r4=p;pc=t;goto out;}
L66b60e:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=6731278u;if(X->exec(X->cpu,5,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6731278u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r3),6731281u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6731281u);}
{u32 x=LD(u32,4,r4,6731285u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6731291u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6731294u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6731295u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66b620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6731296u:goto L66b620;
case 6731317u:goto L66b635;
case 6731322u:goto L66b63a;
default:goto out_flags;}
L66b620:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6731296u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6731302u);r4=p;}
r3=LD(u32,4,(8u+r5),6731303u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6731306u);r4=p;}
r6=1u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6731317u,6731312u);r4=p;pc=t;goto out;}
L66b635:steps+=1;
{u32 t=7034192u,p=r4-4;ST(u32,4,p,6731322u,6731317u);r4=p;pc=t;goto out;}
L66b63a:steps+=10;
r0=LD(u32,4,(8u+r3),6731322u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6731325u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6731325u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,6731328u);
{u32 x=LD(u32,4,(8u+r3),6731334u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6731334u);}
r0=r6;
{u32 x=LD(u32,4,r4,6731340u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6731341u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6731344u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6731345u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66b660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6731360u:goto L66b660;
case 6731381u:goto L66b675;
case 6731386u:goto L66b67a;
default:goto out_flags;}
L66b660:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6731360u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6731366u);r4=p;}
r3=LD(u32,4,(8u+r5),6731367u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6731370u);r4=p;}
r6=1u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6731381u,6731376u);r4=p;pc=t;goto out;}
L66b675:steps+=1;
{u32 t=7032512u,p=r4-4;ST(u32,4,p,6731386u,6731381u);r4=p;pc=t;goto out;}
L66b67a:steps+=10;
r0=LD(u32,4,(8u+r3),6731386u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6731389u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6731389u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,6731392u);
{u32 x=LD(u32,4,(8u+r3),6731398u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6731398u);}
r0=r6;
{u32 x=LD(u32,4,r4,6731404u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6731405u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6731408u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6731409u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66b6a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6731424u:goto L66b6a0;
case 6731445u:goto L66b6b5;
case 6731450u:goto L66b6ba;
default:goto out_flags;}
L66b6a0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6731424u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6731430u);r4=p;}
r3=LD(u32,4,(8u+r5),6731431u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6731434u);r4=p;}
r6=1u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6731445u,6731440u);r4=p;pc=t;goto out;}
L66b6b5:steps+=1;
{u32 t=7034044u,p=r4-4;ST(u32,4,p,6731450u,6731445u);r4=p;pc=t;goto out;}
L66b6ba:steps+=10;
r0=LD(u32,4,(8u+r3),6731450u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6731453u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6731453u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,6731456u);
{u32 x=LD(u32,4,(8u+r3),6731462u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6731462u);}
r0=r6;
{u32 x=LD(u32,4,r4,6731468u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6731469u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6731472u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6731473u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66b6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6731488u:goto L66b6e0;
case 6731509u:goto L66b6f5;
default:goto out_flags;}
L66b6e0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6731488u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6731494u);r4=p;}
r3=LD(u32,4,(8u+r5),6731495u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6731498u);r4=p;}
r6=1u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6731509u,6731504u);r4=p;pc=t;goto out;}
L66b6f5:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=6731509u;if(X->exec(X->cpu,10,70239902588472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6731509u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r3),6731515u);
ST(u32,4,(0u+r0),3u,6731518u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6731524u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6731524u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r3),6731527u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6731527u);}
r0=r6;
{u32 x=LD(u32,4,r4,6731533u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6731534u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6731537u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6731538u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66b720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6731552u:goto L66b720;
case 6731573u:goto L66b735;
default:goto out_flags;}
L66b720:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6731552u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6731558u);r4=p;}
r3=LD(u32,4,(8u+r5),6731559u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6731562u);r4=p;}
r6=1u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6731573u,6731568u);r4=p;pc=t;goto out;}
L66b735:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=6731573u;if(X->exec(X->cpu,17,70239902588472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6731573u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r3),6731579u);
ST(u32,4,(0u+r0),3u,6731582u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6731588u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6731588u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r3),6731591u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6731591u);}
r0=r6;
{u32 x=LD(u32,4,r4,6731597u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6731598u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6731601u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6731602u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66b760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6731616u:goto L66b760;
case 6731645u:goto L66b77d;
case 6731656u:goto L66b788;
default:goto out_flags;}
L66b760:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6731616u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6731625u);r4=p;}
r3=LD(u32,4,(8u+r5),6731626u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6731629u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6731634u);r4=p;}
r6=1u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6731645u,6731640u);r4=p;pc=t;goto out;}
L66b77d:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6731648u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6731648u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6937879u,p=r4-4;ST(u32,4,p,6731656u,6731651u);r4=p;pc=t;goto out;}
L66b788:steps+=17;
r0=LD(u32,4,(8u+r3),6731656u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6731659u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6731659u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,6731662u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6731668u;if(X->exec(X->cpu,7,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6731668u;}LOAD_REGS;LOAD_FLAGS;
r1=16u;
{u32 x=LD(u32,4,(8u+r3),6731677u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6731677u);}
r0=LD(u32,4,(8u+r3),6731680u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6731686u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6731686u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,6731689u);
{u32 x=LD(u32,4,(8u+r3),6731695u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6731695u);}
r0=(1u+r6);
{u32 x=LD(u32,4,r4,6731701u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6731702u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6731705u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6731706u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66b7c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6731712u:goto L66b7c0;
case 6731738u:goto L66b7da;
case 6731742u:goto L66b7de;
case 6731747u:goto L66b7e3;
case 6731756u:goto L66b7ec;
case 6731760u:goto L66b7f0;
case 6731767u:goto L66b7f7;
case 6731778u:goto L66b802;
case 6731782u:goto L66b806;
case 6731787u:goto L66b80b;
case 6731796u:goto L66b814;
case 6731800u:goto L66b818;
case 6731814u:goto L66b826;
case 6731818u:goto L66b82a;
case 6731829u:goto L66b835;
case 6731840u:goto L66b840;
default:goto out_flags;}
L66b7c0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6731712u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6731721u);r4=p;}
r3=LD(u32,4,(8u+r5),6731722u);
r0=LD(u32,4,(12u+r3),6731725u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6731731u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6731734u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6731735u);r4=p;}
if(!cf)goto L66b826;
L66b7da:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66b826;
L66b7de:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6731742u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66b7f0;
L66b7e3:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6731756u,6731751u);r4=p;pc=t;goto out;}
L66b7ec:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66b826;
L66b7f0:steps+=3;
r6=LD(u32,4,(8u+r0),6731760u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66b82a;
L66b7f7:steps+=4;
r0=LD(u32,4,(12u+r3),6731767u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6731773u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66b818;
L66b802:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66b818;
L66b806:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6731782u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66b82a;
L66b80b:steps+=2;
r7=(48u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6731796u,6731791u);r4=p;pc=t;goto out;}
L66b814:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66b82a;
L66b818:steps+=5;
r0=LD(u32,4,(7244576u),6731800u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6731805u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6731806u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6731808u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6731814u,6731809u);r4=p;pc=t;goto out;}
L66b826:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6731767u;goto out_flags;}goto L66b7f7;}
L66b82a:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6731818u);r4=p;}
r6=1u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6731829u,6731824u);r4=p;pc=t;goto out;}
L66b835:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6731832u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6731832u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6938097u,p=r4-4;ST(u32,4,p,6731840u,6731835u);r4=p;pc=t;goto out;}
L66b840:steps+=12;
r0=LD(u32,4,(8u+r3),6731840u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6731846u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6731846u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,6731849u);
{u32 x=LD(u32,4,(8u+r3),6731855u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6731855u);}
{u32 x=LD(u32,4,r4,6731859u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6731862u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6731863u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6731866u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6731867u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66b860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6731872u:goto L66b860;
case 6731906u:goto L66b882;
case 6731925u:goto L66b895;
case 6731930u:goto L66b89a;
case 6731943u:goto L66b8a7;
case 6731953u:goto L66b8b1;
case 6731955u:goto L66b8b3;
case 6731962u:goto L66b8ba;
case 6731966u:goto L66b8be;
default:goto out_flags;}
L66b860:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6731872u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6731881u);r4=p;}
r3=LD(u32,4,(8u+r5),6731882u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6731885u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6731886u);r4=p;}
r7=LD(u32,4,(8u+r3),6731887u);
{u32 x=r7,y=(LD(u32,4,(12u+r3),6731890u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=1u;
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6731906u,6731901u);r4=p;pc=t;goto out;}
L66b882:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6731906u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6731906u;}LOAD_REGS;LOAD_FLAGS;
r0=r6;
r6=2u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6731919u);
if((sf^of))goto L66b8be;
L66b895:steps+=1;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6731930u,6731925u);r4=p;pc=t;goto out;}
L66b89a:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6731930u;if(X->exec(X->cpu,3,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6731930u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6731934u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6731934u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6731936u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6731936u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66b8b1;
L66b8a7:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6731943u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6731943u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(12u+r4),r6,6731947u);
goto L66b8b3;
L66b8b1:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6731953u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6731953u;}LOAD_REGS;LOAD_FLAGS;
L66b8b3:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6731925u;goto out_flags;}goto L66b895;}
L66b8ba:steps+=1;
r0=LD(u32,4,(12u+r4),6731962u);
L66b8be:steps+=20;
r1=LD(u32,4,(12u+r3),6731966u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=LD(u32,4,(4294967280u+r0+(r1<<0)),6731972u);
r0=(4294967280u+r0+(r1<<0));
r1=LD(u32,4,(8u+r3),6731980u);
ST(u32,4,(0u+r1),r2,6731983u);
r2=LD(u32,4,(4u+r0),6731985u);
ST(u32,4,(4u+r1),r2,6731988u);
r2=LD(u32,4,(8u+r0),6731991u);
ST(u32,4,(8u+r1),r2,6731994u);
r0=LD(u32,4,(12u+r0),6731997u);
{u32 x=LD(u32,4,r4,6732000u);r4+=4;r7=x;}
ST(u32,4,(12u+r1),r0,6732001u);
{u32 x=LD(u32,4,(8u+r3),6732004u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6732004u);}
{u32 x=LD(u32,4,r4,6732008u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6732014u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6732017u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6732018u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66b900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6732032u:goto L66b900;
case 6732066u:goto L66b922;
case 6732085u:goto L66b935;
case 6732090u:goto L66b93a;
case 6732103u:goto L66b947;
case 6732113u:goto L66b951;
case 6732115u:goto L66b953;
case 6732122u:goto L66b95a;
case 6732126u:goto L66b95e;
default:goto out_flags;}
L66b900:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6732032u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6732041u);r4=p;}
r3=LD(u32,4,(8u+r5),6732042u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6732045u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6732046u);r4=p;}
r7=LD(u32,4,(8u+r3),6732047u);
{u32 x=r7,y=(LD(u32,4,(12u+r3),6732050u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=1u;
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6732066u,6732061u);r4=p;pc=t;goto out;}
L66b922:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6732066u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6732066u;}LOAD_REGS;LOAD_FLAGS;
r0=r6;
r6=2u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6732079u);
if((sf^of))goto L66b95e;
L66b935:steps+=1;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6732090u,6732085u);r4=p;pc=t;goto out;}
L66b93a:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6732090u;if(X->exec(X->cpu,3,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6732090u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6732094u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6732094u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6732096u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6732096u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L66b951;
L66b947:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6732103u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6732103u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(12u+r4),r6,6732107u);
goto L66b953;
L66b951:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6732113u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6732113u;}LOAD_REGS;LOAD_FLAGS;
L66b953:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6732085u;goto out_flags;}goto L66b935;}
L66b95a:steps+=1;
r0=LD(u32,4,(12u+r4),6732122u);
L66b95e:steps+=20;
r1=LD(u32,4,(12u+r3),6732126u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=LD(u32,4,(4294967280u+r0+(r1<<0)),6732132u);
r0=(4294967280u+r0+(r1<<0));
r1=LD(u32,4,(8u+r3),6732140u);
ST(u32,4,(0u+r1),r2,6732143u);
r2=LD(u32,4,(4u+r0),6732145u);
ST(u32,4,(4u+r1),r2,6732148u);
r2=LD(u32,4,(8u+r0),6732151u);
ST(u32,4,(8u+r1),r2,6732154u);
r0=LD(u32,4,(12u+r0),6732157u);
{u32 x=LD(u32,4,r4,6732160u);r4+=4;r7=x;}
ST(u32,4,(12u+r1),r0,6732161u);
{u32 x=LD(u32,4,(8u+r3),6732164u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6732164u);}
{u32 x=LD(u32,4,r4,6732168u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6732174u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6732177u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6732178u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66b9a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6732192u:goto L66b9a0;
case 6732209u:goto L66b9b1;
case 6732258u:goto L66b9e2;
case 6732265u:goto L66b9e9;
case 6732270u:goto L66b9ee;
case 6732282u:goto L66b9fa;
case 6732292u:goto L66ba04;
case 6732304u:goto L66ba10;
case 6732336u:goto L66ba30;
case 6732344u:goto L66ba38;
case 6732372u:goto L66ba54;
case 6732382u:goto L66ba5e;
case 6732405u:goto L66ba75;
case 6732413u:goto L66ba7d;
case 6732438u:goto L66ba96;
default:goto out_flags;}
L66b9a0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6732192u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6732201u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6732202u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6732203u);r4=p;}
{u32 t=6898443u,p=r4-4;ST(u32,4,p,6732209u,6732204u);r4=p;pc=t;goto out;}
L66b9b1:steps+=14;
r2=(u32)((i32)r0>>31);
r1=32767u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6732215u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6732215u;}LOAD_REGS;LOAD_FLAGS;
r3=LD(u32,4,(8u+r5),6732217u);
r1=LD(u32,4,(8u+r3),6732220u);
r0=r1;
{u32 x=r0,y=(LD(u32,4,(12u+r3),6732225u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r2,6732234u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6732238u;if(X->exec(X->cpu,7,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6732238u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6732242u;if(X->exec(X->cpu,10,70239902588464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6732242u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6732248u;if(X->exec(X->cpu,20,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6732248u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L66ba96;
L66b9e2:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6732261u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6732261u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L66ba54;
L66b9e9:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L66b9fa;
L66b9ee:steps+=3;
{u32 x=7425500u,p=r4-4;ST(u32,4,p,x,6732270u);r4=p;}
r0=r3;
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6732282u,6732277u);r4=p;pc=t;goto out;}
L66b9fa:steps+=2;
r6=1u;
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6732292u,6732287u);r4=p;pc=t;goto out;}
L66ba04:steps+=3;
r6=2u;
r7=r0;
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6732304u,6732299u);r4=p;pc=t;goto out;}
L66ba10:steps+=9;
r2=1u;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,6732313u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6732317u;if(X->exec(X->cpu,7,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6732317u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6732324u;if(X->exec(X->cpu,17,67216238182464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6732324u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6732328u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6732328u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7032816u,p=r4-4;ST(u32,4,p,6732336u,6732331u);r4=p;pc=t;goto out;}
L66ba30:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6732344u,6732339u);r4=p;pc=t;goto out;}
L66ba38:steps+=12;
r1=LD(u32,4,(8u+r3),6732344u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,6732349u);
ST(u32,4,(0u+r1),4u,6732352u);
{u32 x=LD(u32,4,(8u+r3),6732358u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6732358u);}
r0=(4294967295u+r6);
{u32 x=LD(u32,4,r4,6732365u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6732366u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6732367u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6732370u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6732371u);r4+=4;goto out;}
L66ba54:steps+=2;
r6=1u;
{u32 t=6659888u,p=r4-4;ST(u32,4,p,6732382u,6732377u);r4=p;pc=t;goto out;}
L66ba5e:steps+=6;
ST(u32,4,(52u+r4),r0,6732382u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6732386u;if(X->exec(X->cpu,7,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6732386u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6732393u;if(X->exec(X->cpu,17,67216238182464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6732393u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6732397u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6732397u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7032816u,p=r4-4;ST(u32,4,p,6732405u,6732400u);r4=p;pc=t;goto out;}
L66ba75:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6732413u,6732408u);r4=p;pc=t;goto out;}
L66ba7d:steps+=11;
r1=LD(u32,4,(8u+r3),6732413u);
ST(u32,4,(8u+r1),r0,6732416u);
ST(u32,4,(0u+r1),4u,6732419u);
{u32 x=LD(u32,4,(8u+r3),6732425u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6732425u);}
r0=r6;
{u32 x=LD(u32,4,r4,6732431u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6732432u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6732433u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6732436u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6732437u);r4+=4;goto out;}
L66ba96:steps+=10;
{u32 x=LD(u32,4,r4,6732438u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6732439u;if(X->exec(X->cpu,5,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6732439u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r1),3u,6732442u);
{u32 x=LD(u32,4,(8u+r3),6732448u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6732448u);}
{u32 x=LD(u32,4,r4,6732452u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6732458u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6732461u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6732462u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66bab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6732464u:goto L66bab0;
case 6732487u:goto L66bac7;
case 6732491u:goto L66bacb;
case 6732496u:goto L66bad0;
case 6732505u:goto L66bad9;
case 6732509u:goto L66badd;
case 6732516u:goto L66bae4;
case 6732524u:goto L66baec;
case 6732528u:goto L66baf0;
case 6732533u:goto L66baf5;
case 6732542u:goto L66bafe;
case 6732546u:goto L66bb02;
case 6732560u:goto L66bb10;
case 6732564u:goto L66bb14;
case 6732570u:goto L66bb1a;
default:goto out_flags;}
L66bab0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6732464u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6732473u);r4=p;}
r3=LD(u32,4,(8u+r5),6732474u);
r0=LD(u32,4,(12u+r3),6732477u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),6732480u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6732483u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6732484u);r4=p;}
if(!cf)goto L66bb10;
L66bac7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66bb10;
L66bacb:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6732491u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66badd;
L66bad0:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6732505u,6732500u);r4=p;pc=t;goto out;}
L66bad9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66bb10;
L66badd:steps+=3;
r6=LD(u32,4,(8u+r0),6732509u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66bb14;
L66bae4:steps+=3;
r0=LD(u32,4,(12u+r3),6732516u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),6732519u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L66bb02;
L66baec:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66bb02;
L66baf0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6732528u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66bb14;
L66baf5:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6732542u,6732537u);r4=p;pc=t;goto out;}
L66bafe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66bb14;
L66bb02:steps+=5;
r0=LD(u32,4,(7244576u),6732546u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6732551u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6732552u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6732554u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6732560u,6732555u);r4=p;pc=t;goto out;}
L66bb10:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6732516u;goto out_flags;}goto L66bae4;}
L66bb14:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6732564u);r4=p;}
{u32 t=6898430u,p=r4-4;ST(u32,4,p,6732570u,6732565u);r4=p;pc=t;goto out;}
L66bb1a:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6732573u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6732574u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6732577u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6732580u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6732581u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66bb30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6732592u:goto L66bb30;
case 6732624u:goto L66bb50;
case 6732638u:goto L66bb5e;
case 6732645u:goto L66bb65;
case 6732670u:goto L66bb7e;
case 6732723u:goto L66bbb3;
case 6732741u:goto L66bbc5;
case 6732748u:goto L66bbcc;
case 6732773u:goto L66bbe5;
case 6732793u:goto L66bbf9;
case 6732800u:goto L66bc00;
case 6732808u:goto L66bc08;
case 6732854u:goto L66bc36;
default:goto out_flags;}
L66bb30:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6732592u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6732598u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6732599u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6732600u);r4=p;}
r6=LD(u32,4,(8u+r5),6732601u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6732604u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6732605u);r4=p;}
{u32 x=7245016u,p=r4-4;ST(u32,4,p,x,6732607u);r4=p;}
r0=7418432u;
r1=r6;
{u32 t=6660272u,p=r4-4;ST(u32,4,p,6732624u,6732619u);r4=p;pc=t;goto out;}
L66bb50:steps+=5;
r0=LD(u32,4,(16u+r6),6732624u);
r1=LD(u32,4,(60u+r0),6732627u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6732633u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66bb65;
L66bb5e:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6732645u,6732640u);r4=p;pc=t;goto out;}
L66bb65:steps+=6;
r7=LD(u32,4,(8u+r6),6732645u);
{u32 x=7425528u,p=r4-4;ST(u32,4,p,x,6732648u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6732653u);r4=p;}
r0=2u;
ST(u32,4,(0u+r7),5u,6732659u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6732670u,6732665u);r4=p;pc=t;goto out;}
L66bb7e:steps+=17;
SAVE_REGS;SAVE_FLAGS;*X->eip=6732670u;if(X->exec(X->cpu,3,70239902588480ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6732670u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(8u+r7),r0,6732676u);
r7=16u;
{u32 x=LD(u32,4,(8u+r6),6732684u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6732684u);}
r0=LD(u32,4,(8u+r6),6732687u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6732690u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6732690u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,6732693u);
{u32 x=LD(u32,4,(8u+r6),6732699u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6732699u);}
r0=LD(u32,4,(8u+r6),6732702u);
r2=(4294967280u+r0);
r1=(4294967248u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6732711u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6732715u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6732716u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6732717u);r4=p;}
{u32 t=6792576u,p=r4-4;ST(u32,4,p,6732723u,6732718u);r4=p;pc=t;goto out;}
L66bbb3:steps+=6;
r0=LD(u32,4,(16u+r6),6732723u);
{u32 x=LD(u32,4,(8u+r6),6732726u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6732726u);}
r1=LD(u32,4,(60u+r0),6732730u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),6732736u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66bbcc;
L66bbc5:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6732748u,6732743u);r4=p;pc=t;goto out;}
L66bbcc:steps+=6;
r3=LD(u32,4,(8u+r6),6732748u);
{u32 x=7418340u,p=r4-4;ST(u32,4,p,x,6732751u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6732756u);r4=p;}
r0=5u;
ST(u32,4,(0u+r3),5u,6732762u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6732773u,6732768u);r4=p;pc=t;goto out;}
L66bbe5:steps+=7;
ST(u32,4,(8u+r3),r0,6732773u);
r0=LD(u32,4,(16u+r6),6732776u);
{u32 x=LD(u32,4,(8u+r6),6732779u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6732779u);}
r2=LD(u32,4,(60u+r0),6732782u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),6732788u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66bc00;
L66bbf9:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6732800u,6732795u);r4=p;pc=t;goto out;}
L66bc00:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6732800u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6804976u,p=r4-4;ST(u32,4,p,6732808u,6732803u);r4=p;pc=t;goto out;}
L66bc08:steps+=15;
ST(u32,4,(12u+r0),6731136u,6732808u);
r1=LD(u32,4,(8u+r6),6732815u);
ST(u32,4,(8u+r1),r0,6732818u);
ST(u32,4,(0u+r1),7u,6732821u);
{u32 x=LD(u32,4,(8u+r6),6732827u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6732827u);}
r0=LD(u32,4,(8u+r6),6732830u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(4294967280u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6732839u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6732843u);r4=p;}
r1=(64u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6732847u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6732848u);r4=p;}
{u32 t=6792576u,p=r4-4;ST(u32,4,p,6732854u,6732849u);r4=p;pc=t;goto out;}
L66bc36:steps+=9;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r6),6732857u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6732857u);}
{u32 x=LD(u32,4,r4,6732861u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6732862u);r4+=4;r6=x;}
r0=(1u+r3);
{u32 x=LD(u32,4,r4,6732866u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6732869u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6732870u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66bc50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6732880u:goto L66bc50;
case 6732895u:goto L66bc5f;
case 6732906u:goto L66bc6a;
case 6732936u:goto L66bc88;
default:goto out_flags;}
L66bc50:steps+=5;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6732883u);r4=p;}
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6732888u);r4=p;}
{u32 t=LD(u32,4,(7229804u),6732889u),p=r4-4;ST(u32,4,p,6732895u,6732889u);r4=p;pc=t;goto out;}
L66bc5f:steps+=3;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6732899u);r4=p;}
{u32 t=LD(u32,4,(7229844u),6732900u),p=r4-4;ST(u32,4,p,6732906u,6732900u);r4=p;pc=t;goto out;}
L66bc6a:steps+=10;
r2=LD(u32,4,(8u+r4),6732906u);
{u32 x=r2,y=(LD(u32,4,(0u+r6),6732910u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(12u+r4),6732912u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),6732916u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(8u+r6),6732919u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6732922u);r4=p;}
{u32 x=1000u,p=r4-4;ST(u32,4,p,x,6732924u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6732929u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6732930u);r4=p;}
{u32 t=6991440u,p=r4-4;ST(u32,4,p,6732936u,6732931u);r4=p;pc=t;goto out;}
L66bc88:steps+=10;
ST(u32,4,(16u+r4),r0,6732936u);
ST(u32,4,(20u+r4),r2,6732940u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6732944u;if(X->exec(X->cpu,7,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6732944u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6732948u;if(X->exec(X->cpu,7,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6732948u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6732952u;if(X->exec(X->cpu,54,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6732952u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6732954u;if(X->exec(X->cpu,8,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6732954u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6732956u;if(X->exec(X->cpu,5,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6732956u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6732958u);r4+=4;r7=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6732962u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66bcb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6732976u:goto L66bcb0;
case 6732993u:goto L66bcc1;
case 6733022u:goto L66bcde;
case 6733033u:goto L66bce9;
default:goto out_flags;}
L66bcb0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6732976u);r4=p;}
r0=LD(u32,4,(4u+r6),6732977u);
ST(u32,4,(8u+r6),r0,6732980u);
r0=300u;
{u32 x=LD(u32,4,(32u+r6),6732988u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66bcde;
L66bcc1:steps+=11;
r1=LD(u32,4,(32u+r6),6732993u);
r2=LD(u32,4,(36u+r6),6732996u);
ST(u32,4,(16u+r6),r1,6732999u);
r1=LD(u32,4,(40u+r6),6733002u);
ST(u32,4,(20u+r6),r2,6733005u);
r2=LD(u32,4,(44u+r6),6733008u);
ST(u32,4,(24u+r6),r1,6733011u);
ST(u32,4,(28u+r6),r2,6733014u);
ST(u32,4,(32u+r6),r0,6733017u);
{u32 x=LD(u32,4,r4,6733020u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6733021u);r4+=4;goto out;}
L66bcde:steps+=4;
r0=(24u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6733025u);r4=p;}
r0=r6;
{u32 t=6813696u,p=r4-4;ST(u32,4,p,6733033u,6733028u);r4=p;pc=t;goto out;}
L66bce9:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,6733036u);
{u32 x=LD(u32,4,r4,6733039u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6733040u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66bd00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6733056u:goto L66bd00;
case 6733068u:goto L66bd0c;
case 6733082u:goto L66bd1a;
case 6733087u:goto L66bd1f;
case 6733094u:goto L66bd26;
case 6733108u:goto L66bd34;
default:goto out_flags;}
L66bd00:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6733056u);r4=p;}
{u32 x=r0,y=(257u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6733062u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6733063u);r4=p;}
r6=r1;
if(!(sf^of))goto L66bd1f;
L66bd0c:steps+=4;
r1=LD(u32,4,(52u+r6),6733068u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6733071u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6733072u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6733082u,6733077u);r4=p;pc=t;goto out;}
L66bd1a:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L66bd26;
L66bd1f:steps+=1;
r0=LD(u32,4,(7243028u+(r0<<2)),6733087u);
L66bd26:steps+=4;
r1=LD(u32,4,(52u+r6),6733094u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6733097u);r4=p;}
{u32 x=7425532u,p=r4-4;ST(u32,4,p,x,6733098u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6733108u,6733103u);r4=p;pc=t;goto out;}
L66bd34:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66bd40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6733120u:goto L66bd40;
case 6733137u:goto L66bd51;
case 6733171u:goto L66bd73;
case 6733182u:goto L66bd7e;
default:goto out_flags;}
L66bd40:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6733120u);r4=p;}
r0=LD(u32,4,(4u+r6),6733121u);
ST(u32,4,(8u+r6),r0,6733124u);
r0=300u;
{u32 x=LD(u32,4,(32u+r6),6733132u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66bd73;
L66bd51:steps+=12;
r1=LD(u32,4,(32u+r6),6733137u);
r2=LD(u32,4,(36u+r6),6733140u);
ST(u32,4,(16u+r6),r1,6733143u);
r1=LD(u32,4,(40u+r6),6733146u);
ST(u32,4,(20u+r6),r2,6733149u);
r2=LD(u32,4,(44u+r6),6733152u);
ST(u32,4,(24u+r6),r1,6733155u);
ST(u32,4,(32u+r6),r0,6733158u);
ST(u32,4,(28u+r6),r2,6733161u);
r0=1u;
{u32 x=LD(u32,4,r4,6733169u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6733170u);r4+=4;goto out;}
L66bd73:steps+=4;
r0=(24u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6733174u);r4=p;}
r0=r6;
{u32 t=6813696u,p=r4-4;ST(u32,4,p,6733182u,6733177u);r4=p;pc=t;goto out;}
L66bd7e:steps+=5;
ST(u32,4,(16u+r6),r0,6733182u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{u32 x=LD(u32,4,r4,6733193u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6733194u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66bd90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6733200u:goto L66bd90;
case 6733208u:goto L66bd98;
case 6733213u:goto L66bd9d;
case 6733217u:goto L66bda1;
case 6733226u:goto L66bdaa;
default:goto out_flags;}
L66bd90:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6733200u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(16u+r6),6733203u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66bda1;
L66bd98:steps+=1;
{u32 t=6733120u,p=r4-4;ST(u32,4,p,6733213u,6733208u);r4=p;pc=t;goto out;}
L66bd9d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66bdaa;
L66bda1:steps+=3;
r0=r7;
r1=r6;
{pc=6733056u;goto out_flags;}
L66bdaa:steps+=2;
{u32 x=LD(u32,4,r4,6733226u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6733227u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66bdb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6733232u:goto L66bdb0;
case 6733251u:goto L66bdc3;
case 6733256u:goto L66bdc8;
case 6733260u:goto L66bdcc;
case 6733265u:goto L66bdd1;
case 6733274u:goto L66bdda;
case 6733282u:goto L66bde2;
case 6733296u:goto L66bdf0;
case 6733303u:goto L66bdf7;
case 6733310u:goto L66bdfe;
case 6733318u:goto L66be06;
case 6733332u:goto L66be14;
case 6733337u:goto L66be19;
case 6733344u:goto L66be20;
case 6733360u:goto L66be30;
case 6733370u:goto L66be3a;
default:goto out_flags;}
L66bdb0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6733232u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6733233u);r4=p;}
r5=LD(u32,4,(12u+r4),6733234u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6733238u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6733239u);r4=p;}
r7=r1;
r6=r2;
{u32 x=LD(u32,4,(16u+r6),6733244u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(!zf)goto L66bdcc;
L66bdc3:steps+=1;
{u32 t=6733120u,p=r4-4;ST(u32,4,p,6733256u,6733251u);r4=p;pc=t;goto out;}
L66bdc8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66be3a;
L66bdcc:steps+=2;
{u32 x=r5,y=(LD(u32,4,(4u+r6),6733260u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66bdda;
L66bdd1:steps+=3;
r0=r7;
r1=r6;
{pc=6733056u;goto out_flags;}
L66bdda:steps+=2;
{u32 x=r3,y=(257u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L66bdf7;
L66bde2:steps+=4;
r1=LD(u32,4,(52u+r6),6733282u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6733285u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6733286u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6733296u,6733291u);r4=p;pc=t;goto out;}
L66bdf0:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=r0;
goto L66bdfe;
L66bdf7:steps+=1;
r3=LD(u32,4,(7243028u+(r3<<2)),6733303u);
L66bdfe:steps+=2;
{u32 x=r7,y=(257u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L66be19;
L66be06:steps+=4;
r1=LD(u32,4,(52u+r6),6733318u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6733321u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6733322u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6733332u,6733327u);r4=p;pc=t;goto out;}
L66be14:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L66be20;
L66be19:steps+=1;
r0=LD(u32,4,(7243028u+(r7<<2)),6733337u);
L66be20:steps+=6;
r1=LD(u32,4,(52u+r6),6733344u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6733347u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6733348u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6733349u);r4=p;}
{u32 x=7425548u,p=r4-4;ST(u32,4,p,x,6733350u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6733360u,6733355u);r4=p;pc=t;goto out;}
L66be30:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
L66be3a:steps+=5;
{u32 x=LD(u32,4,r4,6733370u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6733371u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6733372u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6733373u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6733374u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66be40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6733376u:goto L66be40;
case 6733389u:goto L66be4d;
case 6733396u:goto L66be54;
case 6733407u:goto L66be5f;
case 6733418u:goto L66be6a;
case 6733420u:goto L66be6c;
case 6733428u:goto L66be74;
case 6733456u:goto L66be90;
case 6733485u:goto L66bead;
case 6733496u:goto L66beb8;
default:goto out_flags;}
L66be40:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6733376u);r4=p;}
r6=r0;
r0=LD(u32,4,(16u+r6),6733379u);
{u32 x=r0,y=(282u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66be74;
L66be4d:steps+=2;
{u32 x=r0,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66be74;
L66be54:steps+=3;
{u32 x=r0,y=(123u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r1),1u,6733399u);
if(!zf)goto L66be6c;
L66be5f:steps+=2;
ST(u32,4,(0u+r2),1u,6733407u);
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6733418u,6733413u);r4=p;pc=t;goto out;}
L66be6a:steps+=2;
{u32 x=LD(u32,4,r4,6733418u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6733419u);r4+=4;goto out;}
L66be6c:steps+=3;
ST(u32,4,(0u+r2),0u,6733420u);
{u32 x=LD(u32,4,r4,6733426u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6733427u);r4+=4;goto out;}
L66be74:steps+=7;
r0=LD(u32,4,(4u+r6),6733428u);
ST(u32,4,(8u+r6),r0,6733431u);
r0=300u;
{u32 x=LD(u32,4,(32u+r6),6733439u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r1),0u,6733442u);
ST(u32,4,(0u+r2),1u,6733448u);
if(zf)goto L66bead;
L66be90:steps+=11;
r1=LD(u32,4,(32u+r6),6733456u);
r2=LD(u32,4,(36u+r6),6733459u);
ST(u32,4,(16u+r6),r1,6733462u);
r1=LD(u32,4,(40u+r6),6733465u);
ST(u32,4,(20u+r6),r2,6733468u);
r2=LD(u32,4,(44u+r6),6733471u);
ST(u32,4,(24u+r6),r1,6733474u);
ST(u32,4,(28u+r6),r2,6733477u);
ST(u32,4,(32u+r6),r0,6733480u);
{u32 x=LD(u32,4,r4,6733483u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6733484u);r4+=4;goto out;}
L66bead:steps+=4;
r0=(24u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6733488u);r4=p;}
r0=r6;
{u32 t=6813696u,p=r4-4;ST(u32,4,p,6733496u,6733491u);r4=p;pc=t;goto out;}
L66beb8:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,6733499u);
{u32 x=LD(u32,4,r4,6733502u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6733503u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66bec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6733504u:goto L66bec0;
case 6733534u:goto L66bede;
default:goto out_flags;}
L66bec0:steps+=9;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(48u+r0),6733507u);
r2=(0u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6733513u);r4=p;}
ST(u32,4,(12u+r4),r1,6733514u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6733518u);r4=p;}
r1=r2;
ST(u32,4,(8u+r4),5u,6733521u);
{u32 t=6817152u,p=r4-4;ST(u32,4,p,6733534u,6733529u);r4=p;pc=t;goto out;}
L66bede:steps+=7;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r6),r1,6733537u);
ST(u32,4,(16u+r6),r1,6733540u);
ST(u32,4,(0u+r6),4u,6733543u);
ST(u32,4,(4u+r6),r0,6733549u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6733555u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66bf00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6733568u:goto L66bf00;
case 6733587u:goto L66bf13;
case 6733597u:goto L66bf1d;
case 6733605u:goto L66bf25;
case 6733633u:goto L66bf41;
default:goto out_flags;}
L66bf00:steps+=8;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6733571u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6733572u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(16u+r6),6733575u),y=(289u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6733582u);r4=p;}
r7=r0;
if(zf)goto L66bf1d;
L66bf13:steps+=2;
r7=7425592u;
{pc=6808768u;goto out_flags;}
L66bf1d:steps+=2;
r3=LD(u32,4,(24u+r6),6733597u);
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6733605u,6733600u);r4=p;pc=t;goto out;}
L66bf25:steps+=8;
r6=LD(u32,4,(48u+r6),6733605u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6733612u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6733613u);r4=p;}
r1=r0;
ST(u32,4,(24u+r4),5u,6733616u);
ST(u32,4,(32u+r4),r3,6733624u);
{u32 t=6817152u,p=r4-4;ST(u32,4,p,6733633u,6733628u);r4=p;pc=t;goto out;}
L66bf41:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r7),r1,6733639u);
ST(u32,4,(16u+r7),r1,6733642u);
ST(u32,4,(0u+r7),4u,6733645u);
ST(u32,4,(4u+r7),r0,6733651u);
{u32 x=LD(u32,4,r4,6733654u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6733655u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6733656u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6733660u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66bf60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6733664u:goto L66bf60;
case 6733691u:goto L66bf7b;
case 6733719u:goto L66bf97;
case 6733725u:goto L66bf9d;
case 6733747u:goto L66bfb3;
case 6733754u:goto L66bfba;
case 6733766u:goto L66bfc6;
case 6733773u:goto L66bfcd;
case 6733791u:goto L66bfdf;
case 6733804u:goto L66bfec;
default:goto out_flags;}
L66bf60:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6733664u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6733665u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6733666u);r4=p;}
r5=LD(u32,4,(16u+r4),6733667u);
r3=LD(u32,4,(48u+r5),6733671u);
r0=LD(u32,4,(48u+r3),6733674u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6733677u);r4=p;}
r6=LD(u32,4,(0u+r3),6733678u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6733680u);r4=p;}
r7=(60u+r6);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r7),6733687u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66bf9d;
L66bf7b:steps+=8;
r1=LD(u32,4,(24u+r6),6733691u);
r2=LD(u32,4,(52u+r5),6733694u);
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6733697u);r4=p;}
{u32 x=2147483645u,p=r4-4;ST(u32,4,p,x,6733702u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6733707u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6733708u);r4=p;}
r1=12u;
{u32 t=6815920u,p=r4-4;ST(u32,4,p,6733719u,6733714u);r4=p;pc=t;goto out;}
L66bf97:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r6),r0,6733722u);
L66bf9d:steps+=7;
r0=LD(u32,4,(48u+r3),6733725u);
r1=LD(u32,4,(28u+r4),6733728u);
r2=LD(u32,4,(24u+r6),6733732u);
r0=(0u+r0+(r0<<1));
ST(u32,4,(0u+r2+(r0<<2)),r1,6733738u);
{u32 x=LD(u8,1,(5u+r1),6733741u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66bfec;
L66bfb3:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(5u+r6),6733747u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66bfec;
L66bfba:steps+=4;
r2=LD(u32,4,(52u+r5),6733754u);
r7=LD(u32,4,(16u+r2),6733757u);
{u32 x=LD(u8,1,(17u+r7),6733760u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66bfdf;
L66bfc6:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6733766u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6733767u);r4=p;}
{u32 t=6785280u,p=r4-4;ST(u32,4,p,6733773u,6733768u);r4=p;pc=t;goto out;}
L66bfcd:steps+=10;
r0=LD(u32,4,(48u+r3),6733773u);
r2=(1u+r0);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r3),r2,6733782u);
{u32 x=LD(u32,4,r4,6733785u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6733786u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6733787u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6733788u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6733789u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6733790u);r4+=4;goto out;}
L66bfdf:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(16u+r7),6733791u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(248u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r6),((r1>>0)&255u),6733801u);
L66bfec:steps+=9;
r0=LD(u32,4,(48u+r3),6733804u);
{u32 x=LD(u32,4,r4,6733807u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6733808u);r4+=4;r6=x;}
r2=(1u+r0);
{u32 x=LD(u32,4,r4,6733812u);r4+=4;r5=x;}
ST(u32,4,(48u+r3),r2,6733813u);
{u32 x=LD(u32,4,r4,6733816u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6733817u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6733818u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66c000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6733824u:goto L66c000;
case 6733846u:goto L66c016;
case 6733869u:goto L66c02d;
case 6733879u:goto L66c037;
case 6733890u:goto L66c042;
default:goto out_flags;}
L66c000:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6733824u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6733827u);r4=p;}
r7=LD(u32,4,(48u+r6),6733828u);
r0=LD(u32,4,(52u+r7),6733831u);
r1=(1u+r0+(r3<<0));
{u32 x=r1,y=(200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66c037;
L66c016:steps+=5;
r1=LD(u32,4,(52u+r6),6733846u);
{u32 x=200u,p=r4-4;ST(u32,4,p,x,6733849u);r4=p;}
{u32 x=7425608u,p=r4-4;ST(u32,4,p,x,6733854u);r4=p;}
{u32 x=7428072u,p=r4-4;ST(u32,4,p,x,6733859u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6733869u,6733864u);r4=p;pc=t;goto out;}
L66c02d:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
L66c037:steps+=4;
r2=LD(u32,4,(12u+r4),6733879u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6733883u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6733884u);r4=p;}
{u32 t=6733664u,p=r4-4;ST(u32,4,p,6733890u,6733885u);r4=p;pc=t;goto out;}
L66c042:steps+=7;
r1=LD(u32,4,(52u+r7),6733890u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(696u+r7+(r1<<2)),r0,6733898u);
{u32 x=LD(u32,4,r4,6733905u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6733906u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6733907u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66c060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6733920u:goto L66c060;
case 6733930u:goto L66c06a;
case 6733936u:goto L66c070;
case 6733968u:goto L66c090;
case 6733970u:goto L66c092;
default:goto out_flags;}
L66c060:steps+=4;
r0=LD(u32,4,(48u+r0),6733920u);
{u32 x=LD(u32,4,(52u+r0),6733923u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r0),z,6733923u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c092;
L66c06a:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6733930u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6733931u);r4=p;}
r4=(0u+r4);
L66c070:steps+=10;
r1=LD(u32,4,(52u+r0),6733936u);
r6=LD(u32,4,(0u+r0),6733939u);
r6=LD(u32,4,(24u+r6),6733941u);
r7=LD(u32,4,(24u+r0),6733944u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(696u+r0+(r1<<2)),6733952u);
r1=(0u+r1+(r1<<1));
ST(u32,4,(4u+r6+(r1<<2)),r7,6733962u);
if(!zf){if(steps>=X->end){pc=6733936u;goto out_flags;}goto L66c070;}
L66c090:steps+=2;
{u32 x=LD(u32,4,r4,6733968u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6733969u);r4+=4;r6=x;}
L66c092:steps+=1;
{pc=LD(u32,4,r4,6733970u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66c0a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6733984u:goto L66c0a0;
case 6733992u:goto L66c0a8;
case 6734000u:goto L66c0b0;
case 6734034u:goto L66c0d2;
case 6734036u:goto L66c0d4;
default:goto out_flags;}
L66c0a0:steps+=3;
r0=LD(u32,4,(48u+r0),6733984u);
{u32 x=LD(u32,4,(52u+r0),6733987u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66c0d4;
L66c0a8:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6733992u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6733993u);r4=p;}
r3=(0u+r3);
L66c0b0:steps+=10;
{u32 x=LD(u32,4,(52u+r0),6734000u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r0),z,6734000u);}
r1=LD(u32,4,(52u+r0),6734004u);
r1=LD(u32,4,(696u+r0+(r1<<2)),6734007u);
r7=LD(u32,4,(0u+r0),6734014u);
r7=LD(u32,4,(24u+r7),6734016u);
r3=LD(u32,4,(24u+r0),6734019u);
r1=(0u+r1+(r1<<1));
ST(u32,4,(8u+r7+(r1<<2)),r3,6734025u);
{u32 x=LD(u32,4,(52u+r0),6734029u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6734000u;goto out_flags;}goto L66c0b0;}
L66c0d2:steps+=2;
{u32 x=LD(u32,4,r4,6734034u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6734035u);r4+=4;r3=x;}
L66c0d4:steps+=1;
{pc=LD(u32,4,r4,6734036u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66c0e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6734048u:goto L66c0e0;
case 6734056u:goto L66c0e8;
case 6734065u:goto L66c0f1;
case 6734077u:goto L66c0fd;
case 6734087u:goto L66c107;
default:goto out_flags;}
L66c0e0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6734048u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6734049u);r4=p;}
r0=r2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6734052u);r4=p;}
r7=(1u+r0);
L66c0e8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6734056u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6734056u;goto out_flags;}goto L66c0e8;}
L66c0f1:steps+=5;
r1=LD(u32,4,(52u+r6),6734065u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6734068u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6734071u);r4=p;}
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6734077u,6734072u);r4=p;pc=t;goto out;}
L66c0fd:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6734077u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
{u32 t=6733824u,p=r4-4;ST(u32,4,p,6734087u,6734082u);r4=p;pc=t;goto out;}
L66c107:steps+=14;
r0=LD(u32,4,(48u+r6),6734087u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(52u+r0),6734093u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r0),z,6734093u);}
r1=LD(u32,4,(52u+r0),6734097u);
r1=LD(u32,4,(692u+r0+(r1<<2)),6734100u);
r2=(0u+r1+(r1<<1));
r1=LD(u32,4,(0u+r0),6734110u);
r1=LD(u32,4,(24u+r1),6734112u);
r0=LD(u32,4,(24u+r0),6734115u);
{u32 x=LD(u32,4,r4,6734118u);r4+=4;r7=x;}
ST(u32,4,(4u+r1+(r2<<2)),r0,6734119u);
{u32 x=LD(u32,4,r4,6734123u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6734124u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6734125u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66c130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6734128u:goto L66c130;
case 6734153u:goto L66c149;
case 6734160u:goto L66c150;
case 6734167u:goto L66c157;
case 6734178u:goto L66c162;
case 6734192u:goto L66c170;
case 6734203u:goto L66c17b;
case 6734223u:goto L66c18f;
case 6734233u:goto L66c199;
case 6734238u:goto L66c19e;
case 6734252u:goto L66c1ac;
case 6734257u:goto L66c1b1;
case 6734280u:goto L66c1c8;
case 6734296u:goto L66c1d8;
case 6734319u:goto L66c1ef;
case 6734326u:goto L66c1f6;
case 6734338u:goto L66c202;
case 6734345u:goto L66c209;
case 6734350u:goto L66c20e;
case 6734358u:goto L66c216;
case 6734366u:goto L66c21e;
case 6734373u:goto L66c225;
case 6734384u:goto L66c230;
case 6734397u:goto L66c23d;
case 6734450u:goto L66c272;
default:goto out_flags;}
L66c130:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6734128u);r4=p;}
r3=LD(u32,4,(16u+r4),6734129u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6734133u);r4=p;}
r5=LD(u32,4,(12u+r4),6734134u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6734138u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6734139u);r4=p;}
r7=LD(u32,4,(0u+r5),6734140u);
r2=LD(u8,1,(76u+r7),6734143u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66c170;
L66c149:steps+=2;
r1=(60u+r5);
r4=(0u+r4);
L66c150:steps+=3;
r6=LD(u32,4,(0u+r3),6734160u);
{u32 x=LD(u32,4,(4294967292u+r1),6734162u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66c162;
L66c157:steps+=3;
r6=LD(u32,4,(0u+r1),6734167u);
{u32 x=r6,y=(LD(u32,4,(4u+r3),6734169u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c272;
L66c162:steps+=5;
r6=LD(u8,1,(76u+r7),6734178u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6734160u;goto out_flags;}goto L66c150;}
L66c170:steps+=4;
r6=LD(u32,4,(12u+r5),6734192u);
r0=(1u+r2);
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66c199;
L66c17b:steps+=5;
r1=LD(u32,4,(52u+r6),6734203u);
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6734206u);r4=p;}
{u32 x=7425624u,p=r4-4;ST(u32,4,p,x,6734208u);r4=p;}
{u32 x=7428072u,p=r4-4;ST(u32,4,p,x,6734213u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6734223u,6734218u);r4=p;pc=t;goto out;}
L66c18f:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
L66c199:steps+=2;
{u32 x=r0,y=(LD(u32,4,(40u+r7),6734233u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66c1d8;
L66c19e:steps+=5;
r2=LD(u32,4,(40u+r7),6734238u);
r1=LD(u32,4,(16u+r5),6734241u);
r6=(0u+r2+(r2<<0));
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L66c20e;
L66c1ac:steps+=1;
r6=4u;
L66c1b1:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6734257u);r4=p;}
r1=LD(u32,4,(28u+r7),6734258u);
r0=(0u+(r6<<2));
r3=(0u+(r2<<2));
{u32 t=6816016u,p=r4-4;ST(u32,4,p,6734280u,6734275u);r4=p;pc=t;goto out;}
L66c1c8:steps+=5;
r3=LD(u32,4,(32u+r4),6734280u);
ST(u32,4,(40u+r7),r6,6734284u);
r1=LD(u32,4,(0u+r5),6734287u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r1),r0,6734293u);
L66c1d8:steps+=7;
r0=LD(u32,4,(0u+r5),6734296u);
r2=LD(u8,1,(76u+r7),6734299u);
r1=LD(u32,4,(24u+r4),6734303u);
r0=LD(u32,4,(28u+r0),6734307u);
ST(u32,4,(0u+r0+(r2<<2)),r1,6734310u);
{u32 x=LD(u8,1,(5u+r1),6734313u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c23d;
L66c1ef:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(5u+r7),6734319u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c23d;
L66c1f6:steps+=4;
r2=LD(u32,4,(16u+r5),6734326u);
r6=LD(u32,4,(16u+r2),6734329u);
{u32 x=LD(u8,1,(17u+r6),6734332u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66c230;
L66c202:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6734338u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6734339u);r4=p;}
{u32 t=6785280u,p=r4-4;ST(u32,4,p,6734345u,6734340u);r4=p;pc=t;goto out;}
L66c209:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L66c23d;
L66c20e:steps+=2;
{u32 x=r2,y=(1073741822u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6734257u;goto out_flags;}goto L66c1b1;}
L66c216:steps+=2;
{u32 x=r2,y=(2147483641u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L66c225;
L66c21e:steps+=2;
r6=2147483645u;
{if(steps>=X->end){pc=6734257u;goto out_flags;}goto L66c1b1;}
L66c225:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6734373u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6734378u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6734384u,6734379u);r4=p;pc=t;goto out;}
L66c230:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(16u+r6),6734384u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(248u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r7),((r1>>0)&255u),6734394u);
L66c23d:steps+=18;
r0=LD(u8,1,(76u+r7),6734397u);
r1=LD(u32,4,(0u+r3),6734401u);
r2=(0u+r0+(r0<<2));
r0=(56u+r5+(r2<<2));
ST(u32,4,(0u+r0),r1,6734410u);
r2=LD(u32,4,(4u+r3),6734412u);
ST(u32,4,(4u+r0),r2,6734415u);
r1=LD(u32,4,(8u+r3),6734418u);
ST(u32,4,(8u+r0),r1,6734421u);
r2=LD(u32,4,(12u+r3),6734424u);
ST(u32,4,(12u+r0),r2,6734427u);
r1=LD(u32,4,(16u+r3),6734430u);
ST(u32,4,(16u+r0),r1,6734433u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(76u+r7),6734436u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(76u+r7),((r2>>0)&255u),6734444u);
r0=((r0>>0)&255u);
L66c272:steps+=5;
{u32 x=LD(u32,4,r4,6734450u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6734451u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6734452u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6734453u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6734454u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66c280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6734464u:goto L66c280;
case 6734479u:goto L66c28f;
case 6734488u:goto L66c298;
case 6734496u:goto L66c2a0;
case 6734500u:goto L66c2a4;
case 6734510u:goto L66c2ae;
case 6734515u:goto L66c2b3;
case 6734523u:goto L66c2bb;
case 6734536u:goto L66c2c8;
case 6734543u:goto L66c2cf;
case 6734548u:goto L66c2d4;
case 6734559u:goto L66c2df;
case 6734589u:goto L66c2fd;
case 6734596u:goto L66c304;
case 6734603u:goto L66c30b;
case 6734613u:goto L66c315;
case 6734620u:goto L66c31c;
case 6734623u:goto L66c31f;
case 6734647u:goto L66c337;
case 6734659u:goto L66c343;
case 6734672u:goto L66c350;
case 6734682u:goto L66c35a;
case 6734692u:goto L66c364;
case 6734709u:goto L66c375;
case 6734719u:goto L66c37f;
case 6734730u:goto L66c38a;
case 6734738u:goto L66c392;
case 6734744u:goto L66c398;
case 6734753u:goto L66c3a1;
case 6734760u:goto L66c3a8;
case 6734764u:goto L66c3ac;
case 6734793u:goto L66c3c9;
case 6734800u:goto L66c3d0;
case 6734805u:goto L66c3d5;
case 6734811u:goto L66c3db;
case 6734815u:goto L66c3df;
case 6734826u:goto L66c3ea;
case 6734831u:goto L66c3ef;
case 6734837u:goto L66c3f5;
case 6734845u:goto L66c3fd;
case 6734864u:goto L66c410;
default:goto out_flags;}
L66c280:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6734464u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6734465u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6734466u);r4=p;}
r7=LD(u32,4,(16u+r4),6734467u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66c337;
L66c28f:steps+=3;
r0=LD(u32,4,(7894268u),6734479u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c2df;
L66c298:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u8,1,(76u+r0),6734490u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L66c2df;
L66c2a0:steps+=1;
r7=LD(u32,4,(20u+r4),6734496u);
L66c2a4:steps+=4;
r1=LD(u32,4,(28u+r0),6734500u);
r6=LD(u32,4,(0u+r1+(r5<<2)),6734503u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c31f;
L66c2ae:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6734510u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c31f;
L66c2b3:steps+=3;
r2=LD(u32,4,(8u+r6),6734515u);
{u32 x=r2,y=(LD(u32,4,(8u+r7),6734518u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66c2d4;
L66c2bb:steps+=5;
r0=(24u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6734526u);r4=p;}
r1=(24u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6734530u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,6734536u,6734531u);r4=p;pc=t;goto out;}
L66c2c8:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c2fd;
L66c2cf:steps+=1;
r0=LD(u32,4,(7894268u),6734543u);
L66c2d4:steps+=4;
r2=LD(u8,1,(76u+r0),6734548u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6734500u;goto out_flags;}goto L66c2a4;}
L66c2df:steps+=10;
r0=LD(u32,4,(24u+r4),6734559u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r0),r2,6734566u);
ST(u32,4,(16u+r0),r2,6734569u);
ST(u32,4,(0u+r0),7u,6734572u);
ST(u32,4,(4u+r0),255u,6734578u);
{u32 x=LD(u32,4,r4,6734585u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6734586u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6734587u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6734588u);r4+=4;goto out;}
L66c2fd:steps+=3;
r0=LD(u32,4,(16u+r6),6734589u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c30b;
L66c304:steps+=1;
ST(u32,4,(16u+r0),0u,6734596u);
L66c30b:steps+=4;
ST(u32,4,(16u+r6),r7,6734603u);
r0=LD(u32,4,(16u+r7),6734606u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c31c;
L66c315:steps+=1;
ST(u32,4,(16u+r0),0u,6734613u);
L66c31c:steps+=1;
ST(u32,4,(16u+r7),r6,6734620u);
L66c31f:steps+=8;
r0=LD(u32,4,(24u+r4),6734623u);
ST(u32,4,(4u+r0),r5,6734627u);
ST(u32,4,(0u+r0),6u,6734630u);
ST(u32,4,(8u+r0),1u,6734636u);
{u32 x=LD(u32,4,r4,6734643u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6734644u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6734645u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6734646u);r4+=4;goto out;}
L66c337:steps+=4;
r0=LD(u32,4,(52u+r7),6734647u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=LD(u32,4,(20u+r4),6734653u);
if(sf)goto L66c364;
L66c343:steps+=4;
r1=LD(u32,4,(0u+r7),6734659u);
r6=LD(u32,4,(24u+r1),6734661u);
r2=(696u+r7+(r0<<2));

L66c350:steps+=4;
r1=LD(u32,4,(0u+r2),6734672u);
r1=(0u+r1+(r1<<1));
{u32 x=r5,y=(LD(u32,4,(0u+r6+(r1<<2)),6734677u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c3a8;
L66c35a:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6734672u;goto out_flags;}goto L66c350;}
L66c364:steps+=7;
r6=LD(u32,4,(24u+r4),6734692u);
r2=LD(u32,4,(8u+r7),6734696u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6734699u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6734701u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6734702u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6734703u);r4=p;}
{u32 t=6734464u,p=r4-4;ST(u32,4,p,6734709u,6734704u);r4=p;pc=t;goto out;}
L66c375:steps+=4;
r0=LD(u32,4,(0u+r6),6734709u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66c3ea;
L66c37f:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6734719u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c410;
L66c38a:steps+=3;
r0=LD(u32,4,(0u+r7),6734730u);
{u32 x=LD(u32,4,(68u+r0),6734732u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c398;
L66c392:steps+=1;
ST(u32,4,(0u+r6),8u,6734738u);
L66c398:steps+=3;
r0=r5;
r2=r7;
{u32 t=6817392u,p=r4-4;ST(u32,4,p,6734753u,6734748u);r4=p;pc=t;goto out;}
L66c3a1:steps+=5;
ST(u32,4,(4u+r6),r0,6734753u);
{u32 x=LD(u32,4,r4,6734756u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6734757u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6734758u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6734759u);r4+=4;goto out;}
L66c3a8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6734692u;goto out_flags;}goto L66c364;}
L66c3ac:steps+=8;
r1=LD(u32,4,(24u+r4),6734764u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(28u+r4),6734771u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r1),r2,6734776u);
ST(u32,4,(16u+r1),r2,6734779u);
ST(u32,4,(0u+r1),5u,6734782u);
ST(u32,4,(4u+r1),r0,6734788u);
if(!zf)goto L66c410;
L66c3c9:steps+=3;
r1=LD(u32,4,(20u+r7),6734793u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c410;
L66c3d0:steps+=2;
{u32 x=LD(u32,4,(12u+r1),6734800u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66c3df;
L66c3d5:steps+=3;
r1=LD(u32,4,(0u+r1),6734805u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6734800u;goto out_flags;}goto L66c3d0;}
L66c3db:steps+=4;
{u32 x=LD(u32,4,r4,6734811u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6734812u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6734813u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6734814u);r4+=4;goto out;}
L66c3df:steps+=5;
ST(u32,4,(16u+r1),1u,6734815u);
{u32 x=LD(u32,4,r4,6734822u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6734823u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6734824u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6734825u);r4+=4;goto out;}
L66c3ea:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c3f5;
L66c3ef:steps+=2;
{u32 x=LD(u32,4,(8u+r6),6734831u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66c410;
L66c3f5:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6734837u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6734838u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6734839u);r4=p;}
{u32 t=6734128u,p=r4-4;ST(u32,4,p,6734845u,6734840u);r4=p;pc=t;goto out;}
L66c3fd:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),6u,6734848u);
ST(u32,4,(8u+r6),0u,6734854u);
ST(u32,4,(4u+r6),r0,6734861u);
L66c410:steps+=4;
{u32 x=LD(u32,4,r4,6734864u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6734865u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6734866u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6734867u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66c420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6734880u:goto L66c420;
case 6734893u:goto L66c42d;
case 6734903u:goto L66c437;
case 6734911u:goto L66c43f;
case 6734928u:goto L66c450;
default:goto out_flags;}
L66c420:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6734880u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(16u+r6),6734883u),y=(289u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6734890u);r4=p;}
if(zf)goto L66c437;
L66c42d:steps+=2;
r7=7425592u;
{pc=6808768u;goto out_flags;}
L66c437:steps+=2;
r7=LD(u32,4,(24u+r6),6734903u);
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6734911u,6734906u);r4=p;pc=t;goto out;}
L66c43f:steps+=7;
r0=LD(u32,4,(12u+r4),6734911u);
r1=LD(u32,4,(48u+r6),6734915u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6734918u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6734920u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6734921u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6734922u);r4=p;}
{u32 t=6734464u,p=r4-4;ST(u32,4,p,6734928u,6734923u);r4=p;pc=t;goto out;}
L66c450:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,6734933u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6734934u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6734935u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66c460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6734944u:goto L66c460;
case 6734964u:goto L66c474;
case 6734971u:goto L66c47b;
case 6734975u:goto L66c47f;
case 6734993u:goto L66c491;
case 6735001u:goto L66c499;
case 6735014u:goto L66c4a6;
case 6735017u:goto L66c4a9;
case 6735020u:goto L66c4ac;
case 6735025u:goto L66c4b1;
case 6735057u:goto L66c4d1;
case 6735084u:goto L66c4ec;
case 6735088u:goto L66c4f0;
case 6735093u:goto L66c4f5;
case 6735097u:goto L66c4f9;
case 6735113u:goto L66c509;
case 6735120u:goto L66c510;
case 6735133u:goto L66c51d;
case 6735136u:goto L66c520;
case 6735147u:goto L66c52b;
case 6735150u:goto L66c52e;
default:goto out_flags;}
L66c460:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6734944u);r4=p;}
r3=LD(u32,4,(48u+r1),6734945u);
r1=LD(u32,4,(0u+r0),6734948u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6734950u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6734951u);r4=p;}
r6=r2;
{u32 x=r6,y=(LD(u32,4,(16u+r4),6734954u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6734961u);r4=p;}
if(!zf)goto L66c4ec;
L66c474:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L66c47f;
L66c47b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L66c4ac;
L66c47f:steps+=7;
r2=LD(u32,4,(0u+r3),6734975u);
r1=LD(u32,4,(36u+r3),6734977u);
r5=LD(u8,1,(79u+r2),6734980u);
r7=(4294967295u+r6);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66c4a9;
L66c491:steps+=2;
{u32 x=r1,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66c4a6;
L66c499:steps+=3;
r6=LD(u32,4,(12u+r3),6735001u);
r7=7428420u;
{pc=6808768u;goto out_flags;}
L66c4a6:steps+=1;
ST(u8,1,(79u+r2),((r1>>0)&255u),6735014u);
L66c4a9:steps+=1;
{u32 x=LD(u32,4,(36u+r3),6735017u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,6735017u);}
L66c4ac:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6735020u),y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66c52e;
L66c4b1:steps+=11;
r2=LD(u32,4,(0u+r3),6735025u);
r2=LD(u32,4,(12u+r2),6735027u);
r1=LD(u32,4,(4u+r0),6735030u);
r1=(0u+r2+(r1<<2));
r2=(1u+r6);
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(0u+r1),6735042u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(32704u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(0u+r1),6735050u),y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6735050u);}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66c52e;
L66c4d1:steps+=11;
r2=LD(u32,4,(4u+r0),6735057u);
ST(u32,4,(0u+r0),12u,6735060u);
r1=LD(u32,4,(0u+r3),6735066u);
r1=LD(u32,4,(12u+r1),6735068u);
r2=LD(u8,1,(3u+r1+(r2<<2)),6735071u);
ST(u32,4,(4u+r0),r2,6735076u);
{u32 x=LD(u32,4,r4,6735079u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6735080u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6735081u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6735082u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6735083u);r4+=4;goto out;}
L66c4ec:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c4f5;
L66c4f0:steps+=1;
{u32 t=6818528u,p=r4-4;ST(u32,4,p,6735093u,6735088u);r4=p;pc=t;goto out;}
L66c4f5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66c52e;
L66c4f9:steps+=6;
r2=LD(u32,4,(0u+r3),6735097u);
r1=LD(u32,4,(36u+r3),6735099u);
r7=LD(u8,1,(79u+r2),6735102u);
r0=(0u+r1+(r6<<0));
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66c520;
L66c509:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66c51d;
L66c510:steps+=3;
r6=LD(u32,4,(12u+r3),6735120u);
r7=7428420u;
{pc=6808768u;goto out_flags;}
L66c51d:steps+=1;
ST(u8,1,(79u+r2),((r0>>0)&255u),6735133u);
L66c520:steps+=4;
{u32 x=LD(u32,4,(36u+r3),6735136u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r3),z,6735136u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6735139u);r4=p;}
r0=r3;
{u32 t=6816160u,p=r4-4;ST(u32,4,p,6735147u,6735142u);r4=p;pc=t;goto out;}
L66c52b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66c52e:steps+=5;
{u32 x=LD(u32,4,r4,6735150u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6735151u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6735152u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6735153u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6735154u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66c540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6735168u:goto L66c540;
case 6735181u:goto L66c54d;
case 6735187u:goto L66c553;
case 6735207u:goto L66c567;
case 6735217u:goto L66c571;
case 6735236u:goto L66c584;
case 6735246u:goto L66c58e;
case 6735265u:goto L66c5a1;
case 6735272u:goto L66c5a8;
case 6735285u:goto L66c5b5;
case 6735288u:goto L66c5b8;
default:goto out_flags;}
L66c540:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6735168u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6735169u);r4=p;}
r6=r0;
r5=LD(u32,4,(48u+r6),6735172u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6735175u);r4=p;}
{u32 t=6733920u,p=r4-4;ST(u32,4,p,6735181u,6735176u);r4=p;pc=t;goto out;}
L66c54d:steps+=2;
{u32 x=LD(u32,4,(52u+r5),6735181u),y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66c571;
L66c553:steps+=5;
r1=LD(u32,4,(52u+r6),6735187u);
{u32 x=100u,p=r4-4;ST(u32,4,p,x,6735190u);r4=p;}
{u32 x=7425636u,p=r4-4;ST(u32,4,p,x,6735192u);r4=p;}
{u32 x=7428072u,p=r4-4;ST(u32,4,p,x,6735197u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6735207u,6735202u);r4=p;pc=t;goto out;}
L66c567:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
L66c571:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r5),6735219u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(52u+r5),6735222u)))<<0)&255u);
ST(u8,1,(77u+r0),((r1>>0)&255u),6735225u);
r2=LD(u32,4,(0u+r5),6735228u);
ST(u8,1,(78u+r2),((r3>>0)&255u),6735231u);
if(zf)goto L66c58e;
L66c584:steps+=2;
r2=7425648u;
{u32 t=6734048u,p=r4-4;ST(u32,4,p,6735246u,6735241u);r4=p;pc=t;goto out;}
L66c58e:steps+=7;
r1=LD(u32,4,(0u+r5),6735246u);
r2=LD(u32,4,(52u+r5),6735249u);
r0=LD(u32,4,(36u+r5),6735252u);
r6=LD(u8,1,(79u+r1),6735255u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66c5b8;
L66c5a1:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L66c5b5;
L66c5a8:steps+=3;
r6=LD(u32,4,(12u+r5),6735272u);
r7=7428420u;
{pc=6808768u;goto out_flags;}
L66c5b5:steps+=1;
ST(u8,1,(79u+r1),((r0>>0)&255u),6735285u);
L66c5b8:steps+=5;
{u32 x=LD(u32,4,(36u+r5),6735288u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r5),z,6735288u);}
{u32 x=LD(u32,4,r4,6735291u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6735292u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6735293u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6735294u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66c5c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6735296u:goto L66c5c0;
case 6735316u:goto L66c5d4;
case 6735322u:goto L66c5da;
case 6735346u:goto L66c5f2;
case 6735349u:goto L66c5f5;
default:goto out_flags;}
L66c5c0:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6735296u);r4=p;}
r7=LD(u32,4,(20u+r6),6735297u);
r0=LD(u32,4,(0u+r7),6735300u);
ST(u32,4,(20u+r6),r0,6735302u);
r2=LD(u32,4,(12u+r7),6735305u);
r0=LD(u32,4,(12u+r6),6735308u);
{u32 t=6733984u,p=r4-4;ST(u32,4,p,6735316u,6735311u);r4=p;pc=t;goto out;}
L66c5d4:steps+=2;
{u32 x=LD(u32,4,(16u+r7),6735316u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c5f5;
L66c5da:steps+=9;
r1=LD(u32,4,(12u+r6),6735322u);
r0=LD(u32,4,(12u+r7),6735325u);
r2=LD(u32,4,(8u+r1),6735328u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(35u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6735337u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6735338u);r4=p;}
r0=r6;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6735346u,6735341u);r4=p;pc=t;goto out;}
L66c5f2:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L66c5f5:steps+=9;
r1=LD(u32,4,(52u+r6),6735349u);
r2=LD(u32,4,(24u+r6),6735352u);
ST(u32,4,(36u+r6),r1,6735355u);
r0=LD(u32,4,(4u+r7),6735358u);
ST(u32,4,(28u+r6),r2,6735361u);
r2=(32u+r6);
r1=r6;
{u32 x=LD(u32,4,r4,6735369u);r4+=4;r7=x;}
{pc=6817008u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66c610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6735376u:goto L66c610;
case 6735401u:goto L66c629;
case 6735429u:goto L66c645;
case 6735439u:goto L66c64f;
case 6735462u:goto L66c666;
case 6735469u:goto L66c66d;
case 6735481u:goto L66c679;
case 6735488u:goto L66c680;
case 6735493u:goto L66c685;
case 6735506u:goto L66c692;
case 6735533u:goto L66c6ad;
case 6735568u:goto L66c6d0;
case 6735571u:goto L66c6d3;
case 6735606u:goto L66c6f6;
case 6735625u:goto L66c709;
default:goto out_flags;}
L66c610:steps+=11;
r2=LD(u32,4,(4u+r4),6735376u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6735380u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6735381u);r4=p;}
r6=LD(u32,4,(48u+r2),6735382u);
r5=LD(u32,4,(0u+r6),6735385u);
r0=LD(u32,4,(44u+r6),6735387u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6735390u);r4=p;}
r7=(56u+r5);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r7),6735397u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66c64f;
L66c629:steps+=8;
r1=LD(u32,4,(16u+r5),6735401u);
r2=LD(u32,4,(52u+r2),6735404u);
{u32 x=7425652u,p=r4-4;ST(u32,4,p,x,6735407u);r4=p;}
{u32 x=262143u,p=r4-4;ST(u32,4,p,x,6735412u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6735417u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6735418u);r4=p;}
r1=4u;
{u32 t=6815920u,p=r4-4;ST(u32,4,p,6735429u,6735424u);r4=p;pc=t;goto out;}
L66c645:steps+=3;
r2=LD(u32,4,(32u+r4),6735429u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r5),r0,6735436u);
L66c64f:steps+=8;
r1=LD(u32,4,(16u+r5),6735439u);
r0=LD(u32,4,(44u+r6),6735442u);
r7=LD(u32,4,(0u+r3),6735445u);
ST(u32,4,(0u+r1+(r0<<2)),r7,6735447u);
{u32 x=LD(u32,4,(44u+r6),6735450u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r6),z,6735450u);}
r1=LD(u32,4,(0u+r3),6735454u);
{u32 x=LD(u8,1,(5u+r1),6735456u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c692;
L66c666:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(5u+r5),6735462u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c692;
L66c66d:steps+=4;
r2=LD(u32,4,(52u+r2),6735469u);
r7=LD(u32,4,(16u+r2),6735472u);
{u32 x=LD(u8,1,(17u+r7),6735475u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66c685;
L66c679:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6735481u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6735482u);r4=p;}
{u32 t=6785280u,p=r4-4;ST(u32,4,p,6735488u,6735483u);r4=p;pc=t;goto out;}
L66c680:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L66c692;
L66c685:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(16u+r7),6735493u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(248u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r5),((r1>>0)&255u),6735503u);
L66c692:steps+=10;
r0=LD(u32,4,(44u+r6),6735506u);
r2=LD(u32,4,(12u+r6),6735509u);
r1=LD(u32,4,(8u+r2),6735512u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(48u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6735524u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6735525u);r4=p;}
r0=r6;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6735533u,6735528u);r4=p;pc=t;goto out;}
L66c6ad:steps+=11;
r1=LD(u32,4,(28u+r4),6735533u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r1),r2,6735540u);
ST(u32,4,(16u+r1),r2,6735543u);
ST(u32,4,(0u+r1),11u,6735546u);
ST(u32,4,(4u+r1),r0,6735552u);
r2=LD(u32,4,(0u+r3),6735555u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u8,1,(76u+r2),6735562u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L66c709;
L66c6d0:steps+=1;
r7=(56u+r3);
L66c6d3:steps+=14;
r2=LD(u32,4,(0u+r7),6735571u);
r0=LD(u32,4,(12u+r6),6735573u);
r1=LD(u32,4,(8u+r0),6735576u);
r0=LD(u32,4,(4u+r7),6735579u);
{u32 x=r2,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(15u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(4u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6735597u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6735598u);r4=p;}
r0=r6;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6735606u,6735601u);r4=p;pc=t;goto out;}
L66c6f6:steps+=7;
r1=LD(u32,4,(0u+r3),6735606u);
r2=LD(u8,1,(76u+r1),6735608u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6735571u;goto out_flags;}goto L66c6d3;}
L66c709:steps+=4;
{u32 x=LD(u32,4,r4,6735625u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6735626u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6735627u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6735628u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f66c710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6735632u:goto L66c710;
case 6735653u:goto L66c725;
case 6735708u:goto L66c75c;
case 6735765u:goto L66c795;
case 6735796u:goto L66c7b4;
case 6735802u:goto L66c7ba;
case 6735820u:goto L66c7cc;
case 6735825u:goto L66c7d1;
case 6735841u:goto L66c7e1;
case 6735883u:goto L66c80b;
case 6735904u:goto L66c820;
case 6735910u:goto L66c826;
case 6735915u:goto L66c82b;
case 6735919u:goto L66c82f;
case 6735926u:goto L66c836;
case 6735928u:goto L66c838;
case 6735962u:goto L66c85a;
case 6735966u:goto L66c85e;
case 6735971u:goto L66c863;
case 6735982u:goto L66c86e;
case 6735991u:goto L66c877;
case 6735998u:goto L66c87e;
case 6736002u:goto L66c882;
case 6736012u:goto L66c88c;
case 6736016u:goto L66c890;
case 6736020u:goto L66c894;
case 6736026u:goto L66c89a;
case 6736028u:goto L66c89c;
case 6736035u:goto L66c8a3;
case 6736045u:goto L66c8ad;
case 6736048u:goto L66c8b0;
case 6736093u:goto L66c8dd;
default:goto out_flags;}
L66c710:steps+=9;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6735635u);r4=p;}
r3=LD(u32,4,(24u+r4),6735636u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6735640u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6735641u);r4=p;}
r6=r0;
r0=LD(u32,4,(52u+r3),6735644u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6735647u);r4=p;}
{u32 t=6805792u,p=r4-4;ST(u32,4,p,6735653u,6735648u);r4=p;pc=t;goto out;}
L66c725:steps+=19;
r5=r0;
ST(u32,4,(0u+r6),r5,6735655u);
r0=LD(u32,4,(48u+r3),6735657u);
ST(u32,4,(8u+r6),r0,6735660u);
ST(u32,4,(12u+r6),r3,6735663u);
r1=LD(u32,4,(52u+r3),6735666u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r6),r1,6735671u);
ST(u32,4,(48u+r3),r6,6735674u);
ST(u32,4,(24u+r6),r0,6735677u);
ST(u32,4,(28u+r6),r0,6735680u);
ST(u32,4,(32u+r6),4294967295u,6735683u);
ST(u32,4,(36u+r6),r0,6735690u);
ST(u32,4,(40u+r6),r0,6735693u);
r2=LD(u32,4,(52u+r3),6735696u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6735699u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6735700u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6760912u,p=r4-4;ST(u32,4,p,6735708u,6735703u);r4=p;pc=t;goto out;}
L66c75c:steps+=17;
ST(u32,4,(4u+r6),r0,6735708u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(r1&4294967040u)|((((u32)(32u))<<0)&255u);
ST(u8,1,(7u+r0),((r1>>0)&255u),6735715u);
ST(u32,4,(44u+r6),r2,6735718u);
ST(u32,4,(48u+r6),r2,6735721u);
ST(u32,4,(52u+r6),r2,6735724u);
ST(u32,4,(1496u+r6),r2,6735727u);
ST(u32,4,(20u+r6),r2,6735733u);
r0=LD(u32,4,(64u+r3),6735736u);
ST(u32,4,(32u+r5),r0,6735739u);
{u32 x=LD(u8,1,(5u+r0),6735742u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,6735742u);}
r0=LD(u32,4,(7894268u),6735745u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(79u+r5),2u,6735755u);
if(zf)goto L66c8dd;
L66c795:steps+=9;
r7=LD(u32,4,(7894272u),6735765u);
{u32 x=r7,y=(LD(u32,4,(12u+r0),6735771u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=LD(u32,4,(60u+r0),6735779u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,6735782u);
ST(u32,4,(28u+r4),r7,6735786u);
ST(u32,4,(24u+r4),r2,6735790u);
if(((sf^of)|zf))goto L66c826;
L66c7b4:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r4),r2,6735798u);
L66c7ba:steps+=6;
r2=LD(u32,4,(20u+r4),6735802u);
r1=LD(u32,4,(24u+r0),6735806u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(28u+r4),6735811u);
{u32 x=r2,y=(LD(u32,4,(4u+r1),6735815u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66c80b;
L66c7cc:steps+=2;
{u32 x=r2,y=(LD(u32,4,(8u+r1),6735820u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L66c80b;
L66c7d1:steps+=5;
r0=LD(u32,4,(0u+r1),6735825u);
r3=LD(u32,4,(16u+r4),6735827u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6735831u);r4=p;}
r0=LD(u32,4,(40u+r4),6735832u);
{u32 t=6733824u,p=r4-4;ST(u32,4,p,6735841u,6735836u);r4=p;pc=t;goto out;}
L66c7e1:steps+=9;
r1=LD(u32,4,(24u+r5),6735841u);
{u32 x=LD(u32,4,(20u+r4),6735844u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6735844u);}
r0=LD(u32,4,(7894268u),6735849u);
r3=LD(u32,4,(40u+r4),6735854u);
ST(u32,4,(4u+r7+(r1<<0)),0u,6735858u);
r2=LD(u32,4,(24u+r5),6735866u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7+(r2<<0)),4294967295u,6735872u);
{u32 x=r7,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L66c80b:steps+=6;
r1=LD(u32,4,(24u+r4),6735883u);
{u32 x=LD(u32,4,(20u+r4),6735887u),y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6735887u);}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(60u+r0),6735895u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,6735898u);
if((sf^of)){if(steps>=X->end){pc=6735802u;goto out_flags;}goto L66c7ba;}
L66c820:steps+=2;
r1=LD(u32,4,(16u+r4),6735904u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L66c826:steps+=2;
{u32 x=LD(u32,4,(68u+r0),6735910u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c836;
L66c82b:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L66c836;
L66c82f:steps+=2;
r7=1u;
goto L66c838;
L66c836:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L66c838:steps+=12;
ST(u32,4,(68u+r5),r7,6735928u);
ST(u32,4,(52u+r6),r1,6735931u);
ST(u32,4,(36u+r6),r1,6735934u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(76u+r0),6735937u)))<<0)&255u);
ST(u8,1,(76u+r5),((r1>>0)&255u),6735940u);
r7=LD(u8,1,(76u+r5),6735943u);
r1=((r1>>0)&255u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(40u+r5),r1,6735954u);
r3=LD(u32,4,(52u+r3),6735957u);
if(!zf)goto L66c85e;
L66c85a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L66c8a3;
L66c85e:steps+=2;
{u32 x=r7,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L66c86e;
L66c863:steps+=3;
{u32 x=7428352u,p=r4-4;ST(u32,4,p,x,6735971u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6735976u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6735982u,6735977u);r4=p;pc=t;goto out;}
L66c86e:steps+=4;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6735982u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6735983u);r4=p;}
r0=r7;
{u32 t=6826240u,p=r4-4;ST(u32,4,p,6735991u,6735986u);r4=p;pc=t;goto out;}
L66c877:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L66c890;
L66c87e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c88c;
L66c882:steps+=3;
r2=(4u+r0);
r1=r3;
{pc=6763216u;goto out_flags;}
L66c88c:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L66c89c;
L66c890:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L66c89a;
L66c894:steps+=2;
r3=LD(u32,4,(16u+r3),6736020u);
{u32 x=LD(u32,4,(60u+r3),6736023u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r3),z,6736023u);}
L66c89a:steps+=1;
r1=r0;
L66c89c:steps+=2;
r0=LD(u32,4,(7894268u),6736028u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L66c8a3:steps+=4;
ST(u32,4,(28u+r5),r1,6736035u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(76u+r0),6736040u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L66c8dd;
L66c8ad:steps+=1;
{u32 x=r6,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L66c8b0:steps+=13;
r7=LD(u32,4,(28u+r0),6736048u);
r7=LD(u32,4,(0u+r7+(r1<<2)),6736051u);
r3=LD(u32,4,(28u+r5),6736054u);
ST(u32,4,(0u+r3+(r1<<2)),r7,6736057u);
ST(u32,4,(4294967292u+r6),4294967295u,6736060u);
ST(u32,4,(0u+r6),4294967295u,6736067u);
ST(u32,4,(4294967280u+r6),r2,6736073u);
ST(u32,4,(4294967284u+r6),r2,6736076u);
r7=LD(u8,1,(76u+r0),6736079u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6736048u;goto out_flags;}goto L66c8b0;}
L66c8dd:steps+=6;
{u32 x=LD(u32,4,r4,6736093u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6736094u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6736095u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6736096u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6736100u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
