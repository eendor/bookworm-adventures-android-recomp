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
u32 a2_f5dac20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6138912u:goto L5dac20;
case 6138940u:goto L5dac3c;
case 6138944u:goto L5dac40;
case 6138949u:goto L5dac45;
case 6138955u:goto L5dac4b;
case 6138960u:goto L5dac50;
case 6139023u:goto L5dac8f;
case 6139027u:goto L5dac93;
case 6139061u:goto L5dacb5;
case 6139065u:goto L5dacb9;
case 6139069u:goto L5dacbd;
case 6139074u:goto L5dacc2;
case 6139080u:goto L5dacc8;
case 6139088u:goto L5dacd0;
case 6139151u:goto L5dad0f;
case 6139155u:goto L5dad13;
case 6139189u:goto L5dad35;
case 6139193u:goto L5dad39;
case 6139197u:goto L5dad3d;
case 6139202u:goto L5dad42;
case 6139208u:goto L5dad48;
case 6139224u:goto L5dad58;
default:goto out_flags;}
L5dac20:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6138912u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6138913u);r4=p;}
r5=LD(u32,4,(12u+r4),6138914u);
r2=LD(u32,4,(0u+r5),6138918u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6138921u);r4=p;}
r6=r0;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),6138924u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6138929u);r4=p;}
r7=r1;
ST(u32,4,(12u+r4),r2,6138932u);
r1=(r1&4294967040u)|((((u32)(8u))<<0)&255u);
if(!zf)goto L5dacb5;
L5dac3c:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dacb5;
L5dac40:steps+=2;
{u32 x=LD(u8,1,(9u+r5),6138944u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dacb5;
L5dac45:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if((cf|zf))goto L5dac93;
L5dac4b:steps+=2;
ST(u32,4,(20u+r4),r2,6138955u);

L5dac50:steps+=20;
r0=LD(u8,1,(0u+r1),6138960u);
r6=LD(u8,1,(1u+r1),6138963u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u8,1,(1u+r1),6138970u);
{u32 x=r0,y=(248u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(248u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r3<<0)),6139005u)))<<0)&255u);
ST(u8,1,(0u+r7),((r0>>0)&255u),6139008u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(20u+r4),6139016u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6139016u);}
if(!zf){if(steps>=X->end){pc=6138960u;goto out_flags;}goto L5dac50;}
L5dac8f:steps+=1;
r2=LD(u32,4,(12u+r4),6139023u);
L5dac93:steps+=14;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(9u+r5),6139027u)))<<0)&255u);
r1=((r0>>0)&255u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6139039u);r4+=4;r7=x;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,r4,6139043u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),3u,6139044u);
ST(u8,1,(10u+r5),1u,6139048u);
ST(u8,1,(11u+r5),((r0>>0)&255u),6139052u);
ST(u32,4,(4u+r5),r1,6139055u);
{u32 x=LD(u32,4,r4,6139058u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6139059u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6139060u);r4+=4;goto out;}
L5dacb5:steps+=2;
{u32 x=((r0>>0)&255u),y=(6u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dad35;
L5dacb9:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dad35;
L5dacbd:steps+=2;
{u32 x=LD(u8,1,(9u+r5),6139069u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dad35;
L5dacc2:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if((cf|zf))goto L5dad13;
L5dacc8:steps+=2;
ST(u32,4,(20u+r4),r2,6139080u);
r4=(0u+r4);
L5dacd0:steps+=20;
r0=LD(u8,1,(0u+r1),6139088u);
r6=LD(u8,1,(1u+r1),6139091u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u8,1,(1u+r1),6139098u);
{u32 x=r0,y=(248u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(248u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r3<<0)),6139133u)))<<0)&255u);
ST(u8,1,(0u+r7),((r2>>0)&255u),6139136u);
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(20u+r4),6139144u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6139144u);}
if(!zf){if(steps>=X->end){pc=6139088u;goto out_flags;}goto L5dacd0;}
L5dad0f:steps+=1;
r2=LD(u32,4,(12u+r4),6139151u);
L5dad13:steps+=14;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(9u+r5),6139155u)))<<0)&255u);
ST(u8,1,(11u+r5),((r0>>0)&255u),6139158u);
r0=((r0>>0)&255u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6139170u);r4+=4;r7=x;}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,6139174u);r4+=4;r6=x;}
ST(u8,1,(8u+r5),3u,6139175u);
ST(u8,1,(10u+r5),1u,6139179u);
ST(u32,4,(4u+r5),r0,6139183u);
{u32 x=LD(u32,4,r4,6139186u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6139187u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6139188u);r4+=4;goto out;}
L5dad35:steps+=2;
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dad58;
L5dad39:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dad58;
L5dad3d:steps+=2;
{u32 x=LD(u8,1,(9u+r5),6139197u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dad58;
L5dad42:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if((cf|zf))goto L5dad58;
L5dad48:steps+=6;
r1=LD(u8,1,(0u+r0),6139208u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r6<<0)),6139211u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),6139214u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=6139208u;goto out_flags;}goto L5dad48;}
L5dad58:steps+=5;
{u32 x=LD(u32,4,r4,6139224u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6139225u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6139226u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6139227u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6139228u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5dad60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6139232u:goto L5dad60;
case 6139257u:goto L5dad79;
case 6139274u:goto L5dad8a;
case 6139293u:goto L5dad9d;
case 6139311u:goto L5dadaf;
case 6139313u:goto L5dadb1;
case 6139329u:goto L5dadc1;
case 6139347u:goto L5dadd3;
case 6139360u:goto L5dade0;
case 6139435u:goto L5dae2b;
case 6139450u:goto L5dae3a;
case 6139476u:goto L5dae54;
case 6139494u:goto L5dae66;
case 6139507u:goto L5dae73;
case 6139582u:goto L5daebe;
case 6139596u:goto L5daecc;
case 6139621u:goto L5daee5;
case 6139633u:goto L5daef1;
case 6139639u:goto L5daef7;
case 6139655u:goto L5daf07;
case 6139668u:goto L5daf14;
case 6139743u:goto L5daf5f;
case 6139752u:goto L5daf68;
case 6139761u:goto L5daf71;
case 6139779u:goto L5daf83;
case 6139781u:goto L5daf85;
case 6139792u:goto L5daf90;
case 6139796u:goto L5daf94;
case 6139803u:goto L5daf9b;
case 6139809u:goto L5dafa1;
case 6139822u:goto L5dafae;
case 6139828u:goto L5dafb4;
case 6139837u:goto L5dafbd;
case 6139842u:goto L5dafc2;
case 6139852u:goto L5dafcc;
case 6139856u:goto L5dafd0;
case 6139862u:goto L5dafd6;
case 6139866u:goto L5dafda;
case 6139870u:goto L5dafde;
case 6139874u:goto L5dafe2;
case 6139919u:goto L5db00f;
case 6139937u:goto L5db021;
case 6139939u:goto L5db023;
case 6139957u:goto L5db035;
case 6139976u:goto L5db048;
case 6139980u:goto L5db04c;
case 6139984u:goto L5db050;
case 6139996u:goto L5db05c;
case 6140012u:goto L5db06c;
case 6140049u:goto L5db091;
case 6140055u:goto L5db097;
case 6140059u:goto L5db09b;
case 6140084u:goto L5db0b4;
case 6140130u:goto L5db0e2;
case 6140160u:goto L5db100;
case 6140164u:goto L5db104;
case 6140196u:goto L5db124;
case 6140204u:goto L5db12c;
case 6140226u:goto L5db142;
case 6140236u:goto L5db14c;
case 6140256u:goto L5db160;
case 6140260u:goto L5db164;
case 6140294u:goto L5db186;
case 6140303u:goto L5db18f;
case 6140313u:goto L5db199;
case 6140325u:goto L5db1a5;
case 6140361u:goto L5db1c9;
case 6140375u:goto L5db1d7;
case 6140381u:goto L5db1dd;
case 6140392u:goto L5db1e8;
case 6140474u:goto L5db23a;
case 6140489u:goto L5db249;
case 6140493u:goto L5db24d;
case 6140497u:goto L5db251;
case 6140510u:goto L5db25e;
case 6140537u:goto L5db279;
case 6140557u:goto L5db28d;
case 6140560u:goto L5db290;
case 6140572u:goto L5db29c;
case 6140604u:goto L5db2bc;
case 6140618u:goto L5db2ca;
case 6140624u:goto L5db2d0;
case 6140635u:goto L5db2db;
case 6140717u:goto L5db32d;
case 6140736u:goto L5db340;
case 6140740u:goto L5db344;
case 6140759u:goto L5db357;
case 6140771u:goto L5db363;
case 6140777u:goto L5db369;
case 6140795u:goto L5db37b;
case 6140811u:goto L5db38b;
case 6140816u:goto L5db390;
case 6140820u:goto L5db394;
case 6140832u:goto L5db3a0;
case 6140864u:goto L5db3c0;
case 6140878u:goto L5db3ce;
case 6140884u:goto L5db3d4;
case 6140895u:goto L5db3df;
case 6140977u:goto L5db431;
case 6140992u:goto L5db440;
default:goto out_flags;}
L5dad60:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139232u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139232u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6139237u;if(X->exec(X->cpu,14,67697274519900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139237u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6139243u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6139244u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6139245u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6139246u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139246u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L5db440;
L5dad79:steps+=3;
r1=8u;
{u32 x=LD(u8,1,(295u+r6),6139262u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5daf68;
L5dad8a:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139274u;if(X->exec(X->cpu,3,67697274519904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139274u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139280u;if(X->exec(X->cpu,14,70239902587904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139280u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139286u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139286u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dadaf;
L5dad9d:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139293u;if(X->exec(X->cpu,3,67697274519904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139293u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139299u;if(X->exec(X->cpu,17,67697274519900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139299u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139305u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139305u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139307u;if(X->exec(X->cpu,41,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139307u;}LOAD_REGS;LOAD_FLAGS;
goto L5dadb1;
L5dadaf:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139311u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139311u;}LOAD_REGS;LOAD_FLAGS;
L5dadb1:steps+=4;
r0=256u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139318u;if(X->exec(X->cpu,5,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139318u;}LOAD_REGS;LOAD_FLAGS;
r1=r6;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6139329u,6139324u);r4=p;pc=t;goto out;}
L5dadc1:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139329u;if(X->exec(X->cpu,3,70239902587688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139329u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(356u+r6),r0,6139337u);
ST(u32,4,(20u+r4),r7,6139343u);
L5dadd3:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139347u;if(X->exec(X->cpu,80,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139347u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139351u;if(X->exec(X->cpu,3,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139351u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031856u,p=r4-4;ST(u32,4,p,6139360u,6139355u);r4=p;pc=t;goto out;}
L5dade0:steps+=18;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139360u;if(X->exec(X->cpu,3,70239902587688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139360u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(356u+r6),6139366u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6139372u;if(X->exec(X->cpu,30,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139372u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6139376u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6139381u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6139381u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6139388u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6139388u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r0,6139390u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6139403u;if(X->exec(X->cpu,8,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139403u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139409u;if(X->exec(X->cpu,31,67113158967332ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139409u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r7,6139413u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6139417u;if(X->exec(X->cpu,32,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139417u;}LOAD_REGS;LOAD_FLAGS;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r4),6139421u)))<<0)&255u);
ST(u8,1,(4294967295u+r7+(r1<<0)),((r0>>0)&255u),6139425u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6139429u;if(X->exec(X->cpu,31,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139429u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of)){if(steps>=X->end){pc=6139347u;goto out_flags;}goto L5dadd3;}
L5dae2b:steps+=3;
{u32 x=LD(u32,4,(112u+r6),6139435u),y=(6291584u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6139442u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139442u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L5db440;
L5dae3a:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139450u;if(X->exec(X->cpu,3,67697274519900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139450u;}LOAD_REGS;LOAD_FLAGS;
r0=256u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139461u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139461u;}LOAD_REGS;LOAD_FLAGS;
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139465u;if(X->exec(X->cpu,41,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139465u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139467u;if(X->exec(X->cpu,5,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139467u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6139476u,6139471u);r4=p;pc=t;goto out;}
L5dae54:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139476u;if(X->exec(X->cpu,3,70239902587688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139476u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(364u+r6),r0,6139484u);
ST(u32,4,(20u+r4),r7,6139490u);
L5dae66:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139494u;if(X->exec(X->cpu,80,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139494u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139498u;if(X->exec(X->cpu,3,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139498u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031856u,p=r4-4;ST(u32,4,p,6139507u,6139502u);r4=p;pc=t;goto out;}
L5dae73:steps+=18;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139507u;if(X->exec(X->cpu,3,70239902587688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139507u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139513u;if(X->exec(X->cpu,30,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139513u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u16,2,(16u+r4),6139520u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6139525u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6139525u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6139532u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6139532u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,6139540u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6139544u;if(X->exec(X->cpu,8,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139544u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(364u+r6),6139550u);
ST(u32,4,(20u+r4),r7,6139556u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6139560u;if(X->exec(X->cpu,31,67113158967332ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139560u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139564u;if(X->exec(X->cpu,32,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139564u;}LOAD_REGS;LOAD_FLAGS;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r4),6139568u)))<<0)&255u);
ST(u8,1,(4294967295u+r7+(r0<<0)),((r2>>0)&255u),6139572u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6139576u;if(X->exec(X->cpu,31,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139576u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of)){if(steps>=X->end){pc=6139494u;goto out_flags;}goto L5dae66;}
L5daebe:steps+=4;
r0=256u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139587u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139587u;}LOAD_REGS;LOAD_FLAGS;
r1=r6;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6139596u,6139591u);r4=p;pc=t;goto out;}
L5daecc:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139596u;if(X->exec(X->cpu,3,67697274519904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139596u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139602u;if(X->exec(X->cpu,14,70239902587904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139602u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(360u+r6),r0,6139608u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6139614u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139614u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5daef1;
L5daee5:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139621u;if(X->exec(X->cpu,3,67697274519904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139621u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139627u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139627u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139629u;if(X->exec(X->cpu,41,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139629u;}LOAD_REGS;LOAD_FLAGS;
goto L5daef7;
L5daef1:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139633u;if(X->exec(X->cpu,3,67697274519900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139633u;}LOAD_REGS;LOAD_FLAGS;
L5daef7:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6139641u;if(X->exec(X->cpu,5,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139641u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139645u;if(X->exec(X->cpu,3,70239902587688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139645u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r7,6139651u);
L5daf07:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139655u;if(X->exec(X->cpu,80,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139655u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139659u;if(X->exec(X->cpu,3,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139659u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031856u,p=r4-4;ST(u32,4,p,6139668u,6139663u);r4=p;pc=t;goto out;}
L5daf14:steps+=18;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139668u;if(X->exec(X->cpu,3,70239902587688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139668u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(360u+r6),6139674u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6139680u;if(X->exec(X->cpu,30,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139680u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6139684u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6139689u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6139689u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139691u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6139691u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,6139698u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6139711u;if(X->exec(X->cpu,8,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139711u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139717u;if(X->exec(X->cpu,31,67113158967332ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139717u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r7,6139721u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6139725u;if(X->exec(X->cpu,32,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139725u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(36u+r4),6139729u)))<<0)&255u);
ST(u8,1,(4294967295u+r7+(r2<<0)),((r1>>0)&255u),6139733u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6139737u;if(X->exec(X->cpu,31,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139737u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of)){if(steps>=X->end){pc=6139655u;goto out_flags;}goto L5daf07;}
L5daf5f:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139743u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139743u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6139745u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6139746u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6139747u);r4+=4;r3=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6139751u);r4+=4;goto out;}
L5daf68:steps+=2;
{u32 x=LD(u8,1,(294u+r6),6139752u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5daf94;
L5daf71:steps+=4;
r0=LD(u8,1,(380u+r6),6139761u);
r2=LD(u8,1,(381u+r6),6139768u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5daf85;
L5daf83:steps+=1;
r0=r2;
L5daf85:steps+=3;
r2=LD(u8,1,(382u+r6),6139781u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5daf9b;
L5daf90:steps+=2;
r0=r2;
goto L5daf9b;
L5daf94:steps+=1;
r0=LD(u8,1,(383u+r6),6139796u);
L5daf9b:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5dafae;
L5dafa1:steps+=4;
r3=16u;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,6139816u);
goto L5dafb4;
L5dafae:steps+=2;
ST(u32,4,(20u+r4),r7,6139822u);
r3=r7;
L5dafb4:steps+=2;
{u32 x=LD(u32,4,(112u+r6),6139828u),y=(1024u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dafcc;
L5dafbd:steps+=2;
{u32 x=r3,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5dafcc;
L5dafc2:steps+=2;
ST(u32,4,(20u+r4),5u,6139842u);
goto L5dafde;
L5dafcc:steps+=2;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5dafd6;
L5dafd0:steps+=2;
ST(u32,4,(20u+r4),r1,6139856u);
goto L5dafde;
L5dafd6:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5dafe2;
L5dafda:steps+=1;
ST(u32,4,(20u+r4),r7,6139866u);
L5dafde:steps+=1;
r3=LD(u32,4,(20u+r4),6139870u);
L5dafe2:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139874u;if(X->exec(X->cpu,3,67697274519904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139874u;}LOAD_REGS;LOAD_FLAGS;
r0=((r3>>0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6139883u;if(X->exec(X->cpu,14,70239902587904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139883u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
ST(u32,4,(344u+r6),r0,6139898u);
ST(u32,4,(32u+r4),r1,6139904u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6139908u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139908u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r5,6139913u);
if(!zf)goto L5db021;
L5db00f:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139919u;if(X->exec(X->cpu,3,67697274519904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139919u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139925u;if(X->exec(X->cpu,17,67697274519900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139925u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139931u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139931u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139933u;if(X->exec(X->cpu,41,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139933u;}LOAD_REGS;LOAD_FLAGS;
goto L5db023;
L5db021:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6139937u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139937u;}LOAD_REGS;LOAD_FLAGS;
L5db023:steps+=4;
r0=(0u+(r5<<2));
SAVE_REGS;SAVE_FLAGS;*X->eip=6139946u;if(X->exec(X->cpu,5,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6139946u;}LOAD_REGS;LOAD_FLAGS;
r1=r6;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6139957u,6139952u);r4=p;pc=t;goto out;}
L5db035:steps+=3;
{u32 x=LD(u32,4,(112u+r6),6139957u),y=(1152u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(368u+r6),r0,6139964u);
if(zf)goto L5db18f;
L5db048:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5db06c;
L5db04c:steps+=1;
r4=(0u+r4);
L5db050:steps+=3;
r0=512u;
r1=r6;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6139996u,6139991u);r4=p;pc=t;goto out;}
L5db05c:steps+=5;
r1=LD(u32,4,(368u+r6),6139996u);
ST(u32,4,(0u+r1+(r7<<2)),r0,6140002u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6139984u;goto out_flags;}goto L5db050;}
L5db06c:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=6140012u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140012u;}LOAD_REGS;LOAD_FLAGS;
r0=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6140016u;if(X->exec(X->cpu,10,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140016u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,6140027u);
ST(u32,4,(28u+r4),r7,6140031u);
ST(u32,4,(36u+r4),r0,6140035u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6140039u;if(X->exec(X->cpu,5,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140039u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6140043u;if(X->exec(X->cpu,7,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140043u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L5db097;
L5db091:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6140049u;if(X->exec(X->cpu,8,70239902587648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140049u;}LOAD_REGS;LOAD_FLAGS;
L5db097:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6140055u;if(X->exec(X->cpu,5,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140055u;}LOAD_REGS;LOAD_FLAGS;
L5db09b:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6140059u;if(X->exec(X->cpu,7,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140059u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6140063u;if(X->exec(X->cpu,8,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140063u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6140069u;if(X->exec(X->cpu,17,70239902587896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140069u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6140075u;if(X->exec(X->cpu,3,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140075u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031856u,p=r4-4;ST(u32,4,p,6140084u,6140079u);r4=p;pc=t;goto out;}
L5db0b4:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=6140084u;if(X->exec(X->cpu,17,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140084u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6140088u;if(X->exec(X->cpu,30,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140088u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6140092u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,6140102u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6140106u;if(X->exec(X->cpu,31,67113158967336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140106u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6140110u;if(X->exec(X->cpu,32,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140110u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(40u+r4),6140114u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,6140120u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6140124u;if(X->exec(X->cpu,31,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140124u;}LOAD_REGS;LOAD_FLAGS;
if(!(cf|zf))goto L5db12c;
L5db0e2:steps+=9;
r1=LD(u16,2,(28u+r4),6140130u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(r0&4294902015u)|((((u32)(((r1>>0)&255u)))<<8)&65280u);
r2=255u;
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(16u+r4),r2,6140150u);
goto L5db104;
L5db100:steps+=1;
r2=LD(u32,4,(16u+r4),6140160u);
L5db104:steps+=10;
r1=LD(u32,4,(32u+r4),6140164u);
r3=LD(u32,4,(368u+r6),6140168u);
r5=r7;
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=LD(u32,4,(0u+r3+(r2<<2)),6140178u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(40u+r4),6140186u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u16,2,(0u+r2+(r5<<1)),((r0>>0)&65535u),6140190u);
if((cf|zf)){if(steps>=X->end){pc=6140160u;goto out_flags;}goto L5db100;}
L5db124:steps+=2;
r5=LD(u32,4,(24u+r4),6140196u);
r3=LD(u32,4,(20u+r4),6140200u);
L5db12c:steps+=5;
r0=LD(u32,4,(28u+r4),6140204u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6140216u);
if((sf^of)){if(steps>=X->end){pc=6140059u;goto out_flags;}goto L5db09b;}
L5db142:steps+=2;
{u32 x=r7,y=(LD(u32,4,(36u+r4),6140226u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5db251;
L5db14c:steps+=5;
r0=255u;
r1=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(16u+r4),r0,6140245u);
goto L5db164;
L5db160:steps+=1;
r0=LD(u32,4,(16u+r4),6140256u);
L5db164:steps+=10;
r1=LD(u32,4,(32u+r4),6140260u);
r2=LD(u32,4,(368u+r6),6140264u);
r5=r7;
{u32 x=r0,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r2+(r0<<2)),6140274u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(36u+r4),6140282u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u16,2,(0u+r0+(r5<<1)),65535u,6140286u);
if(cf){if(steps>=X->end){pc=6140256u;goto out_flags;}goto L5db160;}
L5db186:steps+=2;
r5=LD(u32,4,(24u+r4),6140294u);
goto L5db251;
L5db18f:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5db24d;
L5db199:steps+=3;
r0=512u;
r1=r6;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6140325u,6140320u);r4=p;pc=t;goto out;}
L5db1a5:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=6140325u;if(X->exec(X->cpu,3,70239902587664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140325u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(368u+r6),6140331u);
r2=LD(u32,4,(20u+r4),6140337u);
ST(u32,4,(0u+r1+(r3<<2)),r0,6140341u);
r0=LD(u32,4,(7732840u+(r2<<2)),6140344u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=r0;
L5db1c9:steps+=5;
r0=r5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,6140365u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6140369u;if(X->exec(X->cpu,7,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140369u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L5db1dd;
L5db1d7:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6140375u;if(X->exec(X->cpu,8,70239902587648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140375u;}LOAD_REGS;LOAD_FLAGS;
L5db1dd:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6140381u;if(X->exec(X->cpu,41,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140381u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6140383u;if(X->exec(X->cpu,3,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140383u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031856u,p=r4-4;ST(u32,4,p,6140392u,6140387u);r4=p;pc=t;goto out;}
L5db1e8:steps+=19;
SAVE_REGS;SAVE_FLAGS;*X->eip=6140392u;if(X->exec(X->cpu,3,70239902587664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140392u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(368u+r6),6140398u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6140404u;if(X->exec(X->cpu,30,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140404u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6140408u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6140413u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6140413u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6140420u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6140420u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(40u+r4),r0,6140422u);
r0=LD(u32,4,(0u+r2+(r3<<2)),6140426u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6140429u;if(X->exec(X->cpu,8,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140429u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6140438u;if(X->exec(X->cpu,31,67113158967336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140438u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6140454u;if(X->exec(X->cpu,32,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140454u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(40u+r4),6140458u)))<<0)&65535u);
ST(u16,2,(4294967294u+r7+(r0<<0)),((r1>>0)&65535u),6140463u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6140468u;if(X->exec(X->cpu,31,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140468u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of)){if(steps>=X->end){pc=6140361u;goto out_flags;}goto L5db1c9;}
L5db23a:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6140477u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140477u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(LD(u32,4,(24u+r4),6140479u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6140313u;goto out_flags;}goto L5db199;}
L5db249:steps+=1;
r5=LD(u32,4,(24u+r4),6140489u);
L5db24d:steps+=1;
r3=LD(u32,4,(20u+r4),6140493u);
L5db251:steps+=2;
{u32 x=LD(u32,4,(112u+r6),6140497u),y=(6291584u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5db440;
L5db25e:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=6140510u;if(X->exec(X->cpu,3,67697274519900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140510u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6140518u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140518u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6140522u;if(X->exec(X->cpu,41,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140522u;}LOAD_REGS;LOAD_FLAGS;
r0=r5;
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6140528u;if(X->exec(X->cpu,5,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140528u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6140537u,6140532u);r4=p;pc=t;goto out;}
L5db279:steps+=5;
r7=LD(u32,4,(24u+r4),6140537u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(376u+r6),r0,6140545u);
if(((sf^of)|zf))goto L5db344;
L5db28d:steps+=1;
r1=(0u+r1);
L5db290:steps+=3;
r0=512u;
r1=r6;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6140572u,6140567u);r4=p;pc=t;goto out;}
L5db29c:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=6140572u;if(X->exec(X->cpu,3,70239902587664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140572u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(376u+r6),6140578u);
ST(u32,4,(0u+r1+(r5<<2)),r0,6140584u);
r0=LD(u32,4,(7732840u+(r3<<2)),6140587u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r0;
L5db2bc:steps+=5;
r2=r3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r2,6140608u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6140612u;if(X->exec(X->cpu,7,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140612u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L5db2d0;
L5db2ca:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6140618u;if(X->exec(X->cpu,8,70239902587648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140618u;}LOAD_REGS;LOAD_FLAGS;
L5db2d0:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6140624u;if(X->exec(X->cpu,41,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140624u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6140626u;if(X->exec(X->cpu,3,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140626u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031856u,p=r4-4;ST(u32,4,p,6140635u,6140630u);r4=p;pc=t;goto out;}
L5db2db:steps+=19;
SAVE_REGS;SAVE_FLAGS;*X->eip=6140635u;if(X->exec(X->cpu,3,70239902587664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140635u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(376u+r6),6140641u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6140647u;if(X->exec(X->cpu,30,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140647u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6140651u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6140656u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6140656u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1+(r5<<2)),6140658u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6140661u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6140661u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,6140668u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6140672u;if(X->exec(X->cpu,8,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140672u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6140693u;if(X->exec(X->cpu,31,67113158967336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140693u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6140697u;if(X->exec(X->cpu,32,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140697u;}LOAD_REGS;LOAD_FLAGS;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(40u+r4),6140701u)))<<0)&65535u);
ST(u16,2,(4294967294u+r7+(r2<<0)),((r0>>0)&65535u),6140706u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6140711u;if(X->exec(X->cpu,31,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140711u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of)){if(steps>=X->end){pc=6140604u;goto out_flags;}goto L5db2bc;}
L5db32d:steps+=5;
r3=LD(u32,4,(20u+r4),6140717u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6140721u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140721u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(24u+r4),6140726u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6140560u;goto out_flags;}goto L5db290;}
L5db340:steps+=1;
r7=LD(u32,4,(24u+r4),6140736u);
L5db344:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6140740u;if(X->exec(X->cpu,3,67697274519904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140740u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6140746u;if(X->exec(X->cpu,14,70239902587904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140746u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6140752u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140752u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5db363;
L5db357:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6140759u;if(X->exec(X->cpu,3,67697274519904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140759u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6140765u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140765u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6140767u;if(X->exec(X->cpu,41,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140767u;}LOAD_REGS;LOAD_FLAGS;
goto L5db369;
L5db363:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6140771u;if(X->exec(X->cpu,3,67697274519900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140771u;}LOAD_REGS;LOAD_FLAGS;
L5db369:steps+=4;
r0=(0u+(r7<<2));
SAVE_REGS;SAVE_FLAGS;*X->eip=6140784u;if(X->exec(X->cpu,5,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140784u;}LOAD_REGS;LOAD_FLAGS;
r1=r6;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6140795u,6140790u);r4=p;pc=t;goto out;}
L5db37b:steps+=4;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(372u+r6),r0,6140799u);
if(((sf^of)|zf))goto L5db440;
L5db38b:steps+=1;
goto L5db394;
L5db390:steps+=1;
r3=LD(u32,4,(20u+r4),6140816u);
L5db394:steps+=3;
r0=512u;
r1=r6;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6140832u,6140827u);r4=p;pc=t;goto out;}
L5db3a0:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=6140832u;if(X->exec(X->cpu,3,70239902587664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140832u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(372u+r6),6140838u);
ST(u32,4,(0u+r1+(r5<<2)),r0,6140844u);
r0=LD(u32,4,(7732840u+(r3<<2)),6140847u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r0;
L5db3c0:steps+=5;
r2=r3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r2,6140868u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6140872u;if(X->exec(X->cpu,7,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140872u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L5db3d4;
L5db3ce:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6140878u;if(X->exec(X->cpu,8,70239902587648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140878u;}LOAD_REGS;LOAD_FLAGS;
L5db3d4:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6140884u;if(X->exec(X->cpu,41,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140884u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6140886u;if(X->exec(X->cpu,3,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140886u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031856u,p=r4-4;ST(u32,4,p,6140895u,6140890u);r4=p;pc=t;goto out;}
L5db3df:steps+=19;
SAVE_REGS;SAVE_FLAGS;*X->eip=6140895u;if(X->exec(X->cpu,3,70239902587664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140895u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(372u+r6),6140901u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6140907u;if(X->exec(X->cpu,30,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140907u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(16u+r4),6140911u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6140916u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 6140916u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1+(r5<<2)),6140918u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6140921u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 6140921u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,6140928u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6140932u;if(X->exec(X->cpu,8,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140932u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6140953u;if(X->exec(X->cpu,31,67113158967336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140953u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6140957u;if(X->exec(X->cpu,32,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140957u;}LOAD_REGS;LOAD_FLAGS;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(40u+r4),6140961u)))<<0)&65535u);
ST(u16,2,(4294967294u+r7+(r2<<0)),((r0>>0)&65535u),6140966u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6140971u;if(X->exec(X->cpu,31,67113158967312ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140971u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of)){if(steps>=X->end){pc=6140864u;goto out_flags;}goto L5db3c0;}
L5db431:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6140980u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6140980u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,y=(LD(u32,4,(24u+r4),6140982u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6140816u;goto out_flags;}goto L5db390;}
L5db440:steps+=5;
{u32 x=LD(u32,4,r4,6140992u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6140993u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6140994u);r4+=4;r3=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6140998u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5db450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6141008u:goto L5db450;
case 6141017u:goto L5db459;
case 6141022u:goto L5db45e;
case 6141031u:goto L5db467;
case 6141039u:goto L5db46f;
case 6141046u:goto L5db476;
case 6141065u:goto L5db489;
case 6141072u:goto L5db490;
case 6141078u:goto L5db496;
case 6141092u:goto L5db4a4;
case 6141096u:goto L5db4a8;
case 6141106u:goto L5db4b2;
case 6141119u:goto L5db4bf;
case 6141129u:goto L5db4c9;
case 6141142u:goto L5db4d6;
case 6141152u:goto L5db4e0;
case 6141165u:goto L5db4ed;
case 6141175u:goto L5db4f7;
case 6141184u:goto L5db500;
case 6141190u:goto L5db506;
case 6141199u:goto L5db50f;
case 6141202u:goto L5db512;
case 6141204u:goto L5db514;
default:goto out_flags;}
L5db450:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5db506;
L5db459:steps+=1;
r0=8u;
L5db45e:steps+=2;
{u32 x=r2,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5db50f;
L5db467:steps+=3;
r1=(0u+r2+(r0<<0));
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5db476;
L5db46f:steps+=2;
r0=8u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5db476:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6141046u);r4=p;}
r6=LD(u32,4,(8u+r4),6141047u);
r1=(7732528u+r2);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6141062u);r4=p;}
if(cf)goto L5db4a4;
L5db489:steps+=1;
r4=(0u+r4);
L5db490:steps+=3;
r6=LD(u32,4,(0u+r2),6141072u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6141074u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5db4a8;
L5db496:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6141072u;goto out_flags;}goto L5db490;}
L5db4a4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5db512;
L5db4a8:steps+=4;
r6=LD(u8,1,(0u+r2),6141096u);
r7=LD(u8,1,(0u+r1),6141099u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L5db4f7;
L5db4b2:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5db512;
L5db4bf:steps+=4;
r6=LD(u8,1,(0u+r2),6141119u);
r7=LD(u8,1,(0u+r1),6141122u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L5db4f7;
L5db4c9:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5db512;
L5db4d6:steps+=4;
r6=LD(u8,1,(0u+r2),6141142u);
r7=LD(u8,1,(0u+r1),6141145u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L5db4f7;
L5db4e0:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5db512;
L5db4ed:steps+=4;
r6=LD(u8,1,(0u+r2),6141165u);
r2=LD(u8,1,(0u+r1),6141168u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L5db512;
L5db4f7:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L5db514;
L5db500:steps+=4;
{u32 x=LD(u32,4,r4,6141184u);r4+=4;r7=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6141188u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6141189u);r4+=4;goto out;}
L5db506:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6141022u;goto out_flags;}goto L5db45e;}
L5db50f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6141201u);r4+=4;goto out;}
L5db512:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5db514:steps+=3;
{u32 x=LD(u32,4,r4,6141204u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6141205u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6141206u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5db520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6141216u:goto L5db520;
case 6141238u:goto L5db536;
case 6141248u:goto L5db540;
case 6141261u:goto L5db54d;
case 6141282u:goto L5db562;
case 6141290u:goto L5db56a;
case 6141299u:goto L5db573;
default:goto out_flags;}
L5db520:steps+=7;
r1=LD(u32,4,(4u+r4),6141216u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6141220u);r4=p;}
r6=LD(u32,4,(12u+r4),6141221u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(16u+r4),6141225u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6141230u);r4=p;}
r0=r6;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6141238u,6141233u);r4=p;pc=t;goto out;}
L5db536:steps+=3;
{u32 x=r6,y=(32768u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L5db56a;
L5db540:steps+=4;
{u32 x=32768u,p=r4-4;ST(u32,4,p,x,6141248u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6141253u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6141255u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6141261u,6141256u);r4=p;pc=t;goto out;}
L5db54d:steps+=6;
{u32 x=r6,y=(4294934528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6141267u);r4=p;}
r0=(32768u+r7);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6141274u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6141276u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6141282u,6141277u);r4=p;pc=t;goto out;}
L5db562:steps+=5;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,6141287u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6141288u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6141289u);r4+=4;goto out;}
L5db56a:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6141290u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6141291u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6141293u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6141299u,6141294u);r4=p;pc=t;goto out;}
L5db573:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,6141304u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6141305u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6141306u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5db580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6141312u:goto L5db580;
case 6141326u:goto L5db58e;
default:goto out_flags;}
L5db580:steps+=4;
r0=LD(u32,4,(4u+r4),6141312u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6141316u);r4=p;}
r0=LD(u32,4,(12u+r4),6141317u);
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6141326u,6141321u);r4=p;pc=t;goto out;}
L5db58e:steps+=2;
{u32 x=LD(u32,4,r4,6141326u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6141327u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5db590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6141328u:goto L5db590;
case 6141339u:goto L5db59b;
default:goto out_flags;}
L5db590:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=6176576u,p=r4-4;ST(u32,4,p,6141339u,6141334u);r4=p;pc=t;goto out;}
L5db59b:steps+=3;
r1=LD(u32,4,(4u+r4),6141339u);
ST(u32,4,(272u+r1),r0,6141343u);
{pc=LD(u32,4,r4,6141349u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5db5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6141360u:goto L5db5b0;
case 6141369u:goto L5db5b9;
case 6141384u:goto L5db5c8;
case 6141385u:goto L5db5c9;
case 6141394u:goto L5db5d2;
case 6141409u:goto L5db5e1;
case 6141415u:goto L5db5e7;
default:goto out_flags;}
L5db5b0:steps+=2;
{u32 x=LD(u8,1,(284u+r6),6141360u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5db5c9;
L5db5b9:steps+=4;
r0=LD(u32,4,(108u+r6),6141369u);
{u32 x=r0,y=(768u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(768u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5db5d2;
L5db5c8:steps+=1;
{pc=LD(u32,4,r4,6141384u);r4+=4;goto out;}
L5db5c9:steps+=2;
{u32 x=LD(u32,4,(108u+r6),6141385u),y=(2048u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5db5e7;
L5db5d2:steps+=3;
r0=LD(u32,4,(4u+r4),6141394u);
r2=LD(u32,4,(272u+r6),6141398u);
{u32 t=6176576u,p=r4-4;ST(u32,4,p,6141409u,6141404u);r4=p;pc=t;goto out;}
L5db5e1:steps+=1;
ST(u32,4,(272u+r6),r0,6141409u);
L5db5e7:steps+=1;
{pc=LD(u32,4,r4,6141415u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5db5f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6141424u:goto L5db5f0;
case 6141431u:goto L5db5f7;
case 6141434u:goto L5db5fa;
case 6141445u:goto L5db605;
case 6141451u:goto L5db60b;
case 6141456u:goto L5db610;
default:goto out_flags;}
L5db5f0:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6141424u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5db5fa;
L5db5f7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6141433u);r4+=4;goto out;}
L5db5fa:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6141434u);r4=p;}
r0=2u;
{u32 t=6176400u,p=r4-4;ST(u32,4,p,6141445u,6141440u);r4=p;pc=t;goto out;}
L5db605:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5db610;
L5db60b:steps+=1;
{u32 t=6141472u,p=r4-4;ST(u32,4,p,6141456u,6141451u);r4=p;pc=t;goto out;}
L5db610:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6141458u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6141459u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5db620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6141472u:goto L5db620;
case 6141485u:goto L5db62d;
default:goto out_flags;}
L5db620:steps+=4;
{u32 x=184u,p=r4-4;ST(u32,4,p,x,6141472u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6141477u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6141479u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6141485u,6141480u);r4=p;pc=t;goto out;}
L5db62d:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6141488u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5db640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6141504u:goto L5db640;
case 6141516u:goto L5db64c;
case 6141523u:goto L5db653;
case 6141526u:goto L5db656;
case 6141539u:goto L5db663;
case 6141553u:goto L5db671;
case 6141554u:goto L5db672;
case 6141563u:goto L5db67b;
case 6141566u:goto L5db67e;
case 6141578u:goto L5db68a;
case 6141590u:goto L5db696;
case 6141602u:goto L5db6a2;
case 6141613u:goto L5db6ad;
case 6141616u:goto L5db6b0;
case 6141631u:goto L5db6bf;
case 6141648u:goto L5db6d0;
case 6141660u:goto L5db6dc;
case 6141663u:goto L5db6df;
default:goto out_flags;}
L5db640:steps+=5;
{u32 x=LD(u32,4,(56u+r6),6141504u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6141508u);r4=p;}
r5=LD(u32,4,(8u+r4),6141509u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6141513u);r4=p;}
if(zf)goto L5db67e;
L5db64c:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(48u+r6),6141518u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5db672;
L5db653:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6141523u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5db656:steps+=4;
r0=LD(u32,4,(56u+r6),6141526u);
r0=LD(u32,4,(4u+r3+(r0<<0)),6141529u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6141533u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6141539u,6141534u);r4=p;pc=t;goto out;}
L5db663:steps+=5;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(LD(u32,4,(48u+r6),6141548u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6141526u;goto out_flags;}goto L5db656;}
L5db671:steps+=1;
{u32 x=LD(u32,4,r4,6141553u);r4+=4;r3=x;}
L5db672:steps+=3;
r0=LD(u32,4,(56u+r6),6141554u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6141557u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6141563u,6141558u);r4=p;pc=t;goto out;}
L5db67b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5db67e:steps+=3;
r0=LD(u32,4,(160u+r6),6141566u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6141572u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6141578u,6141573u);r4=p;pc=t;goto out;}
L5db68a:steps+=3;
r0=LD(u32,4,(172u+r6),6141578u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6141584u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6141590u,6141585u);r4=p;pc=t;goto out;}
L5db696:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(176u+r6),6141593u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5db6df;
L5db6a2:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(181u+r6),6141604u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5db6d0;
L5db6ad:steps+=1;
r1=(0u+r1);
L5db6b0:steps+=4;
r1=LD(u32,4,(176u+r6),6141616u);
r0=LD(u32,4,(0u+r1+(r7<<2)),6141622u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6141625u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6141631u,6141626u);r4=p;pc=t;goto out;}
L5db6bf:steps+=5;
r2=LD(u8,1,(181u+r6),6141631u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6141616u;goto out_flags;}goto L5db6b0;}
L5db6d0:steps+=3;
r0=LD(u32,4,(176u+r6),6141648u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6141654u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6141660u,6141655u);r4=p;pc=t;goto out;}
L5db6dc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5db6df:steps+=4;
{u32 x=LD(u32,4,r4,6141663u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6141666u);r4+=4;r5=x;}
{pc=6141472u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5db6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6141680u:goto L5db6f0;
default:goto out_flags;}
L5db6f0:steps+=2;
ST(u32,4,(84u+r1),r0,6141680u);
{pc=LD(u32,4,r4,6141683u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5db700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6141696u:goto L5db700;
default:goto out_flags;}
L5db700:steps+=2;
{u32 x=LD(u32,4,(112u+r0),6141696u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6141696u);}
{pc=LD(u32,4,r4,6141700u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5db710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6141712u:goto L5db710;
case 6141746u:goto L5db732;
case 6141753u:goto L5db739;
case 6141757u:goto L5db73d;
case 6141766u:goto L5db746;
case 6141773u:goto L5db74d;
default:goto out_flags;}
L5db710:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(294u+r0),6141712u)))<<0)&255u);
{u32 x=LD(u32,4,(112u+r0),6141718u),y=(32768u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6141718u);}
{u32 x=LD(u32,4,(108u+r0),6141725u),y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r0),z,6141725u);}
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u16,2,(302u+r0),255u,6141735u);
if(!zf)goto L5db739;
L5db732:steps+=1;
ST(u8,1,(299u+r0),4u,6141746u);
L5db739:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5db74d;
L5db73d:steps+=2;
{u32 x=LD(u8,1,(295u+r0),6141757u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5db74d;
L5db746:steps+=1;
ST(u8,1,(299u+r0),2u,6141766u);
L5db74d:steps+=1;
{pc=LD(u32,4,r4,6141773u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5db750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6141776u:goto L5db750;
case 6141782u:goto L5db756;
case 6141788u:goto L5db75c;
case 6141795u:goto L5db763;
case 6141809u:goto L5db771;
default:goto out_flags;}
L5db750:steps+=2;
{u32 x=LD(u8,1,(9u+r1),6141776u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5db771;
L5db756:steps+=2;
{u32 x=LD(u8,1,(8u+r1),6141782u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5db771;
L5db75c:steps+=3;
r1=LD(u32,4,(4u+r1),6141788u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5db771;
L5db763:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6141795u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(~(((r2>>0)&255u))))<<0)&255u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6141799u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6141795u;goto out_flags;}goto L5db763;}
L5db771:steps+=1;
{pc=LD(u32,4,r4,6141809u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5db780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6141824u:goto L5db780;
case 6141830u:goto L5db786;
case 6141841u:goto L5db791;
case 6141844u:goto L5db794;
case 6141862u:goto L5db7a6;
case 6141863u:goto L5db7a7;
default:goto out_flags;}
L5db780:steps+=2;
{u32 x=LD(u8,1,(9u+r2),6141824u),y=(16u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5db7a7;
L5db786:steps+=4;
r1=LD(u8,1,(10u+r2),6141830u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r2),6141834u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5db7a7;
L5db791:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6141841u);r4=p;}
r6=r1;
L5db794:steps+=7;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6141844u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1u+r0),6141846u)))<<0)&255u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6141849u);
ST(u8,1,(1u+r0),((r1>>0)&255u),6141851u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6141844u;goto out_flags;}goto L5db794;}
L5db7a6:steps+=1;
{u32 x=LD(u32,4,r4,6141862u);r4+=4;r6=x;}
L5db7a7:steps+=1;
{pc=LD(u32,4,r4,6141863u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5db7b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6141872u:goto L5db7b0;
case 6141880u:goto L5db7b8;
case 6141891u:goto L5db7c3;
case 6141898u:goto L5db7ca;
case 6141903u:goto L5db7cf;
case 6141910u:goto L5db7d6;
case 6141915u:goto L5db7db;
case 6141920u:goto L5db7e0;
case 6141924u:goto L5db7e4;
case 6141939u:goto L5db7f3;
case 6141940u:goto L5db7f4;
default:goto out_flags;}
L5db7b0:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(9u+r1),6141872u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5db7f4;
L5db7b8:steps+=5;
r1=LD(u32,4,(4u+r1),6141880u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6141888u);r4=p;}
if(!zf)goto L5db7ca;
L5db7c3:steps+=2;
r6=7731760u;
goto L5db7e0;
L5db7ca:steps+=2;
{u32 x=((r2>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5db7d6;
L5db7cf:steps+=2;
r6=7732016u;
goto L5db7e0;
L5db7d6:steps+=2;
{u32 x=((r2>>0)&255u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5db7f3;
L5db7db:steps+=1;
r6=7732272u;
L5db7e0:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5db7f3;
L5db7e4:steps+=6;
r2=LD(u8,1,(0u+r0),6141924u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r2+(r6<<0)),6141927u)))<<0)&255u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6141930u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6141924u;goto out_flags;}goto L5db7e4;}
L5db7f3:steps+=1;
{u32 x=LD(u32,4,r4,6141939u);r4+=4;r6=x;}
L5db7f4:steps+=1;
{pc=LD(u32,4,r4,6141940u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5db800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6141952u:goto L5db800;
case 6141983u:goto L5db81f;
case 6141993u:goto L5db829;
case 6141997u:goto L5db82d;
case 6142008u:goto L5db838;
case 6142016u:goto L5db840;
case 6142056u:goto L5db868;
case 6142079u:goto L5db87f;
case 6142083u:goto L5db883;
case 6142085u:goto L5db885;
case 6142129u:goto L5db8b1;
case 6142152u:goto L5db8c8;
case 6142156u:goto L5db8cc;
case 6142171u:goto L5db8db;
case 6142176u:goto L5db8e0;
case 6142254u:goto L5db92e;
case 6142256u:goto L5db930;
case 6142260u:goto L5db934;
case 6142262u:goto L5db936;
case 6142344u:goto L5db988;
case 6142369u:goto L5db9a1;
case 6142378u:goto L5db9aa;
case 6142385u:goto L5db9b1;
case 6142389u:goto L5db9b5;
case 6142393u:goto L5db9b9;
case 6142400u:goto L5db9c0;
case 6142415u:goto L5db9cf;
case 6142434u:goto L5db9e2;
case 6142438u:goto L5db9e6;
case 6142440u:goto L5db9e8;
case 6142459u:goto L5db9fb;
case 6142478u:goto L5dba0e;
case 6142482u:goto L5dba12;
case 6142493u:goto L5dba1d;
case 6142496u:goto L5dba20;
case 6142524u:goto L5dba3c;
case 6142526u:goto L5dba3e;
case 6142530u:goto L5dba42;
case 6142532u:goto L5dba44;
case 6142564u:goto L5dba64;
case 6142582u:goto L5dba76;
default:goto out_flags;}
L5db800:steps+=12;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6141952u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(12u+r4),6141953u)))<<0)&255u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6141957u);r4=p;}
r5=LD(u32,4,(12u+r4),6141958u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(10u+r5),6141962u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6141968u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6141971u);r4=p;}
r7=LD(u32,4,(0u+r5),6141972u);
r1=r6;
if(!zf)goto L5db9a1;
L5db81f:steps+=2;
{u32 x=LD(u8,1,(9u+r5),6141983u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5db8c8;
L5db829:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L5db87f;
L5db82d:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(3u+r6);
r0=(4u+r6);
if((cf|zf))goto L5db8b1;
L5db838:steps+=2;
r6=(4294967295u+r7);
goto L5db840;
L5db840:steps+=14;
r1=LD(u8,1,(0u+r0),6142016u);
ST(u8,1,(0u+r2),((r1>>0)&255u),6142019u);
r1=LD(u8,1,(1u+r0),6142021u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u8,1,(0u+r2),((r1>>0)&255u),6142031u);
r1=LD(u8,1,(1u+r0),6142033u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u8,1,(0u+r2),((r1>>0)&255u),6142043u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6142016u;goto out_flags;}goto L5db840;}
L5db868:steps+=10;
{u32 x=LD(u8,1,(8u+r5),6142056u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(8u+r5),z,6142056u);}
r0=(0u+r7+(r7<<1));
{u32 x=LD(u32,4,r4,6142063u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6142064u);r4+=4;r6=x;}
ST(u8,1,(11u+r5),24u,6142065u);
ST(u32,4,(4u+r5),r0,6142069u);
ST(u8,1,(10u+r5),3u,6142072u);
{u32 x=LD(u32,4,r4,6142076u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6142077u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6142078u);r4+=4;goto out;}
L5db87f:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5db8b1;
L5db883:steps+=1;
r6=r7;
L5db885:steps+=15;
r2=LD(u8,1,(1u+r0),6142085u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6142092u);
r2=LD(u8,1,(1u+r0),6142094u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6142104u);
r2=LD(u8,1,(1u+r0),6142106u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6142116u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6142085u;goto out_flags;}goto L5db885;}
L5db8b1:steps+=10;
{u32 x=LD(u8,1,(8u+r5),6142129u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(8u+r5),z,6142129u);}
r0=(0u+r7+(r7<<1));
{u32 x=LD(u32,4,r4,6142136u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6142137u);r4+=4;r6=x;}
ST(u8,1,(11u+r5),24u,6142138u);
ST(u32,4,(4u+r5),r0,6142142u);
ST(u8,1,(10u+r5),3u,6142145u);
{u32 x=LD(u32,4,r4,6142149u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6142150u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6142151u);r4+=4;goto out;}
L5db8c8:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L5db930;
L5db8cc:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(8u+r6);
r0=(6u+r6);
if((cf|zf))goto L5db988;
L5db8db:steps+=2;
r6=(4294967295u+r7);
r7=r7;
L5db8e0:steps+=26;
r1=LD(u8,1,(0u+r2),6142176u);
ST(u8,1,(0u+r0),((r1>>0)&255u),6142179u);
r1=LD(u8,1,(1u+r2),6142181u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u8,1,(1u+r0),((r1>>0)&255u),6142188u);
r1=LD(u8,1,(1u+r2),6142191u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u8,1,(1u+r0),((r1>>0)&255u),6142201u);
r1=LD(u8,1,(1u+r2),6142204u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r1>>0)&255u),6142217u);
r1=LD(u8,1,(1u+r2),6142219u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r1>>0)&255u),6142229u);
r1=LD(u8,1,(1u+r2),6142231u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r1>>0)&255u),6142241u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6142176u;goto out_flags;}goto L5db8e0;}
L5db92e:steps+=1;
goto L5db988;
L5db930:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5db988;
L5db934:steps+=1;
r6=r7;
L5db936:steps+=27;
r2=LD(u8,1,(2u+r0),6142262u);
ST(u8,1,(0u+r1),((r2>>0)&255u),6142266u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u8,1,(1u+r0),6142271u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(1u+r1),((r2>>0)&255u),6142278u);
r2=LD(u8,1,(1u+r0),6142281u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(1u+r1),((r2>>0)&255u),6142291u);
r2=LD(u8,1,(1u+r0),6142294u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6142307u);
r2=LD(u8,1,(1u+r0),6142309u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6142319u);
r2=LD(u8,1,(1u+r0),6142321u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6142331u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6142262u;goto out_flags;}goto L5db936;}
L5db988:steps+=11;
r0=(0u+r7+(r7<<1));
{u32 x=LD(u32,4,r4,6142347u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(8u+r5),6142350u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(8u+r5),z,6142350u);}
{u32 x=LD(u32,4,r4,6142354u);r4+=4;r6=x;}
ST(u8,1,(11u+r5),48u,6142355u);
ST(u32,4,(4u+r5),r0,6142359u);
ST(u8,1,(10u+r5),3u,6142362u);
{u32 x=LD(u32,4,r4,6142366u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6142367u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6142368u);r4+=4;goto out;}
L5db9a1:steps+=2;
{u32 x=((r2>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dba76;
L5db9aa:steps+=3;
r2=(r2&4294967040u)|((((u32)(8u))<<0)&255u);
{u32 x=LD(u8,1,(9u+r5),6142380u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dba0e;
L5db9b1:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L5db9e2;
L5db9b5:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5db9fb;
L5db9b9:steps+=2;
r6=r7;
goto L5db9c0;
L5db9c0:steps+=6;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6142400u)))<<0)&255u);
ST(u8,1,(0u+r1),((r3>>0)&255u),6142402u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6142400u;goto out_flags;}goto L5db9c0;}
L5db9cf:steps+=9;
{u32 x=LD(u8,1,(8u+r5),6142415u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(8u+r5),z,6142415u);}
ST(u32,4,(4u+r5),r7,6142419u);
{u32 x=LD(u32,4,r4,6142422u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6142423u);r4+=4;r6=x;}
ST(u8,1,(11u+r5),((r2>>0)&255u),6142424u);
ST(u8,1,(10u+r5),1u,6142427u);
{u32 x=LD(u32,4,r4,6142431u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6142432u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6142433u);r4+=4;goto out;}
L5db9e2:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5db9fb;
L5db9e6:steps+=1;
r6=r7;
L5db9e8:steps+=7;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(1u+r0),6142440u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r1),((r3>>0)&255u),6142446u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6142440u;goto out_flags;}goto L5db9e8;}
L5db9fb:steps+=9;
{u32 x=LD(u8,1,(8u+r5),6142459u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(8u+r5),z,6142459u);}
ST(u32,4,(4u+r5),r7,6142463u);
{u32 x=LD(u32,4,r4,6142466u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6142467u);r4+=4;r6=x;}
ST(u8,1,(11u+r5),((r2>>0)&255u),6142468u);
ST(u8,1,(10u+r5),1u,6142471u);
{u32 x=LD(u32,4,r4,6142475u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6142476u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6142477u);r4+=4;goto out;}
L5dba0e:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L5dba3e;
L5dba12:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(4u+r6);
r0=(2u+r6);
if((cf|zf))goto L5dba64;
L5dba1d:steps+=1;
r6=(4294967295u+r7);
L5dba20:steps+=10;
r1=LD(u8,1,(0u+r2),6142496u);
ST(u8,1,(0u+r0),((r1>>0)&255u),6142499u);
r1=LD(u8,1,(1u+r2),6142501u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r1>>0)&255u),6142511u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6142496u;goto out_flags;}goto L5dba20;}
L5dba3c:steps+=1;
goto L5dba64;
L5dba3e:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5dba64;
L5dba42:steps+=1;
r6=r7;
L5dba44:steps+=11;
r2=LD(u8,1,(2u+r0),6142532u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6142539u);
r2=LD(u8,1,(1u+r0),6142541u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r1),((r2>>0)&255u),6142551u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6142532u;goto out_flags;}goto L5dba44;}
L5dba64:steps+=5;
{u32 x=LD(u8,1,(8u+r5),6142564u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(8u+r5),z,6142564u);}
r0=(0u+r7+(r7<<0));
ST(u8,1,(11u+r5),16u,6142571u);
ST(u32,4,(4u+r5),r0,6142575u);
ST(u8,1,(10u+r5),1u,6142578u);
L5dba76:steps+=5;
{u32 x=LD(u32,4,r4,6142582u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6142583u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6142584u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6142585u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6142586u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5dba80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6142592u:goto L5dba80;
case 6142605u:goto L5dba8d;
case 6142616u:goto L5dba98;
case 6142621u:goto L5dba9d;
case 6142629u:goto L5dbaa5;
case 6142631u:goto L5dbaa7;
case 6142649u:goto L5dbab9;
case 6142652u:goto L5dbabc;
case 6142661u:goto L5dbac5;
case 6142669u:goto L5dbacd;
case 6142672u:goto L5dbad0;
case 6142690u:goto L5dbae2;
case 6142693u:goto L5dbae5;
case 6142698u:goto L5dbaea;
case 6142703u:goto L5dbaef;
case 6142707u:goto L5dbaf3;
case 6142720u:goto L5dbb00;
case 6142752u:goto L5dbb20;
case 6142755u:goto L5dbb23;
case 6142760u:goto L5dbb28;
case 6142764u:goto L5dbb2c;
case 6142769u:goto L5dbb31;
case 6142801u:goto L5dbb51;
case 6142802u:goto L5dbb52;
default:goto out_flags;}
L5dba80:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6142592u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(8u+r2),6142593u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dbb52;
L5dba8d:steps+=5;
r1=LD(u32,4,(0u+r2),6142605u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(9u+r2),6142607u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6142613u);r4=p;}
if(!zf)goto L5dbae5;
L5dba98:steps+=2;
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dbabc;
L5dba9d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5dbb51;
L5dbaa5:steps+=1;
r6=r1;
L5dbaa7:steps+=7;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6142631u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(2u+r0),6142633u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),6142636u);
ST(u8,1,(2u+r0),((r2>>0)&255u),6142638u);
{u32 x=r0,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6142631u;goto out_flags;}goto L5dbaa7;}
L5dbab9:steps+=3;
{u32 x=LD(u32,4,r4,6142649u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6142650u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6142651u);r4+=4;goto out;}
L5dbabc:steps+=2;
{u32 x=((r3>>0)&255u),y=(6u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dbb51;
L5dbac5:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5dbb51;
L5dbacd:steps+=2;
r6=r1;

L5dbad0:steps+=7;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6142672u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(2u+r0),6142674u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),6142677u);
ST(u8,1,(2u+r0),((r2>>0)&255u),6142679u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6142672u;goto out_flags;}goto L5dbad0;}
L5dbae2:steps+=3;
{u32 x=LD(u32,4,r4,6142690u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6142691u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6142692u);r4+=4;goto out;}
L5dbae5:steps+=2;
{u32 x=((r2>>0)&255u),y=(16u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dbb51;
L5dbaea:steps+=2;
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dbb23;
L5dbaef:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5dbb51;
L5dbaf3:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r1;
goto L5dbb00;
L5dbb00:steps+=11;
r2=LD(u8,1,(3u+r0),6142720u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r0),6142724u)))<<0)&255u);
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6142727u);
r2=LD(u8,1,(4u+r0),6142730u);
ST(u8,1,(3u+r0),((r1>>0)&255u),6142734u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6142737u)))<<0)&255u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6142739u);
ST(u8,1,(4u+r0),((r1>>0)&255u),6142741u);
{u32 x=r0,y=(6u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6142720u;goto out_flags;}goto L5dbb00;}
L5dbb20:steps+=3;
{u32 x=LD(u32,4,r4,6142752u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6142753u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6142754u);r4+=4;goto out;}
L5dbb23:steps+=2;
{u32 x=((r3>>0)&255u),y=(6u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dbb51;
L5dbb28:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5dbb51;
L5dbb2c:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r1;
L5dbb31:steps+=11;
r2=LD(u8,1,(3u+r0),6142769u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r0),6142773u)))<<0)&255u);
ST(u8,1,(4294967295u+r0),((r2>>0)&255u),6142776u);
r2=LD(u8,1,(4u+r0),6142779u);
ST(u8,1,(3u+r0),((r1>>0)&255u),6142783u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6142786u)))<<0)&255u);
ST(u8,1,(0u+r0),((r2>>0)&255u),6142788u);
ST(u8,1,(4u+r0),((r1>>0)&255u),6142790u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6142769u;goto out_flags;}goto L5dbb31;}
L5dbb51:steps+=1;
{u32 x=LD(u32,4,r4,6142801u);r4+=4;r6=x;}
L5dbb52:steps+=2;
{u32 x=LD(u32,4,r4,6142802u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6142803u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5dbb60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6142816u:goto L5dbb60;
case 6142850u:goto L5dbb82;
case 6142857u:goto L5dbb89;
case 6142864u:goto L5dbb90;
case 6142874u:goto L5dbb9a;
case 6142886u:goto L5dbba6;
case 6142896u:goto L5dbbb0;
case 6142904u:goto L5dbbb8;
case 6142921u:goto L5dbbc9;
case 6142935u:goto L5dbbd7;
case 6142949u:goto L5dbbe5;
case 6142954u:goto L5dbbea;
case 6142964u:goto L5dbbf4;
case 6142982u:goto L5dbc06;
case 6143022u:goto L5dbc2e;
case 6143030u:goto L5dbc36;
case 6143037u:goto L5dbc3d;
case 6143070u:goto L5dbc5e;
case 6143078u:goto L5dbc66;
case 6143088u:goto L5dbc70;
case 6143098u:goto L5dbc7a;
case 6143108u:goto L5dbc84;
default:goto out_flags;}
L5dbb60:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6142816u);r4=p;}
r5=r4;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6142822u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6142823u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=(1u+r7);
ST(u32,4,(4294967288u+r5),r7,6142829u);
ST(u32,4,(4294967284u+r5),r7,6142832u);
ST(u32,4,(4294967280u+r5),r7,6142835u);
ST(u32,4,(4294967276u+r5),7389612u,6142838u);
{u32 t=6176400u,p=r4-4;ST(u32,4,p,6142850u,6142845u);r4=p;pc=t;goto out;}
L5dbb82:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r0,6142852u);
if(zf)goto L5dbbb0;
L5dbb89:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6142857u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6142858u);r4=p;}
{u32 t=7031440u,p=r4-4;ST(u32,4,p,6142864u,6142859u);r4=p;pc=t;goto out;}
L5dbb90:steps+=4;
r6=LD(u32,4,(4294967292u+r5),6142864u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dbbb8;
L5dbb9a:steps+=3;
r0=LD(u32,4,(172u+r6),6142874u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6142880u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6142886u,6142881u);r4=p;pc=t;goto out;}
L5dbba6:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 t=6176464u,p=r4-4;ST(u32,4,p,6142896u,6142891u);r4=p;pc=t;goto out;}
L5dbbb0:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6142898u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6142899u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6142902u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6142903u);r4+=4;goto out;}
L5dbbb8:steps+=6;
r0=LD(u32,4,(4294967288u+r5),6142904u);
r2=LD(u32,4,(4294967284u+r5),6142907u);
r1=LD(u32,4,(4294967280u+r5),6142910u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6142913u);r4=p;}
r0=r6;
{u32 t=6166800u,p=r4-4;ST(u32,4,p,6142921u,6142916u);r4=p;pc=t;goto out;}
L5dbbc9:steps+=4;
r0=LD(u32,4,(4294967276u+r5),6142921u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dbc84;
L5dbbd7:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6142935u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(7730724u),6142937u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dbc84;
L5dbbe5:steps+=2;
{u32 x=((r1>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dbbf4;
L5dbbea:steps+=2;
{u32 x=LD(u8,1,(2u+r0),6142954u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5dbc84;
L5dbbf4:steps+=4;
r0=8192u;
r1=r6;
ST(u32,4,(176u+r6),r0,6142971u);
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6142982u,6142977u);r4=p;pc=t;goto out;}
L5dbc06:steps+=6;
ST(u32,4,(172u+r6),r0,6142982u);
ST(u32,4,(148u+r6),6141216u,6142988u);
ST(u32,4,(152u+r6),6141312u,6142998u);
r0=(116u+r6);
ST(u32,4,(156u+r6),r6,6143011u);
{u32 t=6177184u,p=r4-4;ST(u32,4,p,6143022u,6143017u);r4=p;pc=t;goto out;}
L5dbc2e:steps+=3;
{u32 x=r0,y=(6u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5dbc7a;
L5dbc36:steps+=1;
{pc=LD(u32,4,(6143120u+(r0<<2)),6143030u);if(steps>=X->end)goto out_flags;goto dispatch;}
L5dbc3d:steps+=7;
r1=LD(u32,4,(172u+r6),6143037u);
ST(u32,4,(128u+r6),r1,6143043u);
r2=LD(u32,4,(176u+r6),6143049u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(132u+r6),r2,6143059u);
{u32 t=6165264u,p=r4-4;ST(u32,4,p,6143070u,6143065u);r4=p;pc=t;goto out;}
L5dbc5e:steps+=6;
{u32 x=LD(u32,4,r4,6143070u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6143073u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6143076u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6143077u);r4+=4;goto out;}
L5dbc66:steps+=2;
r7=7390276u;
{pc=6166384u;goto out_flags;}
L5dbc70:steps+=2;
r7=7390296u;
{pc=6166384u;goto out_flags;}
L5dbc7a:steps+=2;
r7=7390316u;
{pc=6166384u;goto out_flags;}
L5dbc84:steps+=2;
r7=7390212u;
{pc=6166384u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5dbcb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6143152u:goto L5dbcb0;
case 6143171u:goto L5dbcc3;
case 6143198u:goto L5dbcde;
case 6143218u:goto L5dbcf2;
case 6143225u:goto L5dbcf9;
case 6143230u:goto L5dbcfe;
case 6143241u:goto L5dbd09;
case 6143248u:goto L5dbd10;
case 6143260u:goto L5dbd1c;
case 6143272u:goto L5dbd28;
case 6143280u:goto L5dbd30;
case 6143296u:goto L5dbd40;
case 6143305u:goto L5dbd49;
case 6143315u:goto L5dbd53;
case 6143330u:goto L5dbd62;
case 6143344u:goto L5dbd70;
case 6143350u:goto L5dbd76;
case 6143362u:goto L5dbd82;
case 6143366u:goto L5dbd86;
case 6143376u:goto L5dbd90;
case 6143389u:goto L5dbd9d;
case 6143399u:goto L5dbda7;
case 6143412u:goto L5dbdb4;
case 6143422u:goto L5dbdbe;
case 6143435u:goto L5dbdcb;
case 6143445u:goto L5dbdd5;
case 6143454u:goto L5dbdde;
case 6143459u:goto L5dbde3;
case 6143461u:goto L5dbde5;
case 6143465u:goto L5dbde9;
case 6143482u:goto L5dbdfa;
case 6143490u:goto L5dbe02;
case 6143504u:goto L5dbe10;
case 6143510u:goto L5dbe16;
case 6143524u:goto L5dbe24;
case 6143528u:goto L5dbe28;
case 6143538u:goto L5dbe32;
case 6143551u:goto L5dbe3f;
case 6143561u:goto L5dbe49;
case 6143574u:goto L5dbe56;
case 6143584u:goto L5dbe60;
case 6143597u:goto L5dbe6d;
case 6143607u:goto L5dbe77;
case 6143616u:goto L5dbe80;
case 6143621u:goto L5dbe85;
case 6143623u:goto L5dbe87;
case 6143627u:goto L5dbe8b;
case 6143643u:goto L5dbe9b;
case 6143651u:goto L5dbea3;
case 6143664u:goto L5dbeb0;
case 6143670u:goto L5dbeb6;
case 6143684u:goto L5dbec4;
case 6143688u:goto L5dbec8;
case 6143698u:goto L5dbed2;
case 6143711u:goto L5dbedf;
case 6143721u:goto L5dbee9;
case 6143734u:goto L5dbef6;
case 6143744u:goto L5dbf00;
case 6143757u:goto L5dbf0d;
case 6143767u:goto L5dbf17;
case 6143776u:goto L5dbf20;
case 6143781u:goto L5dbf25;
case 6143783u:goto L5dbf27;
case 6143787u:goto L5dbf2b;
case 6143798u:goto L5dbf36;
case 6143803u:goto L5dbf3b;
case 6143815u:goto L5dbf47;
case 6143821u:goto L5dbf4d;
case 6143835u:goto L5dbf5b;
case 6143839u:goto L5dbf5f;
case 6143849u:goto L5dbf69;
case 6143862u:goto L5dbf76;
case 6143872u:goto L5dbf80;
case 6143885u:goto L5dbf8d;
case 6143895u:goto L5dbf97;
case 6143908u:goto L5dbfa4;
case 6143918u:goto L5dbfae;
case 6143927u:goto L5dbfb7;
case 6143932u:goto L5dbfbc;
case 6143934u:goto L5dbfbe;
case 6143942u:goto L5dbfc6;
case 6143954u:goto L5dbfd2;
case 6143960u:goto L5dbfd8;
case 6143974u:goto L5dbfe6;
case 6143978u:goto L5dbfea;
case 6143988u:goto L5dbff4;
case 6144001u:goto L5dc001;
case 6144011u:goto L5dc00b;
case 6144024u:goto L5dc018;
case 6144034u:goto L5dc022;
case 6144047u:goto L5dc02f;
case 6144057u:goto L5dc039;
case 6144066u:goto L5dc042;
case 6144071u:goto L5dc047;
case 6144073u:goto L5dc049;
case 6144077u:goto L5dc04d;
case 6144094u:goto L5dc05e;
case 6144102u:goto L5dc066;
case 6144114u:goto L5dc072;
case 6144120u:goto L5dc078;
case 6144134u:goto L5dc086;
case 6144138u:goto L5dc08a;
case 6144148u:goto L5dc094;
case 6144161u:goto L5dc0a1;
case 6144171u:goto L5dc0ab;
case 6144184u:goto L5dc0b8;
case 6144194u:goto L5dc0c2;
case 6144207u:goto L5dc0cf;
case 6144217u:goto L5dc0d9;
case 6144226u:goto L5dc0e2;
case 6144231u:goto L5dc0e7;
case 6144233u:goto L5dc0e9;
case 6144237u:goto L5dc0ed;
case 6144253u:goto L5dc0fd;
case 6144261u:goto L5dc105;
case 6144273u:goto L5dc111;
case 6144279u:goto L5dc117;
case 6144293u:goto L5dc125;
case 6144297u:goto L5dc129;
case 6144307u:goto L5dc133;
case 6144320u:goto L5dc140;
case 6144330u:goto L5dc14a;
case 6144343u:goto L5dc157;
case 6144353u:goto L5dc161;
case 6144366u:goto L5dc16e;
case 6144376u:goto L5dc178;
case 6144385u:goto L5dc181;
case 6144390u:goto L5dc186;
case 6144392u:goto L5dc188;
case 6144396u:goto L5dc18c;
case 6144412u:goto L5dc19c;
case 6144420u:goto L5dc1a4;
case 6144432u:goto L5dc1b0;
case 6144438u:goto L5dc1b6;
case 6144452u:goto L5dc1c4;
case 6144456u:goto L5dc1c8;
case 6144466u:goto L5dc1d2;
case 6144479u:goto L5dc1df;
case 6144489u:goto L5dc1e9;
case 6144502u:goto L5dc1f6;
case 6144512u:goto L5dc200;
case 6144525u:goto L5dc20d;
case 6144535u:goto L5dc217;
case 6144544u:goto L5dc220;
case 6144549u:goto L5dc225;
case 6144551u:goto L5dc227;
case 6144555u:goto L5dc22b;
case 6144571u:goto L5dc23b;
case 6144579u:goto L5dc243;
case 6144592u:goto L5dc250;
case 6144598u:goto L5dc256;
case 6144612u:goto L5dc264;
case 6144616u:goto L5dc268;
case 6144626u:goto L5dc272;
case 6144639u:goto L5dc27f;
case 6144649u:goto L5dc289;
case 6144662u:goto L5dc296;
case 6144672u:goto L5dc2a0;
case 6144685u:goto L5dc2ad;
case 6144695u:goto L5dc2b7;
case 6144704u:goto L5dc2c0;
case 6144709u:goto L5dc2c5;
case 6144711u:goto L5dc2c7;
case 6144715u:goto L5dc2cb;
case 6144731u:goto L5dc2db;
case 6144739u:goto L5dc2e3;
case 6144752u:goto L5dc2f0;
case 6144758u:goto L5dc2f6;
case 6144772u:goto L5dc304;
case 6144776u:goto L5dc308;
case 6144786u:goto L5dc312;
case 6144799u:goto L5dc31f;
case 6144809u:goto L5dc329;
case 6144822u:goto L5dc336;
case 6144832u:goto L5dc340;
case 6144845u:goto L5dc34d;
case 6144855u:goto L5dc357;
case 6144864u:goto L5dc360;
case 6144869u:goto L5dc365;
case 6144871u:goto L5dc367;
case 6144875u:goto L5dc36b;
case 6144890u:goto L5dc37a;
case 6144898u:goto L5dc382;
case 6144912u:goto L5dc390;
case 6144918u:goto L5dc396;
case 6144932u:goto L5dc3a4;
case 6144936u:goto L5dc3a8;
case 6144946u:goto L5dc3b2;
case 6144959u:goto L5dc3bf;
case 6144969u:goto L5dc3c9;
case 6144982u:goto L5dc3d6;
case 6144992u:goto L5dc3e0;
case 6145005u:goto L5dc3ed;
case 6145015u:goto L5dc3f7;
case 6145024u:goto L5dc400;
case 6145029u:goto L5dc405;
case 6145031u:goto L5dc407;
case 6145035u:goto L5dc40b;
case 6145051u:goto L5dc41b;
case 6145059u:goto L5dc423;
case 6145072u:goto L5dc430;
case 6145078u:goto L5dc436;
case 6145092u:goto L5dc444;
case 6145096u:goto L5dc448;
case 6145106u:goto L5dc452;
case 6145119u:goto L5dc45f;
case 6145129u:goto L5dc469;
case 6145142u:goto L5dc476;
case 6145152u:goto L5dc480;
case 6145165u:goto L5dc48d;
case 6145175u:goto L5dc497;
case 6145184u:goto L5dc4a0;
case 6145189u:goto L5dc4a5;
case 6145191u:goto L5dc4a7;
case 6145195u:goto L5dc4ab;
case 6145211u:goto L5dc4bb;
case 6145219u:goto L5dc4c3;
case 6145232u:goto L5dc4d0;
case 6145238u:goto L5dc4d6;
case 6145252u:goto L5dc4e4;
case 6145260u:goto L5dc4ec;
case 6145270u:goto L5dc4f6;
case 6145283u:goto L5dc503;
case 6145293u:goto L5dc50d;
case 6145306u:goto L5dc51a;
case 6145316u:goto L5dc524;
case 6145329u:goto L5dc531;
case 6145339u:goto L5dc53b;
case 6145348u:goto L5dc544;
case 6145353u:goto L5dc549;
case 6145355u:goto L5dc54b;
case 6145359u:goto L5dc54f;
case 6145375u:goto L5dc55f;
case 6145383u:goto L5dc567;
case 6145395u:goto L5dc573;
case 6145401u:goto L5dc579;
case 6145415u:goto L5dc587;
case 6145423u:goto L5dc58f;
case 6145433u:goto L5dc599;
case 6145446u:goto L5dc5a6;
case 6145456u:goto L5dc5b0;
case 6145469u:goto L5dc5bd;
case 6145479u:goto L5dc5c7;
case 6145492u:goto L5dc5d4;
case 6145502u:goto L5dc5de;
case 6145511u:goto L5dc5e7;
case 6145516u:goto L5dc5ec;
case 6145518u:goto L5dc5ee;
case 6145522u:goto L5dc5f2;
case 6145537u:goto L5dc601;
case 6145545u:goto L5dc609;
case 6145557u:goto L5dc615;
case 6145563u:goto L5dc61b;
case 6145577u:goto L5dc629;
case 6145585u:goto L5dc631;
case 6145595u:goto L5dc63b;
case 6145608u:goto L5dc648;
case 6145618u:goto L5dc652;
case 6145631u:goto L5dc65f;
case 6145641u:goto L5dc669;
case 6145654u:goto L5dc676;
case 6145664u:goto L5dc680;
case 6145673u:goto L5dc689;
case 6145678u:goto L5dc68e;
case 6145680u:goto L5dc690;
case 6145684u:goto L5dc694;
case 6145700u:goto L5dc6a4;
case 6145708u:goto L5dc6ac;
case 6145720u:goto L5dc6b8;
case 6145726u:goto L5dc6be;
case 6145740u:goto L5dc6cc;
case 6145748u:goto L5dc6d4;
case 6145758u:goto L5dc6de;
case 6145771u:goto L5dc6eb;
case 6145781u:goto L5dc6f5;
case 6145794u:goto L5dc702;
case 6145804u:goto L5dc70c;
case 6145817u:goto L5dc719;
case 6145827u:goto L5dc723;
case 6145836u:goto L5dc72c;
case 6145841u:goto L5dc731;
case 6145843u:goto L5dc733;
case 6145847u:goto L5dc737;
case 6145863u:goto L5dc747;
case 6145871u:goto L5dc74f;
case 6145888u:goto L5dc760;
case 6145894u:goto L5dc766;
case 6145908u:goto L5dc774;
case 6145916u:goto L5dc77c;
case 6145926u:goto L5dc786;
case 6145939u:goto L5dc793;
case 6145949u:goto L5dc79d;
case 6145962u:goto L5dc7aa;
case 6145972u:goto L5dc7b4;
case 6145985u:goto L5dc7c1;
case 6145995u:goto L5dc7cb;
case 6146004u:goto L5dc7d4;
case 6146009u:goto L5dc7d9;
case 6146011u:goto L5dc7db;
case 6146015u:goto L5dc7df;
case 6146031u:goto L5dc7ef;
case 6146039u:goto L5dc7f7;
case 6146051u:goto L5dc803;
case 6146059u:goto L5dc80b;
case 6146066u:goto L5dc812;
case 6146078u:goto L5dc81e;
case 6146087u:goto L5dc827;
case 6146091u:goto L5dc82b;
case 6146103u:goto L5dc837;
default:goto out_flags;}
L5dbcb0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6143152u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6143153u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6143154u);r4=p;}
r5=LD(u32,4,(16u+r4),6143155u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(300u+r5),6143159u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6143167u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6143168u);r4=p;}
if(!cf)goto L5dbd28;
L5dbcc3:steps+=8;
r6=LD(u32,4,(28u+r4),6143171u);
r3=((r0>>0)&255u);
r7=8u;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(32u+r3+(r6<<0));
r1=r7;
r0=r5;
{u32 t=6165184u,p=r4-4;ST(u32,4,p,6143198u,6143193u);r4=p;pc=t;goto out;}
L5dbcde:steps+=6;
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6143201u);r4=p;}
r0=r7;
r2=r3;
ST(u8,1,(300u+r5),8u,6143206u);
{u32 t=6141008u,p=r4-4;ST(u32,4,p,6143218u,6143213u);r4=p;pc=t;goto out;}
L5dbcf2:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dbd28;
L5dbcf9:steps+=2;
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5dbd1c;
L5dbcfe:steps+=4;
r0=(4294967292u+r7);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6143233u);r4=p;}
r2=r3;
{u32 t=6141008u,p=r4-4;ST(u32,4,p,6143241u,6143236u);r4=p;pc=t;goto out;}
L5dbd09:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dbd1c;
L5dbd10:steps+=3;
r7=7390336u;
r6=r5;
{pc=6166384u;goto out_flags;}
L5dbd1c:steps+=3;
r7=7390352u;
r6=r5;
{pc=6166384u;goto out_flags;}
L5dbd28:steps+=2;
r3=(284u+r5);
r7=r7;
L5dbd30:steps+=4;
r1=4u;
r2=(16u+r4);
r0=r5;
{u32 t=6165184u,p=r4-4;ST(u32,4,p,6143296u,6143291u);r4=p;pc=t;goto out;}
L5dbd40:steps+=2;
r1=(16u+r4);
{u32 t=6178144u,p=r4-4;ST(u32,4,p,6143305u,6143300u);r4=p;pc=t;goto out;}
L5dbd49:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6143305u);r4=p;}
ST(u32,4,(28u+r4),r0,6143306u);
{u32 t=6141328u,p=r4-4;ST(u32,4,p,6143315u,6143310u);r4=p;pc=t;goto out;}
L5dbd53:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=4u;
r0=r5;
{u32 t=6178208u,p=r4-4;ST(u32,4,p,6143330u,6143325u);r4=p;pc=t;goto out;}
L5dbd62:steps+=4;
r0=r7;
r1=7732536u;
r2=r3;
goto L5dbd70;
L5dbd70:steps+=3;
r6=LD(u32,4,(0u+r2),6143344u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6143346u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dbd86;
L5dbd76:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6143344u;goto out_flags;}goto L5dbd70;}
L5dbd82:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dbde3;
L5dbd86:steps+=4;
r7=LD(u8,1,(0u+r2),6143366u);
r6=LD(u8,1,(0u+r1),6143369u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dbdd5;
L5dbd90:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dbde3;
L5dbd9d:steps+=4;
r7=LD(u8,1,(0u+r2),6143389u);
r6=LD(u8,1,(0u+r1),6143392u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dbdd5;
L5dbda7:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dbde3;
L5dbdb4:steps+=4;
r7=LD(u8,1,(0u+r2),6143412u);
r6=LD(u8,1,(0u+r1),6143415u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dbdd5;
L5dbdbe:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dbde3;
L5dbdcb:steps+=4;
r7=LD(u8,1,(0u+r2),6143435u);
r0=LD(u8,1,(0u+r1),6143438u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5dbde3;
L5dbdd5:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L5dbde5;
L5dbdde:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5dbde5;
L5dbde3:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5dbde5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dbe02;
L5dbde9:steps+=6;
r1=LD(u32,4,(24u+r4),6143465u);
r2=LD(u32,4,(28u+r4),6143469u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6143473u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6143474u);r4=p;}
r1=r5;
{u32 t=6178512u,p=r4-4;ST(u32,4,p,6143482u,6143477u);r4=p;pc=t;goto out;}
L5dbdfa:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6143280u;goto out_flags;}goto L5dbd30;}
L5dbe02:steps+=4;
r0=4u;
r1=7732560u;
r2=r3;
r7=r7;
L5dbe10:steps+=3;
r6=LD(u32,4,(0u+r2),6143504u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6143506u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dbe28;
L5dbe16:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6143504u;goto out_flags;}goto L5dbe10;}
L5dbe24:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dbe85;
L5dbe28:steps+=4;
r7=LD(u8,1,(0u+r2),6143528u);
r6=LD(u8,1,(0u+r1),6143531u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dbe77;
L5dbe32:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dbe85;
L5dbe3f:steps+=4;
r7=LD(u8,1,(0u+r2),6143551u);
r6=LD(u8,1,(0u+r1),6143554u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dbe77;
L5dbe49:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dbe85;
L5dbe56:steps+=4;
r7=LD(u8,1,(0u+r2),6143574u);
r6=LD(u8,1,(0u+r1),6143577u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dbe77;
L5dbe60:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dbe85;
L5dbe6d:steps+=4;
r7=LD(u8,1,(0u+r2),6143597u);
r0=LD(u8,1,(0u+r1),6143600u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5dbe85;
L5dbe77:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L5dbe87;
L5dbe80:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5dbe87;
L5dbe85:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5dbe87:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dbea3;
L5dbe8b:steps+=5;
r1=LD(u32,4,(28u+r4),6143627u);
r0=LD(u32,4,(24u+r4),6143631u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6143635u);r4=p;}
r1=r5;
{u32 t=6179056u,p=r4-4;ST(u32,4,p,6143643u,6143638u);r4=p;pc=t;goto out;}
L5dbe9b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6143280u;goto out_flags;}goto L5dbd30;}
L5dbea3:steps+=4;
r0=4u;
r1=7732552u;
r2=r3;

L5dbeb0:steps+=3;
r6=LD(u32,4,(0u+r2),6143664u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6143666u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dbec8;
L5dbeb6:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6143664u;goto out_flags;}goto L5dbeb0;}
L5dbec4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dbf25;
L5dbec8:steps+=4;
r7=LD(u8,1,(0u+r2),6143688u);
r6=LD(u8,1,(0u+r1),6143691u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dbf17;
L5dbed2:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dbf25;
L5dbedf:steps+=4;
r7=LD(u8,1,(0u+r2),6143711u);
r6=LD(u8,1,(0u+r1),6143714u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dbf17;
L5dbee9:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dbf25;
L5dbef6:steps+=4;
r7=LD(u8,1,(0u+r2),6143734u);
r6=LD(u8,1,(0u+r1),6143737u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dbf17;
L5dbf00:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dbf25;
L5dbf0d:steps+=4;
r7=LD(u8,1,(0u+r2),6143757u);
r2=LD(u8,1,(0u+r1),6143760u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5dbf25;
L5dbf17:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L5dbf27;
L5dbf20:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5dbf27;
L5dbf25:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5dbf27:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dbf3b;
L5dbf2b:steps+=3;
r0=LD(u32,4,(24u+r4),6143787u);
r1=r5;
{u32 t=6179408u,p=r4-4;ST(u32,4,p,6143798u,6143793u);r4=p;pc=t;goto out;}
L5dbf36:steps+=1;
{if(steps>=X->end){pc=6143280u;goto out_flags;}goto L5dbd30;}
L5dbf3b:steps+=3;
r0=4u;
r1=7732544u;
r2=r3;
L5dbf47:steps+=3;
r6=LD(u32,4,(0u+r2),6143815u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6143817u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dbf5f;
L5dbf4d:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6143815u;goto out_flags;}goto L5dbf47;}
L5dbf5b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dbfbc;
L5dbf5f:steps+=4;
r7=LD(u8,1,(0u+r2),6143839u);
r6=LD(u8,1,(0u+r1),6143842u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dbfae;
L5dbf69:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dbfbc;
L5dbf76:steps+=4;
r7=LD(u8,1,(0u+r2),6143862u);
r6=LD(u8,1,(0u+r1),6143865u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dbfae;
L5dbf80:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dbfbc;
L5dbf8d:steps+=4;
r7=LD(u8,1,(0u+r2),6143885u);
r6=LD(u8,1,(0u+r1),6143888u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dbfae;
L5dbf97:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dbfbc;
L5dbfa4:steps+=4;
r7=LD(u8,1,(0u+r2),6143908u);
r0=LD(u8,1,(0u+r1),6143911u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5dbfbc;
L5dbfae:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L5dbfbe;
L5dbfb7:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5dbfbe;
L5dbfbc:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5dbfbe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc80b;
L5dbfc6:steps+=3;
r0=4u;
r1=7732568u;
r2=r3;
L5dbfd2:steps+=3;
r6=LD(u32,4,(0u+r2),6143954u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6143956u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dbfea;
L5dbfd8:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6143954u;goto out_flags;}goto L5dbfd2;}
L5dbfe6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc047;
L5dbfea:steps+=4;
r7=LD(u8,1,(0u+r2),6143978u);
r6=LD(u8,1,(0u+r1),6143981u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc039;
L5dbff4:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc047;
L5dc001:steps+=4;
r7=LD(u8,1,(0u+r2),6144001u);
r6=LD(u8,1,(0u+r1),6144004u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc039;
L5dc00b:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc047;
L5dc018:steps+=4;
r7=LD(u8,1,(0u+r2),6144024u);
r6=LD(u8,1,(0u+r1),6144027u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc039;
L5dc022:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc047;
L5dc02f:steps+=4;
r7=LD(u8,1,(0u+r2),6144047u);
r1=LD(u8,1,(0u+r1),6144050u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5dc047;
L5dc039:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L5dc049;
L5dc042:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5dc049;
L5dc047:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5dc049:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dc066;
L5dc04d:steps+=6;
r2=LD(u32,4,(24u+r4),6144077u);
r0=LD(u32,4,(28u+r4),6144081u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6144085u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6144086u);r4=p;}
r1=r5;
{u32 t=6182736u,p=r4-4;ST(u32,4,p,6144094u,6144089u);r4=p;pc=t;goto out;}
L5dc05e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6143280u;goto out_flags;}goto L5dbd30;}
L5dc066:steps+=3;
r0=4u;
r1=7732576u;
r2=r3;
L5dc072:steps+=3;
r6=LD(u32,4,(0u+r2),6144114u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6144116u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dc08a;
L5dc078:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6144114u;goto out_flags;}goto L5dc072;}
L5dc086:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc0e7;
L5dc08a:steps+=4;
r7=LD(u8,1,(0u+r2),6144138u);
r6=LD(u8,1,(0u+r1),6144141u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc0d9;
L5dc094:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc0e7;
L5dc0a1:steps+=4;
r7=LD(u8,1,(0u+r2),6144161u);
r6=LD(u8,1,(0u+r1),6144164u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc0d9;
L5dc0ab:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc0e7;
L5dc0b8:steps+=4;
r7=LD(u8,1,(0u+r2),6144184u);
r6=LD(u8,1,(0u+r1),6144187u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc0d9;
L5dc0c2:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc0e7;
L5dc0cf:steps+=4;
r7=LD(u8,1,(0u+r2),6144207u);
r1=LD(u8,1,(0u+r1),6144210u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5dc0e7;
L5dc0d9:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L5dc0e9;
L5dc0e2:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5dc0e9;
L5dc0e7:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5dc0e9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dc105;
L5dc0ed:steps+=5;
r2=LD(u32,4,(28u+r4),6144237u);
r0=LD(u32,4,(24u+r4),6144241u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6144245u);r4=p;}
r1=r5;
{u32 t=6180160u,p=r4-4;ST(u32,4,p,6144253u,6144248u);r4=p;pc=t;goto out;}
L5dc0fd:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6143280u;goto out_flags;}goto L5dbd30;}
L5dc105:steps+=3;
r0=4u;
r1=7732584u;
r2=r3;
L5dc111:steps+=3;
r6=LD(u32,4,(0u+r2),6144273u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6144275u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dc129;
L5dc117:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6144273u;goto out_flags;}goto L5dc111;}
L5dc125:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc186;
L5dc129:steps+=4;
r7=LD(u8,1,(0u+r2),6144297u);
r6=LD(u8,1,(0u+r1),6144300u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc178;
L5dc133:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc186;
L5dc140:steps+=4;
r7=LD(u8,1,(0u+r2),6144320u);
r6=LD(u8,1,(0u+r1),6144323u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc178;
L5dc14a:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc186;
L5dc157:steps+=4;
r7=LD(u8,1,(0u+r2),6144343u);
r6=LD(u8,1,(0u+r1),6144346u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc178;
L5dc161:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc186;
L5dc16e:steps+=4;
r7=LD(u8,1,(0u+r2),6144366u);
r0=LD(u8,1,(0u+r1),6144369u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5dc186;
L5dc178:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L5dc188;
L5dc181:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5dc188;
L5dc186:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5dc188:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dc1a4;
L5dc18c:steps+=5;
r1=LD(u32,4,(28u+r4),6144396u);
r0=LD(u32,4,(24u+r4),6144400u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6144404u);r4=p;}
r1=r5;
{u32 t=6179472u,p=r4-4;ST(u32,4,p,6144412u,6144407u);r4=p;pc=t;goto out;}
L5dc19c:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6143280u;goto out_flags;}goto L5dbd30;}
L5dc1a4:steps+=3;
r0=4u;
r1=7732592u;
r2=r3;
L5dc1b0:steps+=3;
r6=LD(u32,4,(0u+r2),6144432u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6144434u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dc1c8;
L5dc1b6:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6144432u;goto out_flags;}goto L5dc1b0;}
L5dc1c4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc225;
L5dc1c8:steps+=4;
r7=LD(u8,1,(0u+r2),6144456u);
r6=LD(u8,1,(0u+r1),6144459u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc217;
L5dc1d2:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc225;
L5dc1df:steps+=4;
r7=LD(u8,1,(0u+r2),6144479u);
r6=LD(u8,1,(0u+r1),6144482u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc217;
L5dc1e9:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc225;
L5dc1f6:steps+=4;
r7=LD(u8,1,(0u+r2),6144502u);
r6=LD(u8,1,(0u+r1),6144505u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc217;
L5dc200:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc225;
L5dc20d:steps+=4;
r7=LD(u8,1,(0u+r2),6144525u);
r2=LD(u8,1,(0u+r1),6144528u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5dc225;
L5dc217:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L5dc227;
L5dc220:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5dc227;
L5dc225:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5dc227:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dc243;
L5dc22b:steps+=5;
r0=LD(u32,4,(28u+r4),6144555u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6144559u);r4=p;}
r0=LD(u32,4,(28u+r4),6144560u);
r1=r5;
{u32 t=6183264u,p=r4-4;ST(u32,4,p,6144571u,6144566u);r4=p;pc=t;goto out;}
L5dc23b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6143280u;goto out_flags;}goto L5dbd30;}
L5dc243:steps+=4;
r0=4u;
r1=7732600u;
r2=r3;

L5dc250:steps+=3;
r6=LD(u32,4,(0u+r2),6144592u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6144594u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dc268;
L5dc256:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6144592u;goto out_flags;}goto L5dc250;}
L5dc264:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc2c5;
L5dc268:steps+=4;
r7=LD(u8,1,(0u+r2),6144616u);
r6=LD(u8,1,(0u+r1),6144619u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc2b7;
L5dc272:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc2c5;
L5dc27f:steps+=4;
r7=LD(u8,1,(0u+r2),6144639u);
r6=LD(u8,1,(0u+r1),6144642u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc2b7;
L5dc289:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc2c5;
L5dc296:steps+=4;
r7=LD(u8,1,(0u+r2),6144662u);
r6=LD(u8,1,(0u+r1),6144665u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc2b7;
L5dc2a0:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc2c5;
L5dc2ad:steps+=4;
r7=LD(u8,1,(0u+r2),6144685u);
r1=LD(u8,1,(0u+r1),6144688u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5dc2c5;
L5dc2b7:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L5dc2c7;
L5dc2c0:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5dc2c7;
L5dc2c5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5dc2c7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dc2e3;
L5dc2cb:steps+=5;
r2=LD(u32,4,(28u+r4),6144715u);
r1=LD(u32,4,(24u+r4),6144719u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6144723u);r4=p;}
r2=r5;
{u32 t=6183776u,p=r4-4;ST(u32,4,p,6144731u,6144726u);r4=p;pc=t;goto out;}
L5dc2db:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6143280u;goto out_flags;}goto L5dbd30;}
L5dc2e3:steps+=4;
r0=4u;
r1=7732608u;
r2=r3;

L5dc2f0:steps+=3;
r6=LD(u32,4,(0u+r2),6144752u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6144754u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dc308;
L5dc2f6:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6144752u;goto out_flags;}goto L5dc2f0;}
L5dc304:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc365;
L5dc308:steps+=4;
r7=LD(u8,1,(0u+r2),6144776u);
r6=LD(u8,1,(0u+r1),6144779u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc357;
L5dc312:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc365;
L5dc31f:steps+=4;
r7=LD(u8,1,(0u+r2),6144799u);
r6=LD(u8,1,(0u+r1),6144802u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc357;
L5dc329:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc365;
L5dc336:steps+=4;
r7=LD(u8,1,(0u+r2),6144822u);
r6=LD(u8,1,(0u+r1),6144825u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc357;
L5dc340:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc365;
L5dc34d:steps+=4;
r7=LD(u8,1,(0u+r2),6144845u);
r0=LD(u8,1,(0u+r1),6144848u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5dc365;
L5dc357:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L5dc367;
L5dc360:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5dc367;
L5dc365:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5dc367:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dc382;
L5dc36b:steps+=5;
r1=LD(u32,4,(28u+r4),6144875u);
r0=LD(u32,4,(24u+r4),6144879u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6144883u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6144884u);r4=p;}
{u32 t=6184000u,p=r4-4;ST(u32,4,p,6144890u,6144885u);r4=p;pc=t;goto out;}
L5dc37a:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6143280u;goto out_flags;}goto L5dbd30;}
L5dc382:steps+=4;
r0=4u;
r1=7732616u;
r2=r3;
r7=r7;
L5dc390:steps+=3;
r6=LD(u32,4,(0u+r2),6144912u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6144914u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dc3a8;
L5dc396:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6144912u;goto out_flags;}goto L5dc390;}
L5dc3a4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc405;
L5dc3a8:steps+=4;
r7=LD(u8,1,(0u+r2),6144936u);
r6=LD(u8,1,(0u+r1),6144939u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc3f7;
L5dc3b2:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc405;
L5dc3bf:steps+=4;
r7=LD(u8,1,(0u+r2),6144959u);
r6=LD(u8,1,(0u+r1),6144962u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc3f7;
L5dc3c9:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc405;
L5dc3d6:steps+=4;
r7=LD(u8,1,(0u+r2),6144982u);
r6=LD(u8,1,(0u+r1),6144985u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc3f7;
L5dc3e0:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc405;
L5dc3ed:steps+=4;
r7=LD(u8,1,(0u+r2),6145005u);
r2=LD(u8,1,(0u+r1),6145008u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5dc405;
L5dc3f7:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L5dc407;
L5dc400:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5dc407;
L5dc405:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5dc407:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dc423;
L5dc40b:steps+=5;
r0=LD(u32,4,(28u+r4),6145035u);
r1=LD(u32,4,(24u+r4),6145039u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6145043u);r4=p;}
r2=r5;
{u32 t=6183568u,p=r4-4;ST(u32,4,p,6145051u,6145046u);r4=p;pc=t;goto out;}
L5dc41b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6143280u;goto out_flags;}goto L5dbd30;}
L5dc423:steps+=4;
r0=4u;
r1=7732624u;
r2=r3;

L5dc430:steps+=3;
r6=LD(u32,4,(0u+r2),6145072u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6145074u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dc448;
L5dc436:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6145072u;goto out_flags;}goto L5dc430;}
L5dc444:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc4a5;
L5dc448:steps+=4;
r7=LD(u8,1,(0u+r2),6145096u);
r6=LD(u8,1,(0u+r1),6145099u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc497;
L5dc452:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc4a5;
L5dc45f:steps+=4;
r7=LD(u8,1,(0u+r2),6145119u);
r6=LD(u8,1,(0u+r1),6145122u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc497;
L5dc469:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc4a5;
L5dc476:steps+=4;
r7=LD(u8,1,(0u+r2),6145142u);
r6=LD(u8,1,(0u+r1),6145145u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc497;
L5dc480:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc4a5;
L5dc48d:steps+=4;
r7=LD(u8,1,(0u+r2),6145165u);
r1=LD(u8,1,(0u+r1),6145168u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5dc4a5;
L5dc497:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L5dc4a7;
L5dc4a0:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5dc4a7;
L5dc4a5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5dc4a7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dc4c3;
L5dc4ab:steps+=5;
r2=LD(u32,4,(28u+r4),6145195u);
r0=LD(u32,4,(24u+r4),6145199u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6145203u);r4=p;}
r1=r5;
{u32 t=6179808u,p=r4-4;ST(u32,4,p,6145211u,6145206u);r4=p;pc=t;goto out;}
L5dc4bb:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6143280u;goto out_flags;}goto L5dbd30;}
L5dc4c3:steps+=4;
r0=4u;
r1=7732632u;
r2=r3;

L5dc4d0:steps+=3;
r6=LD(u32,4,(0u+r2),6145232u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6145234u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dc4ec;
L5dc4d6:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6145232u;goto out_flags;}goto L5dc4d0;}
L5dc4e4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc549;
L5dc4ec:steps+=4;
r7=LD(u8,1,(0u+r2),6145260u);
r6=LD(u8,1,(0u+r1),6145263u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc53b;
L5dc4f6:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc549;
L5dc503:steps+=4;
r7=LD(u8,1,(0u+r2),6145283u);
r6=LD(u8,1,(0u+r1),6145286u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc53b;
L5dc50d:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc549;
L5dc51a:steps+=4;
r7=LD(u8,1,(0u+r2),6145306u);
r6=LD(u8,1,(0u+r1),6145309u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc53b;
L5dc524:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc549;
L5dc531:steps+=4;
r7=LD(u8,1,(0u+r2),6145329u);
r0=LD(u8,1,(0u+r1),6145332u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5dc549;
L5dc53b:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L5dc54b;
L5dc544:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5dc54b;
L5dc549:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5dc54b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dc567;
L5dc54f:steps+=5;
r1=LD(u32,4,(28u+r4),6145359u);
r0=LD(u32,4,(24u+r4),6145363u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6145367u);r4=p;}
r1=r5;
{u32 t=6181776u,p=r4-4;ST(u32,4,p,6145375u,6145370u);r4=p;pc=t;goto out;}
L5dc55f:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6143280u;goto out_flags;}goto L5dbd30;}
L5dc567:steps+=3;
r0=4u;
r1=7732640u;
r2=r3;
L5dc573:steps+=3;
r6=LD(u32,4,(0u+r2),6145395u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6145397u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dc58f;
L5dc579:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6145395u;goto out_flags;}goto L5dc573;}
L5dc587:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc5ec;
L5dc58f:steps+=4;
r7=LD(u8,1,(0u+r2),6145423u);
r6=LD(u8,1,(0u+r1),6145426u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc5de;
L5dc599:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc5ec;
L5dc5a6:steps+=4;
r7=LD(u8,1,(0u+r2),6145446u);
r6=LD(u8,1,(0u+r1),6145449u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc5de;
L5dc5b0:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc5ec;
L5dc5bd:steps+=4;
r7=LD(u8,1,(0u+r2),6145469u);
r6=LD(u8,1,(0u+r1),6145472u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc5de;
L5dc5c7:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc5ec;
L5dc5d4:steps+=4;
r7=LD(u8,1,(0u+r2),6145492u);
r2=LD(u8,1,(0u+r1),6145495u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5dc5ec;
L5dc5de:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L5dc5ee;
L5dc5e7:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5dc5ee;
L5dc5ec:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5dc5ee:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dc609;
L5dc5f2:steps+=5;
r0=LD(u32,4,(28u+r4),6145522u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6145526u);r4=p;}
r0=LD(u32,4,(28u+r4),6145527u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6145531u);r4=p;}
{u32 t=6184752u,p=r4-4;ST(u32,4,p,6145537u,6145532u);r4=p;pc=t;goto out;}
L5dc601:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6143280u;goto out_flags;}goto L5dbd30;}
L5dc609:steps+=3;
r0=4u;
r1=7732648u;
r2=r3;
L5dc615:steps+=3;
r6=LD(u32,4,(0u+r2),6145557u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6145559u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dc631;
L5dc61b:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6145557u;goto out_flags;}goto L5dc615;}
L5dc629:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc68e;
L5dc631:steps+=4;
r7=LD(u8,1,(0u+r2),6145585u);
r6=LD(u8,1,(0u+r1),6145588u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc680;
L5dc63b:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc68e;
L5dc648:steps+=4;
r7=LD(u8,1,(0u+r2),6145608u);
r6=LD(u8,1,(0u+r1),6145611u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc680;
L5dc652:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc68e;
L5dc65f:steps+=4;
r7=LD(u8,1,(0u+r2),6145631u);
r6=LD(u8,1,(0u+r1),6145634u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc680;
L5dc669:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc68e;
L5dc676:steps+=4;
r7=LD(u8,1,(0u+r2),6145654u);
r1=LD(u8,1,(0u+r1),6145657u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5dc68e;
L5dc680:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L5dc690;
L5dc689:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5dc690;
L5dc68e:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5dc690:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dc6ac;
L5dc694:steps+=5;
r2=LD(u32,4,(28u+r4),6145684u);
r1=LD(u32,4,(24u+r4),6145688u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6145692u);r4=p;}
r2=r5;
{u32 t=6184512u,p=r4-4;ST(u32,4,p,6145700u,6145695u);r4=p;pc=t;goto out;}
L5dc6a4:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6143280u;goto out_flags;}goto L5dbd30;}
L5dc6ac:steps+=3;
r0=4u;
r1=7732656u;
r2=r3;
L5dc6b8:steps+=3;
r6=LD(u32,4,(0u+r2),6145720u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6145722u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dc6d4;
L5dc6be:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6145720u;goto out_flags;}goto L5dc6b8;}
L5dc6cc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc731;
L5dc6d4:steps+=4;
r7=LD(u8,1,(0u+r2),6145748u);
r6=LD(u8,1,(0u+r1),6145751u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc723;
L5dc6de:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc731;
L5dc6eb:steps+=4;
r7=LD(u8,1,(0u+r2),6145771u);
r6=LD(u8,1,(0u+r1),6145774u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc723;
L5dc6f5:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc731;
L5dc702:steps+=4;
r7=LD(u8,1,(0u+r2),6145794u);
r6=LD(u8,1,(0u+r1),6145797u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc723;
L5dc70c:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc731;
L5dc719:steps+=4;
r7=LD(u8,1,(0u+r2),6145817u);
r0=LD(u8,1,(0u+r1),6145820u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5dc731;
L5dc723:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L5dc733;
L5dc72c:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5dc733;
L5dc731:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5dc733:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dc74f;
L5dc737:steps+=5;
r1=LD(u32,4,(28u+r4),6145847u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6145851u);r4=p;}
r1=LD(u32,4,(28u+r4),6145852u);
r2=r5;
{u32 t=6182288u,p=r4-4;ST(u32,4,p,6145863u,6145858u);r4=p;pc=t;goto out;}
L5dc747:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6143280u;goto out_flags;}goto L5dbd30;}
L5dc74f:steps+=4;
r0=4u;
r1=7732664u;
r2=r3;
goto L5dc760;
L5dc760:steps+=3;
r6=LD(u32,4,(0u+r2),6145888u);
{u32 x=r6,y=(LD(u32,4,(0u+r1),6145890u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dc77c;
L5dc766:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6145888u;goto out_flags;}goto L5dc760;}
L5dc774:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc7d9;
L5dc77c:steps+=4;
r7=LD(u8,1,(0u+r2),6145916u);
r6=LD(u8,1,(0u+r1),6145919u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc7cb;
L5dc786:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc7d9;
L5dc793:steps+=4;
r7=LD(u8,1,(0u+r2),6145939u);
r6=LD(u8,1,(0u+r1),6145942u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc7cb;
L5dc79d:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc7d9;
L5dc7aa:steps+=4;
r7=LD(u8,1,(0u+r2),6145962u);
r6=LD(u8,1,(0u+r1),6145965u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dc7cb;
L5dc7b4:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc7d9;
L5dc7c1:steps+=4;
r7=LD(u8,1,(0u+r2),6145985u);
r2=LD(u8,1,(0u+r1),6145988u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5dc7d9;
L5dc7cb:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L5dc7db;
L5dc7d4:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5dc7db;
L5dc7d9:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5dc7db:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dc7f7;
L5dc7df:steps+=6;
r0=LD(u32,4,(24u+r4),6146015u);
r1=LD(u32,4,(28u+r4),6146019u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6146023u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6146024u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6146025u);r4=p;}
{u32 t=6184928u,p=r4-4;ST(u32,4,p,6146031u,6146026u);r4=p;pc=t;goto out;}
L5dc7ef:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6143280u;goto out_flags;}goto L5dbd30;}
L5dc7f7:steps+=4;
r2=LD(u32,4,(24u+r4),6146039u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6146043u);r4=p;}
r6=r5;
{u32 t=6185760u,p=r4-4;ST(u32,4,p,6146051u,6146046u);r4=p;pc=t;goto out;}
L5dc803:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6143280u;goto out_flags;}goto L5dbd30;}
L5dc80b:steps+=3;
r0=LD(u32,4,(104u+r5),6146059u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dc81e;
L5dc812:steps+=3;
r7=7390392u;
r6=r5;
{pc=6166384u;goto out_flags;}
L5dc81e:steps+=2;
{u32 x=LD(u8,1,(294u+r5),6146078u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dc837;
L5dc827:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dc837;
L5dc82b:steps+=3;
r7=7390420u;
r6=r5;
{pc=6166384u;goto out_flags;}
L5dc837:steps+=10;
r1=LD(u32,4,(24u+r4),6146103u);
{u32 x=LD(u32,4,r4,6146107u);r4+=4;r7=x;}
{u32 x=r0,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6146111u);r4+=4;r6=x;}
ST(u32,4,(268u+r5),r1,6146112u);
ST(u32,4,(104u+r5),r0,6146118u);
{u32 x=LD(u32,4,r4,6146121u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6146122u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6146123u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6146124u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5dc850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6146128u:goto L5dc850;
case 6146145u:goto L5dc861;
case 6146150u:goto L5dc866;
case 6146163u:goto L5dc873;
case 6146177u:goto L5dc881;
case 6146193u:goto L5dc891;
case 6146200u:goto L5dc898;
case 6146213u:goto L5dc8a5;
case 6146217u:goto L5dc8a9;
case 6146222u:goto L5dc8ae;
case 6146223u:goto L5dc8af;
case 6146232u:goto L5dc8b8;
case 6146235u:goto L5dc8bb;
case 6146249u:goto L5dc8c9;
case 6146258u:goto L5dc8d2;
case 6146271u:goto L5dc8df;
case 6146275u:goto L5dc8e3;
case 6146284u:goto L5dc8ec;
case 6146304u:goto L5dc900;
case 6146308u:goto L5dc904;
case 6146312u:goto L5dc908;
case 6146319u:goto L5dc90f;
case 6146332u:goto L5dc91c;
case 6146340u:goto L5dc924;
case 6146344u:goto L5dc928;
case 6146356u:goto L5dc934;
case 6146371u:goto L5dc943;
case 6146379u:goto L5dc94b;
case 6146387u:goto L5dc953;
case 6146397u:goto L5dc95d;
case 6146406u:goto L5dc966;
case 6146414u:goto L5dc96e;
case 6146422u:goto L5dc976;
case 6146434u:goto L5dc982;
case 6146447u:goto L5dc98f;
case 6146453u:goto L5dc995;
case 6146463u:goto L5dc99f;
case 6146496u:goto L5dc9c0;
case 6146506u:goto L5dc9ca;
case 6146519u:goto L5dc9d7;
case 6146525u:goto L5dc9dd;
case 6146534u:goto L5dc9e6;
case 6146553u:goto L5dc9f9;
case 6146562u:goto L5dca02;
case 6146574u:goto L5dca0e;
case 6146589u:goto L5dca1d;
case 6146598u:goto L5dca26;
case 6146604u:goto L5dca2c;
case 6146618u:goto L5dca3a;
case 6146622u:goto L5dca3e;
case 6146632u:goto L5dca48;
case 6146645u:goto L5dca55;
case 6146655u:goto L5dca5f;
case 6146668u:goto L5dca6c;
case 6146678u:goto L5dca76;
case 6146691u:goto L5dca83;
case 6146701u:goto L5dca8d;
case 6146714u:goto L5dca9a;
case 6146719u:goto L5dca9f;
case 6146723u:goto L5dcaa3;
case 6146725u:goto L5dcaa5;
case 6146733u:goto L5dcaad;
case 6146745u:goto L5dcab9;
case 6146773u:goto L5dcad5;
case 6146776u:goto L5dcad8;
case 6146786u:goto L5dcae2;
case 6146795u:goto L5dcaeb;
case 6146803u:goto L5dcaf3;
case 6146812u:goto L5dcafc;
case 6146820u:goto L5dcb04;
case 6146832u:goto L5dcb10;
case 6146943u:goto L5dcb7f;
case 6146972u:goto L5dcb9c;
case 6146978u:goto L5dcba2;
case 6146984u:goto L5dcba8;
case 6146987u:goto L5dcbab;
case 6147000u:goto L5dcbb8;
case 6147012u:goto L5dcbc4;
case 6147022u:goto L5dcbce;
case 6147043u:goto L5dcbe3;
case 6147046u:goto L5dcbe6;
case 6147050u:goto L5dcbea;
case 6147074u:goto L5dcc02;
case 6147077u:goto L5dcc05;
case 6147089u:goto L5dcc11;
case 6147106u:goto L5dcc22;
case 6147116u:goto L5dcc2c;
case 6147125u:goto L5dcc35;
case 6147131u:goto L5dcc3b;
case 6147140u:goto L5dcc44;
case 6147153u:goto L5dcc51;
case 6147163u:goto L5dcc5b;
case 6147173u:goto L5dcc65;
case 6147178u:goto L5dcc6a;
case 6147185u:goto L5dcc71;
case 6147193u:goto L5dcc79;
case 6147205u:goto L5dcc85;
case 6147208u:goto L5dcc88;
case 6147212u:goto L5dcc8c;
case 6147219u:goto L5dcc93;
case 6147226u:goto L5dcc9a;
case 6147229u:goto L5dcc9d;
case 6147236u:goto L5dcca4;
case 6147246u:goto L5dccae;
case 6147264u:goto L5dccc0;
case 6147267u:goto L5dccc3;
default:goto out_flags;}
L5dc850:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6146128u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6146129u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6146130u);r4=p;}
r5=LD(u32,4,(20u+r4),6146131u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6146135u);r4=p;}
r6=r0;
{u32 x=LD(u8,1,(108u+r6),6146138u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6146142u);r4=p;}
if(!zf)goto L5dc866;
L5dc861:steps+=1;
{u32 t=6188864u,p=r4-4;ST(u32,4,p,6146150u,6146145u);r4=p;pc=t;goto out;}
L5dc866:steps+=2;
{u32 x=LD(u8,1,(291u+r6),6146150u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc98f;
L5dc873:steps+=3;
r1=2u;
{u32 x=LD(u8,1,(112u+r6),6146168u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc98f;
L5dc881:steps+=3;
r0=LD(u8,1,(292u+r6),6146177u);
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5dc98f;
L5dc891:steps+=1;
{pc=LD(u32,4,(6147276u+(r0<<2)),6146193u);if(steps>=X->end)goto out_flags;goto dispatch;}
L5dc898:steps+=2;
{u32 x=LD(u8,1,(228u+r6),6146200u),y=(7u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc98f;
L5dc8a5:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc8bb;
L5dc8a9:steps+=1;
r0=LD(u32,4,(7732812u),6146217u);
L5dc8ae:steps+=1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6146222u);r4=p;}
L5dc8af:steps+=3;
r2=r5;
r0=r6;
{u32 t=6185920u,p=r4-4;ST(u32,4,p,6146232u,6146227u);r4=p;pc=t;goto out;}
L5dc8b8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5dc8bb:steps+=7;
r0=r6;
{u32 x=LD(u32,4,r4,6146237u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6146238u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6146239u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6146240u);r4+=4;r3=x;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=6188160u;goto out_flags;}
L5dc8c9:steps+=2;
{u32 x=LD(u8,1,(228u+r6),6146249u),y=(7u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dc8df;
L5dc8d2:steps+=2;
{u32 x=LD(u32,4,(200u+r6),6146258u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5dc98f;
L5dc8df:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6146235u;goto out_flags;}goto L5dc8bb;}
L5dc8e3:steps+=3;
r1=LD(u32,4,(7732816u),6146275u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6146281u);r4=p;}
{if(steps>=X->end){pc=6146223u;goto out_flags;}goto L5dc8af;}
L5dc8ec:steps+=5;
r0=LD(u32,4,(228u+r6),6146284u);
r2=r0;
{u32 x=((r2>>0)&255u),y=(7u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc98f;
L5dc900:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6146235u;goto out_flags;}goto L5dc8bb;}
L5dc904:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6146235u;goto out_flags;}goto L5dc8bb;}
L5dc908:steps+=2;
r0=LD(u32,4,(7732820u),6146312u);
{if(steps>=X->end){pc=6146222u;goto out_flags;}goto L5dc8ae;}
L5dc90f:steps+=3;
r0=3u;
{u32 x=LD(u8,1,(228u+r6),6146324u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dc924;
L5dc91c:steps+=2;
{u32 x=LD(u32,4,(200u+r6),6146332u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5dc98f;
L5dc924:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6146235u;goto out_flags;}goto L5dc8bb;}
L5dc928:steps+=3;
r1=LD(u32,4,(7732824u),6146344u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6146350u);r4=p;}
{if(steps>=X->end){pc=6146223u;goto out_flags;}goto L5dc8af;}
L5dc934:steps+=5;
r0=LD(u32,4,(228u+r6),6146356u);
r2=r0;
{u32 x=((r2>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dc98f;
L5dc943:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6146235u;goto out_flags;}goto L5dc8bb;}
L5dc94b:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6146235u;goto out_flags;}goto L5dc8bb;}
L5dc953:steps+=2;
r0=LD(u32,4,(7732828u),6146387u);
{if(steps>=X->end){pc=6146222u;goto out_flags;}goto L5dc8ae;}
L5dc95d:steps+=2;
{u32 x=LD(u8,1,(228u+r6),6146397u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dc96e;
L5dc966:steps+=2;
{u32 x=LD(u32,4,(200u+r6),6146406u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5dc98f;
L5dc96e:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6146235u;goto out_flags;}goto L5dc8bb;}
L5dc976:steps+=3;
r1=LD(u32,4,(7732832u),6146422u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6146428u);r4=p;}
{if(steps>=X->end){pc=6146223u;goto out_flags;}goto L5dc8af;}
L5dc982:steps+=2;
{u32 x=LD(u8,1,(228u+r6),6146434u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6146235u;goto out_flags;}goto L5dc8bb;}
L5dc98f:steps+=2;
{u32 x=LD(u8,1,(104u+r6),6146447u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dc99f;
L5dc995:steps+=2;
r7=7390448u;
{pc=6166384u;goto out_flags;}
L5dc99f:steps+=5;
r2=LD(u32,4,(236u+r6),6146463u);
r0=LD(u32,4,(220u+r6),6146469u);
ST(u32,4,(128u+r6),r2,6146475u);
ST(u32,4,(132u+r6),r0,6146481u);
goto L5dc9c0;
L5dc9c0:steps+=2;
{u32 x=LD(u32,4,(120u+r6),6146496u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dcaeb;
L5dc9ca:steps+=2;
{u32 x=LD(u32,4,(268u+r6),6146506u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dcab9;
L5dc9d7:steps+=1;
r3=(284u+r6);
L5dc9dd:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6146525u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6146534u,6146529u);r4=p;pc=t;goto out;}
L5dc9e6:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=4u;
r2=(16u+r4);
r0=r6;
{u32 t=6165184u,p=r4-4;ST(u32,4,p,6146553u,6146548u);r4=p;pc=t;goto out;}
L5dc9f9:steps+=2;
r1=(16u+r4);
{u32 t=6178144u,p=r4-4;ST(u32,4,p,6146562u,6146557u);r4=p;pc=t;goto out;}
L5dca02:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6146562u);r4=p;}
ST(u32,4,(268u+r6),r0,6146563u);
{u32 t=6141328u,p=r4-4;ST(u32,4,p,6146574u,6146569u);r4=p;pc=t;goto out;}
L5dca0e:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=4u;
r0=r6;
{u32 t=6178208u,p=r4-4;ST(u32,4,p,6146589u,6146584u);r4=p;pc=t;goto out;}
L5dca1d:steps+=3;
r0=r7;
r1=7732544u;
r2=r3;
L5dca26:steps+=3;
r7=LD(u32,4,(0u+r2),6146598u);
{u32 x=r7,y=(LD(u32,4,(0u+r1),6146600u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dca3e;
L5dca2c:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6146598u;goto out_flags;}goto L5dca26;}
L5dca3a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dcaa3;
L5dca3e:steps+=4;
r5=LD(u8,1,(0u+r1),6146622u);
r7=LD(u8,1,(0u+r2),6146625u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dca8d;
L5dca48:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dca9f;
L5dca55:steps+=4;
r5=LD(u8,1,(0u+r1),6146645u);
r7=LD(u8,1,(0u+r2),6146648u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dca8d;
L5dca5f:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dca9f;
L5dca6c:steps+=4;
r5=LD(u8,1,(0u+r1),6146668u);
r7=LD(u8,1,(0u+r2),6146671u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dca8d;
L5dca76:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dca9f;
L5dca83:steps+=4;
r1=LD(u8,1,(0u+r1),6146691u);
r7=LD(u8,1,(0u+r2),6146694u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5dca9f;
L5dca8d:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(28u+r4),6146703u);
r0=1u;
if(!((sf^of)|zf))goto L5dcaa5;
L5dca9a:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5dcaa5;
L5dca9f:steps+=1;
r5=LD(u32,4,(28u+r4),6146719u);
L5dcaa3:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5dcaa5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dcc22;
L5dcaad:steps+=2;
{u32 x=LD(u32,4,(268u+r6),6146733u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6146525u;goto out_flags;}goto L5dc9dd;}
L5dcab9:steps+=7;
r0=LD(u32,4,(176u+r6),6146745u);
r1=LD(u32,4,(268u+r6),6146751u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(172u+r6),6146759u);
ST(u32,4,(120u+r6),r0,6146765u);
ST(u32,4,(116u+r6),r3,6146768u);
if((cf|zf))goto L5dcad8;
L5dcad5:steps+=1;
ST(u32,4,(120u+r6),r1,6146773u);
L5dcad8:steps+=3;
r7=LD(u32,4,(120u+r6),6146776u);
r0=r6;
{u32 t=6178208u,p=r4-4;ST(u32,4,p,6146786u,6146781u);r4=p;pc=t;goto out;}
L5dcae2:steps+=2;
r2=LD(u32,4,(120u+r6),6146786u);
{u32 x=LD(u32,4,(268u+r6),6146789u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(268u+r6),z,6146789u);}
L5dcaeb:steps+=2;
r0=(116u+r6);
{u32 t=6177200u,p=r4-4;ST(u32,4,p,6146803u,6146798u);r4=p;pc=t;goto out;}
L5dcaf3:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dcc2c;
L5dcafc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dcc5b;
L5dcb04:steps+=2;
{u32 x=LD(u32,4,(132u+r6),6146820u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6146496u;goto out_flags;}goto L5dc9c0;}
L5dcb10:steps+=25;
r1=LD(u8,1,(298u+r6),6146832u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(294u+r6),6146839u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(295u+r6),6146845u)))<<0)&255u);
ST(u8,1,(266u+r6),((r1>>0)&255u),6146851u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(297u+r6),6146857u)))<<0)&255u);
ST(u8,1,(267u+r6),((r1>>0)&255u),6146863u);
r1=((r1>>0)&255u);
ST(u8,1,(264u+r6),((r0>>0)&255u),6146872u);
r0=LD(u32,4,(224u+r6),6146878u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(265u+r6),((r2>>0)&255u),6146890u);
r2=LD(u32,4,(236u+r6),6146896u);
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=(256u+r6);
ST(u32,4,(260u+r6),r1,6146911u);
r1=LD(u32,4,(232u+r6),6146917u);
ST(u32,4,(0u+r7),r0,6146923u);
r0=LD(u8,1,(0u+r2),6146925u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6146931u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6146935u);r4=p;}
r2=r7;
{u32 t=6187712u,p=r4-4;ST(u32,4,p,6146943u,6146938u);r4=p;pc=t;goto out;}
L5dcb7f:steps+=6;
r0=LD(u32,4,(216u+r6),6146943u);
r1=LD(u32,4,(236u+r6),6146949u);
r2=LD(u32,4,(232u+r6),6146955u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6176560u,p=r4-4;ST(u32,4,p,6146972u,6146967u);r4=p;pc=t;goto out;}
L5dcb9c:steps+=2;
{u32 x=LD(u32,4,(112u+r6),6146972u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dcbab;
L5dcba2:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6146978u);r4=p;}
{u32 t=6126656u,p=r4-4;ST(u32,4,p,6146984u,6146979u);r4=p;pc=t;goto out;}
L5dcba8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5dcbab:steps+=2;
{u32 x=LD(u8,1,(291u+r6),6146987u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dcc71;
L5dcbb8:steps+=3;
r1=LD(u32,4,(112u+r6),6147000u);
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dcc71;
L5dcbc4:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(292u+r6),6147012u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(6u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5dcbe6;
L5dcbce:steps+=7;
r2=((r0>>0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6147025u);r4=p;}
r1=LD(u32,4,(236u+r6),6147026u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6147032u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
{u32 t=6186656u,p=r4-4;ST(u32,4,p,6147043u,6147038u);r4=p;pc=t;goto out;}
L5dcbe3:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5dcbe6:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dcc05;
L5dcbea:steps+=6;
r0=LD(u8,1,(292u+r6),6147050u);
r1=LD(u32,4,(7732812u+(r0<<2)),6147057u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6147064u);r4=p;}
r2=r5;
r0=r6;
{u32 t=6185920u,p=r4-4;ST(u32,4,p,6147074u,6147069u);r4=p;pc=t;goto out;}
L5dcc02:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5dcc05:steps+=3;
r2=LD(u32,4,(24u+r4),6147077u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dcc9d;
L5dcc11:steps+=4;
r0=LD(u8,1,(292u+r6),6147089u);
r1=LD(u32,4,(7732784u+(r0<<2)),6147096u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6147103u);r4=p;}
goto L5dcc93;
L5dcc22:steps+=2;
r7=7390484u;
{pc=6166384u;goto out_flags;}
L5dcc2c:steps+=2;
{u32 x=LD(u32,4,(132u+r6),6147116u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dcc51;
L5dcc35:steps+=2;
{u32 x=LD(u32,4,(120u+r6),6147125u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dcc51;
L5dcc3b:steps+=2;
{u32 x=LD(u32,4,(268u+r6),6147131u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dcc51;
L5dcc44:steps+=3;
{u32 x=LD(u32,4,(104u+r6),6147140u),y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(104u+r6),z,6147140u);}
{u32 x=LD(u32,4,(108u+r6),6147144u),y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(108u+r6),z,6147144u);}
{if(steps>=X->end){pc=6146832u;goto out_flags;}goto L5dcb10;}
L5dcc51:steps+=2;
r7=7390508u;
{pc=6166384u;goto out_flags;}
L5dcc5b:steps+=3;
r0=LD(u32,4,(140u+r6),6147163u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dcc6a;
L5dcc65:steps+=1;
r0=7390532u;
L5dcc6a:steps+=2;
r7=r0;
{pc=6166384u;goto out_flags;}
L5dcc71:steps+=3;
r2=LD(u32,4,(24u+r4),6147185u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dcc88;
L5dcc79:steps+=3;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,6147193u);r4=p;}
r0=r6;
{u32 t=6185920u,p=r4-4;ST(u32,4,p,6147205u,6147200u);r4=p;pc=t;goto out;}
L5dcc85:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5dcc88:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dcc9d;
L5dcc8c:steps+=2;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,6147212u);r4=p;}
r2=r5;
L5dcc93:steps+=2;
r0=r6;
{u32 t=6185920u,p=r4-4;ST(u32,4,p,6147226u,6147221u);r4=p;pc=t;goto out;}
L5dcc9a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5dcc9d:steps+=2;
r0=r6;
{u32 t=6188160u,p=r4-4;ST(u32,4,p,6147236u,6147231u);r4=p;pc=t;goto out;}
L5dcca4:steps+=3;
r0=LD(u32,4,(408u+r6),6147236u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dccc3;
L5dccae:steps+=6;
r2=LD(u8,1,(292u+r6),6147246u);
r1=LD(u32,4,(228u+r6),6147253u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6147259u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6147260u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6147261u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6147264u,6147262u);r4=p;pc=t;goto out;}
L5dccc0:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5dccc3:steps+=6;
{u32 x=LD(u32,4,r4,6147267u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6147268u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6147269u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6147270u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6147271u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6147272u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5dccf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6147312u:goto L5dccf0;
case 6147316u:goto L5dccf4;
case 6147330u:goto L5dcd02;
case 6147333u:goto L5dcd05;
default:goto out_flags;}
L5dccf0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dcd05;
L5dccf4:steps+=5;
r0=LD(u32,4,(0u+r0),6147316u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6147318u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6147320u);r4=p;}
r0=LD(u32,4,(12u+r4),6147321u);
{u32 t=6146128u,p=r4-4;ST(u32,4,p,6147330u,6147325u);r4=p;pc=t;goto out;}
L5dcd02:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5dcd05:steps+=1;
{pc=LD(u32,4,r4,6147333u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5dcd10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6147344u:goto L5dcd10;
case 6147360u:goto L5dcd20;
case 6147376u:goto L5dcd30;
case 6147392u:goto L5dcd40;
case 6147401u:goto L5dcd49;
case 6147411u:goto L5dcd53;
case 6147426u:goto L5dcd62;
case 6147440u:goto L5dcd70;
case 6147446u:goto L5dcd76;
case 6147460u:goto L5dcd84;
case 6147464u:goto L5dcd88;
case 6147474u:goto L5dcd92;
case 6147487u:goto L5dcd9f;
case 6147497u:goto L5dcda9;
case 6147510u:goto L5dcdb6;
case 6147520u:goto L5dcdc0;
case 6147533u:goto L5dcdcd;
case 6147543u:goto L5dcdd7;
case 6147552u:goto L5dcde0;
case 6147557u:goto L5dcde5;
case 6147559u:goto L5dcde7;
case 6147563u:goto L5dcdeb;
case 6147580u:goto L5dcdfc;
case 6147588u:goto L5dce04;
case 6147600u:goto L5dce10;
case 6147606u:goto L5dce16;
case 6147620u:goto L5dce24;
case 6147624u:goto L5dce28;
case 6147634u:goto L5dce32;
case 6147647u:goto L5dce3f;
case 6147657u:goto L5dce49;
case 6147670u:goto L5dce56;
case 6147680u:goto L5dce60;
case 6147693u:goto L5dce6d;
case 6147703u:goto L5dce77;
case 6147712u:goto L5dce80;
case 6147717u:goto L5dce85;
case 6147719u:goto L5dce87;
case 6147723u:goto L5dce8b;
case 6147733u:goto L5dce95;
case 6147743u:goto L5dce9f;
case 6147751u:goto L5dcea7;
case 6147756u:goto L5dceac;
case 6147768u:goto L5dceb8;
case 6147774u:goto L5dcebe;
case 6147788u:goto L5dcecc;
case 6147792u:goto L5dced0;
case 6147802u:goto L5dceda;
case 6147815u:goto L5dcee7;
case 6147825u:goto L5dcef1;
case 6147838u:goto L5dcefe;
case 6147848u:goto L5dcf08;
case 6147861u:goto L5dcf15;
case 6147871u:goto L5dcf1f;
case 6147880u:goto L5dcf28;
case 6147885u:goto L5dcf2d;
case 6147887u:goto L5dcf2f;
case 6147891u:goto L5dcf33;
case 6147907u:goto L5dcf43;
case 6147912u:goto L5dcf48;
case 6147924u:goto L5dcf54;
case 6147930u:goto L5dcf5a;
case 6147944u:goto L5dcf68;
case 6147948u:goto L5dcf6c;
case 6147958u:goto L5dcf76;
case 6147971u:goto L5dcf83;
case 6147981u:goto L5dcf8d;
case 6147994u:goto L5dcf9a;
case 6148004u:goto L5dcfa4;
case 6148017u:goto L5dcfb1;
case 6148027u:goto L5dcfbb;
case 6148036u:goto L5dcfc4;
case 6148041u:goto L5dcfc9;
case 6148043u:goto L5dcfcb;
case 6148047u:goto L5dcfcf;
case 6148058u:goto L5dcfda;
case 6148063u:goto L5dcfdf;
case 6148080u:goto L5dcff0;
case 6148086u:goto L5dcff6;
case 6148100u:goto L5dd004;
case 6148104u:goto L5dd008;
case 6148114u:goto L5dd012;
case 6148127u:goto L5dd01f;
case 6148137u:goto L5dd029;
case 6148150u:goto L5dd036;
case 6148160u:goto L5dd040;
case 6148173u:goto L5dd04d;
case 6148183u:goto L5dd057;
case 6148192u:goto L5dd060;
case 6148197u:goto L5dd065;
case 6148199u:goto L5dd067;
case 6148203u:goto L5dd06b;
case 6148220u:goto L5dd07c;
case 6148228u:goto L5dd084;
case 6148240u:goto L5dd090;
case 6148246u:goto L5dd096;
case 6148260u:goto L5dd0a4;
case 6148264u:goto L5dd0a8;
case 6148274u:goto L5dd0b2;
case 6148287u:goto L5dd0bf;
case 6148297u:goto L5dd0c9;
case 6148310u:goto L5dd0d6;
case 6148320u:goto L5dd0e0;
case 6148333u:goto L5dd0ed;
case 6148343u:goto L5dd0f7;
case 6148352u:goto L5dd100;
case 6148357u:goto L5dd105;
case 6148359u:goto L5dd107;
case 6148363u:goto L5dd10b;
case 6148379u:goto L5dd11b;
case 6148384u:goto L5dd120;
case 6148400u:goto L5dd130;
case 6148406u:goto L5dd136;
case 6148420u:goto L5dd144;
case 6148424u:goto L5dd148;
case 6148434u:goto L5dd152;
case 6148447u:goto L5dd15f;
case 6148457u:goto L5dd169;
case 6148470u:goto L5dd176;
case 6148480u:goto L5dd180;
case 6148493u:goto L5dd18d;
case 6148503u:goto L5dd197;
case 6148512u:goto L5dd1a0;
case 6148517u:goto L5dd1a5;
case 6148519u:goto L5dd1a7;
case 6148523u:goto L5dd1ab;
case 6148539u:goto L5dd1bb;
case 6148544u:goto L5dd1c0;
case 6148560u:goto L5dd1d0;
case 6148566u:goto L5dd1d6;
case 6148580u:goto L5dd1e4;
case 6148584u:goto L5dd1e8;
case 6148594u:goto L5dd1f2;
case 6148607u:goto L5dd1ff;
case 6148617u:goto L5dd209;
case 6148630u:goto L5dd216;
case 6148640u:goto L5dd220;
case 6148653u:goto L5dd22d;
case 6148663u:goto L5dd237;
case 6148672u:goto L5dd240;
case 6148677u:goto L5dd245;
case 6148679u:goto L5dd247;
case 6148683u:goto L5dd24b;
case 6148699u:goto L5dd25b;
case 6148704u:goto L5dd260;
case 6148720u:goto L5dd270;
case 6148726u:goto L5dd276;
case 6148740u:goto L5dd284;
case 6148744u:goto L5dd288;
case 6148754u:goto L5dd292;
case 6148767u:goto L5dd29f;
case 6148777u:goto L5dd2a9;
case 6148790u:goto L5dd2b6;
case 6148800u:goto L5dd2c0;
case 6148813u:goto L5dd2cd;
case 6148823u:goto L5dd2d7;
case 6148832u:goto L5dd2e0;
case 6148837u:goto L5dd2e5;
case 6148839u:goto L5dd2e7;
case 6148843u:goto L5dd2eb;
case 6148859u:goto L5dd2fb;
case 6148864u:goto L5dd300;
case 6148880u:goto L5dd310;
case 6148886u:goto L5dd316;
case 6148900u:goto L5dd324;
case 6148904u:goto L5dd328;
case 6148914u:goto L5dd332;
case 6148927u:goto L5dd33f;
case 6148937u:goto L5dd349;
case 6148950u:goto L5dd356;
case 6148960u:goto L5dd360;
case 6148973u:goto L5dd36d;
case 6148983u:goto L5dd377;
case 6148992u:goto L5dd380;
case 6148997u:goto L5dd385;
case 6148999u:goto L5dd387;
case 6149003u:goto L5dd38b;
case 6149018u:goto L5dd39a;
case 6149026u:goto L5dd3a2;
case 6149040u:goto L5dd3b0;
case 6149046u:goto L5dd3b6;
case 6149060u:goto L5dd3c4;
case 6149064u:goto L5dd3c8;
case 6149074u:goto L5dd3d2;
case 6149087u:goto L5dd3df;
case 6149097u:goto L5dd3e9;
case 6149110u:goto L5dd3f6;
case 6149120u:goto L5dd400;
case 6149133u:goto L5dd40d;
case 6149143u:goto L5dd417;
case 6149152u:goto L5dd420;
case 6149157u:goto L5dd425;
case 6149159u:goto L5dd427;
case 6149163u:goto L5dd42b;
case 6149179u:goto L5dd43b;
case 6149184u:goto L5dd440;
case 6149200u:goto L5dd450;
case 6149206u:goto L5dd456;
case 6149220u:goto L5dd464;
case 6149224u:goto L5dd468;
case 6149234u:goto L5dd472;
case 6149247u:goto L5dd47f;
case 6149257u:goto L5dd489;
case 6149270u:goto L5dd496;
case 6149280u:goto L5dd4a0;
case 6149293u:goto L5dd4ad;
case 6149303u:goto L5dd4b7;
case 6149312u:goto L5dd4c0;
case 6149317u:goto L5dd4c5;
case 6149319u:goto L5dd4c7;
case 6149323u:goto L5dd4cb;
case 6149339u:goto L5dd4db;
case 6149344u:goto L5dd4e0;
case 6149360u:goto L5dd4f0;
case 6149366u:goto L5dd4f6;
case 6149380u:goto L5dd504;
case 6149384u:goto L5dd508;
case 6149394u:goto L5dd512;
case 6149407u:goto L5dd51f;
case 6149417u:goto L5dd529;
case 6149430u:goto L5dd536;
case 6149440u:goto L5dd540;
case 6149453u:goto L5dd54d;
case 6149463u:goto L5dd557;
case 6149472u:goto L5dd560;
case 6149477u:goto L5dd565;
case 6149479u:goto L5dd567;
case 6149483u:goto L5dd56b;
case 6149499u:goto L5dd57b;
case 6149504u:goto L5dd580;
case 6149520u:goto L5dd590;
case 6149526u:goto L5dd596;
case 6149540u:goto L5dd5a4;
case 6149544u:goto L5dd5a8;
case 6149554u:goto L5dd5b2;
case 6149567u:goto L5dd5bf;
case 6149577u:goto L5dd5c9;
case 6149590u:goto L5dd5d6;
case 6149600u:goto L5dd5e0;
case 6149613u:goto L5dd5ed;
case 6149623u:goto L5dd5f7;
case 6149632u:goto L5dd600;
case 6149637u:goto L5dd605;
case 6149639u:goto L5dd607;
case 6149643u:goto L5dd60b;
case 6149658u:goto L5dd61a;
case 6149666u:goto L5dd622;
case 6149680u:goto L5dd630;
case 6149686u:goto L5dd636;
case 6149700u:goto L5dd644;
case 6149704u:goto L5dd648;
case 6149714u:goto L5dd652;
case 6149727u:goto L5dd65f;
case 6149737u:goto L5dd669;
case 6149750u:goto L5dd676;
case 6149760u:goto L5dd680;
case 6149773u:goto L5dd68d;
case 6149783u:goto L5dd697;
case 6149792u:goto L5dd6a0;
case 6149797u:goto L5dd6a5;
case 6149799u:goto L5dd6a7;
case 6149803u:goto L5dd6ab;
case 6149819u:goto L5dd6bb;
case 6149824u:goto L5dd6c0;
case 6149840u:goto L5dd6d0;
case 6149846u:goto L5dd6d6;
case 6149860u:goto L5dd6e4;
case 6149868u:goto L5dd6ec;
case 6149878u:goto L5dd6f6;
case 6149891u:goto L5dd703;
case 6149901u:goto L5dd70d;
case 6149914u:goto L5dd71a;
case 6149924u:goto L5dd724;
case 6149937u:goto L5dd731;
case 6149947u:goto L5dd73b;
case 6149956u:goto L5dd744;
case 6149961u:goto L5dd749;
case 6149963u:goto L5dd74b;
case 6149967u:goto L5dd74f;
case 6149983u:goto L5dd75f;
case 6149988u:goto L5dd764;
case 6150000u:goto L5dd770;
case 6150006u:goto L5dd776;
case 6150020u:goto L5dd784;
case 6150028u:goto L5dd78c;
case 6150038u:goto L5dd796;
case 6150051u:goto L5dd7a3;
case 6150061u:goto L5dd7ad;
case 6150074u:goto L5dd7ba;
case 6150084u:goto L5dd7c4;
case 6150097u:goto L5dd7d1;
case 6150107u:goto L5dd7db;
case 6150116u:goto L5dd7e4;
case 6150121u:goto L5dd7e9;
case 6150123u:goto L5dd7eb;
case 6150127u:goto L5dd7ef;
case 6150143u:goto L5dd7ff;
case 6150148u:goto L5dd804;
case 6150158u:goto L5dd80e;
case 6150161u:goto L5dd811;
case 6150171u:goto L5dd81b;
case 6150179u:goto L5dd823;
default:goto out_flags;}
L5dcd10:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6147347u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6147348u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6147349u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6147350u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6147351u);r4=p;}
r6=r0;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6147360u,6147355u);r4=p;pc=t;goto out;}
L5dcd20:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=(284u+r6);
r4=(0u+r4);
L5dcd30:steps+=4;
r1=4u;
r2=(20u+r4);
r0=r6;
{u32 t=6165184u,p=r4-4;ST(u32,4,p,6147392u,6147387u);r4=p;pc=t;goto out;}
L5dcd40:steps+=2;
r1=(20u+r4);
{u32 t=6178144u,p=r4-4;ST(u32,4,p,6147401u,6147396u);r4=p;pc=t;goto out;}
L5dcd49:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6147401u);r4=p;}
ST(u32,4,(20u+r4),r0,6147402u);
{u32 t=6141328u,p=r4-4;ST(u32,4,p,6147411u,6147406u);r4=p;pc=t;goto out;}
L5dcd53:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=4u;
r0=r6;
{u32 t=6178208u,p=r4-4;ST(u32,4,p,6147426u,6147421u);r4=p;pc=t;goto out;}
L5dcd62:steps+=4;
r0=r7;
r1=7732536u;
r2=r3;
goto L5dcd70;
L5dcd70:steps+=3;
r7=LD(u32,4,(0u+r2),6147440u);
{u32 x=r7,y=(LD(u32,4,(0u+r1),6147442u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dcd88;
L5dcd76:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6147440u;goto out_flags;}goto L5dcd70;}
L5dcd84:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dcde5;
L5dcd88:steps+=4;
r7=LD(u8,1,(0u+r2),6147464u);
r5=LD(u8,1,(0u+r1),6147467u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dcdd7;
L5dcd92:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dcde5;
L5dcd9f:steps+=4;
r7=LD(u8,1,(0u+r2),6147487u);
r5=LD(u8,1,(0u+r1),6147490u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dcdd7;
L5dcda9:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dcde5;
L5dcdb6:steps+=4;
r7=LD(u8,1,(0u+r2),6147510u);
r5=LD(u8,1,(0u+r1),6147513u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dcdd7;
L5dcdc0:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dcde5;
L5dcdcd:steps+=4;
r7=LD(u8,1,(0u+r2),6147533u);
r0=LD(u8,1,(0u+r1),6147536u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5dcde5;
L5dcdd7:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L5dcde7;
L5dcde0:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5dcde7;
L5dcde5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5dcde7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dce04;
L5dcdeb:steps+=6;
r1=LD(u32,4,(16u+r4),6147563u);
r2=LD(u32,4,(28u+r4),6147567u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6147571u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6147572u);r4=p;}
r1=r6;
{u32 t=6178512u,p=r4-4;ST(u32,4,p,6147580u,6147575u);r4=p;pc=t;goto out;}
L5dcdfc:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5dd811;
L5dce04:steps+=3;
r0=4u;
r1=7732544u;
r2=r3;
L5dce10:steps+=3;
r7=LD(u32,4,(0u+r2),6147600u);
{u32 x=r7,y=(LD(u32,4,(0u+r1),6147602u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dce28;
L5dce16:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6147600u;goto out_flags;}goto L5dce10;}
L5dce24:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dce85;
L5dce28:steps+=4;
r7=LD(u8,1,(0u+r2),6147624u);
r5=LD(u8,1,(0u+r1),6147627u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dce77;
L5dce32:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dce85;
L5dce3f:steps+=4;
r7=LD(u8,1,(0u+r2),6147647u);
r5=LD(u8,1,(0u+r1),6147650u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dce77;
L5dce49:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dce85;
L5dce56:steps+=4;
r7=LD(u8,1,(0u+r2),6147670u);
r5=LD(u8,1,(0u+r1),6147673u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dce77;
L5dce60:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dce85;
L5dce6d:steps+=4;
r7=LD(u8,1,(0u+r2),6147693u);
r0=LD(u8,1,(0u+r1),6147696u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5dce85;
L5dce77:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L5dce87;
L5dce80:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5dce87;
L5dce85:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5dce87:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dceac;
L5dce8b:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6147723u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5dd823;
L5dce95:steps+=2;
{u32 x=LD(u8,1,(104u+r6),6147733u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dd823;
L5dce9f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6147743u);r4=p;}
r0=r6;
{u32 t=6178240u,p=r4-4;ST(u32,4,p,6147751u,6147746u);r4=p;pc=t;goto out;}
L5dcea7:steps+=1;
goto L5dd80e;
L5dceac:steps+=3;
r0=4u;
r1=7732560u;
r2=r3;
L5dceb8:steps+=3;
r7=LD(u32,4,(0u+r2),6147768u);
{u32 x=r7,y=(LD(u32,4,(0u+r1),6147770u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dced0;
L5dcebe:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6147768u;goto out_flags;}goto L5dceb8;}
L5dcecc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dcf2d;
L5dced0:steps+=4;
r7=LD(u8,1,(0u+r2),6147792u);
r5=LD(u8,1,(0u+r1),6147795u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dcf1f;
L5dceda:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dcf2d;
L5dcee7:steps+=4;
r7=LD(u8,1,(0u+r2),6147815u);
r5=LD(u8,1,(0u+r1),6147818u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dcf1f;
L5dcef1:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dcf2d;
L5dcefe:steps+=4;
r7=LD(u8,1,(0u+r2),6147838u);
r5=LD(u8,1,(0u+r1),6147841u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dcf1f;
L5dcf08:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dcf2d;
L5dcf15:steps+=4;
r7=LD(u8,1,(0u+r2),6147861u);
r1=LD(u8,1,(0u+r1),6147864u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5dcf2d;
L5dcf1f:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L5dcf2f;
L5dcf28:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5dcf2f;
L5dcf2d:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5dcf2f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dcf48;
L5dcf33:steps+=5;
r2=LD(u32,4,(28u+r4),6147891u);
r0=LD(u32,4,(16u+r4),6147895u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6147899u);r4=p;}
r1=r6;
{u32 t=6179056u,p=r4-4;ST(u32,4,p,6147907u,6147902u);r4=p;pc=t;goto out;}
L5dcf43:steps+=1;
goto L5dd80e;
L5dcf48:steps+=3;
r0=4u;
r1=7732552u;
r2=r3;
L5dcf54:steps+=3;
r7=LD(u32,4,(0u+r2),6147924u);
{u32 x=r7,y=(LD(u32,4,(0u+r1),6147926u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dcf6c;
L5dcf5a:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6147924u;goto out_flags;}goto L5dcf54;}
L5dcf68:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dcfc9;
L5dcf6c:steps+=4;
r7=LD(u8,1,(0u+r2),6147948u);
r5=LD(u8,1,(0u+r1),6147951u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dcfbb;
L5dcf76:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dcfc9;
L5dcf83:steps+=4;
r7=LD(u8,1,(0u+r2),6147971u);
r5=LD(u8,1,(0u+r1),6147974u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dcfbb;
L5dcf8d:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dcfc9;
L5dcf9a:steps+=4;
r7=LD(u8,1,(0u+r2),6147994u);
r5=LD(u8,1,(0u+r1),6147997u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dcfbb;
L5dcfa4:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dcfc9;
L5dcfb1:steps+=4;
r7=LD(u8,1,(0u+r2),6148017u);
r0=LD(u8,1,(0u+r1),6148020u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5dcfc9;
L5dcfbb:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L5dcfcb;
L5dcfc4:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5dcfcb;
L5dcfc9:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5dcfcb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dcfdf;
L5dcfcf:steps+=3;
r0=LD(u32,4,(16u+r4),6148047u);
r1=r6;
{u32 t=6179408u,p=r4-4;ST(u32,4,p,6148058u,6148053u);r4=p;pc=t;goto out;}
L5dcfda:steps+=1;
goto L5dd811;
L5dcfdf:steps+=4;
r0=4u;
r1=7732568u;
r2=r3;
goto L5dcff0;
L5dcff0:steps+=3;
r7=LD(u32,4,(0u+r2),6148080u);
{u32 x=r7,y=(LD(u32,4,(0u+r1),6148082u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dd008;
L5dcff6:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6148080u;goto out_flags;}goto L5dcff0;}
L5dd004:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd065;
L5dd008:steps+=4;
r7=LD(u8,1,(0u+r2),6148104u);
r5=LD(u8,1,(0u+r1),6148107u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd057;
L5dd012:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd065;
L5dd01f:steps+=4;
r7=LD(u8,1,(0u+r2),6148127u);
r5=LD(u8,1,(0u+r1),6148130u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd057;
L5dd029:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd065;
L5dd036:steps+=4;
r7=LD(u8,1,(0u+r2),6148150u);
r5=LD(u8,1,(0u+r1),6148153u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd057;
L5dd040:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd065;
L5dd04d:steps+=4;
r7=LD(u8,1,(0u+r2),6148173u);
r1=LD(u8,1,(0u+r1),6148176u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5dd065;
L5dd057:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L5dd067;
L5dd060:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5dd067;
L5dd065:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5dd067:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dd084;
L5dd06b:steps+=6;
r2=LD(u32,4,(16u+r4),6148203u);
r0=LD(u32,4,(28u+r4),6148207u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6148211u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6148212u);r4=p;}
r1=r6;
{u32 t=6182736u,p=r4-4;ST(u32,4,p,6148220u,6148215u);r4=p;pc=t;goto out;}
L5dd07c:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5dd811;
L5dd084:steps+=3;
r0=4u;
r1=7732576u;
r2=r3;
L5dd090:steps+=3;
r7=LD(u32,4,(0u+r2),6148240u);
{u32 x=r7,y=(LD(u32,4,(0u+r1),6148242u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dd0a8;
L5dd096:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6148240u;goto out_flags;}goto L5dd090;}
L5dd0a4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd105;
L5dd0a8:steps+=4;
r7=LD(u8,1,(0u+r2),6148264u);
r5=LD(u8,1,(0u+r1),6148267u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd0f7;
L5dd0b2:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd105;
L5dd0bf:steps+=4;
r7=LD(u8,1,(0u+r2),6148287u);
r5=LD(u8,1,(0u+r1),6148290u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd0f7;
L5dd0c9:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd105;
L5dd0d6:steps+=4;
r7=LD(u8,1,(0u+r2),6148310u);
r5=LD(u8,1,(0u+r1),6148313u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd0f7;
L5dd0e0:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd105;
L5dd0ed:steps+=4;
r7=LD(u8,1,(0u+r2),6148333u);
r1=LD(u8,1,(0u+r1),6148336u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5dd105;
L5dd0f7:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L5dd107;
L5dd100:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5dd107;
L5dd105:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5dd107:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dd120;
L5dd10b:steps+=5;
r2=LD(u32,4,(28u+r4),6148363u);
r0=LD(u32,4,(16u+r4),6148367u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6148371u);r4=p;}
r1=r6;
{u32 t=6180160u,p=r4-4;ST(u32,4,p,6148379u,6148374u);r4=p;pc=t;goto out;}
L5dd11b:steps+=1;
goto L5dd80e;
L5dd120:steps+=4;
r0=4u;
r1=7732584u;
r2=r3;
r4=(0u+r4);
L5dd130:steps+=3;
r7=LD(u32,4,(0u+r2),6148400u);
{u32 x=r7,y=(LD(u32,4,(0u+r1),6148402u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dd148;
L5dd136:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6148400u;goto out_flags;}goto L5dd130;}
L5dd144:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd1a5;
L5dd148:steps+=4;
r7=LD(u8,1,(0u+r2),6148424u);
r5=LD(u8,1,(0u+r1),6148427u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd197;
L5dd152:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd1a5;
L5dd15f:steps+=4;
r7=LD(u8,1,(0u+r2),6148447u);
r5=LD(u8,1,(0u+r1),6148450u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd197;
L5dd169:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd1a5;
L5dd176:steps+=4;
r7=LD(u8,1,(0u+r2),6148470u);
r5=LD(u8,1,(0u+r1),6148473u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd197;
L5dd180:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd1a5;
L5dd18d:steps+=4;
r7=LD(u8,1,(0u+r2),6148493u);
r0=LD(u8,1,(0u+r1),6148496u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5dd1a5;
L5dd197:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L5dd1a7;
L5dd1a0:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5dd1a7;
L5dd1a5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5dd1a7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dd1c0;
L5dd1ab:steps+=5;
r1=LD(u32,4,(28u+r4),6148523u);
r0=LD(u32,4,(16u+r4),6148527u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6148531u);r4=p;}
r1=r6;
{u32 t=6179472u,p=r4-4;ST(u32,4,p,6148539u,6148534u);r4=p;pc=t;goto out;}
L5dd1bb:steps+=1;
goto L5dd80e;
L5dd1c0:steps+=4;
r0=4u;
r1=7732592u;
r2=r3;
r4=(0u+r4);
L5dd1d0:steps+=3;
r7=LD(u32,4,(0u+r2),6148560u);
{u32 x=r7,y=(LD(u32,4,(0u+r1),6148562u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dd1e8;
L5dd1d6:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6148560u;goto out_flags;}goto L5dd1d0;}
L5dd1e4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd245;
L5dd1e8:steps+=4;
r7=LD(u8,1,(0u+r2),6148584u);
r5=LD(u8,1,(0u+r1),6148587u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd237;
L5dd1f2:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd245;
L5dd1ff:steps+=4;
r7=LD(u8,1,(0u+r2),6148607u);
r5=LD(u8,1,(0u+r1),6148610u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd237;
L5dd209:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd245;
L5dd216:steps+=4;
r7=LD(u8,1,(0u+r2),6148630u);
r5=LD(u8,1,(0u+r1),6148633u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd237;
L5dd220:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd245;
L5dd22d:steps+=4;
r7=LD(u8,1,(0u+r2),6148653u);
r2=LD(u8,1,(0u+r1),6148656u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5dd245;
L5dd237:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L5dd247;
L5dd240:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5dd247;
L5dd245:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5dd247:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dd260;
L5dd24b:steps+=5;
r0=LD(u32,4,(28u+r4),6148683u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6148687u);r4=p;}
r0=LD(u32,4,(20u+r4),6148688u);
r1=r6;
{u32 t=6183264u,p=r4-4;ST(u32,4,p,6148699u,6148694u);r4=p;pc=t;goto out;}
L5dd25b:steps+=1;
goto L5dd80e;
L5dd260:steps+=4;
r0=4u;
r1=7732600u;
r2=r3;
r4=(0u+r4);
L5dd270:steps+=3;
r7=LD(u32,4,(0u+r2),6148720u);
{u32 x=r7,y=(LD(u32,4,(0u+r1),6148722u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dd288;
L5dd276:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6148720u;goto out_flags;}goto L5dd270;}
L5dd284:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd2e5;
L5dd288:steps+=4;
r7=LD(u8,1,(0u+r2),6148744u);
r5=LD(u8,1,(0u+r1),6148747u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd2d7;
L5dd292:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd2e5;
L5dd29f:steps+=4;
r7=LD(u8,1,(0u+r2),6148767u);
r5=LD(u8,1,(0u+r1),6148770u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd2d7;
L5dd2a9:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd2e5;
L5dd2b6:steps+=4;
r7=LD(u8,1,(0u+r2),6148790u);
r5=LD(u8,1,(0u+r1),6148793u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd2d7;
L5dd2c0:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd2e5;
L5dd2cd:steps+=4;
r7=LD(u8,1,(0u+r2),6148813u);
r1=LD(u8,1,(0u+r1),6148816u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5dd2e5;
L5dd2d7:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L5dd2e7;
L5dd2e0:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5dd2e7;
L5dd2e5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5dd2e7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dd300;
L5dd2eb:steps+=5;
r2=LD(u32,4,(28u+r4),6148843u);
r1=LD(u32,4,(16u+r4),6148847u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6148851u);r4=p;}
r2=r6;
{u32 t=6183776u,p=r4-4;ST(u32,4,p,6148859u,6148854u);r4=p;pc=t;goto out;}
L5dd2fb:steps+=1;
goto L5dd80e;
L5dd300:steps+=4;
r0=4u;
r1=7732608u;
r2=r3;
r4=(0u+r4);
L5dd310:steps+=3;
r7=LD(u32,4,(0u+r2),6148880u);
{u32 x=r7,y=(LD(u32,4,(0u+r1),6148882u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dd328;
L5dd316:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6148880u;goto out_flags;}goto L5dd310;}
L5dd324:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd385;
L5dd328:steps+=4;
r7=LD(u8,1,(0u+r2),6148904u);
r5=LD(u8,1,(0u+r1),6148907u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd377;
L5dd332:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd385;
L5dd33f:steps+=4;
r7=LD(u8,1,(0u+r2),6148927u);
r5=LD(u8,1,(0u+r1),6148930u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd377;
L5dd349:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd385;
L5dd356:steps+=4;
r7=LD(u8,1,(0u+r2),6148950u);
r5=LD(u8,1,(0u+r1),6148953u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd377;
L5dd360:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd385;
L5dd36d:steps+=4;
r7=LD(u8,1,(0u+r2),6148973u);
r0=LD(u8,1,(0u+r1),6148976u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5dd385;
L5dd377:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L5dd387;
L5dd380:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5dd387;
L5dd385:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5dd387:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dd3a2;
L5dd38b:steps+=5;
r1=LD(u32,4,(28u+r4),6149003u);
r0=LD(u32,4,(16u+r4),6149007u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6149011u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6149012u);r4=p;}
{u32 t=6184000u,p=r4-4;ST(u32,4,p,6149018u,6149013u);r4=p;pc=t;goto out;}
L5dd39a:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5dd811;
L5dd3a2:steps+=4;
r0=4u;
r1=7732616u;
r2=r3;
r7=r7;
L5dd3b0:steps+=3;
r7=LD(u32,4,(0u+r2),6149040u);
{u32 x=r7,y=(LD(u32,4,(0u+r1),6149042u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dd3c8;
L5dd3b6:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6149040u;goto out_flags;}goto L5dd3b0;}
L5dd3c4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd425;
L5dd3c8:steps+=4;
r7=LD(u8,1,(0u+r2),6149064u);
r5=LD(u8,1,(0u+r1),6149067u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd417;
L5dd3d2:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd425;
L5dd3df:steps+=4;
r7=LD(u8,1,(0u+r2),6149087u);
r5=LD(u8,1,(0u+r1),6149090u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd417;
L5dd3e9:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd425;
L5dd3f6:steps+=4;
r7=LD(u8,1,(0u+r2),6149110u);
r5=LD(u8,1,(0u+r1),6149113u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd417;
L5dd400:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd425;
L5dd40d:steps+=4;
r7=LD(u8,1,(0u+r2),6149133u);
r2=LD(u8,1,(0u+r1),6149136u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5dd425;
L5dd417:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L5dd427;
L5dd420:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5dd427;
L5dd425:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5dd427:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dd440;
L5dd42b:steps+=5;
r0=LD(u32,4,(28u+r4),6149163u);
r1=LD(u32,4,(16u+r4),6149167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6149171u);r4=p;}
r2=r6;
{u32 t=6183568u,p=r4-4;ST(u32,4,p,6149179u,6149174u);r4=p;pc=t;goto out;}
L5dd43b:steps+=1;
goto L5dd80e;
L5dd440:steps+=4;
r0=4u;
r1=7732624u;
r2=r3;
r4=(0u+r4);
L5dd450:steps+=3;
r7=LD(u32,4,(0u+r2),6149200u);
{u32 x=r7,y=(LD(u32,4,(0u+r1),6149202u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dd468;
L5dd456:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6149200u;goto out_flags;}goto L5dd450;}
L5dd464:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd4c5;
L5dd468:steps+=4;
r7=LD(u8,1,(0u+r2),6149224u);
r5=LD(u8,1,(0u+r1),6149227u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd4b7;
L5dd472:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd4c5;
L5dd47f:steps+=4;
r7=LD(u8,1,(0u+r2),6149247u);
r5=LD(u8,1,(0u+r1),6149250u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd4b7;
L5dd489:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd4c5;
L5dd496:steps+=4;
r7=LD(u8,1,(0u+r2),6149270u);
r5=LD(u8,1,(0u+r1),6149273u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd4b7;
L5dd4a0:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd4c5;
L5dd4ad:steps+=4;
r7=LD(u8,1,(0u+r2),6149293u);
r1=LD(u8,1,(0u+r1),6149296u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5dd4c5;
L5dd4b7:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L5dd4c7;
L5dd4c0:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5dd4c7;
L5dd4c5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5dd4c7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dd4e0;
L5dd4cb:steps+=5;
r2=LD(u32,4,(28u+r4),6149323u);
r0=LD(u32,4,(16u+r4),6149327u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6149331u);r4=p;}
r1=r6;
{u32 t=6179808u,p=r4-4;ST(u32,4,p,6149339u,6149334u);r4=p;pc=t;goto out;}
L5dd4db:steps+=1;
goto L5dd80e;
L5dd4e0:steps+=4;
r0=4u;
r1=7732632u;
r2=r3;
r4=(0u+r4);
L5dd4f0:steps+=3;
r7=LD(u32,4,(0u+r2),6149360u);
{u32 x=r7,y=(LD(u32,4,(0u+r1),6149362u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dd508;
L5dd4f6:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6149360u;goto out_flags;}goto L5dd4f0;}
L5dd504:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd565;
L5dd508:steps+=4;
r7=LD(u8,1,(0u+r2),6149384u);
r5=LD(u8,1,(0u+r1),6149387u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd557;
L5dd512:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd565;
L5dd51f:steps+=4;
r7=LD(u8,1,(0u+r2),6149407u);
r5=LD(u8,1,(0u+r1),6149410u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd557;
L5dd529:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd565;
L5dd536:steps+=4;
r7=LD(u8,1,(0u+r2),6149430u);
r5=LD(u8,1,(0u+r1),6149433u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd557;
L5dd540:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd565;
L5dd54d:steps+=4;
r7=LD(u8,1,(0u+r2),6149453u);
r0=LD(u8,1,(0u+r1),6149456u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5dd565;
L5dd557:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L5dd567;
L5dd560:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5dd567;
L5dd565:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5dd567:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dd580;
L5dd56b:steps+=5;
r1=LD(u32,4,(28u+r4),6149483u);
r0=LD(u32,4,(16u+r4),6149487u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6149491u);r4=p;}
r1=r6;
{u32 t=6181776u,p=r4-4;ST(u32,4,p,6149499u,6149494u);r4=p;pc=t;goto out;}
L5dd57b:steps+=1;
goto L5dd80e;
L5dd580:steps+=4;
r0=4u;
r1=7732640u;
r2=r3;
r4=(0u+r4);
L5dd590:steps+=3;
r7=LD(u32,4,(0u+r2),6149520u);
{u32 x=r7,y=(LD(u32,4,(0u+r1),6149522u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dd5a8;
L5dd596:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6149520u;goto out_flags;}goto L5dd590;}
L5dd5a4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd605;
L5dd5a8:steps+=4;
r7=LD(u8,1,(0u+r2),6149544u);
r5=LD(u8,1,(0u+r1),6149547u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd5f7;
L5dd5b2:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd605;
L5dd5bf:steps+=4;
r7=LD(u8,1,(0u+r2),6149567u);
r5=LD(u8,1,(0u+r1),6149570u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd5f7;
L5dd5c9:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd605;
L5dd5d6:steps+=4;
r7=LD(u8,1,(0u+r2),6149590u);
r5=LD(u8,1,(0u+r1),6149593u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd5f7;
L5dd5e0:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd605;
L5dd5ed:steps+=4;
r7=LD(u8,1,(0u+r2),6149613u);
r2=LD(u8,1,(0u+r1),6149616u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5dd605;
L5dd5f7:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L5dd607;
L5dd600:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5dd607;
L5dd605:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5dd607:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dd622;
L5dd60b:steps+=5;
r0=LD(u32,4,(28u+r4),6149643u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6149647u);r4=p;}
r0=LD(u32,4,(20u+r4),6149648u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6149652u);r4=p;}
{u32 t=6184752u,p=r4-4;ST(u32,4,p,6149658u,6149653u);r4=p;pc=t;goto out;}
L5dd61a:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5dd811;
L5dd622:steps+=4;
r0=4u;
r1=7732648u;
r2=r3;
r7=r7;
L5dd630:steps+=3;
r7=LD(u32,4,(0u+r2),6149680u);
{u32 x=r7,y=(LD(u32,4,(0u+r1),6149682u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dd648;
L5dd636:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6149680u;goto out_flags;}goto L5dd630;}
L5dd644:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd6a5;
L5dd648:steps+=4;
r7=LD(u8,1,(0u+r2),6149704u);
r5=LD(u8,1,(0u+r1),6149707u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd697;
L5dd652:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd6a5;
L5dd65f:steps+=4;
r7=LD(u8,1,(0u+r2),6149727u);
r5=LD(u8,1,(0u+r1),6149730u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd697;
L5dd669:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd6a5;
L5dd676:steps+=4;
r7=LD(u8,1,(0u+r2),6149750u);
r5=LD(u8,1,(0u+r1),6149753u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd697;
L5dd680:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd6a5;
L5dd68d:steps+=4;
r7=LD(u8,1,(0u+r2),6149773u);
r1=LD(u8,1,(0u+r1),6149776u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5dd6a5;
L5dd697:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L5dd6a7;
L5dd6a0:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5dd6a7;
L5dd6a5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5dd6a7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dd6c0;
L5dd6ab:steps+=5;
r2=LD(u32,4,(28u+r4),6149803u);
r1=LD(u32,4,(16u+r4),6149807u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6149811u);r4=p;}
r2=r6;
{u32 t=6184512u,p=r4-4;ST(u32,4,p,6149819u,6149814u);r4=p;pc=t;goto out;}
L5dd6bb:steps+=1;
goto L5dd80e;
L5dd6c0:steps+=4;
r0=4u;
r1=7732656u;
r2=r3;
r4=(0u+r4);
L5dd6d0:steps+=3;
r7=LD(u32,4,(0u+r2),6149840u);
{u32 x=r7,y=(LD(u32,4,(0u+r1),6149842u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dd6ec;
L5dd6d6:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6149840u;goto out_flags;}goto L5dd6d0;}
L5dd6e4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd749;
L5dd6ec:steps+=4;
r7=LD(u8,1,(0u+r2),6149868u);
r5=LD(u8,1,(0u+r1),6149871u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd73b;
L5dd6f6:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd749;
L5dd703:steps+=4;
r7=LD(u8,1,(0u+r2),6149891u);
r5=LD(u8,1,(0u+r1),6149894u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd73b;
L5dd70d:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd749;
L5dd71a:steps+=4;
r7=LD(u8,1,(0u+r2),6149914u);
r5=LD(u8,1,(0u+r1),6149917u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd73b;
L5dd724:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd749;
L5dd731:steps+=4;
r7=LD(u8,1,(0u+r2),6149937u);
r0=LD(u8,1,(0u+r1),6149940u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5dd749;
L5dd73b:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L5dd74b;
L5dd744:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5dd74b;
L5dd749:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5dd74b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dd764;
L5dd74f:steps+=5;
r1=LD(u32,4,(28u+r4),6149967u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6149971u);r4=p;}
r1=LD(u32,4,(20u+r4),6149972u);
r2=r6;
{u32 t=6182288u,p=r4-4;ST(u32,4,p,6149983u,6149978u);r4=p;pc=t;goto out;}
L5dd75f:steps+=1;
goto L5dd80e;
L5dd764:steps+=3;
r0=4u;
r1=7732664u;
r2=r3;
L5dd770:steps+=3;
r7=LD(u32,4,(0u+r2),6150000u);
{u32 x=r7,y=(LD(u32,4,(0u+r1),6150002u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dd78c;
L5dd776:steps+=5;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6150000u;goto out_flags;}goto L5dd770;}
L5dd784:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd7e9;
L5dd78c:steps+=4;
r7=LD(u8,1,(0u+r2),6150028u);
r5=LD(u8,1,(0u+r1),6150031u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd7db;
L5dd796:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd7e9;
L5dd7a3:steps+=4;
r7=LD(u8,1,(0u+r2),6150051u);
r5=LD(u8,1,(0u+r1),6150054u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd7db;
L5dd7ad:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd7e9;
L5dd7ba:steps+=4;
r7=LD(u8,1,(0u+r2),6150074u);
r5=LD(u8,1,(0u+r1),6150077u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf)goto L5dd7db;
L5dd7c4:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd7e9;
L5dd7d1:steps+=4;
r7=LD(u8,1,(0u+r2),6150097u);
r2=LD(u8,1,(0u+r1),6150100u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L5dd7e9;
L5dd7db:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(!((sf^of)|zf))goto L5dd7eb;
L5dd7e4:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5dd7eb;
L5dd7e9:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5dd7eb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5dd804;
L5dd7ef:steps+=6;
r0=LD(u32,4,(16u+r4),6150127u);
r1=LD(u32,4,(28u+r4),6150131u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6150135u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6150136u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6150137u);r4=p;}
{u32 t=6184928u,p=r4-4;ST(u32,4,p,6150143u,6150138u);r4=p;pc=t;goto out;}
L5dd7ff:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5dd811;
L5dd804:steps+=3;
r2=LD(u32,4,(16u+r4),6150148u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6150152u);r4=p;}
{u32 t=6185760u,p=r4-4;ST(u32,4,p,6150158u,6150153u);r4=p;pc=t;goto out;}
L5dd80e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5dd811:steps+=2;
{u32 x=LD(u8,1,(104u+r6),6150161u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6147376u;goto out_flags;}goto L5dcd30;}
L5dd81b:steps+=6;
{u32 x=LD(u32,4,r4,6150171u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6150172u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6150173u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6150174u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6150178u);r4+=4;goto out;}
L5dd823:steps+=2;
r7=7390552u;
{pc=6166384u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5dd830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6150192u:goto L5dd830;
case 6150207u:goto L5dd83f;
case 6150210u:goto L5dd842;
case 6150214u:goto L5dd846;
case 6150216u:goto L5dd848;
case 6150225u:goto L5dd851;
case 6150229u:goto L5dd855;
case 6150238u:goto L5dd85e;
case 6150248u:goto L5dd868;
case 6150254u:goto L5dd86e;
case 6150258u:goto L5dd872;
case 6150265u:goto L5dd879;
case 6150272u:goto L5dd880;
default:goto out_flags;}
L5dd830:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6150192u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6150193u);r4=p;}
r5=LD(u32,4,(12u+r4),6150194u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6150198u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd842;
L5dd83f:steps+=1;
r3=LD(u32,4,(0u+r5),6150207u);
L5dd842:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd848;
L5dd846:steps+=1;
r6=LD(u32,4,(0u+r7),6150214u);
L5dd848:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=6150288u,p=r4-4;ST(u32,4,p,6150225u,6150220u);r4=p;pc=t;goto out;}
L5dd851:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd86e;
L5dd855:steps+=3;
r0=LD(u32,4,(56u+r6),6150229u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6150232u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6150238u,6150233u);r4=p;pc=t;goto out;}
L5dd85e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 t=6176464u,p=r4-4;ST(u32,4,p,6150248u,6150243u);r4=p;pc=t;goto out;}
L5dd868:steps+=1;
ST(u32,4,(0u+r7),0u,6150248u);
L5dd86e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd880;
L5dd872:steps+=2;
r0=r3;
{u32 t=6176464u,p=r4-4;ST(u32,4,p,6150265u,6150260u);r4=p;pc=t;goto out;}
L5dd879:steps+=1;
ST(u32,4,(0u+r5),0u,6150265u);
L5dd880:steps+=4;
{u32 x=LD(u32,4,r4,6150272u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6150273u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6150274u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6150275u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5dd890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6150288u:goto L5dd890;
case 6150302u:goto L5dd89e;
case 6150308u:goto L5dd8a4;
case 6150311u:goto L5dd8a7;
case 6150315u:goto L5dd8ab;
case 6150323u:goto L5dd8b3;
case 6150326u:goto L5dd8b6;
case 6150338u:goto L5dd8c2;
case 6150350u:goto L5dd8ce;
case 6150362u:goto L5dd8da;
case 6150374u:goto L5dd8e6;
case 6150386u:goto L5dd8f2;
case 6150398u:goto L5dd8fe;
case 6150410u:goto L5dd90a;
case 6150422u:goto L5dd916;
case 6150434u:goto L5dd922;
case 6150447u:goto L5dd92f;
case 6150450u:goto L5dd932;
case 6150459u:goto L5dd93b;
case 6150471u:goto L5dd947;
case 6150474u:goto L5dd94a;
case 6150483u:goto L5dd953;
case 6150495u:goto L5dd95f;
case 6150498u:goto L5dd962;
case 6150507u:goto L5dd96b;
case 6150531u:goto L5dd983;
case 6150546u:goto L5dd992;
case 6150556u:goto L5dd99c;
case 6150568u:goto L5dd9a8;
case 6150571u:goto L5dd9ab;
case 6150580u:goto L5dd9b4;
case 6150604u:goto L5dd9cc;
case 6150608u:goto L5dd9d0;
case 6150623u:goto L5dd9df;
case 6150633u:goto L5dd9e9;
case 6150645u:goto L5dd9f5;
case 6150648u:goto L5dd9f8;
case 6150657u:goto L5dda01;
case 6150681u:goto L5dda19;
case 6150688u:goto L5dda20;
case 6150703u:goto L5dda2f;
case 6150713u:goto L5dda39;
case 6150725u:goto L5dda45;
case 6150728u:goto L5dda48;
case 6150740u:goto L5dda54;
case 6150748u:goto L5dda5c;
case 6150760u:goto L5dda68;
case 6150795u:goto L5dda8b;
default:goto out_flags;}
L5dd890:steps+=8;
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6150291u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6150292u);r4=p;}
r6=r1;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6150297u);r4=p;}
r7=r0;
if(zf)goto L5dd8a7;
L5dd89e:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6150302u);r4=p;}
{u32 t=6141504u,p=r4-4;ST(u32,4,p,6150308u,6150303u);r4=p;pc=t;goto out;}
L5dd8a4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5dd8a7:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd8b6;
L5dd8ab:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6150315u);r4=p;}
r6=r7;
{u32 t=6141504u,p=r4-4;ST(u32,4,p,6150323u,6150318u);r4=p;pc=t;goto out;}
L5dd8b3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5dd8b6:steps+=3;
r0=LD(u32,4,(172u+r3),6150326u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6150332u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6150338u,6150333u);r4=p;pc=t;goto out;}
L5dd8c2:steps+=3;
r0=LD(u32,4,(236u+r3),6150338u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6150344u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6150350u,6150345u);r4=p;pc=t;goto out;}
L5dd8ce:steps+=3;
r0=LD(u32,4,(232u+r3),6150350u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6150356u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6150362u,6150357u);r4=p;pc=t;goto out;}
L5dd8da:steps+=3;
r0=LD(u32,4,(492u+r3),6150362u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6150368u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6150374u,6150369u);r4=p;pc=t;goto out;}
L5dd8e6:steps+=3;
r0=LD(u32,4,(496u+r3),6150374u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6150380u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6150386u,6150381u);r4=p;pc=t;goto out;}
L5dd8f2:steps+=3;
r0=LD(u32,4,(356u+r3),6150386u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6150392u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6150398u,6150393u);r4=p;pc=t;goto out;}
L5dd8fe:steps+=3;
r0=LD(u32,4,(360u+r3),6150398u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6150404u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6150410u,6150405u);r4=p;pc=t;goto out;}
L5dd90a:steps+=3;
r0=LD(u32,4,(364u+r3),6150410u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6150416u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6150422u,6150417u);r4=p;pc=t;goto out;}
L5dd916:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(108u+r3),6150425u),y=(4096u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd932;
L5dd922:steps+=4;
r0=LD(u32,4,(276u+r3),6150434u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6150440u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6150441u);r4=p;}
{u32 t=6141312u,p=r4-4;ST(u32,4,p,6150447u,6150442u);r4=p;pc=t;goto out;}
L5dd92f:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5dd932:steps+=2;
{u32 x=LD(u32,4,(108u+r3),6150450u),y=(8192u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd94a;
L5dd93b:steps+=3;
r0=LD(u32,4,(392u+r3),6150459u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6150465u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6150471u,6150466u);r4=p;pc=t;goto out;}
L5dd947:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5dd94a:steps+=2;
{u32 x=LD(u32,4,(108u+r3),6150474u),y=(16384u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd962;
L5dd953:steps+=3;
r0=LD(u32,4,(500u+r3),6150483u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6150489u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6150495u,6150490u);r4=p;pc=t;goto out;}
L5dd95f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5dd962:steps+=2;
{u32 x=LD(u32,4,(368u+r3),6150498u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd9ab;
L5dd96b:steps+=7;
r1=8u;
{u32 x=r1,y=(LD(u32,4,(344u+r3),6150512u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5dd99c;
L5dd983:steps+=4;
r1=LD(u32,4,(368u+r3),6150531u);
r0=LD(u32,4,(0u+r1+(r7<<2)),6150537u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6150540u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6150546u,6150541u);r4=p;pc=t;goto out;}
L5dd992:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6150531u;goto out_flags;}goto L5dd983;}
L5dd99c:steps+=3;
r0=LD(u32,4,(368u+r3),6150556u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6150562u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6150568u,6150563u);r4=p;pc=t;goto out;}
L5dd9a8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5dd9ab:steps+=2;
{u32 x=LD(u32,4,(372u+r3),6150571u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dd9f8;
L5dd9b4:steps+=7;
r1=8u;
{u32 x=r1,y=(LD(u32,4,(344u+r3),6150585u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5dd9e9;
L5dd9cc:steps+=1;
r4=(0u+r4);
L5dd9d0:steps+=4;
r2=LD(u32,4,(372u+r3),6150608u);
r0=LD(u32,4,(0u+r2+(r7<<2)),6150614u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6150617u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6150623u,6150618u);r4=p;pc=t;goto out;}
L5dd9df:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6150608u;goto out_flags;}goto L5dd9d0;}
L5dd9e9:steps+=3;
r0=LD(u32,4,(372u+r3),6150633u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6150639u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6150645u,6150640u);r4=p;pc=t;goto out;}
L5dd9f5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5dd9f8:steps+=2;
{u32 x=LD(u32,4,(376u+r3),6150648u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dda48;
L5dda01:steps+=7;
r1=8u;
{u32 x=r1,y=(LD(u32,4,(344u+r3),6150662u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5dda39;
L5dda19:steps+=1;
r4=(0u+r4);
L5dda20:steps+=4;
r0=LD(u32,4,(376u+r3),6150688u);
r0=LD(u32,4,(0u+r0+(r7<<2)),6150694u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6150697u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6150703u,6150698u);r4=p;pc=t;goto out;}
L5dda2f:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6150688u;goto out_flags;}goto L5dda20;}
L5dda39:steps+=3;
r0=LD(u32,4,(376u+r3),6150713u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6150719u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6150725u,6150720u);r4=p;pc=t;goto out;}
L5dda45:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5dda48:steps+=3;
r0=LD(u32,4,(528u+r3),6150728u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6150734u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6150740u,6150735u);r4=p;pc=t;goto out;}
L5dda54:steps+=2;
r6=(116u+r3);
{u32 t=6176944u,p=r4-4;ST(u32,4,p,6150748u,6150743u);r4=p;pc=t;goto out;}
L5dda5c:steps+=3;
r0=LD(u32,4,(432u+r3),6150748u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6150754u);r4=p;}
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6150760u,6150755u);r4=p;pc=t;goto out;}
L5dda68:steps+=11;
r5=LD(u32,4,(72u+r3),6150760u);
{u32 x=540u,p=r4-4;ST(u32,4,p,x,6150763u);r4=p;}
r1=16u;
r6=r3;
r7=(24u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=6150779u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6150779u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(64u+r3),6150781u);
r7=LD(u32,4,(68u+r3),6150784u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6150787u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6150789u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6150795u,6150790u);r4=p;pc=t;goto out;}
L5dda8b:steps+=13;
ST(u32,4,(64u+r3),r6,6150795u);
ST(u32,4,(68u+r3),r7,6150798u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=16u;
r6=(12u+r4);
r7=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6150815u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6150815u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6150817u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6150818u);r4+=4;r6=x;}
ST(u32,4,(72u+r3),r5,6150819u);
{u32 x=LD(u32,4,r4,6150822u);r4+=4;r5=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6150826u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ddab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6150832u:goto L5ddab0;
case 6150839u:goto L5ddab7;
case 6150843u:goto L5ddabb;
case 6150866u:goto L5ddad2;
default:goto out_flags;}
L5ddab0:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6150832u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ddad2;
L5ddab7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ddad2;
L5ddabb:steps+=7;
r2=LD(u32,4,(0u+r1),6150843u);
ST(u32,4,(90u+r0),r2,6150845u);
r2=LD(u32,4,(4u+r1),6150848u);
ST(u32,4,(94u+r0),r2,6150851u);
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(8u+r1),6150854u)))<<0)&65535u);
{u32 x=LD(u32,4,(8u+r0),6150858u),y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6150858u);}
ST(u16,2,(98u+r0),((r1>>0)&65535u),6150862u);
L5ddad2:steps+=1;
{pc=LD(u32,4,r4,6150866u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ddae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6150880u:goto L5ddae0;
case 6150887u:goto L5ddae7;
case 6150891u:goto L5ddaeb;
case 6150975u:goto L5ddb3f;
default:goto out_flags;}
L5ddae0:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6150880u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ddb3f;
L5ddae7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ddb3f;
L5ddaeb:steps+=17;
SAVE_REGS;SAVE_FLAGS;*X->eip=6150891u;if(X->exec(X->cpu,3,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6150891u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r0),6150895u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6150895u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6150899u;if(X->exec(X->cpu,5,66048007078016ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6150899u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6150905u;if(X->exec(X->cpu,3,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6150905u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6150909u;if(X->exec(X->cpu,5,66048007078020ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6150909u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6150915u;if(X->exec(X->cpu,3,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6150915u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6150919u;if(X->exec(X->cpu,5,66048007078024ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6150919u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6150925u;if(X->exec(X->cpu,3,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6150925u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6150929u;if(X->exec(X->cpu,5,66048007078028ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6150929u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6150935u;if(X->exec(X->cpu,3,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6150935u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6150939u;if(X->exec(X->cpu,5,66048007078032ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6150939u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6150945u;if(X->exec(X->cpu,3,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6150945u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6150949u;if(X->exec(X->cpu,5,66048007078036ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6150949u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6150955u;if(X->exec(X->cpu,3,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6150955u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6150959u;if(X->exec(X->cpu,5,66048007078040ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6150959u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6150965u;if(X->exec(X->cpu,3,67216238182464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6150965u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6150969u;if(X->exec(X->cpu,5,66048007078044ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6150969u;}LOAD_REGS;LOAD_FLAGS;
L5ddb3f:steps+=1;
{pc=LD(u32,4,r4,6150975u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ddb40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6150976u:goto L5ddb40;
case 6150983u:goto L5ddb47;
case 6150987u:goto L5ddb4b;
case 6150998u:goto L5ddb56;
default:goto out_flags;}
L5ddb40:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6150976u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ddb56;
L5ddb47:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ddb56;
L5ddb4b:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6150987u;if(X->exec(X->cpu,3,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6150987u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r0),6150991u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6150991u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6150995u;if(X->exec(X->cpu,5,66048007077928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6150995u;}LOAD_REGS;LOAD_FLAGS;
L5ddb56:steps+=1;
{pc=LD(u32,4,r4,6150998u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ddb60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6151008u:goto L5ddb60;
case 6151015u:goto L5ddb67;
case 6151019u:goto L5ddb6b;
case 6151026u:goto L5ddb72;
default:goto out_flags;}
L5ddb60:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6151008u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ddb72;
L5ddb67:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ddb72;
L5ddb6b:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6151019u),y=(64u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6151019u);}
ST(u32,4,(124u+r0),r1,6151023u);
L5ddb72:steps+=1;
{pc=LD(u32,4,r4,6151026u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ddb80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6151040u:goto L5ddb80;
case 6151057u:goto L5ddb91;
case 6151061u:goto L5ddb95;
case 6151099u:goto L5ddbbb;
case 6151103u:goto L5ddbbf;
case 6151109u:goto L5ddbc5;
case 6151112u:goto L5ddbc8;
case 6151116u:goto L5ddbcc;
case 6151119u:goto L5ddbcf;
case 6151151u:goto L5ddbef;
case 6151163u:goto L5ddbfb;
case 6151172u:goto L5ddc04;
case 6151184u:goto L5ddc10;
default:goto out_flags;}
L5ddb80:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r4),6151040u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r4),6151044u)))<<0)&255u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6151048u);r4=p;}
r5=LD(u32,4,(8u+r4),6151049u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ddc10;
L5ddb91:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ddc10;
L5ddb95:steps+=13;
{u32 x=((r0>>0)&255u),y=(3u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),r2,6151063u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(24u+r4),6151066u)))<<0)&255u);
ST(u8,1,(26u+r6),((r2>>0)&255u),6151070u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(28u+r4),6151073u)))<<0)&255u);
ST(u8,1,(27u+r6),((r2>>0)&255u),6151077u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r4),6151080u)))<<0)&255u);
ST(u8,1,(28u+r6),((r2>>0)&255u),6151084u);
ST(u32,4,(0u+r6),r7,6151087u);
ST(u8,1,(24u+r6),((r1>>0)&255u),6151089u);
ST(u8,1,(25u+r6),((r0>>0)&255u),6151092u);
r2=(r2&4294967040u)|((((u32)(1u))<<0)&255u);
if(zf)goto L5ddbc5;
L5ddbbb:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ddbc5;
L5ddbbf:steps+=2;
ST(u8,1,(29u+r6),3u,6151103u);
goto L5ddbc8;
L5ddbc5:steps+=1;
ST(u8,1,(29u+r6),((r2>>0)&255u),6151109u);
L5ddbc8:steps+=2;
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ddbcf;
L5ddbcc:steps+=1;
{u32 x=LD(u8,1,(29u+r6),6151116u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(29u+r6),z,6151116u);}
L5ddbcf:steps+=13;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(29u+r6),6151119u)))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6151122u;if(X->exec(X->cpu,2,296352743424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6151122u;}LOAD_REGS;LOAD_FLAGS;
r1=((r0>>0)&255u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6151127u);r4=p;}
ST(u8,1,(30u+r6),((r0>>0)&255u),6151128u);
r3=(7u+r1);
{u32 k=(3u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=2147483647u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6151144u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6151144u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6151146u);r4+=4;r3=x;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5ddc04;
L5ddbef:steps+=3;
r0=7390576u;
r2=r5;
{u32 t=6166416u,p=r4-4;ST(u32,4,p,6151163u,6151158u);r4=p;pc=t;goto out;}
L5ddbfb:steps+=3;
ST(u32,4,(12u+r6),0u,6151163u);
{u32 x=LD(u32,4,r4,6151170u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6151171u);r4+=4;goto out;}
L5ddc04:steps+=4;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(12u+r6),r1,6151181u);
L5ddc10:steps+=2;
{u32 x=LD(u32,4,r4,6151184u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6151185u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ddc20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6151200u:goto L5ddc20;
case 6151207u:goto L5ddc27;
case 6151211u:goto L5ddc2b;
case 6151219u:goto L5ddc33;
case 6151231u:goto L5ddc3f;
default:goto out_flags;}
L5ddc20:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6151200u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ddc3f;
L5ddc27:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ddc3f;
L5ddc2b:steps+=5;
{u32 x=LD(u32,4,(8u+r0),6151211u),y=(256u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6151211u);}
ST(u32,4,(100u+r0),r1,6151218u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r4),6151221u)))<<0)&255u);
ST(u32,4,(104u+r0),r2,6151225u);
ST(u8,1,(108u+r0),((r1>>0)&255u),6151228u);
goto L5ddc3f;
L5ddc33:steps+=4;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r4+X->fs),6151220u)))<<0)&255u);
ST(u32,4,(104u+r0),r2,6151225u);
ST(u8,1,(108u+r0),((r1>>0)&255u),6151228u);
L5ddc3f:steps+=1;
{pc=LD(u32,4,r4,6151231u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ddc40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6151232u:goto L5ddc40;
case 6151245u:goto L5ddc4d;
case 6151253u:goto L5ddc55;
case 6151264u:goto L5ddc60;
case 6151273u:goto L5ddc69;
case 6151287u:goto L5ddc77;
case 6151305u:goto L5ddc89;
case 6151351u:goto L5ddcb7;
case 6151360u:goto L5ddcc0;
case 6151374u:goto L5ddcce;
case 6151392u:goto L5ddce0;
case 6151409u:goto L5ddcf1;
case 6151428u:goto L5ddd04;
case 6151440u:goto L5ddd10;
case 6151449u:goto L5ddd19;
case 6151465u:goto L5ddd29;
case 6151498u:goto L5ddd4a;
case 6151508u:goto L5ddd54;
case 6151516u:goto L5ddd5c;
default:goto out_flags;}
L5ddc40:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6151232u);r4=p;}
r5=LD(u32,4,(8u+r4),6151233u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ddd5c;
L5ddc4d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ddd5c;
L5ddc55:steps+=4;
r0=LD(u32,4,(12u+r4),6151253u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6151257u);r4=p;}
r7=(1u+r0);
r1=(0u+r1);
L5ddc60:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6151264u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6151264u;goto out_flags;}goto L5ddc60;}
L5ddc69:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(1u+r0);
r0=r7;
r1=r5;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6151287u,6151282u);r4=p;pc=t;goto out;}
L5ddc77:steps+=6;
r1=LD(u32,4,(16u+r4),6151287u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6151291u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6151292u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6151293u);r4=p;}
ST(u32,4,(160u+r6),r0,6151294u);
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6151305u,6151300u);r4=p;pc=t;goto out;}
L5ddc89:steps+=10;
r0=LD(u32,4,(36u+r4),6151305u);
r2=LD(u32,4,(32u+r4),6151309u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(40u+r4),6151313u)))<<0)&255u);
ST(u32,4,(168u+r6),r0,6151317u);
r0=LD(u32,4,(44u+r4),6151323u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(164u+r6),r2,6151330u);
ST(u8,1,(180u+r6),((r1>>0)&255u),6151336u);
ST(u8,1,(181u+r6),((r3>>0)&255u),6151342u);
r7=(1u+r0);
L5ddcb7:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6151351u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6151351u;goto out_flags;}goto L5ddcb7;}
L5ddcc0:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(1u+r0);
r0=r7;
r1=r5;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6151374u,6151369u);r4=p;pc=t;goto out;}
L5ddcce:steps+=6;
r2=LD(u32,4,(32u+r4),6151374u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6151378u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6151379u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6151380u);r4=p;}
ST(u32,4,(172u+r6),r0,6151381u);
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6151392u,6151387u);r4=p;pc=t;goto out;}
L5ddce0:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4u+(r3<<2));
r1=r5;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6151409u,6151404u);r4=p;pc=t;goto out;}
L5ddcf1:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(176u+r6),r0,6151413u);
ST(u32,4,(0u+r0+(r3<<2)),0u,6151419u);
if(((sf^of)|zf))goto L5ddd54;
L5ddd04:steps+=4;
r0=LD(u32,4,(36u+r4),6151428u);
r0=LD(u32,4,(0u+r0+(r7<<2)),6151432u);
r2=(1u+r0);
r7=r7;
L5ddd10:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6151440u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6151440u;goto out_flags;}goto L5ddd10;}
L5ddd19:steps+=5;
r1=LD(u32,4,(12u+r4),6151449u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=(1u+r0);
r0=r5;
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6151465u,6151460u);r4=p;pc=t;goto out;}
L5ddd29:steps+=10;
r1=LD(u32,4,(176u+r6),6151465u);
r2=LD(u32,4,(36u+r4),6151471u);
ST(u32,4,(0u+r1+(r7<<2)),r0,6151475u);
r0=LD(u32,4,(0u+r2+(r7<<2)),6151478u);
r1=LD(u32,4,(176u+r6),6151481u);
r2=LD(u32,4,(0u+r1+(r7<<2)),6151487u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6151490u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6151491u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6151492u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6151498u,6151493u);r4=p;pc=t;goto out;}
L5ddd4a:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6151428u;goto out_flags;}goto L5ddd04;}
L5ddd54:steps+=2;
{u32 x=LD(u32,4,(8u+r6),6151508u),y=(1024u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6151508u);}
{u32 x=LD(u32,4,r4,6151515u);r4+=4;r7=x;}
L5ddd5c:steps+=2;
{u32 x=LD(u32,4,r4,6151516u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6151517u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ddd60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6151520u:goto L5ddd60;
case 6151527u:goto L5ddd67;
case 6151531u:goto L5ddd6b;
case 6151551u:goto L5ddd7f;
default:goto out_flags;}
L5ddd60:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6151520u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ddd7f;
L5ddd67:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ddd7f;
L5ddd6b:steps+=5;
{u32 x=LD(u32,4,(8u+r0),6151531u),y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6151531u);}
ST(u32,4,(112u+r0),r1,6151538u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r4),6151541u)))<<0)&255u);
ST(u32,4,(116u+r0),r2,6151545u);
ST(u8,1,(120u+r0),((r1>>0)&255u),6151548u);
L5ddd7f:steps+=1;
{pc=LD(u32,4,r4,6151551u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ddd80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6151552u:goto L5ddd80;
case 6151559u:goto L5ddd87;
case 6151563u:goto L5ddd8b;
case 6151579u:goto L5ddd9b;
default:goto out_flags;}
L5ddd80:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6151552u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ddd9b;
L5ddd87:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ddd9b;
L5ddd8b:steps+=4;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(8u+r4),6151563u)))<<0)&65535u);
{u32 x=LD(u32,4,(8u+r0),6151568u),y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6151568u);}
ST(u32,4,(16u+r0),r1,6151572u);
ST(u16,2,(20u+r0),((r2>>0)&65535u),6151575u);
L5ddd9b:steps+=1;
{pc=LD(u32,4,r4,6151579u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ddda0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6151584u:goto L5ddda0;
case 6151591u:goto L5ddda7;
case 6151595u:goto L5dddab;
case 6151610u:goto L5dddba;
default:goto out_flags;}
L5ddda0:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6151584u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dddba;
L5ddda7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dddba;
L5dddab:steps+=5;
r2=LD(u32,4,(0u+r1),6151595u);
ST(u32,4,(68u+r0),r2,6151597u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4u+r1),6151600u)))<<0)&255u);
{u32 x=LD(u32,4,(8u+r0),6151603u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6151603u);}
ST(u8,1,(72u+r0),((r1>>0)&255u),6151607u);
L5dddba:steps+=1;
{pc=LD(u32,4,r4,6151610u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5dddc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6151616u:goto L5dddc0;
case 6151623u:goto L5dddc7;
case 6151627u:goto L5dddcb;
case 6151641u:goto L5dddd9;
case 6151648u:goto L5ddde0;
case 6151652u:goto L5ddde4;
case 6151656u:goto L5ddde8;
case 6151663u:goto L5dddef;
case 6151678u:goto L5dddfe;
case 6151766u:goto L5dde56;
case 6151769u:goto L5dde59;
default:goto out_flags;}
L5dddc0:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6151616u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dddd9;
L5dddc7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dddd9;
L5dddcb:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r4),6151627u)))<<0)&255u);
{u32 x=LD(u32,4,(8u+r0),6151631u),y=(2048u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6151631u);}
ST(u8,1,(44u+r0),((r1>>0)&255u),6151638u);
L5dddd9:steps+=1;
{pc=LD(u32,4,r4,6151641u);r4+=4;goto out;}
L5ddde0:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dde59;
L5ddde4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5dde59;
L5ddde8:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6151656u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6151657u);r4=p;}
{u32 t=6151616u,p=r4-4;ST(u32,4,p,6151663u,6151658u);r4=p;pc=t;goto out;}
L5dddef:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6151663u;if(X->exec(X->cpu,3,70239902587888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6151663u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6151669u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6151669u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6151672u);r4=p;}
{u32 t=6150976u,p=r4-4;ST(u32,4,p,6151678u,6151673u);r4=p;pc=t;goto out;}
L5dddfe:steps+=19;
SAVE_REGS;SAVE_FLAGS;*X->eip=6151678u;if(X->exec(X->cpu,3,70239902587880ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6151678u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6151687u;if(X->exec(X->cpu,5,67216238182456ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6151687u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6151691u;if(X->exec(X->cpu,3,70239902587872ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6151691u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6151697u;if(X->exec(X->cpu,5,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6151697u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6151701u;if(X->exec(X->cpu,3,70239902587864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6151701u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6151707u;if(X->exec(X->cpu,5,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6151707u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6151711u;if(X->exec(X->cpu,3,70239902587816ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6151711u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6151717u;if(X->exec(X->cpu,5,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6151717u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6151721u;if(X->exec(X->cpu,3,70239902587856ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6151721u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6151727u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6151727u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6151731u;if(X->exec(X->cpu,3,70239902587848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6151731u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6151737u;if(X->exec(X->cpu,5,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6151737u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6151741u;if(X->exec(X->cpu,3,70239902587840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6151741u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6151747u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6151747u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6151751u;if(X->exec(X->cpu,3,70239902587832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6151751u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6151757u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6151757u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6151760u);r4=p;}
{u32 t=6150880u,p=r4-4;ST(u32,4,p,6151766u,6151761u);r4=p;pc=t;goto out;}
L5dde56:steps+=1;
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5dde59:steps+=1;
{pc=LD(u32,4,r4,6151769u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5dde60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6151776u:goto L5dde60;
case 6151787u:goto L5dde6b;
case 6151795u:goto L5dde73;
case 6151810u:goto L5dde82;
case 6151819u:goto L5dde8b;
case 6151833u:goto L5dde99;
case 6151847u:goto L5ddea7;
case 6151855u:goto L5ddeaf;
case 6151860u:goto L5ddeb4;
case 6151885u:goto L5ddecd;
case 6151888u:goto L5dded0;
case 6151907u:goto L5ddee3;
case 6151914u:goto L5ddeea;
case 6151922u:goto L5ddef2;
case 6151952u:goto L5ddf10;
case 6151957u:goto L5ddf15;
case 6151966u:goto L5ddf1e;
case 6151990u:goto L5ddf36;
default:goto out_flags;}
L5dde60:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6151776u);r4=p;}
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ddf36;
L5dde6b:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ddf36;
L5dde73:steps+=7;
r0=LD(u32,4,(48u+r6),6151795u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6151798u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6151799u);r4=p;}
r7=LD(u32,4,(52u+r6),6151800u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5dded0;
L5dde82:steps+=4;
r5=LD(u32,4,(56u+r6),6151810u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r3;
if(zf)goto L5ddeb4;
L5dde8b:steps+=4;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r6),r0,6151822u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6151833u,6151828u);r4=p;pc=t;goto out;}
L5dde99:steps+=6;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6151836u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6151837u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6151838u);r4=p;}
ST(u32,4,(56u+r6),r0,6151839u);
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6151847u,6151842u);r4=p;pc=t;goto out;}
L5ddea7:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6151847u);r4=p;}
r0=r5;
{u32 t=6176528u,p=r4-4;ST(u32,4,p,6151855u,6151850u);r4=p;pc=t;goto out;}
L5ddeaf:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5dded0;
L5ddeb4:steps+=5;
ST(u32,4,(52u+r6),9u,6151860u);
r0=LD(u32,4,(52u+r6),6151867u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(48u+r6),0u,6151873u);
{u32 t=6176480u,p=r4-4;ST(u32,4,p,6151885u,6151880u);r4=p;pc=t;goto out;}
L5ddecd:steps+=1;
ST(u32,4,(56u+r6),r0,6151885u);
L5dded0:steps+=6;
r1=LD(u32,4,(48u+r6),6151888u);
r7=LD(u32,4,(16u+r4),6151891u);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(56u+r6),6151898u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r7),6151901u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ddeea;
L5ddee3:steps+=1;
ST(u32,4,(8u+r7),7301825u,6151907u);
L5ddeea:steps+=3;
r3=LD(u32,4,(8u+r7),6151914u);
{u32 x=LD(u8,1,(0u+r3),6151917u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ddf10;
L5ddef2:steps+=10;
r2=LD(u32,4,(4u+r7),6151922u);
{u32 x=LD(u32,4,r4,6151925u);r4+=4;r7=x;}
ST(u32,4,(8u+r1),r3,6151926u);
{u32 x=LD(u32,4,r4,6151929u);r4+=4;r5=x;}
ST(u32,4,(12u+r1),0u,6151930u);
ST(u32,4,(0u+r1),4294967295u,6151937u);
ST(u32,4,(4u+r1),r2,6151943u);
{u32 x=LD(u32,4,(48u+r6),6151946u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r6),z,6151946u);}
{u32 x=LD(u32,4,r4,6151950u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6151951u);r4+=4;goto out;}
L5ddf10:steps+=2;
r0=r3;
r5=(1u+r0);
L5ddf15:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6151957u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6151957u;goto out_flags;}goto L5ddf15;}
L5ddf1e:steps+=10;
r2=LD(u32,4,(4u+r7),6151966u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r1),r0,6151971u);
r0=LD(u32,4,(0u+r7),6151974u);
{u32 x=LD(u32,4,r4,6151976u);r4+=4;r7=x;}
ST(u32,4,(0u+r1),r0,6151977u);
ST(u32,4,(8u+r1),r3,6151979u);
ST(u32,4,(4u+r1),r2,6151982u);
{u32 x=LD(u32,4,(48u+r6),6151985u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(48u+r6),z,6151985u);}
{u32 x=LD(u32,4,r4,6151989u);r4+=4;r5=x;}
L5ddf36:steps+=2;
{u32 x=LD(u32,4,r4,6151990u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6151991u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ddf40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6152000u:goto L5ddf40;
case 6152004u:goto L5ddf44;
case 6152008u:goto L5ddf48;
case 6152017u:goto L5ddf51;
case 6152035u:goto L5ddf63;
default:goto out_flags;}
L5ddf40:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ddf63;
L5ddf44:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ddf63;
L5ddf48:steps+=2;
{u32 x=LD(u32,4,(108u+r1),6152008u),y=(65536u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5ddf63;
L5ddf51:steps+=5;
r1=LD(u32,4,(0u+r2),6152017u);
r2=LD(u32,4,(4u+r2),6152019u);
{u32 x=LD(u32,4,(8u+r0),6152022u),y=(512u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6152022u);}
ST(u32,4,(60u+r0),r1,6152029u);
ST(u32,4,(64u+r0),r2,6152032u);
L5ddf63:steps+=1;
{pc=LD(u32,4,r4,6152035u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ddf70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6152048u:goto L5ddf70;
case 6152060u:goto L5ddf7c;
case 6152064u:goto L5ddf80;
case 6152068u:goto L5ddf84;
case 6152071u:goto L5ddf87;
case 6152075u:goto L5ddf8b;
case 6152098u:goto L5ddfa2;
case 6152103u:goto L5ddfa7;
case 6152111u:goto L5ddfaf;
default:goto out_flags;}
L5ddf70:steps+=4;
{u32 x=LD(u32,4,(4u+r4),6152048u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6152053u);r4=p;}
r6=LD(u32,4,(12u+r4),6152054u);
if(zf)goto L5ddfaf;
L5ddf7c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ddfaf;
L5ddf80:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ddf87;
L5ddf84:steps+=1;
ST(u32,4,(76u+r0),r6,6152068u);
L5ddf87:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ddfa7;
L5ddf8b:steps+=8;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(0u+r1),6152077u);
ST(u32,4,(80u+r0),r6,6152079u);
r6=LD(u32,4,(4u+r1),6152082u);
ST(u32,4,(84u+r0),r6,6152085u);
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(8u+r1),6152088u)))<<0)&65535u);
ST(u16,2,(88u+r0),((r1>>0)&65535u),6152092u);
if(!zf)goto L5ddfa7;
L5ddfa2:steps+=1;
r2=1u;
L5ddfa7:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6152103u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6152103u);}
ST(u16,2,(22u+r0),((r2>>0)&65535u),6152107u);
L5ddfaf:steps+=2;
{u32 x=LD(u32,4,r4,6152111u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6152112u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5ddfc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6152128u:goto L5ddfc0;
case 6152134u:goto L5ddfc6;
case 6152158u:goto L5ddfde;
case 6152161u:goto L5ddfe1;
case 6152168u:goto L5ddfe8;
case 6152176u:goto L5ddff0;
case 6152185u:goto L5ddff9;
case 6152192u:goto L5de000;
case 6152203u:goto L5de00b;
default:goto out_flags;}
L5ddfc0:steps+=2;
{u32 x=LD(u32,4,(20u+r6),6152128u),y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5ddfe1;
L5ddfc6:steps+=9;
r0=LD(u32,4,(0u+r6),6152134u);
ST(u32,4,(20u+r0),20u,6152136u);
r1=LD(u32,4,(0u+r6),6152143u);
r2=LD(u32,4,(20u+r6),6152145u);
ST(u32,4,(24u+r1),r2,6152148u);
r0=LD(u32,4,(0u+r6),6152151u);
r1=LD(u32,4,(0u+r0),6152153u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6152155u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6152158u,6152156u);r4=p;pc=t;goto out;}
L5ddfde:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5ddfe1:steps+=2;
r0=r6;
{u32 t=6161232u,p=r4-4;ST(u32,4,p,6152168u,6152163u);r4=p;pc=t;goto out;}
L5ddfe8:steps+=4;
r2=LD(u32,4,(0u+r6),6152168u);
r0=LD(u32,4,(16u+r2),6152170u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6152173u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6152176u,6152174u);r4=p;pc=t;goto out;}
L5ddff0:steps+=4;
r1=LD(u32,4,(24u+r6),6152176u);
r2=LD(u32,4,(8u+r1),6152179u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6152182u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6152185u,6152183u);r4=p;pc=t;goto out;}
L5ddff9:steps+=2;
r0=r6;
{u32 t=6189440u,p=r4-4;ST(u32,4,p,6152192u,6152187u);r4=p;pc=t;goto out;}
L5de000:steps+=4;
r0=LD(u32,4,(316u+r6),6152192u);
r1=LD(u32,4,(0u+r0),6152198u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6152200u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6152203u,6152201u);r4=p;pc=t;goto out;}
L5de00b:steps+=8;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(176u+r6),6152208u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(208u+r6),0u,6152214u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,y=(101u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r6),r2,6152230u);
{pc=LD(u32,4,r4,6152233u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5de030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6152240u:goto L5de030;
case 6152253u:goto L5de03d;
case 6152277u:goto L5de055;
case 6152280u:goto L5de058;
case 6152291u:goto L5de063;
case 6152310u:goto L5de076;
case 6152313u:goto L5de079;
case 6152320u:goto L5de080;
case 6152346u:goto L5de09a;
case 6152349u:goto L5de09d;
case 6152361u:goto L5de0a9;
case 6152367u:goto L5de0af;
case 6152370u:goto L5de0b2;
case 6152384u:goto L5de0c0;
case 6152386u:goto L5de0c2;
case 6152417u:goto L5de0e1;
default:goto out_flags;}
L5de030:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6152240u);r4=p;}
{u32 x=LD(u32,4,(20u+r6),6152241u),y=(101u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6152245u);r4=p;}
r7=1u;
if(zf)goto L5de058;
L5de03d:steps+=9;
r0=LD(u32,4,(0u+r6),6152253u);
ST(u32,4,(20u+r0),20u,6152255u);
r1=LD(u32,4,(0u+r6),6152262u);
r2=LD(u32,4,(20u+r6),6152264u);
ST(u32,4,(24u+r1),r2,6152267u);
r0=LD(u32,4,(0u+r6),6152270u);
r1=LD(u32,4,(0u+r0),6152272u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6152274u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6152277u,6152275u);r4=p;pc=t;goto out;}
L5de055:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5de058:steps+=3;
r2=LD(u32,4,(208u+r6),6152280u);
{u32 x=r2,y=(LD(u32,4,(32u+r6),6152286u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5de079;
L5de063:steps+=7;
r0=LD(u32,4,(0u+r6),6152291u);
ST(u32,4,(20u+r0),123u,6152293u);
r1=LD(u32,4,(0u+r6),6152300u);
r2=LD(u32,4,(4u+r1),6152302u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6152305u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6152307u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6152310u,6152308u);r4=p;pc=t;goto out;}
L5de076:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5de079:steps+=3;
r0=LD(u32,4,(8u+r6),6152313u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5de09d;
L5de080:steps+=9;
r1=LD(u32,4,(208u+r6),6152320u);
ST(u32,4,(4u+r0),r1,6152326u);
r2=LD(u32,4,(8u+r6),6152329u);
r0=LD(u32,4,(32u+r6),6152332u);
ST(u32,4,(8u+r2),r0,6152335u);
r1=LD(u32,4,(8u+r6),6152338u);
r2=LD(u32,4,(0u+r1),6152341u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6152343u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6152346u,6152344u);r4=p;pc=t;goto out;}
L5de09a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5de09d:steps+=3;
r0=LD(u32,4,(316u+r6),6152349u);
{u32 x=LD(u8,1,(12u+r0),6152355u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5de0b2;
L5de0a9:steps+=3;
r0=LD(u32,4,(4u+r0),6152361u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6152364u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6152367u,6152365u);r4=p;pc=t;goto out;}
L5de0af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5de0b2:steps+=4;
r0=LD(u32,4,(32u+r6),6152370u);
{u32 x=r0,y=(LD(u32,4,(208u+r6),6152373u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5de0c2;
L5de0c0:steps+=1;
r7=r0;
L5de0c2:steps+=10;
r0=LD(u32,4,(12u+r4),6152386u);
r1=LD(u32,4,(320u+r6),6152390u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6152396u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6152401u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6152402u);r4=p;}
ST(u32,4,(16u+r4),0u,6152403u);
r1=LD(u32,4,(4u+r1),6152411u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6152414u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6152417u,6152415u);r4=p;pc=t;goto out;}
L5de0e1:steps+=6;
r0=LD(u32,4,(20u+r4),6152417u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(208u+r6),6152424u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(208u+r6),z,6152424u);}
{u32 x=LD(u32,4,r4,6152430u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6152431u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6152432u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5de100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6152448u:goto L5de100;
case 6152468u:goto L5de114;
case 6152484u:goto L5de124;
case 6152500u:goto L5de134;
case 6152503u:goto L5de137;
case 6152516u:goto L5de144;
case 6152533u:goto L5de155;
default:goto out_flags;}
L5de100:steps+=8;
r0=LD(u32,4,(0u+r6),6152448u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6152450u);r4=p;}
ST(u32,4,(20u+r0),102u,6152451u);
r1=LD(u32,4,(0u+r6),6152458u);
r2=LD(u32,4,(4u+r1),6152460u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6152463u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6152465u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6152468u,6152466u);r4=p;pc=t;goto out;}
L5de114:steps+=5;
r0=LD(u32,4,(404u+r6),6152468u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(12u+r0),6152479u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5de137;
L5de124:steps+=6;
r1=LD(u32,4,(0u+r6),6152484u);
ST(u32,4,(20u+r1),61u,6152486u);
r2=LD(u32,4,(0u+r6),6152493u);
r0=LD(u32,4,(0u+r2),6152495u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6152497u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6152500u,6152498u);r4=p;pc=t;goto out;}
L5de134:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5de137:steps+=3;
r0=(218u+r6);
r1=16u;
r2=(r2&4294967040u)|((((u32)(5u))<<0)&255u);
L5de144:steps+=6;
ST(u8,1,(4294967280u+r0),((r3>>0)&255u),6152516u);
ST(u8,1,(0u+r0),1u,6152519u);
ST(u8,1,(16u+r0),((r2>>0)&255u),6152522u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6152516u;goto out_flags;}goto L5de144;}
L5de155:steps+=16;
r1=LD(u32,4,(404u+r6),6152533u);
ST(u32,4,(252u+r6),r3,6152539u);
ST(u32,4,(40u+r6),r3,6152545u);
ST(u8,1,(266u+r6),((r3>>0)&255u),6152548u);
ST(u8,1,(256u+r6),((r3>>0)&255u),6152554u);
ST(u8,1,(259u+r6),((r3>>0)&255u),6152560u);
ST(u8,1,(264u+r6),((r3>>0)&255u),6152566u);
ST(u8,1,(265u+r6),((r3>>0)&255u),6152572u);
ST(u8,1,(257u+r6),1u,6152578u);
ST(u8,1,(258u+r6),1u,6152585u);
ST(u16,2,(260u+r6),1u,6152592u);
ST(u16,2,(262u+r6),1u,6152601u);
ST(u8,1,(12u+r1),1u,6152610u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6152616u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6152617u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5de1b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6152624u:goto L5de1b0;
case 6152659u:goto L5de1d3;
case 6152665u:goto L5de1d9;
case 6152672u:goto L5de1e0;
case 6152681u:goto L5de1e9;
case 6152687u:goto L5de1ef;
case 6152705u:goto L5de201;
case 6152711u:goto L5de207;
case 6152718u:goto L5de20e;
case 6152724u:goto L5de214;
case 6152741u:goto L5de225;
case 6152747u:goto L5de22b;
case 6152754u:goto L5de232;
case 6152760u:goto L5de238;
case 6152779u:goto L5de24b;
case 6152785u:goto L5de251;
case 6152792u:goto L5de258;
case 6152798u:goto L5de25e;
case 6152815u:goto L5de26f;
case 6152821u:goto L5de275;
case 6152832u:goto L5de280;
case 6152838u:goto L5de286;
case 6152854u:goto L5de296;
case 6152860u:goto L5de29c;
case 6152871u:goto L5de2a7;
case 6152877u:goto L5de2ad;
case 6152894u:goto L5de2be;
case 6152900u:goto L5de2c4;
case 6152911u:goto L5de2cf;
case 6152917u:goto L5de2d5;
case 6152933u:goto L5de2e5;
case 6152939u:goto L5de2eb;
case 6152950u:goto L5de2f6;
case 6152956u:goto L5de2fc;
case 6153023u:goto L5de33f;
case 6153038u:goto L5de34e;
case 6153054u:goto L5de35e;
case 6153057u:goto L5de361;
case 6153063u:goto L5de367;
case 6153069u:goto L5de36d;
case 6153075u:goto L5de373;
case 6153091u:goto L5de383;
case 6153094u:goto L5de386;
case 6153106u:goto L5de392;
case 6153122u:goto L5de3a2;
case 6153125u:goto L5de3a5;
case 6153134u:goto L5de3ae;
case 6153151u:goto L5de3bf;
case 6153160u:goto L5de3c8;
case 6153184u:goto L5de3e0;
case 6153195u:goto L5de3eb;
case 6153205u:goto L5de3f5;
case 6153216u:goto L5de400;
case 6153221u:goto L5de405;
case 6153237u:goto L5de415;
case 6153247u:goto L5de41f;
case 6153258u:goto L5de42a;
case 6153263u:goto L5de42f;
case 6153293u:goto L5de44d;
case 6153303u:goto L5de457;
case 6153314u:goto L5de462;
case 6153319u:goto L5de467;
case 6153378u:goto L5de4a2;
case 6153404u:goto L5de4bc;
default:goto out_flags;}
L5de1b0:steps+=12;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6152627u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6152628u);r4=p;}
r5=LD(u32,4,(24u+r6),6152629u);
r3=LD(u32,4,(4u+r5),6152632u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6152637u);r4=p;}
r7=LD(u32,4,(0u+r5),6152638u);
ST(u32,4,(16u+r4),r5,6152641u);
ST(u8,1,(200u+r6),((r0>>0)&255u),6152645u);
ST(u8,1,(201u+r6),((r1>>0)&255u),6152651u);
if(!zf)goto L5de1ef;
L5de1d3:steps+=3;
r2=LD(u32,4,(12u+r5),6152659u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6152662u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6152665u,6152663u);r4=p;pc=t;goto out;}
L5de1d9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5de1e9;
L5de1e0:steps+=6;
{u32 x=LD(u32,4,r4,6152672u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6152673u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6152676u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6152680u);r4+=4;goto out;}
L5de1e9:steps+=2;
r7=LD(u32,4,(0u+r5),6152681u);
r3=LD(u32,4,(4u+r5),6152684u);
L5de1ef:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(r0&4294902015u)|((((u32)(LD(u8,1,(0u+r7),6152689u)))<<8)&65280u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6152699u);
if(!zf)goto L5de214;
L5de201:steps+=3;
r1=LD(u32,4,(12u+r5),6152705u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6152708u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6152711u,6152709u);r4=p;pc=t;goto out;}
L5de207:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6152672u;goto out_flags;}goto L5de1e0;}
L5de20e:steps+=2;
r7=LD(u32,4,(0u+r5),6152718u);
r3=LD(u32,4,(4u+r5),6152721u);
L5de214:steps+=6;
r2=LD(u8,1,(0u+r7),6152724u);
{u32 x=LD(u32,4,(12u+r4),6152727u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6152727u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5de238;
L5de225:steps+=3;
r0=LD(u32,4,(12u+r5),6152741u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6152744u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6152747u,6152745u);r4=p;pc=t;goto out;}
L5de22b:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6152672u;goto out_flags;}goto L5de1e0;}
L5de232:steps+=2;
r7=LD(u32,4,(0u+r5),6152754u);
r3=LD(u32,4,(4u+r5),6152757u);
L5de238:steps+=6;
r1=LD(u8,1,(0u+r7),6152760u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(192u+r6),r1,6152771u);
if(!zf)goto L5de25e;
L5de24b:steps+=3;
r2=LD(u32,4,(12u+r5),6152779u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6152782u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6152785u,6152783u);r4=p;pc=t;goto out;}
L5de251:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6152672u;goto out_flags;}goto L5de1e0;}
L5de258:steps+=2;
r7=LD(u32,4,(0u+r5),6152792u);
r3=LD(u32,4,(4u+r5),6152795u);
L5de25e:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(r0&4294902015u)|((((u32)(LD(u8,1,(0u+r7),6152800u)))<<8)&65280u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r6),r0,6152810u);
if(!zf)goto L5de286;
L5de26f:steps+=3;
r1=LD(u32,4,(12u+r5),6152815u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6152818u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6152821u,6152819u);r4=p;pc=t;goto out;}
L5de275:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6152672u;goto out_flags;}goto L5de1e0;}
L5de280:steps+=2;
r7=LD(u32,4,(0u+r5),6152832u);
r3=LD(u32,4,(4u+r5),6152835u);
L5de286:steps+=6;
r2=LD(u8,1,(0u+r7),6152838u);
{u32 x=LD(u32,4,(32u+r6),6152841u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r6),z,6152841u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5de2ad;
L5de296:steps+=3;
r0=LD(u32,4,(12u+r5),6152854u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6152857u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6152860u,6152858u);r4=p;pc=t;goto out;}
L5de29c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6152672u;goto out_flags;}goto L5de1e0;}
L5de2a7:steps+=2;
r7=LD(u32,4,(0u+r5),6152871u);
r3=LD(u32,4,(4u+r5),6152874u);
L5de2ad:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(LD(u8,1,(0u+r7),6152879u)))<<8)&65280u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r6),r1,6152889u);
if(!zf)goto L5de2d5;
L5de2be:steps+=3;
r2=LD(u32,4,(12u+r5),6152894u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6152897u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6152900u,6152898u);r4=p;pc=t;goto out;}
L5de2c4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6152672u;goto out_flags;}goto L5de1e0;}
L5de2cf:steps+=2;
r7=LD(u32,4,(0u+r5),6152911u);
r3=LD(u32,4,(4u+r5),6152914u);
L5de2d5:steps+=6;
r0=LD(u8,1,(0u+r7),6152917u);
{u32 x=LD(u32,4,(28u+r6),6152920u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r6),z,6152920u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5de2fc;
L5de2e5:steps+=3;
r1=LD(u32,4,(12u+r5),6152933u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6152936u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6152939u,6152937u);r4=p;pc=t;goto out;}
L5de2eb:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6152672u;goto out_flags;}goto L5de1e0;}
L5de2f6:steps+=2;
r7=LD(u32,4,(0u+r5),6152950u);
r3=LD(u32,4,(4u+r5),6152953u);
L5de2fc:steps+=22;
r2=LD(u8,1,(0u+r7),6152956u);
r0=LD(u32,4,(0u+r6),6152959u);
r1=LD(u32,4,(380u+r6),6152961u);
{u32 x=LD(u32,4,(12u+r4),6152967u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6152967u);}
ST(u32,4,(36u+r6),r2,6152972u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r1,6152978u);
r2=LD(u32,4,(28u+r6),6152980u);
ST(u32,4,(4u+r0),r2,6152983u);
r1=LD(u32,4,(32u+r6),6152986u);
ST(u32,4,(8u+r0),r1,6152989u);
r2=LD(u32,4,(36u+r6),6152992u);
ST(u32,4,(12u+r0),r2,6152995u);
r0=LD(u32,4,(0u+r6),6152998u);
ST(u32,4,(20u+r0),100u,6153000u);
r1=LD(u32,4,(0u+r6),6153007u);
r2=LD(u32,4,(4u+r1),6153009u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6153012u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6153014u);r4=p;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6153023u,6153021u);r4=p;pc=t;goto out;}
L5de33f:steps+=4;
r0=LD(u32,4,(404u+r6),6153023u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(13u+r0),6153032u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5de361;
L5de34e:steps+=6;
r1=LD(u32,4,(0u+r6),6153038u);
ST(u32,4,(20u+r1),58u,6153040u);
r2=LD(u32,4,(0u+r6),6153047u);
r0=LD(u32,4,(0u+r2),6153049u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6153051u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6153054u,6153052u);r4=p;pc=t;goto out;}
L5de35e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5de361:steps+=2;
{u32 x=LD(u32,4,(32u+r6),6153057u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5de373;
L5de367:steps+=2;
{u32 x=LD(u32,4,(28u+r6),6153063u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5de373;
L5de36d:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6153069u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5de386;
L5de373:steps+=6;
r1=LD(u32,4,(0u+r6),6153075u);
ST(u32,4,(20u+r1),32u,6153077u);
r2=LD(u32,4,(0u+r6),6153084u);
r0=LD(u32,4,(0u+r2),6153086u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6153088u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6153091u,6153089u);r4=p;pc=t;goto out;}
L5de383:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5de386:steps+=4;
r0=LD(u32,4,(36u+r6),6153094u);
r1=(0u+r0+(r0<<1));
{u32 x=LD(u32,4,(12u+r4),6153100u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5de3a5;
L5de392:steps+=6;
r2=LD(u32,4,(0u+r6),6153106u);
ST(u32,4,(20u+r2),11u,6153108u);
r0=LD(u32,4,(0u+r6),6153115u);
r1=LD(u32,4,(0u+r0),6153117u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6153119u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6153122u,6153120u);r4=p;pc=t;goto out;}
L5de3a2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5de3a5:steps+=2;
{u32 x=LD(u32,4,(196u+r6),6153125u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5de3c8;
L5de3ae:steps+=8;
r0=LD(u32,4,(36u+r6),6153134u);
r2=LD(u32,4,(4u+r6),6153137u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=LD(u32,4,(0u+r2),6153143u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6153145u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6153146u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6153148u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6153151u,6153149u);r4=p;pc=t;goto out;}
L5de3bf:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(196u+r6),r0,6153154u);
L5de3c8:steps+=4;
{u32 x=LD(u32,4,(36u+r6),6153160u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(196u+r6),6153164u);
ST(u32,4,(12u+r4),0u,6153170u);
if(((sf^of)|zf))goto L5de4bc;
L5de3e0:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(12u+r4),6153186u);
ST(u32,4,(4u+r5),r2,6153190u);
if(!zf)goto L5de405;
L5de3eb:steps+=4;
r3=LD(u32,4,(16u+r4),6153195u);
r0=LD(u32,4,(12u+r3),6153199u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6153202u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6153205u,6153203u);r4=p;pc=t;goto out;}
L5de3f5:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6152672u;goto out_flags;}goto L5de1e0;}
L5de400:steps+=2;
r7=LD(u32,4,(0u+r3),6153216u);
r3=LD(u32,4,(4u+r3),6153218u);
L5de405:steps+=6;
r1=LD(u8,1,(0u+r7),6153221u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r5),r1,6153232u);
if(!zf)goto L5de42f;
L5de415:steps+=4;
r3=LD(u32,4,(16u+r4),6153237u);
r2=LD(u32,4,(12u+r3),6153241u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6153244u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6153247u,6153245u);r4=p;pc=t;goto out;}
L5de41f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6152672u;goto out_flags;}goto L5de1e0;}
L5de42a:steps+=2;
r7=LD(u32,4,(0u+r3),6153258u);
r3=LD(u32,4,(4u+r3),6153260u);
L5de42f:steps+=11;
r0=LD(u8,1,(0u+r7),6153263u);
r1=r0;
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r5),r1,6153285u);
ST(u32,4,(12u+r5),r0,6153288u);
if(!zf)goto L5de467;
L5de44d:steps+=4;
r3=LD(u32,4,(16u+r4),6153293u);
r2=LD(u32,4,(12u+r3),6153297u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6153300u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6153303u,6153301u);r4=p;pc=t;goto out;}
L5de457:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6152672u;goto out_flags;}goto L5de1e0;}
L5de462:steps+=2;
r7=LD(u32,4,(0u+r3),6153314u);
r3=LD(u32,4,(4u+r3),6153316u);
L5de467:steps+=21;
r0=LD(u8,1,(0u+r7),6153319u);
r1=LD(u32,4,(0u+r5),6153322u);
ST(u32,4,(16u+r5),r0,6153325u);
r0=LD(u32,4,(0u+r6),6153328u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r1,6153333u);
r2=LD(u32,4,(8u+r5),6153335u);
ST(u32,4,(4u+r0),r2,6153338u);
r1=LD(u32,4,(12u+r5),6153341u);
ST(u32,4,(8u+r0),r1,6153344u);
r2=LD(u32,4,(16u+r5),6153347u);
ST(u32,4,(12u+r0),r2,6153350u);
r0=LD(u32,4,(0u+r6),6153353u);
ST(u32,4,(20u+r0),101u,6153355u);
r1=LD(u32,4,(0u+r6),6153362u);
r2=LD(u32,4,(4u+r1),6153364u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6153367u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6153369u);r4=p;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6153378u,6153376u);r4=p;pc=t;goto out;}
L5de4a2:steps+=7;
r0=LD(u32,4,(20u+r4),6153378u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r6),6153391u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6153394u);
if((sf^of)){if(steps>=X->end){pc=6153184u;goto out_flags;}goto L5de3e0;}
L5de4bc:steps+=11;
r0=LD(u32,4,(404u+r6),6153404u);
ST(u8,1,(13u+r0),1u,6153410u);
r0=LD(u32,4,(16u+r4),6153414u);
ST(u32,4,(0u+r0),r7,6153418u);
{u32 x=LD(u32,4,r4,6153420u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r3,6153421u);
{u32 x=LD(u32,4,r4,6153424u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6153427u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6153431u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5de4e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6153440u:goto L5de4e0;
case 6153471u:goto L5de4ff;
case 6153487u:goto L5de50f;
case 6153490u:goto L5de512;
case 6153494u:goto L5de516;
case 6153500u:goto L5de51c;
case 6153507u:goto L5de523;
case 6153516u:goto L5de52c;
case 6153524u:goto L5de534;
case 6153542u:goto L5de546;
case 6153548u:goto L5de54c;
case 6153555u:goto L5de553;
case 6153563u:goto L5de55b;
case 6153580u:goto L5de56c;
case 6153586u:goto L5de572;
case 6153593u:goto L5de579;
case 6153601u:goto L5de581;
case 6153638u:goto L5de5a6;
case 6153655u:goto L5de5b7;
case 6153660u:goto L5de5bc;
case 6153665u:goto L5de5c1;
case 6153681u:goto L5de5d1;
case 6153688u:goto L5de5d8;
case 6153710u:goto L5de5ee;
case 6153720u:goto L5de5f8;
case 6153724u:goto L5de5fc;
case 6153730u:goto L5de602;
case 6153741u:goto L5de60d;
case 6153753u:goto L5de619;
case 6153770u:goto L5de62a;
case 6153776u:goto L5de630;
case 6153787u:goto L5de63b;
case 6153799u:goto L5de647;
case 6153825u:goto L5de661;
case 6153833u:goto L5de669;
case 6153844u:goto L5de674;
case 6153869u:goto L5de68d;
case 6153872u:goto L5de690;
case 6153937u:goto L5de6d1;
case 6153974u:goto L5de6f6;
case 6153978u:goto L5de6fa;
case 6153984u:goto L5de700;
case 6153995u:goto L5de70b;
case 6154007u:goto L5de717;
case 6154026u:goto L5de72a;
case 6154032u:goto L5de730;
case 6154043u:goto L5de73b;
case 6154055u:goto L5de747;
case 6154074u:goto L5de75a;
case 6154080u:goto L5de760;
case 6154091u:goto L5de76b;
case 6154103u:goto L5de777;
case 6154188u:goto L5de7cc;
default:goto out_flags;}
L5de4e0:steps+=11;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(404u+r6),6153443u);
{u32 x=LD(u8,1,(13u+r0),6153449u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6153453u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6153454u);r4=p;}
r5=LD(u32,4,(24u+r6),6153455u);
r3=LD(u32,4,(0u+r5),6153458u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6153461u);r4=p;}
r7=LD(u32,4,(4u+r5),6153462u);
ST(u32,4,(32u+r4),r5,6153465u);
if(!zf)goto L5de512;
L5de4ff:steps+=6;
r1=LD(u32,4,(0u+r6),6153471u);
ST(u32,4,(20u+r1),62u,6153473u);
r2=LD(u32,4,(0u+r6),6153480u);
r0=LD(u32,4,(0u+r2),6153482u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6153484u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6153487u,6153485u);r4=p;pc=t;goto out;}
L5de50f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5de512:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5de534;
L5de516:steps+=3;
r1=LD(u32,4,(12u+r5),6153494u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6153497u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6153500u,6153498u);r4=p;pc=t;goto out;}
L5de51c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5de52c;
L5de523:steps+=6;
{u32 x=LD(u32,4,r4,6153507u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6153508u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6153511u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6153515u);r4+=4;goto out;}
L5de52c:steps+=3;
r2=LD(u32,4,(4u+r5),6153516u);
r3=LD(u32,4,(0u+r5),6153519u);
r7=r2;
L5de534:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(r0&4294902015u)|((((u32)(LD(u8,1,(0u+r3),6153526u)))<<8)&65280u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6153536u);
if(!zf)goto L5de55b;
L5de546:steps+=3;
r1=LD(u32,4,(12u+r5),6153542u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6153545u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6153548u,6153546u);r4=p;pc=t;goto out;}
L5de54c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6153507u;goto out_flags;}goto L5de523;}
L5de553:steps+=3;
r2=LD(u32,4,(4u+r5),6153555u);
r3=LD(u32,4,(0u+r5),6153558u);
r7=r2;
L5de55b:steps+=6;
r0=LD(u8,1,(0u+r3),6153563u);
{u32 x=LD(u32,4,(16u+r4),6153566u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6153566u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5de581;
L5de56c:steps+=3;
r1=LD(u32,4,(12u+r5),6153580u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6153583u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6153586u,6153584u);r4=p;pc=t;goto out;}
L5de572:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6153507u;goto out_flags;}goto L5de523;}
L5de579:steps+=3;
r2=LD(u32,4,(4u+r5),6153593u);
r3=LD(u32,4,(0u+r5),6153596u);
r7=r2;
L5de581:steps+=13;
r0=LD(u8,1,(0u+r3),6153601u);
r1=LD(u32,4,(0u+r6),6153604u);
ST(u32,4,(20u+r1),103u,6153606u);
r2=LD(u32,4,(0u+r6),6153613u);
ST(u32,4,(24u+r2),r0,6153615u);
ST(u32,4,(24u+r4),r0,6153618u);
r0=LD(u32,4,(0u+r6),6153622u);
r1=LD(u32,4,(4u+r0),6153624u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6153627u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6153629u);r4=p;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6153638u,6153636u);r4=p;pc=t;goto out;}
L5de5a6:steps+=5;
r0=LD(u32,4,(32u+r4),6153638u);
r2=(6u+r0+(r0<<0));
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(16u+r4),6153649u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5de5c1;
L5de5b7:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5de5c1;
L5de5bc:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5de5d8;
L5de5c1:steps+=6;
r0=LD(u32,4,(0u+r6),6153665u);
ST(u32,4,(20u+r0),11u,6153667u);
r1=LD(u32,4,(0u+r6),6153674u);
r2=LD(u32,4,(0u+r1),6153676u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6153678u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6153681u,6153679u);r4=p;pc=t;goto out;}
L5de5d1:steps+=2;
r0=LD(u32,4,(28u+r4),6153681u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5de5d8:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(292u+r6),r0,6153690u);
ST(u32,4,(28u+r4),0u,6153696u);
if(((sf^of)|zf))goto L5de6f6;
L5de5ee:steps+=2;
r0=(296u+r6);
ST(u32,4,(20u+r4),r0,6153716u);
L5de5f8:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5de619;
L5de5fc:steps+=3;
r1=LD(u32,4,(12u+r5),6153724u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6153727u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6153730u,6153728u);r4=p;pc=t;goto out;}
L5de602:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6153507u;goto out_flags;}goto L5de523;}
L5de60d:steps+=4;
r2=LD(u32,4,(4u+r5),6153741u);
r3=LD(u32,4,(0u+r5),6153744u);
ST(u32,4,(12u+r4),r2,6153747u);
r7=r2;
L5de619:steps+=6;
r0=LD(u8,1,(0u+r3),6153753u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6153764u);
if(!zf)goto L5de647;
L5de62a:steps+=3;
r1=LD(u32,4,(12u+r5),6153770u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6153773u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6153776u,6153774u);r4=p;pc=t;goto out;}
L5de630:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6153507u;goto out_flags;}goto L5de523;}
L5de63b:steps+=4;
r2=LD(u32,4,(4u+r5),6153787u);
r3=LD(u32,4,(0u+r5),6153790u);
ST(u32,4,(12u+r4),r2,6153793u);
r7=r2;
L5de647:steps+=8;
r5=LD(u8,1,(0u+r3),6153799u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(36u+r6),6153810u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r7,6153813u);
r7=LD(u32,4,(196u+r6),6153817u);
if(((sf^of)|zf))goto L5de674;
L5de661:steps+=3;
r1=LD(u32,4,(16u+r4),6153825u);
{u32 x=r1,y=(LD(u32,4,(0u+r7),6153829u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5de690;
L5de669:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r6),6153839u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6153825u;goto out_flags;}goto L5de661;}
L5de674:steps+=9;
r2=LD(u32,4,(0u+r6),6153844u);
r1=LD(u32,4,(16u+r4),6153846u);
ST(u32,4,(20u+r2),5u,6153850u);
r0=LD(u32,4,(0u+r6),6153857u);
ST(u32,4,(24u+r0),r1,6153859u);
r2=LD(u32,4,(0u+r6),6153862u);
r0=LD(u32,4,(0u+r2),6153864u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6153866u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6153869u,6153867u);r4=p;pc=t;goto out;}
L5de68d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5de690:steps+=23;
r1=LD(u32,4,(20u+r4),6153872u);
ST(u32,4,(0u+r1),r7,6153876u);
r1=LD(u32,4,(16u+r4),6153878u);
r2=r5;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r7),r2,6153890u);
{u32 x=r5,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(24u+r7),r5,6153896u);
r0=LD(u32,4,(0u+r6),6153899u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r1,6153904u);
r2=LD(u32,4,(20u+r7),6153906u);
ST(u32,4,(4u+r0),r2,6153909u);
r1=LD(u32,4,(24u+r7),6153912u);
ST(u32,4,(8u+r0),r1,6153915u);
r2=LD(u32,4,(0u+r6),6153918u);
ST(u32,4,(20u+r2),104u,6153920u);
r0=LD(u32,4,(0u+r6),6153927u);
r1=LD(u32,4,(4u+r0),6153929u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6153932u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6153934u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6153937u,6153935u);r4=p;pc=t;goto out;}
L5de6d1:steps+=9;
r0=LD(u32,4,(36u+r4),6153937u);
{u32 x=LD(u32,4,(28u+r4),6153941u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6153941u);}
r7=LD(u32,4,(20u+r4),6153946u);
r5=LD(u32,4,(40u+r4),6153950u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),6153960u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6153964u);
if((sf^of)){if(steps>=X->end){pc=6153720u;goto out_flags;}goto L5de5f8;}
L5de6f6:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5de717;
L5de6fa:steps+=3;
r2=LD(u32,4,(12u+r5),6153978u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6153981u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6153984u,6153982u);r4=p;pc=t;goto out;}
L5de700:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6153507u;goto out_flags;}goto L5de523;}
L5de70b:steps+=4;
r0=LD(u32,4,(4u+r5),6153995u);
r3=LD(u32,4,(0u+r5),6153998u);
ST(u32,4,(12u+r4),r0,6154001u);
r7=r0;
L5de717:steps+=6;
r0=LD(u8,1,(0u+r3),6154007u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(364u+r6),r0,6154018u);
if(!zf)goto L5de747;
L5de72a:steps+=3;
r1=LD(u32,4,(12u+r5),6154026u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6154029u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6154032u,6154030u);r4=p;pc=t;goto out;}
L5de730:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6153507u;goto out_flags;}goto L5de523;}
L5de73b:steps+=4;
r2=LD(u32,4,(4u+r5),6154043u);
r3=LD(u32,4,(0u+r5),6154046u);
ST(u32,4,(12u+r4),r2,6154049u);
r7=r2;
L5de747:steps+=6;
r0=LD(u8,1,(0u+r3),6154055u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(368u+r6),r0,6154066u);
if(!zf)goto L5de777;
L5de75a:steps+=3;
r0=LD(u32,4,(12u+r5),6154074u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6154077u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6154080u,6154078u);r4=p;pc=t;goto out;}
L5de760:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6153507u;goto out_flags;}goto L5de523;}
L5de76b:steps+=4;
r1=LD(u32,4,(4u+r5),6154091u);
r3=LD(u32,4,(0u+r5),6154094u);
ST(u32,4,(12u+r4),r1,6154097u);
r7=r1;
L5de777:steps+=24;
r0=LD(u8,1,(0u+r3),6154103u);
r1=LD(u32,4,(364u+r6),6154106u);
r2=r0;
{u32 x=r0,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(376u+r6),r0,6154117u);
r0=LD(u32,4,(0u+r6),6154123u);
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(372u+r6),r2,6154131u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r1,6154140u);
r2=LD(u32,4,(368u+r6),6154142u);
ST(u32,4,(4u+r0),r2,6154148u);
r1=LD(u32,4,(372u+r6),6154151u);
ST(u32,4,(8u+r0),r1,6154157u);
r2=LD(u32,4,(376u+r6),6154160u);
ST(u32,4,(12u+r0),r2,6154166u);
r0=LD(u32,4,(0u+r6),6154169u);
ST(u32,4,(20u+r0),105u,6154171u);
r1=LD(u32,4,(0u+r6),6154178u);
r2=LD(u32,4,(4u+r1),6154180u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6154183u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6154185u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6154188u,6154186u);r4=p;pc=t;goto out;}
L5de7cc:steps+=14;
r0=LD(u32,4,(404u+r6),6154188u);
ST(u32,4,(16u+r0),0u,6154194u);
{u32 x=LD(u32,4,(124u+r6),6154201u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r6),z,6154201u);}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4u+r5),r7,6154214u);
{u32 x=LD(u32,4,r4,6154217u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r3,6154218u);
{u32 x=LD(u32,4,r4,6154221u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6154224u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6154228u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
