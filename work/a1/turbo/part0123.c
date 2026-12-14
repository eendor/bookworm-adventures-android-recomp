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
u32 a1_f63f590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6550928u:goto L63f590;
case 6550950u:goto L63f5a6;
case 6550956u:goto L63f5ac;
case 6550960u:goto L63f5b0;
case 6551012u:goto L63f5e4;
case 6551031u:goto L63f5f7;
case 6551043u:goto L63f603;
case 6551072u:goto L63f620;
case 6551084u:goto L63f62c;
case 6551097u:goto L63f639;
case 6551102u:goto L63f63e;
case 6551109u:goto L63f645;
case 6551114u:goto L63f64a;
case 6551124u:goto L63f654;
case 6551129u:goto L63f659;
case 6551137u:goto L63f661;
case 6551152u:goto L63f670;
case 6551172u:goto L63f684;
case 6551184u:goto L63f690;
case 6551188u:goto L63f694;
case 6551192u:goto L63f698;
case 6551200u:goto L63f6a0;
case 6551212u:goto L63f6ac;
case 6551224u:goto L63f6b8;
case 6551234u:goto L63f6c2;
case 6551242u:goto L63f6ca;
case 6551250u:goto L63f6d2;
case 6551271u:goto L63f6e7;
case 6551309u:goto L63f70d;
case 6551328u:goto L63f720;
case 6551332u:goto L63f724;
case 6551342u:goto L63f72e;
case 6551352u:goto L63f738;
case 6551364u:goto L63f744;
case 6551372u:goto L63f74c;
case 6551388u:goto L63f75c;
case 6551396u:goto L63f764;
case 6551417u:goto L63f779;
case 6551424u:goto L63f780;
case 6551481u:goto L63f7b9;
case 6551495u:goto L63f7c7;
case 6551499u:goto L63f7cb;
case 6551503u:goto L63f7cf;
case 6551513u:goto L63f7d9;
case 6551524u:goto L63f7e4;
case 6551536u:goto L63f7f0;
case 6551540u:goto L63f7f4;
case 6551575u:goto L63f817;
case 6551577u:goto L63f819;
default:goto out_flags;}
L63f590:steps+=8;
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6550931u);r4=p;}
r6=LD(u32,4,(68u+r4),6550932u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6550936u);r4=p;}
r7=r0;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r2),6550939u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63f819;
L63f5a6:steps+=4;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6550952u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6550953u);r4=p;}
if(zf)goto L63f5e4;
L63f5ac:steps+=1;
r1=LD(u8,1,(9u+r2),6550956u);
L63f5b0:steps+=16;
r5=LD(u8,1,(0u+r7),6550960u);
r3=r1;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(44u+r4),r5,6550967u);
r5=LD(u8,1,(1u+r7),6550971u);
r6=r1;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(48u+r4),r5,6550979u);
r5=LD(u8,1,(2u+r7),6550983u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(64u+r4),r6,6550989u);
r6=LD(u32,4,(80u+r4),6550993u);
ST(u32,4,(52u+r4),r5,6550997u);
ST(u32,4,(68u+r4),r1,6551001u);
r5=3u;
goto L63f5f7;
L63f5e4:steps+=5;
r1=LD(u8,1,(3u+r7),6551012u);
r3=LD(u8,1,(9u+r2),6551016u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(44u+r4),r1,6551022u);
r5=1u;
L63f5f7:steps+=4;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r5,6551033u);
ST(u32,4,(60u+r4),r3,6551037u);
if(zf)goto L63f620;
L63f603:steps+=8;
r1=LD(u8,1,(4u+r7),6551043u);
r0=LD(u8,1,(9u+r2),6551047u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4+(r5<<2)),r0,6551053u);
r3=LD(u32,4,(60u+r4),6551057u);
ST(u32,4,(44u+r4+(r5<<2)),r1,6551061u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(20u+r4),r5,6551068u);
L63f620:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(9u+r2),6551072u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L63f6ca;
L63f62c:steps+=5;
r0=r6;
r6=LD(u32,4,(4u+r2),6551086u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(3u+r7),6551089u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63f645;
L63f639:steps+=2;
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63f645;
L63f63e:steps+=2;
ST(u8,1,(19u+r4),85u,6551102u);
goto L63f659;
L63f645:steps+=2;
{u32 x=((r1>>0)&255u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63f654;
L63f64a:steps+=3;
{u32 x=((r2>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),17u,6551117u);
if(zf)goto L63f659;
L63f654:steps+=1;
ST(u8,1,(19u+r4),255u,6551124u);
L63f659:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63f817;
L63f661:steps+=4;
r5=LD(u32,4,(44u+r4),6551137u);
{u32 y=r5,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(20u+r4),r6,6551143u);
goto L63f670;
L63f670:steps+=7;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r0),6551154u)))<<0)&65535u);
r1=((r1>>0)&65535u);
ST(u32,4,(28u+r4),r1,6551161u);
ST(u8,1,(0u+r0),0u,6551165u);
r6=r3;
if(((sf^of)|zf))goto L63f6b8;
L63f684:steps+=3;
r7=r3;
{u32 y=r7,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L63f694;
L63f690:steps+=1;
r1=LD(u32,4,(28u+r4),6551184u);
L63f694:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63f6a0;
L63f698:steps+=4;
r2=(r2&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r2>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}}
goto L63f6ac;
L63f6a0:steps+=4;
r2=r1;
r1=(r1&4294901760u)|((((u32)(((r7>>0)&65535u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r2>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(19u+r4),6551208u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
L63f6ac:steps+=5;
{u32 x=r6,y=(LD(u32,4,(44u+r4),6551212u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(0u+r0),6551216u),y=(((r2>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6551216u);}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6551184u;goto out_flags;}goto L63f690;}
L63f6b8:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),6551227u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6551227u);}
if(!zf){if(steps>=X->end){pc=6551152u;goto out_flags;}goto L63f670;}
L63f6c2:steps+=6;
{u32 x=LD(u32,4,r4,6551234u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6551235u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6551236u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6551237u);r4+=4;r6=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6551241u);r4+=4;goto out;}
L63f6ca:steps+=2;
r2=LD(u32,4,(0u+r2),6551242u);
if(!zf)goto L63f764;
L63f6d2:steps+=6;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r2,6551257u);
ST(u32,4,(28u+r4),r3,6551261u);
if((cf|zf))goto L63f817;
L63f6e7:steps+=14;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6551275u;if(X->exec(X->cpu,1,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6551275u;}LOAD_REGS;LOAD_FLAGS;
r0=(r0&4294901760u)|((((u32)(LD(u8,1,(0u+r6),6551277u)))<<0)&65535u);
r1=((r0>>0)&65535u);
ST(u32,4,(24u+r4),r1,6551284u);
ST(u8,1,(0u+r6),0u,6551288u);
r0=LD(u32,4,(60u+r4+(r2<<2)),6551291u);
r1=(44u+r4+(r2<<2));
r2=LD(u32,4,(0u+r1),6551299u);
r7=r2;
{u32 y=r7,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63f74c;
L63f70d:steps+=6;
r1=r2;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=r0;
ST(u32,4,(32u+r4),r1,6551315u);
{u32 y=r5,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=(0u+r4);
L63f720:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63f72e;
L63f724:steps+=4;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(24u+r4),6551332u)))<<0)&255u);
r1=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
goto L63f738;
L63f72e:steps+=3;
r3=LD(u32,4,(24u+r4),6551342u);
r1=(r1&4294901760u)|((((u32)(((r5>>0)&65535u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}}
L63f738:steps+=5;
{u32 x=LD(u8,1,(0u+r6),6551352u),y=(((r3>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r6),z,6551352u);}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(LD(u32,4,(32u+r4),6551358u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6551328u;goto out_flags;}goto L63f720;}
L63f744:steps+=2;
r5=LD(u32,4,(20u+r4),6551364u);
r3=LD(u32,4,(28u+r4),6551368u);
L63f74c:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(LD(u32,4,(36u+r4),6551378u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r3,6551382u);
if(cf){if(steps>=X->end){pc=6551271u;goto out_flags;}goto L63f6e7;}
L63f75c:steps+=6;
{u32 x=LD(u32,4,r4,6551388u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6551389u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6551390u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6551391u);r4+=4;r6=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6551395u);r4+=4;goto out;}
L63f764:steps+=6;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r2,6551403u);
ST(u32,4,(28u+r4),r7,6551407u);
if((cf|zf))goto L63f817;
L63f779:steps+=1;
r4=(0u+r4);
L63f780:steps+=17;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6551428u;if(X->exec(X->cpu,1,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6551428u;}LOAD_REGS;LOAD_FLAGS;
r0=(r0&4294901760u)|((((u32)(LD(u8,1,(0u+r6),6551430u)))<<0)&65535u);
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(1u+r6),6551434u)))<<0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r0>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
r3=((r0>>0)&65535u);
ST(u32,4,(36u+r4),r3,6551449u);
ST(u32,4,(20u+r4),0u,6551453u);
r0=LD(u32,4,(60u+r4+(r2<<2)),6551461u);
r1=(44u+r4+(r2<<2));
r2=LD(u32,4,(0u+r1),6551469u);
ST(u32,4,(32u+r4),r2,6551471u);
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63f7f4;
L63f7b9:steps+=6;
r1=LD(u32,4,(0u+r1),6551481u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r0;
ST(u32,4,(24u+r4),r1,6551487u);
{u32 y=r7,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L63f7cb;
L63f7c7:steps+=1;
r3=LD(u32,4,(36u+r4),6551495u);
L63f7cb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63f7d9;
L63f7cf:steps+=4;
r1=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=LD(u32,4,(20u+r4),6551507u),y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6551507u);}
goto L63f7e4;
L63f7d9:steps+=3;
r1=(r1&4294901760u)|((((u32)(((r7>>0)&65535u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=LD(u16,2,(20u+r4),6551519u),y=(((r3>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(20u+r4),z,6551519u);}
L63f7e4:steps+=4;
{u32 x=r0,y=(LD(u32,4,(32u+r4),6551524u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),6551530u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6551495u;goto out_flags;}goto L63f7c7;}
L63f7f0:steps+=1;
r7=LD(u32,4,(28u+r4),6551536u);
L63f7f4:steps+=10;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(21u+r4),6551540u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(20u+r4),6551544u)))<<0)&255u);
ST(u8,1,(0u+r6),((r2>>0)&255u),6551548u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(0u+r6),((r0>>0)&255u),6551556u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(LD(u32,4,(40u+r4),6551561u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r7,6551565u);
if(cf){if(steps>=X->end){pc=6551424u;goto out_flags;}goto L63f780;}
L63f817:steps+=2;
{u32 x=LD(u32,4,r4,6551575u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6551576u);r4+=4;r3=x;}
L63f819:steps+=4;
{u32 x=LD(u32,4,r4,6551577u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6551578u);r4+=4;r6=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6551582u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63f820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6551584u:goto L63f820;
case 6551599u:goto L63f82f;
case 6551605u:goto L63f835;
case 6551617u:goto L63f841;
case 6551619u:goto L63f843;
case 6551670u:goto L63f876;
case 6551674u:goto L63f87a;
case 6551686u:goto L63f886;
case 6551796u:goto L63f8f4;
case 6551800u:goto L63f8f8;
case 6551805u:goto L63f8fd;
case 6551811u:goto L63f903;
case 6551819u:goto L63f90b;
case 6551824u:goto L63f910;
case 6551850u:goto L63f92a;
case 6551854u:goto L63f92e;
case 6551862u:goto L63f936;
case 6551921u:goto L63f971;
default:goto out_flags;}
L63f820:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6551584u);r4=p;}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(8u+r1),6551585u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(6u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6551591u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6551592u);r4=p;}
if(!zf)goto L63f8f8;
L63f82f:steps+=2;
{u32 x=LD(u8,1,(9u+r1),6551599u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63f87a;
L63f835:steps+=4;
r2=LD(u32,4,(0u+r1),6551605u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((cf|zf))goto L63f971;
L63f841:steps+=1;
r6=r2;
L63f843:steps+=18;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6551619u)))<<0)&255u);
r3=LD(u8,1,(1u+r0),6551621u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r1),((r3>>0)&255u),6551628u);
r3=LD(u8,1,(1u+r0),6551630u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r3>>0)&255u),6551640u);
r3=LD(u8,1,(1u+r0),6551642u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r3>>0)&255u),6551652u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6551657u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6551619u;goto out_flags;}goto L63f843;}
L63f876:steps+=4;
{u32 x=LD(u32,4,r4,6551670u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6551671u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6551672u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6551673u);r4+=4;goto out;}
L63f87a:steps+=4;
r6=LD(u32,4,(0u+r1),6551674u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((cf|zf))goto L63f971;
L63f886:steps+=36;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6551686u)))<<0)&255u);
r3=LD(u8,1,(1u+r0),6551688u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(9u+r4),((r3>>0)&255u),6551698u);
r3=LD(u8,1,(0u+r0),6551702u);
ST(u8,1,(0u+r1),((r3>>0)&255u),6551705u);
r3=LD(u8,1,(1u+r0),6551707u);
ST(u8,1,(1u+r1),((r3>>0)&255u),6551711u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u8,1,(1u+r0),6551717u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(1u+r1),((r3>>0)&255u),6551724u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u8,1,(1u+r0),6551730u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(1u+r1),((r3>>0)&255u),6551740u);
r3=LD(u8,1,(1u+r0),6551743u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r3>>0)&255u),6551756u);
r3=LD(u8,1,(1u+r0),6551758u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r3>>0)&255u),6551768u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6551773u);
r2=LD(u8,1,(9u+r4),6551775u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6551783u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6551686u;goto out_flags;}goto L63f886;}
L63f8f4:steps+=4;
{u32 x=LD(u32,4,r4,6551796u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6551797u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6551798u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6551799u);r4+=4;goto out;}
L63f8f8:steps+=2;
{u32 x=((r2>>0)&255u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63f971;
L63f8fd:steps+=2;
{u32 x=LD(u8,1,(9u+r1),6551805u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63f92e;
L63f903:steps+=4;
r2=LD(u32,4,(0u+r1),6551811u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((cf|zf))goto L63f971;
L63f90b:steps+=2;
r6=r2;
r1=(0u+r1);
L63f910:steps+=10;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6551824u)))<<0)&255u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(1u+r0),6551826u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r1),((r3>>0)&255u),6551832u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6551837u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6551824u;goto out_flags;}goto L63f910;}
L63f92a:steps+=4;
{u32 x=LD(u32,4,r4,6551850u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6551851u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6551852u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6551853u);r4+=4;goto out;}
L63f92e:steps+=4;
r6=LD(u32,4,(0u+r1),6551854u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if((cf|zf))goto L63f971;
L63f936:steps+=20;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6551862u)))<<0)&255u);
r3=LD(u8,1,(1u+r0),6551864u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(9u+r4),((r3>>0)&255u),6551874u);
r3=LD(u8,1,(0u+r0),6551878u);
ST(u8,1,(0u+r1),((r3>>0)&255u),6551881u);
r3=LD(u8,1,(1u+r0),6551883u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r3>>0)&255u),6551893u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6551898u);
r2=LD(u8,1,(9u+r4),6551900u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6551908u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6551862u;goto out_flags;}goto L63f936;}
L63f971:steps+=4;
{u32 x=LD(u32,4,r4,6551921u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6551922u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6551923u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6551924u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63f980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6551936u:goto L63f980;
case 6551949u:goto L63f98d;
case 6551959u:goto L63f997;
case 6551967u:goto L63f99f;
case 6551969u:goto L63f9a1;
case 6552023u:goto L63f9d7;
case 6552025u:goto L63f9d9;
case 6552033u:goto L63f9e1;
case 6552035u:goto L63f9e3;
case 6552142u:goto L63fa4e;
case 6552144u:goto L63fa50;
case 6552149u:goto L63fa55;
case 6552159u:goto L63fa5f;
case 6552163u:goto L63fa63;
case 6552165u:goto L63fa65;
case 6552193u:goto L63fa81;
case 6552195u:goto L63fa83;
case 6552199u:goto L63fa87;
case 6552208u:goto L63fa90;
case 6552263u:goto L63fac7;
default:goto out_flags;}
L63f980:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(8u+r1),6551936u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(6u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6551942u);r4=p;}
if(!zf)goto L63fa50;
L63f98d:steps+=4;
r2=LD(u32,4,(0u+r1),6551949u);
{u32 x=LD(u8,1,(9u+r1),6551951u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(!zf)goto L63f9d9;
L63f997:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63fac7;
L63f99f:steps+=1;
r6=r2;
L63f9a1:steps+=19;
r2=LD(u8,1,(0u+r1),6551969u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6551972u);
r2=LD(u8,1,(1u+r1),6551974u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(1u+r0),((r2>>0)&255u),6551981u);
r2=LD(u8,1,(1u+r1),6551984u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6551997u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r1),6552005u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6552010u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6551969u;goto out_flags;}goto L63f9a1;}
L63f9d7:steps+=2;
{u32 x=LD(u32,4,r4,6552023u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6552024u);r4+=4;goto out;}
L63f9d9:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63fac7;
L63f9e1:steps+=1;
r6=r2;
L63f9e3:steps+=36;
r2=LD(u8,1,(0u+r1),6552035u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6552038u);
r2=LD(u8,1,(1u+r1),6552040u);
ST(u8,1,(1u+r0),((r2>>0)&255u),6552044u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u8,1,(1u+r1),6552050u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(1u+r0),((r2>>0)&255u),6552057u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u8,1,(1u+r1),6552063u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(1u+r0),((r2>>0)&255u),6552070u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u8,1,(1u+r1),6552076u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(1u+r0),((r2>>0)&255u),6552086u);
r2=LD(u8,1,(1u+r1),6552089u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(1u+r0),((r2>>0)&255u),6552099u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r1),6552111u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6552116u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r1),6552124u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6552129u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6552035u;goto out_flags;}goto L63f9e3;}
L63fa4e:steps+=2;
{u32 x=LD(u32,4,r4,6552142u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6552143u);r4+=4;goto out;}
L63fa50:steps+=2;
{u32 x=((r2>>0)&255u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63fac7;
L63fa55:steps+=4;
r2=LD(u32,4,(0u+r1),6552149u);
{u32 x=LD(u8,1,(9u+r1),6552151u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r0;
if(!zf)goto L63fa83;
L63fa5f:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63fac7;
L63fa63:steps+=1;
r6=r2;
L63fa65:steps+=11;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6552165u)))<<0)&255u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6552167u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r1),6552175u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6552180u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6552165u;goto out_flags;}goto L63fa65;}
L63fa81:steps+=2;
{u32 x=LD(u32,4,r4,6552193u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6552194u);r4+=4;goto out;}
L63fa83:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L63fac7;
L63fa87:steps+=2;
r6=r2;
r4=(0u+r4);
L63fa90:steps+=20;
r2=LD(u8,1,(0u+r1),6552208u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6552211u);
r2=LD(u8,1,(1u+r1),6552213u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(1u+r0),((r2>>0)&255u),6552220u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r1),6552232u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6552237u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(255u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r1),6552245u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r2>>0)&255u),6552250u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6552208u;goto out_flags;}goto L63fa90;}
L63fac7:steps+=2;
{u32 x=LD(u32,4,r4,6552263u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6552264u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63fad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6552272u:goto L63fad0;
case 6552278u:goto L63fad6;
case 6552287u:goto L63fadf;
case 6552297u:goto L63fae9;
case 6552302u:goto L63faee;
case 6552308u:goto L63faf4;
case 6552313u:goto L63faf9;
case 6552325u:goto L63fb05;
case 6552335u:goto L63fb0f;
case 6552343u:goto L63fb17;
case 6552349u:goto L63fb1d;
case 6552354u:goto L63fb22;
case 6552362u:goto L63fb2a;
case 6552373u:goto L63fb35;
case 6552378u:goto L63fb3a;
case 6552386u:goto L63fb42;
case 6552388u:goto L63fb44;
default:goto out_flags;}
L63fad0:steps+=2;
{u32 x=LD(u8,1,(72u+r2),6552272u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63fb42;
L63fad6:steps+=2;
{u32 x=LD(u8,1,(266u+r2),6552278u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63fb42;
L63fadf:steps+=3;
r0=3u;
{u32 x=LD(u32,4,(40u+r2),6552292u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63fb42;
L63fae9:steps+=2;
{u32 x=LD(u32,4,(36u+r2),6552297u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63fb42;
L63faee:steps+=2;
{u32 x=LD(u32,4,(44u+r2),6552302u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63fb42;
L63faf4:steps+=2;
{u32 x=LD(u32,4,(100u+r2),6552308u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63fb42;
L63faf9:steps+=3;
r1=LD(u32,4,(196u+r2),6552313u);
{u32 x=LD(u32,4,(8u+r1),6552319u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63fb42;
L63fb05:steps+=3;
r0=1u;
{u32 x=LD(u32,4,(92u+r1),6552330u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63fb42;
L63fb0f:steps+=2;
{u32 x=LD(u32,4,(176u+r1),6552335u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63fb42;
L63fb17:steps+=2;
{u32 x=LD(u32,4,(12u+r1),6552343u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L63fb42;
L63fb1d:steps+=2;
{u32 x=LD(u32,4,(96u+r1),6552349u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63fb42;
L63fb22:steps+=2;
{u32 x=LD(u32,4,(180u+r1),6552354u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63fb42;
L63fb2a:steps+=3;
r2=LD(u32,4,(280u+r2),6552362u);
{u32 x=LD(u32,4,(36u+r1),6552368u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63fb42;
L63fb35:steps+=2;
{u32 x=LD(u32,4,(120u+r1),6552373u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63fb42;
L63fb3a:steps+=2;
{u32 x=LD(u32,4,(204u+r1),6552378u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63fb44;
L63fb42:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L63fb44:steps+=1;
{pc=LD(u32,4,r4,6552388u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63fb50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6552400u:goto L63fb50;
case 6552410u:goto L63fb5a;
case 6552434u:goto L63fb72;
case 6552437u:goto L63fb75;
case 6552454u:goto L63fb86;
case 6552467u:goto L63fb93;
case 6552478u:goto L63fb9e;
case 6552493u:goto L63fbad;
case 6552504u:goto L63fbb8;
case 6552517u:goto L63fbc5;
case 6552528u:goto L63fbd0;
case 6552543u:goto L63fbdf;
case 6552549u:goto L63fbe5;
case 6552562u:goto L63fbf2;
case 6552573u:goto L63fbfd;
case 6552588u:goto L63fc0c;
case 6552610u:goto L63fc22;
case 6552633u:goto L63fc39;
case 6552640u:goto L63fc40;
case 6552653u:goto L63fc4d;
case 6552662u:goto L63fc56;
case 6552674u:goto L63fc62;
case 6552694u:goto L63fc76;
case 6552701u:goto L63fc7d;
case 6552723u:goto L63fc93;
case 6552736u:goto L63fca0;
case 6552739u:goto L63fca3;
case 6552768u:goto L63fcc0;
case 6552798u:goto L63fcde;
case 6552812u:goto L63fcec;
case 6552826u:goto L63fcfa;
case 6552833u:goto L63fd01;
case 6552842u:goto L63fd0a;
case 6552851u:goto L63fd13;
case 6552860u:goto L63fd1c;
case 6552866u:goto L63fd22;
case 6552877u:goto L63fd2d;
case 6552880u:goto L63fd30;
case 6552890u:goto L63fd3a;
case 6552894u:goto L63fd3e;
case 6552905u:goto L63fd49;
default:goto out_flags;}
L63fb50:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6552400u);r4=p;}
{u32 x=LD(u32,4,(20u+r6),6552401u),y=(202u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63fb75;
L63fb5a:steps+=9;
r0=LD(u32,4,(0u+r6),6552410u);
ST(u32,4,(20u+r0),20u,6552412u);
r1=LD(u32,4,(0u+r6),6552419u);
r2=LD(u32,4,(20u+r6),6552421u);
ST(u32,4,(24u+r1),r2,6552424u);
r0=LD(u32,4,(0u+r6),6552427u);
r1=LD(u32,4,(0u+r0),6552429u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6552431u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6552434u,6552432u);r4=p;pc=t;goto out;}
L63fb72:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63fb75:steps+=5;
r0=LD(u32,4,(48u+r6),6552437u);
r1=LD(u32,4,(52u+r6),6552440u);
r2=(0u+(r0<<3));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L63fbad;
L63fb86:steps+=3;
r0=LD(u32,4,(28u+r6),6552454u);
r1=8u;
{u32 t=6574176u,p=r4-4;ST(u32,4,p,6552467u,6552462u);r4=p;pc=t;goto out;}
L63fb93:steps+=3;
ST(u32,4,(92u+r6),r0,6552467u);
r0=LD(u32,4,(32u+r6),6552470u);
{u32 t=6574176u,p=r4-4;ST(u32,4,p,6552478u,6552473u);r4=p;pc=t;goto out;}
L63fb9e:steps+=3;
ST(u32,4,(96u+r6),r0,6552478u);
ST(u32,4,(280u+r6),1u,6552481u);
goto L63fc22;
L63fbad:steps+=3;
r2=(0u+(r0<<2));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L63fbdf;
L63fbb8:steps+=3;
r0=LD(u32,4,(28u+r6),6552504u);
r1=4u;
{u32 t=6574176u,p=r4-4;ST(u32,4,p,6552517u,6552512u);r4=p;pc=t;goto out;}
L63fbc5:steps+=3;
ST(u32,4,(92u+r6),r0,6552517u);
r0=LD(u32,4,(32u+r6),6552520u);
{u32 t=6574176u,p=r4-4;ST(u32,4,p,6552528u,6552523u);r4=p;pc=t;goto out;}
L63fbd0:steps+=3;
ST(u32,4,(96u+r6),r0,6552528u);
ST(u32,4,(280u+r6),2u,6552531u);
goto L63fc22;
L63fbdf:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L63fc0c;
L63fbe5:steps+=3;
r0=LD(u32,4,(28u+r6),6552549u);
r1=2u;
{u32 t=6574176u,p=r4-4;ST(u32,4,p,6552562u,6552557u);r4=p;pc=t;goto out;}
L63fbf2:steps+=3;
ST(u32,4,(92u+r6),r0,6552562u);
r0=LD(u32,4,(32u+r6),6552565u);
{u32 t=6574176u,p=r4-4;ST(u32,4,p,6552573u,6552568u);r4=p;pc=t;goto out;}
L63fbfd:steps+=3;
ST(u32,4,(96u+r6),r0,6552573u);
ST(u32,4,(280u+r6),4u,6552576u);
goto L63fc22;
L63fc0c:steps+=5;
r1=LD(u32,4,(28u+r6),6552588u);
r2=LD(u32,4,(32u+r6),6552591u);
ST(u32,4,(92u+r6),r1,6552594u);
ST(u32,4,(96u+r6),r2,6552597u);
ST(u32,4,(280u+r6),8u,6552600u);
L63fc22:steps+=7;
{u32 x=LD(u32,4,(36u+r6),6552610u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(196u+r6),6552614u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6552620u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6552621u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6552622u);r4=p;}
ST(u32,4,(12u+r4),0u,6552623u);
if(((sf^of)|zf))goto L63fc93;
L63fc39:steps+=2;
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r4=(0u+r4);
L63fc40:steps+=4;
r2=LD(u32,4,(280u+r6),6552640u);
r0=r2;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L63fc7d;
L63fc4d:steps+=2;
r7=LD(u32,4,(272u+r6),6552653u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
L63fc56:steps+=5;
r3=LD(u32,4,(4294967292u+r1),6552662u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L63fc7d;
L63fc62:steps+=7;
r5=LD(u32,4,(0u+r1),6552674u);
r3=LD(u32,4,(276u+r6),6552676u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L63fc7d;
L63fc76:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6552662u;goto out_flags;}goto L63fc56;}
L63fc7d:steps+=7;
ST(u32,4,(24u+r1),r0,6552701u);
r0=LD(u32,4,(12u+r4),6552704u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r6),6552714u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6552717u);
if((sf^of)){if(steps>=X->end){pc=6552640u;goto out_flags;}goto L63fc40;}
L63fc93:steps+=4;
r7=LD(u32,4,(196u+r6),6552723u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(36u+r6),6552731u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L63fcec;
L63fca0:steps+=1;
{u32 x=r7,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L63fca3:steps+=9;
r3=LD(u32,4,(0u+r7),6552739u);
r0=LD(u32,4,(4294967268u+r7),6552741u);
r1=LD(u32,4,(272u+r6),6552744u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(28u+r6),6552753u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6574176u,p=r4-4;ST(u32,4,p,6552768u,6552763u);r4=p;pc=t;goto out;}
L63fcc0:steps+=9;
ST(u32,4,(4u+r7),r0,6552768u);
r0=LD(u32,4,(4294967272u+r7),6552771u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(32u+r6),6552774u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(276u+r6),6552778u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6574176u,p=r4-4;ST(u32,4,p,6552798u,6552793u);r4=p;pc=t;goto out;}
L63fcde:steps+=5;
ST(u32,4,(8u+r7),r0,6552798u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(LD(u32,4,(36u+r6),6552807u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6552739u;goto out_flags;}goto L63fca3;}
L63fcec:steps+=7;
r0=LD(u32,4,(44u+r6),6552812u);
{u32 x=LD(u32,4,r4,6552815u);r4+=4;r7=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6552822u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6552823u);r4+=4;r3=x;}
if(!(cf|zf))goto L63fd1c;
L63fcfa:steps+=1;
{pc=LD(u32,4,(6552916u+(r0<<2)),6552826u);if(steps>=X->end)goto out_flags;goto dispatch;}
L63fd01:steps+=2;
ST(u32,4,(100u+r6),1u,6552833u);
goto L63fd22;
L63fd0a:steps+=2;
ST(u32,4,(100u+r6),3u,6552842u);
goto L63fd22;
L63fd13:steps+=2;
ST(u32,4,(100u+r6),4u,6552851u);
goto L63fd22;
L63fd1c:steps+=2;
r0=LD(u32,4,(36u+r6),6552860u);
ST(u32,4,(100u+r6),r0,6552863u);
L63fd22:steps+=3;
{u32 x=LD(u8,1,(74u+r6),6552866u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!zf)goto L63fd30;
L63fd2d:steps+=1;
r0=LD(u32,4,(100u+r6),6552877u);
L63fd30:steps+=3;
r2=r6;
ST(u32,4,(104u+r6),r0,6552882u);
{u32 t=6552272u,p=r4-4;ST(u32,4,p,6552890u,6552885u);r4=p;pc=t;goto out;}
L63fd3a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63fd49;
L63fd3e:steps+=4;
r1=LD(u32,4,(276u+r6),6552894u);
ST(u32,4,(108u+r6),r1,6552900u);
{u32 x=LD(u32,4,r4,6552903u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6552904u);r4+=4;goto out;}
L63fd49:steps+=3;
ST(u32,4,(108u+r6),1u,6552905u);
{u32 x=LD(u32,4,r4,6552912u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6552913u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63fd70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6552944u:goto L63fd70;
case 6552961u:goto L63fd81;
case 6552994u:goto L63fda2;
case 6553008u:goto L63fdb0;
case 6553021u:goto L63fdbd;
case 6553049u:goto L63fdd9;
case 6553068u:goto L63fdec;
default:goto out_flags;}
L63fd70:steps+=8;
r0=LD(u32,4,(4u+r3),6552944u);
r1=LD(u32,4,(0u+r0),6552947u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6552949u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6552950u);r4=p;}
{u32 x=1408u,p=r4-4;ST(u32,4,p,x,6552951u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6552956u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6552958u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6552961u,6552959u);r4=p;pc=t;goto out;}
L63fd81:steps+=8;
r6=r0;
{u32 x=r6,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=256u,p=r4-4;ST(u32,4,p,x,6552969u);r4=p;}
r2=(4294967040u+r6);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6552980u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6552982u);r4=p;}
ST(u32,4,(288u+r3),r6,6552983u);
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6552994u,6552989u);r4=p;pc=t;goto out;}
L63fda2:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L63fdb0;
L63fdb0:steps+=4;
ST(u8,1,(0u+r0+(r6<<0)),((r0>>0)&255u),6553008u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6553008u;goto out_flags;}goto L63fdb0;}
L63fdbd:steps+=6;
{u32 x=384u,p=r4-4;ST(u32,4,p,x,6553021u);r4=p;}
{u32 x=r6,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(128u+r6);
{u32 x=255u,p=r4-4;ST(u32,4,p,x,6553038u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6553043u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6553049u,6553044u);r4=p;pc=t;goto out;}
L63fdd9:steps+=5;
{u32 x=384u,p=r4-4;ST(u32,4,p,x,6553049u);r4=p;}
r0=(512u+r6);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6553060u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6553062u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6553068u,6553063u);r4=p;pc=t;goto out;}
L63fdec:steps+=8;
r7=(896u+r6);
r6=LD(u32,4,(288u+r3),6553074u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=32u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6553088u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6553088u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6553090u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6553091u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6553092u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63fe10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6553104u:goto L63fe10;
case 6553121u:goto L63fe21;
case 6553128u:goto L63fe28;
case 6553140u:goto L63fe34;
case 6553156u:goto L63fe44;
case 6553161u:goto L63fe49;
case 6553170u:goto L63fe52;
case 6553174u:goto L63fe56;
case 6553179u:goto L63fe5b;
case 6553195u:goto L63fe6b;
case 6553198u:goto L63fe6e;
case 6553204u:goto L63fe74;
case 6553213u:goto L63fe7d;
case 6553217u:goto L63fe81;
case 6553222u:goto L63fe86;
case 6553229u:goto L63fe8d;
case 6553238u:goto L63fe96;
case 6553243u:goto L63fe9b;
case 6553248u:goto L63fea0;
case 6553253u:goto L63fea5;
case 6553262u:goto L63feae;
case 6553268u:goto L63feb4;
case 6553273u:goto L63feb9;
case 6553280u:goto L63fec0;
case 6553282u:goto L63fec2;
case 6553287u:goto L63fec7;
case 6553293u:goto L63fecd;
case 6553298u:goto L63fed2;
case 6553304u:goto L63fed8;
case 6553309u:goto L63fedd;
case 6553316u:goto L63fee4;
case 6553328u:goto L63fef0;
case 6553331u:goto L63fef3;
case 6553336u:goto L63fef8;
case 6553344u:goto L63ff00;
case 6553360u:goto L63ff10;
case 6553365u:goto L63ff15;
case 6553373u:goto L63ff1d;
case 6553378u:goto L63ff22;
case 6553380u:goto L63ff24;
case 6553385u:goto L63ff29;
case 6553396u:goto L63ff34;
case 6553405u:goto L63ff3d;
case 6553410u:goto L63ff42;
case 6553422u:goto L63ff4e;
case 6553431u:goto L63ff57;
case 6553438u:goto L63ff5e;
case 6553447u:goto L63ff67;
case 6553459u:goto L63ff73;
case 6553469u:goto L63ff7d;
case 6553474u:goto L63ff82;
case 6553485u:goto L63ff8d;
case 6553496u:goto L63ff98;
case 6553500u:goto L63ff9c;
case 6553545u:goto L63ffc9;
default:goto out_flags;}
L63fe10:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6553104u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6553105u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6553106u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6553107u);r4=p;}
r6=r0;
r5=LD(u32,4,(384u+r6),6553110u);
{u32 t=6552400u,p=r4-4;ST(u32,4,p,6553121u,6553116u);r4=p;pc=t;goto out;}
L63fe21:steps+=2;
r3=r6;
{u32 t=6552944u,p=r4-4;ST(u32,4,p,6553128u,6553123u);r4=p;pc=t;goto out;}
L63fe28:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=r6;
ST(u32,4,(12u+r5),r3,6553132u);
{u32 t=6552272u,p=r4-4;ST(u32,4,p,6553140u,6553135u);r4=p;pc=t;goto out;}
L63fe34:steps+=6;
ST(u8,1,(16u+r5),((r0>>0)&255u),6553140u);
ST(u32,4,(20u+r5),r3,6553143u);
ST(u32,4,(24u+r5),r3,6553146u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(74u+r6),6553149u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63fe49;
L63fe44:steps+=2;
{u32 x=LD(u8,1,(64u+r6),6553156u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63fe52;
L63fe49:steps+=3;
ST(u8,1,(88u+r6),((r3>>0)&255u),6553161u);
ST(u8,1,(89u+r6),((r3>>0)&255u),6553164u);
ST(u8,1,(90u+r6),((r3>>0)&255u),6553167u);
L63fe52:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63feae;
L63fe56:steps+=2;
{u32 x=LD(u8,1,(65u+r6),6553174u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63fe6e;
L63fe5b:steps+=6;
r0=LD(u32,4,(0u+r6),6553179u);
ST(u32,4,(20u+r0),47u,6553181u);
r1=LD(u32,4,(0u+r6),6553188u);
r2=LD(u32,4,(0u+r1),6553190u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6553192u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6553195u,6553193u);r4=p;pc=t;goto out;}
L63fe6b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63fe6e:steps+=2;
{u32 x=LD(u32,4,(100u+r6),6553198u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63fec2;
L63fe74:steps+=3;
ST(u8,1,(89u+r6),((r3>>0)&255u),6553204u);
ST(u8,1,(90u+r6),((r3>>0)&255u),6553207u);
ST(u32,4,(116u+r6),r3,6553210u);
L63fe7d:steps+=1;
ST(u8,1,(88u+r6),1u,6553213u);
L63fe81:steps+=2;
{u32 x=LD(u8,1,(88u+r6),6553217u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63fe96;
L63fe86:steps+=2;
r0=r6;
{u32 t=6595056u,p=r4-4;ST(u32,4,p,6553229u,6553224u);r4=p;pc=t;goto out;}
L63fe8d:steps+=2;
r0=LD(u32,4,(424u+r6),6553229u);
ST(u32,4,(20u+r5),r0,6553235u);
L63fe96:steps+=2;
{u32 x=LD(u8,1,(90u+r6),6553238u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63fea0;
L63fe9b:steps+=2;
{u32 x=LD(u8,1,(89u+r6),6553243u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63feae;
L63fea0:steps+=1;
{u32 t=6611392u,p=r4-4;ST(u32,4,p,6553253u,6553248u);r4=p;pc=t;goto out;}
L63fea5:steps+=2;
r1=LD(u32,4,(424u+r6),6553253u);
ST(u32,4,(24u+r5),r1,6553259u);
L63feae:steps+=3;
{u32 x=LD(u8,1,(65u+r6),6553262u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6553265u);r4=p;}
if(!zf)goto L63fef3;
L63feb4:steps+=2;
{u32 x=LD(u8,1,(16u+r5),6553268u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63fed8;
L63feb9:steps+=2;
r7=r6;
{u32 t=6613088u,p=r4-4;ST(u32,4,p,6553280u,6553275u);r4=p;pc=t;goto out;}
L63fec0:steps+=1;
goto L63fee4;
L63fec2:steps+=2;
{u32 x=LD(u32,4,(116u+r6),6553282u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63fecd;
L63fec7:steps+=2;
ST(u8,1,(89u+r6),1u,6553287u);
{if(steps>=X->end){pc=6553217u;goto out_flags;}goto L63fe81;}
L63fecd:steps+=2;
{u32 x=LD(u8,1,(80u+r6),6553293u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6553213u;goto out_flags;}goto L63fe7d;}
L63fed2:steps+=2;
ST(u8,1,(90u+r6),1u,6553298u);
{if(steps>=X->end){pc=6553217u;goto out_flags;}goto L63fe81;}
L63fed8:steps+=1;
{u32 t=6602304u,p=r4-4;ST(u32,4,p,6553309u,6553304u);r4=p;pc=t;goto out;}
L63fedd:steps+=2;
r7=r6;
{u32 t=6597360u,p=r4-4;ST(u32,4,p,6553316u,6553311u);r4=p;pc=t;goto out;}
L63fee4:steps+=4;
r2=LD(u8,1,(90u+r6),6553316u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6553320u);r4=p;}
r7=r6;
{u32 t=6615648u,p=r4-4;ST(u32,4,p,6553328u,6553323u);r4=p;pc=t;goto out;}
L63fef0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L63fef3:steps+=1;
{u32 t=6596016u,p=r4-4;ST(u32,4,p,6553336u,6553331u);r4=p;pc=t;goto out;}
L63fef8:steps+=2;
{u32 x=LD(u8,1,(201u+r6),6553336u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63ff15;
L63ff00:steps+=6;
r0=LD(u32,4,(0u+r6),6553344u);
ST(u32,4,(20u+r0),1u,6553346u);
r1=LD(u32,4,(0u+r6),6553353u);
r2=LD(u32,4,(0u+r1),6553355u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6553357u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6553360u,6553358u);r4=p;pc=t;goto out;}
L63ff10:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L63ff29;
L63ff15:steps+=2;
{u32 x=LD(u8,1,(200u+r6),6553365u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63ff24;
L63ff1d:steps+=1;
{u32 t=6601040u,p=r4-4;ST(u32,4,p,6553378u,6553373u);r4=p;pc=t;goto out;}
L63ff22:steps+=1;
goto L63ff29;
L63ff24:steps+=1;
{u32 t=6592064u,p=r4-4;ST(u32,4,p,6553385u,6553380u);r4=p;pc=t;goto out;}
L63ff29:steps+=3;
r0=LD(u32,4,(400u+r6),6553385u);
{u32 x=LD(u8,1,(16u+r0),6553391u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63ff3d;
L63ff34:steps+=3;
{u32 x=LD(u8,1,(64u+r6),6553396u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),((r3>>0)&255u),6553399u);
if(zf)goto L63ff42;
L63ff3d:steps+=1;
ST(u8,1,(16u+r4),1u,6553405u);
L63ff42:steps+=4;
r1=LD(u32,4,(16u+r4),6553410u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6553414u);r4=p;}
r7=r6;
{u32 t=6606320u,p=r4-4;ST(u32,4,p,6553422u,6553417u);r4=p;pc=t;goto out;}
L63ff4e:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(65u+r6),6553425u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6553428u);r4+=4;r7=x;}
if(!zf)goto L63ff5e;
L63ff57:steps+=2;
r0=r6;
{u32 t=6614736u,p=r4-4;ST(u32,4,p,6553438u,6553433u);r4=p;pc=t;goto out;}
L63ff5e:steps+=4;
r2=LD(u32,4,(4u+r6),6553438u);
r0=LD(u32,4,(24u+r2),6553441u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6553444u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6553447u,6553445u);r4=p;pc=t;goto out;}
L63ff67:steps+=4;
r1=LD(u32,4,(400u+r6),6553447u);
r2=LD(u32,4,(8u+r1),6553453u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6553456u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6553459u,6553457u);r4=p;pc=t;goto out;}
L63ff73:steps+=4;
r1=LD(u32,4,(8u+r6),6553459u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63ffc9;
L63ff7d:steps+=2;
{u32 x=LD(u8,1,(64u+r6),6553469u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L63ffc9;
L63ff82:steps+=3;
r0=LD(u32,4,(400u+r6),6553474u);
{u32 x=LD(u8,1,(16u+r0),6553480u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L63ffc9;
L63ff8d:steps+=3;
{u32 x=LD(u8,1,(200u+r6),6553485u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(36u+r6),6553491u);
if(zf)goto L63ff9c;
L63ff98:steps+=1;
r0=(2u+r0+(r0<<1));
L63ff9c:steps+=14;
ST(u32,4,(4u+r1),r3,6553500u);
r1=LD(u32,4,(284u+r6),6553503u);
r2=LD(u32,4,(8u+r6),6553509u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(8u+r2),r1,6553515u);
r0=LD(u32,4,(8u+r6),6553518u);
ST(u32,4,(12u+r0),r3,6553521u);
r2=LD(u32,4,(8u+r6),6553524u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(90u+r6),6553529u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r2),r1,6553538u);
{u32 x=LD(u32,4,(12u+r5),6553541u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,6553541u);}
L63ffc9:steps+=5;
{u32 x=LD(u32,4,r4,6553545u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6553546u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6553547u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6553548u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6553549u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f63ffd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6553552u:goto L63ffd0;
case 6553570u:goto L63ffe2;
case 6553587u:goto L63fff3;
case 6553600u:goto L640000;
case 6553613u:goto L64000d;
case 6553621u:goto L640015;
case 6553627u:goto L64001b;
case 6553633u:goto L640021;
case 6553639u:goto L640027;
case 6553645u:goto L64002d;
case 6553660u:goto L64003c;
case 6553666u:goto L640042;
case 6553677u:goto L64004d;
case 6553693u:goto L64005d;
case 6553696u:goto L640060;
case 6553697u:goto L640061;
case 6553707u:goto L64006b;
case 6553719u:goto L640077;
case 6553728u:goto L640080;
case 6553734u:goto L640086;
case 6553745u:goto L640091;
case 6553748u:goto L640094;
case 6553759u:goto L64009f;
case 6553768u:goto L6400a8;
case 6553784u:goto L6400b8;
case 6553787u:goto L6400bb;
case 6553809u:goto L6400d1;
case 6553822u:goto L6400de;
case 6553825u:goto L6400e1;
case 6553832u:goto L6400e8;
case 6553864u:goto L640108;
case 6553876u:goto L640114;
case 6553893u:goto L640125;
default:goto out_flags;}
L63ffd0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6553552u);r4=p;}
r6=LD(u32,4,(8u+r4),6553553u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6553557u);r4=p;}
r7=LD(u32,4,(384u+r6),6553558u);
{u32 x=LD(u8,1,(8u+r7),6553564u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640015;
L63ffe2:steps+=6;
ST(u8,1,(8u+r7),0u,6553570u);
r0=LD(u32,4,(424u+r6),6553574u);
r1=LD(u32,4,(0u+r0),6553580u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6553582u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6553584u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6553587u,6553585u);r4=p;pc=t;goto out;}
L63fff3:steps+=5;
r2=LD(u32,4,(396u+r6),6553587u);
r0=LD(u32,4,(0u+r2),6553593u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6553595u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6553597u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6553600u,6553598u);r4=p;pc=t;goto out;}
L640000:steps+=5;
r1=LD(u32,4,(388u+r6),6553600u);
r2=LD(u32,4,(0u+r1),6553606u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6553608u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6553610u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6553613u,6553611u);r4=p;pc=t;goto out;}
L64000d:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6400e1;
L640015:steps+=2;
{u32 x=LD(u8,1,(74u+r6),6553621u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640060;
L64001b:steps+=2;
{u32 x=LD(u32,4,(116u+r6),6553627u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L640060;
L640021:steps+=2;
{u32 x=LD(u8,1,(80u+r6),6553633u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64003c;
L640027:steps+=2;
{u32 x=LD(u8,1,(90u+r6),6553639u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64003c;
L64002d:steps+=4;
r0=LD(u32,4,(24u+r7),6553645u);
ST(u32,4,(424u+r6),r0,6553648u);
ST(u8,1,(8u+r7),1u,6553654u);
goto L640060;
L64003c:steps+=2;
{u32 x=LD(u8,1,(88u+r6),6553660u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64004d;
L640042:steps+=3;
r1=LD(u32,4,(20u+r7),6553666u);
ST(u32,4,(424u+r6),r1,6553669u);
goto L640060;
L64004d:steps+=6;
r2=LD(u32,4,(0u+r6),6553677u);
ST(u32,4,(20u+r2),46u,6553679u);
r0=LD(u32,4,(0u+r6),6553686u);
r1=LD(u32,4,(0u+r0),6553688u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6553690u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6553693u,6553691u);r4=p;pc=t;goto out;}
L64005d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L640060:steps+=4;
r2=LD(u32,4,(412u+r6),6553696u);
r0=LD(u32,4,(0u+r2),6553702u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6553704u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6553707u,6553705u);r4=p;pc=t;goto out;}
L640061:steps+=4;
{u32 x=r6,y=r0;r0=x;r6=y;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6553698u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6553698u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(0u+r0),6553699u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6553699u);}
{u32 x=LD(u8,1,(3506394626u+r3),6553701u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(3506394626u+r3),z,6553701u);}
L64006b:steps+=4;
r1=LD(u32,4,(392u+r6),6553707u);
r2=LD(u32,4,(8u+r1),6553713u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6553716u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6553719u,6553717u);r4=p;pc=t;goto out;}
L640077:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(65u+r6),6553722u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6400e1;
L640080:steps+=2;
{u32 x=LD(u8,1,(16u+r7),6553728u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L640094;
L640086:steps+=4;
r0=LD(u32,4,(420u+r6),6553734u);
r1=LD(u32,4,(0u+r0),6553740u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6553742u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6553745u,6553743u);r4=p;pc=t;goto out;}
L640091:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L640094:steps+=4;
r2=LD(u32,4,(416u+r6),6553748u);
r0=LD(u32,4,(0u+r2),6553754u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6553756u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6553759u,6553757u);r4=p;pc=t;goto out;}
L64009f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(74u+r6),6553762u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6400bb;
L6400a8:steps+=6;
r2=LD(u8,1,(8u+r7),6553768u);
r1=LD(u32,4,(424u+r6),6553772u);
r0=LD(u32,4,(0u+r1),6553778u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6553780u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6553781u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6553784u,6553782u);r4=p;pc=t;goto out;}
L6400b8:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6400bb:steps+=9;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(8u+r7),6553787u)))<<0)&255u);
r1=LD(u32,4,(396u+r6),6553790u);
r0=LD(u32,4,(0u+r1),6553796u);
{u32 y=((r2>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6553805u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6553806u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6553809u,6553807u);r4=p;pc=t;goto out;}
L6400d1:steps+=5;
r1=LD(u32,4,(388u+r6),6553809u);
r2=LD(u32,4,(0u+r1),6553815u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6553817u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6553819u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6553822u,6553820u);r4=p;pc=t;goto out;}
L6400de:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6400e1:steps+=3;
r0=LD(u32,4,(8u+r6),6553825u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640125;
L6400e8:steps+=11;
r1=LD(u32,4,(12u+r7),6553832u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r0),r1,6553837u);
{u32 x=LD(u8,1,(8u+r7),6553840u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r6),6553843u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(12u+r7),6553852u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r0),r2,6553855u);
{u32 x=LD(u8,1,(64u+r6),6553858u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640125;
L640108:steps+=3;
r1=LD(u32,4,(400u+r6),6553864u);
{u32 x=LD(u8,1,(17u+r1),6553870u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L640125;
L640114:steps+=6;
r0=LD(u32,4,(8u+r6),6553876u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(90u+r6),6553881u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(16u+r0),6553890u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r0),z,6553890u);}
L640125:steps+=3;
{u32 x=LD(u32,4,r4,6553893u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6553894u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6553895u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f640130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6553904u:goto L640130;
case 6553921u:goto L640141;
case 6553933u:goto L64014d;
case 6553936u:goto L640150;
case 6553995u:goto L64018b;
case 6554001u:goto L640191;
case 6554007u:goto L640197;
case 6554013u:goto L64019d;
case 6554028u:goto L6401ac;
case 6554037u:goto L6401b5;
case 6554053u:goto L6401c5;
default:goto out_flags;}
L640130:steps+=5;
r0=LD(u32,4,(4u+r4),6553904u);
{u32 x=LD(u8,1,(74u+r0),6553908u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6553912u);r4=p;}
r6=LD(u32,4,(384u+r0),6553913u);
if(zf)goto L640150;
L640141:steps+=4;
r1=LD(u32,4,(424u+r0),6553921u);
r2=LD(u32,4,(8u+r1),6553927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6553930u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6553933u,6553931u);r4=p;pc=t;goto out;}
L64014d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L640150:steps+=3;
{u32 x=LD(u32,4,(12u+r6),6553936u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,6553936u);}
{u32 x=LD(u32,4,r4,6553940u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6553941u);r4+=4;goto out;}
L64018b:steps+=2;
{u32 x=LD(u8,1,(74u+r6),6553995u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6401b5;
L640191:steps+=2;
{u32 x=LD(u8,1,(89u+r6),6554001u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6401b5;
L640197:steps+=2;
{u32 x=LD(u32,4,(116u+r6),6554007u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6401b5;
L64019d:steps+=5;
r0=LD(u32,4,(24u+r7),6554013u);
ST(u32,4,(424u+r6),r0,6554016u);
r2=LD(u32,4,(12u+r0),6554022u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6554025u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6554028u,6554026u);r4=p;pc=t;goto out;}
L6401ac:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(8u+r7),0u,6554031u);
{u32 x=LD(u32,4,r4,6554035u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6554036u);r4+=4;goto out;}
L6401b5:steps+=6;
r0=LD(u32,4,(0u+r6),6554037u);
ST(u32,4,(20u+r0),46u,6554039u);
r1=LD(u32,4,(0u+r6),6554046u);
r2=LD(u32,4,(0u+r1),6554048u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6554050u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6554053u,6554051u);r4=p;pc=t;goto out;}
L6401c5:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6554056u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6554057u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6401d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6554064u:goto L6401d0;
case 6554076u:goto L6401dc;
default:goto out_flags;}
L6401d0:steps+=6;
r0=LD(u32,4,(4u+r6),6554064u);
r1=LD(u32,4,(0u+r0),6554067u);
{u32 x=28u,p=r4-4;ST(u32,4,p,x,6554069u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6554071u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6554073u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6554076u,6554074u);r4=p;pc=t;goto out;}
L6401dc:steps+=7;
ST(u32,4,(384u+r6),r0,6554076u);
ST(u32,4,(0u+r0),6553552u,6554082u);
ST(u32,4,(4u+r0),6553904u,6554088u);
ST(u8,1,(8u+r0),0u,6554095u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{pc=6553104u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f640200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6554112u:goto L640200;
case 6554121u:goto L640209;
case 6554128u:goto L640210;
case 6554163u:goto L640233;
case 6554168u:goto L640238;
default:goto out_flags;}
L640200:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6554112u);r4=p;}
r7=r0;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640238;
L640209:steps+=3;
r0=LD(u32,4,(28u+r7),6554121u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640238;
L640210:steps+=13;
ST(u32,4,(20u+r7),r1,6554128u);
ST(u32,4,(8u+r7),r1,6554131u);
ST(u32,4,(24u+r7),r1,6554134u);
r1=LD(u32,4,(12u+r0),6554137u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,6554147u);
r2=LD(u32,4,(28u+r7),6554149u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6554152u);r4=p;}
r6=LD(u32,4,(20u+r2),6554153u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6615792u,p=r4-4;ST(u32,4,p,6554163u,6554158u);r4=p;pc=t;goto out;}
L640233:steps+=4;
{u32 x=LD(u32,4,r4,6554163u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6554166u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6554167u);r4+=4;goto out;}
L640238:steps+=3;
r0=4294967294u;
{u32 x=LD(u32,4,r4,6554173u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6554174u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f640240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6554176u:goto L640240;
case 6554180u:goto L640244;
case 6554187u:goto L64024b;
case 6554193u:goto L640251;
case 6554200u:goto L640258;
case 6554207u:goto L64025f;
case 6554220u:goto L64026c;
case 6554233u:goto L640279;
default:goto out_flags;}
L640240:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640279;
L640244:steps+=3;
r0=LD(u32,4,(28u+r6),6554180u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640279;
L64024b:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6554187u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640279;
L640251:steps+=3;
r1=LD(u32,4,(20u+r0),6554193u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64025f;
L640258:steps+=2;
r0=r6;
{u32 t=6618768u,p=r4-4;ST(u32,4,p,6554207u,6554202u);r4=p;pc=t;goto out;}
L64025f:steps+=6;
r0=LD(u32,4,(28u+r6),6554207u);
r1=LD(u32,4,(40u+r6),6554210u);
r2=LD(u32,4,(36u+r6),6554213u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6554216u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6554217u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6554220u,6554218u);r4=p;pc=t;goto out;}
L64026c:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r6),0u,6554223u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6554232u);r4+=4;goto out;}
L640279:steps+=2;
r0=4294967294u;
{pc=LD(u32,4,r4,6554238u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f640280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6554240u:goto L640280;
case 6554250u:goto L64028a;
case 6554258u:goto L640292;
case 6554266u:goto L64029a;
case 6554276u:goto L6402a4;
case 6554281u:goto L6402a9;
case 6554288u:goto L6402b0;
case 6554301u:goto L6402bd;
case 6554311u:goto L6402c7;
case 6554362u:goto L6402fa;
case 6554380u:goto L64030c;
case 6554385u:goto L640311;
case 6554393u:goto L640319;
case 6554400u:goto L640320;
default:goto out_flags;}
L640280:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6554240u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6554241u);r4=p;}
r6=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L640292;
L64028a:steps+=4;
{u32 x=LD(u32,4,r4,6554250u);r4+=4;r7=x;}
r0=4294967294u;
{u32 x=LD(u32,4,r4,6554256u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6554257u);r4+=4;goto out;}
L640292:steps+=3;
{u32 x=LD(u32,4,(32u+r6),6554258u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r6),r7,6554261u);
if(!zf)goto L6402a4;
L64029a:steps+=2;
ST(u32,4,(32u+r6),6589232u,6554266u);
ST(u32,4,(40u+r6),r7,6554273u);
L6402a4:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6554276u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6402b0;
L6402a9:steps+=1;
ST(u32,4,(36u+r6),6589264u,6554281u);
L6402b0:steps+=6;
r0=LD(u32,4,(40u+r6),6554288u);
r1=LD(u32,4,(32u+r6),6554291u);
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6554294u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6554296u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6554298u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6554301u,6554299u);r4=p;pc=t;goto out;}
L6402bd:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r6),r0,6554306u);
if(zf)goto L640311;
L6402c7:steps+=16;
ST(u32,4,(20u+r0),r7,6554311u);
r2=LD(u32,4,(28u+r6),6554314u);
ST(u32,4,(12u+r2),r7,6554317u);
r0=LD(u32,4,(28u+r6),6554320u);
ST(u32,4,(16u+r0),15u,6554323u);
r1=LD(u32,4,(28u+r6),6554330u);
r2=LD(u32,4,(12u+r1),6554333u);
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=~(r2);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6554342u);r4=p;}
{u32 x=r2,y=(6588864u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6554349u);r4=p;}
r3=32768u;
r0=r6;
{u32 t=6615904u,p=r4-4;ST(u32,4,p,6554362u,6554357u);r4=p;pc=t;goto out;}
L6402fa:steps+=7;
r1=LD(u32,4,(28u+r6),6554362u);
ST(u32,4,(20u+r1),r0,6554365u);
r2=LD(u32,4,(28u+r6),6554368u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(20u+r2),6554374u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6554377u);r4+=4;r3=x;}
if(!zf)goto L640319;
L64030c:steps+=1;
{u32 t=6554176u,p=r4-4;ST(u32,4,p,6554385u,6554380u);r4=p;pc=t;goto out;}
L640311:steps+=4;
{u32 x=LD(u32,4,r4,6554385u);r4+=4;r7=x;}
r0=4294967292u;
{u32 x=LD(u32,4,r4,6554391u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6554392u);r4+=4;goto out;}
L640319:steps+=2;
r0=r6;
{u32 t=6554112u,p=r4-4;ST(u32,4,p,6554400u,6554395u);r4=p;pc=t;goto out;}
L640320:steps+=4;
{u32 x=LD(u32,4,r4,6554400u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6554403u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6554404u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f640330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6554416u:goto L640330;
default:goto out_flags;}
L640330:steps+=1;
{pc=6554240u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f640340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6554432u:goto L640340;
case 6554447u:goto L64034f;
case 6554458u:goto L64035a;
case 6554467u:goto L640363;
case 6554483u:goto L640373;
case 6554488u:goto L640378;
case 6554495u:goto L64037f;
case 6554506u:goto L64038a;
case 6554544u:goto L6403b0;
case 6554562u:goto L6403c2;
case 6554576u:goto L6403d0;
case 6554594u:goto L6403e2;
case 6554596u:goto L6403e4;
case 6554607u:goto L6403ef;
case 6554657u:goto L640421;
case 6554685u:goto L64043d;
case 6554694u:goto L640446;
case 6554705u:goto L640451;
case 6554719u:goto L64045f;
case 6554729u:goto L640469;
case 6554753u:goto L640481;
case 6554761u:goto L640489;
case 6554769u:goto L640491;
case 6554785u:goto L6404a1;
case 6554793u:goto L6404a9;
case 6554804u:goto L6404b4;
case 6554810u:goto L6404ba;
case 6554821u:goto L6404c5;
case 6554857u:goto L6404e9;
case 6554868u:goto L6404f4;
case 6554904u:goto L640518;
case 6554915u:goto L640523;
case 6554951u:goto L640547;
case 6554958u:goto L64054e;
case 6554997u:goto L640575;
case 6555010u:goto L640582;
case 6555020u:goto L64058c;
case 6555034u:goto L64059a;
case 6555045u:goto L6405a5;
case 6555047u:goto L6405a7;
case 6555055u:goto L6405af;
case 6555064u:goto L6405b8;
case 6555071u:goto L6405bf;
case 6555107u:goto L6405e3;
case 6555114u:goto L6405ea;
case 6555150u:goto L64060e;
case 6555157u:goto L640615;
case 6555193u:goto L640639;
case 6555204u:goto L640644;
case 6555252u:goto L640674;
case 6555289u:goto L640699;
case 6555298u:goto L6406a2;
case 6555306u:goto L6406aa;
default:goto out_flags;}
L640340:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6554432u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6554433u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6554434u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6554435u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6554436u);r4=p;}
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64059a;
L64034f:steps+=3;
r0=LD(u32,4,(28u+r7),6554447u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64059a;
L64035a:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6554458u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64059a;
L640363:steps+=4;
r0=LD(u32,4,(0u+r0),6554467u);
{u32 x=r0,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=4294967291u;
if(!(cf|zf))goto L64059a;
L640373:steps+=1;
r5=1u;
L640378:steps+=1;
{pc=LD(u32,4,(6555320u+(r0<<2)),6554488u);if(steps>=X->end)goto out_flags;goto dispatch;}
L64037f:steps+=3;
r0=LD(u32,4,(4u+r7),6554495u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6405a7;
L64038a:steps+=14;
{u32 x=LD(u32,4,(8u+r7),6554506u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6554506u);}
r2=LD(u32,4,(28u+r7),6554509u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6554515u);
r0=LD(u32,4,(0u+r7),6554518u);
r1=LD(u8,1,(0u+r0),6554520u);
ST(u32,4,(4u+r2),r1,6554523u);
r0=LD(u32,4,(28u+r7),6554526u);
r1=LD(u32,4,(4u+r0),6554529u);
{u32 x=LD(u32,4,(0u+r7),6554532u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6554532u);}
{u32 x=((r1>>0)&255u),y=(15u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6403c2;
L6403b0:steps+=3;
ST(u32,4,(0u+r0),13u,6554544u);
ST(u32,4,(24u+r7),8131780u,6554550u);
goto L640582;
L6403c2:steps+=5;
r1=LD(u32,4,(4u+r0),6554562u);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(16u+r0),6554571u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6403e2;
L6403d0:steps+=3;
ST(u32,4,(0u+r0),13u,6554576u);
ST(u32,4,(24u+r7),8131808u,6554582u);
goto L640582;
L6403e2:steps+=1;
ST(u32,4,(0u+r0),r5,6554594u);
L6403e4:steps+=3;
r0=LD(u32,4,(4u+r7),6554596u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6405a7;
L6403ef:steps+=18;
{u32 x=LD(u32,4,(8u+r7),6554607u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6554607u);}
r6=LD(u32,4,(28u+r7),6554610u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6554616u);
r0=LD(u32,4,(0u+r7),6554619u);
r1=LD(u8,1,(0u+r0),6554621u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r7),r0,6554627u);
r0=LD(u32,4,(4u+r6),6554629u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=31u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6554644u;if(X->exec(X->cpu,1,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6554644u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=1u;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64043d;
L640421:steps+=5;
ST(u32,4,(0u+r6),13u,6554657u);
r0=LD(u32,4,(28u+r7),6554663u);
ST(u32,4,(24u+r7),8131828u,6554666u);
ST(u32,4,(4u+r0),5u,6554673u);
goto L64058c;
L64043d:steps+=2;
{u32 x=((r1>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6405af;
L640446:steps+=2;
ST(u32,4,(0u+r6),7u,6554694u);
goto L64058c;
L640451:steps+=5;
r1=LD(u32,4,(28u+r7),6554705u);
r1=LD(u32,4,(20u+r1),6554708u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6554711u);r4=p;}
r0=r7;
{u32 t=6616064u,p=r4-4;ST(u32,4,p,6554719u,6554714u);r4=p;pc=t;goto out;}
L64045f:steps+=4;
r3=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L640481;
L640469:steps+=5;
r2=LD(u32,4,(28u+r7),6554729u);
ST(u32,4,(0u+r2),13u,6554732u);
r0=LD(u32,4,(28u+r7),6554738u);
ST(u32,4,(4u+r0),0u,6554741u);
goto L64058c;
L640481:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6405a5;
L640489:steps+=2;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6405a7;
L640491:steps+=5;
r1=LD(u32,4,(28u+r7),6554769u);
r6=LD(u32,4,(20u+r1),6554772u);
r0=(4u+r1);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6615792u,p=r4-4;ST(u32,4,p,6554785u,6554780u);r4=p;pc=t;goto out;}
L6404a1:steps+=3;
r0=LD(u32,4,(28u+r7),6554785u);
{u32 x=LD(u32,4,(12u+r0),6554788u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6404b4;
L6404a9:steps+=2;
ST(u32,4,(0u+r0),12u,6554793u);
goto L64058c;
L6404b4:steps+=1;
ST(u32,4,(0u+r0),8u,6554804u);
L6404ba:steps+=3;
r0=LD(u32,4,(4u+r7),6554810u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6405a7;
L6404c5:steps+=12;
r1=LD(u32,4,(0u+r7),6554821u);
{u32 x=LD(u32,4,(8u+r7),6554823u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6554823u);}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6554829u);
r2=LD(u8,1,(0u+r1),6554832u);
r0=LD(u32,4,(28u+r7),6554835u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(8u+r0),r2,6554841u);
r1=LD(u32,4,(28u+r7),6554844u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(0u+r7),6554849u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6554849u);}
ST(u32,4,(0u+r1),9u,6554851u);
L6404e9:steps+=3;
r0=LD(u32,4,(4u+r7),6554857u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6405a7;
L6404f4:steps+=12;
r2=LD(u32,4,(0u+r7),6554868u);
{u32 x=LD(u32,4,(8u+r7),6554870u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6554870u);}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6554876u);
r1=LD(u8,1,(0u+r2),6554879u);
r0=LD(u32,4,(28u+r7),6554882u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,(8u+r0),6554888u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6554888u);}
r2=LD(u32,4,(28u+r7),6554891u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(0u+r7),6554896u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6554896u);}
ST(u32,4,(0u+r2),10u,6554898u);
L640518:steps+=3;
r0=LD(u32,4,(4u+r7),6554904u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6405a7;
L640523:steps+=12;
r1=LD(u32,4,(0u+r7),6554915u);
{u32 x=LD(u32,4,(8u+r7),6554917u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6554917u);}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6554923u);
r2=LD(u8,1,(0u+r1),6554926u);
r0=LD(u32,4,(28u+r7),6554929u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(8u+r0),6554935u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6554935u);}
r0=LD(u32,4,(28u+r7),6554938u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(0u+r7),6554943u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6554943u);}
ST(u32,4,(0u+r0),11u,6554945u);
L640547:steps+=3;
r0=LD(u32,4,(4u+r7),6554951u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6405a7;
L64054e:steps+=13;
r1=LD(u32,4,(0u+r7),6554958u);
{u32 x=LD(u32,4,(8u+r7),6554960u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6554960u);}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6554966u);
r2=LD(u8,1,(0u+r1),6554969u);
r0=LD(u32,4,(28u+r7),6554972u);
{u32 x=LD(u32,4,(8u+r0),6554975u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6554975u);}
r0=LD(u32,4,(28u+r7),6554978u);
{u32 x=LD(u32,4,(0u+r7),6554981u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6554981u);}
r1=LD(u32,4,(4u+r0),6554983u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r0),6554988u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640699;
L640575:steps+=2;
ST(u32,4,(0u+r0),13u,6554997u);
ST(u32,4,(24u+r7),8131868u,6555003u);
L640582:steps+=2;
r2=LD(u32,4,(28u+r7),6555010u);
ST(u32,4,(4u+r2),5u,6555013u);
L64058c:steps+=4;
r0=LD(u32,4,(28u+r7),6555020u);
r0=LD(u32,4,(0u+r0),6555023u);
{u32 x=r0,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=6554488u;goto out_flags;}goto L640378;}
L64059a:steps+=7;
r0=4294967294u;
{u32 x=LD(u32,4,r4,6555039u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6555040u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6555041u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6555042u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6555043u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6555044u);r4+=4;goto out;}
L6405a5:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6405a7:steps+=7;
r0=r3;
{u32 x=LD(u32,4,r4,6555049u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6555050u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6555051u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6555052u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6555053u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6555054u);r4+=4;goto out;}
L6405af:steps+=2;
r1=LD(u32,4,(28u+r7),6555055u);
ST(u32,4,(0u+r1),2u,6555058u);
L6405b8:steps+=3;
r0=LD(u32,4,(4u+r7),6555064u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6555047u;goto out_flags;}goto L6405a7;}
L6405bf:steps+=12;
r2=LD(u32,4,(0u+r7),6555071u);
{u32 x=LD(u32,4,(8u+r7),6555073u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6555073u);}
r1=LD(u32,4,(28u+r7),6555076u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6555082u);
r0=LD(u8,1,(0u+r2),6555085u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(8u+r1),r0,6555091u);
r2=LD(u32,4,(28u+r7),6555094u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(0u+r7),6555099u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6555099u);}
ST(u32,4,(0u+r2),3u,6555101u);
L6405e3:steps+=3;
r0=LD(u32,4,(4u+r7),6555107u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6555047u;goto out_flags;}goto L6405a7;}
L6405ea:steps+=12;
r1=LD(u32,4,(0u+r7),6555114u);
{u32 x=LD(u32,4,(8u+r7),6555116u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6555116u);}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6555122u);
r2=LD(u8,1,(0u+r1),6555125u);
r0=LD(u32,4,(28u+r7),6555128u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(8u+r0),6555134u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6555134u);}
r0=LD(u32,4,(28u+r7),6555137u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(0u+r7),6555142u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6555142u);}
ST(u32,4,(0u+r0),4u,6555144u);
L64060e:steps+=3;
r0=LD(u32,4,(4u+r7),6555150u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6555047u;goto out_flags;}goto L6405a7;}
L640615:steps+=12;
r1=LD(u32,4,(0u+r7),6555157u);
{u32 x=LD(u32,4,(8u+r7),6555159u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6555159u);}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6555165u);
r2=LD(u8,1,(0u+r1),6555168u);
r0=LD(u32,4,(28u+r7),6555171u);
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(8u+r0),6555177u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6555177u);}
r0=LD(u32,4,(28u+r7),6555180u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(0u+r7),6555185u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6555185u);}
ST(u32,4,(0u+r0),5u,6555187u);
L640639:steps+=3;
r0=LD(u32,4,(4u+r7),6555193u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6555047u;goto out_flags;}goto L6405a7;}
L640644:steps+=19;
r1=LD(u32,4,(0u+r7),6555204u);
{u32 x=LD(u32,4,(8u+r7),6555206u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6555206u);}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,6555212u);
r2=LD(u8,1,(0u+r1),6555215u);
r0=LD(u32,4,(28u+r7),6555218u);
{u32 x=LD(u32,4,(8u+r0),6555221u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6555221u);}
r0=LD(u32,4,(28u+r7),6555224u);
{u32 x=LD(u32,4,(0u+r7),6555227u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6555227u);}
r1=LD(u32,4,(8u+r0),6555229u);
ST(u32,4,(48u+r7),r1,6555232u);
ST(u32,4,(0u+r0),6u,6555235u);
r0=2u;
{u32 x=LD(u32,4,r4,6555246u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6555247u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6555248u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6555249u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6555250u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6555251u);r4+=4;goto out;}
L640674:steps+=12;
r2=LD(u32,4,(28u+r7),6555252u);
ST(u32,4,(0u+r2),13u,6555255u);
r0=LD(u32,4,(28u+r7),6555261u);
ST(u32,4,(24u+r7),8131852u,6555264u);
ST(u32,4,(4u+r0),0u,6555271u);
r0=4294967294u;
{u32 x=LD(u32,4,r4,6555283u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6555284u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6555285u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6555286u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6555287u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6555288u);r4+=4;goto out;}
L640699:steps+=2;
r1=LD(u32,4,(28u+r7),6555289u);
ST(u32,4,(0u+r1),12u,6555292u);
L6406a2:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,6555300u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6555301u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6555302u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6555303u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6555304u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6555305u);r4+=4;goto out;}
L6406aa:steps+=7;
{u32 x=LD(u32,4,r4,6555306u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6555307u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6555308u);r4+=4;r5=x;}
r0=4294967293u;
{u32 x=LD(u32,4,r4,6555314u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6555315u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6555316u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6406f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6555376u:goto L6406f0;
case 6555387u:goto L6406fb;
case 6555394u:goto L640702;
case 6555400u:goto L640708;
case 6555413u:goto L640715;
case 6555421u:goto L64071d;
case 6555430u:goto L640726;
case 6555447u:goto L640737;
case 6555456u:goto L640740;
case 6555468u:goto L64074c;
case 6555483u:goto L64075b;
case 6555544u:goto L640798;
case 6555552u:goto L6407a0;
case 6555559u:goto L6407a7;
case 6555571u:goto L6407b3;
case 6555576u:goto L6407b8;
case 6555586u:goto L6407c2;
case 6555591u:goto L6407c7;
case 6555595u:goto L6407cb;
case 6555599u:goto L6407cf;
case 6555608u:goto L6407d8;
case 6555616u:goto L6407e0;
case 6555636u:goto L6407f4;
case 6555645u:goto L6407fd;
case 6555658u:goto L64080a;
case 6555679u:goto L64081f;
case 6555721u:goto L640849;
default:goto out_flags;}
L6406f0:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6555378u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6555379u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6555382u);r4=p;}
r7=r6;
if(zf)goto L64075b;
L6406fb:steps+=3;
r5=LD(u32,4,(28u+r3),6555387u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64075b;
L640702:steps+=2;
{u32 x=LD(u32,4,(0u+r5),6555394u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64075b;
L640708:steps+=5;
r0=LD(u32,4,(16u+r4),6555400u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6555404u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6555405u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6555406u);r4=p;}
{u32 t=6588864u,p=r4-4;ST(u32,4,p,6555413u,6555408u);r4=p;pc=t;goto out;}
L640715:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(48u+r3),6555416u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640726;
L64071d:steps+=5;
{u32 x=LD(u32,4,r4,6555421u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6555422u);r4+=4;r6=x;}
r0=4294967293u;
{u32 x=LD(u32,4,r4,6555428u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6555429u);r4+=4;goto out;}
L640726:steps+=6;
r0=1u;
ST(u32,4,(48u+r3),r0,6555435u);
r1=LD(u32,4,(16u+r5),6555438u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L640740;
L640737:steps+=3;
r7=(4294967295u+r0);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r4),6555452u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6555452u);}
L640740:steps+=3;
r0=LD(u32,4,(16u+r4),6555456u);
r6=LD(u32,4,(20u+r5),6555460u);
{u32 t=6618832u,p=r4-4;ST(u32,4,p,6555468u,6555463u);r4=p;pc=t;goto out;}
L64074c:steps+=7;
r1=LD(u32,4,(28u+r3),6555468u);
{u32 x=LD(u32,4,r4,6555471u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6555472u);r4+=4;r6=x;}
ST(u32,4,(0u+r1),7u,6555473u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6555481u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6555482u);r4+=4;goto out;}
L64075b:steps+=5;
{u32 x=LD(u32,4,r4,6555483u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6555484u);r4+=4;r6=x;}
r0=4294967294u;
{u32 x=LD(u32,4,r4,6555490u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6555491u);r4+=4;goto out;}
L640798:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6555544u);r4=p;}
r7=LD(u32,4,(4u+r6),6555545u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6407a7;
L6407a0:steps+=3;
r0=4294967291u;
{u32 x=LD(u32,4,r4,6555557u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6555558u);r4+=4;goto out;}
L6407a7:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6555559u);r4=p;}
r3=LD(u32,4,(0u+r6),6555560u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6555562u);r4=p;}
r5=LD(u32,4,(28u+r6),6555563u);
r0=LD(u32,4,(4u+r5),6555566u);
r1=r3;
L6407b3:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6407e0;
L6407b8:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6555576u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(7991508u+r0),6555578u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6407c7;
L6407c2:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6407d8;
L6407c7:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6407cf;
L6407cb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6407d8;
L6407cf:steps+=3;
r2=4u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
L6407d8:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6555571u;goto out_flags;}goto L6407b3;}
L6407e0:steps+=8;
r2=r1;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r6),6555620u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6555620u);}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),r1,6555626u);
ST(u32,4,(4u+r6),r7,6555628u);
ST(u32,4,(4u+r5),r0,6555631u);
if(zf)goto L6407fd;
L6407f4:steps+=5;
{u32 x=LD(u32,4,r4,6555636u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6555637u);r4+=4;r3=x;}
r0=4294967293u;
{u32 x=LD(u32,4,r4,6555643u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6555644u);r4+=4;goto out;}
L6407fd:steps+=4;
r7=LD(u32,4,(8u+r6),6555645u);
r3=LD(u32,4,(20u+r6),6555648u);
r0=r6;
{u32 t=6554112u,p=r4-4;ST(u32,4,p,6555658u,6555653u);r4=p;pc=t;goto out;}
L64080a:steps+=9;
r0=LD(u32,4,(28u+r6),6555658u);
{u32 x=LD(u32,4,r4,6555661u);r4+=4;r5=x;}
ST(u32,4,(20u+r6),r3,6555662u);
ST(u32,4,(8u+r6),r7,6555665u);
{u32 x=LD(u32,4,r4,6555668u);r4+=4;r3=x;}
ST(u32,4,(0u+r0),7u,6555669u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6555677u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6555678u);r4+=4;goto out;}
L64081f:steps+=2;
r0=4294967294u;
{pc=LD(u32,4,r4,6555684u);r4+=4;goto out;}
L640849:steps+=2;
r0=4294967294u;
{pc=LD(u32,4,r4,6555726u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f640850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6555728u:goto L640850;
default:goto out_flags;}
L640850:steps+=11;
r0=LD(u8,1,(0u+r1),6555728u);
r2=LD(u8,1,(1u+r1),6555731u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(2u+r1),6555740u);
r1=LD(u8,1,(3u+r1),6555744u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6555758u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f640870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6555760u:goto L640870;
default:goto out_flags;}
L640870:steps+=11;
r0=LD(u8,1,(0u+r1),6555760u);
r2=LD(u8,1,(1u+r1),6555763u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(2u+r1),6555772u);
r1=LD(u8,1,(3u+r1),6555776u);
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6555790u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f640890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6555792u:goto L640890;
default:goto out_flags;}
L640890:steps+=5;
r0=(r0&4294901760u)|((((u32)(LD(u8,1,(0u+r1),6555792u)))<<0)&65535u);
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(1u+r1),6555796u)))<<0)&65535u);
{u32 k=(8u)&31;if(k){u32 x=((r0>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=((r0>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
{pc=LD(u32,4,r4,6555808u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6408b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6555824u:goto L6408b0;
case 6555836u:goto L6408bc;
case 6555844u:goto L6408c4;
default:goto out_flags;}
L6408b0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6555824u);r4=p;}
r1=r7;
r2=r3;
r6=r0;
{u32 t=6510144u,p=r4-4;ST(u32,4,p,6555836u,6555831u);r4=p;pc=t;goto out;}
L6408bc:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6555836u);r4=p;}
r1=r3;
{u32 t=6509568u,p=r4-4;ST(u32,4,p,6555844u,6555839u);r4=p;pc=t;goto out;}
L6408c4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6555847u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6555848u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6408d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6555856u:goto L6408d0;
case 6555880u:goto L6408e8;
case 6555888u:goto L6408f0;
case 6555907u:goto L640903;
case 6555917u:goto L64090d;
case 6555921u:goto L640911;
case 6555936u:goto L640920;
case 6555943u:goto L640927;
case 6555947u:goto L64092b;
case 6555957u:goto L640935;
case 6555966u:goto L64093e;
case 6555970u:goto L640942;
case 6555979u:goto L64094b;
case 6555989u:goto L640955;
case 6555999u:goto L64095f;
case 6556011u:goto L64096b;
default:goto out_flags;}
L6408d0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6555856u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6555857u);r4=p;}
r5=LD(u32,4,(12u+r4),6555858u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6555862u);r4=p;}
r6=r0;
r0=LD(u32,4,(176u+r6),6555865u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6555873u);r4=p;}
ST(u32,4,(20u+r4),r0,6555874u);
if((cf|zf))goto L64090d;
L6408e8:steps+=1;
goto L6408f0;
L6408f0:steps+=4;
r7=LD(u32,4,(176u+r6),6555888u);
r3=LD(u32,4,(172u+r6),6555894u);
r0=r6;
{u32 t=6555824u,p=r4-4;ST(u32,4,p,6555907u,6555902u);r4=p;pc=t;goto out;}
L640903:steps+=4;
r0=LD(u32,4,(20u+r4),6555907u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6555888u;goto out_flags;}goto L6408f0;}
L64090d:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640920;
L640911:steps+=4;
r3=LD(u32,4,(172u+r6),6555921u);
r7=r5;
r0=r6;
{u32 t=6555824u,p=r4-4;ST(u32,4,p,6555936u,6555931u);r4=p;pc=t;goto out;}
L640920:steps+=2;
r7=r6;
{u32 t=6556032u,p=r4-4;ST(u32,4,p,6555943u,6555938u);r4=p;pc=t;goto out;}
L640927:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64096b;
L64092b:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(284u+r6),6555947u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(zf)goto L64093e;
L640935:steps+=2;
{u32 x=LD(u32,4,(108u+r6),6555957u),y=(512u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64094b;
L64093e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64095f;
L640942:steps+=2;
{u32 x=LD(u32,4,(108u+r6),6555970u),y=(1024u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64095f;
L64094b:steps+=2;
r2=8131892u;
{u32 t=6523552u,p=r4-4;ST(u32,4,p,6555989u,6555984u);r4=p;pc=t;goto out;}
L640955:steps+=6;
{u32 x=LD(u32,4,r4,6555989u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6555990u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6555991u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6555997u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6555998u);r4+=4;goto out;}
L64095f:steps+=3;
r2=8131892u;
r1=r6;
{pc=6523504u;goto out_flags;}
L64096b:steps+=6;
{u32 x=LD(u32,4,r4,6556011u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6556012u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6556013u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6556016u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6556017u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f640980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6556032u:goto L640980;
case 6556048u:goto L640990;
case 6556063u:goto L64099f;
case 6556065u:goto L6409a1;
case 6556074u:goto L6409aa;
case 6556076u:goto L6409ac;
case 6556092u:goto L6409bc;
case 6556097u:goto L6409c1;
case 6556105u:goto L6409c9;
case 6556120u:goto L6409d8;
default:goto out_flags;}
L640980:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6556032u);r4=p;}
{u32 x=LD(u8,1,(284u+r7),6556033u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6556040u);r4=p;}
r6=1u;
if(zf)goto L6409a1;
L640990:steps+=4;
r0=LD(u32,4,(108u+r7),6556048u);
{u32 x=r0,y=(768u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(768u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6409ac;
L64099f:steps+=1;
goto L6409aa;
L6409a1:steps+=2;
{u32 x=LD(u32,4,(108u+r7),6556065u),y=(2048u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6409ac;
L6409aa:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6409ac:steps+=4;
r1=4u;
r2=(4u+r4);
r0=r7;
{u32 t=6510144u,p=r4-4;ST(u32,4,p,6556092u,6556087u);r4=p;pc=t;goto out;}
L6409bc:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6556094u);r4+=4;r6=x;}
if(zf)goto L6409d8;
L6409c1:steps+=2;
r1=(0u+r4);
{u32 t=6555728u,p=r4-4;ST(u32,4,p,6556105u,6556100u);r4=p;pc=t;goto out;}
L6409c9:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(272u+r7),6556107u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=r1;
{u32 x=LD(u32,4,r4,6556118u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6556119u);r4+=4;goto out;}
L6409d8:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6556122u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6556123u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6409e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6556128u:goto L6409e0;
case 6556160u:goto L640a00;
case 6556170u:goto L640a0a;
case 6556181u:goto L640a15;
case 6556191u:goto L640a1f;
case 6556211u:goto L640a33;
case 6556220u:goto L640a3c;
case 6556230u:goto L640a46;
case 6556241u:goto L640a51;
case 6556271u:goto L640a6f;
case 6556283u:goto L640a7b;
case 6556291u:goto L640a83;
case 6556303u:goto L640a8f;
case 6556308u:goto L640a94;
case 6556313u:goto L640a99;
case 6556318u:goto L640a9e;
case 6556323u:goto L640aa3;
case 6556328u:goto L640aa8;
case 6556338u:goto L640ab2;
case 6556346u:goto L640aba;
case 6556355u:goto L640ac3;
case 6556364u:goto L640acc;
case 6556373u:goto L640ad5;
case 6556378u:goto L640ada;
case 6556383u:goto L640adf;
case 6556388u:goto L640ae4;
case 6556398u:goto L640aee;
case 6556403u:goto L640af3;
case 6556408u:goto L640af8;
case 6556413u:goto L640afd;
case 6556418u:goto L640b02;
case 6556428u:goto L640b0c;
case 6556432u:goto L640b10;
case 6556442u:goto L640b1a;
case 6556451u:goto L640b23;
case 6556461u:goto L640b2d;
case 6556499u:goto L640b53;
case 6556506u:goto L640b5a;
case 6556515u:goto L640b63;
case 6556524u:goto L640b6c;
case 6556533u:goto L640b75;
case 6556540u:goto L640b7c;
case 6556591u:goto L640baf;
case 6556609u:goto L640bc1;
case 6556613u:goto L640bc5;
case 6556623u:goto L640bcf;
default:goto out_flags;}
L6409e0:steps+=11;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6556131u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6556138u);
r0=LD(u32,4,(28u+r4),6556142u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6556146u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(104u+r6),6556149u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6556153u);r4=p;}
ST(u32,4,(8u+r4),r0,6556154u);
if(zf)goto L640a0a;
L640a00:steps+=2;
r7=8131904u;
{pc=6523280u;goto out_flags;}
L640a0a:steps+=3;
r7=13u;
{u32 x=LD(u32,4,(40u+r4),6556175u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640a1f;
L640a15:steps+=2;
r7=8131924u;
{pc=6523280u;goto out_flags;}
L640a1f:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6556191u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6556192u);r4=p;}
r3=(20u+r4);
r0=r6;
ST(u32,4,(104u+r6),1u,6556199u);
{u32 t=6555824u,p=r4-4;ST(u32,4,p,6556211u,6556206u);r4=p;pc=t;goto out;}
L640a33:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6556211u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6556220u,6556215u);r4=p;pc=t;goto out;}
L640a3c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r3;
{u32 t=6555728u,p=r4-4;ST(u32,4,p,6556230u,6556225u);r4=p;pc=t;goto out;}
L640a46:steps+=3;
r1=(24u+r4);
r7=r0;
{u32 t=6555728u,p=r4-4;ST(u32,4,p,6556241u,6556236u);r4=p;pc=t;goto out;}
L640a51:steps+=7;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u8,1,(28u+r4),6556243u);
r3=LD(u8,1,(29u+r4),6556248u);
r2=LD(u8,1,(32u+r4),6556253u);
r5=r0;
r0=LD(u8,1,(30u+r4),6556260u);
if(zf)goto L640bcf;
L640a6f:steps+=2;
{u32 x=r7,y=(2147483647u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L640bcf;
L640a7b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640bcf;
L640a83:steps+=2;
{u32 x=r5,y=(2147483647u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L640bcf;
L640a8f:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640ab2;
L640a94:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640ab2;
L640a99:steps+=2;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640ab2;
L640a9e:steps+=2;
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640ab2;
L640aa3:steps+=2;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640ab2;
L640aa8:steps+=2;
r7=8131972u;
{pc=6523280u;goto out_flags;}
L640ab2:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L640bc5;
L640aba:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640bc5;
L640ac3:steps+=2;
{u32 x=r3,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640bc5;
L640acc:steps+=2;
{u32 x=r3,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L640bc5;
L640ad5:steps+=2;
{u32 x=r3,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L640aee;
L640ada:steps+=2;
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L640b02;
L640adf:steps+=2;
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L640b0c;
L640ae4:steps+=2;
r7=8132080u;
{pc=6523280u;goto out_flags;}
L640aee:steps+=2;
{u32 x=r3,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640afd;
L640af3:steps+=2;
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640afd;
L640af8:steps+=2;
{u32 x=r3,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6556383u;goto out_flags;}goto L640adf;}
L640afd:steps+=2;
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6556383u;goto out_flags;}goto L640adf;}
L640b02:steps+=2;
r7=8132028u;
{pc=6523280u;goto out_flags;}
L640b0c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640b1a;
L640b10:steps+=2;
r7=8132116u;
{pc=6523280u;goto out_flags;}
L640b1a:steps+=3;
r0=LD(u8,1,(31u+r4),6556442u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640b2d;
L640b23:steps+=2;
r7=8132152u;
{pc=6523280u;goto out_flags;}
L640b2d:steps+=8;
r0=((r3>>0)&255u);
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(200u+r6),r7,6556467u);
ST(u32,4,(204u+r6),r5,6556473u);
ST(u8,1,(295u+r6),((r1>>0)&255u),6556479u);
ST(u8,1,(291u+r6),((r2>>0)&255u),6556485u);
ST(u8,1,(294u+r6),((r3>>0)&255u),6556491u);
if(!(cf|zf))goto L640b7c;
L640b53:steps+=1;
{pc=LD(u32,4,(6556636u+(r0<<2)),6556499u);if(steps>=X->end)goto out_flags;goto dispatch;}
L640b5a:steps+=2;
ST(u8,1,(298u+r6),1u,6556506u);
goto L640b7c;
L640b63:steps+=2;
ST(u8,1,(298u+r6),3u,6556515u);
goto L640b7c;
L640b6c:steps+=2;
ST(u8,1,(298u+r6),2u,6556524u);
goto L640b7c;
L640b75:steps+=1;
ST(u8,1,(298u+r6),4u,6556533u);
L640b7c:steps+=17;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(298u+r6),6556540u)))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6556546u;if(X->exec(X->cpu,2,296352743424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6556546u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(297u+r6),((r0>>0)&255u),6556548u);
r0=((r0>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6556560u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6556562u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6556564u);r4=p;}
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6556568u);r4=p;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6556572u);r4=p;}
ST(u32,4,(216u+r6),r0,6556573u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6556579u);r4=p;}
r6=LD(u32,4,(40u+r4),6556580u);
r2=r5;
{u32 t=6506720u,p=r4-4;ST(u32,4,p,6556591u,6556586u);r4=p;pc=t;goto out;}
L640baf:steps+=8;
r1=LD(u32,4,(60u+r4),6556591u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6556598u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6556599u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6556600u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6556601u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6556609u,6556604u);r4=p;pc=t;goto out;}
L640bc1:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6556612u);r4+=4;goto out;}
L640bc5:steps+=2;
r7=8132000u;
{pc=6523280u;goto out_flags;}
L640bcf:steps+=2;
r7=8131944u;
{pc=6523280u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f640c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6556672u:goto L640c00;
case 6556688u:goto L640c10;
case 6556698u:goto L640c1a;
case 6556702u:goto L640c1e;
case 6556707u:goto L640c23;
case 6556714u:goto L640c2a;
case 6556722u:goto L640c32;
case 6556731u:goto L640c3b;
case 6556735u:goto L640c3f;
case 6556745u:goto L640c49;
case 6556769u:goto L640c61;
case 6556778u:goto L640c6a;
case 6556785u:goto L640c71;
case 6556795u:goto L640c7b;
case 6556819u:goto L640c93;
case 6556839u:goto L640ca7;
case 6556851u:goto L640cb3;
case 6556867u:goto L640cc3;
case 6556906u:goto L640cea;
case 6556911u:goto L640cef;
case 6556920u:goto L640cf8;
case 6556946u:goto L640d12;
case 6556959u:goto L640d1f;
case 6556963u:goto L640d23;
case 6556969u:goto L640d29;
case 6556985u:goto L640d39;
case 6556997u:goto L640d45;
case 6557011u:goto L640d53;
default:goto out_flags;}
L640c00:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6556675u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6556676u);r4=p;}
r6=r1;
r7=r0;
r0=LD(u32,4,(104u+r6),6556681u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L640c1a;
L640c10:steps+=2;
r7=8132184u;
{pc=6523280u;goto out_flags;}
L640c1a:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640c3b;
L640c1e:steps+=1;
r0=8132212u;
L640c23:steps+=2;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6556714u,6556709u);r4=p;pc=t;goto out;}
L640c2a:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6556714u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6556722u,6556717u);r4=p;pc=t;goto out;}
L640c32:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6556725u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6556726u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6556730u);r4+=4;goto out;}
L640c3b:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640c49;
L640c3f:steps+=2;
r7=8132236u;
{pc=6523280u;goto out_flags;}
L640c49:steps+=9;
{u32 x=r0,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r6),r0,6556748u);
r0=2863311531u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6556756u;if(X->exec(X->cpu,0,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6556756u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=(0u+r2+(r2<<1));
r1=r7;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L640c7b;
L640c61:steps+=2;
{u32 x=LD(u8,1,(294u+r6),6556769u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640c71;
L640c6a:steps+=2;
r0=8132260u;
{if(steps>=X->end){pc=6556707u;goto out_flags;}goto L640c23;}
L640c71:steps+=2;
r7=8132260u;
{pc=6523280u;goto out_flags;}
L640c7b:steps+=10;
r0=1431655766u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6556800u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6556800u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6556802u);r4=p;}
r5=r2;
{u32 k=(31u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6556810u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6556812u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6556813u);r4=p;}
{u32 t=6509424u,p=r4-4;ST(u32,4,p,6556819u,6556814u);r4=p;pc=t;goto out;}
L640c93:steps+=6;
{u32 x=LD(u32,4,(108u+r6),6556819u),y=(4096u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r6),z,6556819u);}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
ST(u32,4,(24u+r4),r7,6556833u);
if(((sf^of)|zf))goto L640cef;
L640ca7:steps+=4;
{u32 x=r7,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(16u+r4),r7,6556842u);
ST(u32,4,(20u+r4),r5,6556846u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6556850u);r4=p;}
L640cb3:steps+=4;
r7=3u;
r3=(16u+r4);
r0=r6;
{u32 t=6555824u,p=r4-4;ST(u32,4,p,6556867u,6556862u);r4=p;pc=t;goto out;}
L640cc3:steps+=11;
r0=LD(u32,4,(20u+r4),6556867u);
r2=LD(u8,1,(16u+r4),6556871u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(17u+r4),6556876u)))<<0)&255u);
ST(u8,1,(4294967294u+r0),((r2>>0)&255u),6556880u);
r2=LD(u8,1,(18u+r4),6556883u);
ST(u8,1,(4294967295u+r0),((r1>>0)&255u),6556888u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6556891u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r4),6556895u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6556895u);}
ST(u32,4,(20u+r4),r0,6556900u);
if(!zf){if(steps>=X->end){pc=6556851u;goto out_flags;}goto L640cb3;}
L640cea:steps+=2;
r7=LD(u32,4,(28u+r4),6556906u);
{u32 x=LD(u32,4,r4,6556910u);r4+=4;r3=x;}
L640cef:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6556911u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6556920u,6556915u);r4=p;pc=t;goto out;}
L640cf8:steps+=7;
r0=LD(u32,4,(36u+r4),6556920u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6556924u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6556925u);r4=p;}
r1=r7;
ST(u32,4,(276u+r6),r7,6556928u);
ST(u16,2,(280u+r6),((r5>>0)&65535u),6556934u);
{u32 t=6507232u,p=r4-4;ST(u32,4,p,6556946u,6556941u);r4=p;pc=t;goto out;}
L640d12:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(294u+r6),6556949u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6556956u);r4+=4;r5=x;}
if(!zf)goto L640d53;
L640d1f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640d53;
L640d23:steps+=2;
{u32 x=LD(u8,1,(8u+r0),6556963u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640d53;
L640d29:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(282u+r6),6556969u)))<<0)&65535u);
{u32 x=((r0>>0)&65535u),y=(LD(u16,2,(280u+r6),6556976u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L640d53;
L640d39:steps+=3;
r0=8132284u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6556997u,6556992u);r4=p;pc=t;goto out;}
L640d45:steps+=2;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(280u+r6),6556997u)))<<0)&65535u);
ST(u16,2,(282u+r6),((r1>>0)&65535u),6557004u);
L640d53:steps+=4;
{u32 x=LD(u32,4,r4,6557011u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6557012u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6557016u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f640d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6557024u:goto L640d60;
case 6557037u:goto L640d6d;
case 6557041u:goto L640d71;
case 6557051u:goto L640d7b;
case 6557063u:goto L640d87;
case 6557071u:goto L640d8f;
case 6557077u:goto L640d95;
default:goto out_flags;}
L640d60:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6557024u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6557025u);r4=p;}
r6=r1;
r7=r0;
r0=LD(u32,4,(104u+r6),6557030u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640d95;
L640d6d:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640d95;
L640d71:steps+=4;
{u32 x=r0,y=(24u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r6),r0,6557046u);
if(zf)goto L640d87;
L640d7b:steps+=3;
r0=8132344u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6557063u,6557058u);r4=p;pc=t;goto out;}
L640d87:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6557063u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6557071u,6557066u);r4=p;pc=t;goto out;}
L640d8f:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6557074u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6557075u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6557076u);r4+=4;goto out;}
L640d95:steps+=2;
r7=8132324u;
{pc=6523280u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f640da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6557088u:goto L640da0;
case 6557110u:goto L640db6;
case 6557120u:goto L640dc0;
case 6557124u:goto L640dc4;
case 6557129u:goto L640dc9;
case 6557136u:goto L640dd0;
case 6557144u:goto L640dd8;
case 6557155u:goto L640de3;
case 6557159u:goto L640de7;
case 6557171u:goto L640df3;
case 6557176u:goto L640df8;
case 6557183u:goto L640dff;
case 6557187u:goto L640e03;
case 6557194u:goto L640e0a;
case 6557201u:goto L640e11;
case 6557208u:goto L640e18;
case 6557224u:goto L640e28;
case 6557233u:goto L640e31;
case 6557244u:goto L640e3c;
case 6557251u:goto L640e43;
case 6557261u:goto L640e4d;
case 6557270u:goto L640e56;
case 6557282u:goto L640e62;
case 6557288u:goto L640e68;
case 6557309u:goto L640e7d;
case 6557321u:goto L640e89;
case 6557332u:goto L640e94;
case 6557341u:goto L640e9d;
case 6557352u:goto L640ea8;
case 6557364u:goto L640eb4;
case 6557370u:goto L640eba;
case 6557404u:goto L640edc;
case 6557407u:goto L640edf;
default:goto out_flags;}
L640da0:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6557091u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6557092u);r4=p;}
r5=LD(u32,4,(20u+r4),6557093u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6557097u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6557098u);r4=p;}
r6=r1;
r7=r0;
r0=LD(u32,4,(104u+r6),6557103u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L640dc0;
L640db6:steps+=2;
r7=8132372u;
{pc=6523280u;goto out_flags;}
L640dc0:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640de3;
L640dc4:steps+=1;
r0=8132400u;
L640dc9:steps+=2;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6557136u,6557131u);r4=p;pc=t;goto out;}
L640dd0:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6557136u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6557144u,6557139u);r4=p;pc=t;goto out;}
L640dd8:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6557147u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6557148u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6557149u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6557150u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6557154u);r4+=4;goto out;}
L640de3:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640dff;
L640de7:steps+=3;
r0=8132424u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6557171u,6557166u);r4=p;pc=t;goto out;}
L640df3:steps+=2;
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640e18;
L640df8:steps+=2;
r0=8132472u;
{if(steps>=X->end){pc=6557129u;goto out_flags;}goto L640dc9;}
L640dff:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6557171u;goto out_flags;}goto L640df3;}
L640e03:steps+=3;
r0=LD(u32,4,(8u+r5),6557187u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6557171u;goto out_flags;}goto L640df3;}
L640e0a:steps+=2;
{u32 x=r0,y=(2048u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6557171u;goto out_flags;}goto L640df3;}
L640e11:steps+=2;
r0=8132448u;
{if(steps>=X->end){pc=6557129u;goto out_flags;}goto L640dc9;}
L640e18:steps+=4;
r7=4u;
r3=(16u+r4);
r0=r6;
{u32 t=6555824u,p=r4-4;ST(u32,4,p,6557224u,6557219u);r4=p;pc=t;goto out;}
L640e28:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6557224u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6557233u,6557228u);r4=p;pc=t;goto out;}
L640e31:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L640edf;
L640e3c:steps+=2;
r1=r3;
{u32 t=6555728u,p=r4-4;ST(u32,4,p,6557251u,6557246u);r4=p;pc=t;goto out;}
L640e43:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640edf;
L640e4d:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6557261u),y=(2048u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640ea8;
L640e56:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6557272u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6557276u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6557276u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L640e68;
L640e62:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6557282u;if(X->exec(X->cpu,18,70171183851120ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6557282u;}LOAD_REGS;LOAD_FLAGS;
L640e68:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6557288u;if(X->exec(X->cpu,32,70239903328280ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6557288u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6557294u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6557294u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6557296u;if(X->exec(X->cpu,24,70239903328272ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6557296u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6557302u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6557302u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L640ea8;
L640e7d:steps+=3;
r0=8132500u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6557321u,6557316u);r4=p;pc=t;goto out;}
L640e89:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6557321u);r4=p;}
{u32 x=8132556u,p=r4-4;ST(u32,4,p,x,6557322u);r4=p;}
{u32 t=7581607u,p=r4-4;ST(u32,4,p,6557332u,6557327u);r4=p;pc=t;goto out;}
L640e94:steps+=3;
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6557335u);r4=p;}
{u32 t=7560280u,p=r4-4;ST(u32,4,p,6557341u,6557336u);r4=p;pc=t;goto out;}
L640e9d:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6557344u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6557345u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6557346u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6557347u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6557351u);r4+=4;goto out;}
L640ea8:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,6557354u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6557358u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6557358u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L640eba;
L640eb4:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6557364u;if(X->exec(X->cpu,18,70171183851120ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6557364u;}LOAD_REGS;LOAD_FLAGS;
L640eba:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=6557370u;if(X->exec(X->cpu,20,70239903327872ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6557370u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6557381u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6557381u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6557385u;if(X->exec(X->cpu,4,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6557385u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6557389u;if(X->exec(X->cpu,30,67697274519900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6557389u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6557395u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6557395u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6557398u);r4=p;}
{u32 t=6506656u,p=r4-4;ST(u32,4,p,6557404u,6557399u);r4=p;pc=t;goto out;}
L640edc:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L640edf:steps+=6;
{u32 x=LD(u32,4,r4,6557407u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6557408u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6557409u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6557410u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6557414u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f640ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6557424u:goto L640ef0;
case 6557462u:goto L640f16;
case 6557472u:goto L640f20;
case 6557476u:goto L640f24;
case 6557488u:goto L640f30;
case 6557496u:goto L640f38;
case 6557505u:goto L640f41;
case 6557509u:goto L640f45;
case 6557521u:goto L640f51;
case 6557535u:goto L640f5f;
case 6557542u:goto L640f66;
case 6557546u:goto L640f6a;
case 6557558u:goto L640f76;
case 6557566u:goto L640f7e;
case 6557575u:goto L640f87;
case 6557579u:goto L640f8b;
case 6557585u:goto L640f91;
case 6557597u:goto L640f9d;
case 6557605u:goto L640fa5;
case 6557614u:goto L640fae;
case 6557625u:goto L640fb9;
case 6557634u:goto L640fc2;
case 6557641u:goto L640fc9;
case 6557656u:goto L640fd8;
case 6557704u:goto L641008;
case 6557713u:goto L641011;
case 6557756u:goto L64103c;
case 6557759u:goto L64103f;
default:goto out_flags;}
L640ef0:steps+=16;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6557424u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6557425u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6557426u);r4=p;}
r5=LD(u32,4,(16u+r4),6557427u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6557431u);r4=p;}
r6=r1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r0;
r0=LD(u32,4,(104u+r6),6557438u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6557443u);r4=p;}
ST(u8,1,(19u+r4),((r1>>0)&255u),6557444u);
ST(u8,1,(18u+r4),((r1>>0)&255u),6557448u);
ST(u8,1,(17u+r4),((r1>>0)&255u),6557452u);
ST(u8,1,(16u+r4),((r1>>0)&255u),6557456u);
if(!zf)goto L640f20;
L640f16:steps+=2;
r7=8132572u;
{pc=6523280u;goto out_flags;}
L640f20:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640f41;
L640f24:steps+=3;
r0=8132600u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6557488u,6557483u);r4=p;pc=t;goto out;}
L640f30:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6557488u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6557496u,6557491u);r4=p;pc=t;goto out;}
L640f38:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6557499u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6557500u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6557501u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6557502u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6557503u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6557504u);r4+=4;goto out;}
L640f41:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640f87;
L640f45:steps+=3;
r0=8132624u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6557521u,6557516u);r4=p;pc=t;goto out;}
L640f51:steps+=3;
{u32 x=LD(u8,1,(294u+r6),6557521u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=3u;
if(zf)goto L640f66;
L640f5f:steps+=1;
r7=LD(u8,1,(298u+r6),6557535u);
L640f66:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L640fae;
L640f6a:steps+=3;
r0=8132672u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6557558u,6557553u);r4=p;pc=t;goto out;}
L640f76:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6557558u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6557566u,6557561u);r4=p;pc=t;goto out;}
L640f7e:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6557569u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6557570u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6557571u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6557572u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6557573u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6557574u);r4+=4;goto out;}
L640f87:steps+=2;
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6557521u;goto out_flags;}goto L640f51;}
L640f8b:steps+=2;
{u32 x=LD(u8,1,(8u+r5),6557579u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6557521u;goto out_flags;}goto L640f51;}
L640f91:steps+=3;
r0=8132648u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6557597u,6557592u);r4=p;pc=t;goto out;}
L640f9d:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6557597u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6557605u,6557600u);r4=p;pc=t;goto out;}
L640fa5:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6557608u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6557609u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6557610u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6557611u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6557612u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6557613u);r4+=4;goto out;}
L640fae:steps+=3;
r3=(16u+r4);
r0=r6;
{u32 t=6555824u,p=r4-4;ST(u32,4,p,6557625u,6557620u);r4=p;pc=t;goto out;}
L640fb9:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6557625u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6557634u,6557629u);r4=p;pc=t;goto out;}
L640fc2:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64103f;
L640fc9:steps+=3;
{u32 x=LD(u8,1,(294u+r6),6557641u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(380u+r6);
if(zf)goto L641011;
L640fd8:steps+=11;
r0=LD(u8,1,(16u+r4),6557656u);
r2=LD(u8,1,(17u+r4),6557661u);
ST(u8,1,(0u+r1),((r0>>0)&255u),6557666u);
r0=LD(u8,1,(18u+r4),6557668u);
ST(u8,1,(381u+r6),((r2>>0)&255u),6557673u);
r2=LD(u8,1,(19u+r4),6557679u);
ST(u8,1,(382u+r6),((r0>>0)&255u),6557684u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6557690u);r4=p;}
r0=r5;
ST(u8,1,(384u+r6),((r2>>0)&255u),6557693u);
{u32 t=6507264u,p=r4-4;ST(u32,4,p,6557704u,6557699u);r4=p;pc=t;goto out;}
L641008:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6557707u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6557708u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6557709u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6557710u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6557711u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6557712u);r4+=4;goto out;}
L641011:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r4),6557713u)))<<0)&255u);
ST(u8,1,(383u+r6),((r0>>0)&255u),6557717u);
ST(u8,1,(0u+r1),((r0>>0)&255u),6557723u);
ST(u8,1,(381u+r6),((r0>>0)&255u),6557725u);
ST(u8,1,(382u+r6),((r0>>0)&255u),6557731u);
r0=LD(u8,1,(17u+r4),6557737u);
ST(u8,1,(384u+r6),((r0>>0)&255u),6557742u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6557748u);r4=p;}
r0=r5;
{u32 t=6507264u,p=r4-4;ST(u32,4,p,6557756u,6557751u);r4=p;pc=t;goto out;}
L64103c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L64103f:steps+=6;
{u32 x=LD(u32,4,r4,6557759u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6557760u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6557761u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6557762u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6557763u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6557764u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f641050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6557776u:goto L641050;
case 6557798u:goto L641066;
case 6557808u:goto L641070;
case 6557812u:goto L641074;
case 6557824u:goto L641080;
case 6557832u:goto L641088;
case 6557843u:goto L641093;
case 6557847u:goto L641097;
case 6557859u:goto L6410a3;
case 6557864u:goto L6410a8;
case 6557876u:goto L6410b4;
case 6557884u:goto L6410bc;
case 6557895u:goto L6410c7;
case 6557899u:goto L6410cb;
case 6557906u:goto L6410d2;
case 6557913u:goto L6410d9;
case 6557925u:goto L6410e5;
case 6557933u:goto L6410ed;
case 6557944u:goto L6410f8;
case 6557960u:goto L641108;
case 6557967u:goto L64110f;
case 6557972u:goto L641114;
case 6557980u:goto L64111c;
case 6557992u:goto L641128;
case 6557998u:goto L64112e;
case 6558004u:goto L641134;
case 6558019u:goto L641143;
case 6558026u:goto L64114a;
case 6558031u:goto L64114f;
case 6558039u:goto L641157;
case 6558051u:goto L641163;
case 6558057u:goto L641169;
case 6558063u:goto L64116f;
case 6558086u:goto L641186;
case 6558105u:goto L641199;
case 6558124u:goto L6411ac;
case 6558137u:goto L6411b9;
case 6558156u:goto L6411cc;
case 6558167u:goto L6411d7;
case 6558174u:goto L6411de;
case 6558179u:goto L6411e3;
case 6558187u:goto L6411eb;
case 6558199u:goto L6411f7;
case 6558205u:goto L6411fd;
case 6558211u:goto L641203;
case 6558226u:goto L641212;
case 6558233u:goto L641219;
case 6558238u:goto L64121e;
case 6558246u:goto L641226;
case 6558258u:goto L641232;
case 6558264u:goto L641238;
case 6558270u:goto L64123e;
case 6558293u:goto L641255;
case 6558312u:goto L641268;
case 6558331u:goto L64127b;
case 6558344u:goto L641288;
case 6558363u:goto L64129b;
case 6558374u:goto L6412a6;
case 6558381u:goto L6412ad;
case 6558386u:goto L6412b2;
case 6558394u:goto L6412ba;
case 6558406u:goto L6412c6;
case 6558412u:goto L6412cc;
case 6558418u:goto L6412d2;
case 6558433u:goto L6412e1;
case 6558440u:goto L6412e8;
case 6558445u:goto L6412ed;
case 6558453u:goto L6412f5;
case 6558465u:goto L641301;
case 6558471u:goto L641307;
case 6558477u:goto L64130d;
case 6558500u:goto L641324;
case 6558519u:goto L641337;
case 6558538u:goto L64134a;
case 6558551u:goto L641357;
case 6558570u:goto L64136a;
case 6558581u:goto L641375;
case 6558588u:goto L64137c;
case 6558593u:goto L641381;
case 6558601u:goto L641389;
case 6558613u:goto L641395;
case 6558619u:goto L64139b;
case 6558625u:goto L6413a1;
case 6558640u:goto L6413b0;
case 6558647u:goto L6413b7;
case 6558652u:goto L6413bc;
case 6558660u:goto L6413c4;
case 6558672u:goto L6413d0;
case 6558678u:goto L6413d6;
case 6558684u:goto L6413dc;
case 6558707u:goto L6413f3;
case 6558726u:goto L641406;
case 6558745u:goto L641419;
case 6558758u:goto L641426;
case 6558777u:goto L641439;
case 6558786u:goto L641442;
case 6558797u:goto L64144d;
case 6558810u:goto L64145a;
case 6558843u:goto L64147b;
case 6558868u:goto L641494;
case 6558889u:goto L6414a9;
case 6558910u:goto L6414be;
case 6558931u:goto L6414d3;
case 6558952u:goto L6414e8;
case 6558973u:goto L6414fd;
case 6558998u:goto L641516;
case 6559000u:goto L641518;
case 6559002u:goto L64151a;
case 6559014u:goto L641526;
case 6559058u:goto L641552;
case 6559067u:goto L64155b;
case 6559111u:goto L641587;
case 6559120u:goto L641590;
case 6559131u:goto L64159b;
case 6559205u:goto L6415e5;
case 6559216u:goto L6415f0;
case 6559222u:goto L6415f6;
case 6559224u:goto L6415f8;
case 6559226u:goto L6415fa;
case 6559238u:goto L641606;
case 6559247u:goto L64160f;
case 6559258u:goto L64161a;
case 6559264u:goto L641620;
case 6559266u:goto L641622;
case 6559268u:goto L641624;
case 6559280u:goto L641630;
case 6559289u:goto L641639;
case 6559300u:goto L641644;
case 6559306u:goto L64164a;
case 6559308u:goto L64164c;
case 6559310u:goto L64164e;
case 6559322u:goto L64165a;
case 6559331u:goto L641663;
case 6559342u:goto L64166e;
case 6559348u:goto L641674;
case 6559350u:goto L641676;
case 6559352u:goto L641678;
case 6559364u:goto L641684;
case 6559373u:goto L64168d;
case 6559376u:goto L641690;
default:goto out_flags;}
L641050:steps+=11;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6557779u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6557780u);r4=p;}
r5=LD(u32,4,(48u+r4),6557781u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6557785u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6557786u);r4=p;}
r6=r1;
r7=r0;
r0=LD(u32,4,(104u+r6),6557791u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L641070;
L641066:steps+=2;
r7=8132572u;
{pc=6523280u;goto out_flags;}
L641070:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641093;
L641074:steps+=3;
r0=8132700u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6557824u,6557819u);r4=p;pc=t;goto out;}
L641080:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6557824u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6557832u,6557827u);r4=p;pc=t;goto out;}
L641088:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6557835u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6557836u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6557837u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6557838u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6557842u);r4+=4;goto out;}
L641093:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6410c7;
L641097:steps+=3;
r0=8132724u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6557859u,6557854u);r4=p;pc=t;goto out;}
L6410a3:steps+=2;
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6410f8;
L6410a8:steps+=3;
r0=8132776u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6557876u,6557871u);r4=p;pc=t;goto out;}
L6410b4:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6557876u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6557884u,6557879u);r4=p;pc=t;goto out;}
L6410bc:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6557887u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6557888u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6557889u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6557890u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6557894u);r4+=4;goto out;}
L6410c7:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6557859u;goto out_flags;}goto L6410a3;}
L6410cb:steps+=3;
r0=LD(u32,4,(8u+r5),6557899u);
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6557859u;goto out_flags;}goto L6410a3;}
L6410d2:steps+=2;
{u32 x=r0,y=(2048u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6557859u;goto out_flags;}goto L6410a3;}
L6410d9:steps+=3;
r0=8132752u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6557925u,6557920u);r4=p;pc=t;goto out;}
L6410e5:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6557925u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6557933u,6557928u);r4=p;pc=t;goto out;}
L6410ed:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6557936u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6557937u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6557938u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6557939u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6557943u);r4+=4;goto out;}
L6410f8:steps+=4;
r7=4u;
r3=(16u+r4);
r0=r6;
{u32 t=6555824u,p=r4-4;ST(u32,4,p,6557960u,6557955u);r4=p;pc=t;goto out;}
L641108:steps+=2;
r1=r3;
{u32 t=6555728u,p=r4-4;ST(u32,4,p,6557967u,6557962u);r4=p;pc=t;goto out;}
L64110f:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64111c;
L641114:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6557972u;if(X->exec(X->cpu,4,70171183851596ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6557972u;}LOAD_REGS;LOAD_FLAGS;
goto L641134;
L64111c:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,6557982u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6557986u;if(X->exec(X->cpu,17,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6557986u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L64112e;
L641128:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6557992u;if(X->exec(X->cpu,18,70171183851120ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6557992u;}LOAD_REGS;LOAD_FLAGS;
L64112e:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6557998u;if(X->exec(X->cpu,20,70239903327872ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6557998u;}LOAD_REGS;LOAD_FLAGS;
L641134:steps+=4;
r3=(16u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=6558008u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558008u;}LOAD_REGS;LOAD_FLAGS;
r0=r6;
{u32 t=6555824u,p=r4-4;ST(u32,4,p,6558019u,6558014u);r4=p;pc=t;goto out;}
L641143:steps+=2;
r1=r3;
{u32 t=6555728u,p=r4-4;ST(u32,4,p,6558026u,6558021u);r4=p;pc=t;goto out;}
L64114a:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L641157;
L64114f:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558031u;if(X->exec(X->cpu,4,70171183851592ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558031u;}LOAD_REGS;LOAD_FLAGS;
goto L64116f;
L641157:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,6558041u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6558045u;if(X->exec(X->cpu,17,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558045u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L641169;
L641163:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558051u;if(X->exec(X->cpu,18,70171183851120ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558051u;}LOAD_REGS;LOAD_FLAGS;
L641169:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558057u;if(X->exec(X->cpu,20,70239903327872ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558057u;}LOAD_REGS;LOAD_FLAGS;
L64116f:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558063u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558063u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558067u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558067u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558069u;if(X->exec(X->cpu,4,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558069u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558073u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558073u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558075u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558075u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L641674;
L641186:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558086u;if(X->exec(X->cpu,4,70239903328320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558086u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558092u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558092u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558094u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558094u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L64166e;
L641199:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558105u;if(X->exec(X->cpu,4,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558105u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558109u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558109u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558111u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558111u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558113u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558113u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L64166e;
L6411ac:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558124u;if(X->exec(X->cpu,24,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558124u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558126u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558126u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L641674;
L6411b9:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558137u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558137u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558139u;if(X->exec(X->cpu,24,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558139u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558145u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558145u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641678;
L6411cc:steps+=3;
r3=(16u+r4);
r0=r6;
{u32 t=6555824u,p=r4-4;ST(u32,4,p,6558167u,6558162u);r4=p;pc=t;goto out;}
L6411d7:steps+=2;
r1=r3;
{u32 t=6555728u,p=r4-4;ST(u32,4,p,6558174u,6558169u);r4=p;pc=t;goto out;}
L6411de:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6411eb;
L6411e3:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558179u;if(X->exec(X->cpu,4,70171183851580ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558179u;}LOAD_REGS;LOAD_FLAGS;
goto L641203;
L6411eb:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,6558189u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6558193u;if(X->exec(X->cpu,17,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558193u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L6411fd;
L6411f7:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558199u;if(X->exec(X->cpu,18,70171183851120ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558199u;}LOAD_REGS;LOAD_FLAGS;
L6411fd:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558205u;if(X->exec(X->cpu,20,70239903327872ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558205u;}LOAD_REGS;LOAD_FLAGS;
L641203:steps+=4;
r3=(16u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=6558215u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558215u;}LOAD_REGS;LOAD_FLAGS;
r0=r6;
{u32 t=6555824u,p=r4-4;ST(u32,4,p,6558226u,6558221u);r4=p;pc=t;goto out;}
L641212:steps+=2;
r1=r3;
{u32 t=6555728u,p=r4-4;ST(u32,4,p,6558233u,6558228u);r4=p;pc=t;goto out;}
L641219:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L641226;
L64121e:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558238u;if(X->exec(X->cpu,4,70171183851576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558238u;}LOAD_REGS;LOAD_FLAGS;
goto L64123e;
L641226:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,6558248u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6558252u;if(X->exec(X->cpu,17,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558252u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L641238;
L641232:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558258u;if(X->exec(X->cpu,18,70171183851120ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558258u;}LOAD_REGS;LOAD_FLAGS;
L641238:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558264u;if(X->exec(X->cpu,20,70239903327872ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558264u;}LOAD_REGS;LOAD_FLAGS;
L64123e:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558270u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558270u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558274u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558274u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558276u;if(X->exec(X->cpu,4,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558276u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558280u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558280u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558282u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558282u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L64164a;
L641255:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558293u;if(X->exec(X->cpu,4,70239903328320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558293u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558299u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558299u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558301u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558301u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L641644;
L641268:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558312u;if(X->exec(X->cpu,4,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558312u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558316u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558316u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558318u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558318u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558320u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558320u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L641644;
L64127b:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558331u;if(X->exec(X->cpu,24,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558331u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558333u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558333u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L64164a;
L641288:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558344u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558344u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558346u;if(X->exec(X->cpu,24,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558346u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558352u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558352u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64164e;
L64129b:steps+=3;
r3=(16u+r4);
r0=r6;
{u32 t=6555824u,p=r4-4;ST(u32,4,p,6558374u,6558369u);r4=p;pc=t;goto out;}
L6412a6:steps+=2;
r1=r3;
{u32 t=6555728u,p=r4-4;ST(u32,4,p,6558381u,6558376u);r4=p;pc=t;goto out;}
L6412ad:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6412ba;
L6412b2:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558386u;if(X->exec(X->cpu,4,70171183851572ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558386u;}LOAD_REGS;LOAD_FLAGS;
goto L6412d2;
L6412ba:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6558396u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6558400u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558400u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L6412cc;
L6412c6:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558406u;if(X->exec(X->cpu,18,70171183851120ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558406u;}LOAD_REGS;LOAD_FLAGS;
L6412cc:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558412u;if(X->exec(X->cpu,20,70239903327872ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558412u;}LOAD_REGS;LOAD_FLAGS;
L6412d2:steps+=4;
r3=(16u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=6558422u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558422u;}LOAD_REGS;LOAD_FLAGS;
r0=r6;
{u32 t=6555824u,p=r4-4;ST(u32,4,p,6558433u,6558428u);r4=p;pc=t;goto out;}
L6412e1:steps+=2;
r1=r3;
{u32 t=6555728u,p=r4-4;ST(u32,4,p,6558440u,6558435u);r4=p;pc=t;goto out;}
L6412e8:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6412f5;
L6412ed:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558445u;if(X->exec(X->cpu,4,70171183851568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558445u;}LOAD_REGS;LOAD_FLAGS;
goto L64130d;
L6412f5:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6558455u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6558459u;if(X->exec(X->cpu,17,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558459u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L641307;
L641301:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558465u;if(X->exec(X->cpu,18,70171183851120ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558465u;}LOAD_REGS;LOAD_FLAGS;
L641307:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558471u;if(X->exec(X->cpu,20,70239903327872ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558471u;}LOAD_REGS;LOAD_FLAGS;
L64130d:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558477u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558477u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558481u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558481u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558483u;if(X->exec(X->cpu,4,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558483u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558487u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558487u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558489u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558489u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L641620;
L641324:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558500u;if(X->exec(X->cpu,4,70239903328320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558500u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558506u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558506u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558508u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558508u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L64161a;
L641337:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558519u;if(X->exec(X->cpu,4,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558519u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558523u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558523u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558525u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558525u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558527u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558527u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L64161a;
L64134a:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558538u;if(X->exec(X->cpu,24,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558538u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558540u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558540u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L641620;
L641357:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558551u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558551u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558553u;if(X->exec(X->cpu,24,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558553u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558559u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558559u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641624;
L64136a:steps+=3;
r3=(16u+r4);
r0=r6;
{u32 t=6555824u,p=r4-4;ST(u32,4,p,6558581u,6558576u);r4=p;pc=t;goto out;}
L641375:steps+=2;
r1=r3;
{u32 t=6555728u,p=r4-4;ST(u32,4,p,6558588u,6558583u);r4=p;pc=t;goto out;}
L64137c:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L641389;
L641381:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558593u;if(X->exec(X->cpu,4,70171183851564ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558593u;}LOAD_REGS;LOAD_FLAGS;
goto L6413a1;
L641389:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6558603u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6558607u;if(X->exec(X->cpu,17,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558607u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L64139b;
L641395:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558613u;if(X->exec(X->cpu,18,70171183851120ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558613u;}LOAD_REGS;LOAD_FLAGS;
L64139b:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558619u;if(X->exec(X->cpu,20,70239903327872ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558619u;}LOAD_REGS;LOAD_FLAGS;
L6413a1:steps+=4;
r3=(16u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=6558629u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558629u;}LOAD_REGS;LOAD_FLAGS;
r0=r6;
{u32 t=6555824u,p=r4-4;ST(u32,4,p,6558640u,6558635u);r4=p;pc=t;goto out;}
L6413b0:steps+=2;
r1=r3;
{u32 t=6555728u,p=r4-4;ST(u32,4,p,6558647u,6558642u);r4=p;pc=t;goto out;}
L6413b7:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6413c4;
L6413bc:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558652u;if(X->exec(X->cpu,4,70171183851560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558652u;}LOAD_REGS;LOAD_FLAGS;
goto L6413dc;
L6413c4:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6558662u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6558666u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558666u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L6413d6;
L6413d0:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558672u;if(X->exec(X->cpu,18,70171183851120ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558672u;}LOAD_REGS;LOAD_FLAGS;
L6413d6:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558678u;if(X->exec(X->cpu,20,70239903327872ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558678u;}LOAD_REGS;LOAD_FLAGS;
L6413dc:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558684u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558684u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558688u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558688u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558690u;if(X->exec(X->cpu,4,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558690u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558694u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558694u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558696u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558696u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L6415f6;
L6413f3:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558707u;if(X->exec(X->cpu,4,70239903328288ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558707u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558713u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558713u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558715u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558715u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L6415f0;
L641406:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558726u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558726u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558730u;if(X->exec(X->cpu,36,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558730u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558732u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558732u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558734u;if(X->exec(X->cpu,5,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558734u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L6415f0;
L641419:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558745u;if(X->exec(X->cpu,24,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558745u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558747u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558747u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L6415f6;
L641426:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558758u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558758u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558760u;if(X->exec(X->cpu,24,70239903327720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558760u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558766u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558766u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6415fa;
L641439:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6558777u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6558786u,6558781u);r4=p;pc=t;goto out;}
L641442:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L641690;
L64144d:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6558797u),y=(2048u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64159b;
L64145a:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558810u;if(X->exec(X->cpu,4,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558810u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558814u;if(X->exec(X->cpu,32,70239903328072ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558814u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558820u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558820u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558822u;if(X->exec(X->cpu,4,70239903328264ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558822u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558828u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558828u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558830u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558830u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558832u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558832u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L641518;
L64147b:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558843u;if(X->exec(X->cpu,4,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558843u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558847u;if(X->exec(X->cpu,32,70239903328080ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558847u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558853u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558853u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558855u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558855u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558857u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558857u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641518;
L641494:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558868u;if(X->exec(X->cpu,4,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558868u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558872u;if(X->exec(X->cpu,32,70239903328088ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558872u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558878u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558878u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558880u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558880u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558882u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558882u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641518;
L6414a9:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558889u;if(X->exec(X->cpu,4,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558889u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558893u;if(X->exec(X->cpu,32,70239903328096ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558893u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558899u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558899u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558901u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558901u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558903u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558903u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641518;
L6414be:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558910u;if(X->exec(X->cpu,4,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558910u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558914u;if(X->exec(X->cpu,32,70239903328048ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558914u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558920u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558920u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558922u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558922u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558924u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558924u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641518;
L6414d3:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558931u;if(X->exec(X->cpu,4,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558931u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558935u;if(X->exec(X->cpu,32,70239903328104ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558935u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558941u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558941u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558943u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558943u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558945u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558945u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641518;
L6414e8:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558952u;if(X->exec(X->cpu,4,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558952u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558956u;if(X->exec(X->cpu,32,70239903328112ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558956u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558962u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558962u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558964u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558964u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558966u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558966u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641518;
L6414fd:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558973u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558973u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558977u;if(X->exec(X->cpu,32,70239903328120ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558977u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558983u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558983u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558985u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558985u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6558987u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6558987u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L641690;
L641516:steps+=1;
goto L64151a;
L641518:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559000u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559000u;}LOAD_REGS;LOAD_FLAGS;
L64151a:steps+=3;
r0=8132908u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6559014u,6559009u);r4=p;pc=t;goto out;}
L641526:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559014u;if(X->exec(X->cpu,4,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559014u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6559021u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559021u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559025u;if(X->exec(X->cpu,4,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559025u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559029u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559029u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559033u;if(X->exec(X->cpu,4,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559033u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559037u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559037u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559041u;if(X->exec(X->cpu,4,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559041u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559045u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559045u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=8132964u,p=r4-4;ST(u32,4,p,x,6559048u);r4=p;}
{u32 t=7581607u,p=r4-4;ST(u32,4,p,6559058u,6559053u);r4=p;pc=t;goto out;}
L641552:steps+=3;
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6559061u);r4=p;}
{u32 t=7560280u,p=r4-4;ST(u32,4,p,6559067u,6559062u);r4=p;pc=t;goto out;}
L64155b:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559067u;if(X->exec(X->cpu,4,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559067u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559071u;if(X->exec(X->cpu,5,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559071u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6559078u;if(X->exec(X->cpu,4,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559078u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559082u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559082u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559086u;if(X->exec(X->cpu,4,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559086u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559090u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559090u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559094u;if(X->exec(X->cpu,4,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559094u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559098u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559098u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=8132992u,p=r4-4;ST(u32,4,p,x,6559101u);r4=p;}
{u32 t=7581607u,p=r4-4;ST(u32,4,p,6559111u,6559106u);r4=p;pc=t;goto out;}
L641587:steps+=3;
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6559114u);r4=p;}
{u32 t=7560280u,p=r4-4;ST(u32,4,p,6559120u,6559115u);r4=p;pc=t;goto out;}
L641590:steps+=7;
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6559123u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6559124u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6559125u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6559126u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6559130u);r4+=4;goto out;}
L64159b:steps+=20;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559131u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559131u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6559138u;if(X->exec(X->cpu,5,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559138u;}LOAD_REGS;LOAD_FLAGS;
r0=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559144u;if(X->exec(X->cpu,4,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559144u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559148u;if(X->exec(X->cpu,5,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559148u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559152u;if(X->exec(X->cpu,4,67147518705756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559152u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559156u;if(X->exec(X->cpu,5,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559156u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559160u;if(X->exec(X->cpu,4,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559160u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559164u;if(X->exec(X->cpu,5,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559164u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559168u;if(X->exec(X->cpu,4,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559168u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559172u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559172u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559176u;if(X->exec(X->cpu,4,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559176u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559180u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559180u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559184u;if(X->exec(X->cpu,4,67147518705772ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559184u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559188u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559188u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559192u;if(X->exec(X->cpu,4,67147518705776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559192u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559196u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559196u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6559199u);r4=p;}
{u32 t=6506560u,p=r4-4;ST(u32,4,p,6559205u,6559200u);r4=p;pc=t;goto out;}
L6415e5:steps+=7;
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6559208u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6559209u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6559210u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6559211u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6559215u);r4+=4;goto out;}
L6415f0:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559216u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559216u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559218u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559218u;}LOAD_REGS;LOAD_FLAGS;
goto L6415f8;
L6415f6:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559222u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559222u;}LOAD_REGS;LOAD_FLAGS;
L6415f8:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559224u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559224u;}LOAD_REGS;LOAD_FLAGS;
L6415fa:steps+=3;
r0=8132884u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6559238u,6559233u);r4=p;pc=t;goto out;}
L641606:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6559238u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6559247u,6559242u);r4=p;pc=t;goto out;}
L64160f:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6559250u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6559251u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6559252u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6559253u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6559257u);r4+=4;goto out;}
L64161a:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559258u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559258u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559260u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559260u;}LOAD_REGS;LOAD_FLAGS;
goto L641622;
L641620:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559264u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559264u;}LOAD_REGS;LOAD_FLAGS;
L641622:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559266u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559266u;}LOAD_REGS;LOAD_FLAGS;
L641624:steps+=3;
r0=8132856u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6559280u,6559275u);r4=p;pc=t;goto out;}
L641630:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6559280u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6559289u,6559284u);r4=p;pc=t;goto out;}
L641639:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6559292u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6559293u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6559294u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6559295u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6559299u);r4+=4;goto out;}
L641644:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559300u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559300u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559302u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559302u;}LOAD_REGS;LOAD_FLAGS;
goto L64164c;
L64164a:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559306u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559306u;}LOAD_REGS;LOAD_FLAGS;
L64164c:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559308u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559308u;}LOAD_REGS;LOAD_FLAGS;
L64164e:steps+=3;
r0=8132832u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6559322u,6559317u);r4=p;pc=t;goto out;}
L64165a:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6559322u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6559331u,6559326u);r4=p;pc=t;goto out;}
L641663:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6559334u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6559335u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6559336u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6559337u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6559341u);r4+=4;goto out;}
L64166e:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559342u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559342u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559344u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559344u;}LOAD_REGS;LOAD_FLAGS;
goto L641676;
L641674:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559348u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559348u;}LOAD_REGS;LOAD_FLAGS;
L641676:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559350u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559350u;}LOAD_REGS;LOAD_FLAGS;
L641678:steps+=3;
r0=8132804u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6559364u,6559359u);r4=p;pc=t;goto out;}
L641684:steps+=3;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6559364u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6559373u,6559368u);r4=p;pc=t;goto out;}
L64168d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L641690:steps+=6;
{u32 x=LD(u32,4,r4,6559376u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6559377u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6559378u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6559379u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6559383u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6416a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6559392u:goto L6416a0;
case 6559414u:goto L6416b6;
case 6559424u:goto L6416c0;
case 6559428u:goto L6416c4;
case 6559433u:goto L6416c9;
case 6559440u:goto L6416d0;
case 6559448u:goto L6416d8;
case 6559451u:goto L6416db;
case 6559459u:goto L6416e3;
case 6559463u:goto L6416e7;
case 6559475u:goto L6416f3;
case 6559480u:goto L6416f8;
case 6559487u:goto L6416ff;
case 6559491u:goto L641703;
case 6559500u:goto L64170c;
case 6559507u:goto L641713;
case 6559523u:goto L641723;
case 6559532u:goto L64172c;
case 6559539u:goto L641733;
case 6559549u:goto L64173d;
case 6559561u:goto L641749;
case 6559569u:goto L641751;
case 6559575u:goto L641757;
case 6559614u:goto L64177e;
case 6559626u:goto L64178a;
case 6559648u:goto L6417a0;
case 6559657u:goto L6417a9;
case 6559660u:goto L6417ac;
case 6559670u:goto L6417b6;
case 6559705u:goto L6417d9;
case 6559732u:goto L6417f4;
case 6559755u:goto L64180b;
case 6559778u:goto L641822;
case 6559801u:goto L641839;
case 6559824u:goto L641850;
case 6559847u:goto L641867;
case 6559870u:goto L64187e;
case 6559872u:goto L641880;
case 6559874u:goto L641882;
case 6559886u:goto L64188e;
default:goto out_flags;}
L6416a0:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6559395u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6559396u);r4=p;}
r5=LD(u32,4,(20u+r4),6559397u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6559401u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6559402u);r4=p;}
r6=r1;
r7=r0;
r0=LD(u32,4,(104u+r6),6559407u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6416c0;
L6416b6:steps+=2;
r7=8133020u;
{pc=6523280u;goto out_flags;}
L6416c0:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6416e3;
L6416c4:steps+=1;
r0=8133048u;
L6416c9:steps+=2;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6559440u,6559435u);r4=p;pc=t;goto out;}
L6416d0:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6559440u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6559448u,6559443u);r4=p;pc=t;goto out;}
L6416d8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6416db:steps+=6;
{u32 x=LD(u32,4,r4,6559451u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6559452u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6559453u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6559454u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6559458u);r4+=4;goto out;}
L6416e3:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6416ff;
L6416e7:steps+=3;
r0=8133072u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6559475u,6559470u);r4=p;pc=t;goto out;}
L6416f3:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641713;
L6416f8:steps+=2;
r0=8133120u;
{if(steps>=X->end){pc=6559433u;goto out_flags;}goto L6416c9;}
L6416ff:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6559475u;goto out_flags;}goto L6416f3;}
L641703:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6559491u),y=(2048u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6559475u;goto out_flags;}goto L6416f3;}
L64170c:steps+=2;
r0=8133096u;
{if(steps>=X->end){pc=6559433u;goto out_flags;}goto L6416c9;}
L641713:steps+=4;
r7=1u;
r3=(23u+r4);
r0=r6;
{u32 t=6555824u,p=r4-4;ST(u32,4,p,6559523u,6559518u);r4=p;pc=t;goto out;}
L641723:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6559523u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6559532u,6559527u);r4=p;pc=t;goto out;}
L64172c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6559451u;goto out_flags;}goto L6416db;}
L641733:steps+=3;
r7=LD(u8,1,(23u+r4),6559539u);
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L641751;
L64173d:steps+=3;
r0=8133148u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6559561u,6559556u);r4=p;pc=t;goto out;}
L641749:steps+=6;
{u32 x=LD(u32,4,r4,6559561u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6559562u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6559563u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6559564u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6559568u);r4+=4;goto out;}
L641751:steps+=2;
{u32 x=LD(u8,1,(8u+r5),6559569u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6417ac;
L641757:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559575u;if(X->exec(X->cpu,4,67697274519900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559575u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559581u;if(X->exec(X->cpu,27,70239903327872ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559581u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559587u;if(X->exec(X->cpu,18,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559587u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559593u;if(X->exec(X->cpu,32,70239903328280ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559593u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559599u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559599u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559601u;if(X->exec(X->cpu,24,70239903328272ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559601u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559607u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559607u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6417ac;
L64177e:steps+=3;
r0=8132500u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6559626u,6559621u);r4=p;pc=t;goto out;}
L64178a:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559626u;if(X->exec(X->cpu,4,67697274519900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559626u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6559635u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559635u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=8133168u,p=r4-4;ST(u32,4,p,x,6559638u);r4=p;}
{u32 t=7581607u,p=r4-4;ST(u32,4,p,6559648u,6559643u);r4=p;pc=t;goto out;}
L6417a0:steps+=3;
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6559651u);r4=p;}
{u32 t=7560280u,p=r4-4;ST(u32,4,p,6559657u,6559652u);r4=p;pc=t;goto out;}
L6417a9:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6417ac:steps+=2;
{u32 x=LD(u8,1,(8u+r5),6559660u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64188e;
L6417b6:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559670u;if(X->exec(X->cpu,4,67422396612736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559670u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559676u;if(X->exec(X->cpu,32,70239903328072ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559676u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559682u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559682u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559684u;if(X->exec(X->cpu,4,70239903328264ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559684u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559690u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559690u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559692u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559692u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559694u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559694u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L641880;
L6417d9:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559705u;if(X->exec(X->cpu,4,67422396612740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559705u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559711u;if(X->exec(X->cpu,32,70239903328080ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559711u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559717u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559717u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559719u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559719u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559721u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559721u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641880;
L6417f4:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559732u;if(X->exec(X->cpu,4,67422396612744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559732u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559738u;if(X->exec(X->cpu,32,70239903328088ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559738u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559744u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559744u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559746u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559746u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559748u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559748u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641880;
L64180b:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559755u;if(X->exec(X->cpu,4,67422396612748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559755u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559761u;if(X->exec(X->cpu,32,70239903328096ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559761u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559767u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559767u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559769u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559769u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559771u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559771u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641880;
L641822:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559778u;if(X->exec(X->cpu,4,67422396612752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559778u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559784u;if(X->exec(X->cpu,32,70239903328048ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559784u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559790u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559790u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559792u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559792u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559794u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559794u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641880;
L641839:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559801u;if(X->exec(X->cpu,4,67422396612756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559801u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559807u;if(X->exec(X->cpu,32,70239903328104ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559807u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559813u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559813u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559815u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559815u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559817u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559817u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641880;
L641850:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559824u;if(X->exec(X->cpu,4,67422396612760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559824u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559830u;if(X->exec(X->cpu,32,70239903328112ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559830u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559836u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559836u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559838u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559838u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559840u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559840u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641880;
L641867:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559847u;if(X->exec(X->cpu,4,67422396612764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559847u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559853u;if(X->exec(X->cpu,32,70239903328120ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559853u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559859u;if(X->exec(X->cpu,23,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559859u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559861u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559861u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559863u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559863u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64188e;
L64187e:steps+=1;
goto L641882;
L641880:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6559872u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6559872u;}LOAD_REGS;LOAD_FLAGS;
L641882:steps+=3;
r0=8132908u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6559886u,6559881u);r4=p;pc=t;goto out;}
L64188e:steps+=9;
r1=r7;
{u32 x=LD(u32,4,r4,6559888u);r4+=4;r7=x;}
r2=r6;
{u32 x=LD(u32,4,r4,6559891u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6559894u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6559895u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=6507328u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6418a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6559904u:goto L6418a0;
case 6559936u:goto L6418c0;
case 6559946u:goto L6418ca;
case 6559950u:goto L6418ce;
case 6559955u:goto L6418d3;
case 6559960u:goto L6418d8;
case 6559968u:goto L6418e0;
case 6559985u:goto L6418f1;
case 6559989u:goto L6418f5;
case 6559993u:goto L6418f9;
case 6559999u:goto L6418ff;
case 6560006u:goto L641906;
case 6560018u:goto L641912;
case 6560022u:goto L641916;
case 6560032u:goto L641920;
case 6560036u:goto L641924;
case 6560048u:goto L641930;
case 6560054u:goto L641936;
case 6560065u:goto L641941;
case 6560075u:goto L64194b;
case 6560084u:goto L641954;
case 6560106u:goto L64196a;
case 6560115u:goto L641973;
case 6560120u:goto L641978;
case 6560125u:goto L64197d;
case 6560136u:goto L641988;
case 6560152u:goto L641998;
case 6560168u:goto L6419a8;
case 6560184u:goto L6419b8;
case 6560193u:goto L6419c1;
case 6560197u:goto L6419c5;
case 6560206u:goto L6419ce;
case 6560217u:goto L6419d9;
case 6560233u:goto L6419e9;
case 6560240u:goto L6419f0;
case 6560249u:goto L6419f9;
case 6560256u:goto L641a00;
case 6560284u:goto L641a1c;
case 6560302u:goto L641a2e;
case 6560306u:goto L641a32;
case 6560311u:goto L641a37;
case 6560316u:goto L641a3c;
case 6560317u:goto L641a3d;
case 6560324u:goto L641a44;
case 6560327u:goto L641a47;
case 6560342u:goto L641a56;
default:goto out_flags;}
L6418a0:steps+=13;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6559907u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r4),r0,6559914u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6559918u);r4=p;}
r5=LD(u32,4,(20u+r4),6559919u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6559923u);r4=p;}
r6=r2;
r0=LD(u32,4,(104u+r6),6559926u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6559931u);r4=p;}
r7=r1;
if(!zf)goto L6418ca;
L6418c0:steps+=2;
r7=8133180u;
{pc=6523280u;goto out_flags;}
L6418ca:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6418f5;
L6418ce:steps+=1;
r0=8133208u;
L6418d3:steps+=1;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6559960u,6559955u);r4=p;pc=t;goto out;}
L6418d8:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6559960u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6559968u,6559963u);r4=p;pc=t;goto out;}
L6418e0:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6559971u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6559972u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6559973u);r4+=4;r5=x;}
r1=LD(u32,4,(8u+r4),6559974u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6559985u,6559980u);r4=p;pc=t;goto out;}
L6418f1:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6559988u);r4+=4;goto out;}
L6418f5:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641906;
L6418f9:steps+=2;
{u32 x=LD(u8,1,(8u+r5),6559993u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641906;
L6418ff:steps+=2;
r0=8133232u;
{if(steps>=X->end){pc=6559955u;goto out_flags;}goto L6418d3;}
L641906:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(294u+r6),6560006u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6560015u);r4=p;}
if(!zf)goto L641973;
L641912:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L641936;
L641916:steps+=2;
r0=8133256u;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6560032u,6560027u);r4=p;pc=t;goto out;}
L641920:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64194b;
L641924:steps+=3;
r0=8133312u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6560048u,6560043u);r4=p;pc=t;goto out;}
L641930:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6560048u);r4=p;}
goto L641a3d;
L641936:steps+=3;
r0=LD(u16,2,(280u+r6),6560054u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=6560032u;goto out_flags;}goto L641920;}
L641941:steps+=2;
r0=8133284u;
goto L641a37;
L64194b:steps+=3;
r0=r7;
r1=r6;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6560084u,6560079u);r4=p;pc=t;goto out;}
L641954:steps+=5;
{u32 x=LD(u32,4,(108u+r6),6560084u),y=(8192u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r6),z,6560084u);}
ST(u32,4,(392u+r6),r0,6560091u);
r3=r0;
r0=r6;
{u32 t=6555824u,p=r4-4;ST(u32,4,p,6560106u,6560101u);r4=p;pc=t;goto out;}
L64196a:steps+=2;
ST(u16,2,(282u+r6),((r7>>0)&65535u),6560106u);
goto L6419f0;
L641973:steps+=2;
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6419c1;
L641978:steps+=2;
{u32 x=r7,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6560065u;goto out_flags;}goto L641941;}
L64197d:steps+=3;
r3=(16u+r4);
r0=r6;
{u32 t=6555824u,p=r4-4;ST(u32,4,p,6560136u,6560131u);r4=p;pc=t;goto out;}
L641988:steps+=3;
r1=r3;
ST(u16,2,(282u+r6),1u,6560138u);
{u32 t=6555792u,p=r4-4;ST(u32,4,p,6560152u,6560147u);r4=p;pc=t;goto out;}
L641998:steps+=3;
r1=(18u+r4);
ST(u16,2,(398u+r6),((r0>>0)&65535u),6560156u);
{u32 t=6555792u,p=r4-4;ST(u32,4,p,6560168u,6560163u);r4=p;pc=t;goto out;}
L6419a8:steps+=3;
r1=(20u+r4);
ST(u16,2,(400u+r6),((r0>>0)&65535u),6560172u);
{u32 t=6555792u,p=r4-4;ST(u32,4,p,6560184u,6560179u);r4=p;pc=t;goto out;}
L6419b8:steps+=2;
ST(u16,2,(402u+r6),((r0>>0)&65535u),6560184u);
goto L6419f0;
L6419c1:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L641a32;
L6419c5:steps+=2;
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6560065u;goto out_flags;}goto L641941;}
L6419ce:steps+=3;
r3=(16u+r4);
r0=r6;
{u32 t=6555824u,p=r4-4;ST(u32,4,p,6560217u,6560212u);r4=p;pc=t;goto out;}
L6419d9:steps+=3;
r1=r3;
ST(u16,2,(282u+r6),1u,6560219u);
{u32 t=6555792u,p=r4-4;ST(u32,4,p,6560233u,6560228u);r4=p;pc=t;goto out;}
L6419e9:steps+=1;
ST(u16,2,(404u+r6),((r0>>0)&65535u),6560233u);
L6419f0:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6560240u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6560249u,6560244u);r4=p;pc=t;goto out;}
L6419f9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L641a47;
L641a00:steps+=7;
r0=LD(u32,4,(392u+r6),6560256u);
r2=LD(u16,2,(282u+r6),6560262u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6560269u);r4=p;}
r1=(396u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6560276u);r4=p;}
r0=r5;
{u32 t=6507728u,p=r4-4;ST(u32,4,p,6560284u,6560279u);r4=p;pc=t;goto out;}
L641a1c:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6560287u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6560288u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6560289u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6560290u);r4+=4;r5=x;}
r1=LD(u32,4,(8u+r4),6560291u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6560302u,6560297u);r4=p;pc=t;goto out;}
L641a2e:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6560305u);r4+=4;goto out;}
L641a32:steps+=1;
r0=8133336u;
L641a37:steps+=1;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6560316u,6560311u);r4=p;pc=t;goto out;}
L641a3c:steps+=1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6560316u);r4=p;}
L641a3d:steps+=2;
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6560324u,6560319u);r4=p;pc=t;goto out;}
L641a44:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L641a47:steps+=7;
r1=LD(u32,4,(24u+r4),6560327u);
{u32 x=LD(u32,4,r4,6560331u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6560332u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6560333u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6560334u);r4+=4;r5=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6560342u,6560337u);r4=p;pc=t;goto out;}
L641a56:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6560345u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f641a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6560352u:goto L641a60;
case 6560382u:goto L641a7e;
case 6560392u:goto L641a88;
case 6560396u:goto L641a8c;
case 6560408u:goto L641a98;
case 6560420u:goto L641aa4;
case 6560437u:goto L641ab5;
case 6560441u:goto L641ab9;
case 6560452u:goto L641ac4;
case 6560456u:goto L641ac8;
case 6560468u:goto L641ad4;
case 6560480u:goto L641ae0;
case 6560497u:goto L641af1;
case 6560501u:goto L641af5;
case 6560505u:goto L641af9;
case 6560511u:goto L641aff;
case 6560523u:goto L641b0b;
case 6560535u:goto L641b17;
case 6560552u:goto L641b28;
case 6560556u:goto L641b2c;
case 6560561u:goto L641b31;
case 6560568u:goto L641b38;
case 6560579u:goto L641b43;
case 6560588u:goto L641b4c;
case 6560600u:goto L641b58;
case 6560608u:goto L641b60;
case 6560613u:goto L641b65;
case 6560624u:goto L641b70;
case 6560633u:goto L641b79;
case 6560644u:goto L641b84;
case 6560654u:goto L641b8e;
case 6560677u:goto L641ba5;
case 6560686u:goto L641bae;
case 6560698u:goto L641bba;
case 6560710u:goto L641bc6;
case 6560715u:goto L641bcb;
case 6560760u:goto L641bf8;
case 6560768u:goto L641c00;
case 6560773u:goto L641c05;
case 6560796u:goto L641c1c;
case 6560801u:goto L641c21;
case 6560817u:goto L641c31;
case 6560833u:goto L641c41;
case 6560840u:goto L641c48;
case 6560854u:goto L641c56;
case 6560857u:goto L641c59;
case 6560872u:goto L641c68;
default:goto out_flags;}
L641a60:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6560355u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r4),r0,6560362u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6560366u);r4=p;}
r5=LD(u32,4,(20u+r4),6560367u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6560371u);r4=p;}
r6=r1;
r0=LD(u32,4,(104u+r6),6560374u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6560379u);r4=p;}
if(!zf)goto L641a88;
L641a7e:steps+=2;
r7=8133380u;
{pc=6523280u;goto out_flags;}
L641a88:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641ab9;
L641a8c:steps+=3;
r0=8133408u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6560408u,6560403u);r4=p;pc=t;goto out;}
L641a98:steps+=4;
r0=LD(u32,4,(32u+r4),6560408u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6560412u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6560420u,6560415u);r4=p;pc=t;goto out;}
L641aa4:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6560423u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6560424u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6560425u);r4+=4;r5=x;}
r1=LD(u32,4,(8u+r4),6560426u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6560437u,6560432u);r4=p;pc=t;goto out;}
L641ab5:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6560440u);r4+=4;goto out;}
L641ab9:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(294u+r6),6560441u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L641af5;
L641ac4:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L641af5;
L641ac8:steps+=3;
r0=8133432u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6560468u,6560463u);r4=p;pc=t;goto out;}
L641ad4:steps+=4;
r1=LD(u32,4,(32u+r4),6560468u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6560472u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6560480u,6560475u);r4=p;pc=t;goto out;}
L641ae0:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6560483u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6560484u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6560485u);r4+=4;r5=x;}
r1=LD(u32,4,(8u+r4),6560486u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6560497u,6560492u);r4=p;pc=t;goto out;}
L641af1:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6560500u);r4+=4;goto out;}
L641af5:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641b2c;
L641af9:steps+=2;
{u32 x=LD(u8,1,(8u+r5),6560505u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641b2c;
L641aff:steps+=3;
r0=8133460u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6560523u,6560518u);r4=p;pc=t;goto out;}
L641b0b:steps+=4;
r2=LD(u32,4,(32u+r4),6560523u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6560527u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6560535u,6560530u);r4=p;pc=t;goto out;}
L641b17:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6560538u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6560539u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6560540u);r4+=4;r5=x;}
r1=LD(u32,4,(8u+r4),6560541u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6560552u,6560547u);r4=p;pc=t;goto out;}
L641b28:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6560555u);r4+=4;goto out;}
L641b2c:steps+=2;
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L641b38;
L641b31:steps+=2;
r7=1u;
goto L641b43;
L641b38:steps+=4;
r7=((r1>>0)&255u);
{u32 x=r7,y=(2u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L641b43:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6560579u);r4=p;}
r3=LD(u32,4,(36u+r4),6560580u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641b65;
L641b4c:steps+=3;
r0=8133484u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6560600u,6560595u);r4=p;pc=t;goto out;}
L641b58:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6560600u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6560608u,6560603u);r4=p;pc=t;goto out;}
L641b60:steps+=1;
goto L641c56;
L641b65:steps+=3;
r3=(16u+r4);
r0=r6;
{u32 t=6555824u,p=r4-4;ST(u32,4,p,6560624u,6560619u);r4=p;pc=t;goto out;}
L641b70:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6560624u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6560633u,6560628u);r4=p;pc=t;goto out;}
L641b79:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L641c59;
L641b84:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(294u+r6),6560644u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L641bf8;
L641b8e:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(16u+r4),6560654u)))<<0)&255u);
ST(u8,1,(312u+r6),((r1>>0)&255u),6560658u);
r0=LD(u16,2,(20u+r5),6560664u);
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641c48;
L641ba5:steps+=3;
r2=(r2&4294901760u)|((((u32)(((r1>>0)&255u)))<<0)&65535u);
{u32 x=((r2>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L641bcb;
L641bae:steps+=3;
r0=8133512u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6560698u,6560693u);r4=p;pc=t;goto out;}
L641bba:steps+=4;
r0=LD(u32,4,(36u+r4),6560698u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6560702u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6560710u,6560705u);r4=p;pc=t;goto out;}
L641bc6:steps+=1;
goto L641c56;
L641bcb:steps+=10;
r2=LD(u32,4,(276u+r6),6560715u);
r0=((r1>>0)&255u);
r1=(0u+r0+(r0<<1));
r0=(0u+r1+(r2<<0));
r1=(r1&4294901760u)|((((u32)(LD(u8,1,(0u+r0),6560730u)))<<0)&65535u);
ST(u16,2,(314u+r6),((r1>>0)&65535u),6560734u);
r2=(r2&4294901760u)|((((u32)(LD(u8,1,(1u+r0),6560741u)))<<0)&65535u);
ST(u16,2,(316u+r6),((r2>>0)&65535u),6560746u);
r0=(r0&4294901760u)|((((u32)(LD(u8,1,(2u+r0),6560753u)))<<0)&65535u);
goto L641c41;
L641bf8:steps+=3;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(16u+r4);
if(!zf)goto L641c1c;
L641c00:steps+=1;
{u32 t=6555792u,p=r4-4;ST(u32,4,p,6560773u,6560768u);r4=p;pc=t;goto out;}
L641c05:steps+=4;
ST(u16,2,(320u+r6),((r0>>0)&65535u),6560773u);
ST(u16,2,(316u+r6),((r0>>0)&65535u),6560780u);
ST(u16,2,(314u+r6),((r0>>0)&65535u),6560787u);
goto L641c41;
L641c1c:steps+=1;
{u32 t=6555792u,p=r4-4;ST(u32,4,p,6560801u,6560796u);r4=p;pc=t;goto out;}
L641c21:steps+=3;
r1=(18u+r4);
ST(u16,2,(314u+r6),((r0>>0)&65535u),6560805u);
{u32 t=6555792u,p=r4-4;ST(u32,4,p,6560817u,6560812u);r4=p;pc=t;goto out;}
L641c31:steps+=3;
r1=(20u+r4);
ST(u16,2,(316u+r6),((r0>>0)&65535u),6560821u);
{u32 t=6555792u,p=r4-4;ST(u32,4,p,6560833u,6560828u);r4=p;pc=t;goto out;}
L641c41:steps+=1;
ST(u16,2,(318u+r6),((r0>>0)&65535u),6560833u);
L641c48:steps+=4;
r1=(312u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6560846u);r4=p;}
r0=r5;
{u32 t=6506512u,p=r4-4;ST(u32,4,p,6560854u,6560849u);r4=p;pc=t;goto out;}
L641c56:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L641c59:steps+=7;
r1=LD(u32,4,(24u+r4),6560857u);
{u32 x=LD(u32,4,r4,6560861u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6560862u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6560863u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6560864u);r4+=4;r5=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6560872u,6560867u);r4=p;pc=t;goto out;}
L641c68:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6560875u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f641c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6560880u:goto L641c70;
case 6560896u:goto L641c80;
case 6560906u:goto L641c8a;
case 6560910u:goto L641c8e;
case 6560915u:goto L641c93;
case 6560922u:goto L641c9a;
case 6560930u:goto L641ca2;
case 6560939u:goto L641cab;
case 6560943u:goto L641caf;
case 6560950u:goto L641cb6;
case 6560959u:goto L641cbf;
case 6560965u:goto L641cc5;
case 6560977u:goto L641cd1;
case 6560985u:goto L641cd9;
case 6560995u:goto L641ce3;
case 6561008u:goto L641cf0;
case 6561020u:goto L641cfc;
case 6561028u:goto L641d04;
case 6561038u:goto L641d0e;
case 6561060u:goto L641d24;
case 6561079u:goto L641d37;
case 6561088u:goto L641d40;
case 6561104u:goto L641d50;
case 6561111u:goto L641d57;
case 6561130u:goto L641d6a;
case 6561134u:goto L641d6e;
case 6561143u:goto L641d77;
case 6561151u:goto L641d7f;
case 6561165u:goto L641d8d;
case 6561168u:goto L641d90;
default:goto out_flags;}
L641c70:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6560883u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6560884u);r4=p;}
r6=r1;
r7=r0;
r0=LD(u32,4,(104u+r6),6560889u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L641c8a;
L641c80:steps+=2;
r7=8133548u;
{pc=6523280u;goto out_flags;}
L641c8a:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641cab;
L641c8e:steps+=1;
r0=8133576u;
L641c93:steps+=2;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6560922u,6560917u);r4=p;pc=t;goto out;}
L641c9a:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6560922u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6560930u,6560925u);r4=p;pc=t;goto out;}
L641ca2:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6560933u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6560934u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6560938u);r4+=4;goto out;}
L641cab:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L641cb6;
L641caf:steps+=2;
r0=8133600u;
{if(steps>=X->end){pc=6560915u;goto out_flags;}goto L641c93;}
L641cb6:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6560950u);r4=p;}
r3=LD(u32,4,(24u+r4),6560951u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641ce3;
L641cbf:steps+=2;
{u32 x=LD(u8,1,(8u+r3),6560959u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641ce3;
L641cc5:steps+=3;
r0=8133628u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6560977u,6560972u);r4=p;pc=t;goto out;}
L641cd1:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6560977u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6560985u,6560980u);r4=p;pc=t;goto out;}
L641cd9:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6560988u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6560989u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6560990u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6560994u);r4+=4;goto out;}
L641ce3:steps+=4;
r0=LD(u16,2,(280u+r6),6560995u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641d0e;
L641cf0:steps+=3;
r0=8133652u;
r2=r6;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6561020u,6561015u);r4=p;pc=t;goto out;}
L641cfc:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6561020u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6561028u,6561023u);r4=p;pc=t;goto out;}
L641d04:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6561031u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6561032u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6561033u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6561037u);r4+=4;goto out;}
L641d0e:steps+=9;
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6561047u);r4=p;}
r0=(0u+r7+(r7<<0));
ST(u32,4,(20u+r4),r7,6561051u);
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6561060u,6561055u);r4=p;pc=t;goto out;}
L641d24:steps+=5;
{u32 x=LD(u32,4,(108u+r6),6561060u),y=(16384u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r6),z,6561060u);}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(500u+r6),r0,6561071u);
if(((sf^of)|zf))goto L641d6e;
L641d37:steps+=1;
goto L641d40;
L641d40:steps+=4;
r7=2u;
r3=(16u+r4);
r0=r6;
{u32 t=6555824u,p=r4-4;ST(u32,4,p,6561104u,6561099u);r4=p;pc=t;goto out;}
L641d50:steps+=2;
r1=r3;
{u32 t=6555792u,p=r4-4;ST(u32,4,p,6561111u,6561106u);r4=p;pc=t;goto out;}
L641d57:steps+=5;
r1=LD(u32,4,(500u+r6),6561111u);
ST(u16,2,(0u+r1+(r5<<1)),((r0>>0)&65535u),6561117u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(20u+r4),6561124u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6561088u;goto out_flags;}goto L641d40;}
L641d6a:steps+=1;
r3=LD(u32,4,(28u+r4),6561130u);
L641d6e:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6561134u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6561143u,6561138u);r4=p;pc=t;goto out;}
L641d77:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6561148u);r4+=4;r5=x;}
if(!zf)goto L641d90;
L641d7f:steps+=4;
r1=LD(u32,4,(500u+r6),6561151u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6561157u);r4=p;}
r0=r3;
{u32 t=6506688u,p=r4-4;ST(u32,4,p,6561165u,6561160u);r4=p;pc=t;goto out;}
L641d8d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L641d90:steps+=5;
{u32 x=LD(u32,4,r4,6561168u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6561169u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6561170u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6561174u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f641da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6561184u:goto L641da0;
case 6561216u:goto L641dc0;
case 6561226u:goto L641dca;
case 6561230u:goto L641dce;
case 6561235u:goto L641dd3;
case 6561240u:goto L641dd8;
case 6561248u:goto L641de0;
case 6561265u:goto L641df1;
case 6561269u:goto L641df5;
case 6561273u:goto L641df9;
case 6561279u:goto L641dff;
case 6561286u:goto L641e06;
case 6561291u:goto L641e0b;
case 6561298u:goto L641e12;
case 6561315u:goto L641e23;
case 6561324u:goto L641e2c;
case 6561332u:goto L641e34;
case 6561347u:goto L641e43;
case 6561358u:goto L641e4e;
case 6561370u:goto L641e5a;
case 6561373u:goto L641e5d;
case 6561387u:goto L641e6b;
default:goto out_flags;}
L641da0:steps+=13;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6561187u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,6561194u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6561198u);r4=p;}
r5=LD(u32,4,(24u+r4),6561199u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6561203u);r4=p;}
r6=r2;
r0=LD(u32,4,(104u+r6),6561206u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6561211u);r4=p;}
r7=r1;
if(!zf)goto L641dca;
L641dc0:steps+=2;
r7=8133680u;
{pc=6523280u;goto out_flags;}
L641dca:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641df5;
L641dce:steps+=1;
r0=8133708u;
L641dd3:steps+=1;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6561240u,6561235u);r4=p;pc=t;goto out;}
L641dd8:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6561240u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6561248u,6561243u);r4=p;pc=t;goto out;}
L641de0:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6561251u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6561252u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6561253u);r4+=4;r5=x;}
r1=LD(u32,4,(12u+r4),6561254u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6561265u,6561260u);r4=p;pc=t;goto out;}
L641df1:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6561268u);r4+=4;goto out;}
L641df5:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641e06;
L641df9:steps+=2;
{u32 x=LD(u8,1,(8u+r5),6561273u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641e06;
L641dff:steps+=2;
r0=8133732u;
{if(steps>=X->end){pc=6561235u;goto out_flags;}goto L641dd3;}
L641e06:steps+=2;
{u32 x=r7,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641e12;
L641e0b:steps+=2;
r0=8133756u;
{if(steps>=X->end){pc=6561235u;goto out_flags;}goto L641dd3;}
L641e12:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6561298u);r4=p;}
r7=9u;
r3=(16u+r4);
r0=r6;
{u32 t=6555824u,p=r4-4;ST(u32,4,p,6561315u,6561310u);r4=p;pc=t;goto out;}
L641e23:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6561315u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6561324u,6561319u);r4=p;pc=t;goto out;}
L641e2c:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6561329u);r4+=4;r3=x;}
if(!zf)goto L641e5d;
L641e34:steps+=4;
r0=LD(u8,1,(20u+r4),6561332u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6561337u);r4=p;}
r1=(20u+r4);
{u32 t=6555728u,p=r4-4;ST(u32,4,p,6561347u,6561342u);r4=p;pc=t;goto out;}
L641e43:steps+=3;
r1=(16u+r4);
r7=r0;
{u32 t=6555728u,p=r4-4;ST(u32,4,p,6561358u,6561353u);r4=p;pc=t;goto out;}
L641e4e:steps+=5;
r1=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6561360u);r4=p;}
r2=r7;
r0=r5;
{u32 t=6507200u,p=r4-4;ST(u32,4,p,6561370u,6561365u);r4=p;pc=t;goto out;}
L641e5a:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L641e5d:steps+=6;
r1=LD(u32,4,(24u+r4),6561373u);
{u32 x=LD(u32,4,r4,6561377u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6561378u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6561379u);r4+=4;r5=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6561387u,6561382u);r4=p;pc=t;goto out;}
L641e6b:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6561390u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f641e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6561392u:goto L641e70;
case 6561424u:goto L641e90;
case 6561434u:goto L641e9a;
case 6561438u:goto L641e9e;
case 6561443u:goto L641ea3;
case 6561448u:goto L641ea8;
case 6561456u:goto L641eb0;
case 6561473u:goto L641ec1;
case 6561477u:goto L641ec5;
case 6561481u:goto L641ec9;
case 6561490u:goto L641ed2;
case 6561497u:goto L641ed9;
case 6561502u:goto L641ede;
case 6561509u:goto L641ee5;
case 6561526u:goto L641ef6;
case 6561535u:goto L641eff;
case 6561543u:goto L641f07;
case 6561558u:goto L641f16;
case 6561569u:goto L641f21;
case 6561581u:goto L641f2d;
case 6561584u:goto L641f30;
case 6561598u:goto L641f3e;
default:goto out_flags;}
L641e70:steps+=13;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6561395u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,6561402u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6561406u);r4=p;}
r5=LD(u32,4,(24u+r4),6561407u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6561411u);r4=p;}
r6=r2;
r0=LD(u32,4,(104u+r6),6561414u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6561419u);r4=p;}
r7=r1;
if(!zf)goto L641e9a;
L641e90:steps+=2;
r7=8133784u;
{pc=6523280u;goto out_flags;}
L641e9a:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641ec5;
L641e9e:steps+=1;
r0=8133812u;
L641ea3:steps+=1;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6561448u,6561443u);r4=p;pc=t;goto out;}
L641ea8:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6561448u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6561456u,6561451u);r4=p;pc=t;goto out;}
L641eb0:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6561459u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6561460u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6561461u);r4+=4;r5=x;}
r1=LD(u32,4,(12u+r4),6561462u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6561473u,6561468u);r4=p;pc=t;goto out;}
L641ec1:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6561476u);r4+=4;goto out;}
L641ec5:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641ed9;
L641ec9:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6561481u),y=(256u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641ed9;
L641ed2:steps+=2;
r0=8133836u;
{if(steps>=X->end){pc=6561443u;goto out_flags;}goto L641ea3;}
L641ed9:steps+=2;
{u32 x=r7,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641ee5;
L641ede:steps+=2;
r0=8133860u;
{if(steps>=X->end){pc=6561443u;goto out_flags;}goto L641ea3;}
L641ee5:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6561509u);r4=p;}
r7=9u;
r3=(16u+r4);
r0=r6;
{u32 t=6555824u,p=r4-4;ST(u32,4,p,6561526u,6561521u);r4=p;pc=t;goto out;}
L641ef6:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6561526u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6561535u,6561530u);r4=p;pc=t;goto out;}
L641eff:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6561540u);r4+=4;r3=x;}
if(!zf)goto L641f30;
L641f07:steps+=4;
r0=LD(u8,1,(20u+r4),6561543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6561548u);r4=p;}
r1=(20u+r4);
{u32 t=6555728u,p=r4-4;ST(u32,4,p,6561558u,6561553u);r4=p;pc=t;goto out;}
L641f16:steps+=3;
r1=(16u+r4);
r7=r0;
{u32 t=6555728u,p=r4-4;ST(u32,4,p,6561569u,6561564u);r4=p;pc=t;goto out;}
L641f21:steps+=5;
r1=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6561571u);r4=p;}
r2=r7;
r0=r5;
{u32 t=6506880u,p=r4-4;ST(u32,4,p,6561581u,6561576u);r4=p;pc=t;goto out;}
L641f2d:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L641f30:steps+=6;
r1=LD(u32,4,(24u+r4),6561584u);
{u32 x=LD(u32,4,r4,6561588u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6561589u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6561590u);r4+=4;r5=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6561598u,6561593u);r4=p;pc=t;goto out;}
L641f3e:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6561601u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f641f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6561616u:goto L641f50;
case 6561635u:goto L641f63;
case 6561647u:goto L641f6f;
case 6561651u:goto L641f73;
case 6561656u:goto L641f78;
case 6561663u:goto L641f7f;
case 6561671u:goto L641f87;
case 6561681u:goto L641f91;
case 6561689u:goto L641f99;
case 6561698u:goto L641fa2;
case 6561705u:goto L641fa9;
case 6561716u:goto L641fb4;
case 6561731u:goto L641fc3;
case 6561740u:goto L641fcc;
case 6561751u:goto L641fd7;
case 6561768u:goto L641fe8;
case 6561776u:goto L641ff0;
case 6561783u:goto L641ff7;
case 6561790u:goto L641ffe;
case 6561798u:goto L642006;
case 6561810u:goto L642012;
case 6561835u:goto L64202b;
case 6561840u:goto L642030;
case 6561842u:goto L642032;
case 6561846u:goto L642036;
case 6561851u:goto L64203b;
case 6561853u:goto L64203d;
case 6561857u:goto L642041;
case 6561862u:goto L642046;
case 6561864u:goto L642048;
case 6561868u:goto L64204c;
case 6561873u:goto L642051;
case 6561878u:goto L642056;
case 6561885u:goto L64205d;
case 6561893u:goto L642065;
case 6561904u:goto L642070;
case 6561908u:goto L642074;
case 6561920u:goto L642080;
case 6561925u:goto L642085;
case 6561933u:goto L64208d;
case 6561950u:goto L64209e;
case 6561962u:goto L6420aa;
case 6561968u:goto L6420b0;
case 6561979u:goto L6420bb;
case 6561984u:goto L6420c0;
case 6561990u:goto L6420c6;
case 6561998u:goto L6420ce;
case 6562004u:goto L6420d4;
case 6562011u:goto L6420db;
case 6562050u:goto L642102;
case 6562060u:goto L64210c;
case 6562070u:goto L642116;
case 6562081u:goto L642121;
case 6562093u:goto L64212d;
case 6562103u:goto L642137;
case 6562111u:goto L64213f;
default:goto out_flags;}
L641f50:steps+=9;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6561619u);r4=p;}
r5=LD(u32,4,(32u+r4),6561620u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6561624u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6561625u);r4=p;}
r7=r0;
r0=LD(u32,4,(104u+r5),6561628u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L641f6f;
L641f63:steps+=3;
r7=8133888u;
r6=r5;
{pc=6523280u;goto out_flags;}
L641f6f:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641f91;
L641f73:steps+=1;
r0=8133916u;
L641f78:steps+=2;
r2=r5;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6561663u,6561658u);r4=p;pc=t;goto out;}
L641f7f:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6561663u);r4=p;}
r0=r5;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6561671u,6561666u);r4=p;pc=t;goto out;}
L641f87:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6561674u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6561675u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6561676u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6561680u);r4+=4;goto out;}
L641f91:steps+=3;
r0=LD(u32,4,(44u+r4),6561681u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641fa9;
L641f99:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6561689u),y=(1024u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L641fa9;
L641fa2:steps+=2;
r0=8133940u;
{if(steps>=X->end){pc=6561656u;goto out_flags;}goto L641f78;}
L641fa9:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6561705u);r4=p;}
r0=(1u+r7);
r1=r5;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6561716u,6561711u);r4=p;pc=t;goto out;}
L641fb4:steps+=5;
r6=r0;
r3=r6;
r0=r5;
ST(u32,4,(16u+r4),r6,6561722u);
{u32 t=6555824u,p=r4-4;ST(u32,4,p,6561731u,6561726u);r4=p;pc=t;goto out;}
L641fc3:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6561731u);r4=p;}
r0=r5;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6561740u,6561735u);r4=p;pc=t;goto out;}
L641fcc:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64205d;
L641fd7:steps+=6;
r0=(0u+r6+(r7<<0));
ST(u8,1,(0u+r0),0u,6561754u);
{u32 x=LD(u8,1,(0u+r6),6561757u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6561760u);
r7=r6;
if(zf)goto L641ff0;
L641fe8:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(0u+r7),6561771u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6561768u;goto out_flags;}goto L641fe8;}
L641ff0:steps+=3;
r1=(12u+r7);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L641ffe;
L641ff7:steps+=2;
r0=8133964u;
goto L642056;
L641ffe:steps+=2;
r1=(1u+r7);
{u32 t=6555760u,p=r4-4;ST(u32,4,p,6561798u,6561793u);r4=p;pc=t;goto out;}
L642006:steps+=3;
r1=(5u+r7);
ST(u32,4,(32u+r4),r0,6561801u);
{u32 t=6555760u,p=r4-4;ST(u32,4,p,6561810u,6561805u);r4=p;pc=t;goto out;}
L642012:steps+=8;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(10u+r7),6561810u)))<<0)&255u);
ST(u32,4,(28u+r4),r0,6561813u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(9u+r7),6561817u)))<<0)&255u);
{u32 x=r7,y=(11u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(44u+r4),((r0>>0)&255u),6561825u);
ST(u32,4,(24u+r4),r7,6561829u);
if(!zf)goto L642032;
L64202b:steps+=2;
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L642051;
L642030:steps+=1;
goto L642080;
L642032:steps+=2;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64203d;
L642036:steps+=2;
{u32 x=((r3>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L642051;
L64203b:steps+=1;
goto L642080;
L64203d:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L642048;
L642041:steps+=2;
{u32 x=((r3>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L642051;
L642046:steps+=1;
goto L642080;
L642048:steps+=2;
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L642070;
L64204c:steps+=2;
{u32 x=((r3>>0)&255u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L642080;
L642051:steps+=1;
r0=8133984u;
L642056:steps+=2;
r2=r5;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6561885u,6561880u);r4=p;pc=t;goto out;}
L64205d:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6561885u);r4=p;}
r0=r6;
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6561893u,6561888u);r4=p;pc=t;goto out;}
L642065:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6561896u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6561897u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6561898u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6561899u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6561903u);r4+=4;goto out;}
L642070:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L642080;
L642074:steps+=3;
r0=8131576u;
r2=r5;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6561920u,6561915u);r4=p;pc=t;goto out;}
L642080:steps+=2;
{u32 x=LD(u8,1,(0u+r7),6561920u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64208d;
L642085:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(0u+r7),6561928u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6561925u;goto out_flags;}goto L642085;}
L64208d:steps+=4;
r6=((r3>>0)&255u);
r0=(0u+(r6<<2));
r1=r5;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6561950u,6561945u);r4=p;pc=t;goto out;}
L64209e:steps+=5;
r3=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,6561956u);
if(((sf^of)|zf))goto L6420db;
L6420aa:steps+=1;
r3=(0u+r3);
L6420b0:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(0u+r7),6561971u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r3+(r0<<2)),r7,6561974u);
if(zf)goto L6420ce;
L6420bb:steps+=1;
goto L6420c0;
L6420c0:steps+=2;
{u32 x=r7,y=(LD(u32,4,(20u+r4),6561984u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L642121;
L6420c6:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(0u+r7),6561993u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6561984u;goto out_flags;}goto L6420c0;}
L6420ce:steps+=2;
{u32 x=r7,y=(LD(u32,4,(20u+r4),6561998u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L642121;
L6420d4:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6561968u;goto out_flags;}goto L6420b0;}
L6420db:steps+=15;
r2=LD(u32,4,(24u+r4),6562011u);
r0=LD(u8,1,(44u+r4),6562015u);
r1=LD(u32,4,(28u+r4),6562020u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6562024u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6562025u);r4=p;}
r2=LD(u32,4,(40u+r4),6562026u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6562030u);r4=p;}
r0=LD(u32,4,(28u+r4),6562031u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6562035u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6562036u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6562037u);r4=p;}
r3=r6;
r6=LD(u32,4,(72u+r4),6562040u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6562044u);r4=p;}
{u32 t=6506912u,p=r4-4;ST(u32,4,p,6562050u,6562045u);r4=p;pc=t;goto out;}
L642102:steps+=3;
r0=LD(u32,4,(44u+r4),6562050u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6562054u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6562060u,6562055u);r4=p;pc=t;goto out;}
L64210c:steps+=3;
r0=LD(u32,4,(68u+r4),6562060u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6562064u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6562070u,6562065u);r4=p;pc=t;goto out;}
L642116:steps+=7;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6562073u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6562074u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6562075u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6562076u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6562080u);r4+=4;goto out;}
L642121:steps+=3;
r0=8133964u;
r2=r5;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6562093u,6562088u);r4=p;pc=t;goto out;}
L64212d:steps+=3;
r0=LD(u32,4,(16u+r4),6562093u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6562097u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6562103u,6562098u);r4=p;pc=t;goto out;}
L642137:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6562103u);r4=p;}
r0=r3;
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6562111u,6562106u);r4=p;pc=t;goto out;}
L64213f:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6562114u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6562115u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6562116u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6562117u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6562121u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f642150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6562128u:goto L642150;
case 6562161u:goto L642171;
case 6562171u:goto L64217b;
case 6562175u:goto L64217f;
case 6562184u:goto L642188;
case 6562189u:goto L64218d;
case 6562194u:goto L642192;
case 6562202u:goto L64219a;
case 6562220u:goto L6421ac;
case 6562224u:goto L6421b0;
case 6562228u:goto L6421b4;
case 6562234u:goto L6421ba;
case 6562239u:goto L6421bf;
case 6562246u:goto L6421c6;
case 6562262u:goto L6421d6;
case 6562271u:goto L6421df;
case 6562278u:goto L6421e6;
case 6562329u:goto L642219;
case 6562347u:goto L64222b;
case 6562362u:goto L64223a;
default:goto out_flags;}
L642150:steps+=14;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6562131u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,6562138u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6562142u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6562143u);r4=p;}
r5=LD(u32,4,(36u+r4),6562144u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6562148u);r4=p;}
r6=r2;
r0=LD(u32,4,(104u+r6),6562151u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6562156u);r4=p;}
r7=r1;
if(!zf)goto L64217b;
L642171:steps+=2;
r7=8134028u;
{pc=6523280u;goto out_flags;}
L64217b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6421b0;
L64217f:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6562175u),y=(512u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6421b0;
L642188:steps+=1;
r0=8134052u;
L64218d:steps+=1;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6562194u,6562189u);r4=p;pc=t;goto out;}
L642192:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6562194u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6562202u,6562197u);r4=p;pc=t;goto out;}
L64219a:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6562205u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6562206u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6562207u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6562208u);r4+=4;r3=x;}
r1=LD(u32,4,(20u+r4),6562209u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6562220u,6562215u);r4=p;pc=t;goto out;}
L6421ac:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6562223u);r4+=4;goto out;}
L6421b0:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6421ba;
L6421b4:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r6),r0,6562231u);
L6421ba:steps+=2;
{u32 x=r7,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6421c6;
L6421bf:steps+=2;
r0=8134076u;
{if(steps>=X->end){pc=6562189u;goto out_flags;}goto L64218d;}
L6421c6:steps+=4;
r7=7u;
r3=(28u+r4);
r0=r6;
{u32 t=6555824u,p=r4-4;ST(u32,4,p,6562262u,6562257u);r4=p;pc=t;goto out;}
L6421d6:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6562262u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6562271u,6562266u);r4=p;pc=t;goto out;}
L6421df:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64222b;
L6421e6:steps+=12;
r1=LD(u8,1,(33u+r4),6562278u);
r0=LD(u8,1,(34u+r4),6562283u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(32u+r4),6562288u)))<<0)&255u);
ST(u8,1,(25u+r4),((r1>>0)&255u),6562292u);
r1=LD(u8,1,(30u+r4),6562296u);
ST(u8,1,(26u+r4),((r0>>0)&255u),6562301u);
r0=LD(u8,1,(31u+r4),6562305u);
ST(u8,1,(22u+r4),((r1>>0)&255u),6562310u);
r1=r3;
ST(u8,1,(24u+r4),((r2>>0)&255u),6562316u);
ST(u8,1,(23u+r4),((r0>>0)&255u),6562320u);
{u32 t=6555792u,p=r4-4;ST(u32,4,p,6562329u,6562324u);r4=p;pc=t;goto out;}
L642219:steps+=5;
ST(u16,2,(20u+r4),((r0>>0)&65535u),6562329u);
r2=(20u+r4);
r0=r5;
r1=r6;
{u32 t=6507680u,p=r4-4;ST(u32,4,p,6562347u,6562342u);r4=p;pc=t;goto out;}
L64222b:steps+=7;
r1=LD(u32,4,(36u+r4),6562347u);
{u32 x=LD(u32,4,r4,6562351u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6562352u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6562353u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6562354u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6562362u,6562357u);r4=p;pc=t;goto out;}
L64223a:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6562365u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f642240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6562368u:goto L642240;
case 6562384u:goto L642250;
case 6562396u:goto L64225c;
case 6562400u:goto L642260;
case 6562406u:goto L642266;
case 6562417u:goto L642271;
case 6562426u:goto L64227a;
case 6562435u:goto L642283;
case 6562442u:goto L64228a;
case 6562450u:goto L642292;
case 6562458u:goto L64229a;
case 6562471u:goto L6422a7;
case 6562479u:goto L6422af;
case 6562483u:goto L6422b3;
case 6562486u:goto L6422b6;
case 6562498u:goto L6422c2;
case 6562524u:goto L6422dc;
case 6562532u:goto L6422e4;
default:goto out_flags;}
L642240:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6562368u);r4=p;}
r5=LD(u32,4,(8u+r4),6562369u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6562373u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6562374u);r4=p;}
r7=r0;
r0=LD(u32,4,(104u+r5),6562377u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64225c;
L642250:steps+=3;
r7=8134104u;
r6=r5;
{pc=6523280u;goto out_flags;}
L64225c:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L642266;
L642260:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r5),r0,6562403u);
L642266:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6562406u);r4=p;}
r0=(1u+r7);
r1=r5;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6562417u,6562412u);r4=p;pc=t;goto out;}
L642271:steps+=3;
r3=r0;
r0=r5;
{u32 t=6555824u,p=r4-4;ST(u32,4,p,6562426u,6562421u);r4=p;pc=t;goto out;}
L64227a:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6562426u);r4=p;}
r0=r5;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6562435u,6562430u);r4=p;pc=t;goto out;}
L642283:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64229a;
L64228a:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6562442u);r4=p;}
r0=r3;
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6562450u,6562445u);r4=p;pc=t;goto out;}
L642292:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6562453u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6562454u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6562455u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6562456u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6562457u);r4+=4;goto out;}
L64229a:steps+=5;
r0=(0u+r3+(r7<<0));
ST(u8,1,(0u+r0),0u,6562461u);
{u32 x=LD(u8,1,(0u+r3),6562464u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r3;
if(zf)goto L6422af;
L6422a7:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(0u+r6),6562474u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6562471u;goto out_flags;}goto L6422a7;}
L6422af:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6422b6;
L6422b3:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6422b6:steps+=3;
r0=16u;
r1=r5;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6562498u,6562493u);r4=p;pc=t;goto out;}
L6422c2:steps+=8;
r7=r0;
ST(u32,4,(8u+r7),r6,6562500u);
r6=LD(u32,4,(24u+r4),6562503u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6562507u);r4=p;}
r0=r5;
ST(u32,4,(0u+r7),4294967295u,6562510u);
ST(u32,4,(4u+r7),r3,6562516u);
{u32 t=6507456u,p=r4-4;ST(u32,4,p,6562524u,6562519u);r4=p;pc=t;goto out;}
L6422dc:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6562524u);r4=p;}
r0=r7;
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6562532u,6562527u);r4=p;pc=t;goto out;}
L6422e4:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6562535u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6562536u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6562537u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6562538u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6562539u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6422f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6562544u:goto L6422f0;
case 6562589u:goto L64231d;
case 6562601u:goto L642329;
case 6562605u:goto L64232d;
case 6562611u:goto L642333;
case 6562625u:goto L642341;
case 6562640u:goto L642350;
case 6562649u:goto L642359;
case 6562656u:goto L642360;
case 6562663u:goto L642367;
case 6562678u:goto L642376;
case 6562686u:goto L64237e;
case 6562690u:goto L642382;
case 6562702u:goto L64238e;
case 6562707u:goto L642393;
case 6562726u:goto L6423a6;
case 6562780u:goto L6423dc;
case 6562784u:goto L6423e0;
case 6562792u:goto L6423e8;
case 6562800u:goto L6423f0;
case 6562809u:goto L6423f9;
case 6562819u:goto L642403;
case 6562828u:goto L64240c;
case 6562832u:goto L642410;
case 6562851u:goto L642423;
case 6562882u:goto L642442;
case 6562897u:goto L642451;
case 6562916u:goto L642464;
case 6562939u:goto L64247b;
case 6562953u:goto L642489;
case 6562966u:goto L642496;
case 6562998u:goto L6424b6;
case 6563015u:goto L6424c7;
case 6563030u:goto L6424d6;
case 6563054u:goto L6424ee;
case 6563064u:goto L6424f8;
case 6563066u:goto L6424fa;
case 6563078u:goto L642506;
case 6563083u:goto L64250b;
case 6563088u:goto L642510;
case 6563096u:goto L642518;
case 6563107u:goto L642523;
case 6563119u:goto L64252f;
case 6563128u:goto L642538;
case 6563130u:goto L64253a;
case 6563133u:goto L64253d;
case 6563136u:goto L642540;
case 6563138u:goto L642542;
case 6563141u:goto L642545;
case 6563156u:goto L642554;
case 6563160u:goto L642558;
case 6563165u:goto L64255d;
case 6563172u:goto L642564;
case 6563183u:goto L64256f;
case 6563186u:goto L642572;
case 6563194u:goto L64257a;
case 6563211u:goto L64258b;
case 6563226u:goto L64259a;
case 6563242u:goto L6425aa;
case 6563256u:goto L6425b8;
case 6563273u:goto L6425c9;
case 6563278u:goto L6425ce;
case 6563293u:goto L6425dd;
case 6563296u:goto L6425e0;
case 6563308u:goto L6425ec;
case 6563334u:goto L642606;
case 6563339u:goto L64260b;
case 6563345u:goto L642611;
case 6563363u:goto L642623;
default:goto out_flags;}
L6422f0:steps+=15;
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6562547u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,6562554u);
r0=LD(u32,4,(88u+r4),6562558u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6562562u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6562563u);r4=p;}
r5=LD(u32,4,(92u+r4),6562564u);
ST(u32,4,(28u+r4),r0,6562568u);
r0=LD(u32,4,(104u+r5),6562572u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6562577u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6562578u);r4=p;}
ST(u32,4,(24u+r4),4294967295u,6562579u);
if(!zf)goto L642329;
L64231d:steps+=3;
r7=8134132u;
r6=r5;
{pc=6523280u;goto out_flags;}
L642329:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L642333;
L64232d:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r5),r0,6562608u);
L642333:steps+=4;
r7=LD(u32,4,(108u+r4),6562611u);
r0=(1u+r7);
r1=r5;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6562625u,6562620u);r4=p;pc=t;goto out;}
L642341:steps+=5;
r6=r0;
r3=r6;
r0=r5;
ST(u32,4,(20u+r4),r6,6562631u);
{u32 t=6555824u,p=r4-4;ST(u32,4,p,6562640u,6562635u);r4=p;pc=t;goto out;}
L642350:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6562640u);r4=p;}
r0=r5;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6562649u,6562644u);r4=p;pc=t;goto out;}
L642359:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L642367;
L642360:steps+=2;
r0=r6;
goto L64260b;
L642367:steps+=6;
r1=r7;
r0=(0u+r6+(r1<<0));
ST(u8,1,(0u+r0),0u,6562668u);
{u32 x=LD(u8,1,(0u+r6),6562671u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf)goto L64237e;
L642376:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(0u+r7),6562681u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6562678u;goto out_flags;}goto L642376;}
L64237e:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L642393;
L642382:steps+=3;
r0=8134160u;
r2=r5;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6562702u,6562697u);r4=p;pc=t;goto out;}
L64238e:steps+=1;
goto L6425e0;
L642393:steps+=5;
r0=(u32)(i32)(i8)(LD(u8,1,(1u+r7),6562707u));
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6562716u);
if(!zf)goto L64259a;
L6423a6:steps+=15;
r2=LD(u32,4,(176u+r5),6562726u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(172u+r5),6562739u);
ST(u32,4,(120u+r5),r6,6562745u);
r6=r7;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(116u+r5),r7,6562752u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(120u+r5),6562759u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r5),r1,6562762u);
ST(u32,4,(132u+r5),r2,6562768u);
if(zf)goto L642572;
L6423dc:steps+=1;
r4=(0u+r4);
L6423e0:steps+=2;
r0=(116u+r5);
{u32 t=6554432u,p=r4-4;ST(u32,4,p,6562792u,6562787u);r4=p;pc=t;goto out;}
L6423e8:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6562794u);
if(zf)goto L6423f9;
L6423f0:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6424fa;
L6423f9:steps+=3;
r1=LD(u32,4,(132u+r5),6562809u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64240c;
L642403:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6424ee;
L64240c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L642464;
L642410:steps+=5;
r0=LD(u32,4,(176u+r5),6562832u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(1u+r0+(r6<<0));
r1=r5;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6562851u,6562846u);r4=p;pc=t;goto out;}
L642423:steps+=9;
r1=LD(u32,4,(176u+r5),6562851u);
{u32 x=r1,y=(LD(u32,4,(132u+r5),6562857u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(172u+r5),6562863u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6562869u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6562872u);r4=p;}
r0=(0u+r6+(r7<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6562876u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6562882u,6562877u);r4=p;pc=t;goto out;}
L642442:steps+=6;
r1=LD(u32,4,(32u+r4),6562882u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6562889u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6562890u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6562891u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6562897u,6562892u);r4=p;pc=t;goto out;}
L642451:steps+=5;
r3=LD(u32,4,(176u+r5),6562897u);
{u32 x=r3,y=(LD(u32,4,(132u+r5),6562903u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6424c7;
L642464:steps+=6;
r2=LD(u32,4,(176u+r5),6562916u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(1u+r2+(r3<<0));
r1=r5;
ST(u32,4,(28u+r4),r7,6562930u);
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6562939u,6562934u);r4=p;pc=t;goto out;}
L64247b:steps+=6;
r7=r0;
r0=LD(u32,4,(28u+r4),6562941u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6562945u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6562946u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6562947u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6562953u,6562948u);r4=p;pc=t;goto out;}
L642489:steps+=4;
r0=LD(u32,4,(40u+r4),6562953u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6562960u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6562966u,6562961u);r4=p;pc=t;goto out;}
L642496:steps+=9;
r1=LD(u32,4,(176u+r5),6562966u);
{u32 x=r1,y=(LD(u32,4,(132u+r5),6562972u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(172u+r5),6562978u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6562987u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6562988u);r4=p;}
r0=(0u+r3+(r7<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6562992u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6562998u,6562993u);r4=p;pc=t;goto out;}
L6424b6:steps+=4;
r1=LD(u32,4,(176u+r5),6562998u);
{u32 x=r1,y=(LD(u32,4,(132u+r5),6563004u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6424c7:steps+=3;
{u32 x=LD(u32,4,(32u+r4),6563015u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r3+(r7<<0)),0u,6563020u);
if(zf)goto L642572;
L6424d6:steps+=4;
r2=LD(u32,4,(172u+r5),6563030u);
r0=LD(u32,4,(176u+r5),6563036u);
ST(u32,4,(128u+r5),r2,6563042u);
ST(u32,4,(132u+r5),r0,6563048u);
L6424ee:steps+=2;
{u32 x=LD(u32,4,(120u+r5),6563054u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6562784u;goto out_flags;}goto L6423e0;}
L6424f8:steps+=1;
goto L642572;
L6424fa:steps+=4;
r0=LD(u32,4,(140u+r5),6563066u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r5;
if(!zf)goto L64250b;
L642506:steps+=1;
r0=8484556u;
L64250b:steps+=1;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6563088u,6563083u);r4=p;pc=t;goto out;}
L642510:steps+=2;
r0=(116u+r5);
{u32 t=6554112u,p=r4-4;ST(u32,4,p,6563096u,6563091u);r4=p;pc=t;goto out;}
L642518:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(120u+r5),0u,6563098u);
if(!zf)goto L642540;
L642523:steps+=4;
r3=(27u+r6);
r0=r3;
r1=r5;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6563119u,6563114u);r4=p;pc=t;goto out;}
L64252f:steps+=5;
r1=LD(u32,4,(20u+r4),6563119u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6563123u);r4=p;}
r7=r0;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6563126u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6563127u);r4=p;}
L642538:steps+=1;
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6563133u,6563128u);r4=p;pc=t;goto out;}
L64253a:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6563130u;if(X->exec(X->cpu,47,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6563130u;}LOAD_REGS;LOAD_FLAGS;
X->fpc=6563131u;X->fault=2;goto fault;
L64253d:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L642540:steps+=7;
r2=LD(u32,4,(20u+r4),6563136u);
r0=LD(u32,4,(108u+r4),6563140u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(4294967295u+r2+(r0<<0));
{u32 x=r0,y=(26u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967295u+r3+(r7<<0)),0u,6563153u);
if(cf)goto L64255d;
goto L642558;
L642542:steps+=7;
{u32 x=((r0>>0)&255u),y=(20u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r0=LD(u32,4,(108u+r4),6563140u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(4294967295u+r2+(r0<<0));
{u32 x=r0,y=(26u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967295u+r3+(r7<<0)),0u,6563153u);
if(cf)goto L64255d;
goto L642558;
L642545:steps+=7;
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(108u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(4294967295u+r2+(r0<<0));
{u32 x=r0,y=(26u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967295u+r3+(r7<<0)),0u,6563153u);
if(cf)goto L64255d;
goto L642558;
L642554:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6563156u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6563156u);}
if(cf)goto L64255d;
L642558:steps+=1;
r0=26u;
L64255d:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6563168u);r4=p;}
r1=(0u+r6+(r7<<0));
L642564:steps+=3;
{u32 x=8484556u,p=r4-4;ST(u32,4,p,x,6563172u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6563177u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6563183u,6563178u);r4=p;pc=t;goto out;}
L64256f:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L642572:steps+=2;
r0=(116u+r5);
{u32 t=6554112u,p=r4-4;ST(u32,4,p,6563194u,6563189u);r4=p;pc=t;goto out;}
L64257a:steps+=4;
r0=LD(u32,4,(20u+r4),6563194u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6563198u);r4=p;}
ST(u32,4,(120u+r5),0u,6563199u);
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6563211u,6563206u);r4=p;pc=t;goto out;}
L64258b:steps+=5;
ST(u32,4,(24u+r4),r7,6563211u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(20u+r4),6563220u);
goto L6425e0;
L64259a:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6563226u);r4=p;}
r2=(44u+r4);
{u32 x=8131500u,p=r4-4;ST(u32,4,p,x,6563231u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6563236u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,6563242u,6563237u);r4=p;pc=t;goto out;}
L6425aa:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(40u+r4);
r2=r5;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6563256u,6563251u);r4=p;pc=t;goto out;}
L6425b8:steps+=6;
r1=LD(u32,4,(108u+r4),6563256u);
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(4294967295u+r0+(r1<<0));
{u32 x=r0,y=(26u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6425ce;
L6425c9:steps+=1;
r0=26u;
L6425ce:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6563281u);r4=p;}
{u32 x=8484556u,p=r4-4;ST(u32,4,p,x,6563282u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6563287u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6563293u,6563288u);r4=p;pc=t;goto out;}
L6425dd:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6425e0:steps+=3;
r0=16u;
r1=r5;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6563308u,6563303u);r4=p;pc=t;goto out;}
L6425ec:steps+=9;
r2=LD(u32,4,(24u+r4),6563308u);
r3=r0;
ST(u32,4,(4u+r3),r6,6563314u);
r6=LD(u32,4,(36u+r4),6563317u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6563321u);r4=p;}
r0=r5;
ST(u32,4,(0u+r3),r2,6563324u);
ST(u32,4,(8u+r3),r7,6563326u);
{u32 t=6507456u,p=r4-4;ST(u32,4,p,6563334u,6563329u);r4=p;pc=t;goto out;}
L642606:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r3;
L64260b:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6563339u);r4=p;}
{u32 t=6545056u,p=r4-4;ST(u32,4,p,6563345u,6563340u);r4=p;pc=t;goto out;}
L642611:steps+=8;
r1=LD(u32,4,(96u+r4),6563345u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6563352u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6563353u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6563354u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6563355u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6563363u,6563358u);r4=p;pc=t;goto out;}
L642623:steps+=2;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6563366u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f642630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6563376u:goto L642630;
case 6563391u:goto L64263f;
case 6563400u:goto L642648;
case 6563412u:goto L642654;
case 6563419u:goto L64265b;
case 6563425u:goto L642661;
default:goto out_flags;}
L642630:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6563376u);r4=p;}
r7=(284u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6563383u);r4=p;}
r1=r7;
{u32 t=6563440u,p=r4-4;ST(u32,4,p,6563391u,6563386u);r4=p;pc=t;goto out;}
L64263f:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(0u+r7),6563394u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6563397u);r4+=4;r7=x;}
if(!zf)goto L642654;
L642648:steps+=3;
r2=8134184u;
r1=r6;
{pc=6523504u;goto out_flags;}
L642654:steps+=3;
r0=LD(u32,4,(104u+r6),6563412u);
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L642661;
L64265b:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r6),r0,6563422u);
L642661:steps+=2;
r0=r6;
{pc=6555856u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f642670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6563440u:goto L642670;
case 6563446u:goto L642676;
case 6563450u:goto L64267a;
case 6563454u:goto L64267e;
case 6563458u:goto L642682;
case 6563465u:goto L642689;
case 6563469u:goto L64268d;
case 6563473u:goto L642691;
case 6563477u:goto L642695;
case 6563484u:goto L64269c;
case 6563488u:goto L6426a0;
case 6563492u:goto L6426a4;
case 6563496u:goto L6426a8;
case 6563503u:goto L6426af;
case 6563507u:goto L6426b3;
case 6563511u:goto L6426b7;
case 6563515u:goto L6426bb;
case 6563529u:goto L6426c9;
default:goto out_flags;}
L642670:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6563440u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(41u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6426bb;
L642676:steps+=2;
{u32 x=((r0>>0)&255u),y=(122u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6426bb;
L64267a:steps+=2;
{u32 x=((r0>>0)&255u),y=(90u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L642682;
L64267e:steps+=2;
{u32 x=((r0>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6426bb;
L642682:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r1),6563458u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(41u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6426bb;
L642689:steps+=2;
{u32 x=((r0>>0)&255u),y=(122u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6426bb;
L64268d:steps+=2;
{u32 x=((r0>>0)&255u),y=(90u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L642695;
L642691:steps+=2;
{u32 x=((r0>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6426bb;
L642695:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(2u+r1),6563477u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(41u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6426bb;
L64269c:steps+=2;
{u32 x=((r0>>0)&255u),y=(122u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6426bb;
L6426a0:steps+=2;
{u32 x=((r0>>0)&255u),y=(90u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6426a8;
L6426a4:steps+=2;
{u32 x=((r0>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6426bb;
L6426a8:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r1),6563496u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(41u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6426bb;
L6426af:steps+=2;
{u32 x=((r0>>0)&255u),y=(122u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6426bb;
L6426b3:steps+=2;
{u32 x=((r0>>0)&255u),y=(90u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6426c9;
L6426b7:steps+=2;
{u32 x=((r0>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6426c9;
L6426bb:steps+=3;
r1=LD(u32,4,(4u+r4),6563515u);
r2=8134208u;
{pc=6523504u;goto out_flags;}
L6426c9:steps+=1;
{pc=LD(u32,4,r4,6563529u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6426d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6563536u:goto L6426d0;
case 6563556u:goto L6426e4;
case 6563586u:goto L642702;
case 6563593u:goto L642709;
case 6563612u:goto L64271c;
case 6563620u:goto L642724;
case 6563631u:goto L64272f;
case 6563656u:goto L642748;
case 6563664u:goto L642750;
case 6563672u:goto L642758;
case 6563680u:goto L642760;
case 6563683u:goto L642763;
case 6563692u:goto L64276c;
case 6563696u:goto L642770;
case 6563698u:goto L642772;
case 6563705u:goto L642779;
case 6563713u:goto L642781;
case 6563740u:goto L64279c;
case 6563757u:goto L6427ad;
case 6563778u:goto L6427c2;
case 6563788u:goto L6427cc;
case 6563792u:goto L6427d0;
case 6563802u:goto L6427da;
case 6563841u:goto L642801;
case 6563847u:goto L642807;
case 6563855u:goto L64280f;
case 6563859u:goto L642813;
case 6563865u:goto L642819;
case 6563875u:goto L642823;
case 6563879u:goto L642827;
case 6563885u:goto L64282d;
case 6563893u:goto L642835;
case 6563926u:goto L642856;
case 6563946u:goto L64286a;
case 6563967u:goto L64287f;
case 6563977u:goto L642889;
case 6563984u:goto L642890;
case 6563994u:goto L64289a;
case 6564033u:goto L6428c1;
case 6564039u:goto L6428c7;
case 6564047u:goto L6428cf;
case 6564051u:goto L6428d3;
case 6564057u:goto L6428d9;
case 6564067u:goto L6428e3;
case 6564071u:goto L6428e7;
case 6564077u:goto L6428ed;
case 6564085u:goto L6428f5;
case 6564118u:goto L642916;
case 6564134u:goto L642926;
case 6564155u:goto L64293b;
case 6564161u:goto L642941;
case 6564165u:goto L642945;
case 6564175u:goto L64294f;
case 6564213u:goto L642975;
case 6564219u:goto L64297b;
case 6564227u:goto L642983;
case 6564231u:goto L642987;
case 6564237u:goto L64298d;
case 6564247u:goto L642997;
case 6564251u:goto L64299b;
case 6564257u:goto L6429a1;
default:goto out_flags;}
L6426d0:steps+=4;
r1=LD(u8,1,(267u+r0),6563536u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(20u+r4),6563546u),y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L642709;
L6426e4:steps+=9;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(200u+r0),6563556u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=LD(u32,4,(236u+r0),6563563u);
{u32 x=r1,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6563575u);r4=p;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6563579u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6563580u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6563586u,6563581u);r4=p;pc=t;goto out;}
L642702:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6563592u);r4+=4;goto out;}
L642709:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6563593u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6563594u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6563595u);r4=p;}
r6=r1;
r3=1u;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6563605u);r4=p;}
if(zf)goto L6428f5;
L64271c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L642835;
L642724:steps+=3;
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r6=LD(u32,4,(236u+r0),6563623u);
if(zf)goto L642781;
L64272f:steps+=8;
r0=LD(u32,4,(200u+r0),6563631u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r2;
r7=r1;
r3=(r3&4294967040u)|((((u32)(128u))<<0)&255u);
if((cf|zf))goto L6429a1;
L642748:steps+=2;
ST(u32,4,(16u+r4),r0,6563656u);
r4=(0u+r4);
L642750:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(36u+r4),6563664u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L642763;
L642758:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6563672u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6563673u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6563674u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6563680u,6563675u);r4=p;pc=t;goto out;}
L642760:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L642763:steps+=4;
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L642770;
L64276c:steps+=2;
r3=(r3&4294967040u)|((((u32)(128u))<<0)&255u);
goto L642772;
L642770:steps+=1;
{u32 k=(1u)&31;if(k){u32 x=((r3>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
L642772:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6563698u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6563698u);}
if(!zf){if(steps>=X->end){pc=6563664u;goto out_flags;}goto L642750;}
L642779:steps+=6;
{u32 x=LD(u32,4,r4,6563705u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6563706u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6563707u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6563708u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6563712u);r4+=4;goto out;}
L642781:steps+=6;
r1=LD(u32,4,(200u+r0),6563713u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(112u+r0),6563721u),y=(65536u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r2;
ST(u32,4,(16u+r4),128u,6563730u);
if(zf)goto L6427ad;
L64279c:steps+=5;
r0=4u;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(20u+r4),r0,6563747u);
ST(u32,4,(24u+r4),r0,6563751u);
goto L6427c2;
L6427ad:steps+=3;
r5=4u;
ST(u32,4,(20u+r4),0u,6563762u);
ST(u32,4,(24u+r4),4294967292u,6563770u);
L6427c2:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r5;
if((cf|zf))goto L6429a1;
L6427cc:steps+=1;
ST(u32,4,(28u+r4),r1,6563788u);
L6427d0:steps+=3;
r0=LD(u32,4,(36u+r4),6563792u);
{u32 x=LD(u32,4,(16u+r4),6563796u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L642801;
L6427da:steps+=14;
r0=LD(u8,1,(0u+r6),6563802u);
r1=(r1&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=4u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=3855u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r7),6563830u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r7),((r3>>0)&255u),6563834u);
r3=1u;
L642801:steps+=2;
{u32 x=r2,y=(LD(u32,4,(20u+r4),6563841u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64280f;
L642807:steps+=4;
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=r5;
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L642813;
L64280f:steps+=1;
{u32 x=r2,y=(LD(u32,4,(24u+r4),6563855u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L642813:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6563859u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L642823;
L642819:steps+=2;
ST(u32,4,(16u+r4),128u,6563865u);
goto L642827;
L642823:steps+=1;
{u32 k=(1u)&31;if(k){u32 x=LD(u32,4,(16u+r4),6563875u);i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6563875u);}}
L642827:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6563879u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6563879u);}
if(!zf){if(steps>=X->end){pc=6563792u;goto out_flags;}goto L6427d0;}
L64282d:steps+=6;
{u32 x=LD(u32,4,r4,6563885u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6563886u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6563887u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6563888u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6563892u);r4+=4;goto out;}
L642835:steps+=7;
r6=LD(u32,4,(236u+r0),6563893u);
r1=LD(u32,4,(200u+r0),6563899u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(112u+r0),6563907u),y=(65536u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r2;
ST(u32,4,(16u+r4),128u,6563916u);
if(zf)goto L64286a;
L642856:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(28u+r4),6u,6563928u);
ST(u32,4,(24u+r4),2u,6563936u);
goto L64287f;
L64286a:steps+=3;
r5=6u;
ST(u32,4,(28u+r4),0u,6563951u);
ST(u32,4,(24u+r4),4294967294u,6563959u);
L64287f:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r5;
if((cf|zf))goto L6429a1;
L642889:steps+=2;
ST(u32,4,(20u+r4),r1,6563977u);
r1=(0u+r1);
L642890:steps+=3;
r1=LD(u32,4,(36u+r4),6563984u);
{u32 x=LD(u32,4,(16u+r4),6563988u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6428c1;
L64289a:steps+=14;
r0=LD(u8,1,(0u+r6),6563994u);
r1=(r1&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=6u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=16191u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r7),6564022u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r7),((r3>>0)&255u),6564026u);
r3=1u;
L6428c1:steps+=2;
{u32 x=r2,y=(LD(u32,4,(28u+r4),6564033u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6428cf;
L6428c7:steps+=4;
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=r5;
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6428d3;
L6428cf:steps+=1;
{u32 x=r2,y=(LD(u32,4,(24u+r4),6564047u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6428d3:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6564051u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6428e3;
L6428d9:steps+=2;
ST(u32,4,(16u+r4),128u,6564057u);
goto L6428e7;
L6428e3:steps+=1;
{u32 k=(1u)&31;if(k){u32 x=LD(u32,4,(16u+r4),6564067u);i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6564067u);}}
L6428e7:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6564071u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6564071u);}
if(!zf){if(steps>=X->end){pc=6563984u;goto out_flags;}goto L642890;}
L6428ed:steps+=6;
{u32 x=LD(u32,4,r4,6564077u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6564078u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6564079u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6564080u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6564084u);r4+=4;goto out;}
L6428f5:steps+=7;
r6=LD(u32,4,(236u+r0),6564085u);
r1=LD(u32,4,(200u+r0),6564091u);
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(112u+r0),6564099u),y=(65536u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r2;
ST(u32,4,(16u+r4),128u,6564108u);
if(zf)goto L642926;
L642916:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(28u+r4),7u,6564120u);
ST(u32,4,(24u+r4),r3,6564128u);
goto L64293b;
L642926:steps+=3;
r5=7u;
ST(u32,4,(28u+r4),0u,6564139u);
ST(u32,4,(24u+r4),4294967295u,6564147u);
L64293b:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r5;
if((cf|zf))goto L6429a1;
L642941:steps+=1;
ST(u32,4,(20u+r4),r1,6564161u);
L642945:steps+=3;
r0=LD(u32,4,(36u+r4),6564165u);
{u32 x=LD(u32,4,(16u+r4),6564169u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L642975;
L64294f:steps+=14;
r0=LD(u8,1,(0u+r6),6564175u);
r1=(r1&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=7u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=32639u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r7),6564202u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r7),((r3>>0)&255u),6564206u);
r3=1u;
L642975:steps+=2;
{u32 x=r2,y=(LD(u32,4,(28u+r4),6564213u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L642983;
L64297b:steps+=4;
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=r5;
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L642987;
L642983:steps+=1;
{u32 x=r2,y=(LD(u32,4,(24u+r4),6564227u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L642987:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6564231u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L642997;
L64298d:steps+=2;
ST(u32,4,(16u+r4),128u,6564237u);
goto L64299b;
L642997:steps+=1;
{u32 k=(1u)&31;if(k){u32 x=LD(u32,4,(16u+r4),6564247u);i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6564247u);}}
L64299b:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6564251u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6564251u);}
if(!zf){if(steps>=X->end){pc=6564165u;goto out_flags;}goto L642945;}
L6429a1:steps+=6;
{u32 x=LD(u32,4,r4,6564257u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6564258u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6564259u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6564260u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6564264u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6429b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6564272u:goto L6429b0;
case 6564303u:goto L6429cf;
case 6564311u:goto L6429d7;
case 6564355u:goto L642a03;
case 6564364u:goto L642a0c;
case 6564376u:goto L642a18;
case 6564408u:goto L642a38;
case 6564420u:goto L642a44;
case 6564431u:goto L642a4f;
case 6564432u:goto L642a50;
case 6564444u:goto L642a5c;
case 6564454u:goto L642a66;
case 6564475u:goto L642a7b;
case 6564479u:goto L642a7f;
case 6564504u:goto L642a98;
case 6564516u:goto L642aa4;
case 6564520u:goto L642aa8;
case 6564547u:goto L642ac3;
case 6564599u:goto L642af7;
case 6564648u:goto L642b28;
case 6564664u:goto L642b38;
case 6564684u:goto L642b4c;
case 6564690u:goto L642b52;
case 6564694u:goto L642b56;
case 6564722u:goto L642b72;
case 6564731u:goto L642b7b;
case 6564735u:goto L642b7f;
case 6564742u:goto L642b86;
case 6564746u:goto L642b8a;
case 6564750u:goto L642b8e;
case 6564763u:goto L642b9b;
case 6564767u:goto L642b9f;
case 6564786u:goto L642bb2;
case 6564791u:goto L642bb7;
case 6564819u:goto L642bd3;
case 6564853u:goto L642bf5;
case 6564904u:goto L642c28;
case 6564920u:goto L642c38;
case 6564944u:goto L642c50;
case 6564960u:goto L642c60;
case 6564964u:goto L642c64;
case 6564992u:goto L642c80;
case 6565001u:goto L642c89;
case 6565005u:goto L642c8d;
case 6565012u:goto L642c94;
case 6565016u:goto L642c98;
case 6565020u:goto L642c9c;
case 6565031u:goto L642ca7;
case 6565035u:goto L642cab;
case 6565058u:goto L642cc2;
case 6565063u:goto L642cc7;
case 6565091u:goto L642ce3;
case 6565123u:goto L642d03;
case 6565170u:goto L642d32;
case 6565190u:goto L642d46;
case 6565210u:goto L642d5a;
case 6565216u:goto L642d60;
case 6565246u:goto L642d7e;
case 6565255u:goto L642d87;
case 6565259u:goto L642d8b;
case 6565266u:goto L642d92;
case 6565274u:goto L642d9a;
case 6565278u:goto L642d9e;
case 6565289u:goto L642da9;
case 6565293u:goto L642dad;
case 6565316u:goto L642dc4;
default:goto out_flags;}
L6429b0:steps+=9;
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6564275u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,6564282u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6564288u);r4=p;}
r5=LD(u32,4,(60u+r4),6564289u);
ST(u32,4,(32u+r4),r2,6564293u);
if(zf)goto L642a98;
L6429cf:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L642a98;
L6429d7:steps+=14;
r0=LD(u32,4,(56u+r4),6564311u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6564315u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6564316u);r4=p;}
r6=LD(u32,4,(8486564u+(r0<<2)),6564317u);
r0=LD(u32,4,(0u+r2),6564324u);
r3=r0;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
ST(u32,4,(44u+r4),r6,6564331u);
r6=LD(u8,1,(11u+r2),6564335u);
r2=r6;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6564344u);r4=p;}
ST(u32,4,(36u+r4),r3,6564345u);
if(zf)goto L642cc7;
L642a03:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L642bb7;
L642a0c:steps+=3;
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(4294967295u+r0);
if(zf)goto L642aa8;
L642a18:steps+=10;
r7=LD(u32,4,(36u+r4),6564376u);
{u32 k=(3u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,6564398u);
if((cf|zf))goto L642a7b;
L642a38:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6564408u);r4=p;}
r1=(56u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6564413u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6564414u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6564420u,6564415u);r4=p;pc=t;goto out;}
L642a44:steps+=4;
r5=LD(u32,4,(60u+r4),6564420u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L642a66;
L642a4f:steps+=1;

L642a50:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6564432u);r4=p;}
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6564437u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6564438u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6564444u,6564439u);r4=p;pc=t;goto out;}
L642a5c:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6564432u;goto out_flags;}goto L642a50;}
L642a66:steps+=7;
r0=LD(u32,4,(24u+r4),6564454u);
r1=LD(u32,4,(44u+r4),6564458u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r1),6564467u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6564469u);
if(cf){if(steps>=X->end){pc=6564408u;goto out_flags;}goto L642a38;}
L642a7b:steps+=1;
r3=LD(u32,4,(36u+r4),6564475u);
L642a7f:steps+=10;
r0=LD(u32,4,(44u+r4),6564479u);
r2=LD(u8,1,(11u+r0),6564483u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=LD(u32,4,r4,6564490u);r4+=4;r7=x;}
{u32 x=r2,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,r4,6564497u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r3,6564498u);
ST(u32,4,(4u+r0),r2,6564500u);
{u32 x=LD(u32,4,r4,6564503u);r4+=4;r3=x;}
L642a98:steps+=4;
r1=LD(u32,4,(48u+r4),6564504u);
{u32 x=LD(u32,4,r4,6564508u);r4+=4;r5=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6564516u,6564511u);r4=p;pc=t;goto out;}
L642aa4:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6564519u);r4+=4;goto out;}
L642aa8:steps+=9;
r6=LD(u32,4,(36u+r4),6564520u);
r7=(4294967295u+r6);
{u32 k=(1u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 k=(1u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(65536u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r3,6564541u);
if(zf)goto L642af7;
L642ac3:steps+=13;
r2=(0u+(r0<<2));
r1=r2;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+(r6<<2));
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),4u,6564579u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(28u+r4),4294967292u,6564589u);
goto L642b28;
L642af7:steps+=17;
r2=(4294967295u+r0);
{u32 x=r2,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=4u;
r1=r2;
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=r5;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r6;
r6=r5;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),0u,6564636u);
ST(u32,4,(28u+r4),r5,6564644u);
L642b28:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),0u,6564650u);
if((cf|zf)){if(steps>=X->end){pc=6564475u;goto out_flags;}goto L642a7b;}
L642b38:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r3),6564664u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
r1=LD(u32,4,(48u+r4),6564670u);
{u32 x=((r0>>0)&255u),y=(15u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),((r0>>0)&255u),6564678u);
if(((sf^of)|zf))goto L642b8a;
L642b4c:steps+=2;
ST(u32,4,(24u+r4),r1,6564684u);
goto L642b56;
L642b52:steps+=1;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(19u+r4),6564690u)))<<0)&255u);
L642b56:steps+=11;
r1=4u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=3855u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r7),6564712u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r7),((r3>>0)&255u),6564718u);
if(!zf)goto L642b7b;
L642b72:steps+=3;
r6=LD(u32,4,(20u+r4),6564722u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L642b7f;
L642b7b:steps+=1;
{u32 x=r6,y=(LD(u32,4,(28u+r4),6564731u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L642b7f:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6564735u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6564735u);}
if(!zf){if(steps>=X->end){pc=6564690u;goto out_flags;}goto L642b52;}
L642b86:steps+=1;
r3=LD(u32,4,(32u+r4),6564742u);
L642b8a:steps+=2;
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L642b9b;
L642b8e:steps+=4;
r2=LD(u32,4,(20u+r4),6564750u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),r3,6564757u);
goto L642b9f;
L642b9b:steps+=1;
{u32 x=r2,y=(LD(u32,4,(28u+r4),6564763u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L642b9f:steps+=6;
r0=LD(u32,4,(40u+r4),6564767u);
r1=LD(u32,4,(44u+r4),6564771u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r1),6564778u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,6564780u);
if(cf){if(steps>=X->end){pc=6564664u;goto out_flags;}goto L642b38;}
L642bb2:steps+=1;
{if(steps>=X->end){pc=6564475u;goto out_flags;}goto L642a7b;}
L642bb7:steps+=9;
r2=(4294967295u+r0);
r7=(4294967295u+r3);
{u32 k=(2u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(2u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(65536u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,6564813u);
if(zf)goto L642bf5;
L642bd3:steps+=8;
r2=(4294967295u+r0+(r0<<0));
r6=(4294967295u+r3+(r3<<0));
{u32 x=r2,y=(6u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(6u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),6u,6564833u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(32u+r4),4294967294u,6564843u);
goto L642c28;
L642bf5:steps+=13;
r1=(4294967295u+r0);
{u32 x=r1,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=3u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(4294967295u+r3);
{u32 x=r1,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=3u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),0u,6564883u);
r5=6u;
ST(u32,4,(32u+r4),2u,6564896u);
L642c28:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,6564906u);
if((cf|zf)){if(steps>=X->end){pc=6564479u;goto out_flags;}goto L642a7f;}
L642c38:steps+=9;
r0=LD(u32,4,(20u+r4),6564920u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6564924u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
r1=LD(u32,4,(48u+r4),6564930u);
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),((r0>>0)&255u),6564938u);
if(((sf^of)|zf))goto L642c98;
L642c50:steps+=2;
ST(u32,4,(40u+r4),r1,6564944u);
goto L642c64;
L642c60:steps+=1;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(19u+r4),6564960u)))<<0)&255u);
L642c64:steps+=11;
r1=6u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=16191u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r7),6564982u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r7),((r3>>0)&255u),6564988u);
if(!zf)goto L642c89;
L642c80:steps+=3;
r6=LD(u32,4,(28u+r4),6564992u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L642c8d;
L642c89:steps+=1;
{u32 x=r6,y=(LD(u32,4,(32u+r4),6565001u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L642c8d:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6565005u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6565005u);}
if(!zf){if(steps>=X->end){pc=6564960u;goto out_flags;}goto L642c60;}
L642c94:steps+=1;
r3=LD(u32,4,(36u+r4),6565012u);
L642c98:steps+=2;
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L642ca7;
L642c9c:steps+=3;
r2=LD(u32,4,(28u+r4),6565020u);
{u32 x=LD(u32,4,(20u+r4),6565024u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6565024u);}
goto L642cab;
L642ca7:steps+=1;
{u32 x=r2,y=(LD(u32,4,(32u+r4),6565031u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L642cab:steps+=6;
r0=LD(u32,4,(24u+r4),6565035u);
r1=LD(u32,4,(44u+r4),6565039u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r1),6565046u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6565048u);
if(cf){if(steps>=X->end){pc=6564920u;goto out_flags;}goto L642c38;}
L642cc2:steps+=1;
{if(steps>=X->end){pc=6564479u;goto out_flags;}goto L642a7f;}
L642cc7:steps+=9;
r2=(4294967295u+r0);
r7=(4294967295u+r3);
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(65536u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,6565085u);
if(zf)goto L642d03;
L642ce3:steps+=8;
r2=(4294967295u+r0);
r6=(4294967295u+r3);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(32u+r4),7u,6565103u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(24u+r4),4294967295u,6565113u);
goto L642d32;
L642d03:steps+=11;
r1=(4294967295u+r0);
{u32 x=r1,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=7u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(4294967295u+r3);
{u32 x=r1,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=7u;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(32u+r4),0u,6565149u);
r5=7u;
ST(u32,4,(24u+r4),1u,6565162u);
L642d32:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,6565172u);
ST(u32,4,(52u+r4),0u,6565176u);
if((cf|zf)){if(steps>=X->end){pc=6564479u;goto out_flags;}goto L642a7f;}
L642d46:steps+=8;
r0=LD(u32,4,(28u+r4),6565190u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6565194u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
r1=LD(u32,4,(48u+r4),6565200u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L642d9a;
L642d5a:steps+=2;
ST(u32,4,(40u+r4),r1,6565210u);
r7=r7;
L642d60:steps+=12;
r1=7u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=32639u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r7),6565236u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r7),((r2>>0)&255u),6565242u);
if(!zf)goto L642d87;
L642d7e:steps+=3;
r6=LD(u32,4,(32u+r4),6565246u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L642d8b;
L642d87:steps+=1;
{u32 x=r6,y=(LD(u32,4,(24u+r4),6565255u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L642d8b:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6565259u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6565259u);}
if(!zf){if(steps>=X->end){pc=6565216u;goto out_flags;}goto L642d60;}
L642d92:steps+=2;
r2=LD(u32,4,(20u+r4),6565266u);
r3=LD(u32,4,(36u+r4),6565270u);
L642d9a:steps+=2;
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L642da9;
L642d9e:steps+=3;
r2=LD(u32,4,(32u+r4),6565278u);
{u32 x=LD(u32,4,(28u+r4),6565282u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6565282u);}
goto L642dad;
L642da9:steps+=1;
{u32 x=r2,y=(LD(u32,4,(24u+r4),6565289u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L642dad:steps+=7;
r0=LD(u32,4,(52u+r4),6565293u);
r1=LD(u32,4,(44u+r4),6565297u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r1),6565304u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,6565306u);
ST(u32,4,(52u+r4),r0,6565310u);
if(cf){if(steps>=X->end){pc=6565190u;goto out_flags;}goto L642d46;}
L642dc4:steps+=1;
{if(steps>=X->end){pc=6564479u;goto out_flags;}goto L642a7f;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f642dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6565328u:goto L642dd0;
case 6565350u:goto L642de6;
case 6565357u:goto L642ded;
case 6565381u:goto L642e05;
case 6565392u:goto L642e10;
case 6565407u:goto L642e1f;
case 6565415u:goto L642e27;
case 6565428u:goto L642e34;
case 6565443u:goto L642e43;
case 6565451u:goto L642e4b;
case 6565472u:goto L642e60;
case 6565474u:goto L642e62;
case 6565491u:goto L642e73;
case 6565499u:goto L642e7b;
case 6565504u:goto L642e80;
case 6565533u:goto L642e9d;
case 6565541u:goto L642ea5;
case 6565566u:goto L642ebe;
case 6565568u:goto L642ec0;
case 6565589u:goto L642ed5;
case 6565597u:goto L642edd;
case 6565603u:goto L642ee3;
case 6565611u:goto L642eeb;
case 6565649u:goto L642f11;
case 6565659u:goto L642f1b;
case 6565663u:goto L642f1f;
case 6565669u:goto L642f25;
case 6565671u:goto L642f27;
case 6565675u:goto L642f2b;
case 6565677u:goto L642f2d;
case 6565685u:goto L642f35;
case 6565689u:goto L642f39;
case 6565693u:goto L642f3d;
case 6565697u:goto L642f41;
case 6565699u:goto L642f43;
case 6565719u:goto L642f57;
case 6565727u:goto L642f5f;
case 6565741u:goto L642f6d;
case 6565744u:goto L642f70;
default:goto out_flags;}
L642dd0:steps+=9;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6565334u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6565335u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6565336u);r4=p;}
r6=LD(u32,4,(40u+r4),6565337u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6565341u);r4=p;}
r7=r1;
if(!(cf|zf))goto L642f5f;
L642de6:steps+=1;
{pc=LD(u32,4,(6565752u+(r0<<2)),6565350u);if(steps>=X->end)goto out_flags;goto dispatch;}
L642ded:steps+=7;
r0=LD(u8,1,(11u+r2),6565357u);
r7=LD(u32,4,(4u+r2),6565361u);
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r0+(r6<<0));
if(!cf)goto L642f70;
L642e05:steps+=4;
r2=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L642e10;
L642e10:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6565392u)))<<0)&255u);
{u32 x=LD(u8,1,(0u+r1),6565394u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,6565394u);}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6565392u;goto out_flags;}goto L642e10;}
L642e1f:steps+=6;
{u32 x=LD(u32,4,r4,6565407u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6565408u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6565409u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6565410u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6565414u);r4+=4;goto out;}
L642e27:steps+=4;
r2=LD(u32,4,(4u+r2),6565415u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L642f70;
L642e34:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r7<<0)),6565428u)))<<0)&255u);
{u32 x=LD(u8,1,(0u+r6),6565431u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r6),z,6565431u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6565428u;goto out_flags;}goto L642e34;}
L642e43:steps+=6;
{u32 x=LD(u32,4,r4,6565443u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6565444u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6565445u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6565446u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6565450u);r4+=4;goto out;}
L642e4b:steps+=8;
r0=LD(u8,1,(11u+r2),6565451u);
r2=LD(u32,4,(4u+r2),6565455u);
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if((cf|zf))goto L642e73;
L642e60:steps+=1;
r5=r0;
L642e62:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6565474u)))<<0)&255u);
{u32 k=(1u)&31;if(k){u32 x=((r0>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=LD(u8,1,(0u+r1),6565478u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,6565478u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6565474u;goto out_flags;}goto L642e62;}
L642e73:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L642f70;
L642e7b:steps+=2;
r3=r2;
r1=(0u+r1);
L642e80:steps+=12;
r2=LD(u8,1,(0u+r7),6565504u);
r0=LD(u8,1,(0u+r6),6565507u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u8,1,(0u+r1),6565517u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,6565517u);}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=6565504u;goto out_flags;}goto L642e80;}
L642e9d:steps+=6;
{u32 x=LD(u32,4,r4,6565533u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6565534u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6565535u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6565536u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6565540u);r4+=4;goto out;}
L642ea5:steps+=9;
r0=LD(u8,1,(11u+r2),6565541u);
r2=LD(u32,4,(4u+r2),6565545u);
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r6,6565558u);
r3=r7;
if((cf|zf))goto L642ed5;
L642ebe:steps+=1;
r5=r0;
L642ec0:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r3),6565568u)))<<0)&255u);
r7=LD(u32,4,(16u+r4),6565570u);
{u32 x=LD(u8,1,(0u+r7),6565574u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r7),z,6565574u);}
{u32 x=LD(u32,4,(16u+r4),6565576u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6565576u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6565568u;goto out_flags;}goto L642ec0;}
L642ed5:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L642f70;
L642edd:steps+=2;
ST(u32,4,(24u+r4),r2,6565597u);
goto L642eeb;
L642ee3:steps+=2;
r6=LD(u32,4,(28u+r4),6565603u);
r1=LD(u32,4,(32u+r4),6565607u);
L642eeb:steps+=14;
r2=LD(u8,1,(0u+r1),6565611u);
r7=LD(u8,1,(0u+r3),6565614u);
r5=LD(u8,1,(0u+r6),6565617u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r1,6565623u);
r0=r7;
r1=r5;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r6,6565643u);
if(!(sf^of))goto L642f1b;
L642f11:steps+=4;
r6=r0;
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r6,6565653u);
goto L642f1f;
L642f1b:steps+=1;
ST(u32,4,(20u+r4),r0,6565659u);
L642f1f:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(!(sf^of))goto L642f27;
L642f25:steps+=1;
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L642f27:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L642f2d;
L642f2b:steps+=1;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L642f2d:steps+=3;
r1=LD(u32,4,(20u+r4),6565677u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L642f3d;
L642f35:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L642f3d;
L642f39:steps+=2;
r2=r5;
goto L642f43;
L642f3d:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L642f43;
L642f41:steps+=1;
r2=r7;
L642f43:steps+=6;
r0=LD(u32,4,(16u+r4),6565699u);
{u32 x=LD(u8,1,(0u+r0),6565703u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6565703u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r4),6565708u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6565708u);}
ST(u32,4,(16u+r4),r0,6565713u);
if(!zf){if(steps>=X->end){pc=6565603u;goto out_flags;}goto L642ee3;}
L642f57:steps+=6;
{u32 x=LD(u32,4,r4,6565719u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6565720u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6565721u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6565722u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6565726u);r4+=4;goto out;}
L642f5f:steps+=3;
r2=LD(u32,4,(40u+r4),6565727u);
r0=8134228u;
{u32 t=6523312u,p=r4-4;ST(u32,4,p,6565741u,6565736u);r4=p;pc=t;goto out;}
L642f6d:steps+=1;
ST(u8,1,(0u+r6),0u,6565741u);
L642f70:steps+=6;
{u32 x=LD(u32,4,r4,6565744u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6565745u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6565746u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6565747u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6565751u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f642f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6565776u:goto L642f90;
case 6565814u:goto L642fb6;
case 6565827u:goto L642fc3;
case 6565856u:goto L642fe0;
case 6565874u:goto L642ff2;
case 6565945u:goto L643039;
case 6565990u:goto L643066;
case 6565999u:goto L64306f;
case 6566009u:goto L643079;
case 6566032u:goto L643090;
case 6566042u:goto L64309a;
case 6566055u:goto L6430a7;
case 6566061u:goto L6430ad;
case 6566070u:goto L6430b6;
case 6566089u:goto L6430c9;
case 6566098u:goto L6430d2;
case 6566110u:goto L6430de;
case 6566125u:goto L6430ed;
case 6566134u:goto L6430f6;
case 6566140u:goto L6430fc;
case 6566154u:goto L64310a;
case 6566158u:goto L64310e;
case 6566168u:goto L643118;
case 6566181u:goto L643125;
case 6566191u:goto L64312f;
case 6566204u:goto L64313c;
case 6566214u:goto L643146;
case 6566227u:goto L643153;
case 6566237u:goto L64315d;
case 6566246u:goto L643166;
case 6566251u:goto L64316b;
case 6566253u:goto L64316d;
case 6566257u:goto L643171;
case 6566269u:goto L64317d;
case 6566297u:goto L643199;
case 6566300u:goto L64319c;
case 6566310u:goto L6431a6;
case 6566319u:goto L6431af;
case 6566327u:goto L6431b7;
case 6566332u:goto L6431bc;
case 6566336u:goto L6431c0;
case 6566348u:goto L6431cc;
case 6566358u:goto L6431d6;
case 6566368u:goto L6431e0;
case 6566377u:goto L6431e9;
case 6566383u:goto L6431ef;
case 6566392u:goto L6431f8;
case 6566410u:goto L64320a;
case 6566419u:goto L643213;
case 6566425u:goto L643219;
case 6566433u:goto L643221;
case 6566437u:goto L643225;
case 6566445u:goto L64322d;
case 6566455u:goto L643237;
case 6566460u:goto L64323c;
case 6566467u:goto L643243;
default:goto out_flags;}
L642f90:steps+=11;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6565779u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6565780u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6565781u);r4=p;}
r6=r0;
r5=1u;
{u32 x=LD(u32,4,(228u+r6),6565789u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(228u+r6),z,6565789u);}
r0=LD(u32,4,(228u+r6),6565795u);
{u32 x=r0,y=(LD(u32,4,(208u+r6),6565801u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6565807u);r4=p;}
if(cf)goto L643225;
L642fb6:steps+=2;
{u32 x=LD(u8,1,(291u+r6),6565814u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64306f;
L642fc3:steps+=5;
r0=LD(u32,4,(216u+r6),6565827u);
r1=LD(u32,4,(232u+r6),6565833u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(228u+r6),0u,6565841u);
{u32 t=6545104u,p=r4-4;ST(u32,4,p,6565856u,6565851u);r4=p;pc=t;goto out;}
L642fe0:steps+=4;
{u32 x=LD(u8,1,(292u+r6),6565856u),y=(1u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(292u+r6),z,6565856u);}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(292u+r6),6565863u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(7u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L64306f;
L642ff2:steps+=18;
r0=LD(u32,4,(200u+r6),6565874u);
r1=((r3>>0)&255u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(8486536u+r1+(r1<<0)),6565885u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(8486564u+r1+(r1<<0)),6565892u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(4294967295u+r0+(r7<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6565907u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6565907u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(297u+r6),6565909u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(112u+r6),6565927u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(224u+r6),r0,6565931u);
ST(u32,4,(220u+r6),r2,6565937u);
if(!zf)goto L643066;
L643039:steps+=9;
r0=LD(u32,4,(204u+r6),6565945u);
{u32 x=r0,y=(LD(u32,4,(8486592u+r1),6565951u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=LD(u32,4,(8486620u+r1),6565957u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(4294967295u+r0+(r7<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6565969u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6565969u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(224u+r6),6565971u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(208u+r6),r0,6565978u);
if(zf){if(steps>=X->end){pc=6565856u;goto out_flags;}goto L642fe0;}
L643066:steps+=2;
{u32 x=((r3>>0)&255u),y=(7u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L643225;
L64306f:steps+=2;
{u32 x=LD(u8,1,(108u+r6),6565999u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64320a;
L643079:steps+=4;
r1=(23u+r4);
ST(u32,4,(128u+r6),r1,6566013u);
ST(u32,4,(132u+r6),r5,6566019u);
r4=(0u+r4);
L643090:steps+=2;
{u32 x=LD(u32,4,(120u+r6),6566032u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6431af;
L64309a:steps+=2;
{u32 x=LD(u32,4,(268u+r6),6566042u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64317d;
L6430a7:steps+=1;
r3=(284u+r6);
L6430ad:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6566061u);r4=p;}
r0=r6;
{u32 t=6555856u,p=r4-4;ST(u32,4,p,6566070u,6566065u);r4=p;pc=t;goto out;}
L6430b6:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=4u;
r2=(24u+r4);
r0=r6;
{u32 t=6510144u,p=r4-4;ST(u32,4,p,6566089u,6566084u);r4=p;pc=t;goto out;}
L6430c9:steps+=2;
r1=(24u+r4);
{u32 t=6555728u,p=r4-4;ST(u32,4,p,6566098u,6566093u);r4=p;pc=t;goto out;}
L6430d2:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6566098u);r4=p;}
ST(u32,4,(268u+r6),r0,6566099u);
{u32 t=6509536u,p=r4-4;ST(u32,4,p,6566110u,6566105u);r4=p;pc=t;goto out;}
L6430de:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=4u;
r0=r6;
{u32 t=6555824u,p=r4-4;ST(u32,4,p,6566125u,6566120u);r4=p;pc=t;goto out;}
L6430ed:steps+=3;
r0=r7;
r1=8486408u;
r2=r3;
L6430f6:steps+=3;
r7=LD(u32,4,(0u+r2),6566134u);
{u32 x=r7,y=(LD(u32,4,(0u+r1),6566136u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64310e;
L6430fc:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6566134u;goto out_flags;}goto L6430f6;}
L64310a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64316b;
L64310e:steps+=4;
r5=LD(u8,1,(0u+r1),6566158u);
r7=LD(u8,1,(0u+r2),6566161u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L64315d;
L643118:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64316b;
L643125:steps+=4;
r5=LD(u8,1,(0u+r1),6566181u);
r7=LD(u8,1,(0u+r2),6566184u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L64315d;
L64312f:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64316b;
L64313c:steps+=4;
r5=LD(u8,1,(0u+r1),6566204u);
r7=LD(u8,1,(0u+r2),6566207u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L64315d;
L643146:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64316b;
L643153:steps+=4;
r0=LD(u8,1,(0u+r1),6566227u);
r7=LD(u8,1,(0u+r2),6566230u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L64316b;
L64315d:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L64316d;
L643166:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L64316d;
L64316b:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L64316d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6431d6;
L643171:steps+=2;
{u32 x=LD(u32,4,(268u+r6),6566257u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6566061u;goto out_flags;}goto L6430ad;}
L64317d:steps+=7;
r0=LD(u32,4,(176u+r6),6566269u);
r1=LD(u32,4,(268u+r6),6566275u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(172u+r6),6566283u);
ST(u32,4,(120u+r6),r0,6566289u);
ST(u32,4,(116u+r6),r3,6566292u);
if((cf|zf))goto L64319c;
L643199:steps+=1;
ST(u32,4,(120u+r6),r1,6566297u);
L64319c:steps+=3;
r7=LD(u32,4,(120u+r6),6566300u);
r0=r6;
{u32 t=6555824u,p=r4-4;ST(u32,4,p,6566310u,6566305u);r4=p;pc=t;goto out;}
L6431a6:steps+=2;
r1=LD(u32,4,(120u+r6),6566310u);
{u32 x=LD(u32,4,(268u+r6),6566313u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(268u+r6),z,6566313u);}
L6431af:steps+=2;
r0=(116u+r6);
{u32 t=6554432u,p=r4-4;ST(u32,4,p,6566327u,6566322u);r4=p;pc=t;goto out;}
L6431b7:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6431e0;
L6431bc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64322d;
L6431c0:steps+=2;
{u32 x=LD(u32,4,(132u+r6),6566336u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6566032u;goto out_flags;}goto L643090;}
L6431cc:steps+=2;
r7=8124952u;
{pc=6523280u;goto out_flags;}
L6431d6:steps+=2;
r7=8124928u;
{pc=6523280u;goto out_flags;}
L6431e0:steps+=2;
{u32 x=LD(u32,4,(132u+r6),6566368u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6566348u;goto out_flags;}goto L6431cc;}
L6431e9:steps+=2;
{u32 x=LD(u32,4,(120u+r6),6566377u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6566348u;goto out_flags;}goto L6431cc;}
L6431ef:steps+=2;
{u32 x=LD(u32,4,(268u+r6),6566383u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6566348u;goto out_flags;}goto L6431cc;}
L6431f8:steps+=3;
{u32 x=LD(u32,4,(104u+r6),6566392u),y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r6),z,6566392u);}
{u32 x=LD(u32,4,(108u+r6),6566396u),y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r6),z,6566396u);}
ST(u32,4,(132u+r6),0u,6566400u);
L64320a:steps+=2;
{u32 x=LD(u32,4,(268u+r6),6566410u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L643243;
L643213:steps+=2;
{u32 x=LD(u32,4,(120u+r6),6566419u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L643243;
L643219:steps+=2;
r0=(116u+r6);
{u32 t=6554112u,p=r4-4;ST(u32,4,p,6566433u,6566428u);r4=p;pc=t;goto out;}
L643221:steps+=1;
{u32 x=LD(u32,4,(104u+r6),6566433u),y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r6),z,6566433u);}
L643225:steps+=6;
{u32 x=LD(u32,4,r4,6566437u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6566438u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6566439u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6566440u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6566444u);r4+=4;goto out;}
L64322d:steps+=3;
r0=LD(u32,4,(140u+r6),6566445u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64323c;
L643237:steps+=1;
r0=8134264u;
L64323c:steps+=2;
r7=r0;
{pc=6523280u;goto out_flags;}
L643243:steps+=2;
r7=8134284u;
{pc=6523280u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f643250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6566480u:goto L643250;
case 6566497u:goto L643261;
case 6566506u:goto L64326a;
case 6566512u:goto L643270;
case 6566546u:goto L643292;
case 6566558u:goto L64329e;
case 6566622u:goto L6432de;
case 6566652u:goto L6432fc;
case 6566676u:goto L643314;
case 6566685u:goto L64331d;
case 6566690u:goto L643322;
case 6566693u:goto L643325;
case 6566695u:goto L643327;
case 6566700u:goto L64332c;
case 6566711u:goto L643337;
case 6566732u:goto L64334c;
case 6566736u:goto L643350;
case 6566741u:goto L643355;
case 6566746u:goto L64335a;
case 6566756u:goto L643364;
case 6566760u:goto L643368;
case 6566765u:goto L64336d;
case 6566775u:goto L643377;
case 6566796u:goto L64338c;
case 6566806u:goto L643396;
case 6566817u:goto L6433a1;
case 6566824u:goto L6433a8;
case 6566828u:goto L6433ac;
case 6566847u:goto L6433bf;
case 6566852u:goto L6433c4;
case 6566869u:goto L6433d5;
case 6566871u:goto L6433d7;
case 6566879u:goto L6433df;
case 6566889u:goto L6433e9;
case 6566893u:goto L6433ed;
case 6566897u:goto L6433f1;
case 6566906u:goto L6433fa;
case 6566925u:goto L64340d;
case 6566944u:goto L643420;
case 6566952u:goto L643428;
case 6566967u:goto L643437;
case 6566969u:goto L643439;
case 6567001u:goto L643459;
case 6567023u:goto L64346f;
case 6567045u:goto L643485;
default:goto out_flags;}
L643250:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6566480u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6566481u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6566482u);r4=p;}
r0=r6;
ST(u32,4,(120u+r6),0u,6566485u);
{u32 t=6479376u,p=r4-4;ST(u32,4,p,6566497u,6566492u);r4=p;pc=t;goto out;}
L643261:steps+=2;
{u32 x=LD(u8,1,(291u+r6),6566497u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6432de;
L64326a:steps+=2;
{u32 x=LD(u8,1,(112u+r6),6566506u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L643292;
L643270:steps+=8;
r0=LD(u32,4,(204u+r6),6566512u);
{u32 x=r0,y=(LD(u32,4,(8486592u),6566518u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8486620u),6566524u);
r0=(4294967295u+r0+(r1<<0));
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6566536u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6566536u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(208u+r6),r0,6566538u);
goto L64329e;
L643292:steps+=2;
r1=LD(u32,4,(204u+r6),6566546u);
ST(u32,4,(208u+r6),r1,6566552u);
L64329e:steps+=16;
r0=LD(u8,1,(292u+r6),6566558u);
r7=LD(u32,4,(200u+r6),6566565u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8486564u+r0+(r0<<0)),6566573u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r7;
{u32 x=r2,y=(LD(u32,4,(8486536u+r0),6566584u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(4294967295u+r2+(r1<<0));
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6566596u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6566596u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(297u+r6),6566598u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(224u+r6),r0,6566611u);
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
goto L6432fc;
L6432de:steps+=5;
r0=LD(u32,4,(204u+r6),6566622u);
r7=LD(u32,4,(200u+r6),6566628u);
r1=LD(u32,4,(216u+r6),6566634u);
ST(u32,4,(208u+r6),r0,6566640u);
ST(u32,4,(224u+r6),r7,6566646u);
L6432fc:steps+=6;
r3=LD(u32,4,(112u+r6),6566652u);
r0=LD(u8,1,(297u+r6),6566655u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r3>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(220u+r6),r1,6566668u);
if(zf)goto L643322;
L643314:steps+=2;
{u32 x=LD(u8,1,(295u+r6),6566676u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L643322;
L64331d:steps+=1;
r0=8u;
L643322:steps+=3;
r5=r3;
{u32 x=r5,y=(4096u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(zf)goto L64338c;
goto L64332c;
L643325:steps+=1;
X->fpc=6566693u;X->fault=2;goto fault;
L643327:steps+=5;
{u32 x=LD(u8,1,(0u+r0),6566695u),y=(((r0>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6566695u);}
{u32 x=LD(u8,1,(4294967178u+r0),6566697u),y=(((r2>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967178u+r0),z,6566697u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6566701u;if(X->exec(X->cpu,78,34359738451ull,67662914781184ull,0ull)){X->fault=3;*X->steps=steps;return 6566701u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(0u+r0),6566703u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6566703u);}
{u32 x=LD(u8,1,(359990265u+r0),6566705u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(359990265u+r0),z,6566705u);}
goto L643337;
L64332c:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(294u+r6),6566700u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64334c;
L643337:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u16,2,(282u+r6),6566713u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(24u+(r0<<3));
goto L64338c;
L64334c:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L643368;
L643350:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L64335a;
L643355:steps+=1;
r0=8u;
L64335a:steps+=2;
{u32 x=LD(u16,2,(282u+r6),6566746u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64338c;
L643364:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L64338c;
L643368:steps+=2;
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64338c;
L64336d:steps+=2;
{u32 x=LD(u16,2,(282u+r6),6566765u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64338c;
L643377:steps+=6;
r1=(0u+(r0<<2));
r0=1431655766u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6566787u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6566787u;}LOAD_REGS;LOAD_FLAGS;
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L64338c:steps+=3;
r2=r3;
{u32 x=r2,y=(32768u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L6433d7;
L643396:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(294u+r6),6566806u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6433a8;
L6433a1:steps+=2;
r0=32u;
goto L6433d7;
L6433a8:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6433bf;
L6433ac:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6433d5;
L6433bf:steps+=2;
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6433d7;
L6433c4:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967264u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6433d5:steps+=1;
r0=r1;
L6433d7:steps+=2;
{u32 x=r3,y=(16384u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L643420;
L6433df:steps+=2;
{u32 x=LD(u16,2,(282u+r6),6566879u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6433ed;
L6433e9:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64340d;
L6433ed:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L64340d;
L6433f1:steps+=2;
{u32 x=LD(u8,1,(294u+r6),6566897u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L64340d;
L6433fa:steps+=7;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967272u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
goto L643420;
L64340d:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967264u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
L643420:steps+=2;
{u32 x=r3,y=(1048576u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L643439;
L643428:steps+=5;
r1=LD(u8,1,(101u+r6),6566952u);
r2=LD(u8,1,(100u+r6),6566956u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L643439;
L643437:steps+=1;
r0=r1;
L643439:steps+=10;
{u32 x=r7,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(3u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=(1u+r7+(r0<<0));
r1=r6;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6567001u,6566996u);r4=p;pc=t;goto out;}
L643459:steps+=5;
ST(u32,4,(236u+r6),r0,6567001u);
r0=LD(u32,4,(216u+r6),6567007u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=6545008u,p=r4-4;ST(u32,4,p,6567023u,6567018u);r4=p;pc=t;goto out;}
L64346f:steps+=5;
r1=r0;
r0=LD(u32,4,(216u+r6),6567025u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(232u+r6),r1,6567034u);
{u32 t=6545104u,p=r4-4;ST(u32,4,p,6567045u,6567040u);r4=p;pc=t;goto out;}
L643485:steps+=5;
{u32 x=LD(u32,4,(108u+r6),6567045u),y=(64u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r6),z,6567045u);}
{u32 x=LD(u32,4,r4,6567049u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6567050u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6567051u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6567052u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
