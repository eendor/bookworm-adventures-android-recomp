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
u32 a1_f5298f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5413104u:goto L5298f0;
case 5413116u:goto L5298fc;
case 5413160u:goto L529928;
case 5413163u:goto L52992b;
case 5413175u:goto L529937;
case 5413182u:goto L52993e;
case 5413193u:goto L529949;
case 5413198u:goto L52994e;
case 5413201u:goto L529951;
case 5413211u:goto L52995b;
case 5413216u:goto L529960;
case 5413225u:goto L529969;
case 5413234u:goto L529972;
case 5413239u:goto L529977;
case 5413250u:goto L529982;
case 5413254u:goto L529986;
case 5413256u:goto L529988;
case 5413266u:goto L529992;
case 5413304u:goto L5299b8;
case 5413312u:goto L5299c0;
case 5413328u:goto L5299d0;
case 5413344u:goto L5299e0;
case 5413351u:goto L5299e7;
case 5413356u:goto L5299ec;
case 5413362u:goto L5299f2;
case 5413369u:goto L5299f9;
case 5413372u:goto L5299fc;
case 5413377u:goto L529a01;
case 5413382u:goto L529a06;
case 5413388u:goto L529a0c;
case 5413393u:goto L529a11;
case 5413396u:goto L529a14;
case 5413406u:goto L529a1e;
case 5413418u:goto L529a2a;
case 5413425u:goto L529a31;
case 5413445u:goto L529a45;
case 5413459u:goto L529a53;
case 5413476u:goto L529a64;
case 5413497u:goto L529a79;
case 5413507u:goto L529a83;
case 5413524u:goto L529a94;
case 5413534u:goto L529a9e;
case 5413539u:goto L529aa3;
case 5413544u:goto L529aa8;
case 5413547u:goto L529aab;
case 5413551u:goto L529aaf;
case 5413553u:goto L529ab1;
case 5413569u:goto L529ac1;
case 5413587u:goto L529ad3;
case 5413596u:goto L529adc;
case 5413601u:goto L529ae1;
case 5413611u:goto L529aeb;
case 5413615u:goto L529aef;
case 5413617u:goto L529af1;
case 5413623u:goto L529af7;
case 5413638u:goto L529b06;
case 5413647u:goto L529b0f;
case 5413652u:goto L529b14;
case 5413657u:goto L529b19;
case 5413660u:goto L529b1c;
case 5413664u:goto L529b20;
case 5413666u:goto L529b22;
case 5413677u:goto L529b2d;
case 5413694u:goto L529b3e;
case 5413705u:goto L529b49;
default:goto out_flags;}
L5298f0:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(8835416u),5413107u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52992b;
L5298fc:steps+=6;
{u32 x=LD(u32,4,(8835416u),5413116u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8835416u),z,5413116u);}
{u32 x=7959232u,p=r4-4;ST(u32,4,p,x,5413123u);r4=p;}
ST(u32,4,(8835412u),15u,5413128u);
ST(u32,4,(8835408u),0u,5413138u);
ST(u8,1,(8835392u),0u,5413148u);
{u32 t=7556062u,p=r4-4;ST(u32,4,p,5413160u,5413155u);r4=p;pc=t;goto out;}
L529928:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52992b:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5413163u);r4=p;}
r3=LD(u32,4,(32u+r4),5413164u);
r1=LD(u32,4,(20u+r3),5413168u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52993e;
L529937:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5413177u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5413181u);r4+=4;goto out;}
L52993e:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5413182u);r4=p;}
r5=16u;
{u32 x=LD(u32,4,(24u+r3),5413188u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52994e;
L529949:steps+=2;
r0=LD(u32,4,(4u+r3),5413193u);
goto L529951;
L52994e:steps+=1;
r0=(4u+r3);
L529951:steps+=3;
{u32 x=LD(u8,1,(0u+r0),5413201u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5413204u);r4=p;}
if(!zf)goto L529ad3;
L52995b:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L529969;
L529960:steps+=6;
{u32 x=LD(u32,4,r4,5413216u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5413217u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5413220u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5413224u);r4+=4;goto out;}
L529969:steps+=4;
r0=r1;
r6=(4294967295u+r0);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L529977;
L529972:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5413239u,5413234u);r4=p;pc=t;goto out;}
L529977:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5413239u);r4=p;}
r7=LD(u32,4,(24u+r3),5413240u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4u+r3);
if(cf)goto L529986;
L529982:steps+=2;
r0=LD(u32,4,(0u+r1),5413250u);
goto L529988;
L529986:steps+=1;
r0=r1;
L529988:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),5413256u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L529a83;
L529992:steps+=10;
r0=LD(u32,4,(20u+r3),5413266u);
r7=LD(u32,4,(40u+r4),5413269u);
r1=LD(u32,4,(20u+r7),5413273u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=0u;
ST(u32,4,(24u+r4),r0,5413286u);
ST(u32,4,(32u+r4),r1,5413290u);
ST(u32,4,(16u+r4),r6,5413294u);
if(sf)goto L529a94;
L5299b8:steps+=1;
goto L5299c0;
L5299c0:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,5413314u);
if(((sf^of)|zf))goto L529a79;
L5299d0:steps+=4;
r5=1u;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(28u+r4),r5,5413335u);
goto L5299e0;
L5299e0:steps+=3;
{u32 x=r5,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(20u+r3),5413346u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5299ec;
L5299e7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5413356u,5413351u);r4=p;pc=t;goto out;}
L5299ec:steps+=2;
{u32 x=LD(u32,4,(24u+r3),5413356u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5299f9;
L5299f2:steps+=3;
r0=(4u+r3);
r3=LD(u32,4,(0u+r0),5413365u);
goto L5299fc;
L5299f9:steps+=1;
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5299fc:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r7),5413372u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L529a06;
L529a01:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5413382u,5413377u);r4=p;pc=t;goto out;}
L529a06:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5413382u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L529a11;
L529a0c:steps+=2;
r7=LD(u32,4,(4u+r7),5413388u);
goto L529a14;
L529a11:steps+=1;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L529a14:steps+=3;
r0=LD(u8,1,(0u+r3+(r5<<0)),5413396u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5413400u);r4=p;}
{u32 t=7564588u,p=r4-4;ST(u32,4,p,5413406u,5413401u);r4=p;pc=t;goto out;}
L529a1e:steps+=4;
r1=LD(u8,1,(0u+r6+(r7<<0)),5413406u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5413410u);r4=p;}
r3=r0;
{u32 t=7564588u,p=r4-4;ST(u32,4,p,5413418u,5413413u);r4=p;pc=t;goto out;}
L529a2a:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L529a53;
L529a31:steps+=6;
r0=LD(u32,4,(20u+r4),5413425u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),5413435u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5413439u);
if(!(sf^of))goto L529a79;
L529a45:steps+=4;
r7=LD(u32,4,(40u+r4),5413445u);
r3=LD(u32,4,(44u+r4),5413449u);
r5=LD(u32,4,(28u+r4),5413453u);
{if(steps>=X->end){pc=5413344u;goto out_flags;}goto L5299e0;}
L529a53:steps+=5;
r0=LD(u32,4,(16u+r4),5413459u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(32u+r4),5413466u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5413470u);
if(!((sf^of)|zf))goto L529a94;
L529a64:steps+=5;
r7=LD(u32,4,(40u+r4),5413476u);
r3=LD(u32,4,(44u+r4),5413480u);
r0=LD(u32,4,(24u+r4),5413484u);
r6=LD(u32,4,(16u+r4),5413488u);
{if(steps>=X->end){pc=5413312u;goto out_flags;}goto L5299c0;}
L529a79:steps+=7;
{u32 x=LD(u32,4,r4,5413497u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5413498u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5413499u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5413502u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5413506u);r4+=4;goto out;}
L529a83:steps+=6;
r3=LD(u32,4,(20u+r3),5413507u);
r0=LD(u32,4,(40u+r4),5413510u);
r2=LD(u32,4,(20u+r0),5413514u);
r6=(4294967295u+r3);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L529a9e;
L529a94:steps+=7;
{u32 x=LD(u32,4,r4,5413524u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5413525u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5413526u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5413529u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5413533u);r4+=4;goto out;}
L529a9e:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5413534u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L529aa8;
L529aa3:steps+=2;
r0=LD(u32,4,(4u+r0),5413539u);
goto L529aab;
L529aa8:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L529aab:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L529ab1;
L529aaf:steps+=1;
r1=LD(u32,4,(0u+r1),5413551u);
L529ab1:steps+=6;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(1u+r0+(r2<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5413559u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5413563u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5413569u,5413564u);r4=p;pc=t;goto out;}
L529ac1:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,5413572u);r4+=4;r7=x;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5413575u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5413578u);r4+=4;r5=x;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5413582u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5413586u);r4+=4;goto out;}
L529ad3:steps+=4;
r0=r1;
r6=(4294967295u+r0);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L529ae1;
L529adc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5413601u,5413596u);r4=p;pc=t;goto out;}
L529ae1:steps+=4;
r2=LD(u32,4,(24u+r3),5413601u);
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r3);
if(cf)goto L529aef;
L529aeb:steps+=2;
r1=LD(u32,4,(0u+r0),5413611u);
goto L529af1;
L529aef:steps+=1;
r1=r0;
L529af1:steps+=2;
{u32 x=LD(u8,1,(0u+r1+(r6<<0)),5413617u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L529b3e;
L529af7:steps+=5;
r3=LD(u32,4,(20u+r3),5413623u);
r1=LD(u32,4,(36u+r4),5413626u);
r6=(4294967295u+r3);
{u32 x=LD(u32,4,(20u+r1),5413633u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L529b0f;
L529b06:steps+=6;
{u32 x=LD(u32,4,r4,5413638u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5413639u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5413642u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5413646u);r4+=4;goto out;}
L529b0f:steps+=2;
{u32 x=LD(u32,4,(24u+r1),5413647u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L529b19;
L529b14:steps+=2;
r1=LD(u32,4,(4u+r1),5413652u);
goto L529b1c;
L529b19:steps+=1;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L529b1c:steps+=2;
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L529b22;
L529b20:steps+=1;
r0=LD(u32,4,(0u+r0),5413664u);
L529b22:steps+=5;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5413669u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5413670u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5413671u);r4=p;}
{u32 t=7573304u,p=r4-4;ST(u32,4,p,5413677u,5413672u);r4=p;pc=t;goto out;}
L529b2d:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5413682u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5413685u);r4+=4;r5=x;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5413689u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5413693u);r4+=4;goto out;}
L529b3e:steps+=3;
r0=LD(u32,4,(36u+r4),5413694u);
r1=r3;
{u32 t=4345712u,p=r4-4;ST(u32,4,p,5413705u,5413700u);r4=p;pc=t;goto out;}
L529b49:steps+=7;
{u32 x=LD(u32,4,r4,5413705u);r4+=4;r6=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5413708u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,5413712u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5413716u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f529b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5413728u:goto L529b60;
default:goto out_flags;}
L529b60:steps+=1;
{pc=5637472u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f529b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5413744u:goto L529b70;
case 5413749u:goto L529b75;
default:goto out_flags;}
L529b70:steps+=1;
{u32 t=5413728u,p=r4-4;ST(u32,4,p,5413749u,5413744u);r4=p;pc=t;goto out;}
L529b75:steps+=39;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413749u;if(X->exec(X->cpu,4,66597762891776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413749u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413751u;if(X->exec(X->cpu,27,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413751u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413753u;if(X->exec(X->cpu,4,66597762891788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413753u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413756u;if(X->exec(X->cpu,27,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413756u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413759u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413759u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413761u;if(X->exec(X->cpu,5,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413761u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413763u;if(X->exec(X->cpu,4,66597762891792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413763u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413766u;if(X->exec(X->cpu,27,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413766u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413769u;if(X->exec(X->cpu,4,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413769u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413771u;if(X->exec(X->cpu,27,66597762891780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413771u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413774u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413774u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413776u;if(X->exec(X->cpu,5,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413776u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413779u;if(X->exec(X->cpu,4,66322884984848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413779u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413782u;if(X->exec(X->cpu,27,66597762891788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413782u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413785u;if(X->exec(X->cpu,4,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413785u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413788u;if(X->exec(X->cpu,27,66597762891776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413788u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413790u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413790u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413792u;if(X->exec(X->cpu,5,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413792u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413795u;if(X->exec(X->cpu,4,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413795u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413798u;if(X->exec(X->cpu,27,66597762891780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413798u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413801u;if(X->exec(X->cpu,4,66597762891792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413801u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413804u;if(X->exec(X->cpu,27,66322884984848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413804u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413807u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413807u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413809u;if(X->exec(X->cpu,5,66048007077904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413809u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413812u;if(X->exec(X->cpu,4,66597762891784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413812u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413815u;if(X->exec(X->cpu,27,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413815u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413817u;if(X->exec(X->cpu,18,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413817u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413820u;if(X->exec(X->cpu,4,66597762891796ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413820u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413823u;if(X->exec(X->cpu,27,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413823u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413826u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413826u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413828u;if(X->exec(X->cpu,5,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413828u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413831u;if(X->exec(X->cpu,4,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413831u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413834u;if(X->exec(X->cpu,27,66597762891784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413834u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413837u;if(X->exec(X->cpu,18,66322884984852ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413837u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413840u;if(X->exec(X->cpu,4,66597762891796ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413840u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413843u;if(X->exec(X->cpu,27,66322884984848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413843u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413846u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413846u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413848u;if(X->exec(X->cpu,5,66048007077908ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413848u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5413851u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f529be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5413856u:goto L529be0;
case 5413861u:goto L529be5;
default:goto out_flags;}
L529be0:steps+=1;
{u32 t=5413728u,p=r4-4;ST(u32,4,p,5413861u,5413856u);r4=p;pc=t;goto out;}
L529be5:steps+=40;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413861u;if(X->exec(X->cpu,4,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413861u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413865u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413865u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413867u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413867u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413869u;if(X->exec(X->cpu,54,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413869u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413871u;if(X->exec(X->cpu,4,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413871u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413873u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413873u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413875u;if(X->exec(X->cpu,4,66597762891776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413875u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413877u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413877u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413879u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413879u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413881u;if(X->exec(X->cpu,5,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413881u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413883u;if(X->exec(X->cpu,4,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413883u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413886u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413886u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413888u;if(X->exec(X->cpu,4,66597762891780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413888u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413891u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413891u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413893u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413893u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413895u;if(X->exec(X->cpu,5,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413895u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413898u;if(X->exec(X->cpu,4,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413898u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413901u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413901u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413903u;if(X->exec(X->cpu,4,66597762891788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413903u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413906u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413906u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413908u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413908u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413910u;if(X->exec(X->cpu,5,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413910u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413913u;if(X->exec(X->cpu,4,66322884984848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413913u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413916u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413916u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413918u;if(X->exec(X->cpu,4,66597762891792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413918u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413921u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413921u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413923u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413923u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413925u;if(X->exec(X->cpu,5,66048007077904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413925u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413928u;if(X->exec(X->cpu,4,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413928u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413931u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413931u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413933u;if(X->exec(X->cpu,4,66597762891784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413933u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413936u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413936u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413938u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413938u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413940u;if(X->exec(X->cpu,5,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413940u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413943u;if(X->exec(X->cpu,4,66322884984852ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413943u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413946u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413946u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413948u;if(X->exec(X->cpu,27,66597762891796ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413948u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413951u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413951u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5413953u;if(X->exec(X->cpu,5,66048007077908ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413953u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5413956u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f529c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5413968u:goto L529c50;
case 5414036u:goto L529c94;
case 5414059u:goto L529cab;
case 5414070u:goto L529cb6;
case 5414074u:goto L529cba;
case 5414079u:goto L529cbf;
case 5414087u:goto L529cc7;
case 5414094u:goto L529cce;
case 5414104u:goto L529cd8;
case 5414107u:goto L529cdb;
case 5414112u:goto L529ce0;
case 5414116u:goto L529ce4;
case 5414121u:goto L529ce9;
case 5414126u:goto L529cee;
case 5414131u:goto L529cf3;
case 5414141u:goto L529cfd;
case 5414151u:goto L529d07;
case 5414154u:goto L529d0a;
case 5414156u:goto L529d0c;
case 5414182u:goto L529d26;
default:goto out_flags;}
L529c50:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5413968u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5413974u);r4=p;}
{u32 x=7803464u,p=r4-4;ST(u32,4,p,x,5413976u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5413981u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5413987u);r4=p;}
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5413991u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,5413998u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5414002u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5414003u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5414004u);r4=p;}
r0=LD(u32,4,(8474856u),5414005u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5414012u);r4=p;}
r0=(64u+r4);
ST(u32,4,(0u+X->fs),r0,5414017u);
r3=r2;
r7=(28u+r4);
r6=r1;
{u32 t=5689024u,p=r4-4;ST(u32,4,p,5414036u,5414031u);r4=p;pc=t;goto out;}
L529c94:steps+=6;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5414040u);r4=p;}
r3=(16u+r6);
r0=r7;
ST(u32,4,(76u+r4),0u,5414046u);
{u32 t=4951984u,p=r4-4;ST(u32,4,p,5414059u,5414054u);r4=p;pc=t;goto out;}
L529cab:steps+=4;
r6=LD(u32,4,(20u+r4),5414059u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r3),5414065u);
if(zf)goto L529cba;
L529cb6:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L529cbf;
L529cba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5414079u,5414074u);r4=p;pc=t;goto out;}
L529cbf:steps+=3;
r3=LD(u32,4,(24u+r4),5414079u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L529ce0;
L529cc7:steps+=2;
{u32 x=LD(u32,4,(52u+r4),5414087u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L529cdb;
L529cce:steps+=3;
r1=LD(u32,4,(32u+r4),5414094u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5414098u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5414104u,5414099u);r4=p;pc=t;goto out;}
L529cd8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L529cdb:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L529d0c;
L529ce0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L529ce9;
L529ce4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5414121u,5414116u);r4=p;pc=t;goto out;}
L529ce9:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5414121u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L529cf3;
L529cee:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5414131u,5414126u);r4=p;pc=t;goto out;}
L529cf3:steps+=3;
{u32 x=LD(u32,4,(52u+r4),5414131u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(40u+r3),5414136u);
if(cf)goto L529d0a;
L529cfd:steps+=3;
r2=LD(u32,4,(32u+r4),5414141u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5414145u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5414151u,5414146u);r4=p;pc=t;goto out;}
L529d07:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L529d0a:steps+=1;
r0=r3;
L529d0c:steps+=9;
r1=LD(u32,4,(64u+r4),5414156u);
ST(u32,4,(0u+X->fs),r1,5414160u);
{u32 x=LD(u32,4,r4,5414167u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5414168u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5414169u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5414170u);r4+=4;r3=x;}
r1=LD(u32,4,(40u+r4),5414171u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5414182u,5414177u);r4=p;pc=t;goto out;}
L529d26:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5414184u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5414185u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f529d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5414192u:goto L529d30;
case 5414248u:goto L529d68;
case 5414255u:goto L529d6f;
case 5414259u:goto L529d73;
case 5414267u:goto L529d7b;
case 5414271u:goto L529d7f;
case 5414275u:goto L529d83;
case 5414287u:goto L529d8f;
case 5414292u:goto L529d94;
case 5414302u:goto L529d9e;
case 5414310u:goto L529da6;
case 5414315u:goto L529dab;
case 5414321u:goto L529db1;
case 5414327u:goto L529db7;
case 5414330u:goto L529dba;
default:goto out_flags;}
L529d30:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5414192u);r4=p;}
{u32 x=7788027u,p=r4-4;ST(u32,4,p,x,5414194u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5414199u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5414205u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5414206u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5414207u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5414208u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5414209u);r4=p;}
r0=LD(u32,4,(8474856u),5414210u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5414217u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5414222u);
r6=r1;
ST(u32,4,(16u+r4),r6,5414230u);
ST(u32,4,(0u+r6),8101988u,5414234u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,5414242u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L529d68:steps+=3;
r1=LD(u32,4,(12u+r6),5414248u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L529d73;
L529d6f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L529d7b;
L529d73:steps+=3;
r0=LD(u32,4,(16u+r6),5414259u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L529d7b:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L529dab;
L529d7f:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L529d8f;
L529d83:steps+=5;
r0=LD(u32,4,(16u+r6),5414275u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L529d94;
L529d8f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5414292u,5414287u);r4=p;pc=t;goto out;}
L529d94:steps+=4;
r0=LD(u32,4,(12u+r6),5414292u);
r1=LD(u32,4,(0u+r0+(r7<<2)),5414295u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L529da6;
L529d9e:steps+=4;
r2=LD(u32,4,(0u+r1),5414302u);
r0=LD(u32,4,(0u+r2),5414304u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5414306u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5414310u,5414308u);r4=p;pc=t;goto out;}
L529da6:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=5414248u;goto out_flags;}goto L529d68;}
L529dab:steps+=3;
r0=r1;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L529dba;
L529db1:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5414321u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5414327u,5414322u);r4=p;pc=t;goto out;}
L529db7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L529dba:steps+=11;
ST(u32,4,(12u+r6),r3,5414330u);
ST(u32,4,(16u+r6),r3,5414333u);
ST(u32,4,(20u+r6),r3,5414336u);
r1=LD(u32,4,(20u+r4),5414339u);
ST(u32,4,(0u+X->fs),r1,5414343u);
{u32 x=LD(u32,4,r4,5414350u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5414351u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5414352u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5414353u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5414357u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f529de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5414368u:goto L529de0;
case 5414376u:goto L529de8;
case 5414383u:goto L529def;
case 5414389u:goto L529df5;
case 5414392u:goto L529df8;
default:goto out_flags;}
L529de0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5414368u);r4=p;}
r6=r1;
{u32 t=5414192u,p=r4-4;ST(u32,4,p,5414376u,5414371u);r4=p;pc=t;goto out;}
L529de8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5414376u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L529df8;
L529def:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5414383u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5414389u,5414384u);r4=p;pc=t;goto out;}
L529df5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L529df8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5414394u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5414395u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f529e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5414400u:goto L529e00;
case 5414406u:goto L529e06;
default:goto out_flags;}
L529e00:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5414400u);r4=p;}
{u32 t=5750496u,p=r4-4;ST(u32,4,p,5414406u,5414401u);r4=p;pc=t;goto out;}
L529e06:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),8102288u,5414408u);
ST(u32,4,(108u+r6),r0,5414414u);
ST(u32,4,(112u+r6),15u,5414417u);
ST(u8,1,(92u+r6),((r0>>0)&255u),5414424u);
ST(u32,4,(4u+r6),2u,5414427u);
r0=r6;
{pc=LD(u32,4,r4,5414436u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f529e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5414448u:goto L529e30;
case 5414457u:goto L529e39;
case 5414466u:goto L529e42;
case 5414469u:goto L529e45;
case 5414491u:goto L529e5b;
case 5414498u:goto L529e62;
case 5414504u:goto L529e68;
case 5414507u:goto L529e6b;
default:goto out_flags;}
L529e30:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5414448u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(112u+r6),5414451u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L529e45;
L529e39:steps+=3;
r0=LD(u32,4,(92u+r6),5414457u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5414460u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5414466u,5414461u);r4=p;pc=t;goto out;}
L529e42:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L529e45:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r6),15u,5414471u);
ST(u32,4,(108u+r6),r0,5414478u);
r1=r6;
ST(u8,1,(92u+r6),((r0>>0)&255u),5414483u);
{u32 t=5750688u,p=r4-4;ST(u32,4,p,5414491u,5414486u);r4=p;pc=t;goto out;}
L529e5b:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5414491u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L529e6b;
L529e62:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5414498u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5414504u,5414499u);r4=p;pc=t;goto out;}
L529e68:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L529e6b:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5414509u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5414510u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f529e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5414528u:goto L529e80;
case 5414535u:goto L529e87;
case 5414544u:goto L529e90;
case 5414547u:goto L529e93;
case 5414569u:goto L529ea9;
default:goto out_flags;}
L529e80:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5414528u);r4=p;}
{u32 x=LD(u32,4,(112u+r6),5414529u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L529e93;
L529e87:steps+=3;
r0=LD(u32,4,(92u+r6),5414535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5414538u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5414544u,5414539u);r4=p;pc=t;goto out;}
L529e90:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L529e93:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r6),15u,5414549u);
ST(u32,4,(108u+r6),r0,5414556u);
r1=r6;
ST(u8,1,(92u+r6),((r0>>0)&255u),5414561u);
{u32 t=5750688u,p=r4-4;ST(u32,4,p,5414569u,5414564u);r4=p;pc=t;goto out;}
L529ea9:steps+=2;
{u32 x=LD(u32,4,r4,5414569u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5414570u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f529eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5414576u:goto L529eb0;
case 5414652u:goto L529efc;
case 5414666u:goto L529f0a;
case 5414687u:goto L529f1f;
case 5414705u:goto L529f31;
case 5414728u:goto L529f48;
case 5414750u:goto L529f5e;
case 5414774u:goto L529f76;
case 5414785u:goto L529f81;
case 5414795u:goto L529f8b;
case 5414798u:goto L529f8e;
case 5414821u:goto L529fa5;
case 5414831u:goto L529faf;
case 5414834u:goto L529fb2;
case 5414859u:goto L529fcb;
case 5414869u:goto L529fd5;
case 5414872u:goto L529fd8;
case 5414886u:goto L529fe6;
case 5414891u:goto L529feb;
case 5414912u:goto L52a000;
case 5414921u:goto L52a009;
case 5414931u:goto L52a013;
case 5414934u:goto L52a016;
case 5414966u:goto L52a036;
default:goto out_flags;}
L529eb0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5414576u);r4=p;}
{u32 x=7827264u,p=r4-4;ST(u32,4,p,x,5414578u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5414583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5414589u);r4=p;}
{u32 x=r4,y=(116u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5414593u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r4),r0,5414600u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5414604u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5414605u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5414606u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5414607u);r4=p;}
r0=LD(u32,4,(8474856u),5414608u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5414615u);r4=p;}
r0=(136u+r4);
ST(u32,4,(0u+X->fs),r0,5414623u);
r0=LD(u32,4,(152u+r4),5414629u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(8546708u),5414638u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r1;
if(zf)goto L52a016;
L529efc:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5414652u);r4=p;}
r0=(88u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5414656u);r4=p;}
r6=(112u+r4);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5414666u,5414661u);r4=p;pc=t;goto out;}
L529f0a:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(144u+r4),r3,5414669u);
r0=LD(u32,4,(60u+r5),5414676u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L529fe6;
L529f1f:steps+=5;
r1=LD(u32,4,(36u+r5),5414687u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5414690u);r4=p;}
{u32 x=8092260u,p=r4-4;ST(u32,4,p,x,5414691u);r4=p;}
r6=(56u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5414705u,5414700u);r4=p;pc=t;goto out;}
L529f31:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5414705u);r4=p;}
r7=8092268u;
r6=(32u+r4);
ST(u8,1,(156u+r4),1u,5414715u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5414728u,5414723u);r4=p;pc=t;goto out;}
L529f48:steps+=6;
{u32 x=r5,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5414731u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5414732u);r4=p;}
r6=(96u+r4);
ST(u8,1,(164u+r4),2u,5414737u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5414750u,5414745u);r4=p;pc=t;goto out;}
L529f5e:steps+=7;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5414753u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5414755u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5414756u);r4=p;}
r1=(116u+r4);
ST(u8,1,(156u+r4),3u,5414761u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5414774u,5414769u);r4=p;pc=t;goto out;}
L529f76:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(100u+r4),5414779u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L529f8e;
L529f81:steps+=3;
r2=LD(u32,4,(80u+r4),5414785u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5414789u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5414795u,5414790u);r4=p;pc=t;goto out;}
L529f8b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L529f8e:steps+=6;
{u32 x=LD(u32,4,(44u+r4),5414798u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(100u+r4),r7,5414807u);
ST(u32,4,(96u+r4),r3,5414811u);
ST(u8,1,(80u+r4),((r3>>0)&255u),5414815u);
if(cf)goto L529fb2;
L529fa5:steps+=3;
r0=LD(u32,4,(24u+r4),5414821u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5414825u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5414831u,5414826u);r4=p;pc=t;goto out;}
L529faf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L529fb2:steps+=6;
ST(u8,1,(144u+r4),((r3>>0)&255u),5414834u);
{u32 x=LD(u32,4,(72u+r4),5414841u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,5414845u);
ST(u32,4,(40u+r4),r3,5414849u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5414853u);
if(cf)goto L529fd8;
L529fcb:steps+=3;
r1=LD(u32,4,(52u+r4),5414859u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5414863u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5414869u,5414864u);r4=p;pc=t;goto out;}
L529fd5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L529fd8:steps+=4;
ST(u32,4,(72u+r4),r7,5414872u);
ST(u32,4,(68u+r4),r3,5414876u);
ST(u8,1,(52u+r4),((r3>>0)&255u),5414880u);
goto L529feb;
L529fe6:steps+=1;
r6=16u;
L529feb:steps+=6;
r1=LD(u32,4,(8546708u),5414891u);
r2=LD(u32,4,(0u+r1),5414897u);
r2=LD(u32,4,(128u+r2),5414899u);
r0=(104u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5414909u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5414912u,5414910u);r4=p;pc=t;goto out;}
L52a000:steps+=2;
{u32 x=LD(u32,4,(128u+r4),5414912u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52a016;
L52a009:steps+=3;
r0=LD(u32,4,(108u+r4),5414921u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5414925u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5414931u,5414926u);r4=p;pc=t;goto out;}
L52a013:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52a016:steps+=11;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(136u+r4),5414936u);
ST(u32,4,(0u+X->fs),r1,5414943u);
{u32 x=LD(u32,4,r4,5414950u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5414951u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5414952u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5414953u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5414954u);r4+=4;r3=x;}
r1=LD(u32,4,(112u+r4),5414955u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5414966u,5414961u);r4=p;pc=t;goto out;}
L52a036:steps+=2;
{u32 x=r4,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5414972u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52a040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5414976u:goto L52a040;
case 5414994u:goto L52a052;
case 5415010u:goto L52a062;
case 5415018u:goto L52a06a;
case 5415024u:goto L52a070;
case 5415031u:goto L52a077;
case 5415059u:goto L52a093;
case 5415064u:goto L52a098;
case 5415075u:goto L52a0a3;
case 5415082u:goto L52a0aa;
case 5415106u:goto L52a0c2;
case 5415110u:goto L52a0c6;
case 5415117u:goto L52a0cd;
case 5415145u:goto L52a0e9;
case 5415150u:goto L52a0ee;
case 5415166u:goto L52a0fe;
case 5415173u:goto L52a105;
case 5415182u:goto L52a10e;
case 5415199u:goto L52a11f;
case 5415203u:goto L52a123;
case 5415208u:goto L52a128;
case 5415223u:goto L52a137;
case 5415246u:goto L52a14e;
case 5415254u:goto L52a156;
case 5415256u:goto L52a158;
case 5415257u:goto L52a159;
default:goto out_flags;}
L52a040:steps+=6;
r0=LD(u32,4,(12u+r4),5414976u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5414983u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(0u+r0),5414986u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52a159;
L52a052:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5414994u);r4=p;}
r7=LD(u32,4,(20u+r4),5414995u);
r1=r7;
ST(u32,4,(8u+r4),r6,5415001u);
{u32 t=5437392u,p=r4-4;ST(u32,4,p,5415010u,5415005u);r4=p;pc=t;goto out;}
L52a062:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L52a158;
L52a06a:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5415018u);r4=p;}
ST(u32,4,(16u+r4),r6,5415019u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5415023u);r4=p;}
L52a070:steps+=3;
r0=LD(u32,4,(4u+r7),5415024u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52a093;
L52a077:steps+=10;
r1=LD(u32,4,(8u+r7),5415031u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5415041u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5415041u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r4),5415053u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52a098;
L52a093:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5415064u,5415059u);r4=p;pc=t;goto out;}
L52a098:steps+=4;
r6=LD(u32,4,(4u+r7),5415064u);
{u32 x=r6,y=(LD(u32,4,(20u+r4),5415067u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L52a0a3:steps+=3;
r0=LD(u32,4,(24u+r6),5415075u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52a0c2;
L52a0aa:steps+=9;
r1=LD(u32,4,(28u+r6),5415082u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5415092u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5415092u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L52a0c2:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L52a137;
L52a0c6:steps+=3;
r0=LD(u32,4,(24u+r6),5415110u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52a0e9;
L52a0cd:steps+=11;
r1=LD(u32,4,(28u+r6),5415117u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5415127u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5415127u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52a0ee;
L52a0e9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5415150u,5415145u);r4=p;pc=t;goto out;}
L52a0ee:steps+=6;
r7=LD(u32,4,(24u+r6),5415150u);
r1=LD(u32,4,(32u+r4),5415153u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5415157u);r4=p;}
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5415160u);r4=p;}
{u32 t=5413104u,p=r4-4;ST(u32,4,p,5415166u,5415161u);r4=p;pc=t;goto out;}
L52a0fe:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52a128;
L52a105:steps+=3;
r0=LD(u32,4,(36u+r4),5415173u);
{u32 x=LD(u32,4,(0u+r0),5415177u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L52a123;
L52a10e:steps+=6;
r2=LD(u32,4,(40u+r4),5415182u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5415186u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5415188u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5415190u);r4=p;}
r1=(28u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5415199u,5415194u);r4=p;pc=t;goto out;}
L52a11f:steps+=1;
r0=LD(u32,4,(36u+r4),5415199u);
L52a123:steps+=2;
{u32 x=LD(u32,4,(0u+r0),5415203u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5415203u);}
if(zf)goto L52a156;
L52a128:steps+=4;
r7=LD(u32,4,(28u+r4),5415208u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=5415075u;goto out_flags;}goto L52a0a3;}
L52a137:steps+=6;
r6=LD(u32,4,(16u+r4),5415223u);
{u32 x=LD(u32,4,(20u+r4),5415227u),y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5415227u);}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r7;
ST(u32,4,(16u+r4),r6,5415237u);
{u32 t=5437392u,p=r4-4;ST(u32,4,p,5415246u,5415241u);r4=p;pc=t;goto out;}
L52a14e:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5415024u;goto out_flags;}goto L52a070;}
L52a156:steps+=2;
{u32 x=LD(u32,4,r4,5415254u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5415255u);r4+=4;r3=x;}
L52a158:steps+=1;
{u32 x=LD(u32,4,r4,5415256u);r4+=4;r7=x;}
L52a159:steps+=3;
{u32 x=LD(u32,4,r4,5415257u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5415261u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52a160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5415264u:goto L52a160;
case 5415349u:goto L52a1b5;
case 5415359u:goto L52a1bf;
case 5415364u:goto L52a1c4;
case 5415414u:goto L52a1f6;
case 5415428u:goto L52a204;
case 5415432u:goto L52a208;
case 5415440u:goto L52a210;
case 5415472u:goto L52a230;
case 5415480u:goto L52a238;
case 5415486u:goto L52a23e;
case 5415500u:goto L52a24c;
case 5415513u:goto L52a259;
case 5415518u:goto L52a25e;
case 5415535u:goto L52a26f;
case 5415559u:goto L52a287;
case 5415573u:goto L52a295;
case 5415585u:goto L52a2a1;
case 5415592u:goto L52a2a8;
case 5415612u:goto L52a2bc;
case 5415622u:goto L52a2c6;
case 5415642u:goto L52a2da;
case 5415650u:goto L52a2e2;
case 5415667u:goto L52a2f3;
case 5415691u:goto L52a30b;
case 5415703u:goto L52a317;
case 5415708u:goto L52a31c;
case 5415737u:goto L52a339;
case 5415745u:goto L52a341;
case 5415751u:goto L52a347;
case 5415763u:goto L52a353;
case 5415768u:goto L52a358;
case 5415773u:goto L52a35d;
case 5415787u:goto L52a36b;
case 5415795u:goto L52a373;
case 5415808u:goto L52a380;
case 5415819u:goto L52a38b;
case 5415831u:goto L52a397;
case 5415838u:goto L52a39e;
case 5415886u:goto L52a3ce;
case 5415903u:goto L52a3df;
case 5415907u:goto L52a3e3;
case 5415921u:goto L52a3f1;
case 5415942u:goto L52a406;
case 5415951u:goto L52a40f;
case 5416003u:goto L52a443;
case 5416020u:goto L52a454;
case 5416024u:goto L52a458;
case 5416038u:goto L52a466;
case 5416059u:goto L52a47b;
case 5416076u:goto L52a48c;
case 5416100u:goto L52a4a4;
case 5416105u:goto L52a4a9;
case 5416134u:goto L52a4c6;
case 5416142u:goto L52a4ce;
case 5416171u:goto L52a4eb;
case 5416179u:goto L52a4f3;
case 5416196u:goto L52a504;
case 5416204u:goto L52a50c;
case 5416214u:goto L52a516;
case 5416219u:goto L52a51b;
case 5416233u:goto L52a529;
case 5416246u:goto L52a536;
case 5416298u:goto L52a56a;
case 5416315u:goto L52a57b;
case 5416319u:goto L52a57f;
case 5416333u:goto L52a58d;
case 5416354u:goto L52a5a2;
case 5416363u:goto L52a5ab;
case 5416415u:goto L52a5df;
case 5416432u:goto L52a5f0;
case 5416436u:goto L52a5f4;
case 5416450u:goto L52a602;
case 5416471u:goto L52a617;
case 5416488u:goto L52a628;
case 5416523u:goto L52a64b;
case 5416530u:goto L52a652;
case 5416547u:goto L52a663;
case 5416554u:goto L52a66a;
case 5416564u:goto L52a674;
case 5416590u:goto L52a68e;
case 5416615u:goto L52a6a7;
case 5416630u:goto L52a6b6;
case 5416668u:goto L52a6dc;
case 5416689u:goto L52a6f1;
case 5416693u:goto L52a6f5;
case 5416704u:goto L52a700;
case 5416730u:goto L52a71a;
case 5416736u:goto L52a720;
case 5416758u:goto L52a736;
case 5416762u:goto L52a73a;
case 5416774u:goto L52a746;
case 5416786u:goto L52a752;
case 5416791u:goto L52a757;
case 5416808u:goto L52a768;
case 5416832u:goto L52a780;
case 5416844u:goto L52a78c;
case 5416856u:goto L52a798;
case 5416863u:goto L52a79f;
case 5416873u:goto L52a7a9;
case 5416916u:goto L52a7d4;
case 5416929u:goto L52a7e1;
case 5416934u:goto L52a7e6;
case 5416958u:goto L52a7fe;
case 5416962u:goto L52a802;
case 5416979u:goto L52a813;
case 5417003u:goto L52a82b;
case 5417023u:goto L52a83f;
case 5417040u:goto L52a850;
case 5417053u:goto L52a85d;
case 5417078u:goto L52a876;
case 5417088u:goto L52a880;
case 5417098u:goto L52a88a;
case 5417129u:goto L52a8a9;
case 5417134u:goto L52a8ae;
case 5417155u:goto L52a8c3;
case 5417163u:goto L52a8cb;
case 5417180u:goto L52a8dc;
case 5417191u:goto L52a8e7;
case 5417221u:goto L52a905;
case 5417229u:goto L52a90d;
case 5417259u:goto L52a92b;
case 5417273u:goto L52a939;
case 5417277u:goto L52a93d;
case 5417285u:goto L52a945;
case 5417301u:goto L52a955;
case 5417306u:goto L52a95a;
case 5417320u:goto L52a968;
case 5417341u:goto L52a97d;
case 5417358u:goto L52a98e;
case 5417366u:goto L52a996;
case 5417370u:goto L52a99a;
case 5417380u:goto L52a9a4;
case 5417394u:goto L52a9b2;
case 5417408u:goto L52a9c0;
case 5417419u:goto L52a9cb;
case 5417443u:goto L52a9e3;
case 5417445u:goto L52a9e5;
case 5417459u:goto L52a9f3;
case 5417473u:goto L52aa01;
case 5417487u:goto L52aa0f;
case 5417498u:goto L52aa1a;
case 5417532u:goto L52aa3c;
case 5417568u:goto L52aa60;
case 5417578u:goto L52aa6a;
case 5417595u:goto L52aa7b;
case 5417619u:goto L52aa93;
case 5417633u:goto L52aaa1;
case 5417647u:goto L52aaaf;
case 5417655u:goto L52aab7;
case 5417669u:goto L52aac5;
case 5417675u:goto L52aacb;
case 5417684u:goto L52aad4;
case 5417699u:goto L52aae3;
case 5417710u:goto L52aaee;
case 5417727u:goto L52aaff;
case 5417751u:goto L52ab17;
case 5417769u:goto L52ab29;
case 5417782u:goto L52ab36;
case 5417785u:goto L52ab39;
case 5417823u:goto L52ab5f;
case 5417836u:goto L52ab6c;
case 5417839u:goto L52ab6f;
case 5417870u:goto L52ab8e;
case 5417883u:goto L52ab9b;
case 5417886u:goto L52ab9e;
case 5417892u:goto L52aba4;
case 5417902u:goto L52abae;
case 5417915u:goto L52abbb;
case 5417918u:goto L52abbe;
case 5417928u:goto L52abc8;
case 5417936u:goto L52abd0;
case 5417941u:goto L52abd5;
case 5417944u:goto L52abd8;
case 5417946u:goto L52abda;
case 5417978u:goto L52abfa;
default:goto out_flags;}
L52a160:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5415264u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5415270u);r4=p;}
{u32 x=7879435u,p=r4-4;ST(u32,4,p,x,5415272u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5415277u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5415283u);r4=p;}
{u32 x=r4,y=(216u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5415290u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(208u+r4),r0,5415297u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5415304u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5415305u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5415306u);r4=p;}
r0=LD(u32,4,(8474856u),5415307u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5415314u);r4=p;}
r0=(232u+r4);
ST(u32,4,(0u+X->fs),r0,5415322u);
r0=LD(u32,4,(8u+r5),5415328u);
r6=(8u+r0);
r0=LD(u32,4,(4u+r6),5415334u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r1;
ST(u32,4,(32u+r4),r6,5415343u);
if(zf)goto L52a1bf;
L52a1b5:steps+=4;
r1=LD(u32,4,(8u+r6),5415349u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L52a1c4;
L52a1bf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5415364u,5415359u);r4=p;pc=t;goto out;}
L52a1c4:steps+=11;
r0=LD(u32,4,(4u+r6),5415364u);
r0=LD(u32,4,(0u+r0),5415367u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5415369u);r4=p;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5415374u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5415375u);r4=p;}
r1=(208u+r4);
ST(u32,4,(232u+r4),15u,5415383u);
ST(u32,4,(228u+r4),r7,5415394u);
ST(u8,1,(212u+r4),0u,5415401u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5415414u,5415409u);r4=p;pc=t;goto out;}
L52a1f6:steps+=4;
ST(u32,4,(240u+r4),r7,5415414u);
r1=LD(u32,4,(4u+r6),5415421u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52a208;
L52a204:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L52a210;
L52a208:steps+=3;
r0=LD(u32,4,(8u+r6),5415432u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L52a210:steps+=8;
r2=LD(u32,4,(216u+r4),5415440u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5415447u);r4=p;}
{u32 x=8096088u,p=r4-4;ST(u32,4,p,x,5415449u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5415454u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5415455u);r4=p;}
r1=(212u+r4);
r7=(4294967295u+r0);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5415472u,5415467u);r4=p;pc=t;goto out;}
L52a230:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52a31c;
L52a238:steps+=2;
{u32 x=LD(u32,4,(80u+r3),5415480u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52a259;
L52a23e:steps+=2;
{u32 x=LD(u32,4,(220u+r4),5415486u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52abd8;
L52a24c:steps+=3;
r0=LD(u32,4,(200u+r4),5415500u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5415507u);r4=p;}
goto L52abd0;
L52a259:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52a2a8;
L52a25e:steps+=3;
{u32 x=8092908u,p=r4-4;ST(u32,4,p,x,5415518u);r4=p;}
r1=(144u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5415535u,5415530u);r4=p;pc=t;goto out;}
L52a26f:steps+=7;
ST(u8,1,(240u+r4),1u,5415535u);
r2=LD(u32,4,(0u+r3),5415543u);
r2=LD(u32,4,(0u+r2),5415545u);
r0=(140u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5415554u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5415559u,5415557u);r4=p;pc=t;goto out;}
L52a287:steps+=3;
r1=(140u+r4);
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5415573u,5415568u);r4=p;pc=t;goto out;}
L52a295:steps+=2;
r1=(196u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5415585u,5415580u);r4=p;pc=t;goto out;}
L52a2a1:steps+=2;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
goto L52abda;
L52a2a8:steps+=4;
r0=LD(u32,4,(84u+r3),5415592u);
{u32 x=LD(u32,4,(188u+r0),5415595u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,5415602u);
if(!zf)goto L52abbe;
L52a2bc:steps+=2;
r7=1u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5415622u,5415617u);r4=p;pc=t;goto out;}
L52a2c6:steps+=6;
r1=LD(u32,4,(36u+r4),5415622u);
r2=LD(u32,4,(0u+r0),5415626u);
{u32 x=r1,y=(168u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5415634u);r4=p;}
r1=r3;
{u32 t=5753328u,p=r4-4;ST(u32,4,p,5415642u,5415637u);r4=p;pc=t;goto out;}
L52a2da:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52abbe;
L52a2e2:steps+=3;
{u32 x=8092940u,p=r4-4;ST(u32,4,p,x,5415650u);r4=p;}
r1=(144u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5415667u,5415662u);r4=p;pc=t;goto out;}
L52a2f3:steps+=7;
ST(u8,1,(240u+r4),2u,5415667u);
r2=LD(u32,4,(0u+r3),5415675u);
r2=LD(u32,4,(0u+r2),5415677u);
r0=(140u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5415686u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5415691u,5415689u);r4=p;pc=t;goto out;}
L52a30b:steps+=2;
r1=(140u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5415703u,5415698u);r4=p;pc=t;goto out;}
L52a317:steps+=1;
goto L52abbe;
L52a31c:steps+=7;
r0=LD(u32,4,(216u+r4),5415708u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5415715u);r4=p;}
{u32 x=8096100u,p=r4-4;ST(u32,4,p,x,5415717u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5415722u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5415723u);r4=p;}
r1=(212u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5415737u,5415732u);r4=p;pc=t;goto out;}
L52a339:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52a4a9;
L52a341:steps+=2;
{u32 x=LD(u32,4,(80u+r3),5415745u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52a358;
L52a347:steps+=2;
r1=(196u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5415763u,5415758u);r4=p;pc=t;goto out;}
L52a353:steps+=1;
goto L52abd8;
L52a358:steps+=2;
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52a39e;
L52a35d:steps+=3;
{u32 x=8092908u,p=r4-4;ST(u32,4,p,x,5415773u);r4=p;}
r1=(72u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5415787u,5415782u);r4=p;pc=t;goto out;}
L52a36b:steps+=1;
ST(u8,1,(240u+r4),3u,5415787u);
L52a373:steps+=6;
r2=LD(u32,4,(0u+r3),5415795u);
r2=LD(u32,4,(0u+r2),5415797u);
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5415803u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5415808u,5415806u);r4=p;pc=t;goto out;}
L52a380:steps+=3;
r1=(68u+r4);
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5415819u,5415814u);r4=p;pc=t;goto out;}
L52a38b:steps+=2;
r1=(196u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5415831u,5415826u);r4=p;pc=t;goto out;}
L52a397:steps+=2;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
goto L52abda;
L52a39e:steps+=6;
ST(u32,4,(192u+r4),15u,5415838u);
ST(u32,4,(188u+r4),0u,5415849u);
ST(u8,1,(172u+r4),0u,5415860u);
r7=1u;
ST(u8,1,(240u+r4),4u,5415873u);
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5415886u,5415881u);r4=p;pc=t;goto out;}
L52a3ce:steps+=5;
r2=LD(u32,4,(0u+r0),5415886u);
r1=(168u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5415895u);r4=p;}
r1=r3;
{u32 t=5753328u,p=r4-4;ST(u32,4,p,5415903u,5415898u);r4=p;pc=t;goto out;}
L52a3df:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52a40f;
L52a3e3:steps+=3;
{u32 x=8092940u,p=r4-4;ST(u32,4,p,x,5415907u);r4=p;}
r1=(72u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5415921u,5415916u);r4=p;pc=t;goto out;}
L52a3f1:steps+=7;
ST(u8,1,(240u+r4),5u,5415921u);
r2=LD(u32,4,(0u+r3),5415929u);
r2=LD(u32,4,(0u+r2),5415931u);
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5415937u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5415942u,5415940u);r4=p;pc=t;goto out;}
L52a406:steps+=2;
r1=(68u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5415951u,5415946u);r4=p;pc=t;goto out;}
L52a40f:steps+=7;
ST(u32,4,(164u+r4),15u,5415951u);
ST(u32,4,(160u+r4),0u,5415962u);
ST(u8,1,(144u+r4),0u,5415973u);
r6=LD(u32,4,(32u+r4),5415981u);
r7=2u;
ST(u8,1,(240u+r4),6u,5415990u);
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5416003u,5415998u);r4=p;pc=t;goto out;}
L52a443:steps+=5;
r2=LD(u32,4,(0u+r0),5416003u);
r1=(140u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5416012u);r4=p;}
r1=r3;
{u32 t=5753328u,p=r4-4;ST(u32,4,p,5416020u,5416015u);r4=p;pc=t;goto out;}
L52a454:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52a48c;
L52a458:steps+=3;
{u32 x=8092940u,p=r4-4;ST(u32,4,p,x,5416024u);r4=p;}
r1=(72u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5416038u,5416033u);r4=p;pc=t;goto out;}
L52a466:steps+=7;
ST(u8,1,(240u+r4),7u,5416038u);
r2=LD(u32,4,(0u+r3),5416046u);
r2=LD(u32,4,(0u+r2),5416048u);
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5416054u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5416059u,5416057u);r4=p;pc=t;goto out;}
L52a47b:steps+=3;
r1=(68u+r4);
ST(u8,1,(240u+r4),6u,5416063u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5416076u,5416071u);r4=p;pc=t;goto out;}
L52a48c:steps+=6;
r1=LD(u32,4,(84u+r3),5416076u);
r0=(140u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5416086u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5416087u);r4=p;}
r1=(176u+r4);
{u32 t=5423504u,p=r4-4;ST(u32,4,p,5416100u,5416095u);r4=p;pc=t;goto out;}
L52a4a4:steps+=1;
goto L52a73a;
L52a4a9:steps+=7;
r2=LD(u32,4,(216u+r4),5416105u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5416112u);r4=p;}
{u32 x=8096108u,p=r4-4;ST(u32,4,p,x,5416114u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5416119u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5416120u);r4=p;}
r1=(212u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5416134u,5416129u);r4=p;pc=t;goto out;}
L52a4c6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52a79f;
L52a4ce:steps+=7;
r0=LD(u32,4,(216u+r4),5416142u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5416149u);r4=p;}
{u32 x=8096120u,p=r4-4;ST(u32,4,p,x,5416151u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5416156u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5416157u);r4=p;}
r1=(212u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5416171u,5416166u);r4=p;pc=t;goto out;}
L52a4eb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52a79f;
L52a4f3:steps+=3;
r6=8096168u;
r1=(196u+r4);
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5416196u,5416191u);r4=p;pc=t;goto out;}
L52a504:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52a757;
L52a50c:steps+=2;
{u32 x=LD(u32,4,(80u+r3),5416204u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5415751u;goto out_flags;}goto L52a347;}
L52a516:steps+=2;
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52a536;
L52a51b:steps+=3;
{u32 x=8092908u,p=r4-4;ST(u32,4,p,x,5416219u);r4=p;}
r1=(72u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5416233u,5416228u);r4=p;pc=t;goto out;}
L52a529:steps+=2;
ST(u8,1,(240u+r4),13u,5416233u);
{if(steps>=X->end){pc=5415795u;goto out_flags;}goto L52a373;}
L52a536:steps+=7;
ST(u32,4,(192u+r4),15u,5416246u);
ST(u32,4,(188u+r4),0u,5416257u);
ST(u8,1,(172u+r4),0u,5416268u);
r6=LD(u32,4,(32u+r4),5416276u);
r7=1u;
ST(u8,1,(240u+r4),14u,5416285u);
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5416298u,5416293u);r4=p;pc=t;goto out;}
L52a56a:steps+=5;
r2=LD(u32,4,(0u+r0),5416298u);
r1=(168u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5416307u);r4=p;}
r1=r3;
{u32 t=5753328u,p=r4-4;ST(u32,4,p,5416315u,5416310u);r4=p;pc=t;goto out;}
L52a57b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52a5ab;
L52a57f:steps+=3;
{u32 x=8092940u,p=r4-4;ST(u32,4,p,x,5416319u);r4=p;}
r1=(72u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5416333u,5416328u);r4=p;pc=t;goto out;}
L52a58d:steps+=7;
ST(u8,1,(240u+r4),15u,5416333u);
r2=LD(u32,4,(0u+r3),5416341u);
r2=LD(u32,4,(0u+r2),5416343u);
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5416349u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5416354u,5416352u);r4=p;pc=t;goto out;}
L52a5a2:steps+=2;
r1=(68u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5416363u,5416358u);r4=p;pc=t;goto out;}
L52a5ab:steps+=7;
ST(u32,4,(164u+r4),15u,5416363u);
ST(u32,4,(160u+r4),0u,5416374u);
ST(u8,1,(144u+r4),0u,5416385u);
r6=LD(u32,4,(32u+r4),5416393u);
r7=2u;
ST(u8,1,(240u+r4),16u,5416402u);
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5416415u,5416410u);r4=p;pc=t;goto out;}
L52a5df:steps+=5;
r2=LD(u32,4,(0u+r0),5416415u);
r1=(140u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5416424u);r4=p;}
r1=r3;
{u32 t=5753328u,p=r4-4;ST(u32,4,p,5416432u,5416427u);r4=p;pc=t;goto out;}
L52a5f0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52a628;
L52a5f4:steps+=3;
{u32 x=8092940u,p=r4-4;ST(u32,4,p,x,5416436u);r4=p;}
r1=(72u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5416450u,5416445u);r4=p;pc=t;goto out;}
L52a602:steps+=7;
ST(u8,1,(240u+r4),17u,5416450u);
r2=LD(u32,4,(0u+r3),5416458u);
r2=LD(u32,4,(0u+r2),5416460u);
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5416466u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5416471u,5416469u);r4=p;pc=t;goto out;}
L52a617:steps+=3;
r1=(68u+r4);
ST(u8,1,(240u+r4),16u,5416475u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5416488u,5416483u);r4=p;pc=t;goto out;}
L52a628:steps+=9;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5416488u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5416494u);r4=p;}
r1=(176u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5416502u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),4294967295u,5416505u);
ST(u8,1,(32u+r4),91u,5416513u);
{u32 t=4326096u,p=r4-4;ST(u32,4,p,5416523u,5416518u);r4=p;pc=t;goto out;}
L52a64b:steps+=3;
r6=r0;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52a6b6;
L52a652:steps+=3;
{u32 x=LD(u32,4,(192u+r4),5416530u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(172u+r4),5416538u);
if(!cf)goto L52a66a;
L52a663:steps+=1;
r0=(172u+r4);
L52a66a:steps+=3;
r2=(1u+r6+(r0<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5416558u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5416564u,5416559u);r4=p;pc=t;goto out;}
L52a674:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5416567u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(116u+r4);
r2=(172u+r4);
ST(u32,4,(28u+r4),r0,5416581u);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5416590u,5416585u);r4=p;pc=t;goto out;}
L52a68e:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5416590u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5416592u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5416594u);r4=p;}
r1=(180u+r4);
ST(u8,1,(252u+r4),18u,5416602u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5416615u,5416610u);r4=p;pc=t;goto out;}
L52a6a7:steps+=3;
r1=r6;
ST(u8,1,(240u+r4),16u,5416617u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5416630u,5416625u);r4=p;pc=t;goto out;}
L52a6b6:steps+=11;
r0=(140u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5416637u);r4=p;}
r0=LD(u32,4,(84u+r3),5416638u);
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5416645u);r4=p;}
r1=LD(u32,4,(336u+r0),5416646u);
r2=(176u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5416659u);r4=p;}
r2=LD(u32,4,(0u+r1),5416660u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5416662u);r4=p;}
{u32 t=5414976u,p=r4-4;ST(u32,4,p,5416668u,5416663u);r4=p;pc=t;goto out;}
L52a6dc:steps+=6;
r0=LD(u32,4,(84u+r3),5416668u);
r0=LD(u32,4,(336u+r0),5416671u);
r6=(4u+r0);
r1=r6;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=5437840u,p=r4-4;ST(u32,4,p,5416689u,5416684u);r4=p;pc=t;goto out;}
L52a6f1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L52a73a;
L52a6f5:steps+=1;
goto L52a700;
L52a700:steps+=7;
r1=(140u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5416711u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5416716u);r4=p;}
r0=(176u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5416724u);r4=p;}
{u32 t=5437872u,p=r4-4;ST(u32,4,p,5416730u,5416725u);r4=p;pc=t;goto out;}
L52a71a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5416730u);r4=p;}
{u32 t=5414976u,p=r4-4;ST(u32,4,p,5416736u,5416731u);r4=p;pc=t;goto out;}
L52a720:steps+=6;
r1=LD(u32,4,(84u+r3),5416736u);
r0=LD(u32,4,(336u+r1),5416739u);
r6=(4u+r0);
r1=r6;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=5437840u,p=r4-4;ST(u32,4,p,5416758u,5416753u);r4=p;pc=t;goto out;}
L52a736:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5416704u;goto out_flags;}goto L52a700;}
L52a73a:steps+=2;
r1=(140u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5416774u,5416769u);r4=p;pc=t;goto out;}
L52a746:steps+=2;
r1=(168u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5416786u,5416781u);r4=p;pc=t;goto out;}
L52a752:steps+=1;
goto L52abbe;
L52a757:steps+=3;
{u32 x=8092892u,p=r4-4;ST(u32,4,p,x,5416791u);r4=p;}
r1=(144u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5416808u,5416803u);r4=p;pc=t;goto out;}
L52a768:steps+=7;
ST(u8,1,(240u+r4),19u,5416808u);
r2=LD(u32,4,(0u+r3),5416816u);
r2=LD(u32,4,(0u+r2),5416818u);
r0=(140u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5416827u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5416832u,5416830u);r4=p;pc=t;goto out;}
L52a780:steps+=2;
r1=(140u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5416844u,5416839u);r4=p;pc=t;goto out;}
L52a78c:steps+=2;
r1=(196u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5416856u,5416851u);r4=p;pc=t;goto out;}
L52a798:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L52abda;
L52a79f:steps+=2;
{u32 x=LD(u32,4,(80u+r3),5416863u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5415751u;goto out_flags;}goto L52a347;}
L52a7a9:steps+=8;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(164u+r4),15u,5416875u);
ST(u32,4,(160u+r4),r7,5416886u);
ST(u8,1,(144u+r4),0u,5416893u);
ST(u8,1,(240u+r4),8u,5416901u);
r1=LD(u32,4,(4u+r6),5416909u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52a7e1;
L52a7d4:steps+=5;
r0=LD(u32,4,(8u+r6),5416916u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L52a7e6;
L52a7e1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5416934u,5416929u);r4=p;pc=t;goto out;}
L52a7e6:steps+=7;
r0=LD(u32,4,(4u+r6),5416934u);
r2=LD(u32,4,(4u+r0),5416937u);
r1=(140u+r4);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5416950u);r4=p;}
r1=r3;
{u32 t=5753328u,p=r4-4;ST(u32,4,p,5416958u,5416953u);r4=p;pc=t;goto out;}
L52a7fe:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52a83f;
L52a802:steps+=3;
{u32 x=8092940u,p=r4-4;ST(u32,4,p,x,5416962u);r4=p;}
r1=(172u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5416979u,5416974u);r4=p;pc=t;goto out;}
L52a813:steps+=7;
ST(u8,1,(240u+r4),9u,5416979u);
r2=LD(u32,4,(0u+r3),5416987u);
r2=LD(u32,4,(0u+r2),5416989u);
r0=(168u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5416998u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5417003u,5417001u);r4=p;pc=t;goto out;}
L52a82b:steps+=3;
r1=(168u+r4);
ST(u8,1,(240u+r4),8u,5417010u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5417023u,5417018u);r4=p;pc=t;goto out;}
L52a83f:steps+=4;
ST(u8,1,(20u+r4),0u,5417023u);
ST(u32,4,(24u+r4),r7,5417028u);
ST(u32,4,(40u+r4),r7,5417032u);
r4=(0u+r4);
L52a850:steps+=4;
r7=LD(u32,4,(84u+r3),5417040u);
r0=LD(u32,4,(320u+r7),5417043u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52a876;
L52a85d:steps+=8;
r1=LD(u32,4,(324u+r7),5417053u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5417066u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5417066u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L52a876:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5417078u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L52aae3;
L52a880:steps+=3;
r0=LD(u32,4,(320u+r7),5417088u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52a8a9;
L52a88a:steps+=10;
r1=LD(u32,4,(324u+r7),5417098u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5417111u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5417111u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r4),5417123u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52a8ae;
L52a8a9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5417134u,5417129u);r4=p;pc=t;goto out;}
L52a8ae:steps+=5;
r7=LD(u32,4,(320u+r7),5417134u);
{u32 x=r7,y=(LD(u32,4,(40u+r4),5417140u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r7;
ST(u32,4,(36u+r4),r7,5417146u);
{u32 t=5277040u,p=r4-4;ST(u32,4,p,5417155u,5417150u);r4=p;pc=t;goto out;}
L52a8c3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52aad4;
L52a8cb:steps+=5;
r0=(140u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5417170u);r4=p;}
{u32 x=r7,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5417174u);r4=p;}
{u32 t=5413104u,p=r4-4;ST(u32,4,p,5417180u,5417175u);r4=p;pc=t;goto out;}
L52a8dc:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52aad4;
L52a8e7:steps+=8;
r1=LD(u32,4,(216u+r4),5417191u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5417198u);r4=p;}
{u32 x=8096108u,p=r4-4;ST(u32,4,p,x,5417200u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5417205u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5417208u);r4=p;}
r1=(212u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5417221u,5417216u);r4=p;pc=t;goto out;}
L52a905:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52aa93;
L52a90d:steps+=6;
ST(u32,4,(52u+r4),r7,5417229u);
ST(u32,4,(56u+r4),r7,5417233u);
ST(u32,4,(60u+r4),r7,5417237u);
r7=2u;
ST(u8,1,(240u+r4),10u,5417246u);
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5417259u,5417254u);r4=p;pc=t;goto out;}
L52a92b:steps+=6;
r0=LD(u32,4,(0u+r0),5417259u);
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5417265u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5417266u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5417267u);r4=p;}
{u32 t=5755552u,p=r4-4;ST(u32,4,p,5417273u,5417268u);r4=p;pc=t;goto out;}
L52a939:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52a95a;
L52a93d:steps+=3;
r2=LD(u32,4,(52u+r4),5417277u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52a95a;
L52a945:steps+=6;
r1=LD(u32,4,(56u+r4),5417285u);
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52a996;
L52a955:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52a996;
L52a95a:steps+=3;
{u32 x=8092940u,p=r4-4;ST(u32,4,p,x,5417306u);r4=p;}
r1=(116u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5417320u,5417315u);r4=p;pc=t;goto out;}
L52a968:steps+=7;
ST(u8,1,(240u+r4),11u,5417320u);
r2=LD(u32,4,(0u+r3),5417328u);
r2=LD(u32,4,(0u+r2),5417330u);
r0=(112u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5417336u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5417341u,5417339u);r4=p;pc=t;goto out;}
L52a97d:steps+=3;
r1=(112u+r4);
ST(u8,1,(240u+r4),10u,5417345u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5417358u,5417353u);r4=p;pc=t;goto out;}
L52a98e:steps+=2;
r1=LD(u32,4,(56u+r4),5417358u);
r2=LD(u32,4,(52u+r4),5417362u);
L52a996:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52a9e5;
L52a99a:steps+=4;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52a9e5;
L52a9a4:steps+=3;
r7=2u;
r6=(48u+r4);
{u32 t=4321840u,p=r4-4;ST(u32,4,p,5417394u,5417389u);r4=p;pc=t;goto out;}
L52a9b2:steps+=3;
r7=1u;
ST(u32,4,(28u+r4),r0,5417399u);
{u32 t=4321840u,p=r4-4;ST(u32,4,p,5417408u,5417403u);r4=p;pc=t;goto out;}
L52a9c0:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(44u+r4),r0,5417410u);
{u32 t=4321840u,p=r4-4;ST(u32,4,p,5417419u,5417414u);r4=p;pc=t;goto out;}
L52a9cb:steps+=8;
r1=LD(u32,4,(28u+r4),5417419u);
r2=LD(u32,4,(0u+r1),5417423u);
r1=LD(u32,4,(44u+r4),5417425u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5417429u);r4=p;}
r2=LD(u32,4,(0u+r1),5417430u);
r1=LD(u32,4,(0u+r0),5417432u);
r0=(72u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,5417443u,5417438u);r4=p;pc=t;goto out;}
L52a9e3:steps+=1;
goto L52aa3c;
L52a9e5:steps+=3;
r7=3u;
r6=(48u+r4);
{u32 t=4321840u,p=r4-4;ST(u32,4,p,5417459u,5417454u);r4=p;pc=t;goto out;}
L52a9f3:steps+=3;
r7=2u;
ST(u32,4,(44u+r4),r0,5417464u);
{u32 t=4321840u,p=r4-4;ST(u32,4,p,5417473u,5417468u);r4=p;pc=t;goto out;}
L52aa01:steps+=3;
r7=1u;
ST(u32,4,(28u+r4),r0,5417478u);
{u32 t=4321840u,p=r4-4;ST(u32,4,p,5417487u,5417482u);r4=p;pc=t;goto out;}
L52aa0f:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(64u+r4),r0,5417489u);
{u32 t=4321840u,p=r4-4;ST(u32,4,p,5417498u,5417493u);r4=p;pc=t;goto out;}
L52aa1a:steps+=11;
r1=LD(u32,4,(44u+r4),5417498u);
r2=LD(u32,4,(0u+r1),5417502u);
r1=LD(u32,4,(28u+r4),5417504u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5417508u);r4=p;}
r2=LD(u32,4,(0u+r1),5417509u);
r1=LD(u32,4,(68u+r4),5417511u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5417515u);r4=p;}
r2=LD(u32,4,(0u+r1),5417516u);
r1=LD(u32,4,(0u+r0),5417518u);
r0=(176u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,5417532u,5417527u);r4=p;pc=t;goto out;}
L52aa3c:steps+=10;
r2=LD(u32,4,(0u+r0),5417532u);
r1=LD(u32,4,(4u+r0),5417534u);
ST(u32,4,(96u+r4),r2,5417537u);
r2=LD(u32,4,(8u+r0),5417541u);
r0=LD(u32,4,(12u+r0),5417544u);
ST(u32,4,(100u+r4),r1,5417547u);
r1=LD(u32,4,(36u+r4),5417551u);
ST(u32,4,(108u+r4),r0,5417555u);
ST(u32,4,(104u+r4),r2,5417559u);
{u32 t=5277040u,p=r4-4;ST(u32,4,p,5417568u,5417563u);r4=p;pc=t;goto out;}
L52aa60:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5417568u);r4=p;}
r6=(100u+r4);
{u32 t=5558976u,p=r4-4;ST(u32,4,p,5417578u,5417573u);r4=p;pc=t;goto out;}
L52aa6a:steps+=3;
r6=(48u+r4);
ST(u8,1,(240u+r4),8u,5417582u);
{u32 t=4232736u,p=r4-4;ST(u32,4,p,5417595u,5417590u);r4=p;pc=t;goto out;}
L52aa7b:steps+=5;
{u32 x=LD(u32,4,(24u+r4),5417595u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5417595u);}
r6=LD(u32,4,(32u+r4),5417600u);
{u32 x=LD(u32,4,(40u+r4),5417604u),y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5417604u);}
ST(u8,1,(20u+r4),1u,5417609u);
{if(steps>=X->end){pc=5417040u;goto out_flags;}goto L52a850;}
L52aa93:steps+=3;
ST(u32,4,(28u+r4),r7,5417619u);
r7=2u;
{u32 t=5280464u,p=r4-4;ST(u32,4,p,5417633u,5417628u);r4=p;pc=t;goto out;}
L52aaa1:steps+=5;
r2=LD(u32,4,(0u+r0),5417633u);
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5417639u);r4=p;}
r1=r3;
{u32 t=5753904u,p=r4-4;ST(u32,4,p,5417647u,5417642u);r4=p;pc=t;goto out;}
L52aaaf:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5416832u;goto out_flags;}goto L52a780;}
L52aab7:steps+=4;
r2=LD(u32,4,(28u+r4),5417655u);
r1=LD(u32,4,(36u+r4),5417659u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5417663u);r4=p;}
{u32 t=5277056u,p=r4-4;ST(u32,4,p,5417669u,5417664u);r4=p;pc=t;goto out;}
L52aac5:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5417669u);r4=p;}
{u32 t=5560752u,p=r4-4;ST(u32,4,p,5417675u,5417670u);r4=p;pc=t;goto out;}
L52aacb:steps+=2;
r6=LD(u32,4,(32u+r4),5417675u);
ST(u8,1,(20u+r4),1u,5417679u);
L52aad4:steps+=3;
{u32 x=LD(u32,4,(24u+r4),5417684u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5417684u);}
{u32 x=LD(u32,4,(40u+r4),5417689u),y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5417689u);}
{if(steps>=X->end){pc=5417040u;goto out_flags;}goto L52a850;}
L52aae3:steps+=2;
{u32 x=LD(u8,1,(20u+r4),5417699u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52aba4;
L52aaee:steps+=3;
{u32 x=8096132u,p=r4-4;ST(u32,4,p,x,5417710u);r4=p;}
r1=(172u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5417727u,5417722u);r4=p;pc=t;goto out;}
L52aaff:steps+=7;
ST(u8,1,(240u+r4),12u,5417727u);
r0=LD(u32,4,(0u+r3),5417735u);
r2=LD(u32,4,(0u+r0),5417737u);
r1=(168u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5417746u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5417751u,5417749u);r4=p;pc=t;goto out;}
L52ab17:steps+=4;
r6=16u;
{u32 x=LD(u32,4,(192u+r4),5417756u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(20u+r4),((r0>>0)&255u),5417763u);
if(cf)goto L52ab39;
L52ab29:steps+=3;
r0=LD(u32,4,(172u+r4),5417769u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5417776u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5417782u,5417777u);r4=p;pc=t;goto out;}
L52ab36:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52ab39:steps+=7;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(164u+r4),5417787u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=15u;
ST(u32,4,(192u+r4),r3,5417799u);
ST(u32,4,(188u+r4),r7,5417806u);
ST(u8,1,(172u+r4),0u,5417813u);
if(cf)goto L52ab6f;
L52ab5f:steps+=3;
r1=LD(u32,4,(144u+r4),5417823u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5417830u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5417836u,5417831u);r4=p;pc=t;goto out;}
L52ab6c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52ab6f:steps+=5;
{u32 x=LD(u32,4,(220u+r4),5417839u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(164u+r4),r3,5417846u);
ST(u32,4,(160u+r4),r7,5417853u);
ST(u8,1,(144u+r4),0u,5417860u);
if(cf)goto L52ab9e;
L52ab8e:steps+=3;
r2=LD(u32,4,(200u+r4),5417870u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5417877u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5417883u,5417878u);r4=p;pc=t;goto out;}
L52ab9b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52ab9e:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(20u+r4),5417886u)))<<0)&255u);
goto L52abda;
L52aba4:steps+=2;
{u32 x=LD(u32,4,(164u+r4),5417892u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52abbe;
L52abae:steps+=3;
r0=LD(u32,4,(144u+r4),5417902u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5417909u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5417915u,5417910u);r4=p;pc=t;goto out;}
L52abbb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52abbe:steps+=2;
{u32 x=LD(u32,4,(220u+r4),5417918u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52abd8;
L52abc8:steps+=2;
r1=LD(u32,4,(200u+r4),5417928u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5417935u);r4=p;}
L52abd0:steps+=1;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5417941u,5417936u);r4=p;pc=t;goto out;}
L52abd5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52abd8:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L52abda:steps+=9;
r1=LD(u32,4,(232u+r4),5417946u);
ST(u32,4,(0u+X->fs),r1,5417953u);
{u32 x=LD(u32,4,r4,5417960u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5417961u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5417962u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5417963u);r4+=4;r3=x;}
r1=LD(u32,4,(208u+r4),5417964u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5417978u,5417973u);r4=p;pc=t;goto out;}
L52abfa:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5417980u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5417981u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52ac00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5417984u:goto L52ac00;
case 5418033u:goto L52ac31;
case 5418111u:goto L52ac7f;
case 5418217u:goto L52ace9;
case 5418334u:goto L52ad5e;
case 5418367u:goto L52ad7f;
case 5418382u:goto L52ad8e;
case 5418394u:goto L52ad9a;
case 5418404u:goto L52ada4;
case 5418407u:goto L52ada7;
case 5418435u:goto L52adc3;
case 5418450u:goto L52add2;
case 5418457u:goto L52add9;
case 5418467u:goto L52ade3;
case 5418470u:goto L52ade6;
default:goto out_flags;}
L52ac00:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5417984u);r4=p;}
{u32 x=7879210u,p=r4-4;ST(u32,4,p,x,5417986u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5417991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5417997u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5418001u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5418002u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5418003u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5418004u);r4=p;}
r0=LD(u32,4,(8474856u),5418005u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5418012u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,5418017u);
r7=LD(u32,4,(68u+r4),5418023u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5418027u);r4=p;}
{u32 t=5355552u,p=r4-4;ST(u32,4,p,5418033u,5418028u);r4=p;pc=t;goto out;}
L52ac31:steps+=16;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(60u+r4),r3,5418035u);
r6=(144u+r7);
ST(u32,4,(0u+r7),8101996u,5418045u);
ST(u32,4,(4u+r6),r3,5418051u);
ST(u32,4,(8u+r6),r3,5418054u);
ST(u32,4,(12u+r6),r3,5418057u);
r5=15u;
ST(u32,4,(192u+r7),r5,5418065u);
ST(u32,4,(188u+r7),r3,5418071u);
ST(u8,1,(172u+r7),((r3>>0)&255u),5418077u);
ST(u32,4,(220u+r7),r5,5418083u);
ST(u32,4,(216u+r7),r3,5418089u);
ST(u8,1,(200u+r7),((r3>>0)&255u),5418095u);
ST(u8,1,(60u+r4),3u,5418101u);
{u32 t=5446832u,p=r4-4;ST(u32,4,p,5418111u,5418106u);r4=p;pc=t;goto out;}
L52ac7f:steps+=18;
ST(u32,4,(228u+r7),r0,5418111u);
ST(u32,4,(232u+r7),r3,5418117u);
ST(u32,4,(244u+r7),r3,5418123u);
ST(u32,4,(248u+r7),r3,5418129u);
ST(u32,4,(252u+r7),r3,5418135u);
ST(u32,4,(256u+r7),r3,5418141u);
ST(u32,4,(284u+r7),r5,5418147u);
ST(u32,4,(280u+r7),r3,5418153u);
ST(u8,1,(264u+r7),((r3>>0)&255u),5418159u);
ST(u32,4,(312u+r7),r5,5418165u);
ST(u32,4,(308u+r7),r3,5418171u);
ST(u8,1,(292u+r7),((r3>>0)&255u),5418177u);
ST(u32,4,(320u+r7),r3,5418183u);
ST(u32,4,(324u+r7),r3,5418189u);
ST(u32,4,(328u+r7),r3,5418195u);
r0=(340u+r7);
ST(u8,1,(60u+r4),7u,5418207u);
{u32 t=5049264u,p=r4-4;ST(u32,4,p,5418217u,5418212u);r4=p;pc=t;goto out;}
L52ace9:steps+=23;
SAVE_REGS;SAVE_FLAGS;*X->eip=5418217u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5418217u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(72u+r4),5418219u);
r2=LD(u32,4,(76u+r4),5418223u);
ST(u32,4,(136u+r7),r1,5418227u);
ST(u32,4,(140u+r7),r2,5418233u);
ST(u8,1,(357u+r7),((r3>>0)&255u),5418239u);
r1=LD(u32,4,(8548016u),5418245u);
ST(u32,4,(0u+r0),r1,5418251u);
r2=LD(u32,4,(8548020u),5418253u);
ST(u32,4,(4u+r0),r2,5418259u);
r1=LD(u32,4,(8548024u),5418262u);
ST(u32,4,(8u+r0),r1,5418268u);
r2=LD(u32,4,(8548028u),5418271u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5418277u;if(X->exec(X->cpu,5,67972152426732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5418277u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(12u+r0),r2,5418283u);
ST(u32,4,(240u+r7),r3,5418286u);
ST(u8,1,(164u+r7),((r3>>0)&255u),5418292u);
ST(u8,1,(356u+r7),((r3>>0)&255u),5418298u);
ST(u32,4,(332u+r7),r3,5418304u);
ST(u32,4,(336u+r7),r3,5418310u);
ST(u8,1,(358u+r7),1u,5418316u);
ST(u8,1,(359u+r7),((r3>>0)&255u),5418323u);
{u32 t=5418960u,p=r4-4;ST(u32,4,p,5418334u,5418329u);r4=p;pc=t;goto out;}
L52ad5e:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5418334u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5418335u);r4=p;}
r1=(32u+r4);
ST(u32,4,(160u+r7),r3,5418344u);
ST(u32,4,(56u+r4),r5,5418350u);
ST(u32,4,(52u+r4),r3,5418354u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5418358u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5418367u,5418362u);r4=p;pc=t;goto out;}
L52ad7f:steps+=4;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5418371u);r4=p;}
ST(u8,1,(64u+r4),8u,5418372u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,5418382u,5418377u);r4=p;pc=t;goto out;}
L52ad8e:steps+=3;
ST(u8,1,(60u+r4),7u,5418382u);
{u32 x=LD(u32,4,(48u+r4),5418387u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52ada7;
L52ad9a:steps+=3;
r1=LD(u32,4,(28u+r4),5418394u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5418398u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5418404u,5418399u);r4=p;pc=t;goto out;}
L52ada4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52ada7:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5418407u);r4=p;}
{u32 x=8096180u,p=r4-4;ST(u32,4,p,x,5418409u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r5,5418418u);
ST(u32,4,(52u+r4),r3,5418422u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5418426u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5418435u,5418430u);r4=p;pc=t;goto out;}
L52adc3:steps+=4;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5418439u);r4=p;}
ST(u8,1,(64u+r4),9u,5418440u);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,5418450u,5418445u);r4=p;pc=t;goto out;}
L52add2:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5418450u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52ade6;
L52add9:steps+=3;
r0=LD(u32,4,(28u+r4),5418457u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5418461u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5418467u,5418462u);r4=p;pc=t;goto out;}
L52ade3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52ade6:steps+=10;
r0=r7;
r1=LD(u32,4,(52u+r4),5418472u);
ST(u32,4,(0u+X->fs),r1,5418476u);
{u32 x=LD(u32,4,r4,5418483u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5418484u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5418485u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5418486u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5418487u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5418491u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52ae00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5418496u:goto L52ae00;
case 5418504u:goto L52ae08;
case 5418511u:goto L52ae0f;
case 5418517u:goto L52ae15;
case 5418520u:goto L52ae18;
default:goto out_flags;}
L52ae00:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5418496u);r4=p;}
r6=r1;
{u32 t=5418528u,p=r4-4;ST(u32,4,p,5418504u,5418499u);r4=p;pc=t;goto out;}
L52ae08:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5418504u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52ae18;
L52ae0f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5418511u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5418517u,5418512u);r4=p;pc=t;goto out;}
L52ae15:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52ae18:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5418522u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5418523u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52ae20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5418528u:goto L52ae20;
case 5418592u:goto L52ae60;
case 5418609u:goto L52ae71;
case 5418626u:goto L52ae82;
case 5418638u:goto L52ae8e;
case 5418641u:goto L52ae91;
case 5418672u:goto L52aeb0;
case 5418684u:goto L52aebc;
case 5418687u:goto L52aebf;
case 5418718u:goto L52aede;
case 5418730u:goto L52aeea;
case 5418733u:goto L52aeed;
case 5418763u:goto L52af0b;
case 5418772u:goto L52af14;
case 5418791u:goto L52af27;
case 5418803u:goto L52af33;
case 5418806u:goto L52af36;
case 5418832u:goto L52af50;
case 5418844u:goto L52af5c;
case 5418847u:goto L52af5f;
case 5418875u:goto L52af7b;
case 5418891u:goto L52af8b;
case 5418903u:goto L52af97;
case 5418906u:goto L52af9a;
case 5418931u:goto L52afb3;
default:goto out_flags;}
L52ae20:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5418528u);r4=p;}
{u32 x=7879050u,p=r4-4;ST(u32,4,p,x,5418530u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5418535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5418541u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5418542u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5418543u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5418544u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5418545u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5418546u);r4=p;}
r0=LD(u32,4,(8474856u),5418547u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5418554u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,5418559u);
r6=r1;
ST(u32,4,(20u+r4),r6,5418567u);
ST(u32,4,(0u+r6),8101996u,5418571u);
r7=r6;
ST(u32,4,(32u+r4),7u,5418579u);
{u32 t=5418960u,p=r4-4;ST(u32,4,p,5418592u,5418587u);r4=p;pc=t;goto out;}
L52ae60:steps+=5;
ST(u8,1,(32u+r4),6u,5418592u);
r0=LD(u32,4,(320u+r6),5418597u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52ae91;
L52ae71:steps+=5;
r1=LD(u32,4,(20u+r4),5418609u);
r2=LD(u32,4,(324u+r6),5418613u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5418619u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5418620u);r4=p;}
{u32 t=5472432u,p=r4-4;ST(u32,4,p,5418626u,5418621u);r4=p;pc=t;goto out;}
L52ae82:steps+=3;
r0=LD(u32,4,(320u+r6),5418626u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5418632u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5418638u,5418633u);r4=p;pc=t;goto out;}
L52ae8e:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52ae91:steps+=6;
r7=16u;
ST(u32,4,(320u+r6),r3,5418646u);
ST(u32,4,(324u+r6),r3,5418652u);
ST(u32,4,(328u+r6),r3,5418658u);
{u32 x=LD(u32,4,(312u+r6),5418664u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52aebf;
L52aeb0:steps+=3;
r1=LD(u32,4,(292u+r6),5418672u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5418678u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5418684u,5418679u);r4=p;pc=t;goto out;}
L52aebc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52aebf:steps+=6;
r5=15u;
ST(u32,4,(312u+r6),r5,5418692u);
ST(u32,4,(308u+r6),r3,5418698u);
ST(u8,1,(292u+r6),((r3>>0)&255u),5418704u);
{u32 x=LD(u32,4,(284u+r6),5418710u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52aeed;
L52aede:steps+=3;
r2=LD(u32,4,(264u+r6),5418718u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5418724u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5418730u,5418725u);r4=p;pc=t;goto out;}
L52aeea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52aeed:steps+=6;
r7=(224u+r6);
ST(u32,4,(284u+r6),r5,5418739u);
ST(u32,4,(280u+r6),r3,5418745u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5418751u);r4=p;}
ST(u8,1,(264u+r6),((r3>>0)&255u),5418752u);
{u32 t=5438192u,p=r4-4;ST(u32,4,p,5418763u,5418758u);r4=p;pc=t;goto out;}
L52af0b:steps+=3;
r0=LD(u32,4,(4u+r7),5418763u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5418766u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5418772u,5418767u);r4=p;pc=t;goto out;}
L52af14:steps+=5;
ST(u32,4,(4u+r7),r3,5418772u);
r7=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(220u+r6),5418783u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52af36;
L52af27:steps+=3;
r1=LD(u32,4,(200u+r6),5418791u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5418797u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5418803u,5418798u);r4=p;pc=t;goto out;}
L52af33:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52af36:steps+=5;
ST(u32,4,(220u+r6),r5,5418806u);
ST(u32,4,(216u+r6),r3,5418812u);
ST(u8,1,(200u+r6),((r3>>0)&255u),5418818u);
{u32 x=LD(u32,4,(192u+r6),5418824u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52af5f;
L52af50:steps+=3;
r2=LD(u32,4,(172u+r6),5418832u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5418838u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5418844u,5418839u);r4=p;pc=t;goto out;}
L52af5c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52af5f:steps+=6;
ST(u32,4,(192u+r6),r5,5418847u);
ST(u32,4,(188u+r6),r3,5418853u);
ST(u8,1,(172u+r6),((r3>>0)&255u),5418859u);
r0=LD(u32,4,(148u+r6),5418865u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52af9a;
L52af7b:steps+=4;
r1=LD(u32,4,(20u+r4),5418875u);
r7=LD(u32,4,(152u+r6),5418879u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5418885u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,5418891u,5418886u);r4=p;pc=t;goto out;}
L52af8b:steps+=3;
r2=LD(u32,4,(148u+r6),5418891u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5418897u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5418903u,5418898u);r4=p;pc=t;goto out;}
L52af97:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52af9a:steps+=5;
r1=r6;
ST(u32,4,(148u+r6),r3,5418908u);
ST(u32,4,(152u+r6),r3,5418914u);
ST(u32,4,(156u+r6),r3,5418920u);
{u32 t=5355728u,p=r4-4;ST(u32,4,p,5418931u,5418926u);r4=p;pc=t;goto out;}
L52afb3:steps+=9;
r1=LD(u32,4,(24u+r4),5418931u);
ST(u32,4,(0u+X->fs),r1,5418935u);
{u32 x=LD(u32,4,r4,5418942u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5418943u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5418944u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5418945u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5418946u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5418950u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52afd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5418960u:goto L52afd0;
case 5419071u:goto L52b03f;
case 5419091u:goto L52b053;
case 5419096u:goto L52b058;
case 5419108u:goto L52b064;
case 5419113u:goto L52b069;
case 5419117u:goto L52b06d;
case 5419132u:goto L52b07c;
case 5419148u:goto L52b08c;
case 5419160u:goto L52b098;
case 5419170u:goto L52b0a2;
case 5419175u:goto L52b0a7;
case 5419183u:goto L52b0af;
case 5419193u:goto L52b0b9;
case 5419199u:goto L52b0bf;
case 5419205u:goto L52b0c5;
case 5419210u:goto L52b0ca;
case 5419214u:goto L52b0ce;
case 5419230u:goto L52b0de;
case 5419238u:goto L52b0e6;
default:goto out_flags;}
L52afd0:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5418960u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5418966u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5418966u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(357u+r7),0u,5418968u);
r0=LD(u32,4,(8548016u),5418975u);
ST(u32,4,(340u+r7),r0,5418980u);
r1=LD(u32,4,(8548020u),5418986u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(344u+r7),r1,5418995u);
r2=LD(u32,4,(8548024u),5419001u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5419007u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5419008u);r4=p;}
ST(u32,4,(348u+r7),r2,5419009u);
r0=LD(u32,4,(8548028u),5419015u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5419020u;if(X->exec(X->cpu,5,67972152426732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5419020u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5419026u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5419028u);r4=p;}
r1=(260u+r7);
ST(u32,4,(352u+r7),r0,5419036u);
ST(u8,1,(164u+r7),0u,5419042u);
ST(u8,1,(356u+r7),0u,5419049u);
ST(u32,4,(240u+r7),0u,5419056u);
{u32 t=4201296u,p=r4-4;ST(u32,4,p,5419071u,5419066u);r4=p;pc=t;goto out;}
L52b03f:steps+=4;
r3=LD(u32,4,(324u+r7),5419071u);
{u32 x=LD(u32,4,(320u+r7),5419077u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(316u+r7);
if((cf|zf))goto L52b058;
L52b053:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5419096u,5419091u);r4=p;pc=t;goto out;}
L52b058:steps+=4;
r0=LD(u32,4,(4u+r6),5419096u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),5419099u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r0,5419102u);
if((cf|zf))goto L52b06d;
L52b064:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5419113u,5419108u);r4=p;pc=t;goto out;}
L52b069:steps+=1;
r0=LD(u32,4,(8u+r4),5419113u);
L52b06d:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5419117u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5419118u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5419119u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5419120u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5419125u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5419126u);r4=p;}
{u32 t=5447392u,p=r4-4;ST(u32,4,p,5419132u,5419127u);r4=p;pc=t;goto out;}
L52b07c:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5419132u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5419136u);r4=p;}
r1=(168u+r7);
{u32 t=4201296u,p=r4-4;ST(u32,4,p,5419148u,5419143u);r4=p;pc=t;goto out;}
L52b08c:steps+=3;
r2=(224u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5419154u);r4=p;}
{u32 t=5438192u,p=r4-4;ST(u32,4,p,5419160u,5419155u);r4=p;pc=t;goto out;}
L52b098:steps+=3;
r0=LD(u32,4,(336u+r7),5419160u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52b0ce;
L52b0a2:steps+=2;
{u32 x=LD(u32,4,(20u+r0),5419170u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52b0ca;
L52b0a7:steps+=2;
r6=(4u+r0);
{u32 t=5437920u,p=r4-4;ST(u32,4,p,5419183u,5419178u);r4=p;pc=t;goto out;}
L52b0af:steps+=3;
r6=LD(u32,4,(336u+r7),5419183u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52b0ce;
L52b0b9:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5419193u);r4=p;}
{u32 t=5410928u,p=r4-4;ST(u32,4,p,5419199u,5419194u);r4=p;pc=t;goto out;}
L52b0bf:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5419199u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5419205u,5419200u);r4=p;pc=t;goto out;}
L52b0c5:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L52b0ce;
L52b0ca:steps+=1;
{u32 x=LD(u32,4,(20u+r0),5419210u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,5419210u);}
L52b0ce:steps+=4;
r1=LD(u32,4,(332u+r7),5419214u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(336u+r7),r3,5419222u);
if(zf)goto L52b0e6;
L52b0de:steps+=4;
r0=LD(u32,4,(0u+r1),5419230u);
r2=LD(u32,4,(0u+r0),5419232u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5419234u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5419238u,5419236u);r4=p;pc=t;goto out;}
L52b0e6:steps+=6;
{u32 x=LD(u32,4,r4,5419238u);r4+=4;r6=x;}
ST(u32,4,(332u+r7),r3,5419239u);
{u32 x=LD(u32,4,r4,5419245u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5419248u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5419249u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52b120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5419296u:goto L52b120;
case 5419343u:goto L52b14f;
case 5419360u:goto L52b160;
case 5419380u:goto L52b174;
case 5419384u:goto L52b178;
case 5419386u:goto L52b17a;
case 5419401u:goto L52b189;
case 5419408u:goto L52b190;
case 5419415u:goto L52b197;
case 5419432u:goto L52b1a8;
case 5419434u:goto L52b1aa;
case 5419481u:goto L52b1d9;
default:goto out_flags;}
L52b120:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5419296u);r4=p;}
{u32 x=7890342u,p=r4-4;ST(u32,4,p,x,5419298u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5419303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5419309u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5419313u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5419314u);r4=p;}
r0=LD(u32,4,(8474856u),5419315u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5419322u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,5419327u);
{u32 x=360u,p=r4-4;ST(u32,4,p,x,5419333u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5419343u,5419338u);r4=p;pc=t;goto out;}
L52b14f:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,5419346u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r3,5419354u);
if(zf)goto L52b178;
L52b160:steps+=6;
r1=LD(u32,4,(140u+r7),5419360u);
r2=LD(u32,4,(136u+r7),5419366u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5419372u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5419373u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5419374u);r4=p;}
{u32 t=5417984u,p=r4-4;ST(u32,4,p,5419380u,5419375u);r4=p;pc=t;goto out;}
L52b174:steps+=2;
r6=r0;
goto L52b17a;
L52b178:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L52b17a:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5419386u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5419387u);r4=p;}
ST(u32,4,(40u+r4),4294967295u,5419388u);
{u32 t=5419504u,p=r4-4;ST(u32,4,p,5419401u,5419396u);r4=p;pc=t;goto out;}
L52b189:steps+=2;
{u32 x=28u,p=r4-4;ST(u32,4,p,x,5419401u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5419408u,5419403u);r4=p;pc=t;goto out;}
L52b190:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52b1a8;
L52b197:steps+=5;
ST(u32,4,(0u+r0),8101988u,5419415u);
ST(u32,4,(12u+r0),r3,5419421u);
ST(u32,4,(16u+r0),r3,5419424u);
ST(u32,4,(20u+r0),r3,5419427u);
goto L52b1aa;
L52b1a8:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L52b1aa:steps+=11;
ST(u32,4,(32u+r4),4294967295u,5419434u);
ST(u32,4,(332u+r6),r0,5419442u);
r0=LD(u32,4,(336u+r7),5419448u);
{u32 x=LD(u32,4,(20u+r0),5419454u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,5419454u);}
r0=LD(u32,4,(336u+r6),5419458u);
r1=LD(u32,4,(0u+r0),5419464u);
r2=LD(u32,4,(332u+r6),5419466u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5419472u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5419473u);r4=p;}
r1=r7;
{u32 t=5423168u,p=r4-4;ST(u32,4,p,5419481u,5419476u);r4=p;pc=t;goto out;}
L52b1d9:steps+=8;
r0=r6;
r1=LD(u32,4,(24u+r4),5419483u);
ST(u32,4,(0u+X->fs),r1,5419487u);
{u32 x=LD(u32,4,r4,5419494u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5419495u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5419496u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5419500u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52b1f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5419504u:goto L52b1f0;
case 5419526u:goto L52b206;
case 5419568u:goto L52b230;
case 5419615u:goto L52b25f;
case 5419637u:goto L52b275;
case 5419654u:goto L52b286;
case 5419752u:goto L52b2e8;
case 5419774u:goto L52b2fe;
case 5419793u:goto L52b311;
default:goto out_flags;}
L52b1f0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5419504u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5419505u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5419506u);r4=p;}
r5=LD(u32,4,(16u+r4),5419507u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5419511u);r4=p;}
r6=LD(u32,4,(24u+r4),5419512u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5419516u);r4=p;}
r0=r6;
r1=r5;
{u32 t=5419968u,p=r4-4;ST(u32,4,p,5419526u,5419521u);r4=p;pc=t;goto out;}
L52b206:steps+=8;
r0=LD(u32,4,(136u+r6),5419526u);
ST(u32,4,(136u+r5),r0,5419532u);
r1=LD(u32,4,(140u+r6),5419538u);
r2=(144u+r5);
r3=(144u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5419556u);r4=p;}
ST(u32,4,(140u+r5),r1,5419557u);
{u32 t=4451184u,p=r4-4;ST(u32,4,p,5419568u,5419563u);r4=p;pc=t;goto out;}
L52b230:steps+=10;
r0=LD(u32,4,(160u+r6),5419568u);
ST(u32,4,(160u+r5),r0,5419574u);
r1=LD(u8,1,(164u+r6),5419580u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5419587u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5419589u);r4=p;}
r2=(168u+r6);
ST(u8,1,(164u+r5),((r1>>0)&255u),5419597u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5419603u);r4=p;}
r1=(168u+r5);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5419615u,5419610u);r4=p;pc=t;goto out;}
L52b25f:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5419615u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5419617u);r4=p;}
r0=(196u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5419625u);r4=p;}
r1=(196u+r5);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5419637u,5419632u);r4=p;pc=t;goto out;}
L52b275:steps+=3;
r7=(224u+r6);
r6=(224u+r5);
{u32 t=5438048u,p=r4-4;ST(u32,4,p,5419654u,5419649u);r4=p;pc=t;goto out;}
L52b286:steps+=19;
r6=LD(u32,4,(28u+r4),5419654u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5419658u;if(X->exec(X->cpu,4,67697274519788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5419658u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5419664u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5419666u;if(X->exec(X->cpu,5,67422396612844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5419666u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(240u+r6),5419672u);
ST(u32,4,(240u+r5),r1,5419678u);
r2=LD(u32,4,(244u+r6),5419684u);
ST(u32,4,(244u+r5),r2,5419690u);
r0=LD(u32,4,(248u+r6),5419696u);
ST(u32,4,(248u+r5),r0,5419702u);
r1=LD(u32,4,(252u+r6),5419708u);
ST(u32,4,(252u+r5),r1,5419714u);
r2=LD(u32,4,(256u+r6),5419720u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5419726u);r4=p;}
r0=(260u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5419734u);r4=p;}
r1=(260u+r5);
ST(u32,4,(256u+r5),r2,5419741u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5419752u,5419747u);r4=p;pc=t;goto out;}
L52b2e8:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5419752u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5419754u);r4=p;}
r1=(288u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5419762u);r4=p;}
r1=(288u+r5);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5419774u,5419769u);r4=p;pc=t;goto out;}
L52b2fe:steps+=5;
r2=(316u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5419780u);r4=p;}
r0=(316u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5419787u);r4=p;}
{u32 t=5438400u,p=r4-4;ST(u32,4,p,5419793u,5419788u);r4=p;pc=t;goto out;}
L52b311:steps+=27;
r1=LD(u32,4,(332u+r6),5419793u);
ST(u32,4,(332u+r5),r1,5419799u);
r2=LD(u32,4,(336u+r6),5419805u);
ST(u32,4,(336u+r5),r2,5419811u);
r0=LD(u32,4,(340u+r6),5419817u);
ST(u32,4,(340u+r5),r0,5419823u);
r1=LD(u32,4,(344u+r6),5419829u);
ST(u32,4,(344u+r5),r1,5419835u);
r2=LD(u32,4,(348u+r6),5419841u);
ST(u32,4,(348u+r5),r2,5419847u);
r0=LD(u32,4,(352u+r6),5419853u);
ST(u32,4,(352u+r5),r0,5419859u);
r1=LD(u8,1,(356u+r6),5419865u);
ST(u8,1,(356u+r5),((r1>>0)&255u),5419872u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(357u+r6),5419878u)))<<0)&255u);
ST(u8,1,(357u+r5),((r2>>0)&255u),5419884u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(358u+r6),5419890u)))<<0)&255u);
ST(u8,1,(358u+r5),((r0>>0)&255u),5419896u);
r1=LD(u8,1,(359u+r6),5419902u);
{u32 x=LD(u32,4,r4,5419909u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5419910u);r4+=4;r6=x;}
ST(u8,1,(359u+r5),((r1>>0)&255u),5419911u);
r0=r5;
{u32 x=LD(u32,4,r4,5419919u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5419920u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5419921u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5419922u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52b3a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5419936u:goto L52b3a0;
default:goto out_flags;}
L52b3a0:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),8101988u,5419938u);
ST(u32,4,(12u+r0),r1,5419944u);
ST(u32,4,(16u+r0),r1,5419947u);
ST(u32,4,(20u+r0),r1,5419950u);
{pc=LD(u32,4,r4,5419953u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52b3c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5419968u:goto L52b3c0;
case 5419980u:goto L52b3cc;
case 5420041u:goto L52b409;
default:goto out_flags;}
L52b3c0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5419968u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5419969u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5419970u);r4=p;}
r3=r0;
r6=r1;
{u32 t=5420112u,p=r4-4;ST(u32,4,p,5419980u,5419975u);r4=p;pc=t;goto out;}
L52b3cc:steps+=18;
r0=LD(u8,1,(84u+r3),5419980u);
ST(u8,1,(84u+r6),((r0>>0)&255u),5419984u);
r1=LD(u8,1,(85u+r3),5419987u);
ST(u8,1,(85u+r6),((r1>>0)&255u),5419991u);
r2=LD(u8,1,(86u+r3),5419994u);
ST(u8,1,(86u+r6),((r2>>0)&255u),5419998u);
r0=LD(u8,1,(87u+r3),5420001u);
ST(u8,1,(87u+r6),((r0>>0)&255u),5420005u);
r1=LD(u8,1,(88u+r3),5420008u);
ST(u8,1,(88u+r6),((r1>>0)&255u),5420012u);
r2=LD(u8,1,(89u+r3),5420015u);
ST(u8,1,(89u+r6),((r2>>0)&255u),5420019u);
r0=LD(u8,1,(90u+r3),5420022u);
r1=(92u+r3);
ST(u8,1,(90u+r6),((r0>>0)&255u),5420029u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5420032u);r4=p;}
r0=(92u+r6);
{u32 t=5435328u,p=r4-4;ST(u32,4,p,5420041u,5420036u);r4=p;pc=t;goto out;}
L52b409:steps+=21;
r2=LD(u32,4,(108u+r3),5420041u);
ST(u32,4,(108u+r6),r2,5420044u);
r0=LD(u32,4,(112u+r3),5420047u);
ST(u32,4,(112u+r6),r0,5420050u);
r1=LD(u32,4,(116u+r3),5420053u);
ST(u32,4,(116u+r6),r1,5420056u);
r2=LD(u32,4,(120u+r3),5420059u);
ST(u32,4,(120u+r6),r2,5420062u);
r0=LD(u8,1,(124u+r3),5420065u);
ST(u8,1,(124u+r6),((r0>>0)&255u),5420069u);
r1=LD(u8,1,(125u+r3),5420072u);
ST(u8,1,(125u+r6),((r1>>0)&255u),5420076u);
r2=LD(u32,4,(128u+r3),5420079u);
ST(u32,4,(128u+r6),r2,5420085u);
r0=LD(u32,4,(132u+r3),5420091u);
ST(u32,4,(132u+r6),r0,5420097u);
r0=r6;
{u32 x=LD(u32,4,r4,5420105u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5420106u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5420107u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5420108u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52b450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5420112u:goto L52b450;
case 5420124u:goto L52b45c;
default:goto out_flags;}
L52b450:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5420112u);r4=p;}
r7=(4u+r3);
r0=(4u+r6);
{u32 t=5433888u,p=r4-4;ST(u32,4,p,5420124u,5420119u);r4=p;pc=t;goto out;}
L52b45c:steps+=39;
r0=LD(u32,4,(16u+r3),5420124u);
ST(u32,4,(16u+r6),r0,5420127u);
r1=LD(u32,4,(20u+r3),5420130u);
ST(u32,4,(20u+r6),r1,5420133u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(24u+r3),5420136u)))<<0)&255u);
ST(u8,1,(24u+r6),((r2>>0)&255u),5420139u);
r0=LD(u32,4,(28u+r3),5420142u);
ST(u32,4,(28u+r6),r0,5420145u);
r1=LD(u32,4,(32u+r3),5420148u);
ST(u32,4,(32u+r6),r1,5420151u);
r2=LD(u32,4,(36u+r3),5420154u);
ST(u32,4,(36u+r6),r2,5420157u);
r0=LD(u32,4,(40u+r3),5420160u);
ST(u32,4,(40u+r6),r0,5420163u);
r1=LD(u8,1,(44u+r3),5420166u);
ST(u8,1,(44u+r6),((r1>>0)&255u),5420170u);
r2=LD(u32,4,(48u+r3),5420173u);
ST(u32,4,(48u+r6),r2,5420176u);
r0=LD(u32,4,(52u+r3),5420179u);
ST(u32,4,(52u+r6),r0,5420182u);
r1=LD(u32,4,(56u+r3),5420185u);
ST(u32,4,(56u+r6),r1,5420188u);
r2=LD(u32,4,(60u+r3),5420191u);
ST(u32,4,(60u+r6),r2,5420194u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(64u+r3),5420197u)))<<0)&255u);
ST(u8,1,(64u+r6),((r0>>0)&255u),5420200u);
r1=LD(u8,1,(65u+r3),5420203u);
ST(u8,1,(65u+r6),((r1>>0)&255u),5420207u);
r2=LD(u32,4,(68u+r3),5420210u);
ST(u32,4,(68u+r6),r2,5420213u);
r0=LD(u32,4,(72u+r3),5420216u);
ST(u32,4,(72u+r6),r0,5420219u);
r1=LD(u32,4,(76u+r3),5420222u);
ST(u32,4,(76u+r6),r1,5420225u);
r2=LD(u32,4,(80u+r3),5420228u);
ST(u32,4,(80u+r6),r2,5420231u);
r0=r6;
{u32 x=LD(u32,4,r4,5420236u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5420237u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52b4d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5420240u:goto L52b4d0;
case 5420256u:goto L52b4e0;
default:goto out_flags;}
L52b4d0:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5420240u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5420242u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5420244u);r4=p;}
{u32 x=r1,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5420256u,5420251u);r4=p;pc=t;goto out;}
L52b4e0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5420258u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52b4f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5420272u:goto L52b4f0;
case 5420293u:goto L52b505;
case 5420331u:goto L52b52b;
case 5420334u:goto L52b52e;
case 5420352u:goto L52b540;
case 5420359u:goto L52b547;
case 5420364u:goto L52b54c;
case 5420368u:goto L52b550;
case 5420373u:goto L52b555;
case 5420378u:goto L52b55a;
case 5420386u:goto L52b562;
case 5420391u:goto L52b567;
case 5420402u:goto L52b572;
case 5420409u:goto L52b579;
case 5420414u:goto L52b57e;
case 5420419u:goto L52b583;
case 5420423u:goto L52b587;
case 5420435u:goto L52b593;
default:goto out_flags;}
L52b4f0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5420272u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5420273u);r4=p;}
r5=LD(u32,4,(16u+r4),5420274u);
r0=1u;
{u32 x=LD(u8,1,(8835548u),5420283u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5420289u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5420290u);r4=p;}
if(!zf)goto L52b52e;
L52b505:steps+=7;
{u32 x=LD(u32,4,(8835548u),5420293u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8835548u),z,5420293u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=7959280u,p=r4-4;ST(u32,4,p,x,5420301u);r4=p;}
ST(u32,4,(8835480u),15u,5420306u);
ST(u32,4,(8835476u),r0,5420316u);
ST(u8,1,(8835460u),((r0>>0)&255u),5420321u);
{u32 t=7556062u,p=r4-4;ST(u32,4,p,5420331u,5420326u);r4=p;pc=t;goto out;}
L52b52b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52b52e:steps+=4;
r7=LD(u32,4,(20u+r4),5420334u);
r0=LD(u32,4,(228u+r7),5420338u);
r6=LD(u32,4,(0u+r0),5420344u);
{u32 x=r7,y=(224u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L52b540:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),5420354u);
if(zf)goto L52b54c;
L52b547:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5420364u,5420359u);r4=p;pc=t;goto out;}
L52b54c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52b593;
L52b550:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5420368u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52b55a;
L52b555:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5420378u,5420373u);r4=p;pc=t;goto out;}
L52b55a:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5420378u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(8u+r6);
if(!zf)goto L52b567;
L52b562:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5420391u,5420386u);r4=p;pc=t;goto out;}
L52b567:steps+=5;
r1=(28u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5420394u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5420395u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5420396u);r4=p;}
{u32 t=5412112u,p=r4-4;ST(u32,4,p,5420402u,5420397u);r4=p;pc=t;goto out;}
L52b572:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52b587;
L52b579:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5420409u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52b583;
L52b57e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5420419u,5420414u);r4=p;pc=t;goto out;}
L52b583:steps+=2;
r6=LD(u32,4,(0u+r6),5420419u);
{if(steps>=X->end){pc=5420352u;goto out_flags;}goto L52b540;}
L52b587:steps+=6;
r0=8835456u;
{u32 x=LD(u32,4,r4,5420428u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5420429u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5420430u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5420431u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5420432u);r4+=12;goto out;}
L52b593:steps+=6;
{u32 x=LD(u32,4,r4,5420435u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5420436u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5420439u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5420440u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5420441u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52b5a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5420448u:goto L52b5a0;
case 5420536u:goto L52b5f8;
case 5420584u:goto L52b628;
case 5420609u:goto L52b641;
case 5420618u:goto L52b64a;
case 5420630u:goto L52b656;
case 5420640u:goto L52b660;
case 5420646u:goto L52b666;
case 5420653u:goto L52b66d;
case 5420681u:goto L52b689;
case 5420686u:goto L52b68e;
case 5420706u:goto L52b6a2;
case 5420714u:goto L52b6aa;
case 5420719u:goto L52b6af;
case 5420726u:goto L52b6b6;
case 5420730u:goto L52b6ba;
case 5420739u:goto L52b6c3;
case 5420763u:goto L52b6db;
case 5420792u:goto L52b6f8;
case 5420799u:goto L52b6ff;
case 5420801u:goto L52b701;
case 5420812u:goto L52b70c;
case 5420821u:goto L52b715;
case 5420832u:goto L52b720;
case 5420836u:goto L52b724;
case 5420848u:goto L52b730;
case 5420888u:goto L52b758;
case 5420897u:goto L52b761;
case 5420937u:goto L52b789;
case 5421006u:goto L52b7ce;
case 5421024u:goto L52b7e0;
case 5421028u:goto L52b7e4;
case 5421036u:goto L52b7ec;
case 5421043u:goto L52b7f3;
case 5421048u:goto L52b7f8;
case 5421068u:goto L52b80c;
case 5421099u:goto L52b82b;
case 5421104u:goto L52b830;
case 5421132u:goto L52b84c;
case 5421144u:goto L52b858;
case 5421149u:goto L52b85d;
case 5421153u:goto L52b861;
case 5421159u:goto L52b867;
case 5421359u:goto L52b92f;
case 5421372u:goto L52b93c;
case 5421376u:goto L52b940;
case 5421387u:goto L52b94b;
case 5421396u:goto L52b954;
case 5421407u:goto L52b95f;
case 5421411u:goto L52b963;
case 5421420u:goto L52b96c;
case 5421456u:goto L52b990;
case 5421467u:goto L52b99b;
case 5421472u:goto L52b9a0;
case 5421484u:goto L52b9ac;
case 5421489u:goto L52b9b1;
case 5421499u:goto L52b9bb;
case 5421510u:goto L52b9c6;
case 5421521u:goto L52b9d1;
case 5421544u:goto L52b9e8;
case 5421568u:goto L52ba00;
case 5421592u:goto L52ba18;
case 5421614u:goto L52ba2e;
case 5421621u:goto L52ba35;
case 5421630u:goto L52ba3e;
case 5421660u:goto L52ba5c;
case 5421681u:goto L52ba71;
case 5421706u:goto L52ba8a;
case 5421716u:goto L52ba94;
case 5421739u:goto L52baab;
case 5421743u:goto L52baaf;
case 5421752u:goto L52bab8;
case 5421759u:goto L52babf;
case 5421787u:goto L52badb;
case 5421825u:goto L52bb01;
case 5421865u:goto L52bb29;
case 5421872u:goto L52bb30;
case 5421902u:goto L52bb4e;
case 5421932u:goto L52bb6c;
case 5421962u:goto L52bb8a;
case 5421985u:goto L52bba1;
case 5421993u:goto L52bba9;
case 5421998u:goto L52bbae;
case 5422009u:goto L52bbb9;
case 5422020u:goto L52bbc4;
case 5422031u:goto L52bbcf;
case 5422037u:goto L52bbd5;
case 5422048u:goto L52bbe0;
case 5422054u:goto L52bbe6;
case 5422065u:goto L52bbf1;
case 5422081u:goto L52bc01;
case 5422102u:goto L52bc16;
case 5422113u:goto L52bc21;
case 5422139u:goto L52bc3b;
case 5422158u:goto L52bc4e;
case 5422168u:goto L52bc58;
case 5422171u:goto L52bc5b;
case 5422207u:goto L52bc7f;
case 5422248u:goto L52bca8;
case 5422254u:goto L52bcae;
case 5422264u:goto L52bcb8;
case 5422267u:goto L52bcbb;
case 5422283u:goto L52bccb;
case 5422296u:goto L52bcd8;
case 5422299u:goto L52bcdb;
case 5422305u:goto L52bce1;
case 5422313u:goto L52bce9;
case 5422317u:goto L52bced;
case 5422325u:goto L52bcf5;
case 5422334u:goto L52bcfe;
case 5422385u:goto L52bd31;
case 5422399u:goto L52bd3f;
case 5422403u:goto L52bd43;
case 5422416u:goto L52bd50;
case 5422435u:goto L52bd63;
case 5422465u:goto L52bd81;
case 5422470u:goto L52bd86;
case 5422492u:goto L52bd9c;
case 5422503u:goto L52bda7;
case 5422518u:goto L52bdb6;
case 5422528u:goto L52bdc0;
case 5422531u:goto L52bdc3;
case 5422544u:goto L52bdd0;
case 5422563u:goto L52bde3;
case 5422593u:goto L52be01;
case 5422598u:goto L52be06;
case 5422620u:goto L52be1c;
case 5422632u:goto L52be28;
case 5422647u:goto L52be37;
case 5422657u:goto L52be41;
case 5422660u:goto L52be44;
case 5422686u:goto L52be5e;
case 5422690u:goto L52be62;
case 5422707u:goto L52be73;
case 5422727u:goto L52be87;
case 5422735u:goto L52be8f;
case 5422768u:goto L52beb0;
case 5422783u:goto L52bebf;
case 5422791u:goto L52bec7;
case 5422796u:goto L52becc;
case 5422809u:goto L52bed9;
case 5422813u:goto L52bedd;
case 5422818u:goto L52bee2;
case 5422827u:goto L52beeb;
case 5422832u:goto L52bef0;
case 5422846u:goto L52befe;
case 5422872u:goto L52bf18;
case 5422877u:goto L52bf1d;
case 5422908u:goto L52bf3c;
case 5422921u:goto L52bf49;
case 5422947u:goto L52bf63;
case 5422993u:goto L52bf91;
case 5423003u:goto L52bf9b;
case 5423040u:goto L52bfc0;
default:goto out_flags;}
L52b5a0:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5420448u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5420454u);r4=p;}
{u32 x=7868751u,p=r4-4;ST(u32,4,p,x,5420456u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5420461u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5420467u);r4=p;}
{u32 x=r4,y=(384u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5420474u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(376u+r4),r0,5420481u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5420488u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5420489u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5420490u);r4=p;}
r0=LD(u32,4,(8474856u),5420491u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5420498u);r4=p;}
r0=(400u+r4);
ST(u32,4,(0u+X->fs),r0,5420506u);
r0=LD(u32,4,(8u+r5),5420512u);
r6=r1;
r7=r2;
ST(u32,4,(60u+r4),r0,5420519u);
ST(u32,4,(28u+r4),r6,5420523u);
ST(u32,4,(72u+r4),r7,5420527u);
{u32 t=5463712u,p=r4-4;ST(u32,4,p,5420536u,5420531u);r4=p;pc=t;goto out;}
L52b5f8:steps+=13;
ST(u32,4,(52u+r4),r0,5420536u);
ST(u8,1,(101u+r0),1u,5420540u);
r0=LD(u32,4,(52u+r4),5420544u);
ST(u32,4,(4u+r0),r0,5420548u);
r0=LD(u32,4,(52u+r4),5420551u);
ST(u32,4,(0u+r0),r0,5420555u);
r0=LD(u32,4,(52u+r4),5420557u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(8u+r0),r0,5420563u);
ST(u32,4,(56u+r4),r3,5420566u);
r0=r6;
ST(u32,4,(408u+r4),r3,5420572u);
{u32 t=5705440u,p=r4-4;ST(u32,4,p,5420584u,5420579u);r4=p;pc=t;goto out;}
L52b628:steps+=7;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=(u32)(i32)(i16)(((r0>>0)&65535u));
r1=r4;
ST(u32,4,(72u+r4),r4,5420592u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5420596u);r4=p;}
ST(u32,4,(160u+r4),r6,5420597u);
{u32 t=5410816u,p=r4-4;ST(u32,4,p,5420609u,5420604u);r4=p;pc=t;goto out;}
L52b641:steps+=3;
r1=r6;
r2=r7;
{u32 t=5444848u,p=r4-4;ST(u32,4,p,5420618u,5420613u);r4=p;pc=t;goto out;}
L52b64a:steps+=3;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r3,5420620u);
if(((sf^of)|zf))goto L52bf63;
L52b656:steps+=2;
ST(u32,4,(68u+r4),r3,5420630u);
goto L52b666;
L52b660:steps+=2;
r7=LD(u32,4,(72u+r4),5420640u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L52b666:steps+=3;
r0=LD(u32,4,(4u+r7),5420646u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52b689;
L52b66d:steps+=10;
r1=LD(u32,4,(8u+r7),5420653u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5420663u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5420663u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(64u+r4),5420675u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52b68e;
L52b689:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5420686u,5420681u);r4=p;pc=t;goto out;}
L52b68e:steps+=5;
r7=LD(u32,4,(4u+r7),5420686u);
{u32 x=r7,y=(LD(u32,4,(68u+r4),5420689u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=LD(u32,4,(28u+r4),5420693u);
ST(u32,4,(44u+r4),r7,5420697u);
{u32 t=5704976u,p=r4-4;ST(u32,4,p,5420706u,5420701u);r4=p;pc=t;goto out;}
L52b6a2:steps+=3;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(27u+r4),((r0>>0)&255u),5420708u);
if(zf)goto L52b701;
L52b6aa:steps+=1;
{u32 t=5704976u,p=r4-4;ST(u32,4,p,5420719u,5420714u);r4=p;pc=t;goto out;}
L52b6af:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L52b701;
L52b6b6:steps+=1;
ST(u32,4,(20u+r4),r0,5420726u);
L52b6ba:steps+=2;
r0=LD(u32,4,(28u+r4),5420730u);
{u32 t=5705440u,p=r4-4;ST(u32,4,p,5420739u,5420734u);r4=p;pc=t;goto out;}
L52b6c3:steps+=6;
r2=(u32)(i32)(i16)(((r0>>0)&65535u));
r3=(36u+r4);
r0=(124u+r4);
r6=(48u+r4);
ST(u32,4,(36u+r4),r2,5420754u);
{u32 t=5440208u,p=r4-4;ST(u32,4,p,5420763u,5420758u);r4=p;pc=t;goto out;}
L52b6db:steps+=9;
r0=LD(u32,4,(128u+r4),5420763u);
r1=LD(u32,4,(124u+r4),5420770u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5420774u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5420775u);r4=p;}
r2=(244u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5420783u);r4=p;}
r0=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5420786u);r4=p;}
{u32 t=5439504u,p=r4-4;ST(u32,4,p,5420792u,5420787u);r4=p;pc=t;goto out;}
L52b6f8:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5420792u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5420792u);}
if(!zf){if(steps>=X->end){pc=5420730u;goto out_flags;}goto L52b6ba;}
L52b6ff:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L52b701:steps+=2;
{u32 x=LD(u8,1,(27u+r4),5420801u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52b940;
L52b70c:steps+=2;
r6=LD(u32,4,(28u+r4),5420812u);
{u32 t=5704976u,p=r4-4;ST(u32,4,p,5420821u,5420816u);r4=p;pc=t;goto out;}
L52b715:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L52b940;
L52b720:steps+=1;
ST(u32,4,(20u+r4),r0,5420832u);
L52b724:steps+=2;
r0=(152u+r4);
{u32 t=5413728u,p=r4-4;ST(u32,4,p,5420848u,5420843u);r4=p;pc=t;goto out;}
L52b730:steps+=6;
r0=(208u+r4);
ST(u32,4,(192u+r4),r3,5420855u);
ST(u32,4,(196u+r4),r3,5420862u);
ST(u32,4,(200u+r4),r3,5420869u);
ST(u32,4,(204u+r4),r3,5420876u);
{u32 t=5049264u,p=r4-4;ST(u32,4,p,5420888u,5420883u);r4=p;pc=t;goto out;}
L52b758:steps+=2;
r0=LD(u32,4,(28u+r4),5420888u);
{u32 t=5705440u,p=r4-4;ST(u32,4,p,5420897u,5420892u);r4=p;pc=t;goto out;}
L52b761:steps+=9;
r6=LD(u32,4,(28u+r4),5420897u);
r3=((r0>>0)&65535u);
r7=r3;
{u32 k=(15u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r7,y=(32767u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(140u+r4),r7,5420918u);
ST(u8,1,(144u+r4),((r3>>0)&255u),5420925u);
{u32 t=5704976u,p=r4-4;ST(u32,4,p,5420937u,5420932u);r4=p;pc=t;goto out;}
L52b789:steps+=12;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(8548016u),5420939u);
r1=((r0>>0)&255u);
r0=LD(u32,4,(8548020u),5420948u);
ST(u32,4,(148u+r4),r1,5420953u);
r1=LD(u32,4,(8548024u),5420960u);
ST(u32,4,(208u+r4),r2,5420966u);
r2=LD(u32,4,(8548028u),5420973u);
ST(u32,4,(212u+r4),r0,5420979u);
ST(u32,4,(216u+r4),r1,5420986u);
ST(u32,4,(220u+r4),r2,5420993u);
if(zf)goto L52b867;
L52b7ce:steps+=6;
r1=LD(u32,4,(72u+r4),5421006u);
r0=LD(u32,4,(32u+r1),5421010u);
{u32 x=r1,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r1,5421018u);
if(!zf)goto L52b7e4;
L52b7e0:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L52b7ec;
L52b7e4:steps+=3;
r2=LD(u32,4,(8u+r1),5421028u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L52b7ec:steps+=3;
r0=(1u+r7);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L52b7f8;
L52b7f3:steps+=1;
{u32 t=5445328u,p=r4-4;ST(u32,4,p,5421048u,5421043u);r4=p;pc=t;goto out;}
L52b7f8:steps+=6;
r0=LD(u32,4,(60u+r4),5421048u);
r6=LD(u32,4,(336u+r0),5421052u);
r0=LD(u32,4,(8u+r6),5421058u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52b82b;
L52b80c:steps+=10;
r1=LD(u32,4,(8u+r6),5421068u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421078u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421078u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(148u+r4),5421090u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52b830;
L52b82b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5421104u,5421099u);r4=p;pc=t;goto out;}
L52b830:steps+=8;
r0=LD(u32,4,(148u+r4),5421104u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),5421114u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=LD(u32,4,(36u+r4),5421117u);
r2=LD(u32,4,(4u+r6),5421121u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,5421126u);
if(zf)goto L52b858;
L52b84c:steps+=5;
r1=LD(u32,4,(8u+r6),5421132u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52b861;
L52b858:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5421149u,5421144u);r4=p;pc=t;goto out;}
L52b85d:steps+=1;
r0=LD(u32,4,(40u+r4),5421149u);
L52b861:steps+=2;
r1=LD(u32,4,(4u+r6),5421153u);
ST(u32,4,(0u+r1+(r7<<2)),r0,5421156u);
L52b867:steps+=31;
r2=LD(u32,4,(148u+r4),5421159u);
r0=LD(u32,4,(192u+r4),5421166u);
ST(u32,4,(244u+r4),r7,5421173u);
ST(u32,4,(248u+r4),r7,5421180u);
ST(u32,4,(256u+r4),r2,5421187u);
r2=LD(u32,4,(200u+r4),5421194u);
ST(u8,1,(252u+r4),((r3>>0)&255u),5421201u);
r1=9u;
r6=(152u+r4);
r7=(260u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5421227u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5421227u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(196u+r4),5421229u);
ST(u32,4,(308u+r4),r2,5421236u);
r2=LD(u32,4,(212u+r4),5421243u);
ST(u32,4,(300u+r4),r0,5421250u);
r0=LD(u32,4,(204u+r4),5421257u);
ST(u32,4,(304u+r4),r1,5421264u);
r1=LD(u32,4,(208u+r4),5421271u);
ST(u32,4,(320u+r4),r2,5421278u);
ST(u32,4,(312u+r4),r0,5421285u);
r0=LD(u32,4,(216u+r4),5421292u);
ST(u32,4,(316u+r4),r1,5421299u);
r1=LD(u32,4,(220u+r4),5421306u);
r2=(244u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5421320u);r4=p;}
r7=(348u+r4);
r3=(52u+r4);
ST(u8,1,(300u+r4),0u,5421332u);
ST(u32,4,(328u+r4),r0,5421340u);
ST(u32,4,(332u+r4),r1,5421347u);
{u32 t=5439280u,p=r4-4;ST(u32,4,p,5421359u,5421354u);r4=p;pc=t;goto out;}
L52b92f:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r4),5421361u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5421361u);}
if(!zf){if(steps>=X->end){pc=5420836u;goto out_flags;}goto L52b724;}
L52b93c:steps+=1;
r7=LD(u32,4,(44u+r4),5421372u);
L52b940:steps+=2;
{u32 x=LD(u8,1,(27u+r4),5421376u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52bbe6;
L52b94b:steps+=2;
r6=LD(u32,4,(28u+r4),5421387u);
{u32 t=5704976u,p=r4-4;ST(u32,4,p,5421396u,5421391u);r4=p;pc=t;goto out;}
L52b954:steps+=3;
r0=((r0>>0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L52bbe6;
L52b95f:steps+=1;
ST(u32,4,(36u+r4),r0,5421407u);
L52b963:steps+=2;
r0=LD(u32,4,(28u+r4),5421411u);
{u32 t=5705440u,p=r4-4;ST(u32,4,p,5421420u,5421415u);r4=p;pc=t;goto out;}
L52b96c:steps+=8;
r0=((r0>>0)&65535u);
ST(u32,4,(40u+r4),r0,5421423u);
{u32 x=r0,y=(4095u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5421432u);
r3=(20u+r4);
r0=(132u+r4);
r6=(48u+r4);
{u32 t=5440208u,p=r4-4;ST(u32,4,p,5421456u,5421451u);r4=p;pc=t;goto out;}
L52b990:steps+=3;
r6=LD(u32,4,(132u+r4),5421456u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52b9a0;
L52b99b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5421472u,5421467u);r4=p;pc=t;goto out;}
L52b9a0:steps+=3;
r3=LD(u32,4,(136u+r4),5421472u);
{u32 x=r3,y=(LD(u32,4,(4u+r6),5421479u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52b9b1;
L52b9ac:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5421489u,5421484u);r4=p;pc=t;goto out;}
L52b9b1:steps+=3;
r7=(28u+r3);
r0=r7;
{u32 t=5637472u,p=r4-4;ST(u32,4,p,5421499u,5421494u);r4=p;pc=t;goto out;}
L52b9bb:steps+=3;
r0=LD(u32,4,(40u+r4),5421499u);
{u32 x=r0,y=(4096u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52ba2e;
L52b9c6:steps+=3;
r6=LD(u32,4,(28u+r4),5421510u);
r0=r6;
{u32 t=5705488u,p=r4-4;ST(u32,4,p,5421521u,5421516u);r4=p;pc=t;goto out;}
L52b9d1:steps+=6;
ST(u32,4,(20u+r4),r0,5421521u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5421525u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421525u;}LOAD_REGS;LOAD_FLAGS;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421531u;if(X->exec(X->cpu,27,70239903327960ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421531u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421537u;if(X->exec(X->cpu,5,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421537u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5705488u,p=r4-4;ST(u32,4,p,5421544u,5421539u);r4=p;pc=t;goto out;}
L52b9e8:steps+=6;
ST(u32,4,(20u+r4),r0,5421544u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5421548u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421548u;}LOAD_REGS;LOAD_FLAGS;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421554u;if(X->exec(X->cpu,27,70239903327960ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421554u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421560u;if(X->exec(X->cpu,5,66872640798752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421560u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5705488u,p=r4-4;ST(u32,4,p,5421568u,5421563u);r4=p;pc=t;goto out;}
L52ba00:steps+=6;
ST(u32,4,(20u+r4),r0,5421568u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5421572u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421572u;}LOAD_REGS;LOAD_FLAGS;
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421578u;if(X->exec(X->cpu,27,70239903327960ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421578u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421584u;if(X->exec(X->cpu,5,66872640798760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421584u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5705488u,p=r4-4;ST(u32,4,p,5421592u,5421587u);r4=p;pc=t;goto out;}
L52ba18:steps+=5;
ST(u32,4,(20u+r4),r0,5421592u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5421596u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421596u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421600u;if(X->exec(X->cpu,27,70239903327960ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421600u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421606u;if(X->exec(X->cpu,5,66872640798764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421606u;}LOAD_REGS;LOAD_FLAGS;
goto L52baaf;
L52ba2e:steps+=2;
{u32 x=r0,y=(16384u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52baab;
L52ba35:steps+=2;
r0=LD(u32,4,(28u+r4),5421621u);
{u32 t=5705440u,p=r4-4;ST(u32,4,p,5421630u,5421625u);r4=p;pc=t;goto out;}
L52ba3e:steps+=7;
r0=(u32)(i32)(i16)(((r0>>0)&65535u));
ST(u32,4,(20u+r4),r0,5421633u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5421637u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421637u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421641u;if(X->exec(X->cpu,20,70239903328056ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421641u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421647u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421647u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421651u;if(X->exec(X->cpu,4,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421651u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7758544u,p=r4-4;ST(u32,4,p,5421660u,5421655u);r4=p;pc=t;goto out;}
L52ba5c:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421660u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421660u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421664u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421664u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421668u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421668u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421672u;if(X->exec(X->cpu,4,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421672u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7759152u,p=r4-4;ST(u32,4,p,5421681u,5421676u);r4=p;pc=t;goto out;}
L52ba71:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421681u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421681u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(60u+r4),5421685u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5421689u;if(X->exec(X->cpu,4,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421689u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(160u+r1),5421693u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5421700u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421700u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L52ba94;
L52ba8a:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421706u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421706u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421710u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421710u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421712u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421712u;}LOAD_REGS;LOAD_FLAGS;
L52ba94:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421716u;if(X->exec(X->cpu,4,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421716u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421720u;if(X->exec(X->cpu,30,67972152426496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421720u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421722u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421722u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421726u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421726u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421728u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421728u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421730u;if(X->exec(X->cpu,5,66872640798752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421730u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421733u;if(X->exec(X->cpu,5,66872640798760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421733u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421736u;if(X->exec(X->cpu,5,66872640798764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421736u;}LOAD_REGS;LOAD_FLAGS;
L52baab:steps+=1;
r6=LD(u32,4,(28u+r4),5421739u);
L52baaf:steps+=2;
r0=(84u+r4);
{u32 t=5637472u,p=r4-4;ST(u32,4,p,5421752u,5421747u);r4=p;pc=t;goto out;}
L52bab8:steps+=2;
r0=r6;
{u32 t=5705440u,p=r4-4;ST(u32,4,p,5421759u,5421754u);r4=p;pc=t;goto out;}
L52babf:steps+=7;
r2=(u32)(i32)(i16)(((r0>>0)&65535u));
ST(u32,4,(20u+r4),r2,5421762u);
r0=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421768u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421768u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421772u;if(X->exec(X->cpu,20,70239903328632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421772u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421778u;if(X->exec(X->cpu,5,67147518705756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421778u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5705440u,p=r4-4;ST(u32,4,p,5421787u,5421782u);r4=p;pc=t;goto out;}
L52badb:steps+=9;
r0=(u32)(i32)(i16)(((r0>>0)&65535u));
ST(u32,4,(20u+r4),r0,5421790u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5421794u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5421795u;if(X->exec(X->cpu,17,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421795u;}LOAD_REGS;LOAD_FLAGS;
r0=(360u+r4);
r2=(88u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5421810u;if(X->exec(X->cpu,20,70239903328632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421810u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421816u;if(X->exec(X->cpu,5,67147518705772ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421816u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5637504u,p=r4-4;ST(u32,4,p,5421825u,5421820u);r4=p;pc=t;goto out;}
L52bb01:steps+=11;
r1=9u;
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421832u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5421832u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(40u+r4),5421834u);
r6=LD(u32,4,(28u+r4),5421838u);
r1=r7;
{u32 k=(15u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r7,y=(32768u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(64u+r3),((r1>>0)&255u),5421856u);
if(zf)goto L52bba1;
L52bb29:steps+=2;
r0=r6;
{u32 t=5705440u,p=r4-4;ST(u32,4,p,5421872u,5421867u);r4=p;pc=t;goto out;}
L52bb30:steps+=10;
r1=(u32)(i32)(i16)(((r0>>0)&65535u));
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421880u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421880u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r3),r0,5421892u);
r0=r6;
{u32 t=5705440u,p=r4-4;ST(u32,4,p,5421902u,5421897u);r4=p;pc=t;goto out;}
L52bb4e:steps+=10;
r1=(u32)(i32)(i16)(((r0>>0)&65535u));
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421910u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421910u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
ST(u32,4,(72u+r3),r1,5421924u);
{u32 t=5705440u,p=r4-4;ST(u32,4,p,5421932u,5421927u);r4=p;pc=t;goto out;}
L52bb6c:steps+=10;
r1=(u32)(i32)(i16)(((r0>>0)&65535u));
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421940u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421940u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r3),r0,5421952u);
r0=r6;
{u32 t=5705440u,p=r4-4;ST(u32,4,p,5421962u,5421957u);r4=p;pc=t;goto out;}
L52bb8a:steps+=8;
r1=(u32)(i32)(i16)(((r0>>0)&65535u));
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5421970u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5421970u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(80u+r3),r1,5421982u);
L52bba1:steps+=2;
{u32 x=r7,y=(8192u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52bbd5;
L52bba9:steps+=1;
{u32 t=5704976u,p=r4-4;ST(u32,4,p,5421998u,5421993u);r4=p;pc=t;goto out;}
L52bbae:steps+=3;
r2=((r0>>0)&255u);
ST(u32,4,(84u+r3),r2,5422001u);
{u32 t=5704976u,p=r4-4;ST(u32,4,p,5422009u,5422004u);r4=p;pc=t;goto out;}
L52bbb9:steps+=3;
r0=((r0>>0)&255u);
ST(u32,4,(88u+r3),r0,5422012u);
{u32 t=5704976u,p=r4-4;ST(u32,4,p,5422020u,5422015u);r4=p;pc=t;goto out;}
L52bbc4:steps+=3;
r1=((r0>>0)&255u);
ST(u32,4,(92u+r3),r1,5422023u);
{u32 t=5704976u,p=r4-4;ST(u32,4,p,5422031u,5422026u);r4=p;pc=t;goto out;}
L52bbcf:steps+=2;
r2=((r0>>0)&255u);
ST(u32,4,(96u+r3),r2,5422034u);
L52bbd5:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5422037u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,5422037u);}
if(!zf){if(steps>=X->end){pc=5421411u;goto out_flags;}goto L52b963;}
L52bbe0:steps+=2;
r7=LD(u32,4,(44u+r4),5422048u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L52bbe6:steps+=2;
{u32 x=LD(u8,1,(27u+r4),5422054u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52bce1;
L52bbf1:steps+=3;
r1=LD(u32,4,(28u+r4),5422065u);
r7=(356u+r4);
{u32 t=5705552u,p=r4-4;ST(u32,4,p,5422081u,5422076u);r4=p;pc=t;goto out;}
L52bc01:steps+=6;
r1=LD(u32,4,(60u+r4),5422081u);
r0=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5422087u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5422088u);r4=p;}
ST(u8,1,(416u+r4),1u,5422089u);
{u32 t=5420272u,p=r4-4;ST(u32,4,p,5422102u,5422097u);r4=p;pc=t;goto out;}
L52bc16:steps+=3;
r3=r0;
r7=(84u+r4);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,5422113u,5422108u);r4=p;pc=t;goto out;}
L52bc21:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5422113u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5422117u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5422118u);r4=p;}
r1=(368u+r4);
ST(u8,1,(420u+r4),2u,5422126u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5422139u,5422134u);r4=p;pc=t;goto out;}
L52bc3b:steps+=4;
r6=16u;
ST(u8,1,(408u+r4),1u,5422144u);
{u32 x=LD(u32,4,(108u+r4),5422152u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52bc5b;
L52bc4e:steps+=3;
r2=LD(u32,4,(88u+r4),5422158u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5422162u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5422168u,5422163u);r4=p;pc=t;goto out;}
L52bc58:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52bc5b:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5422171u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5422173u);r4=p;}
r0=(364u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5422181u);r4=p;}
r1=(96u+r4);
ST(u32,4,(120u+r4),15u,5422186u);
ST(u32,4,(116u+r4),r3,5422194u);
ST(u8,1,(100u+r4),((r3>>0)&255u),5422198u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5422207u,5422202u);r4=p;pc=t;goto out;}
L52bc7f:steps+=10;
r1=LD(u32,4,(64u+r4),5422207u);
ST(u32,4,(112u+r4),r1,5422211u);
r0=LD(u32,4,(72u+r4),5422215u);
r2=(332u+r4);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5422229u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5422230u);r4=p;}
r0=(92u+r4);
ST(u8,1,(416u+r4),3u,5422235u);
{u32 t=4220176u,p=r4-4;ST(u32,4,p,5422248u,5422243u);r4=p;pc=t;goto out;}
L52bca8:steps+=2;
{u32 x=LD(u32,4,(108u+r4),5422248u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52bcbb;
L52bcae:steps+=3;
r1=LD(u32,4,(88u+r4),5422254u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5422258u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5422264u,5422259u);r4=p;pc=t;goto out;}
L52bcb8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52bcbb:steps+=3;
ST(u8,1,(408u+r4),((r3>>0)&255u),5422267u);
{u32 x=LD(u32,4,(380u+r4),5422274u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52bcdb;
L52bccb:steps+=3;
r2=LD(u32,4,(360u+r4),5422283u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5422290u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5422296u,5422291u);r4=p;pc=t;goto out;}
L52bcd8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52bcdb:steps+=2;
r7=LD(u32,4,(44u+r4),5422299u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L52bce1:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(27u+r4),5422305u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52bced;
L52bce9:steps+=1;
ST(u8,1,(16u+r7),1u,5422313u);
L52bced:steps+=2;
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52be62;
L52bcf5:steps+=2;
r6=LD(u32,4,(28u+r4),5422325u);
{u32 t=5704976u,p=r4-4;ST(u32,4,p,5422334u,5422329u);r4=p;pc=t;goto out;}
L52bcfe:steps+=15;
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=((r0>>0)&255u);
r0=r4;
r2=15u;
ST(u32,4,(24u+r0),r2,5422347u);
ST(u32,4,(20u+r0),r3,5422350u);
ST(u8,1,(4u+r0),0u,5422353u);
ST(u32,4,(52u+r0),r2,5422357u);
r6=(20u+r7);
ST(u32,4,(48u+r0),r3,5422363u);
r2=r6;
ST(u32,4,(92u+r4),r1,5422368u);
ST(u32,4,(96u+r4),r4,5422372u);
ST(u8,1,(32u+r0),0u,5422376u);
{u32 t=5444320u,p=r4-4;ST(u32,4,p,5422385u,5422380u);r4=p;pc=t;goto out;}
L52bd31:steps+=3;
{u32 x=LD(u32,4,(36u+r4),5422385u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r3,5422389u);
if(((sf^of)|zf))goto L52be62;
L52bd3f:steps+=1;
ST(u32,4,(20u+r4),r3,5422399u);
L52bd43:steps+=3;
r1=LD(u32,4,(28u+r4),5422403u);
r7=(84u+r4);
{u32 t=5705552u,p=r4-4;ST(u32,4,p,5422416u,5422411u);r4=p;pc=t;goto out;}
L52bd50:steps+=5;
ST(u32,4,(40u+r4),r0,5422416u);
ST(u8,1,(408u+r4),4u,5422420u);
r0=LD(u32,4,(4u+r6),5422428u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52bd81;
L52bd63:steps+=11;
r1=LD(u32,4,(8u+r6),5422435u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5422445u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5422445u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(32u+r4),5422459u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52bd86;
L52bd81:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5422470u,5422465u);r4=p;pc=t;goto out;}
L52bd86:steps+=7;
r0=LD(u32,4,(40u+r4),5422470u);
r1=LD(u32,4,(60u+r4),5422474u);
r7=LD(u32,4,(4u+r6),5422478u);
{u32 x=r7,y=(LD(u32,4,(20u+r4),5422481u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5422485u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5422486u);r4=p;}
{u32 t=5420272u,p=r4-4;ST(u32,4,p,5422492u,5422487u);r4=p;pc=t;goto out;}
L52bd9c:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5422492u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5422494u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5422495u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5422503u,5422498u);r4=p;pc=t;goto out;}
L52bda7:steps+=3;
ST(u8,1,(408u+r4),0u,5422503u);
{u32 x=LD(u32,4,(108u+r4),5422511u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52bdc3;
L52bdb6:steps+=3;
r2=LD(u32,4,(88u+r4),5422518u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5422522u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5422528u,5422523u);r4=p;pc=t;goto out;}
L52bdc0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52bdc3:steps+=3;
r1=LD(u32,4,(28u+r4),5422531u);
r7=(84u+r4);
{u32 t=5705552u,p=r4-4;ST(u32,4,p,5422544u,5422539u);r4=p;pc=t;goto out;}
L52bdd0:steps+=5;
ST(u32,4,(40u+r4),r0,5422544u);
ST(u8,1,(408u+r4),5u,5422548u);
r0=LD(u32,4,(4u+r6),5422556u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52be01;
L52bde3:steps+=11;
r1=LD(u32,4,(8u+r6),5422563u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5422573u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5422573u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(32u+r4),5422587u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52be06;
L52be01:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5422598u,5422593u);r4=p;pc=t;goto out;}
L52be06:steps+=7;
r0=LD(u32,4,(40u+r4),5422598u);
r1=LD(u32,4,(60u+r4),5422602u);
r7=LD(u32,4,(4u+r6),5422606u);
{u32 x=r7,y=(LD(u32,4,(20u+r4),5422609u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5422613u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5422614u);r4=p;}
{u32 t=5420272u,p=r4-4;ST(u32,4,p,5422620u,5422615u);r4=p;pc=t;goto out;}
L52be1c:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5422620u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5422622u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5422623u);r4=p;}
r1=(28u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5422632u,5422627u);r4=p;pc=t;goto out;}
L52be28:steps+=3;
ST(u8,1,(408u+r4),0u,5422632u);
{u32 x=LD(u32,4,(108u+r4),5422640u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52be44;
L52be37:steps+=3;
r2=LD(u32,4,(88u+r4),5422647u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5422651u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5422657u,5422652u);r4=p;pc=t;goto out;}
L52be41:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52be44:steps+=6;
r0=LD(u32,4,(32u+r4),5422660u);
{u32 x=LD(u32,4,(20u+r4),5422664u),y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5422664u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r4),5422672u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,5422676u);
if((sf^of)){if(steps>=X->end){pc=5422403u;goto out_flags;}goto L52bd43;}
L52be5e:steps+=1;
r7=LD(u32,4,(44u+r4),5422686u);
L52be62:steps+=5;
r2=LD(u32,4,(56u+r4),5422690u);
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
r0=(12u+r1);
{u32 t=5413728u,p=r4-4;ST(u32,4,p,5422707u,5422702u);r4=p;pc=t;goto out;}
L52be73:steps+=6;
r0=(68u+r1);
ST(u32,4,(52u+r1),r3,5422710u);
ST(u32,4,(56u+r1),r3,5422713u);
ST(u32,4,(60u+r1),r3,5422716u);
ST(u32,4,(64u+r1),r3,5422719u);
{u32 t=5049264u,p=r4-4;ST(u32,4,p,5422727u,5422722u);r4=p;pc=t;goto out;}
L52be87:steps+=3;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5422727u);r4=p;}
r0=r7;
{u32 t=5443904u,p=r4-4;ST(u32,4,p,5422735u,5422730u);r4=p;pc=t;goto out;}
L52be8f:steps+=7;
r0=LD(u32,4,(52u+r4),5422735u);
r1=LD(u32,4,(0u+r0),5422739u);
r6=(48u+r4);
ST(u32,4,(80u+r4),r1,5422745u);
ST(u32,4,(76u+r4),r6,5422749u);
ST(u32,4,(20u+r4),0u,5422753u);
r4=(0u+r4);
L52beb0:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(52u+r4),5422770u);
ST(u32,4,(232u+r4),r2,5422774u);
if(zf)goto L52bec7;
L52bebf:steps+=3;
r0=(48u+r4);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52becc;
L52bec7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5422796u,5422791u);r4=p;pc=t;goto out;}
L52becc:steps+=3;
r1=LD(u32,4,(232u+r4),5422796u);
{u32 x=LD(u32,4,(80u+r4),5422803u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52bf49;
L52bed9:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52bee2;
L52bedd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5422818u,5422813u);r4=p;pc=t;goto out;}
L52bee2:steps+=3;
r2=LD(u32,4,(80u+r4),5422818u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),5422822u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52bef0;
L52beeb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5422832u,5422827u);r4=p;pc=t;goto out;}
L52bef0:steps+=5;
r6=LD(u32,4,(80u+r4),5422832u);
r0=LD(u32,4,(4u+r7),5422836u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52bf18;
L52befe:steps+=10;
r1=LD(u32,4,(8u+r7),5422846u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5422856u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5422856u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52bf1d;
L52bf18:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5422877u,5422872u);r4=p;pc=t;goto out;}
L52bf1d:steps+=8;
r7=LD(u32,4,(4u+r7),5422877u);
{u32 x=r7,y=(LD(u32,4,(20u+r4),5422880u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(20u+r4),5422884u),y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5422884u);}
r1=21u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5422894u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5422894u;}LOAD_REGS;LOAD_FLAGS;
r6=(76u+r4);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5460320u,p=r4-4;ST(u32,4,p,5422908u,5422903u);r4=p;pc=t;goto out;}
L52bf3c:steps+=3;
r6=LD(u32,4,(76u+r4),5422908u);
r7=LD(u32,4,(44u+r4),5422912u);
{if(steps>=X->end){pc=5422768u;goto out_flags;}goto L52beb0;}
L52bf49:steps+=6;
r0=LD(u32,4,(64u+r4),5422921u);
{u32 x=LD(u32,4,(68u+r4),5422925u),y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r4),z,5422925u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(120u+r4),5422933u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r0,5422937u);
if((sf^of)){if(steps>=X->end){pc=5420640u;goto out_flags;}goto L52b660;}
L52bf63:steps+=14;
ST(u32,4,(408u+r4),4294967295u,5422947u);
r6=LD(u32,4,(52u+r4),5422958u);
r1=LD(u32,4,(52u+r4),5422962u);
r1=LD(u32,4,(0u+r1),5422966u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5422968u);r4=p;}
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5422973u);r4=p;}
r2=r0;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5422976u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5422977u);r4=p;}
r2=(252u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5422985u);r4=p;}
r7=r0;
{u32 t=5459808u,p=r4-4;ST(u32,4,p,5422993u,5422988u);r4=p;pc=t;goto out;}
L52bf91:steps+=3;
r0=LD(u32,4,(52u+r4),5422993u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5422997u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5423003u,5422998u);r4=p;pc=t;goto out;}
L52bf9b:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(400u+r4),5423008u);
ST(u32,4,(0u+X->fs),r1,5423015u);
{u32 x=LD(u32,4,r4,5423022u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5423023u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5423024u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5423025u);r4+=4;r3=x;}
r1=LD(u32,4,(376u+r4),5423026u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5423040u,5423035u);r4=p;pc=t;goto out;}
L52bfc0:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5423042u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5423043u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52bfd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5423056u:goto L52bfd0;
case 5423087u:goto L52bfef;
case 5423096u:goto L52bff8;
default:goto out_flags;}
L52bfd0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5423056u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5423065u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5423068u);
r1=LD(u32,4,(0u+r0),5423071u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5423073u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5423074u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5423075u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5423076u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5423081u);r4=p;}
{u32 t=5459808u,p=r4-4;ST(u32,4,p,5423087u,5423082u);r4=p;pc=t;goto out;}
L52bfef:steps+=3;
r1=LD(u32,4,(4u+r7),5423087u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5423090u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5423096u,5423091u);r4=p;pc=t;goto out;}
L52bff8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5423101u);
ST(u32,4,(8u+r7),r0,5423104u);
{u32 x=LD(u32,4,r4,5423107u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5423110u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5423111u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52c040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5423168u:goto L52c040;
case 5423237u:goto L52c085;
case 5423241u:goto L52c089;
case 5423249u:goto L52c091;
case 5423261u:goto L52c09d;
case 5423264u:goto L52c0a0;
case 5423271u:goto L52c0a7;
case 5423275u:goto L52c0ab;
case 5423283u:goto L52c0b3;
case 5423291u:goto L52c0bb;
case 5423295u:goto L52c0bf;
case 5423307u:goto L52c0cb;
case 5423312u:goto L52c0d0;
case 5423329u:goto L52c0e1;
case 5423336u:goto L52c0e8;
case 5423353u:goto L52c0f9;
case 5423376u:goto L52c110;
case 5423387u:goto L52c11b;
case 5423399u:goto L52c127;
case 5423404u:goto L52c12c;
case 5423408u:goto L52c130;
case 5423424u:goto L52c140;
case 5423426u:goto L52c142;
default:goto out_flags;}
L52c040:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5423168u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5423174u);r4=p;}
{u32 x=7847275u,p=r4-4;ST(u32,4,p,x,5423176u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5423181u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5423187u);r4=p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5423191u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5423192u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5423193u);r4=p;}
r0=LD(u32,4,(8474856u),5423194u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5423201u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5423206u);
ST(u32,4,(32u+r4),r1,5423212u);
r2=LD(u32,4,(8u+r5),5423216u);
r3=LD(u32,4,(12u+r5),5423219u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r2),r6,5423224u);
ST(u32,4,(24u+r2),r3,5423227u);
r1=LD(u32,4,(32u+r3),5423230u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52c089;
L52c085:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L52c091;
L52c089:steps+=3;
r0=LD(u32,4,(36u+r3),5423241u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L52c091:steps+=3;
r1=(8u+r2);
ST(u32,4,(24u+r4),r1,5423252u);
{u32 t=5445696u,p=r4-4;ST(u32,4,p,5423261u,5423256u);r4=p;pc=t;goto out;}
L52c09d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}

L52c0a0:steps+=3;
r1=LD(u32,4,(32u+r3),5423264u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52c0ab;
L52c0a7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L52c0b3;
L52c0ab:steps+=3;
r0=LD(u32,4,(36u+r3),5423275u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L52c0b3:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L52c140;
L52c0bb:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52c0cb;
L52c0bf:steps+=5;
r0=LD(u32,4,(36u+r3),5423295u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52c0d0;
L52c0cb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5423312u,5423307u);r4=p;pc=t;goto out;}
L52c0d0:steps+=5;
r0=LD(u32,4,(32u+r3),5423312u);
r1=LD(u32,4,(0u+r0+(r7<<2)),5423315u);
{u32 x=28u,p=r4-4;ST(u32,4,p,x,5423318u);r4=p;}
ST(u32,4,(32u+r4),r1,5423320u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5423329u,5423324u);r4=p;pc=t;goto out;}
L52c0e1:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52c0f9;
L52c0e8:steps+=5;
ST(u32,4,(0u+r0),8101988u,5423336u);
ST(u32,4,(12u+r0),r6,5423342u);
ST(u32,4,(16u+r0),r6,5423345u);
ST(u32,4,(20u+r0),r6,5423348u);
r6=r0;
L52c0f9:steps+=6;
r2=LD(u32,4,(28u+r4),5423353u);
r1=LD(u32,4,(32u+r4),5423357u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5423361u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5423362u);r4=p;}
ST(u32,4,(56u+r4),4294967295u,5423363u);
{u32 t=5423168u,p=r4-4;ST(u32,4,p,5423376u,5423371u);r4=p;pc=t;goto out;}
L52c110:steps+=4;
r2=LD(u32,4,(24u+r4),5423376u);
r1=LD(u32,4,(4u+r2),5423380u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52c127;
L52c11b:steps+=5;
r0=LD(u32,4,(8u+r2),5423387u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52c130;
L52c127:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5423404u,5423399u);r4=p;pc=t;goto out;}
L52c12c:steps+=1;
r2=LD(u32,4,(24u+r4),5423404u);
L52c130:steps+=5;
r0=LD(u32,4,(4u+r2),5423408u);
ST(u32,4,(0u+r0+(r7<<2)),r6,5423411u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=5423264u;goto out_flags;}goto L52c0a0;}
L52c140:steps+=9;
r1=LD(u32,4,(40u+r4),5423424u);
ST(u32,4,(0u+X->fs),r1,5423428u);
{u32 x=LD(u32,4,r4,5423435u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5423436u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5423437u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5423438u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5423441u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5423442u);r4+=12;goto out;}
L52c142:steps+=9;
{u32 x=((r0>>0)&255u),y=(40u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(0u+X->fs),r1,5423428u);
{u32 x=LD(u32,4,r4,5423435u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5423436u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5423437u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5423438u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5423441u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5423442u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52c160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5423456u:goto L52c160;
default:goto out_flags;}
L52c160:steps+=1;
{pc=5418960u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52c190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5423504u:goto L52c190;
case 5423558u:goto L52c1c6;
case 5423593u:goto L52c1e9;
case 5423602u:goto L52c1f2;
case 5423621u:goto L52c205;
case 5423631u:goto L52c20f;
case 5423634u:goto L52c212;
case 5423661u:goto L52c22d;
case 5423671u:goto L52c237;
case 5423674u:goto L52c23a;
default:goto out_flags;}
L52c190:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5423504u);r4=p;}
{u32 x=7827192u,p=r4-4;ST(u32,4,p,x,5423506u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5423511u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5423517u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5423521u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5423522u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5423523u);r4=p;}
r0=LD(u32,4,(8474856u),5423524u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5423531u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5423536u);
r0=LD(u32,4,(92u+r4),5423542u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5423546u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5423547u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5423552u);r4=p;}
{u32 t=4533632u,p=r4-4;ST(u32,4,p,5423558u,5423553u);r4=p;pc=t;goto out;}
L52c1c6:steps+=9;
r5=LD(u32,4,(88u+r4),5423558u);
ST(u32,4,(80u+r4),0u,5423562u);
r6=LD(u32,4,(228u+r5),5423570u);
{u32 x=r5,y=(224u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5423582u);r4=p;}
r0=LD(u32,4,(4u+r6),5423583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5423586u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5423587u);r4=p;}
{u32 t=5458272u,p=r4-4;ST(u32,4,p,5423593u,5423588u);r4=p;pc=t;goto out;}
L52c1e9:steps+=3;
r1=r5;
r7=r0;
{u32 t=5458432u,p=r4-4;ST(u32,4,p,5423602u,5423597u);r4=p;pc=t;goto out;}
L52c1f2:steps+=6;
ST(u32,4,(4u+r6),r7,5423602u);
r1=LD(u32,4,(4u+r7),5423605u);
r6=16u;
ST(u32,4,(0u+r1),r7,5423613u);
{u32 x=LD(u32,4,(68u+r4),5423615u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52c212;
L52c205:steps+=3;
r2=LD(u32,4,(48u+r4),5423621u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5423625u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5423631u,5423626u);r4=p;pc=t;goto out;}
L52c20f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52c212:steps+=5;
{u32 x=LD(u32,4,(40u+r4),5423634u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),15u,5423638u);
ST(u32,4,(64u+r4),0u,5423646u);
ST(u8,1,(48u+r4),0u,5423654u);
if(cf)goto L52c23a;
L52c22d:steps+=3;
r0=LD(u32,4,(20u+r4),5423661u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5423665u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5423671u,5423666u);r4=p;pc=t;goto out;}
L52c237:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52c23a:steps+=8;
r1=LD(u32,4,(72u+r4),5423674u);
ST(u32,4,(0u+X->fs),r1,5423678u);
{u32 x=LD(u32,4,r4,5423685u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5423686u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5423687u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5423688u);r4+=4;r5=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5423692u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52c250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5423696u:goto L52c250;
case 5423783u:goto L52c2a7;
case 5423795u:goto L52c2b3;
case 5423802u:goto L52c2ba;
case 5423809u:goto L52c2c1;
case 5423825u:goto L52c2d1;
case 5423827u:goto L52c2d3;
case 5423847u:goto L52c2e7;
case 5423869u:goto L52c2fd;
case 5423875u:goto L52c303;
case 5423877u:goto L52c305;
case 5423879u:goto L52c307;
case 5423903u:goto L52c31f;
case 5423928u:goto L52c338;
case 5423955u:goto L52c353;
case 5423963u:goto L52c35b;
case 5423981u:goto L52c36d;
case 5423999u:goto L52c37f;
case 5424015u:goto L52c38f;
case 5424028u:goto L52c39c;
case 5424031u:goto L52c39f;
case 5424069u:goto L52c3c5;
case 5424082u:goto L52c3d2;
case 5424085u:goto L52c3d5;
case 5424116u:goto L52c3f4;
case 5424123u:goto L52c3fb;
case 5424132u:goto L52c404;
case 5424139u:goto L52c40b;
case 5424156u:goto L52c41c;
case 5424178u:goto L52c432;
case 5424192u:goto L52c440;
case 5424204u:goto L52c44c;
case 5424213u:goto L52c455;
case 5424220u:goto L52c45c;
case 5424229u:goto L52c465;
case 5424240u:goto L52c470;
case 5424257u:goto L52c481;
case 5424279u:goto L52c497;
case 5424293u:goto L52c4a5;
case 5424305u:goto L52c4b1;
case 5424314u:goto L52c4ba;
case 5424321u:goto L52c4c1;
case 5424330u:goto L52c4ca;
case 5424346u:goto L52c4da;
case 5424379u:goto L52c4fb;
case 5424412u:goto L52c51c;
case 5424445u:goto L52c53d;
case 5424478u:goto L52c55e;
case 5424497u:goto L52c571;
case 5424509u:goto L52c57d;
case 5424528u:goto L52c590;
case 5424530u:goto L52c592;
case 5424540u:goto L52c59c;
case 5424571u:goto L52c5bb;
case 5424576u:goto L52c5c0;
case 5424607u:goto L52c5df;
case 5424624u:goto L52c5f0;
case 5424666u:goto L52c61a;
case 5424696u:goto L52c638;
case 5424720u:goto L52c650;
case 5424733u:goto L52c65d;
case 5424742u:goto L52c666;
case 5424750u:goto L52c66e;
case 5424778u:goto L52c68a;
case 5424801u:goto L52c6a1;
case 5424806u:goto L52c6a6;
case 5424813u:goto L52c6ad;
case 5424841u:goto L52c6c9;
case 5424875u:goto L52c6eb;
case 5424901u:goto L52c705;
case 5424923u:goto L52c71b;
case 5424948u:goto L52c734;
case 5424957u:goto L52c73d;
case 5424964u:goto L52c744;
case 5424976u:goto L52c750;
case 5424988u:goto L52c75c;
case 5425008u:goto L52c770;
case 5425028u:goto L52c784;
case 5425070u:goto L52c7ae;
case 5425086u:goto L52c7be;
case 5425103u:goto L52c7cf;
case 5425117u:goto L52c7dd;
case 5425124u:goto L52c7e4;
case 5425128u:goto L52c7e8;
case 5425137u:goto L52c7f1;
case 5425146u:goto L52c7fa;
case 5425151u:goto L52c7ff;
case 5425156u:goto L52c804;
case 5425172u:goto L52c814;
case 5425185u:goto L52c821;
case 5425202u:goto L52c832;
case 5425207u:goto L52c837;
case 5425237u:goto L52c855;
case 5425258u:goto L52c86a;
case 5425303u:goto L52c897;
case 5425332u:goto L52c8b4;
case 5425348u:goto L52c8c4;
case 5425353u:goto L52c8c9;
case 5425379u:goto L52c8e3;
case 5425405u:goto L52c8fd;
case 5425431u:goto L52c917;
case 5425457u:goto L52c931;
case 5425486u:goto L52c94e;
case 5425497u:goto L52c959;
case 5425520u:goto L52c970;
case 5425533u:goto L52c97d;
case 5425536u:goto L52c980;
case 5425579u:goto L52c9ab;
case 5425592u:goto L52c9b8;
case 5425595u:goto L52c9bb;
case 5425621u:goto L52c9d5;
case 5425630u:goto L52c9de;
case 5425657u:goto L52c9f9;
case 5425663u:goto L52c9ff;
case 5425669u:goto L52ca05;
case 5425680u:goto L52ca10;
case 5425696u:goto L52ca20;
case 5425722u:goto L52ca3a;
case 5425727u:goto L52ca3f;
case 5425744u:goto L52ca50;
case 5425752u:goto L52ca58;
case 5425764u:goto L52ca64;
case 5425766u:goto L52ca66;
case 5425784u:goto L52ca78;
case 5425792u:goto L52ca80;
case 5425802u:goto L52ca8a;
case 5425815u:goto L52ca97;
case 5425818u:goto L52ca9a;
case 5425834u:goto L52caaa;
case 5425848u:goto L52cab8;
case 5425861u:goto L52cac5;
case 5425864u:goto L52cac8;
case 5425900u:goto L52caec;
case 5425913u:goto L52caf9;
case 5425916u:goto L52cafc;
case 5425947u:goto L52cb1b;
case 5425960u:goto L52cb28;
case 5425963u:goto L52cb2b;
case 5425970u:goto L52cb32;
case 5425994u:goto L52cb4a;
case 5426001u:goto L52cb51;
case 5426011u:goto L52cb5b;
case 5426024u:goto L52cb68;
case 5426027u:goto L52cb6b;
case 5426066u:goto L52cb92;
case 5426073u:goto L52cb99;
case 5426080u:goto L52cba0;
case 5426087u:goto L52cba7;
case 5426104u:goto L52cbb8;
case 5426106u:goto L52cbba;
case 5426137u:goto L52cbd9;
case 5426154u:goto L52cbea;
case 5426167u:goto L52cbf7;
case 5426170u:goto L52cbfa;
case 5426205u:goto L52cc1d;
case 5426207u:goto L52cc1f;
case 5426240u:goto L52cc40;
default:goto out_flags;}
L52c250:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5423696u);r4=p;}
{u32 x=7890263u,p=r4-4;ST(u32,4,p,x,5423698u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5423703u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5423709u);r4=p;}
{u32 x=r4,y=(320u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5423716u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(312u+r4),r0,5423723u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5423730u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5423731u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5423732u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5423733u);r4=p;}
r0=LD(u32,4,(8474856u),5423734u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5423741u);r4=p;}
r0=(340u+r4);
ST(u32,4,(0u+X->fs),r0,5423749u);
r5=LD(u32,4,(356u+r4),5423755u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5423765u);r4=p;}
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5423770u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5423771u);r4=p;}
r1=(196u+r5);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5423783u,5423778u);r4=p;pc=t;goto out;}
L52c2a7:steps+=2;
{u32 x=LD(u32,4,(336u+r5),5423783u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52cb4a;
L52c2b3:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5423795u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5423802u,5423797u);r4=p;pc=t;goto out;}
L52c2ba:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52c2d1;
L52c2c1:steps+=6;
ST(u32,4,(0u+r0),r3,5423809u);
ST(u32,4,(8u+r0),r3,5423811u);
ST(u32,4,(12u+r0),r3,5423814u);
ST(u32,4,(16u+r0),r3,5423817u);
ST(u32,4,(20u+r0),r3,5423820u);
goto L52c2d3;
L52c2d1:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L52c2d3:steps+=4;
ST(u32,4,(348u+r4),r6,5423827u);
{u32 x=44u,p=r4-4;ST(u32,4,p,x,5423834u);r4=p;}
ST(u32,4,(336u+r5),r0,5423836u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5423847u,5423842u);r4=p;pc=t;goto out;}
L52c2e7:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(56u+r4),r0,5423850u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(348u+r4),1u,5423856u);
if(zf)goto L52c305;
L52c2fd:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5423869u);r4=p;}
{u32 t=5426256u,p=r4-4;ST(u32,4,p,5423875u,5423870u);r4=p;pc=t;goto out;}
L52c303:steps+=1;
goto L52c307;
L52c305:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L52c307:steps+=5;
ST(u32,4,(348u+r4),r6,5423879u);
r1=LD(u32,4,(336u+r5),5423886u);
ST(u32,4,(0u+r1),r0,5423892u);
r0=(64u+r4);
{u32 t=5702592u,p=r4-4;ST(u32,4,p,5423903u,5423898u);r4=p;pc=t;goto out;}
L52c31f:steps+=4;
r0=r7;
r6=(220u+r4);
ST(u32,4,(348u+r4),2u,5423912u);
{u32 t=5695280u,p=r4-4;ST(u32,4,p,5423928u,5423923u);r4=p;pc=t;goto out;}
L52c338:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5423928u);r4=p;}
r2=(68u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5423934u);r4=p;}
ST(u8,1,(356u+r4),3u,5423935u);
r0=LD(u32,4,(8546724u),5423943u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5423948u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5423949u);r4=p;}
{u32 t=5516432u,p=r4-4;ST(u32,4,p,5423955u,5423950u);r4=p;pc=t;goto out;}
L52c353:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52c3fb;
L52c35b:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5423963u);r4=p;}
r7=8096188u;
r6=(252u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5423981u,5423976u);r4=p;pc=t;goto out;}
L52c36d:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r5;
ST(u8,1,(348u+r4),4u,5423986u);
{u32 t=5420240u,p=r4-4;ST(u32,4,p,5423999u,5423994u);r4=p;pc=t;goto out;}
L52c37f:steps+=4;
r6=16u;
{u32 x=LD(u32,4,(272u+r4),5424004u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L52c39f;
L52c38f:steps+=3;
r1=LD(u32,4,(252u+r4),5424015u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5424022u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5424028u,5424023u);r4=p;pc=t;goto out;}
L52c39c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52c39f:steps+=7;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(244u+r4),5424033u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=15u;
ST(u32,4,(272u+r4),r5,5424045u);
ST(u32,4,(268u+r4),r7,5424052u);
ST(u8,1,(252u+r4),0u,5424059u);
if(cf)goto L52c3d5;
L52c3c5:steps+=3;
r2=LD(u32,4,(224u+r4),5424069u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5424076u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5424082u,5424077u);r4=p;pc=t;goto out;}
L52c3d2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52c3d5:steps+=5;
r1=(64u+r4);
ST(u32,4,(244u+r4),r5,5424089u);
ST(u32,4,(240u+r4),r7,5424096u);
ST(u8,1,(224u+r4),0u,5424103u);
{u32 t=5702656u,p=r4-4;ST(u32,4,p,5424116u,5424111u);r4=p;pc=t;goto out;}
L52c3f4:steps+=2;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
goto L52cc1f;
L52c3fb:steps+=2;
r0=(64u+r4);
{u32 t=5705488u,p=r4-4;ST(u32,4,p,5424132u,5424127u);r4=p;pc=t;goto out;}
L52c404:steps+=2;
{u32 x=r0,y=(3136297300u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52c45c;
L52c40b:steps+=3;
{u32 x=8096212u,p=r4-4;ST(u32,4,p,x,5424139u);r4=p;}
r1=(252u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5424156u,5424151u);r4=p;pc=t;goto out;}
L52c41c:steps+=4;
r0=(248u+r4);
r1=r5;
ST(u8,1,(348u+r4),5u,5424165u);
{u32 t=5420240u,p=r4-4;ST(u32,4,p,5424178u,5424173u);r4=p;pc=t;goto out;}
L52c432:steps+=3;
r1=(248u+r4);
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5424192u,5424187u);r4=p;pc=t;goto out;}
L52c440:steps+=2;
r1=(220u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5424204u,5424199u);r4=p;pc=t;goto out;}
L52c44c:steps+=2;
r1=(64u+r4);
{u32 t=5702656u,p=r4-4;ST(u32,4,p,5424213u,5424208u);r4=p;pc=t;goto out;}
L52c455:steps+=2;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
goto L52cc1f;
L52c45c:steps+=2;
r0=(64u+r4);
{u32 t=5705488u,p=r4-4;ST(u32,4,p,5424229u,5424224u);r4=p;pc=t;goto out;}
L52c465:steps+=3;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(160u+r5),r0,5424232u);
if((cf|zf))goto L52c4c1;
L52c470:steps+=3;
{u32 x=8096228u,p=r4-4;ST(u32,4,p,x,5424240u);r4=p;}
r1=(252u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5424257u,5424252u);r4=p;pc=t;goto out;}
L52c481:steps+=4;
r0=(248u+r4);
r1=r5;
ST(u8,1,(348u+r4),6u,5424266u);
{u32 t=5420240u,p=r4-4;ST(u32,4,p,5424279u,5424274u);r4=p;pc=t;goto out;}
L52c497:steps+=3;
r1=(248u+r4);
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5424293u,5424288u);r4=p;pc=t;goto out;}
L52c4a5:steps+=2;
r1=(220u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5424305u,5424300u);r4=p;pc=t;goto out;}
L52c4b1:steps+=2;
r1=(64u+r4);
{u32 t=5702656u,p=r4-4;ST(u32,4,p,5424314u,5424309u);r4=p;pc=t;goto out;}
L52c4ba:steps+=2;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
goto L52cc1f;
L52c4c1:steps+=2;
r6=(64u+r4);
{u32 t=5704976u,p=r4-4;ST(u32,4,p,5424330u,5424325u);r4=p;pc=t;goto out;}
L52c4ca:steps+=4;
r0=((r0>>0)&255u);
ST(u32,4,(240u+r5),r0,5424333u);
r0=r6;
{u32 t=5705440u,p=r4-4;ST(u32,4,p,5424346u,5424341u);r4=p;pc=t;goto out;}
L52c4da:steps+=10;
r1=(u32)(i32)(i16)(((r0>>0)&65535u));
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5424354u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5424354u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
ST(u32,4,(244u+r5),r1,5424368u);
{u32 t=5705440u,p=r4-4;ST(u32,4,p,5424379u,5424374u);r4=p;pc=t;goto out;}
L52c4fb:steps+=10;
r1=(u32)(i32)(i16)(((r0>>0)&65535u));
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5424387u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5424387u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(248u+r5),r0,5424399u);
r0=r6;
{u32 t=5705440u,p=r4-4;ST(u32,4,p,5424412u,5424407u);r4=p;pc=t;goto out;}
L52c51c:steps+=10;
r1=(u32)(i32)(i16)(((r0>>0)&65535u));
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5424420u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5424420u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
ST(u32,4,(252u+r5),r1,5424434u);
{u32 t=5705440u,p=r4-4;ST(u32,4,p,5424445u,5424440u);r4=p;pc=t;goto out;}
L52c53d:steps+=10;
r1=(u32)(i32)(i16)(((r0>>0)&65535u));
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5424453u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5424453u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(256u+r5),r0,5424465u);
r0=r6;
{u32 t=5705440u,p=r4-4;ST(u32,4,p,5424478u,5424473u);r4=p;pc=t;goto out;}
L52c55e:steps+=5;
r6=(u32)(i32)(i16)(((r0>>0)&65535u));
r2=(316u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5424487u);r4=p;}
ST(u32,4,(60u+r4),r6,5424488u);
{u32 t=5438800u,p=r4-4;ST(u32,4,p,5424497u,5424492u);r4=p;pc=t;goto out;}
L52c571:steps+=3;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r3,5424499u);
if(((sf^of)|zf))goto L52c9d5;
L52c57d:steps+=4;
ST(u8,1,(44u+r4),40u,5424509u);
ST(u8,1,(48u+r4),41u,5424514u);
ST(u32,4,(40u+r4),r3,5424519u);
goto L52c592;
L52c590:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L52c592:steps+=3;
r0=LD(u32,4,(320u+r5),5424530u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52c5bb;
L52c59c:steps+=10;
r1=LD(u32,4,(324u+r5),5424540u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5424553u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5424553u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(60u+r4),5424565u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52c5c0;
L52c5bb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5424576u,5424571u);r4=p;pc=t;goto out;}
L52c5c0:steps+=7;
r3=LD(u32,4,(320u+r5),5424576u);
{u32 x=r3,y=(LD(u32,4,(40u+r4),5424582u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=(248u+r4);
r1=(64u+r4);
ST(u32,4,(40u+r3),r6,5424599u);
{u32 t=5705552u,p=r4-4;ST(u32,4,p,5424607u,5424602u);r4=p;pc=t;goto out;}
L52c5df:steps+=5;
r1=r7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5424609u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5424610u);r4=p;}
ST(u8,1,(356u+r4),7u,5424611u);
{u32 t=5420272u,p=r4-4;ST(u32,4,p,5424624u,5424619u);r4=p;pc=t;goto out;}
L52c5f0:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5424624u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5424626u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5424627u);r4=p;}
r1=(288u+r4);
ST(u32,4,(312u+r4),15u,5424635u);
ST(u32,4,(308u+r4),r6,5424646u);
ST(u8,1,(292u+r4),0u,5424653u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5424666u,5424661u);r4=p;pc=t;goto out;}
L52c61a:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5424666u);r4=p;}
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5424672u);r4=p;}
r0=(284u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5424680u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(360u+r4),8u,5424683u);
{u32 t=4326096u,p=r4-4;ST(u32,4,p,5424696u,5424691u);r4=p;pc=t;goto out;}
L52c638:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5424696u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5424702u);r4=p;}
r2=(284u+r4);
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5424712u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4326096u,p=r4-4;ST(u32,4,p,5424720u,5424715u);r4=p;pc=t;goto out;}
L52c650:steps+=3;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,5424723u);
if(zf)goto L52c770;
L52c65d:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52c770;
L52c666:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L52c770;
L52c66e:steps+=7;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5424755u);r4=p;}
r1=(1u+r7);
r6=(308u+r4);
r2=(280u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5424778u,5424773u);r4=p;pc=t;goto out;}
L52c68a:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5424778u);r4=p;}
r0=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5424782u);r4=p;}
r2=8096244u;
ST(u8,1,(356u+r4),9u,5424788u);
{u32 t=4404704u,p=r4-4;ST(u32,4,p,5424801u,5424796u);r4=p;pc=t;goto out;}
L52c6a1:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52c6ad;
L52c6a6:steps+=1;
ST(u32,4,(40u+r3),1u,5424806u);
L52c6ad:steps+=6;
r1=LD(u32,4,(36u+r4),5424813u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5424817u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(196u+r4);
r2=(280u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5424841u,5424836u);r4=p;pc=t;goto out;}
L52c6c9:steps+=7;
ST(u32,4,(36u+r4),r0,5424841u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5424845u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(168u+r4);
r2=(280u+r4);
ST(u8,1,(352u+r4),10u,5424862u);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5424875u,5424870u);r4=p;pc=t;goto out;}
L52c6eb:steps+=6;
r1=LD(u32,4,(36u+r4),5424875u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5424879u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5424880u);r4=p;}
r6=(144u+r4);
ST(u8,1,(356u+r4),11u,5424888u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5424901u,5424896u);r4=p;pc=t;goto out;}
L52c705:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r0=(108u+r4);
ST(u8,1,(348u+r4),12u,5424910u);
{u32 t=5690672u,p=r4-4;ST(u32,4,p,5424923u,5424918u);r4=p;pc=t;goto out;}
L52c71b:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5424923u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5424925u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5424927u);r4=p;}
r1=(288u+r4);
ST(u8,1,(360u+r4),13u,5424935u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5424948u,5424943u);r4=p;pc=t;goto out;}
L52c734:steps+=2;
r1=(108u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5424957u,5424952u);r4=p;pc=t;goto out;}
L52c73d:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5424964u,5424959u);r4=p;pc=t;goto out;}
L52c744:steps+=2;
r1=(164u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5424976u,5424971u);r4=p;pc=t;goto out;}
L52c750:steps+=2;
r1=(192u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5424988u,5424983u);r4=p;pc=t;goto out;}
L52c75c:steps+=3;
r1=(304u+r4);
ST(u8,1,(348u+r4),8u,5424995u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5425008u,5425003u);r4=p;pc=t;goto out;}
L52c770:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5425008u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5425010u);r4=p;}
r2=(284u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5425019u);r4=p;}
r1=(12u+r3);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5425028u,5425023u);r4=p;pc=t;goto out;}
L52c784:steps+=12;
r0=LD(u32,4,(0u+r5),5425028u);
r0=LD(u32,4,(280u+r0),5425031u);
r1=(276u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5425044u);r4=p;}
r2=(252u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5425052u);r4=p;}
r1=(228u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5425060u);r4=p;}
r2=(108u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5425065u);r4=p;}
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5425070u,5425068u);r4=p;pc=t;goto out;}
L52c7ae:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5425070u);r4=p;}
r0=r3;
ST(u8,1,(352u+r4),14u,5425073u);
{u32 t=5276928u,p=r4-4;ST(u32,4,p,5425086u,5425081u);r4=p;pc=t;goto out;}
L52c7be:steps+=3;
r6=(96u+r4);
ST(u8,1,(348u+r4),8u,5425090u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,5425103u,5425098u);r4=p;pc=t;goto out;}
L52c7cf:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(280u+r5),5425105u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L52caaa;
L52c7dd:steps+=2;
r1=r3;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,5425124u,5425119u);r4=p;pc=t;goto out;}
L52c7e4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52c821;
L52c7e8:steps+=2;
{u32 x=LD(u8,1,(357u+r5),5425128u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52c804;
L52c7f1:steps+=2;
{u32 x=LD(u8,1,(359u+r5),5425137u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52c804;
L52c7fa:steps+=1;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,5425151u,5425146u);r4=p;pc=t;goto out;}
L52c7ff:steps+=1;
{u32 t=5560432u,p=r4-4;ST(u32,4,p,5425156u,5425151u);r4=p;pc=t;goto out;}
L52c804:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=r3;
r0=r4;
ST(u32,4,(44u+r4),r4,5425163u);
{u32 t=5276768u,p=r4-4;ST(u32,4,p,5425172u,5425167u);r4=p;pc=t;goto out;}
L52c814:steps+=4;
r2=LD(u32,4,(0u+r5),5425172u);
r0=LD(u32,4,(284u+r2),5425175u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5425185u,5425183u);r4=p;pc=t;goto out;}
L52c821:steps+=3;
{u32 x=LD(u32,4,(160u+r5),5425185u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(64u+r4);
if(!zf)goto L52c8c4;
L52c832:steps+=1;
{u32 t=5705440u,p=r4-4;ST(u32,4,p,5425207u,5425202u);r4=p;pc=t;goto out;}
L52c837:steps+=7;
r1=(u32)(i32)(i16)(((r0>>0)&65535u));
ST(u32,4,(36u+r4),r1,5425210u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5425214u;if(X->exec(X->cpu,17,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425214u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5425218u;if(X->exec(X->cpu,20,70239903328056ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425218u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5425224u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425224u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5425228u;if(X->exec(X->cpu,4,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425228u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7758544u,p=r4-4;ST(u32,4,p,5425237u,5425232u);r4=p;pc=t;goto out;}
L52c855:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5425237u;if(X->exec(X->cpu,5,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425237u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5425241u;if(X->exec(X->cpu,4,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425241u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5425245u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425245u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5425249u;if(X->exec(X->cpu,4,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425249u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7759152u,p=r4-4;ST(u32,4,p,5425258u,5425253u);r4=p;pc=t;goto out;}
L52c86a:steps+=13;
SAVE_REGS;SAVE_FLAGS;*X->eip=5425258u;if(X->exec(X->cpu,5,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425258u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5425262u;if(X->exec(X->cpu,4,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425262u;}LOAD_REGS;LOAD_FLAGS;
r0=(64u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5425270u;if(X->exec(X->cpu,5,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425270u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5425274u;if(X->exec(X->cpu,4,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425274u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5425278u;if(X->exec(X->cpu,30,66872640798764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425278u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5425281u;if(X->exec(X->cpu,4,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425281u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5425285u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425285u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5425287u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425287u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5425289u;if(X->exec(X->cpu,5,66872640798768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425289u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5425292u;if(X->exec(X->cpu,5,66872640798776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425292u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5425295u;if(X->exec(X->cpu,5,66872640798780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425295u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5705440u,p=r4-4;ST(u32,4,p,5425303u,5425298u);r4=p;pc=t;goto out;}
L52c897:steps+=7;
r2=(u32)(i32)(i16)(((r0>>0)&65535u));
ST(u32,4,(32u+r4),r2,5425306u);
r0=(64u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5425314u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425314u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5425318u;if(X->exec(X->cpu,20,70239903328632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425318u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5425324u;if(X->exec(X->cpu,5,66872640798772ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425324u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5705440u,p=r4-4;ST(u32,4,p,5425332u,5425327u);r4=p;pc=t;goto out;}
L52c8b4:steps+=4;
r0=(u32)(i32)(i16)(((r0>>0)&65535u));
ST(u32,4,(32u+r4),r0,5425335u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5425339u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425339u;}LOAD_REGS;LOAD_FLAGS;
goto L52c959;
L52c8c4:steps+=1;
{u32 t=5705488u,p=r4-4;ST(u32,4,p,5425353u,5425348u);r4=p;pc=t;goto out;}
L52c8c9:steps+=6;
ST(u32,4,(32u+r4),r0,5425353u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5425357u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425357u;}LOAD_REGS;LOAD_FLAGS;
r0=(64u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5425365u;if(X->exec(X->cpu,20,70239903328640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425365u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5425371u;if(X->exec(X->cpu,5,66872640798764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425371u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5705488u,p=r4-4;ST(u32,4,p,5425379u,5425374u);r4=p;pc=t;goto out;}
L52c8e3:steps+=6;
ST(u32,4,(32u+r4),r0,5425379u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5425383u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425383u;}LOAD_REGS;LOAD_FLAGS;
r0=(64u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5425391u;if(X->exec(X->cpu,20,70239903328640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425391u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5425397u;if(X->exec(X->cpu,5,66872640798768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425397u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5705488u,p=r4-4;ST(u32,4,p,5425405u,5425400u);r4=p;pc=t;goto out;}
L52c8fd:steps+=6;
ST(u32,4,(32u+r4),r0,5425405u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5425409u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425409u;}LOAD_REGS;LOAD_FLAGS;
r0=(64u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5425417u;if(X->exec(X->cpu,20,70239903328640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425417u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5425423u;if(X->exec(X->cpu,5,66872640798776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425423u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5705488u,p=r4-4;ST(u32,4,p,5425431u,5425426u);r4=p;pc=t;goto out;}
L52c917:steps+=6;
ST(u32,4,(32u+r4),r0,5425431u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5425435u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425435u;}LOAD_REGS;LOAD_FLAGS;
r0=(64u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5425443u;if(X->exec(X->cpu,20,70239903328640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425443u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5425449u;if(X->exec(X->cpu,5,66872640798780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425449u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5705440u,p=r4-4;ST(u32,4,p,5425457u,5425452u);r4=p;pc=t;goto out;}
L52c931:steps+=7;
r1=(u32)(i32)(i16)(((r0>>0)&65535u));
ST(u32,4,(32u+r4),r1,5425460u);
r0=(64u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5425468u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425468u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5425472u;if(X->exec(X->cpu,20,70239903328632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425472u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5425478u;if(X->exec(X->cpu,5,66872640798772ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425478u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5705440u,p=r4-4;ST(u32,4,p,5425486u,5425481u);r4=p;pc=t;goto out;}
L52c94e:steps+=3;
r2=(u32)(i32)(i16)(((r0>>0)&65535u));
ST(u32,4,(32u+r4),r2,5425489u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5425493u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425493u;}LOAD_REGS;LOAD_FLAGS;
L52c959:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5425497u;if(X->exec(X->cpu,20,70239903328632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425497u;}LOAD_REGS;LOAD_FLAGS;
r6=16u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5425508u;if(X->exec(X->cpu,5,66872640798784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425508u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(300u+r4),5425511u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52c980;
L52c970:steps+=3;
r0=LD(u32,4,(280u+r4),5425520u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5425527u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5425533u,5425528u);r4=p;pc=t;goto out;}
L52c97d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52c980:steps+=6;
ST(u8,1,(348u+r4),3u,5425536u);
{u32 x=LD(u32,4,(272u+r4),5425544u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(300u+r4),15u,5425551u);
ST(u32,4,(296u+r4),r7,5425562u);
ST(u8,1,(280u+r4),0u,5425569u);
if(cf)goto L52c9bb;
L52c9ab:steps+=3;
r1=LD(u32,4,(252u+r4),5425579u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5425586u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5425592u,5425587u);r4=p;pc=t;goto out;}
L52c9b8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52c9bb:steps+=6;
r0=LD(u32,4,(60u+r4),5425595u);
{u32 x=LD(u32,4,(40u+r4),5425599u),y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5425599u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(56u+r4),5425607u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r0,5425611u);
if((sf^of)){if(steps>=X->end){pc=5424528u;goto out_flags;}goto L52c590;}
L52c9d5:steps+=2;
r0=(64u+r4);
{u32 t=5705440u,p=r4-4;ST(u32,4,p,5425630u,5425625u);r4=p;pc=t;goto out;}
L52c9de:steps+=8;
r6=LD(u32,4,(336u+r5),5425630u);
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=r4;
ST(u32,4,(100u+r4),r4,5425641u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5425645u);r4=p;}
r3=(u32)(i32)(i16)(((r0>>0)&65535u));
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5426256u,p=r4-4;ST(u32,4,p,5425657u,5425652u);r4=p;pc=t;goto out;}
L52c9f9:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5425657u);r4=p;}
{u32 t=5446112u,p=r4-4;ST(u32,4,p,5425663u,5425658u);r4=p;pc=t;goto out;}
L52c9ff:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L52ca66;
L52ca05:steps+=2;
ST(u32,4,(40u+r4),r7,5425669u);
r4=(0u+r4);
L52ca10:steps+=5;
r6=LD(u32,4,(336u+r5),5425680u);
r0=LD(u32,4,(8u+r6),5425686u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52ca3a;
L52ca20:steps+=10;
r1=LD(u32,4,(8u+r6),5425696u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5425706u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5425706u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52ca3f;
L52ca3a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5425727u,5425722u);r4=p;pc=t;goto out;}
L52ca3f:steps+=5;
r2=LD(u32,4,(4u+r6),5425727u);
{u32 x=r2,y=(LD(u32,4,(40u+r4),5425730u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5425734u);r4=p;}
r1=(68u+r4);
{u32 t=5420448u,p=r4-4;ST(u32,4,p,5425744u,5425739u);r4=p;pc=t;goto out;}
L52ca50:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52cb51;
L52ca58:steps+=4;
{u32 x=LD(u32,4,(40u+r4),5425752u),y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5425752u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5425680u;goto out_flags;}goto L52ca10;}
L52ca64:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L52ca66:steps+=5;
r1=LD(u32,4,(336u+r5),5425766u);
r2=LD(u32,4,(0u+r1),5425772u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5425774u);r4=p;}
r1=(68u+r4);
{u32 t=5420448u,p=r4-4;ST(u32,4,p,5425784u,5425779u);r4=p;pc=t;goto out;}
L52ca78:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52cb99;
L52ca80:steps+=2;
{u32 x=LD(u32,4,(244u+r4),5425792u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52ca9a;
L52ca8a:steps+=3;
r2=LD(u32,4,(224u+r4),5425802u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5425809u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5425815u,5425810u);r4=p;pc=t;goto out;}
L52ca97:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52ca9a:steps+=2;
ST(u32,4,(244u+r4),15u,5425818u);
goto L52cb32;
L52caaa:steps+=3;
r3=16u;
{u32 x=LD(u32,4,(300u+r4),5425839u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52cac8;
L52cab8:steps+=3;
r2=LD(u32,4,(280u+r4),5425848u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5425855u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5425861u,5425856u);r4=p;pc=t;goto out;}
L52cac5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52cac8:steps+=6;
{u32 x=LD(u32,4,(272u+r4),5425864u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(300u+r4),r6,5425876u);
ST(u32,4,(296u+r4),r7,5425883u);
ST(u8,1,(280u+r4),0u,5425890u);
if(cf)goto L52cafc;
L52caec:steps+=3;
r0=LD(u32,4,(252u+r4),5425900u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5425907u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5425913u,5425908u);r4=p;pc=t;goto out;}
L52caf9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52cafc:steps+=5;
{u32 x=LD(u32,4,(244u+r4),5425916u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(272u+r4),r6,5425923u);
ST(u32,4,(268u+r4),r7,5425930u);
ST(u8,1,(252u+r4),0u,5425937u);
if(cf)goto L52cb2b;
L52cb1b:steps+=3;
r1=LD(u32,4,(224u+r4),5425947u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5425954u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5425960u,5425955u);r4=p;pc=t;goto out;}
L52cb28:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52cb2b:steps+=1;
ST(u32,4,(244u+r4),r6,5425963u);
L52cb32:steps+=4;
r1=(64u+r4);
ST(u32,4,(240u+r4),r7,5425974u);
ST(u8,1,(224u+r4),0u,5425981u);
{u32 t=5702656u,p=r4-4;ST(u32,4,p,5425994u,5425989u);r4=p;pc=t;goto out;}
L52cb4a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L52cc1f;
L52cb51:steps+=2;
{u32 x=LD(u32,4,(244u+r4),5426001u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52cb6b;
L52cb5b:steps+=3;
r0=LD(u32,4,(224u+r4),5426011u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5426018u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5426024u,5426019u);r4=p;pc=t;goto out;}
L52cb68:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52cb6b:steps+=5;
r1=(64u+r4);
ST(u32,4,(244u+r4),15u,5426031u);
ST(u32,4,(240u+r4),0u,5426042u);
ST(u8,1,(224u+r4),0u,5426053u);
{u32 t=5702656u,p=r4-4;ST(u32,4,p,5426066u,5426061u);r4=p;pc=t;goto out;}
L52cb92:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L52cc1f;
L52cb99:steps+=2;
{u32 x=28u,p=r4-4;ST(u32,4,p,x,5426073u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5426080u,5426075u);r4=p;pc=t;goto out;}
L52cba0:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52cbb8;
L52cba7:steps+=5;
ST(u32,4,(0u+r0),8101988u,5426087u);
ST(u32,4,(12u+r0),r7,5426093u);
ST(u32,4,(16u+r0),r7,5426096u);
ST(u32,4,(20u+r0),r7,5426099u);
goto L52cbba;
L52cbb8:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L52cbba:steps+=8;
ST(u8,1,(348u+r4),3u,5426106u);
r1=LD(u32,4,(336u+r5),5426114u);
ST(u32,4,(332u+r5),r0,5426120u);
r2=LD(u32,4,(0u+r1),5426126u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5426128u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5426129u);r4=p;}
r1=r5;
{u32 t=5423168u,p=r4-4;ST(u32,4,p,5426137u,5426132u);r4=p;pc=t;goto out;}
L52cbd9:steps+=3;
{u32 x=LD(u32,4,(244u+r4),5426137u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(164u+r5),1u,5426145u);
if(cf)goto L52cbfa;
L52cbea:steps+=3;
r0=LD(u32,4,(224u+r4),5426154u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5426161u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5426167u,5426162u);r4=p;pc=t;goto out;}
L52cbf7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52cbfa:steps+=5;
r1=(64u+r4);
ST(u32,4,(244u+r4),15u,5426174u);
ST(u32,4,(240u+r4),r7,5426185u);
ST(u8,1,(224u+r4),0u,5426192u);
{u32 t=5702656u,p=r4-4;ST(u32,4,p,5426205u,5426200u);r4=p;pc=t;goto out;}
L52cc1d:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L52cc1f:steps+=10;
r1=LD(u32,4,(340u+r4),5426207u);
ST(u32,4,(0u+X->fs),r1,5426214u);
{u32 x=LD(u32,4,r4,5426221u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5426222u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5426223u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5426224u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5426225u);r4+=4;r3=x;}
r1=LD(u32,4,(312u+r4),5426226u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5426240u,5426235u);r4=p;pc=t;goto out;}
L52cc40:steps+=2;
{u32 x=r4,y=(332u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5426246u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52cc50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5426256u:goto L52cc50;
case 5426314u:goto L52cc8a;
default:goto out_flags;}
L52cc50:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5426256u);r4=p;}
{u32 x=7847235u,p=r4-4;ST(u32,4,p,x,5426258u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5426263u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5426269u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5426270u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5426271u);r4=p;}
r0=LD(u32,4,(8474856u),5426272u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5426279u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5426284u);
r6=LD(u32,4,(28u+r4),5426290u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4u+r6),r7,5426296u);
ST(u32,4,(8u+r6),r7,5426299u);
ST(u32,4,(12u+r6),r7,5426302u);
ST(u32,4,(20u+r4),r7,5426305u);
{u32 t=4955968u,p=r4-4;ST(u32,4,p,5426314u,5426309u);r4=p;pc=t;goto out;}
L52cc8a:steps+=20;
ST(u32,4,(20u+r6),r0,5426314u);
ST(u8,1,(45u+r0),1u,5426317u);
r0=LD(u32,4,(20u+r6),5426321u);
ST(u32,4,(4u+r0),r0,5426324u);
r0=LD(u32,4,(20u+r6),5426327u);
ST(u32,4,(0u+r0),r0,5426330u);
r0=LD(u32,4,(20u+r6),5426332u);
ST(u32,4,(8u+r0),r0,5426335u);
ST(u32,4,(24u+r6),r7,5426338u);
ST(u32,4,(32u+r6),r7,5426341u);
ST(u32,4,(36u+r6),r7,5426344u);
ST(u32,4,(40u+r6),r7,5426347u);
r0=r6;
r1=LD(u32,4,(12u+r4),5426352u);
ST(u32,4,(0u+X->fs),r1,5426356u);
{u32 x=LD(u32,4,r4,5426363u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5426364u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5426365u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5426369u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52ccd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5426384u:goto L52ccd0;
case 5426464u:goto L52cd20;
case 5426490u:goto L52cd3a;
case 5426516u:goto L52cd54;
case 5426545u:goto L52cd71;
case 5426556u:goto L52cd7c;
case 5426566u:goto L52cd86;
case 5426569u:goto L52cd89;
case 5426600u:goto L52cda8;
case 5426610u:goto L52cdb2;
case 5426613u:goto L52cdb5;
case 5426644u:goto L52cdd4;
case 5426648u:goto L52cdd8;
case 5426668u:goto L52cdec;
case 5426681u:goto L52cdf9;
case 5426684u:goto L52cdfc;
case 5426722u:goto L52ce22;
case 5426729u:goto L52ce29;
case 5426741u:goto L52ce35;
case 5426755u:goto L52ce43;
case 5426774u:goto L52ce56;
case 5426782u:goto L52ce5e;
case 5426792u:goto L52ce68;
case 5426795u:goto L52ce6b;
case 5426833u:goto L52ce91;
case 5426846u:goto L52ce9e;
case 5426849u:goto L52cea1;
case 5426883u:goto L52cec3;
case 5426890u:goto L52ceca;
case 5426901u:goto L52ced5;
case 5426929u:goto L52cef1;
case 5426944u:goto L52cf00;
case 5426954u:goto L52cf0a;
case 5426957u:goto L52cf0d;
case 5426991u:goto L52cf2f;
case 5426999u:goto L52cf37;
case 5427014u:goto L52cf46;
case 5427040u:goto L52cf60;
case 5427068u:goto L52cf7c;
case 5427092u:goto L52cf94;
case 5427101u:goto L52cf9d;
case 5427110u:goto L52cfa6;
case 5427119u:goto L52cfaf;
case 5427131u:goto L52cfbb;
case 5427154u:goto L52cfd2;
case 5427158u:goto L52cfd6;
case 5427182u:goto L52cfee;
case 5427193u:goto L52cff9;
case 5427198u:goto L52cffe;
case 5427221u:goto L52d015;
case 5427225u:goto L52d019;
case 5427230u:goto L52d01e;
case 5427253u:goto L52d035;
case 5427255u:goto L52d037;
case 5427288u:goto L52d058;
default:goto out_flags;}
L52ccd0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5426384u);r4=p;}
{u32 x=7897008u,p=r4-4;ST(u32,4,p,x,5426386u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5426391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5426397u);r4=p;}
{u32 x=r4,y=(272u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5426404u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(268u+r4),r0,5426411u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5426418u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5426419u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5426420u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5426421u);r4=p;}
r0=LD(u32,4,(8474856u),5426422u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5426429u);r4=p;}
r0=(292u+r4);
ST(u32,4,(0u+X->fs),r0,5426437u);
r5=LD(u32,4,(308u+r4),5426443u);
r6=(136u+r4);
r3=r1;
{u32 t=5414400u,p=r4-4;ST(u32,4,p,5426464u,5426459u);r4=p;pc=t;goto out;}
L52cd20:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5426464u);r4=p;}
r7=8096248u;
r6=(56u+r4);
ST(u32,4,(304u+r4),0u,5426474u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5426490u,5426485u);r4=p;pc=t;goto out;}
L52cd3a:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5426493u);r4=p;}
r7=8055656u;
r6=(28u+r4);
ST(u8,1,(304u+r4),1u,5426503u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5426516u,5426511u);r4=p;pc=t;goto out;}
L52cd54:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5426519u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5426523u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5426524u);r4=p;}
r1=(236u+r4);
ST(u8,1,(312u+r4),2u,5426532u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5426545u,5426540u);r4=p;pc=t;goto out;}
L52cd71:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),5426550u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52cd89;
L52cd7c:steps+=3;
r0=LD(u32,4,(28u+r4),5426556u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5426560u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5426566u,5426561u);r4=p;pc=t;goto out;}
L52cd86:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52cd89:steps+=6;
ST(u8,1,(300u+r4),0u,5426569u);
{u32 x=LD(u32,4,(76u+r4),5426577u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,5426581u);
ST(u32,4,(44u+r4),r7,5426589u);
ST(u8,1,(28u+r4),0u,5426593u);
if(cf)goto L52cdb5;
L52cda8:steps+=3;
r1=LD(u32,4,(56u+r4),5426600u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5426604u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5426610u,5426605u);r4=p;pc=t;goto out;}
L52cdb2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52cdb5:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5426613u);r4=p;}
r1=(140u+r4);
ST(u32,4,(224u+r4),r5,5426621u);
ST(u32,4,(220u+r4),1u,5426628u);
{u32 t=5757488u,p=r4-4;ST(u32,4,p,5426644u,5426639u);r4=p;pc=t;goto out;}
L52cdd4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52ce29;
L52cdd8:steps+=3;
ST(u32,4,(300u+r4),4294967295u,5426648u);
{u32 x=LD(u32,4,(248u+r4),5426659u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52cdfc;
L52cdec:steps+=3;
r2=LD(u32,4,(228u+r4),5426668u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5426675u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5426681u,5426676u);r4=p;pc=t;goto out;}
L52cdf9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52cdfc:steps+=5;
r1=(136u+r4);
ST(u32,4,(248u+r4),15u,5426691u);
ST(u32,4,(244u+r4),r7,5426702u);
ST(u8,1,(228u+r4),0u,5426709u);
{u32 t=5750688u,p=r4-4;ST(u32,4,p,5426722u,5426717u);r4=p;pc=t;goto out;}
L52ce22:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L52d037;
L52ce29:steps+=2;
{u32 x=LD(u32,4,(188u+r5),5426729u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52ceca;
L52ce35:steps+=3;
{u32 x=8096276u,p=r4-4;ST(u32,4,p,x,5426741u);r4=p;}
r1=(28u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5426755u,5426750u);r4=p;pc=t;goto out;}
L52ce43:steps+=4;
r0=(24u+r4);
r1=r5;
ST(u8,1,(300u+r4),3u,5426761u);
{u32 t=5420240u,p=r4-4;ST(u32,4,p,5426774u,5426769u);r4=p;pc=t;goto out;}
L52ce56:steps+=3;
{u32 x=LD(u32,4,(48u+r4),5426774u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L52ce6b;
L52ce5e:steps+=3;
r0=LD(u32,4,(28u+r4),5426782u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5426786u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5426792u,5426787u);r4=p;pc=t;goto out;}
L52ce68:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52ce6b:steps+=7;
r5=15u;
ST(u32,4,(300u+r4),4294967295u,5426800u);
{u32 x=LD(u32,4,(248u+r4),5426811u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,5426818u);
ST(u32,4,(44u+r4),r7,5426822u);
ST(u8,1,(28u+r4),0u,5426826u);
if(cf)goto L52cea1;
L52ce91:steps+=3;
r1=LD(u32,4,(228u+r4),5426833u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5426840u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5426846u,5426841u);r4=p;pc=t;goto out;}
L52ce9e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52cea1:steps+=5;
r1=(136u+r4);
ST(u32,4,(248u+r4),r5,5426856u);
ST(u32,4,(244u+r4),r7,5426863u);
ST(u8,1,(228u+r4),0u,5426870u);
{u32 t=5750688u,p=r4-4;ST(u32,4,p,5426883u,5426878u);r4=p;pc=t;goto out;}
L52cec3:steps+=2;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
goto L52d037;
L52ceca:steps+=3;
r0=r3;
r6=(24u+r4);
{u32 t=5695280u,p=r4-4;ST(u32,4,p,5426901u,5426896u);r4=p;pc=t;goto out;}
L52ced5:steps+=5;
r7=(168u+r5);
r2=r7;
r6=(260u+r4);
ST(u8,1,(300u+r4),4u,5426916u);
{u32 t=5693296u,p=r4-4;ST(u32,4,p,5426929u,5426924u);r4=p;pc=t;goto out;}
L52cef1:steps+=3;
ST(u8,1,(300u+r4),6u,5426929u);
{u32 x=LD(u32,4,(48u+r4),5426937u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52cf0d;
L52cf00:steps+=3;
r2=LD(u32,4,(28u+r4),5426944u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5426948u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5426954u,5426949u);r4=p;pc=t;goto out;}
L52cf0a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52cf0d:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5426957u);r4=p;}
r1=(264u+r4);
ST(u32,4,(52u+r4),15u,5426965u);
ST(u32,4,(48u+r4),0u,5426973u);
ST(u8,1,(32u+r4),0u,5426981u);
{u32 t=5423696u,p=r4-4;ST(u32,4,p,5426991u,5426986u);r4=p;pc=t;goto out;}
L52cf2f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52cfd6;
L52cf37:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5426999u);r4=p;}
r7=8096308u;
r6=(112u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5427014u,5427009u);r4=p;pc=t;goto out;}
L52cf46:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5427017u);r4=p;}
r7=8096300u;
r6=(84u+r4);
ST(u8,1,(304u+r4),7u,5427027u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5427040u,5427035u);r4=p;pc=t;goto out;}
L52cf60:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5427049u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5427050u);r4=p;}
r6=(60u+r4);
ST(u8,1,(308u+r4),8u,5427055u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5427068u,5427063u);r4=p;pc=t;goto out;}
L52cf7c:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5427071u);r4=p;}
r1=(140u+r4);
ST(u8,1,(304u+r4),9u,5427079u);
{u32 t=5414576u,p=r4-4;ST(u32,4,p,5427092u,5427087u);r4=p;pc=t;goto out;}
L52cf94:steps+=3;
r1=r6;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5427101u,5427096u);r4=p;pc=t;goto out;}
L52cf9d:steps+=2;
r1=(80u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5427110u,5427105u);r4=p;pc=t;goto out;}
L52cfa6:steps+=2;
r1=(108u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5427119u,5427114u);r4=p;pc=t;goto out;}
L52cfaf:steps+=2;
r1=(260u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5427131u,5427126u);r4=p;pc=t;goto out;}
L52cfbb:steps+=3;
r6=(136u+r4);
ST(u32,4,(300u+r4),4294967295u,5427138u);
{u32 t=5414528u,p=r4-4;ST(u32,4,p,5427154u,5427149u);r4=p;pc=t;goto out;}
L52cfd2:steps+=2;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
goto L52d037;
L52cfd6:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5427158u);r4=p;}
r1=(140u+r4);
ST(u32,4,(220u+r4),2u,5427166u);
{u32 t=5757488u,p=r4-4;ST(u32,4,p,5427182u,5427177u);r4=p;pc=t;goto out;}
L52cfee:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(260u+r4);
if(!zf)goto L52d019;
L52cff9:steps+=1;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5427198u,5427193u);r4=p;pc=t;goto out;}
L52cffe:steps+=3;
r6=(136u+r4);
ST(u32,4,(300u+r4),4294967295u,5427205u);
{u32 t=5414528u,p=r4-4;ST(u32,4,p,5427221u,5427216u);r4=p;pc=t;goto out;}
L52d015:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L52d037;
L52d019:steps+=1;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5427230u,5427225u);r4=p;pc=t;goto out;}
L52d01e:steps+=3;
r6=(136u+r4);
ST(u32,4,(300u+r4),4294967295u,5427237u);
{u32 t=5414528u,p=r4-4;ST(u32,4,p,5427253u,5427248u);r4=p;pc=t;goto out;}
L52d035:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L52d037:steps+=10;
r1=LD(u32,4,(292u+r4),5427255u);
ST(u32,4,(0u+X->fs),r1,5427262u);
{u32 x=LD(u32,4,r4,5427269u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5427270u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5427271u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5427272u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5427273u);r4+=4;r3=x;}
r1=LD(u32,4,(268u+r4),5427274u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5427288u,5427283u);r4=p;pc=t;goto out;}
L52d058:steps+=2;
{u32 x=r4,y=(284u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5427294u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52d070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5427312u:goto L52d070;
case 5427377u:goto L52d0b1;
case 5427409u:goto L52d0d1;
case 5427427u:goto L52d0e3;
case 5427438u:goto L52d0ee;
case 5427448u:goto L52d0f8;
case 5427458u:goto L52d102;
case 5427468u:goto L52d10c;
case 5427472u:goto L52d110;
case 5427499u:goto L52d12b;
case 5427507u:goto L52d133;
case 5427520u:goto L52d140;
case 5427525u:goto L52d145;
case 5427552u:goto L52d160;
case 5427561u:goto L52d169;
case 5427574u:goto L52d176;
case 5427595u:goto L52d18b;
case 5427626u:goto L52d1aa;
case 5427631u:goto L52d1af;
case 5427660u:goto L52d1cc;
case 5427683u:goto L52d1e3;
case 5427712u:goto L52d200;
case 5427757u:goto L52d22d;
case 5427771u:goto L52d23b;
case 5427784u:goto L52d248;
case 5427787u:goto L52d24b;
case 5427819u:goto L52d26b;
case 5427829u:goto L52d275;
case 5427832u:goto L52d278;
case 5427853u:goto L52d28d;
case 5427866u:goto L52d29a;
case 5427869u:goto L52d29d;
case 5427904u:goto L52d2c0;
case 5427914u:goto L52d2ca;
case 5427917u:goto L52d2cd;
case 5427938u:goto L52d2e2;
case 5427942u:goto L52d2e6;
case 5427960u:goto L52d2f8;
case 5427979u:goto L52d30b;
case 5427988u:goto L52d314;
case 5428000u:goto L52d320;
case 5428018u:goto L52d332;
case 5428036u:goto L52d344;
case 5428043u:goto L52d34b;
case 5428068u:goto L52d364;
case 5428097u:goto L52d381;
case 5428126u:goto L52d39e;
case 5428149u:goto L52d3b5;
case 5428167u:goto L52d3c7;
case 5428178u:goto L52d3d2;
case 5428188u:goto L52d3dc;
case 5428191u:goto L52d3df;
case 5428217u:goto L52d3f9;
case 5428230u:goto L52d406;
case 5428233u:goto L52d409;
case 5428263u:goto L52d427;
case 5428276u:goto L52d434;
case 5428279u:goto L52d437;
case 5428309u:goto L52d455;
case 5428317u:goto L52d45d;
case 5428322u:goto L52d462;
case 5428325u:goto L52d465;
case 5428337u:goto L52d471;
default:goto out_flags;}
L52d070:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5427312u);r4=p;}
{u32 x=7847170u,p=r4-4;ST(u32,4,p,x,5427314u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5427319u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5427325u);r4=p;}
{u32 x=r4,y=(244u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5427332u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5427333u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5427334u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5427335u);r4=p;}
r0=LD(u32,4,(8474856u),5427336u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5427343u);r4=p;}
r0=(264u+r4);
ST(u32,4,(0u+X->fs),r0,5427351u);
r5=r1;
r0=LD(u32,4,(292u+r4),5427359u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r0),5427368u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,5427371u);
if(!zf)goto L52d0f8;
L52d0b1:steps+=7;
{u32 x=28u,p=r4-4;ST(u32,4,p,x,5427377u);r4=p;}
{u32 x=8096332u,p=r4-4;ST(u32,4,p,x,5427379u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,5427388u);
ST(u32,4,(56u+r4),r3,5427396u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5427400u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5427409u,5427404u);r4=p;pc=t;goto out;}
L52d0d1:steps+=4;
r0=(28u+r4);
r1=r5;
ST(u32,4,(272u+r4),r3,5427415u);
{u32 t=5420240u,p=r4-4;ST(u32,4,p,5427427u,5427422u);r4=p;pc=t;goto out;}
L52d0e3:steps+=2;
{u32 x=LD(u32,4,(52u+r4),5427427u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52d465;
L52d0ee:steps+=3;
r1=LD(u32,4,(32u+r4),5427438u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5427442u);r4=p;}
goto L52d45d;
L52d0f8:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r4),r7,5427450u);
ST(u32,4,(24u+r4),r3,5427454u);
L52d102:steps+=3;
r0=LD(u32,4,(148u+r5),5427458u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52d110;
L52d10c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L52d12b;
L52d110:steps+=9;
r1=LD(u32,4,(152u+r5),5427472u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5427485u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5427485u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L52d12b:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L52d34b;
L52d133:steps+=3;
{u32 x=LD(u8,1,(357u+r5),5427507u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=8096364u;
if(!zf)goto L52d145;
L52d140:steps+=1;
r1=8037897u;
L52d145:steps+=6;
r0=r1;
ST(u32,4,(52u+r4),15u,5427527u);
ST(u32,4,(48u+r4),r3,5427535u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5427539u);
r6=(1u+r0);
r3=(0u+r3);
L52d160:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5427552u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5427552u;goto out_flags;}goto L52d160;}
L52d169:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5427563u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5427564u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5427574u,5427569u);r4=p;pc=t;goto out;}
L52d176:steps+=4;
ST(u32,4,(272u+r4),1u,5427574u);
r0=LD(u32,4,(148u+r5),5427585u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52d1aa;
L52d18b:steps+=11;
r1=LD(u32,4,(152u+r5),5427595u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5427608u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5427608u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52d1af;
L52d1aa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5427631u,5427626u);r4=p;pc=t;goto out;}
L52d1af:steps+=5;
r2=LD(u32,4,(148u+r5),5427631u);
{u32 x=r2,y=(LD(u32,4,(24u+r4),5427637u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(284u+r4),5427641u);
r6=(152u+r4);
{u32 t=5693296u,p=r4-4;ST(u32,4,p,5427660u,5427655u);r4=p;pc=t;goto out;}
L52d1cc:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5427660u);r4=p;}
r7=8093924u;
r6=(72u+r4);
ST(u8,1,(276u+r4),2u,5427670u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5427683u,5427678u);r4=p;pc=t;goto out;}
L52d1e3:steps+=6;
r2=LD(u32,4,(296u+r4),5427683u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5427690u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5427691u);r4=p;}
r6=(220u+r4);
ST(u8,1,(284u+r4),3u,5427699u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5427712u,5427707u);r4=p;pc=t;goto out;}
L52d200:steps+=13;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=(359u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5427721u);r4=p;}
ST(u8,1,(276u+r4),4u,5427722u);
r1=LD(u32,4,(8546724u),5427730u);
r2=LD(u32,4,(0u+r1),5427736u);
r2=LD(u32,4,(268u+r2),5427738u);
r6=(32u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5427748u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5427749u);r4=p;}
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5427754u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5427757u,5427755u);r4=p;pc=t;goto out;}
L52d22d:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(232u+r4),5427762u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52d24b;
L52d23b:steps+=3;
r0=LD(u32,4,(212u+r4),5427771u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5427778u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5427784u,5427779u);r4=p;pc=t;goto out;}
L52d248:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52d24b:steps+=6;
r7=15u;
ST(u32,4,(232u+r4),r7,5427792u);
ST(u32,4,(228u+r4),r3,5427799u);
ST(u8,1,(212u+r4),((r3>>0)&255u),5427806u);
{u32 x=LD(u32,4,(92u+r4),5427813u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52d278;
L52d26b:steps+=3;
r1=LD(u32,4,(72u+r4),5427819u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5427823u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5427829u,5427824u);r4=p;pc=t;goto out;}
L52d275:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52d278:steps+=5;
ST(u32,4,(92u+r4),r7,5427832u);
ST(u32,4,(88u+r4),r3,5427836u);
ST(u8,1,(72u+r4),((r3>>0)&255u),5427840u);
{u32 x=LD(u32,4,(176u+r4),5427844u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52d29d;
L52d28d:steps+=3;
r2=LD(u32,4,(156u+r4),5427853u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5427860u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5427866u,5427861u);r4=p;pc=t;goto out;}
L52d29a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52d29d:steps+=6;
ST(u32,4,(176u+r4),r7,5427869u);
ST(u32,4,(172u+r4),r3,5427876u);
ST(u8,1,(156u+r4),((r3>>0)&255u),5427883u);
ST(u8,1,(272u+r4),9u,5427890u);
{u32 x=LD(u32,4,(52u+r4),5427898u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52d2cd;
L52d2c0:steps+=3;
r0=LD(u32,4,(32u+r4),5427904u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5427908u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5427914u,5427909u);r4=p;pc=t;goto out;}
L52d2ca:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52d2cd:steps+=5;
r1=(56u+r4);
ST(u32,4,(52u+r4),r7,5427921u);
ST(u32,4,(48u+r4),r3,5427925u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5427929u);
{u32 t=5277040u,p=r4-4;ST(u32,4,p,5427938u,5427933u);r4=p;pc=t;goto out;}
L52d2e2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52d30b;
L52d2e6:steps+=3;
r6=r1;
ST(u32,4,(272u+r4),4294967295u,5427944u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,5427960u,5427955u);r4=p;pc=t;goto out;}
L52d2f8:steps+=4;
{u32 x=LD(u32,4,(20u+r4),5427960u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5427960u);}
{u32 x=LD(u32,4,(24u+r4),5427965u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5427965u);}
r7=LD(u32,4,(20u+r4),5427970u);
{if(steps>=X->end){pc=5427458u;goto out_flags;}goto L52d102;}
L52d30b:steps+=2;
r1=(56u+r4);
{u32 t=5277024u,p=r4-4;ST(u32,4,p,5427988u,5427983u);r4=p;pc=t;goto out;}
L52d314:steps+=4;
r2=LD(u32,4,(0u+r0),5427988u);
r1=r0;
r0=LD(u32,4,(136u+r2),5427992u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5428000u,5427998u);r4=p;pc=t;goto out;}
L52d320:steps+=4;
r7=LD(u32,4,(280u+r4),5428000u);
r2=(56u+r4);
r0=r7;
{u32 t=5276768u,p=r4-4;ST(u32,4,p,5428018u,5428013u);r4=p;pc=t;goto out;}
L52d332:steps+=3;
r6=r2;
ST(u32,4,(272u+r4),4294967295u,5428020u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,5428036u,5428031u);r4=p;pc=t;goto out;}
L52d344:steps+=2;
r0=r7;
goto L52d471;
L52d34b:steps+=5;
r1=LD(u32,4,(292u+r4),5428043u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5428050u);r4=p;}
r7=8096380u;
r6=(240u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5428068u,5428063u);r4=p;pc=t;goto out;}
L52d364:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5428068u);r4=p;}
r7=8096376u;
r6=(188u+r4);
ST(u32,4,(280u+r4),10u,5428081u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5428097u,5428092u);r4=p;pc=t;goto out;}
L52d381:steps+=6;
r2=LD(u32,4,(296u+r4),5428097u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5428104u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5428105u);r4=p;}
r6=(140u+r4);
ST(u8,1,(288u+r4),11u,5428113u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5428126u,5428121u);r4=p;pc=t;goto out;}
L52d39e:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5428126u);r4=p;}
r7=8057856u;
r6=(116u+r4);
ST(u8,1,(292u+r4),12u,5428136u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5428149u,5428144u);r4=p;pc=t;goto out;}
L52d3b5:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r5;
ST(u8,1,(272u+r4),13u,5428154u);
{u32 t=5420240u,p=r4-4;ST(u32,4,p,5428167u,5428162u);r4=p;pc=t;goto out;}
L52d3c7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(120u+r4),5428172u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52d3df;
L52d3d2:steps+=3;
r0=LD(u32,4,(100u+r4),5428178u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5428182u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5428188u,5428183u);r4=p;pc=t;goto out;}
L52d3dc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52d3df:steps+=6;
{u32 x=LD(u32,4,(148u+r4),5428191u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(120u+r4),r7,5428203u);
ST(u32,4,(116u+r4),r3,5428207u);
ST(u8,1,(100u+r4),((r3>>0)&255u),5428211u);
if(cf)goto L52d409;
L52d3f9:steps+=3;
r1=LD(u32,4,(128u+r4),5428217u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5428224u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5428230u,5428225u);r4=p;pc=t;goto out;}
L52d406:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52d409:steps+=5;
{u32 x=LD(u32,4,(204u+r4),5428233u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),r7,5428240u);
ST(u32,4,(144u+r4),r3,5428247u);
ST(u8,1,(128u+r4),((r3>>0)&255u),5428254u);
if(cf)goto L52d437;
L52d427:steps+=3;
r2=LD(u32,4,(184u+r4),5428263u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5428270u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5428276u,5428271u);r4=p;pc=t;goto out;}
L52d434:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52d437:steps+=5;
{u32 x=LD(u32,4,(260u+r4),5428279u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(204u+r4),r7,5428286u);
ST(u32,4,(200u+r4),r3,5428293u);
ST(u8,1,(184u+r4),((r3>>0)&255u),5428300u);
if(cf)goto L52d465;
L52d455:steps+=2;
r0=LD(u32,4,(240u+r4),5428309u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5428316u);r4=p;}
L52d45d:steps+=1;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5428322u,5428317u);r4=p;pc=t;goto out;}
L52d462:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52d465:steps+=2;
r0=LD(u32,4,(280u+r4),5428325u);
{u32 t=5276816u,p=r4-4;ST(u32,4,p,5428337u,5428332u);r4=p;pc=t;goto out;}
L52d471:steps+=9;
r1=LD(u32,4,(264u+r4),5428337u);
ST(u32,4,(0u+X->fs),r1,5428344u);
{u32 x=LD(u32,4,r4,5428351u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5428352u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5428353u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5428354u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5428355u);r4+=4;r3=x;}
{u32 x=r4,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5428362u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52d490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5428368u:goto L52d490;
case 5428378u:goto L52d49a;
default:goto out_flags;}
L52d490:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5428368u);r4=p;}
r6=(8u+r4);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,5428378u,5428373u);r4=p;pc=t;goto out;}
L52d49a:steps+=2;
{u32 x=LD(u32,4,r4,5428378u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5428379u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52d4a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5428384u:goto L52d4a0;
case 5428454u:goto L52d4e6;
case 5428507u:goto L52d51b;
case 5428516u:goto L52d524;
case 5428533u:goto L52d535;
case 5428551u:goto L52d547;
case 5428575u:goto L52d55f;
case 5428586u:goto L52d56a;
case 5428596u:goto L52d574;
case 5428599u:goto L52d577;
case 5428630u:goto L52d596;
case 5428640u:goto L52d5a0;
case 5428643u:goto L52d5a3;
case 5428647u:goto L52d5a7;
case 5428669u:goto L52d5bd;
case 5428673u:goto L52d5c1;
case 5428681u:goto L52d5c9;
case 5428690u:goto L52d5d2;
case 5428700u:goto L52d5dc;
case 5428703u:goto L52d5df;
case 5428707u:goto L52d5e3;
case 5428729u:goto L52d5f9;
case 5428733u:goto L52d5fd;
case 5428741u:goto L52d605;
case 5428745u:goto L52d609;
case 5428754u:goto L52d612;
case 5428758u:goto L52d616;
case 5428766u:goto L52d61e;
case 5428782u:goto L52d62e;
case 5428791u:goto L52d637;
case 5428793u:goto L52d639;
case 5428819u:goto L52d653;
case 5428823u:goto L52d657;
case 5428844u:goto L52d66c;
case 5428848u:goto L52d670;
case 5428863u:goto L52d67f;
case 5428882u:goto L52d692;
case 5428901u:goto L52d6a5;
case 5428912u:goto L52d6b0;
case 5428931u:goto L52d6c3;
case 5428950u:goto L52d6d6;
case 5428959u:goto L52d6df;
case 5428968u:goto L52d6e8;
case 5428976u:goto L52d6f0;
default:goto out_flags;}
L52d4a0:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5428384u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5428390u);r4=p;}
{u32 x=7899640u,p=r4-4;ST(u32,4,p,x,5428392u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5428397u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5428403u);r4=p;}
{u32 x=r4,y=(104u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5428407u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r4),r0,5428414u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5428418u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5428419u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5428420u);r4=p;}
r0=LD(u32,4,(8474856u),5428421u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5428428u);r4=p;}
r0=(120u+r4);
ST(u32,4,(0u+X->fs),r0,5428433u);
r3=r1;
r6=r2;
r7=r3;
ST(u32,4,(24u+r4),r6,5428445u);
{u32 t=5423456u,p=r4-4;ST(u32,4,p,5428454u,5428449u);r4=p;pc=t;goto out;}
L52d4e6:steps+=13;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(357u+r3),0u,5428456u);
ST(u32,4,(108u+r4),15u,5428463u);
ST(u32,4,(104u+r4),r7,5428471u);
ST(u8,1,(88u+r4),0u,5428475u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5428480u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5428486u);r4=p;}
ST(u32,4,(136u+r4),r7,5428487u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5428494u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(32u+r4),46u,5428497u);
{u32 t=4326096u,p=r4-4;ST(u32,4,p,5428507u,5428502u);r4=p;pc=t;goto out;}
L52d51b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52d5a7;
L52d524:steps+=5;
r2=LD(u32,4,(24u+r4),5428516u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5428520u);r4=p;}
r1=r0;
r6=(32u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5428533u,5428528u);r4=p;pc=t;goto out;}
L52d535:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5428533u);r4=p;}
r6=(60u+r4);
ST(u8,1,(132u+r4),1u,5428538u);
{u32 t=5701200u,p=r4-4;ST(u32,4,p,5428551u,5428546u);r4=p;pc=t;goto out;}
L52d547:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5428554u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5428556u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5428557u);r4=p;}
r1=(96u+r4);
ST(u8,1,(140u+r4),2u,5428562u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5428575u,5428570u);r4=p;pc=t;goto out;}
L52d55f:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(80u+r4),5428580u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52d577;
L52d56a:steps+=3;
r1=LD(u32,4,(60u+r4),5428586u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5428590u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5428596u,5428591u);r4=p;pc=t;goto out;}
L52d574:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52d577:steps+=6;
ST(u8,1,(128u+r4),0u,5428599u);
{u32 x=LD(u32,4,(52u+r4),5428607u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),15u,5428611u);
ST(u32,4,(76u+r4),r7,5428619u);
ST(u8,1,(60u+r4),0u,5428623u);
if(cf)goto L52d5a3;
L52d596:steps+=3;
r2=LD(u32,4,(32u+r4),5428630u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5428634u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5428640u,5428635u);r4=p;pc=t;goto out;}
L52d5a0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52d5a3:steps+=1;
r6=LD(u32,4,(24u+r4),5428643u);
L52d5a7:steps+=7;
r0=LD(u32,4,(104u+r4),5428647u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5428651u);r4=p;}
{u32 x=8048260u,p=r4-4;ST(u32,4,p,x,5428653u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5428658u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5428659u);r4=p;}
r1=(100u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5428669u,5428664u);r4=p;pc=t;goto out;}
L52d5bd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52d5e3;
L52d5c1:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5428673u);r4=p;}
r1=r6;
{u32 t=5423696u,p=r4-4;ST(u32,4,p,5428681u,5428676u);r4=p;pc=t;goto out;}
L52d5c9:steps+=3;
{u32 x=LD(u32,4,(108u+r4),5428681u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L52d5df;
L52d5d2:steps+=3;
r1=LD(u32,4,(88u+r4),5428690u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5428694u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5428700u,5428695u);r4=p;pc=t;goto out;}
L52d5dc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52d5df:steps+=2;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
goto L52d639;
L52d5e3:steps+=7;
r2=LD(u32,4,(104u+r4),5428707u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5428711u);r4=p;}
{u32 x=8096404u,p=r4-4;ST(u32,4,p,x,5428713u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5428718u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5428719u);r4=p;}
r1=(100u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5428729u,5428724u);r4=p;pc=t;goto out;}
L52d5f9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52d657;
L52d5fd:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5428733u);r4=p;}
r1=r6;
{u32 t=5426384u,p=r4-4;ST(u32,4,p,5428741u,5428736u);r4=p;pc=t;goto out;}
L52d605:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52d616;
L52d609:steps+=2;
r1=(84u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5428754u,5428749u);r4=p;pc=t;goto out;}
L52d612:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L52d639;
L52d616:steps+=2;
{u32 x=LD(u32,4,(280u+r3),5428758u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52d62e;
L52d61e:steps+=3;
{u32 x=8096412u,p=r4-4;ST(u32,4,p,x,5428766u);r4=p;}
r1=(260u+r3);
{u32 t=4214160u,p=r4-4;ST(u32,4,p,5428782u,5428777u);r4=p;pc=t;goto out;}
L52d62e:steps+=2;
r1=(84u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5428791u,5428786u);r4=p;pc=t;goto out;}
L52d637:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L52d639:steps+=9;
r1=LD(u32,4,(120u+r4),5428793u);
ST(u32,4,(0u+X->fs),r1,5428797u);
{u32 x=LD(u32,4,r4,5428804u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5428805u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5428806u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5428807u);r4+=4;r3=x;}
r1=LD(u32,4,(96u+r4),5428808u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5428819u,5428814u);r4=p;pc=t;goto out;}
L52d653:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5428821u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5428822u);r4+=4;goto out;}
L52d657:steps+=7;
r0=LD(u32,4,(104u+r4),5428823u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5428827u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5428828u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5428833u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5428834u);r4=p;}
r1=(100u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5428844u,5428839u);r4=p;pc=t;goto out;}
L52d66c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5428782u;goto out_flags;}goto L52d62e;}
L52d670:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5428848u);r4=p;}
r7=8048260u;
r6=(32u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5428863u,5428858u);r4=p;pc=t;goto out;}
L52d67f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5428866u);r4=p;}
r1=r0;
ST(u8,1,(132u+r4),3u,5428869u);
{u32 t=5423696u,p=r4-4;ST(u32,4,p,5428882u,5428877u);r4=p;pc=t;goto out;}
L52d692:steps+=4;
r1=r6;
ST(u8,1,(20u+r4),((r0>>0)&255u),5428884u);
ST(u8,1,(128u+r4),0u,5428888u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5428901u,5428896u);r4=p;pc=t;goto out;}
L52d6a5:steps+=2;
{u32 x=LD(u8,1,(20u+r4),5428901u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5428745u;goto out_flags;}goto L52d609;}
L52d6b0:steps+=5;
r1=LD(u32,4,(24u+r4),5428912u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5428916u);r4=p;}
r7=8096404u;
r6=(32u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5428931u,5428926u);r4=p;pc=t;goto out;}
L52d6c3:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5428934u);r4=p;}
r1=r0;
ST(u8,1,(132u+r4),4u,5428937u);
{u32 t=5426384u,p=r4-4;ST(u32,4,p,5428950u,5428945u);r4=p;pc=t;goto out;}
L52d6d6:steps+=3;
r1=r6;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5428959u,5428954u);r4=p;pc=t;goto out;}
L52d6df:steps+=2;
r1=(84u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5428968u,5428963u);r4=p;pc=t;goto out;}
L52d6e8:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5428791u;goto out_flags;}goto L52d637;}
L52d6f0:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{if(steps>=X->end){pc=5428793u;goto out_flags;}goto L52d639;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52d700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5428992u:goto L52d700;
case 5429010u:goto L52d712;
case 5429017u:goto L52d719;
case 5429021u:goto L52d71d;
case 5429029u:goto L52d725;
case 5429033u:goto L52d729;
case 5429037u:goto L52d72d;
case 5429049u:goto L52d739;
case 5429054u:goto L52d73e;
case 5429064u:goto L52d748;
case 5429072u:goto L52d750;
case 5429077u:goto L52d755;
default:goto out_flags;}
L52d700:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5428992u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5428993u);r4=p;}
r6=LD(u32,4,(12u+r4),5428994u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5428998u);r4=p;}
r3=r1;
ST(u32,4,(4u+r6),0u,5429001u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L52d712:steps+=3;
r1=LD(u32,4,(12u+r6),5429010u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52d71d;
L52d719:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L52d725;
L52d71d:steps+=3;
r0=LD(u32,4,(16u+r6),5429021u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L52d725:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L52d755;
L52d729:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52d739;
L52d72d:steps+=5;
r0=LD(u32,4,(16u+r6),5429037u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52d73e;
L52d739:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5429054u,5429049u);r4=p;pc=t;goto out;}
L52d73e:steps+=4;
r0=LD(u32,4,(12u+r6),5429054u);
r0=LD(u32,4,(0u+r0+(r7<<2)),5429057u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52d750;
L52d748:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5429064u);r4=p;}
r1=r3;
{u32 t=5428992u,p=r4-4;ST(u32,4,p,5429072u,5429067u);r4=p;pc=t;goto out;}
L52d750:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=5429010u;goto out_flags;}goto L52d712;}
L52d755:steps+=4;
{u32 x=LD(u32,4,r4,5429077u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5429078u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5429079u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5429080u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52d760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5429088u:goto L52d760;
case 5429100u:goto L52d76c;
default:goto out_flags;}
L52d760:steps+=3;
r0=LD(u32,4,(332u+r1),5429088u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5429094u);r4=p;}
{u32 t=5428992u,p=r4-4;ST(u32,4,p,5429100u,5429095u);r4=p;pc=t;goto out;}
L52d76c:steps+=1;
{pc=LD(u32,4,r4,5429100u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52d770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5429104u:goto L52d770;
case 5429125u:goto L52d785;
case 5429129u:goto L52d789;
case 5429151u:goto L52d79f;
case 5429155u:goto L52d7a3;
case 5429167u:goto L52d7af;
case 5429208u:goto L52d7d8;
case 5429234u:goto L52d7f2;
case 5429239u:goto L52d7f7;
case 5429253u:goto L52d805;
case 5429262u:goto L52d80e;
default:goto out_flags;}
L52d770:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5429104u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5429105u);r4=p;}
r6=r0;
r3=r1;
r0=LD(u32,4,(336u+r3),5429110u);
r0=LD(u32,4,(0u+r0),5429116u);
r2=LD(u32,4,(4u+r0),5429118u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52d789;
L52d785:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L52d79f;
L52d789:steps+=8;
r1=LD(u32,4,(8u+r0),5429129u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5429139u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5429139u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L52d79f:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L52d7af;
L52d7a3:steps+=5;
{u32 x=LD(u32,4,r4,5429155u);r4+=4;r6=x;}
ST(u8,1,(356u+r3),0u,5429156u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5429165u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5429166u);r4+=4;goto out;}
L52d7af:steps+=11;
r1=LD(u32,4,(332u+r3),5429167u);
ST(u8,1,(356u+r3),1u,5429173u);
ST(u32,4,(4u+r1),r6,5429180u);
r0=LD(u32,4,(336u+r3),5429183u);
r6=LD(u32,4,(0u+r0),5429189u);
r0=LD(u32,4,(4u+r6),5429191u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(332u+r3),5429196u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5429202u);r4=p;}
r7=LD(u32,4,(4u+r2),5429203u);
if(zf)goto L52d7f2;
L52d7d8:steps+=10;
r1=LD(u32,4,(8u+r6),5429208u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5429218u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5429218u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52d7f7;
L52d7f2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5429239u,5429234u);r4=p;pc=t;goto out;}
L52d7f7:steps+=4;
r2=LD(u32,4,(4u+r6),5429239u);
r1=(0u+r7+(r7<<3));
r6=(0u+r2+(r1<<2));
{u32 t=5429392u,p=r4-4;ST(u32,4,p,5429253u,5429248u);r4=p;pc=t;goto out;}
L52d805:steps+=4;
r0=LD(u32,4,(0u+r3),5429253u);
r2=LD(u32,4,(68u+r0),5429255u);
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5429262u,5429260u);r4=p;pc=t;goto out;}
L52d80e:steps+=5;
{u32 x=LD(u32,4,r4,5429262u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5429263u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5429266u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5429267u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52d820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5429280u:goto L52d820;
case 5429303u:goto L52d837;
case 5429310u:goto L52d83e;
case 5429314u:goto L52d842;
case 5429330u:goto L52d852;
default:goto out_flags;}
L52d820:steps+=6;
r0=LD(u32,4,(336u+r6),5429280u);
ST(u8,1,(356u+r6),0u,5429286u);
r1=LD(u32,4,(0u+r0),5429293u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5429295u);r4=p;}
r2=r3;
{u32 t=5413968u,p=r4-4;ST(u32,4,p,5429303u,5429298u);r4=p;pc=t;goto out;}
L52d837:steps+=3;
r7=r0;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52d842;
L52d83e:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5429312u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5429313u);r4+=4;goto out;}
L52d842:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5429314u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5429316u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5429318u);r4=p;}
r1=(288u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5429330u,5429325u);r4=p;pc=t;goto out;}
L52d852:steps+=4;
r0=r7;
r1=r6;
{u32 x=LD(u32,4,r4,5429334u);r4+=4;r7=x;}
{pc=5429104u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52d860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5429344u:goto L52d860;
default:goto out_flags;}
L52d860:steps+=11;
r2=LD(u32,4,(0u+r0),5429344u);
ST(u32,4,(340u+r1),r2,5429346u);
r2=LD(u32,4,(4u+r0),5429352u);
ST(u32,4,(344u+r1),r2,5429355u);
r2=LD(u32,4,(8u+r0),5429361u);
ST(u32,4,(348u+r1),r2,5429364u);
r0=LD(u32,4,(12u+r0),5429370u);
r2=LD(u32,4,(0u+r1),5429373u);
ST(u32,4,(352u+r1),r0,5429375u);
r0=LD(u32,4,(68u+r2),5429381u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52d890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5429392u:goto L52d890;
case 5429399u:goto L52d897;
case 5429416u:goto L52d8a8;
case 5429429u:goto L52d8b5;
case 5429440u:goto L52d8c0;
case 5429447u:goto L52d8c7;
case 5429471u:goto L52d8df;
case 5429475u:goto L52d8e3;
case 5429482u:goto L52d8ea;
case 5429510u:goto L52d906;
case 5429515u:goto L52d90b;
case 5429532u:goto L52d91c;
case 5429551u:goto L52d92f;
case 5429561u:goto L52d939;
default:goto out_flags;}
L52d890:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5429392u);r4=p;}
{u32 x=LD(u8,1,(16u+r6),5429393u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52d8b5;
L52d897:steps+=4;
r1=LD(u32,4,(140u+r3),5429399u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(356u+r3),0u,5429407u);
if(zf)goto L52d8b5;
L52d8a8:steps+=5;
r0=LD(u32,4,(0u+r1),5429416u);
r2=LD(u32,4,(136u+r3),5429418u);
r0=LD(u32,4,(0u+r0),5429424u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5429426u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5429429u,5429427u);r4=p;pc=t;goto out;}
L52d8b5:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5429429u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5429430u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r4),r7,5429433u);
r1=(0u+r1);
L52d8c0:steps+=3;
r0=LD(u32,4,(24u+r6),5429440u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52d8df;
L52d8c7:steps+=9;
r1=LD(u32,4,(28u+r6),5429447u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5429457u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5429457u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L52d8df:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L52d939;
L52d8e3:steps+=3;
r0=LD(u32,4,(24u+r6),5429475u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52d906;
L52d8ea:steps+=11;
r1=LD(u32,4,(28u+r6),5429482u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5429492u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5429492u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52d90b;
L52d906:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5429515u,5429510u);r4=p;pc=t;goto out;}
L52d90b:steps+=5;
r0=LD(u32,4,(24u+r6),5429515u);
r1=LD(u32,4,(140u+r3),5429518u);
{u32 x=r0,y=(LD(u32,4,(8u+r4),5429524u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52d92f;
L52d91c:steps+=8;
r2=LD(u32,4,(0u+r1),5429532u);
r2=LD(u32,4,(4u+r2),5429534u);
r5=(28u+r0);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5429540u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5429541u);r4=p;}
r0=LD(u32,4,(136u+r3),5429542u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5429548u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5429551u,5429549u);r4=p;pc=t;goto out;}
L52d92f:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(8u+r4),5429554u),y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r4),z,5429554u);}
{if(steps>=X->end){pc=5429440u;goto out_flags;}goto L52d8c0;}
L52d939:steps+=4;
{u32 x=LD(u32,4,r4,5429561u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5429562u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5429563u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5429564u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52d940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5429568u:goto L52d940;
case 5429595u:goto L52d95b;
case 5429621u:goto L52d975;
case 5429626u:goto L52d97a;
case 5429646u:goto L52d98e;
case 5429650u:goto L52d992;
case 5429672u:goto L52d9a8;
case 5429693u:goto L52d9bd;
case 5429719u:goto L52d9d7;
case 5429724u:goto L52d9dc;
case 5429742u:goto L52d9ee;
case 5429758u:goto L52d9fe;
case 5429766u:goto L52da06;
case 5429776u:goto L52da10;
case 5429783u:goto L52da17;
case 5429811u:goto L52da33;
case 5429816u:goto L52da38;
case 5429829u:goto L52da45;
case 5429836u:goto L52da4c;
case 5429840u:goto L52da50;
case 5429847u:goto L52da57;
case 5429859u:goto L52da63;
case 5429864u:goto L52da68;
case 5429884u:goto L52da7c;
case 5429893u:goto L52da85;
case 5429905u:goto L52da91;
case 5429910u:goto L52da96;
case 5429926u:goto L52daa6;
case 5429928u:goto L52daa8;
case 5429951u:goto L52dabf;
case 5429959u:goto L52dac7;
case 5429968u:goto L52dad0;
case 5429975u:goto L52dad7;
case 5429979u:goto L52dadb;
case 5429987u:goto L52dae3;
case 5429991u:goto L52dae7;
case 5429995u:goto L52daeb;
case 5430007u:goto L52daf7;
case 5430012u:goto L52dafc;
case 5430026u:goto L52db0a;
default:goto out_flags;}
L52d940:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5429571u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5429572u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5429573u);r4=p;}
r7=LD(u32,4,(24u+r4),5429574u);
r3=LD(u32,4,(24u+r7),5429578u);
r0=LD(u32,4,(4u+r3),5429581u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),5429586u);
ST(u32,4,(16u+r4),r1,5429589u);
if(zf)goto L52d975;
L52d95b:steps+=10;
r1=LD(u32,4,(8u+r3),5429595u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5429605u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5429605u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52d97a;
L52d975:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5429626u,5429621u);r4=p;pc=t;goto out;}
L52d97a:steps+=8;
r1=LD(u32,4,(4u+r3),5429626u);
r0=(0u+r6+(r6<<3));
r6=LD(u32,4,(24u+r7),5429632u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5429635u);r4=p;}
r5=(0u+r1+(r0<<2));
r0=LD(u32,4,(4u+r6),5429639u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52d992;
L52d98e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L52d9a8;
L52d992:steps+=8;
r1=LD(u32,4,(8u+r6),5429650u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5429660u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5429660u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L52d9a8:steps+=9;
r0=LD(u32,4,(4u+r7),5429672u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5429679u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5429679u;}LOAD_REGS;LOAD_FLAGS;
r3=r2;
ST(u32,4,(4u+r7),r3,5429683u);
r0=LD(u32,4,(4u+r6),5429686u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52d9d7;
L52d9bd:steps+=10;
r1=LD(u32,4,(8u+r6),5429693u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5429703u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5429703u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52d9dc;
L52d9d7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5429724u,5429719u);r4=p;pc=t;goto out;}
L52d9dc:steps+=5;
r0=LD(u32,4,(4u+r6),5429724u);
r2=(0u+r3+(r3<<3));
r3=LD(u32,4,(20u+r4),5429730u);
r6=(0u+r0+(r2<<2));
{u32 t=5429392u,p=r4-4;ST(u32,4,p,5429742u,5429737u);r4=p;pc=t;goto out;}
L52d9ee:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r5;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r3,5429749u);
{u32 t=5436928u,p=r4-4;ST(u32,4,p,5429758u,5429753u);r4=p;pc=t;goto out;}
L52d9fe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L52dac7;
L52da06:steps+=2;
ST(u32,4,(16u+r4),r3,5429766u);
r3=(0u+r3);
L52da10:steps+=3;
r0=LD(u32,4,(4u+r5),5429776u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52da33;
L52da17:steps+=10;
r1=LD(u32,4,(8u+r5),5429783u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5429793u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5429793u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(28u+r4),5429805u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52da38;
L52da33:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5429816u,5429811u);r4=p;pc=t;goto out;}
L52da38:steps+=4;
r3=LD(u32,4,(4u+r5),5429816u);
{u32 x=r3,y=(LD(u32,4,(16u+r4),5429819u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r3),5429823u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52daa8;
L52da45:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(0u+r3),5429832u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L52da7c;
L52da4c:steps+=1;
r4=(0u+r4);
L52da50:steps+=3;
r1=LD(u32,4,(12u+r7),5429840u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52da63;
L52da57:steps+=5;
r0=LD(u32,4,(16u+r7),5429847u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52da68;
L52da63:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5429864u,5429859u);r4=p;pc=t;goto out;}
L52da68:steps+=6;
r1=LD(u32,4,(12u+r7),5429864u);
r2=LD(u32,4,(0u+r1+(r6<<2)),5429867u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r2),0u,5429873u);
{u32 x=r6,y=(LD(u32,4,(0u+r3),5429880u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5429840u;goto out_flags;}goto L52da50;}
L52da7c:steps+=4;
r1=LD(u32,4,(12u+r7),5429884u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(0u+r3),5429889u);
if(zf)goto L52da91;
L52da85:steps+=5;
r0=LD(u32,4,(16u+r7),5429893u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52da96;
L52da91:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5429910u,5429905u);r4=p;pc=t;goto out;}
L52da96:steps+=5;
r0=LD(u32,4,(12u+r7),5429910u);
r1=LD(u32,4,(0u+r0+(r6<<2)),5429913u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5429916u);r4=p;}
r1=LD(u32,4,(24u+r4),5429917u);
{u32 t=5429568u,p=r4-4;ST(u32,4,p,5429926u,5429921u);r4=p;pc=t;goto out;}
L52daa6:steps+=1;
r6=LD(u32,4,(0u+r3),5429926u);
L52daa8:steps+=6;
r3=LD(u32,4,(28u+r4),5429928u);
{u32 x=LD(u32,4,(16u+r4),5429932u),y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5429932u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r5;
ST(u32,4,(28u+r4),r3,5429942u);
{u32 t=5436928u,p=r4-4;ST(u32,4,p,5429951u,5429946u);r4=p;pc=t;goto out;}
L52dabf:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5429776u;goto out_flags;}goto L52da10;}
L52dac7:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,r4,5429964u);r4+=4;r5=x;}
r1=(0u+r1);
L52dad0:steps+=3;
r1=LD(u32,4,(12u+r7),5429968u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52dadb;
L52dad7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L52dae3;
L52dadb:steps+=3;
r0=LD(u32,4,(16u+r7),5429979u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L52dae3:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L52db0a;
L52dae7:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52daf7;
L52daeb:steps+=5;
r0=LD(u32,4,(16u+r7),5429995u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52dafc;
L52daf7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5430012u,5430007u);r4=p;pc=t;goto out;}
L52dafc:steps+=5;
r2=LD(u32,4,(12u+r7),5430012u);
r0=LD(u32,4,(0u+r2+(r6<<2)),5430015u);
ST(u32,4,(4u+r0),r3,5430018u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=5429968u;goto out_flags;}goto L52dad0;}
L52db0a:steps+=5;
{u32 x=LD(u32,4,r4,5430026u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5430027u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5430028u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5430032u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52db20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5430048u:goto L52db20;
case 5430057u:goto L52db29;
case 5430071u:goto L52db37;
case 5430080u:goto L52db40;
default:goto out_flags;}
L52db20:steps+=2;
{u32 x=LD(u8,1,(356u+r6),5430048u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52db40;
L52db29:steps+=4;
r0=LD(u32,4,(332u+r6),5430057u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5430063u);r4=p;}
r1=r6;
{u32 t=5429568u,p=r4-4;ST(u32,4,p,5430071u,5430066u);r4=p;pc=t;goto out;}
L52db37:steps+=4;
r2=LD(u32,4,(0u+r6),5430071u);
r0=LD(u32,4,(68u+r2),5430073u);
r1=r6;
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
L52db40:steps+=1;
{pc=LD(u32,4,r4,5430080u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f52db50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5430096u:goto L52db50;
case 5430130u:goto L52db72;
case 5430156u:goto L52db8c;
case 5430161u:goto L52db91;
case 5430184u:goto L52dba8;
case 5430188u:goto L52dbac;
case 5430210u:goto L52dbc2;
case 5430229u:goto L52dbd5;
case 5430255u:goto L52dbef;
case 5430260u:goto L52dbf4;
case 5430280u:goto L52dc08;
case 5430286u:goto L52dc0e;
case 5430299u:goto L52dc1b;
case 5430307u:goto L52dc23;
case 5430320u:goto L52dc30;
case 5430332u:goto L52dc3c;
case 5430339u:goto L52dc43;
case 5430365u:goto L52dc5d;
case 5430370u:goto L52dc62;
case 5430392u:goto L52dc78;
case 5430399u:goto L52dc7f;
case 5430403u:goto L52dc83;
case 5430410u:goto L52dc8a;
case 5430436u:goto L52dca4;
case 5430441u:goto L52dca9;
case 5430457u:goto L52dcb9;
case 5430466u:goto L52dcc2;
case 5430470u:goto L52dcc6;
case 5430472u:goto L52dcc8;
case 5430479u:goto L52dccf;
case 5430505u:goto L52dce9;
case 5430510u:goto L52dcee;
case 5430520u:goto L52dcf8;
case 5430533u:goto L52dd05;
case 5430537u:goto L52dd09;
case 5430540u:goto L52dd0c;
case 5430565u:goto L52dd25;
case 5430574u:goto L52dd2e;
case 5430578u:goto L52dd32;
case 5430604u:goto L52dd4c;
case 5430609u:goto L52dd51;
case 5430617u:goto L52dd59;
case 5430646u:goto L52dd76;
case 5430650u:goto L52dd7a;
case 5430666u:goto L52dd8a;
case 5430805u:goto L52de15;
case 5430811u:goto L52de1b;
case 5430827u:goto L52de2b;
case 5430839u:goto L52de37;
case 5430844u:goto L52de3c;
case 5430881u:goto L52de61;
case 5430886u:goto L52de66;
case 5430903u:goto L52de77;
case 5430932u:goto L52de94;
case 5430937u:goto L52de99;
case 5430973u:goto L52debd;
case 5430996u:goto L52ded4;
case 5431026u:goto L52def2;
case 5431035u:goto L52defb;
case 5431043u:goto L52df03;
case 5431062u:goto L52df16;
case 5431078u:goto L52df26;
case 5431087u:goto L52df2f;
case 5431096u:goto L52df38;
case 5431131u:goto L52df5b;
case 5431146u:goto L52df6a;
case 5431161u:goto L52df79;
case 5431172u:goto L52df84;
case 5431206u:goto L52dfa6;
case 5431213u:goto L52dfad;
case 5431240u:goto L52dfc8;
case 5431247u:goto L52dfcf;
case 5431282u:goto L52dff2;
case 5431290u:goto L52dffa;
case 5431295u:goto L52dfff;
case 5431297u:goto L52e001;
case 5431310u:goto L52e00e;
case 5431327u:goto L52e01f;
case 5431346u:goto L52e032;
case 5431348u:goto L52e034;
case 5431359u:goto L52e03f;
case 5431410u:goto L52e072;
case 5431490u:goto L52e0c2;
case 5431498u:goto L52e0ca;
case 5431503u:goto L52e0cf;
case 5431512u:goto L52e0d8;
case 5431516u:goto L52e0dc;
case 5431521u:goto L52e0e1;
case 5431560u:goto L52e108;
case 5431573u:goto L52e115;
case 5431600u:goto L52e130;
case 5431630u:goto L52e14e;
case 5431662u:goto L52e16e;
case 5431686u:goto L52e186;
case 5431693u:goto L52e18d;
case 5431714u:goto L52e1a2;
case 5431721u:goto L52e1a9;
case 5431740u:goto L52e1bc;
case 5431758u:goto L52e1ce;
case 5431780u:goto L52e1e4;
case 5431818u:goto L52e20a;
case 5431831u:goto L52e217;
case 5431835u:goto L52e21b;
case 5431860u:goto L52e234;
case 5431868u:goto L52e23c;
case 5431882u:goto L52e24a;
case 5431889u:goto L52e251;
default:goto out_flags;}
L52db50:steps+=12;
{u32 x=r4,y=(252u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5430102u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5430103u);r4=p;}
r5=LD(u32,4,(268u+r4),5430104u);
r3=LD(u32,4,(24u+r5),5430111u);
r0=LD(u32,4,(4u+r3),5430114u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5430119u);r4=p;}
r6=LD(u32,4,(4u+r5),5430120u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5430123u);r4=p;}
ST(u32,4,(28u+r4),r1,5430124u);
if(zf)goto L52db8c;
L52db72:steps+=10;
r1=LD(u32,4,(8u+r3),5430130u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5430140u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5430140u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52db91;
L52db8c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5430161u,5430156u);r4=p;pc=t;goto out;}
L52db91:steps+=8;
r1=LD(u32,4,(4u+r3),5430161u);
r0=(0u+r6+(r6<<3));
r6=LD(u32,4,(24u+r5),5430167u);
r3=(0u+r1+(r0<<2));
r0=LD(u32,4,(4u+r6),5430173u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r3,5430178u);
if(!zf)goto L52dbac;
L52dba8:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L52dbc2;
L52dbac:steps+=8;
r1=LD(u32,4,(8u+r6),5430188u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5430198u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5430198u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L52dbc2:steps+=8;
r0=LD(u32,4,(4u+r5),5430210u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5430218u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5430218u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(4u+r6),5430220u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r2;
if(zf)goto L52dbef;
L52dbd5:steps+=10;
r1=LD(u32,4,(8u+r6),5430229u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5430239u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5430239u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52dbf4;
L52dbef:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5430260u,5430255u);r4=p;pc=t;goto out;}
L52dbf4:steps+=6;
{u32 x=LD(u8,1,(16u+r3),5430260u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),5430264u);
r2=(0u+r5+(r5<<3));
r5=(0u+r0+(r2<<2));
ST(u32,4,(32u+r4),r5,5430274u);
if(zf)goto L52dc0e;
L52dc08:steps+=2;
ST(u32,4,(32u+r4),r3,5430280u);
r5=r3;
L52dc0e:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r3;
ST(u32,4,(56u+r4),r6,5430290u);
{u32 t=5436928u,p=r4-4;ST(u32,4,p,5430299u,5430294u);r4=p;pc=t;goto out;}
L52dc1b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L52e23c;
L52dc23:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(60u+r4),r7,5430309u);
goto L52dc3c;
L52dc30:steps+=3;
r3=LD(u32,4,(64u+r4),5430320u);
r6=LD(u32,4,(56u+r4),5430324u);
r7=LD(u32,4,(60u+r4),5430328u);
L52dc3c:steps+=3;
r0=LD(u32,4,(4u+r3),5430332u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52dc5d;
L52dc43:steps+=10;
r1=LD(u32,4,(8u+r3),5430339u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5430349u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5430349u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52dc62;
L52dc5d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5430370u,5430365u);r4=p;pc=t;goto out;}
L52dc62:steps+=5;
r3=LD(u32,4,(4u+r3),5430370u);
r1=LD(u32,4,(28u+r4),5430373u);
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(358u+r1),5430379u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52dd09;
L52dc78:steps+=2;
r1=r5;
{u32 t=5436928u,p=r4-4;ST(u32,4,p,5430399u,5430394u);r4=p;pc=t;goto out;}
L52dc7f:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L52dcb9;
L52dc83:steps+=3;
r0=LD(u32,4,(4u+r5),5430403u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52dca4;
L52dc8a:steps+=10;
r1=LD(u32,4,(8u+r5),5430410u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5430420u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5430420u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52dca9;
L52dca4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5430441u,5430436u);r4=p;pc=t;goto out;}
L52dca9:steps+=5;
r6=LD(u32,4,(4u+r5),5430441u);
r2=LD(u32,4,(0u+r6+(r7<<0)),5430444u);
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(LD(u32,4,(0u+r3),5430449u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52dd59;
L52dcb9:steps+=3;
r1=r5;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5436928u,p=r4-4;ST(u32,4,p,5430466u,5430461u);r4=p;pc=t;goto out;}
L52dcc2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L52dd09;
L52dcc6:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L52dcc8:steps+=3;
r0=LD(u32,4,(4u+r5),5430472u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52dce9;
L52dccf:steps+=10;
r1=LD(u32,4,(8u+r5),5430479u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5430489u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5430489u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52dcee;
L52dce9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5430510u,5430505u);r4=p;pc=t;goto out;}
L52dcee:steps+=4;
r0=LD(u32,4,(4u+r5),5430510u);
r1=LD(u32,4,(0u+r7+(r0<<0)),5430513u);
{u32 x=r1,y=(LD(u32,4,(0u+r3),5430516u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52dd2e;
L52dcf8:steps+=4;
r1=r5;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=5436928u,p=r4-4;ST(u32,4,p,5430533u,5430528u);r4=p;pc=t;goto out;}
L52dd05:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5430472u;goto out_flags;}goto L52dcc8;}
L52dd09:steps+=1;
r6=(12u+r3);
L52dd0c:steps+=6;
r1=9u;
r7=(156u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5430552u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5430552u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(280u+r4),5430554u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52dd7a;
L52dd25:steps+=2;
r0=(156u+r4);
goto L52dd8a;
L52dd2e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52dd4c;
L52dd32:steps+=10;
r1=LD(u32,4,(8u+r5),5430578u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5430588u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5430588u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52dd51;
L52dd4c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5430609u,5430604u);r4=p;pc=t;goto out;}
L52dd51:steps+=3;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(4u+r5),5430612u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf){if(steps>=X->end){pc=5430537u;goto out_flags;}goto L52dd09;}
L52dd59:steps+=8;
r2=LD(u32,4,(28u+r4),5430617u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5430621u;if(X->exec(X->cpu,4,66597762892012ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5430621u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5430627u);r4=p;}
r1=(12u+r6);
SAVE_REGS;SAVE_FLAGS;*X->eip=5430631u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5430631u;}LOAD_REGS;LOAD_FLAGS;
r2=(12u+r3);
r0=(124u+r4);
{u32 t=5413856u,p=r4-4;ST(u32,4,p,5430646u,5430641u);r4=p;pc=t;goto out;}
L52dd76:steps+=2;
r6=r0;
{if(steps>=X->end){pc=5430540u;goto out_flags;}goto L52dd0c;}
L52dd7a:steps+=3;
r2=(156u+r4);
r0=(120u+r4);
{u32 t=5413744u,p=r4-4;ST(u32,4,p,5430666u,5430661u);r4=p;pc=t;goto out;}
L52dd8a:steps+=46;
r6=r0;
r1=9u;
r7=(192u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5430680u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5430680u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(284u+r4),5430682u);
r1=LD(u32,4,(80u+r3),5430689u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r6),5430692u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5430701u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5430701u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(76u+r3),5430705u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(8u+r6),5430708u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5430722u);r4=p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5430728u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5430728u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5430742u);r4=p;}
r1=LD(u32,4,(72u+r3),5430743u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(4u+r6),5430746u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5430755u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5430755u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(68u+r3),5430759u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(0u+r6),5430762u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5430780u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5430780u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
r0=(112u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,5430805u,5430800u);r4=p;pc=t;goto out;}
L52de15:steps+=2;
{u32 x=LD(u8,1,(4u+r3),5430805u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52de66;
L52de1b:steps+=5;
r6=LD(u32,4,(276u+r4),5430811u);
r1=LD(u32,4,(12u+r6),5430818u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(0u+r3),5430823u);
if(zf)goto L52de37;
L52de2b:steps+=5;
r0=LD(u32,4,(16u+r6),5430827u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52de3c;
L52de37:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5430844u,5430839u);r4=p;pc=t;goto out;}
L52de3c:steps+=11;
r1=LD(u32,4,(12u+r6),5430844u);
r2=(104u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5430851u);r4=p;}
r2=LD(u32,4,(0u+r1+(r3<<2)),5430852u);
r1=LD(u32,4,(32u+r4),5430855u);
r0=(196u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5430866u);r4=p;}
r0=LD(u32,4,(280u+r4),5430867u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5430874u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5430875u);r4=p;}
{u32 t=5430096u,p=r4-4;ST(u32,4,p,5430881u,5430876u);r4=p;pc=t;goto out;}
L52de61:steps+=1;
goto L52e21b;
L52de66:steps+=5;
r1=LD(u32,4,(28u+r4),5430886u);
r0=LD(u32,4,(320u+r1),5430890u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(8u+r3),5430898u);
if(zf)goto L52de94;
L52de77:steps+=10;
r1=LD(u32,4,(324u+r1),5430903u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5430916u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5430916u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52de99;
L52de94:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5430937u,5430932u);r4=p;pc=t;goto out;}
L52de99:steps+=8;
r6=LD(u32,4,(28u+r4),5430937u);
r5=(0u+r5+(r5<<2));
{u32 k=(4u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(LD(u32,4,(320u+r6),5430948u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=(68u+r4);
r2=(44u+r5);
r1=(192u+r4);
{u32 t=5413744u,p=r4-4;ST(u32,4,p,5430973u,5430968u);r4=p;pc=t;goto out;}
L52debd:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(48u+r3),5430975u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r2,5430978u);
ST(u32,4,(44u+r4),r2,5430982u);
ST(u32,4,(48u+r4),r2,5430986u);
ST(u32,4,(52u+r4),r2,5430990u);
if(zf)goto L52def2;
L52ded4:steps+=9;
r1=LD(u32,4,(52u+r3),5430996u);
r2=LD(u32,4,(56u+r3),5430999u);
r0=LD(u32,4,(60u+r3),5431002u);
ST(u32,4,(40u+r4),r1,5431005u);
r1=LD(u32,4,(64u+r3),5431009u);
ST(u32,4,(44u+r4),r2,5431012u);
ST(u32,4,(48u+r4),r0,5431016u);
ST(u32,4,(52u+r4),r1,5431020u);
goto L52df16;
L52def2:steps+=3;
r1=r5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=5277024u,p=r4-4;ST(u32,4,p,5431035u,5431030u);r4=p;pc=t;goto out;}
L52defb:steps+=2;
r3=LD(u32,4,(36u+r0),5431035u);
{u32 t=5277024u,p=r4-4;ST(u32,4,p,5431043u,5431038u);r4=p;pc=t;goto out;}
L52df03:steps+=5;
r0=LD(u32,4,(40u+r0),5431043u);
ST(u32,4,(40u+r4),r2,5431046u);
ST(u32,4,(44u+r4),r7,5431050u);
ST(u32,4,(48u+r4),r3,5431054u);
ST(u32,4,(52u+r4),r0,5431058u);
L52df16:steps+=4;
r3=LD(u32,4,(272u+r4),5431062u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5431069u);r4=p;}
r1=r3;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,5431078u,5431073u);r4=p;pc=t;goto out;}
L52df26:steps+=2;
r0=(104u+r4);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,5431087u,5431082u);r4=p;pc=t;goto out;}
L52df2f:steps+=3;
r2=LD(u32,4,(40u+r5),5431087u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5431090u);r4=p;}
{u32 t=5191968u,p=r4-4;ST(u32,4,p,5431096u,5431091u);r4=p;pc=t;goto out;}
L52df38:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431096u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431096u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431098u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431098u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431100u;if(X->exec(X->cpu,4,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431100u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431104u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431104u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431106u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431106u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431108u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431108u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5431113u;if(X->exec(X->cpu,4,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431113u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431117u;if(X->exec(X->cpu,4,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431117u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431121u;if(X->exec(X->cpu,4,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431121u;}LOAD_REGS;LOAD_FLAGS;
if(pf)goto L52dfff;
L52df5b:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431131u;if(X->exec(X->cpu,4,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431131u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431133u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431133u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431135u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431135u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L52dfff;
L52df6a:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431146u;if(X->exec(X->cpu,4,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431146u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431148u;if(X->exec(X->cpu,24,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431148u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431150u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431150u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L52dfff;
L52df79:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431161u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5431161u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431163u;if(X->exec(X->cpu,24,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431163u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431165u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431165u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L52e001;
L52df84:steps+=12;
r6=LD(u32,4,(252u+r6),5431172u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5431178u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431178u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431180u;if(X->exec(X->cpu,5,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431180u;}LOAD_REGS;LOAD_FLAGS;
r0=(40u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5431186u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431186u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5431188u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5431189u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431189u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5431191u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5431192u;if(X->exec(X->cpu,4,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431192u;}LOAD_REGS;LOAD_FLAGS;
r1=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431198u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431198u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5277024u,p=r4-4;ST(u32,4,p,5431206u,5431201u);r4=p;pc=t;goto out;}
L52dfa6:steps+=2;
r1=r0;
{u32 t=5206016u,p=r4-4;ST(u32,4,p,5431213u,5431208u);r4=p;pc=t;goto out;}
L52dfad:steps+=8;
r1=r6;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r1,5431217u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5431221u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431221u;}LOAD_REGS;LOAD_FLAGS;
r1=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431227u;if(X->exec(X->cpu,4,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431227u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431233u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5431233u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5277024u,p=r4-4;ST(u32,4,p,5431240u,5431235u);r4=p;pc=t;goto out;}
L52dfc8:steps+=2;
r1=r0;
{u32 t=5206016u,p=r4-4;ST(u32,4,p,5431247u,5431242u);r4=p;pc=t;goto out;}
L52dfcf:steps+=11;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5431249u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5431253u;if(X->exec(X->cpu,35,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431253u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5431257u);r4=p;}
r1=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431260u;if(X->exec(X->cpu,18,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431260u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431264u;if(X->exec(X->cpu,28,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431264u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431266u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431266u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431270u;if(X->exec(X->cpu,4,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431270u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431274u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431274u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,5431282u,5431277u);r4=p;pc=t;goto out;}
L52dff2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5431282u);r4=p;}
r0=r3;
{u32 t=5198400u,p=r4-4;ST(u32,4,p,5431290u,5431285u);r4=p;pc=t;goto out;}
L52dffa:steps+=1;
goto L52e217;
L52dfff:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431295u;if(X->exec(X->cpu,5,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431295u;}LOAD_REGS;LOAD_FLAGS;
L52e001:steps+=2;
{u32 x=LD(u32,4,(160u+r6),5431297u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52e0d8;
L52e00e:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431310u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431310u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431312u;if(X->exec(X->cpu,24,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431312u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431314u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431314u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431316u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431316u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L52e0cf;
L52e01f:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431327u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431327u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431329u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5431329u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431331u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431331u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431333u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431333u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431335u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431335u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L52e0dc;
L52e032:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431346u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431346u;}LOAD_REGS;LOAD_FLAGS;
L52e034:steps+=3;
r0=(120u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5431352u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431352u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5637472u,p=r4-4;ST(u32,4,p,5431359u,5431354u);r4=p;pc=t;goto out;}
L52e03f:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431359u;if(X->exec(X->cpu,17,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431359u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431363u;if(X->exec(X->cpu,4,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431363u;}LOAD_REGS;LOAD_FLAGS;
r2=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5431371u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5431372u;if(X->exec(X->cpu,52,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5431372u;}LOAD_REGS;LOAD_FLAGS;
r0=(232u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5431381u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5431381u;}LOAD_REGS;LOAD_FLAGS;
r2=(72u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5431387u;if(X->exec(X->cpu,5,67147518705796ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431387u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431394u;if(X->exec(X->cpu,35,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431394u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431398u;if(X->exec(X->cpu,5,67147518705808ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431398u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5637504u,p=r4-4;ST(u32,4,p,5431410u,5431405u);r4=p;pc=t;goto out;}
L52e072:steps+=24;
r6=r0;
r0=LD(u32,4,(28u+r4),5431412u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5431416u;if(X->exec(X->cpu,17,66048007078140ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431416u;}LOAD_REGS;LOAD_FLAGS;
r1=9u;
r7=(68u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5431431u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5431431u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431433u;if(X->exec(X->cpu,32,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431433u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431437u;if(X->exec(X->cpu,5,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431437u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431441u;if(X->exec(X->cpu,4,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431441u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431445u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431445u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431447u;if(X->exec(X->cpu,5,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431447u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431451u;if(X->exec(X->cpu,4,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431451u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431455u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431455u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431457u;if(X->exec(X->cpu,5,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431457u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431461u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431461u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(48u+r4);
r2=(76u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5431474u;if(X->exec(X->cpu,30,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431474u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431478u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431478u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5431481u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5431482u);r4=p;}
r1=r5;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,5431490u,5431485u);r4=p;pc=t;goto out;}
L52e0c2:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5431490u);r4=p;}
r0=r3;
{u32 t=5199232u,p=r4-4;ST(u32,4,p,5431498u,5431493u);r4=p;pc=t;goto out;}
L52e0ca:steps+=1;
goto L52e217;
L52e0cf:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431503u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431503u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431505u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431505u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=5431348u;goto out_flags;}goto L52e034;}
L52e0d8:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431512u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431512u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431514u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431514u;}LOAD_REGS;LOAD_FLAGS;
L52e0dc:steps+=1;
{u32 t=7758458u,p=r4-4;ST(u32,4,p,5431521u,5431516u);r4=p;pc=t;goto out;}
L52e0e1:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431521u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431521u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431525u;if(X->exec(X->cpu,4,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431525u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431529u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431529u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431533u;if(X->exec(X->cpu,4,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431533u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431537u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431537u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431539u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431539u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431543u;if(X->exec(X->cpu,4,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431543u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431547u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431547u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431551u;if(X->exec(X->cpu,4,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431551u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7758544u,p=r4-4;ST(u32,4,p,5431560u,5431555u);r4=p;pc=t;goto out;}
L52e108:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431560u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431560u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431564u;if(X->exec(X->cpu,4,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431564u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7759152u,p=r4-4;ST(u32,4,p,5431573u,5431568u);r4=p;pc=t;goto out;}
L52e115:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431573u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431573u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431577u;if(X->exec(X->cpu,4,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431577u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(252u+r6),5431581u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431592u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431592u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5277024u,p=r4-4;ST(u32,4,p,5431600u,5431595u);r4=p;pc=t;goto out;}
L52e130:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431600u;if(X->exec(X->cpu,17,66048007077924ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431600u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431603u;if(X->exec(X->cpu,4,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431603u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431607u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431607u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431609u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431609u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431611u;if(X->exec(X->cpu,4,70239903327832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431611u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431617u;if(X->exec(X->cpu,76,734439407616ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 5431617u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431619u;if(X->exec(X->cpu,4,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431619u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431623u;if(X->exec(X->cpu,80,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431623u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5277024u,p=r4-4;ST(u32,4,p,5431630u,5431625u);r4=p;pc=t;goto out;}
L52e14e:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431630u;if(X->exec(X->cpu,17,66048007077928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431630u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431633u;if(X->exec(X->cpu,4,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431633u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431637u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431637u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431639u;if(X->exec(X->cpu,58,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431639u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431641u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5431641u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431643u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431643u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431645u;if(X->exec(X->cpu,68,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431645u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431647u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5431647u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431649u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431649u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431653u;if(X->exec(X->cpu,4,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431653u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5277024u,p=r4-4;ST(u32,4,p,5431662u,5431657u);r4=p;pc=t;goto out;}
L52e16e:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431662u;if(X->exec(X->cpu,17,66048007077928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431662u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5431665u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5431666u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431666u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431668u;if(X->exec(X->cpu,28,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431668u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431670u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431670u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431674u;if(X->exec(X->cpu,4,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431674u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431678u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431678u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5277024u,p=r4-4;ST(u32,4,p,5431686u,5431681u);r4=p;pc=t;goto out;}
L52e186:steps+=2;
r1=r0;
{u32 t=5206016u,p=r4-4;ST(u32,4,p,5431693u,5431688u);r4=p;pc=t;goto out;}
L52e18d:steps+=7;
r1=r6;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r1,5431697u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5431701u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431701u;}LOAD_REGS;LOAD_FLAGS;
r1=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431707u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431707u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5277024u,p=r4-4;ST(u32,4,p,5431714u,5431709u);r4=p;pc=t;goto out;}
L52e1a2:steps+=2;
r1=r0;
{u32 t=5206016u,p=r4-4;ST(u32,4,p,5431721u,5431716u);r4=p;pc=t;goto out;}
L52e1a9:steps+=6;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5431723u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5431727u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431727u;}LOAD_REGS;LOAD_FLAGS;
r1=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431733u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431733u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5277024u,p=r4-4;ST(u32,4,p,5431740u,5431735u);r4=p;pc=t;goto out;}
L52e1bc:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431740u;if(X->exec(X->cpu,17,66048007077924ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431740u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431743u;if(X->exec(X->cpu,83,1559073128448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431743u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431745u;if(X->exec(X->cpu,53,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 5431745u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431747u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431747u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431749u;if(X->exec(X->cpu,18,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431749u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5277024u,p=r4-4;ST(u32,4,p,5431758u,5431753u);r4=p;pc=t;goto out;}
L52e1ce:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431758u;if(X->exec(X->cpu,17,66048007077928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431758u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431761u;if(X->exec(X->cpu,56,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431761u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431763u;if(X->exec(X->cpu,59,184683593728ull,1009317314560ull,0ull)){X->fault=3;*X->steps=steps;return 5431763u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431765u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431765u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431767u;if(X->exec(X->cpu,75,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431767u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431769u;if(X->exec(X->cpu,37,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 5431769u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431771u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431771u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5277024u,p=r4-4;ST(u32,4,p,5431780u,5431775u);r4=p;pc=t;goto out;}
L52e1e4:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431780u;if(X->exec(X->cpu,17,66048007077924ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431780u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431783u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431783u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5431785u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5431786u;if(X->exec(X->cpu,48,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431786u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431790u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431790u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431794u;if(X->exec(X->cpu,4,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431794u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431798u;if(X->exec(X->cpu,55,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431798u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431800u;if(X->exec(X->cpu,54,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431800u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431802u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431802u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431806u;if(X->exec(X->cpu,4,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431806u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5431810u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5431810u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5277040u,p=r4-4;ST(u32,4,p,5431818u,5431813u);r4=p;pc=t;goto out;}
L52e20a:steps+=4;
r1=(56u+r4);
r2=r0;
r6=r3;
{u32 t=5198640u,p=r4-4;ST(u32,4,p,5431831u,5431826u);r4=p;pc=t;goto out;}
L52e217:steps+=1;
r5=LD(u32,4,(32u+r4),5431831u);
L52e21b:steps+=6;
r6=LD(u32,4,(56u+r4),5431835u);
r1=LD(u32,4,(64u+r4),5431839u);
{u32 x=LD(u32,4,(60u+r4),5431843u),y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,5431843u);}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(56u+r4),r6,5431851u);
{u32 t=5436928u,p=r4-4;ST(u32,4,p,5431860u,5431855u);r4=p;pc=t;goto out;}
L52e234:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5430320u;goto out_flags;}goto L52dc30;}
L52e23c:steps+=3;
r1=LD(u32,4,(272u+r4),5431868u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5431875u);r4=p;}
{u32 t=5192000u,p=r4-4;ST(u32,4,p,5431882u,5431877u);r4=p;pc=t;goto out;}
L52e24a:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5431882u);r4=p;}
{u32 t=5191968u,p=r4-4;ST(u32,4,p,5431889u,5431884u);r4=p;pc=t;goto out;}
L52e251:steps+=6;
{u32 x=LD(u32,4,r4,5431889u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5431890u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5431891u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5431892u);r4+=4;r3=x;}
{u32 x=r4,y=(252u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5431899u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
