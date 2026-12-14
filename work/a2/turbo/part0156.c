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
u32 a2_f6a2aa8(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6957736u:goto L6a2aa8;
case 6957746u:goto L6a2ab2;
case 6957757u:goto L6a2abd;
case 6957762u:goto L6a2ac2;
case 6957768u:goto L6a2ac8;
case 6957773u:goto L6a2acd;
case 6957777u:goto L6a2ad1;
case 6957780u:goto L6a2ad4;
case 6957793u:goto L6a2ae1;
case 6957801u:goto L6a2ae9;
case 6957806u:goto L6a2aee;
case 6957811u:goto L6a2af3;
case 6957821u:goto L6a2afd;
case 6957828u:goto L6a2b04;
case 6957836u:goto L6a2b0c;
case 6957840u:goto L6a2b10;
case 6957842u:goto L6a2b12;
case 6957852u:goto L6a2b1c;
case 6957855u:goto L6a2b1f;
case 6957859u:goto L6a2b23;
case 6957866u:goto L6a2b2a;
case 6957875u:goto L6a2b33;
case 6957877u:goto L6a2b35;
case 6957881u:goto L6a2b39;
case 6957893u:goto L6a2b45;
case 6957902u:goto L6a2b4e;
case 6957908u:goto L6a2b54;
case 6957917u:goto L6a2b5d;
case 6957925u:goto L6a2b65;
case 6957935u:goto L6a2b6f;
case 6957942u:goto L6a2b76;
case 6957947u:goto L6a2b7b;
case 6957960u:goto L6a2b88;
case 6957972u:goto L6a2b94;
case 6957994u:goto L6a2baa;
case 6958001u:goto L6a2bb1;
case 6958011u:goto L6a2bbb;
case 6958014u:goto L6a2bbe;
case 6958040u:goto L6a2bd8;
case 6958044u:goto L6a2bdc;
case 6958060u:goto L6a2bec;
case 6958067u:goto L6a2bf3;
case 6958079u:goto L6a2bff;
case 6958082u:goto L6a2c02;
case 6958088u:goto L6a2c08;
case 6958095u:goto L6a2c0f;
case 6958101u:goto L6a2c15;
case 6958127u:goto L6a2c2f;
case 6958134u:goto L6a2c36;
case 6958146u:goto L6a2c42;
case 6958151u:goto L6a2c47;
case 6958153u:goto L6a2c49;
case 6958165u:goto L6a2c55;
case 6958172u:goto L6a2c5c;
case 6958182u:goto L6a2c66;
case 6958185u:goto L6a2c69;
case 6958199u:goto L6a2c77;
case 6958206u:goto L6a2c7e;
case 6958216u:goto L6a2c88;
case 6958219u:goto L6a2c8b;
case 6958235u:goto L6a2c9b;
case 6958240u:goto L6a2ca0;
case 6958248u:goto L6a2ca8;
case 6958254u:goto L6a2cae;
case 6958259u:goto L6a2cb3;
case 6958280u:goto L6a2cc8;
case 6958291u:goto L6a2cd3;
case 6958292u:goto L6a2cd4;
case 6958297u:goto L6a2cd9;
case 6958304u:goto L6a2ce0;
case 6958310u:goto L6a2ce6;
case 6958317u:goto L6a2ced;
case 6958322u:goto L6a2cf2;
case 6958331u:goto L6a2cfb;
case 6958341u:goto L6a2d05;
case 6958351u:goto L6a2d0f;
case 6958353u:goto L6a2d11;
case 6958354u:goto L6a2d12;
case 6958381u:goto L6a2d2d;
case 6958388u:goto L6a2d34;
case 6958392u:goto L6a2d38;
case 6958400u:goto L6a2d40;
case 6958419u:goto L6a2d53;
case 6958430u:goto L6a2d5e;
case 6958436u:goto L6a2d64;
case 6958448u:goto L6a2d70;
case 6958450u:goto L6a2d72;
case 6958454u:goto L6a2d76;
case 6958458u:goto L6a2d7a;
case 6958462u:goto L6a2d7e;
case 6958477u:goto L6a2d8d;
case 6958481u:goto L6a2d91;
case 6958491u:goto L6a2d9b;
case 6958500u:goto L6a2da4;
case 6958502u:goto L6a2da6;
case 6958506u:goto L6a2daa;
case 6958514u:goto L6a2db2;
case 6958525u:goto L6a2dbd;
case 6958531u:goto L6a2dc3;
case 6958536u:goto L6a2dc8;
case 6958540u:goto L6a2dcc;
case 6958552u:goto L6a2dd8;
case 6958556u:goto L6a2ddc;
case 6958562u:goto L6a2de2;
case 6958566u:goto L6a2de6;
case 6958572u:goto L6a2dec;
case 6958579u:goto L6a2df3;
case 6958581u:goto L6a2df5;
case 6958596u:goto L6a2e04;
case 6958600u:goto L6a2e08;
case 6958610u:goto L6a2e12;
case 6958619u:goto L6a2e1b;
case 6958621u:goto L6a2e1d;
case 6958625u:goto L6a2e21;
case 6958633u:goto L6a2e29;
case 6958644u:goto L6a2e34;
case 6958650u:goto L6a2e3a;
case 6958655u:goto L6a2e3f;
case 6958659u:goto L6a2e43;
case 6958671u:goto L6a2e4f;
case 6958675u:goto L6a2e53;
case 6958681u:goto L6a2e59;
case 6958685u:goto L6a2e5d;
case 6958691u:goto L6a2e63;
case 6958697u:goto L6a2e69;
case 6958700u:goto L6a2e6c;
case 6958716u:goto L6a2e7c;
case 6958718u:goto L6a2e7e;
default:goto out_flags;}
L6a2aa8:steps+=3;
r0=LD(u32,4,(4u+r4),6957736u);
ST(u32,4,(7783636u),r0,6957740u);
{pc=LD(u32,4,r4,6957745u);r4+=4;goto out;}
L6a2ab2:steps+=2;
{u32 x=LD(u32,4,(7783636u),6957746u),p=r4-4;ST(u32,4,p,x,6957746u);r4=p;}
{u32 t=6958581u,p=r4-4;ST(u32,4,p,6957757u,6957752u);r4=p;pc=t;goto out;}
L6a2abd:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6957759u);r4+=4;r1=x;}
if(zf)goto L6a2ad1;
L6a2ac2:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6957762u),p=r4-4;ST(u32,4,p,x,6957762u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6957768u,6957766u);r4=p;pc=t;goto out;}
L6a2ac8:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6957770u);r4+=4;r1=x;}
if(zf)goto L6a2ad1;
L6a2acd:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6957776u);r4+=4;goto out;}
L6a2ad1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6957779u);r4+=4;goto out;}
L6a2ad4:steps+=7;
r1=LD(u32,4,(4u+r4),6957780u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6957784u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6957789u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6957790u);r4=p;}
if(zf)goto L6a2ae9;
L6a2ae1:steps+=3;
r7=LD(u32,4,(20u+r4),6957793u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a2b04;
L6a2ae9:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6957806u,6957801u);r4=p;pc=t;goto out;}
L6a2aee:steps+=3;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,6957806u);r4=p;}
{u32 x=LD(u32,4,r4,6957808u);r4+=4;r6=x;}
ST(u32,4,(0u+r0),r6,6957809u);
L6a2af3:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6957811u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6957812u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6957813u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6957814u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6957815u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6957821u,6957816u);r4=p;pc=t;goto out;}
L6a2afd:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
goto L6a2b35;
L6a2b04:steps+=3;
r6=LD(u32,4,(24u+r4),6957828u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2b10;
L6a2b0c:steps+=2;
ST(u8,1,(0u+r1),((r3>>0)&255u),6957836u);
{if(steps>=X->end){pc=6957801u;goto out_flags;}goto L6a2ae9;}
L6a2b10:steps+=1;
r2=r1;
L6a2b12:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6957842u)))<<0)&255u);
ST(u8,1,(0u+r2),((r0>>0)&255u),6957844u);
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2b1f;
L6a2b1c:steps+=2;
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6957842u;goto out_flags;}goto L6a2b12;}
L6a2b1f:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2b33;
L6a2b23:steps+=2;
ST(u8,1,(0u+r1),((r3>>0)&255u),6957859u);
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6957866u,6957861u);r4=p;pc=t;goto out;}
L6a2b2a:steps+=5;
{u32 x=34u,p=r4-4;ST(u32,4,p,x,6957866u);r4=p;}
{u32 x=LD(u32,4,r4,6957868u);r4+=4;r1=x;}
ST(u32,4,(0u+r0),r1,6957869u);
r6=r1;
{if(steps>=X->end){pc=6957811u;goto out_flags;}goto L6a2af3;}
L6a2b33:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a2b35:steps+=4;
{u32 x=LD(u32,4,r4,6957877u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6957878u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6957879u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6957880u);r4+=4;goto out;}
L6a2b39:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6957881u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6957882u);r4=p;}
r3=LD(u32,4,(12u+r4),6957883u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6957887u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6957888u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6a2b45:steps+=2;
{u32 x=r3,y=(LD(u32,4,(7721184u+(r7<<3)),6957893u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2b54;
L6a2b4e:steps+=3;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(23u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6957893u;goto out_flags;}goto L6a2b45;}
L6a2b54:steps+=2;
{u32 x=r7,y=(23u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a2cd4;
L6a2b5d:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6957917u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6957918u);r4=p;}
{u32 t=7010542u,p=r4-4;ST(u32,4,p,6957925u,6957920u);r4=p;pc=t;goto out;}
L6a2b65:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6957928u);r4+=4;r1=x;}
if(zf)goto L6a2ca0;
L6a2b6f:steps+=2;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6957935u);r4=p;}
{u32 t=7010542u,p=r4-4;ST(u32,4,p,6957942u,6957937u);r4=p;pc=t;goto out;}
L6a2b76:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6957944u);r4+=4;r1=x;}
if(!zf)goto L6a2b88;
L6a2b7b:steps+=2;
{u32 x=LD(u32,4,(7719816u),6957947u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2ca0;
L6a2b88:steps+=2;
{u32 x=r3,y=(252u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2cd3;
L6a2b94:steps+=6;
{u32 x=7238164u,p=r4-4;ST(u32,4,p,x,6957972u);r4=p;}
r3=788u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6957982u);r4=p;}
r5=7783640u;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6957988u);r4=p;}
{u32 t=6957780u,p=r4-4;ST(u32,4,p,6957994u,6957989u);r4=p;pc=t;goto out;}
L6a2baa:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2bbe;
L6a2bb1:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958001u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958002u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958003u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958004u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958005u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6958011u,6958006u);r4=p;pc=t;goto out;}
L6a2bbb:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a2bbe:steps+=6;
{u32 x=260u,p=r4-4;ST(u32,4,p,x,6958014u);r4=p;}
r6=7783665u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958024u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6958025u);r4=p;}
ST(u8,1,(7783925u),0u,6958027u);
{u32 t=LD(u32,4,(7229832u),6958034u),p=r4-4;ST(u32,4,p,6958040u,6958034u);r4=p;pc=t;goto out;}
L6a2bd8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2c02;
L6a2bdc:steps+=4;
{u32 x=7238140u,p=r4-4;ST(u32,4,p,x,6958044u);r4=p;}
{u32 x=763u,p=r4-4;ST(u32,4,p,x,6958049u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958054u);r4=p;}
{u32 t=6957780u,p=r4-4;ST(u32,4,p,6958060u,6958055u);r4=p;pc=t;goto out;}
L6a2bec:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2c02;
L6a2bf3:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6958069u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6958070u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6958071u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6958072u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6958073u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6958079u,6958074u);r4=p;pc=t;goto out;}
L6a2bff:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a2c02:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958082u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6958088u,6958083u);r4=p;pc=t;goto out;}
L6a2c08:steps+=4;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6958092u);r4+=4;r1=x;}
if((cf|zf))goto L6a2c47;
L6a2c0f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958095u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6958101u,6958096u);r4=p;pc=t;goto out;}
L6a2c15:steps+=9;
{u32 x=r6,y=(59u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6958106u);r4=p;}
r1=7784428u;
{u32 x=7324260u,p=r4-4;ST(u32,4,p,x,6958113u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6958120u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6958121u);r4=p;}
{u32 t=6994017u,p=r4-4;ST(u32,4,p,6958127u,6958122u);r4=p;pc=t;goto out;}
L6a2c2f:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2c47;
L6a2c36:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958136u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958137u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958138u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958139u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958140u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6958146u,6958141u);r4=p;pc=t;goto out;}
L6a2c42:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6a2c49;
L6a2c47:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a2c49:steps+=4;
{u32 x=7238136u,p=r4-4;ST(u32,4,p,x,6958153u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6958158u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6958159u);r4=p;}
{u32 t=6994566u,p=r4-4;ST(u32,4,p,6958165u,6958160u);r4=p;pc=t;goto out;}
L6a2c55:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2c69;
L6a2c5c:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958172u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958173u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958174u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958175u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958176u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6958182u,6958177u);r4=p;pc=t;goto out;}
L6a2c66:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a2c69:steps+=4;
{u32 x=LD(u32,4,(7721188u+(r7<<3)),6958185u),p=r4-4;ST(u32,4,p,x,6958185u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6958192u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6958193u);r4=p;}
{u32 t=6994566u,p=r4-4;ST(u32,4,p,6958199u,6958194u);r4=p;pc=t;goto out;}
L6a2c77:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2c8b;
L6a2c7e:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958206u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958207u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958208u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958209u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958210u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6958216u,6958211u);r4=p;pc=t;goto out;}
L6a2c88:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a2c8b:steps+=4;
{u32 x=73744u,p=r4-4;ST(u32,4,p,x,6958219u);r4=p;}
{u32 x=7238096u,p=r4-4;ST(u32,4,p,x,6958224u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6958229u);r4=p;}
{u32 t=7010097u,p=r4-4;ST(u32,4,p,6958235u,6958230u);r4=p;pc=t;goto out;}
L6a2c9b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6a2cd3;
L6a2ca0:steps+=2;
{u32 x=4294967284u,p=r4-4;ST(u32,4,p,x,6958240u);r4=p;}
{u32 t=LD(u32,4,(7229564u),6958242u),p=r4-4;ST(u32,4,p,6958248u,6958242u);r4=p;pc=t;goto out;}
L6a2ca8:steps+=3;
r5=r0;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2cd3;
L6a2cae:steps+=2;
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2cd3;
L6a2cb3:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6958259u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6958265u);r4=p;}
r6=(7721188u+(r7<<3));
{u32 x=LD(u32,4,(0u+r6),6958273u),p=r4-4;ST(u32,4,p,x,6958273u);r4=p;}
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6958280u,6958275u);r4=p;pc=t;goto out;}
L6a2cc8:steps+=5;
{u32 x=LD(u32,4,r4,6958280u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6958281u);r4=p;}
{u32 x=LD(u32,4,(0u+r6),6958282u),p=r4-4;ST(u32,4,p,x,6958282u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6958284u);r4=p;}
{u32 t=LD(u32,4,(7230128u),6958285u),p=r4-4;ST(u32,4,p,6958291u,6958285u);r4=p;pc=t;goto out;}
L6a2cd3:steps+=1;
{u32 x=LD(u32,4,r4,6958291u);r4+=4;r5=x;}
L6a2cd4:steps+=5;
{u32 x=LD(u32,4,r4,6958292u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6958293u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6958294u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6958295u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6958296u);r4+=4;goto out;}
L6a2cd9:steps+=2;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6958297u);r4=p;}
{u32 t=7010542u,p=r4-4;ST(u32,4,p,6958304u,6958299u);r4=p;pc=t;goto out;}
L6a2ce0:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6958307u);r4+=4;r1=x;}
if(zf)goto L6a2cfb;
L6a2ce6:steps+=2;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6958310u);r4=p;}
{u32 t=7010542u,p=r4-4;ST(u32,4,p,6958317u,6958312u);r4=p;pc=t;goto out;}
L6a2ced:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6958319u);r4+=4;r1=x;}
if(!zf)goto L6a2d11;
L6a2cf2:steps+=2;
{u32 x=LD(u32,4,(7719816u),6958322u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2d11;
L6a2cfb:steps+=2;
{u32 x=252u,p=r4-4;ST(u32,4,p,x,6958331u);r4=p;}
{u32 t=6957881u,p=r4-4;ST(u32,4,p,6958341u,6958336u);r4=p;pc=t;goto out;}
L6a2d05:steps+=2;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,6958341u);r4=p;}
{u32 t=6957881u,p=r4-4;ST(u32,4,p,6958351u,6958346u);r4=p;pc=t;goto out;}
L6a2d0f:steps+=2;
{u32 x=LD(u32,4,r4,6958351u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6958352u);r4+=4;r1=x;}
L6a2d11:steps+=1;
{pc=LD(u32,4,r4,6958353u);r4+=4;goto out;}
L6a2d12:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6958354u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6958357u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6958358u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6958359u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958360u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(4294967292u+r5);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6958369u);r4=p;}
ST(u32,4,(4294967288u+r5),r6,6958370u);
ST(u32,4,(4294967292u+r5),r3,6958373u);
{u32 t=6900389u,p=r4-4;ST(u32,4,p,6958381u,6958376u);r4=p;pc=t;goto out;}
L6a2d2d:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6958381u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6958385u);r4+=4;r1=x;}
if(((sf^of)|zf))goto L6a2d38;
L6a2d34:steps+=2;
r0=r6;
goto L6a2d7a;
L6a2d38:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6958392u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6958393u);r4=p;}
{u32 t=LD(u32,4,(7229584u),6958394u),p=r4-4;ST(u32,4,p,6958400u,6958394u);r4=p;pc=t;goto out;}
L6a2d40:steps+=6;
r6=LD(u32,4,(60u+r0),6958400u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u16,2,(6u+r6),6958405u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r0=LD(u16,2,(20u+r6),6958409u);
r7=(24u+r0+(r6<<0));
if((cf|zf))goto L6a2d76;
L6a2d53:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6958419u);r4=p;}
{u32 x=7238192u,p=r4-4;ST(u32,4,p,x,6958420u);r4=p;}
{u32 t=6957600u,p=r4-4;ST(u32,4,p,6958430u,6958425u);r4=p;pc=t;goto out;}
L6a2d5e:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6958432u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6958433u);r4+=4;r1=x;}
if(zf)goto L6a2d72;
L6a2d64:steps+=5;
r0=LD(u16,2,(6u+r6),6958436u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6958419u;goto out_flags;}goto L6a2d53;}
L6a2d70:steps+=1;
goto L6a2d76;
L6a2d72:steps+=1;
{u32 x=LD(u32,4,(4294967288u+r5),6958450u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,6958450u);}
L6a2d76:steps+=2;
r0=LD(u32,4,(4294967288u+r5),6958454u);
{u32 x=LD(u32,4,r4,6958457u);r4+=4;r7=x;}
L6a2d7a:steps+=4;
{u32 x=LD(u32,4,r4,6958458u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6958459u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6958460u);r4+=4;
{pc=LD(u32,4,r4,6958461u);r4+=4;goto out;}
L6a2d7e:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958462u);r4=p;}
{u32 x=LD(u32,4,(7721372u),6958463u),p=r4-4;ST(u32,4,p,x,6958463u);r4=p;}
r6=LD(u32,4,(7230132u),6958469u);
{u32 t=r6,p=r4-4;ST(u32,4,p,6958477u,6958475u);r4=p;pc=t;goto out;}
L6a2d8d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2db2;
L6a2d91:steps+=3;
r0=LD(u32,4,(7721368u),6958481u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2db2;
L6a2d9b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6958491u);r4=p;}
{u32 x=LD(u32,4,(7721372u),6958492u),p=r4-4;ST(u32,4,p,x,6958492u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6958500u,6958498u);r4=p;pc=t;goto out;}
L6a2da4:steps+=1;
{u32 t=r0,p=r4-4;ST(u32,4,p,6958502u,6958500u);r4=p;pc=t;goto out;}
L6a2da6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2db2;
L6a2daa:steps+=2;
r0=LD(u32,4,(504u+r0),6958506u);
goto L6a2dd8;
L6a2db2:steps+=2;
{u32 x=7238216u,p=r4-4;ST(u32,4,p,x,6958514u);r4=p;}
{u32 t=LD(u32,4,(7229584u),6958519u),p=r4-4;ST(u32,4,p,6958525u,6958519u);r4=p;pc=t;goto out;}
L6a2dbd:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2de6;
L6a2dc3:steps+=1;
{u32 t=6958354u,p=r4-4;ST(u32,4,p,6958536u,6958531u);r4=p;pc=t;goto out;}
L6a2dc8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2de6;
L6a2dcc:steps+=3;
{u32 x=7238200u,p=r4-4;ST(u32,4,p,x,6958540u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958545u);r4=p;}
{u32 t=LD(u32,4,(7229788u),6958546u),p=r4-4;ST(u32,4,p,6958552u,6958546u);r4=p;pc=t;goto out;}
L6a2dd8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2de6;
L6a2ddc:steps+=2;
{u32 x=LD(u32,4,(8u+r4),6958556u),p=r4-4;ST(u32,4,p,x,6958556u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6958562u,6958560u);r4=p;pc=t;goto out;}
L6a2de2:steps+=1;
ST(u32,4,(8u+r4),r0,6958562u);
L6a2de6:steps+=3;
r0=LD(u32,4,(8u+r4),6958566u);
{u32 x=LD(u32,4,r4,6958570u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6958571u);r4+=4;goto out;}
L6a2dec:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6958572u);r4=p;}
{u32 t=6958462u,p=r4-4;ST(u32,4,p,6958579u,6958574u);r4=p;pc=t;goto out;}
L6a2df3:steps+=2;
{u32 x=LD(u32,4,r4,6958579u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6958580u);r4+=4;goto out;}
L6a2df5:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958581u);r4=p;}
{u32 x=LD(u32,4,(7721372u),6958582u),p=r4-4;ST(u32,4,p,x,6958582u);r4=p;}
r6=LD(u32,4,(7230132u),6958588u);
{u32 t=r6,p=r4-4;ST(u32,4,p,6958596u,6958594u);r4=p;pc=t;goto out;}
L6a2e04:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2e29;
L6a2e08:steps+=3;
r0=LD(u32,4,(7721368u),6958600u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2e29;
L6a2e12:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6958610u);r4=p;}
{u32 x=LD(u32,4,(7721372u),6958611u),p=r4-4;ST(u32,4,p,x,6958611u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6958619u,6958617u);r4=p;pc=t;goto out;}
L6a2e1b:steps+=1;
{u32 t=r0,p=r4-4;ST(u32,4,p,6958621u,6958619u);r4=p;pc=t;goto out;}
L6a2e1d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2e29;
L6a2e21:steps+=2;
r0=LD(u32,4,(508u+r0),6958625u);
goto L6a2e4f;
L6a2e29:steps+=2;
{u32 x=7238216u,p=r4-4;ST(u32,4,p,x,6958633u);r4=p;}
{u32 t=LD(u32,4,(7229584u),6958638u),p=r4-4;ST(u32,4,p,6958644u,6958638u);r4=p;pc=t;goto out;}
L6a2e34:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2e5d;
L6a2e3a:steps+=1;
{u32 t=6958354u,p=r4-4;ST(u32,4,p,6958655u,6958650u);r4=p;pc=t;goto out;}
L6a2e3f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2e5d;
L6a2e43:steps+=3;
{u32 x=7238232u,p=r4-4;ST(u32,4,p,x,6958659u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958664u);r4=p;}
{u32 t=LD(u32,4,(7229788u),6958665u),p=r4-4;ST(u32,4,p,6958671u,6958665u);r4=p;pc=t;goto out;}
L6a2e4f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2e5d;
L6a2e53:steps+=2;
{u32 x=LD(u32,4,(8u+r4),6958675u),p=r4-4;ST(u32,4,p,x,6958675u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6958681u,6958679u);r4=p;pc=t;goto out;}
L6a2e59:steps+=1;
ST(u32,4,(8u+r4),r0,6958681u);
L6a2e5d:steps+=3;
r0=LD(u32,4,(8u+r4),6958685u);
{u32 x=LD(u32,4,r4,6958689u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6958690u);r4+=4;goto out;}
L6a2e63:steps+=1;
{u32 t=LD(u32,4,(7230136u),6958691u),p=r4-4;ST(u32,4,p,6958697u,6958691u);r4=p;pc=t;goto out;}
L6a2e69:steps+=1;
{pc=LD(u32,4,r4,6958697u);r4+=8;goto out;}
L6a2e6c:steps+=3;
{u32 x=LD(u32,4,(4u+r4),6958700u),p=r4-4;ST(u32,4,p,x,6958700u);r4=p;}
{u32 x=LD(u32,4,(7721372u),6958704u),p=r4-4;ST(u32,4,p,x,6958704u);r4=p;}
{u32 t=LD(u32,4,(7230132u),6958710u),p=r4-4;ST(u32,4,p,6958716u,6958710u);r4=p;pc=t;goto out;}
L6a2e7c:steps+=1;
{u32 t=r0,p=r4-4;ST(u32,4,p,6958718u,6958716u);r4=p;pc=t;goto out;}
L6a2e7e:steps+=1;
{pc=LD(u32,4,r4,6958718u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6a2e81(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6958721u:goto L6a2e81;
case 6958727u:goto L6a2e87;
case 6958740u:goto L6a2e94;
case 6958746u:goto L6a2e9a;
case 6958757u:goto L6a2ea5;
case 6958773u:goto L6a2eb5;
case 6958777u:goto L6a2eb9;
case 6958796u:goto L6a2ecc;
case 6958799u:goto L6a2ecf;
case 6958802u:goto L6a2ed2;
case 6958812u:goto L6a2edc;
case 6958824u:goto L6a2ee8;
case 6958827u:goto L6a2eeb;
case 6958834u:goto L6a2ef2;
case 6958844u:goto L6a2efc;
case 6958851u:goto L6a2f03;
case 6958858u:goto L6a2f0a;
case 6958863u:goto L6a2f0f;
case 6958875u:goto L6a2f1b;
case 6958886u:goto L6a2f26;
case 6958909u:goto L6a2f3d;
case 6958914u:goto L6a2f42;
case 6958918u:goto L6a2f46;
case 6958934u:goto L6a2f56;
case 6958950u:goto L6a2f66;
case 6958956u:goto L6a2f6c;
case 6958988u:goto L6a2f8c;
case 6958995u:goto L6a2f93;
case 6959010u:goto L6a2fa2;
case 6959018u:goto L6a2faa;
case 6959026u:goto L6a2fb2;
case 6959039u:goto L6a2fbf;
case 6959044u:goto L6a2fc4;
case 6959045u:goto L6a2fc5;
case 6959052u:goto L6a2fcc;
case 6959054u:goto L6a2fce;
case 6959062u:goto L6a2fd6;
case 6959075u:goto L6a2fe3;
case 6959077u:goto L6a2fe5;
case 6959083u:goto L6a2feb;
case 6959095u:goto L6a2ff7;
case 6959103u:goto L6a2fff;
case 6959121u:goto L6a3011;
case 6959124u:goto L6a3014;
case 6959128u:goto L6a3018;
case 6959136u:goto L6a3020;
case 6959144u:goto L6a3028;
case 6959152u:goto L6a3030;
case 6959158u:goto L6a3036;
case 6959161u:goto L6a3039;
case 6959168u:goto L6a3040;
case 6959173u:goto L6a3045;
case 6959179u:goto L6a304b;
case 6959185u:goto L6a3051;
case 6959192u:goto L6a3058;
case 6959193u:goto L6a3059;
case 6959197u:goto L6a305d;
case 6959209u:goto L6a3069;
case 6959220u:goto L6a3074;
case 6959227u:goto L6a307b;
case 6959233u:goto L6a3081;
case 6959234u:goto L6a3082;
case 6959241u:goto L6a3089;
case 6959247u:goto L6a308f;
case 6959248u:goto L6a3090;
case 6959255u:goto L6a3097;
case 6959261u:goto L6a309d;
case 6959262u:goto L6a309e;
case 6959269u:goto L6a30a5;
case 6959275u:goto L6a30ab;
case 6959276u:goto L6a30ac;
case 6959283u:goto L6a30b3;
case 6959289u:goto L6a30b9;
case 6959290u:goto L6a30ba;
case 6959297u:goto L6a30c1;
case 6959303u:goto L6a30c7;
case 6959304u:goto L6a30c8;
case 6959314u:goto L6a30d2;
case 6959320u:goto L6a30d8;
case 6959321u:goto L6a30d9;
case 6959328u:goto L6a30e0;
case 6959340u:goto L6a30ec;
case 6959347u:goto L6a30f3;
case 6959351u:goto L6a30f7;
case 6959359u:goto L6a30ff;
case 6959365u:goto L6a3105;
case 6959366u:goto L6a3106;
case 6959378u:goto L6a3112;
case 6959385u:goto L6a3119;
case 6959400u:goto L6a3128;
case 6959406u:goto L6a312e;
case 6959415u:goto L6a3137;
case 6959423u:goto L6a313f;
case 6959428u:goto L6a3144;
case 6959434u:goto L6a314a;
case 6959435u:goto L6a314b;
case 6959447u:goto L6a3157;
case 6959453u:goto L6a315d;
case 6959454u:goto L6a315e;
case 6959459u:goto L6a3163;
case 6959462u:goto L6a3166;
case 6959465u:goto L6a3169;
case 6959472u:goto L6a3170;
case 6959474u:goto L6a3172;
case 6959477u:goto L6a3175;
case 6959484u:goto L6a317c;
case 6959486u:goto L6a317e;
case 6959495u:goto L6a3187;
case 6959504u:goto L6a3190;
case 6959519u:goto L6a319f;
case 6959523u:goto L6a31a3;
case 6959537u:goto L6a31b1;
case 6959539u:goto L6a31b3;
case 6959541u:goto L6a31b5;
case 6959542u:goto L6a31b6;
case 6959561u:goto L6a31c9;
case 6959564u:goto L6a31cc;
case 6959570u:goto L6a31d2;
case 6959571u:goto L6a31d3;
case 6959581u:goto L6a31dd;
case 6959590u:goto L6a31e6;
case 6959591u:goto L6a31e7;
case 6959603u:goto L6a31f3;
case 6959609u:goto L6a31f9;
case 6959614u:goto L6a31fe;
case 6959618u:goto L6a3202;
case 6959633u:goto L6a3211;
case 6959646u:goto L6a321e;
case 6959659u:goto L6a322b;
case 6959672u:goto L6a3238;
case 6959692u:goto L6a324c;
case 6959701u:goto L6a3255;
case 6959710u:goto L6a325e;
case 6959714u:goto L6a3262;
case 6959750u:goto L6a3286;
case 6959756u:goto L6a328c;
case 6959770u:goto L6a329a;
case 6959779u:goto L6a32a3;
case 6959787u:goto L6a32ab;
case 6959792u:goto L6a32b0;
case 6959803u:goto L6a32bb;
case 6959819u:goto L6a32cb;
case 6959835u:goto L6a32db;
case 6959851u:goto L6a32eb;
case 6959864u:goto L6a32f8;
case 6959868u:goto L6a32fc;
case 6959884u:goto L6a330c;
case 6959887u:goto L6a330f;
case 6959897u:goto L6a3319;
case 6959909u:goto L6a3325;
case 6959917u:goto L6a332d;
case 6959935u:goto L6a333f;
case 6959938u:goto L6a3342;
case 6959942u:goto L6a3346;
case 6959950u:goto L6a334e;
case 6959958u:goto L6a3356;
case 6959969u:goto L6a3361;
case 6959974u:goto L6a3366;
case 6959976u:goto L6a3368;
case 6959979u:goto L6a336b;
case 6960027u:goto L6a339b;
case 6960054u:goto L6a33b6;
case 6960063u:goto L6a33bf;
case 6960069u:goto L6a33c5;
case 6960074u:goto L6a33ca;
case 6960091u:goto L6a33db;
case 6960101u:goto L6a33e5;
case 6960111u:goto L6a33ef;
case 6960119u:goto L6a33f7;
case 6960141u:goto L6a340d;
case 6960150u:goto L6a3416;
case 6960158u:goto L6a341e;
case 6960169u:goto L6a3429;
case 6960174u:goto L6a342e;
case 6960180u:goto L6a3434;
case 6960181u:goto L6a3435;
case 6960184u:goto L6a3438;
case 6960197u:goto L6a3445;
case 6960202u:goto L6a344a;
case 6960214u:goto L6a3456;
case 6960221u:goto L6a345d;
case 6960231u:goto L6a3467;
case 6960234u:goto L6a346a;
case 6960239u:goto L6a346f;
case 6960245u:goto L6a3475;
case 6960246u:goto L6a3476;
case 6960250u:goto L6a347a;
case 6960255u:goto L6a347f;
case 6960276u:goto L6a3494;
case 6960283u:goto L6a349b;
case 6960285u:goto L6a349d;
case 6960296u:goto L6a34a8;
case 6960301u:goto L6a34ad;
case 6960323u:goto L6a34c3;
default:goto out_flags;}
L6a2e81:steps+=2;
r0=LD(u32,4,(7721368u),6958721u);
{pc=LD(u32,4,r4,6958726u);r4+=4;goto out;}
L6a2e87:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958727u);r4=p;}
{u32 x=LD(u32,4,(7721372u),6958728u),p=r4-4;ST(u32,4,p,x,6958728u);r4=p;}
{u32 t=LD(u32,4,(7230132u),6958734u),p=r4-4;ST(u32,4,p,6958740u,6958734u);r4=p;pc=t;goto out;}
L6a2e94:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2eb5;
L6a2e9a:steps+=2;
{u32 x=LD(u32,4,(7784432u),6958746u),p=r4-4;ST(u32,4,p,x,6958746u);r4=p;}
{u32 t=6958581u,p=r4-4;ST(u32,4,p,6958757u,6958752u);r4=p;pc=t;goto out;}
L6a2ea5:steps+=5;
{u32 x=LD(u32,4,r4,6958757u);r4+=4;r1=x;}
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6958760u);r4=p;}
{u32 x=LD(u32,4,(7721372u),6958761u),p=r4-4;ST(u32,4,p,x,6958761u);r4=p;}
{u32 t=LD(u32,4,(7230140u),6958767u),p=r4-4;ST(u32,4,p,6958773u,6958767u);r4=p;pc=t;goto out;}
L6a2eb5:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6958775u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6958776u);r4+=4;goto out;}
L6a2eb9:steps+=4;
{u32 x=LD(u32,4,(8u+r4),6958777u),p=r4-4;ST(u32,4,p,x,6958777u);r4=p;}
{u32 x=LD(u32,4,(8u+r4),6958781u),p=r4-4;ST(u32,4,p,x,6958781u);r4=p;}
{u32 x=LD(u32,4,(7784436u),6958785u),p=r4-4;ST(u32,4,p,x,6958785u);r4=p;}
{u32 t=6958581u,p=r4-4;ST(u32,4,p,6958796u,6958791u);r4=p;pc=t;goto out;}
L6a2ecc:steps+=2;
{u32 x=LD(u32,4,r4,6958796u);r4+=4;r1=x;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6958799u,6958797u);r4=p;pc=t;goto out;}
L6a2ecf:steps+=1;
{pc=LD(u32,4,r4,6958799u);r4+=12;goto out;}
L6a2ed2:steps+=3;
r0=LD(u32,4,(7721368u),6958802u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2ef2;
L6a2edc:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6958812u);r4=p;}
{u32 x=LD(u32,4,(7784440u),6958813u),p=r4-4;ST(u32,4,p,x,6958813u);r4=p;}
{u32 t=6958581u,p=r4-4;ST(u32,4,p,6958824u,6958819u);r4=p;pc=t;goto out;}
L6a2ee8:steps+=2;
{u32 x=LD(u32,4,r4,6958824u);r4+=4;r1=x;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6958827u,6958825u);r4=p;pc=t;goto out;}
L6a2eeb:steps+=1;
{u32 x=LD(u32,4,(7721368u),6958827u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7721368u),z,6958827u);}
L6a2ef2:steps+=3;
r0=LD(u32,4,(7721372u),6958834u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2f0a;
L6a2efc:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6958844u);r4=p;}
{u32 t=LD(u32,4,(7230144u),6958845u),p=r4-4;ST(u32,4,p,6958851u,6958845u);r4=p;pc=t;goto out;}
L6a2f03:steps+=1;
{u32 x=LD(u32,4,(7721372u),6958851u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7721372u),z,6958851u);}
L6a2f0a:steps+=1;
{pc=6966174u;goto out_flags;}
L6a2f0f:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6958863u);r4=p;}
{u32 x=7554976u,p=r4-4;ST(u32,4,p,x,6958865u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6958875u,6958870u);r4=p;pc=t;goto out;}
L6a2f1b:steps+=2;
{u32 x=7238216u,p=r4-4;ST(u32,4,p,x,6958875u);r4=p;}
{u32 t=LD(u32,4,(7229584u),6958880u),p=r4-4;ST(u32,4,p,6958886u,6958880u);r4=p;pc=t;goto out;}
L6a2f26:steps+=8;
ST(u32,4,(4294967268u+r5),r0,6958886u);
r6=LD(u32,4,(8u+r5),6958889u);
ST(u32,4,(92u+r6),7723272u,6958892u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(20u+r6),r7,6958902u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2f6c;
L6a2f3d:steps+=1;
{u32 t=6958354u,p=r4-4;ST(u32,4,p,6958914u,6958909u);r4=p;pc=t;goto out;}
L6a2f42:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a2f6c;
L6a2f46:steps+=4;
{u32 x=7238200u,p=r4-4;ST(u32,4,p,x,6958918u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),6958923u),p=r4-4;ST(u32,4,p,x,6958923u);r4=p;}
r3=LD(u32,4,(7229788u),6958926u);
{u32 t=r3,p=r4-4;ST(u32,4,p,6958934u,6958932u);r4=p;pc=t;goto out;}
L6a2f56:steps+=4;
ST(u32,4,(504u+r6),r0,6958934u);
{u32 x=7238232u,p=r4-4;ST(u32,4,p,x,6958940u);r4=p;}
{u32 x=LD(u32,4,(4294967268u+r5),6958945u),p=r4-4;ST(u32,4,p,x,6958945u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6958950u,6958948u);r4=p;pc=t;goto out;}
L6a2f66:steps+=1;
ST(u32,4,(508u+r6),r0,6958950u);
L6a2f6c:steps+=7;
ST(u32,4,(112u+r6),r7,6958956u);
ST(u8,1,(200u+r6),67u,6958959u);
ST(u8,1,(331u+r6),67u,6958966u);
r0=7721376u;
ST(u32,4,(104u+r6),r0,6958978u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6958981u);r4=p;}
{u32 t=LD(u32,4,(7229888u),6958982u),p=r4-4;ST(u32,4,p,6958988u,6958982u);r4=p;pc=t;goto out;}
L6a2f8c:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6958988u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,6958995u,6958990u);r4=p;pc=t;goto out;}
L6a2f93:steps+=6;
{u32 x=LD(u32,4,r4,6958995u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967292u+r5),6958996u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6958996u);}
r0=LD(u32,4,(12u+r5),6959000u);
ST(u32,4,(108u+r6),r0,6959003u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a2faa;
L6a2fa2:steps+=2;
r0=LD(u32,4,(7722920u),6959010u);
ST(u32,4,(108u+r6),r0,6959015u);
L6a2faa:steps+=2;
{u32 x=LD(u32,4,(108u+r6),6959018u),p=r4-4;ST(u32,4,p,x,6959018u);r4=p;}
{u32 t=6931940u,p=r4-4;ST(u32,4,p,6959026u,6959021u);r4=p;pc=t;goto out;}
L6a2fb2:steps+=3;
{u32 x=LD(u32,4,r4,6959026u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),4294967294u,6959027u);
{u32 t=6959045u,p=r4-4;ST(u32,4,p,6959039u,6959034u);r4=p;pc=t;goto out;}
L6a2fbf:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6959044u,6959039u);r4=p;pc=t;goto out;}
L6a2fc4:steps+=1;
{pc=LD(u32,4,r4,6959044u);r4+=4;goto out;}
L6a2fc5:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6959045u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6959052u,6959047u);r4=p;pc=t;goto out;}
L6a2fcc:steps+=2;
{u32 x=LD(u32,4,r4,6959052u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6959053u);r4+=4;goto out;}
L6a2fce:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6959054u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6959055u);r4=p;}
{u32 t=LD(u32,4,(7229648u),6959056u),p=r4-4;ST(u32,4,p,6959062u,6959056u);r4=p;pc=t;goto out;}
L6a2fd6:steps+=3;
{u32 x=LD(u32,4,(7721368u),6959062u),p=r4-4;ST(u32,4,p,x,6959062u);r4=p;}
r7=r0;
{u32 t=6958727u,p=r4-4;ST(u32,4,p,6959075u,6959070u);r4=p;pc=t;goto out;}
L6a2fe3:steps+=1;
{u32 t=r0,p=r4-4;ST(u32,4,p,6959077u,6959075u);r4=p;pc=t;goto out;}
L6a2fe5:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3039;
L6a2feb:steps+=3;
{u32 x=532u,p=r4-4;ST(u32,4,p,x,6959083u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6959088u);r4=p;}
{u32 t=6946581u,p=r4-4;ST(u32,4,p,6959095u,6959090u);r4=p;pc=t;goto out;}
L6a2ff7:steps+=5;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6959099u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6959100u);r4+=4;r1=x;}
if(zf)goto L6a3039;
L6a2fff:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6959103u);r4=p;}
{u32 x=LD(u32,4,(7721368u),6959104u),p=r4-4;ST(u32,4,p,x,6959104u);r4=p;}
{u32 x=LD(u32,4,(7784436u),6959110u),p=r4-4;ST(u32,4,p,x,6959110u);r4=p;}
{u32 t=6958581u,p=r4-4;ST(u32,4,p,6959121u,6959116u);r4=p;pc=t;goto out;}
L6a3011:steps+=2;
{u32 x=LD(u32,4,r4,6959121u);r4+=4;r1=x;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6959124u,6959122u);r4=p;pc=t;goto out;}
L6a3014:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3030;
L6a3018:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6959128u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6959130u);r4=p;}
{u32 t=6958863u,p=r4-4;ST(u32,4,p,6959136u,6959131u);r4=p;pc=t;goto out;}
L6a3020:steps+=3;
{u32 x=LD(u32,4,r4,6959136u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6959137u);r4+=4;r1=x;}
{u32 t=LD(u32,4,(7229604u),6959138u),p=r4-4;ST(u32,4,p,6959144u,6959138u);r4=p;pc=t;goto out;}
L6a3028:steps+=3;
{u32 x=LD(u32,4,(4u+r6),6959144u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,6959144u);}
ST(u32,4,(0u+r6),r0,6959148u);
goto L6a3039;
L6a3030:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6959152u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6959158u,6959153u);r4=p;pc=t;goto out;}
L6a3036:steps+=2;
{u32 x=LD(u32,4,r4,6959158u);r4+=4;r1=x;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a3039:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6959161u);r4=p;}
{u32 t=LD(u32,4,(7230148u),6959162u),p=r4-4;ST(u32,4,p,6959168u,6959162u);r4=p;pc=t;goto out;}
L6a3040:steps+=4;
{u32 x=LD(u32,4,r4,6959168u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6959171u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6959172u);r4+=4;goto out;}
L6a3045:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6959173u);r4=p;}
{u32 t=6959054u,p=r4-4;ST(u32,4,p,6959179u,6959174u);r4=p;pc=t;goto out;}
L6a304b:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3059;
L6a3051:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6959185u);r4=p;}
{u32 t=6900105u,p=r4-4;ST(u32,4,p,6959192u,6959187u);r4=p;pc=t;goto out;}
L6a3058:steps+=1;
{u32 x=LD(u32,4,r4,6959192u);r4+=4;r1=x;}
L6a3059:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6959195u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6959196u);r4+=4;goto out;}
L6a305d:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6959197u);r4=p;}
{u32 x=7555008u,p=r4-4;ST(u32,4,p,x,6959199u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6959209u,6959204u);r4=p;pc=t;goto out;}
L6a3069:steps+=3;
r6=LD(u32,4,(8u+r5),6959209u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a315e;
L6a3074:steps+=3;
r0=LD(u32,4,(36u+r6),6959220u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3082;
L6a307b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6959227u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6959233u,6959228u);r4=p;pc=t;goto out;}
L6a3081:steps+=1;
{u32 x=LD(u32,4,r4,6959233u);r4+=4;r1=x;}
L6a3082:steps+=3;
r0=LD(u32,4,(44u+r6),6959234u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3090;
L6a3089:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6959241u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6959247u,6959242u);r4=p;pc=t;goto out;}
L6a308f:steps+=1;
{u32 x=LD(u32,4,r4,6959247u);r4+=4;r1=x;}
L6a3090:steps+=3;
r0=LD(u32,4,(52u+r6),6959248u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a309e;
L6a3097:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6959255u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6959261u,6959256u);r4=p;pc=t;goto out;}
L6a309d:steps+=1;
{u32 x=LD(u32,4,r4,6959261u);r4+=4;r1=x;}
L6a309e:steps+=3;
r0=LD(u32,4,(60u+r6),6959262u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a30ac;
L6a30a5:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6959269u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6959275u,6959270u);r4=p;pc=t;goto out;}
L6a30ab:steps+=1;
{u32 x=LD(u32,4,r4,6959275u);r4+=4;r1=x;}
L6a30ac:steps+=3;
r0=LD(u32,4,(68u+r6),6959276u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a30ba;
L6a30b3:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6959283u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6959289u,6959284u);r4=p;pc=t;goto out;}
L6a30b9:steps+=1;
{u32 x=LD(u32,4,r4,6959289u);r4+=4;r1=x;}
L6a30ba:steps+=3;
r0=LD(u32,4,(72u+r6),6959290u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a30c8;
L6a30c1:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6959297u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6959303u,6959298u);r4=p;pc=t;goto out;}
L6a30c7:steps+=1;
{u32 x=LD(u32,4,r4,6959303u);r4+=4;r1=x;}
L6a30c8:steps+=3;
r0=LD(u32,4,(92u+r6),6959304u);
{u32 x=r0,y=(7723272u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a30d9;
L6a30d2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6959314u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6959320u,6959315u);r4=p;pc=t;goto out;}
L6a30d8:steps+=1;
{u32 x=LD(u32,4,r4,6959320u);r4+=4;r1=x;}
L6a30d9:steps+=2;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,6959321u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,6959328u,6959323u);r4=p;pc=t;goto out;}
L6a30e0:steps+=5;
{u32 x=LD(u32,4,r4,6959328u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967292u+r5),6959329u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6959329u);}
r7=LD(u32,4,(104u+r6),6959333u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3106;
L6a30ec:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6959340u);r4=p;}
{u32 t=LD(u32,4,(7229792u),6959341u),p=r4-4;ST(u32,4,p,6959347u,6959341u);r4=p;pc=t;goto out;}
L6a30f3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3106;
L6a30f7:steps+=2;
{u32 x=r7,y=(7721376u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3106;
L6a30ff:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6959359u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6959365u,6959360u);r4=p;pc=t;goto out;}
L6a3105:steps+=1;
{u32 x=LD(u32,4,r4,6959365u);r4+=4;r1=x;}
L6a3106:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6959366u);
{u32 t=6959465u,p=r4-4;ST(u32,4,p,6959378u,6959373u);r4=p;pc=t;goto out;}
L6a3112:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6959378u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,6959385u,6959380u);r4=p;pc=t;goto out;}
L6a3119:steps+=5;
{u32 x=LD(u32,4,r4,6959385u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),1u,6959386u);
r7=LD(u32,4,(108u+r6),6959393u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a314b;
L6a3128:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6959400u);r4=p;}
{u32 t=6932074u,p=r4-4;ST(u32,4,p,6959406u,6959401u);r4=p;pc=t;goto out;}
L6a312e:steps+=3;
{u32 x=LD(u32,4,r4,6959406u);r4+=4;r1=x;}
{u32 x=r7,y=(LD(u32,4,(7722920u),6959407u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a314b;
L6a3137:steps+=2;
{u32 x=r7,y=(7722704u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a314b;
L6a313f:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6959423u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a314b;
L6a3144:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6959428u);r4=p;}
{u32 t=6931620u,p=r4-4;ST(u32,4,p,6959434u,6959429u);r4=p;pc=t;goto out;}
L6a314a:steps+=1;
{u32 x=LD(u32,4,r4,6959434u);r4+=4;r1=x;}
L6a314b:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6959435u);
{u32 t=6959477u,p=r4-4;ST(u32,4,p,6959447u,6959442u);r4=p;pc=t;goto out;}
L6a3157:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6959447u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6959453u,6959448u);r4=p;pc=t;goto out;}
L6a315d:steps+=1;
{u32 x=LD(u32,4,r4,6959453u);r4+=4;r1=x;}
L6a315e:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6959459u,6959454u);r4=p;pc=t;goto out;}
L6a3163:steps+=1;
{pc=LD(u32,4,r4,6959459u);r4+=8;goto out;}
L6a3166:steps+=1;
r6=LD(u32,4,(8u+r5),6959462u);
L6a3169:steps+=2;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,6959465u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6959472u,6959467u);r4=p;pc=t;goto out;}
L6a3170:steps+=2;
{u32 x=LD(u32,4,r4,6959472u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6959473u);r4+=4;goto out;}
L6a3172:steps+=1;
r6=LD(u32,4,(8u+r5),6959474u);
L6a3175:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6959477u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6959484u,6959479u);r4=p;pc=t;goto out;}
L6a317c:steps+=2;
{u32 x=LD(u32,4,r4,6959484u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6959485u);r4+=4;goto out;}
L6a317e:steps+=2;
{u32 x=LD(u32,4,(7721368u),6959486u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a31d3;
L6a3187:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6959495u);r4=p;}
r7=LD(u32,4,(8u+r4),6959496u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a31b6;
L6a3190:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6959504u);r4=p;}
{u32 x=LD(u32,4,(7721372u),6959505u),p=r4-4;ST(u32,4,p,x,6959505u);r4=p;}
r6=LD(u32,4,(7230132u),6959511u);
{u32 t=r6,p=r4-4;ST(u32,4,p,6959519u,6959517u);r4=p;pc=t;goto out;}
L6a319f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a31b5;
L6a31a3:steps+=3;
{u32 x=LD(u32,4,(7721368u),6959523u),p=r4-4;ST(u32,4,p,x,6959523u);r4=p;}
{u32 x=LD(u32,4,(7721372u),6959529u),p=r4-4;ST(u32,4,p,x,6959529u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6959537u,6959535u);r4=p;pc=t;goto out;}
L6a31b1:steps+=1;
{u32 t=r0,p=r4-4;ST(u32,4,p,6959539u,6959537u);r4=p;pc=t;goto out;}
L6a31b3:steps+=1;
r7=r0;
L6a31b5:steps+=1;
{u32 x=LD(u32,4,r4,6959541u);r4+=4;r6=x;}
L6a31b6:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6959542u);r4=p;}
{u32 x=LD(u32,4,(7721368u),6959544u),p=r4-4;ST(u32,4,p,x,6959544u);r4=p;}
{u32 x=LD(u32,4,(7784436u),6959550u),p=r4-4;ST(u32,4,p,x,6959550u);r4=p;}
{u32 t=6958581u,p=r4-4;ST(u32,4,p,6959561u,6959556u);r4=p;pc=t;goto out;}
L6a31c9:steps+=2;
{u32 x=LD(u32,4,r4,6959561u);r4+=4;r1=x;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6959564u,6959562u);r4=p;pc=t;goto out;}
L6a31cc:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6959564u);r4=p;}
{u32 t=6959197u,p=r4-4;ST(u32,4,p,6959570u,6959565u);r4=p;pc=t;goto out;}
L6a31d2:steps+=1;
{u32 x=LD(u32,4,r4,6959570u);r4+=4;r7=x;}
L6a31d3:steps+=3;
r0=LD(u32,4,(7721372u),6959571u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a31e6;
L6a31dd:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6959581u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6959583u);r4=p;}
{u32 t=LD(u32,4,(7230140u),6959584u),p=r4-4;ST(u32,4,p,6959590u,6959584u);r4=p;pc=t;goto out;}
L6a31e6:steps+=1;
{pc=LD(u32,4,r4,6959590u);r4+=4;goto out;}
L6a31e7:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6959591u);r4=p;}
{u32 x=7238216u,p=r4-4;ST(u32,4,p,x,6959592u);r4=p;}
{u32 t=LD(u32,4,(7229584u),6959597u),p=r4-4;ST(u32,4,p,6959603u,6959597u);r4=p;pc=t;goto out;}
L6a31f3:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3202;
L6a31f9:steps+=1;
{u32 t=6958802u,p=r4-4;ST(u32,4,p,6959614u,6959609u);r4=p;pc=t;goto out;}
L6a31fe:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6959616u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6959617u);r4+=4;goto out;}
L6a3202:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6959618u);r4=p;}
r6=LD(u32,4,(7229788u),6959619u);
{u32 x=7238280u,p=r4-4;ST(u32,4,p,x,6959625u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6959630u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6959633u,6959631u);r4=p;pc=t;goto out;}
L6a3211:steps+=4;
{u32 x=7238268u,p=r4-4;ST(u32,4,p,x,6959633u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6959638u);r4=p;}
ST(u32,4,(7784428u),r0,6959639u);
{u32 t=r6,p=r4-4;ST(u32,4,p,6959646u,6959644u);r4=p;pc=t;goto out;}
L6a321e:steps+=4;
{u32 x=7238256u,p=r4-4;ST(u32,4,p,x,6959646u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6959651u);r4=p;}
ST(u32,4,(7784432u),r0,6959652u);
{u32 t=r6,p=r4-4;ST(u32,4,p,6959659u,6959657u);r4=p;pc=t;goto out;}
L6a322b:steps+=4;
{u32 x=7238248u,p=r4-4;ST(u32,4,p,x,6959659u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6959664u);r4=p;}
ST(u32,4,(7784436u),r0,6959665u);
{u32 t=r6,p=r4-4;ST(u32,4,p,6959672u,6959670u);r4=p;pc=t;goto out;}
L6a3238:steps+=4;
{u32 x=LD(u32,4,(7784428u),6959672u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(7230140u),6959679u);
ST(u32,4,(7784440u),r0,6959685u);
if(zf)goto L6a3262;
L6a324c:steps+=2;
{u32 x=LD(u32,4,(7784432u),6959692u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3262;
L6a3255:steps+=2;
{u32 x=LD(u32,4,(7784436u),6959701u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3262;
L6a325e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3286;
L6a3262:steps+=6;
r0=LD(u32,4,(7230132u),6959714u);
ST(u32,4,(7784432u),r0,6959719u);
r0=LD(u32,4,(7230144u),6959724u);
ST(u32,4,(7784428u),6958691u,6959729u);
ST(u32,4,(7784436u),r6,6959739u);
ST(u32,4,(7784440u),r0,6959745u);
L6a3286:steps+=1;
{u32 t=LD(u32,4,(7230136u),6959750u),p=r4-4;ST(u32,4,p,6959756u,6959750u);r4=p;pc=t;goto out;}
L6a328c:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7721372u),r0,6959759u);
if(zf)goto L6a3366;
L6a329a:steps+=3;
{u32 x=LD(u32,4,(7784432u),6959770u),p=r4-4;ST(u32,4,p,x,6959770u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6959776u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6959779u,6959777u);r4=p;pc=t;goto out;}
L6a32a3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3366;
L6a32ab:steps+=1;
{u32 t=6900885u,p=r4-4;ST(u32,4,p,6959792u,6959787u);r4=p;pc=t;goto out;}
L6a32b0:steps+=2;
{u32 x=LD(u32,4,(7784428u),6959792u),p=r4-4;ST(u32,4,p,x,6959792u);r4=p;}
{u32 t=6958462u,p=r4-4;ST(u32,4,p,6959803u,6959798u);r4=p;pc=t;goto out;}
L6a32bb:steps+=3;
{u32 x=LD(u32,4,(7784432u),6959803u),p=r4-4;ST(u32,4,p,x,6959803u);r4=p;}
ST(u32,4,(7784428u),r0,6959809u);
{u32 t=6958462u,p=r4-4;ST(u32,4,p,6959819u,6959814u);r4=p;pc=t;goto out;}
L6a32cb:steps+=3;
{u32 x=LD(u32,4,(7784436u),6959819u),p=r4-4;ST(u32,4,p,x,6959819u);r4=p;}
ST(u32,4,(7784432u),r0,6959825u);
{u32 t=6958462u,p=r4-4;ST(u32,4,p,6959835u,6959830u);r4=p;pc=t;goto out;}
L6a32db:steps+=3;
{u32 x=LD(u32,4,(7784440u),6959835u),p=r4-4;ST(u32,4,p,x,6959835u);r4=p;}
ST(u32,4,(7784436u),r0,6959841u);
{u32 t=6958462u,p=r4-4;ST(u32,4,p,6959851u,6959846u);r4=p;pc=t;goto out;}
L6a32eb:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(7784440u),r0,6959854u);
{u32 t=6966101u,p=r4-4;ST(u32,4,p,6959864u,6959859u);r4=p;pc=t;goto out;}
L6a32f8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3361;
L6a32fc:steps+=3;
{u32 x=6959197u,p=r4-4;ST(u32,4,p,x,6959868u);r4=p;}
{u32 x=LD(u32,4,(7784428u),6959873u),p=r4-4;ST(u32,4,p,x,6959873u);r4=p;}
{u32 t=6958581u,p=r4-4;ST(u32,4,p,6959884u,6959879u);r4=p;pc=t;goto out;}
L6a330c:steps+=2;
{u32 x=LD(u32,4,r4,6959884u);r4+=4;r1=x;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6959887u,6959885u);r4=p;pc=t;goto out;}
L6a330f:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7721368u),r0,6959890u);
if(zf)goto L6a3361;
L6a3319:steps+=3;
{u32 x=532u,p=r4-4;ST(u32,4,p,x,6959897u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6959902u);r4=p;}
{u32 t=6946581u,p=r4-4;ST(u32,4,p,6959909u,6959904u);r4=p;pc=t;goto out;}
L6a3325:steps+=5;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6959913u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6959914u);r4+=4;r1=x;}
if(zf)goto L6a3361;
L6a332d:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6959917u);r4=p;}
{u32 x=LD(u32,4,(7721368u),6959918u),p=r4-4;ST(u32,4,p,x,6959918u);r4=p;}
{u32 x=LD(u32,4,(7784436u),6959924u),p=r4-4;ST(u32,4,p,x,6959924u);r4=p;}
{u32 t=6958581u,p=r4-4;ST(u32,4,p,6959935u,6959930u);r4=p;pc=t;goto out;}
L6a333f:steps+=2;
{u32 x=LD(u32,4,r4,6959935u);r4+=4;r1=x;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6959938u,6959936u);r4=p;pc=t;goto out;}
L6a3342:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3361;
L6a3346:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6959942u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6959944u);r4=p;}
{u32 t=6958863u,p=r4-4;ST(u32,4,p,6959950u,6959945u);r4=p;pc=t;goto out;}
L6a334e:steps+=3;
{u32 x=LD(u32,4,r4,6959950u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6959951u);r4+=4;r1=x;}
{u32 t=LD(u32,4,(7229604u),6959952u),p=r4-4;ST(u32,4,p,6959958u,6959952u);r4=p;pc=t;goto out;}
L6a3356:steps+=5;
{u32 x=LD(u32,4,(4u+r6),6959958u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,6959958u);}
ST(u32,4,(0u+r6),r0,6959962u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a3368;
L6a3361:steps+=1;
{u32 t=6958802u,p=r4-4;ST(u32,4,p,6959974u,6959969u);r4=p;pc=t;goto out;}
L6a3366:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a3368:steps+=3;
{u32 x=LD(u32,4,r4,6959976u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6959977u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6959978u);r4+=4;goto out;}
L6a336b:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6959979u);r4=p;}
r5=(4294967196u+r4);
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6959990u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r5),r0,6959997u);
r0=LD(u32,4,(108u+r5),6960000u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6960003u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6960004u);r4=p;}
r6=LD(u32,4,(124u+r5),6960005u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(112u+r5),6960010u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6960014u);r4=p;}
ST(u32,4,(4294967256u+r5),r0,6960015u);
ST(u32,4,(4294967248u+r5),r6,6960018u);
if(!zf)goto L6a347a;
L6a339b:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6960027u);r4=p;}
{u32 x=128u,p=r4-4;ST(u32,4,p,x,6960028u);r4=p;}
r7=(4294967264u+r5);
r1=r7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6960038u);r4=p;}
{u32 x=LD(u32,4,(120u+r5),6960039u),p=r4-4;ST(u32,4,p,x,6960039u);r4=p;}
ST(u32,4,(4294967260u+r5),r3,6960042u);
{u32 x=LD(u32,4,(116u+r5),6960045u),p=r4-4;ST(u32,4,p,x,6960045u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6960048u);r4=p;}
{u32 t=7011303u,p=r4-4;ST(u32,4,p,6960054u,6960049u);r4=p;pc=t;goto out;}
L6a33b6:steps+=4;
r6=r0;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3416;
L6a33bf:steps+=1;
{u32 t=LD(u32,4,(7229648u),6960063u),p=r4-4;ST(u32,4,p,6960069u,6960063u);r4=p;pc=t;goto out;}
L6a33c5:steps+=2;
{u32 x=r0,y=(122u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3435;
L6a33ca:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6960074u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6960075u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6960076u);r4=p;}
{u32 x=LD(u32,4,(120u+r5),6960077u),p=r4-4;ST(u32,4,p,x,6960077u);r4=p;}
{u32 x=LD(u32,4,(116u+r5),6960080u),p=r4-4;ST(u32,4,p,x,6960080u);r4=p;}
{u32 x=LD(u32,4,(4294967256u+r5),6960083u),p=r4-4;ST(u32,4,p,x,6960083u);r4=p;}
{u32 t=7011303u,p=r4-4;ST(u32,4,p,6960091u,6960086u);r4=p;pc=t;goto out;}
L6a33db:steps+=4;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967252u+r5),r0,6960096u);
if(zf)goto L6a3435;
L6a33e5:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6960104u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6960105u);r4=p;}
{u32 t=6946581u,p=r4-4;ST(u32,4,p,6960111u,6960106u);r4=p;pc=t;goto out;}
L6a33ef:steps+=5;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6960115u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6960116u);r4+=4;r1=x;}
if(zf)goto L6a3435;
L6a33f7:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6960119u);r4=p;}
{u32 x=LD(u32,4,(4294967252u+r5),6960120u),p=r4-4;ST(u32,4,p,x,6960120u);r4=p;}
ST(u32,4,(4294967260u+r5),r6,6960123u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6960126u);r4=p;}
{u32 x=LD(u32,4,(120u+r5),6960127u),p=r4-4;ST(u32,4,p,x,6960127u);r4=p;}
{u32 x=LD(u32,4,(116u+r5),6960130u),p=r4-4;ST(u32,4,p,x,6960130u);r4=p;}
{u32 x=LD(u32,4,(4294967256u+r5),6960133u),p=r4-4;ST(u32,4,p,x,6960133u);r4=p;}
{u32 t=7011303u,p=r4-4;ST(u32,4,p,6960141u,6960136u);r4=p;pc=t;goto out;}
L6a340d:steps+=4;
r6=r0;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a342e;
L6a3416:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6960150u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6960152u);r4=p;}
{u32 t=6946581u,p=r4-4;ST(u32,4,p,6960158u,6960153u);r4=p;pc=t;goto out;}
L6a341e:steps+=6;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6960160u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6960161u);r4+=4;r1=x;}
r1=LD(u32,4,(4294967248u+r5),6960162u);
ST(u32,4,(0u+r1),r0,6960165u);
if(!zf)goto L6a344a;
L6a3429:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),6960169u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3435;
L6a342e:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6960174u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6960180u,6960175u);r4=p;pc=t;goto out;}
L6a3434:steps+=1;
{u32 x=LD(u32,4,r4,6960180u);r4+=4;r1=x;}
L6a3435:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a3438:steps+=6;
r1=LD(u32,4,(96u+r5),6960184u);
{u32 x=LD(u32,4,r4,6960187u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6960188u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6960191u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6960197u,6960192u);r4=p;pc=t;goto out;}
L6a3445:steps+=3;
{u32 x=r5,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,6960200u);r4+=4;
{pc=LD(u32,4,r4,6960201u);r4+=4;goto out;}
L6a344a:steps+=6;
r1=(4294967295u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6960205u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6960206u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6960207u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6960208u);r4=p;}
{u32 t=6994017u,p=r4-4;ST(u32,4,p,6960214u,6960209u);r4=p;pc=t;goto out;}
L6a3456:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a346a;
L6a345d:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6960221u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6960222u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6960223u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6960224u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6960225u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6960231u,6960226u);r4=p;pc=t;goto out;}
L6a3467:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a346a:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),6960234u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3476;
L6a346f:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6960239u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6960245u,6960240u);r4=p;pc=t;goto out;}
L6a3475:steps+=1;
{u32 x=LD(u32,4,r4,6960245u);r4+=4;r1=x;}
L6a3476:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=6960184u;goto out_flags;}goto L6a3438;}
L6a347a:steps+=2;
{u32 x=LD(u32,4,(112u+r5),6960250u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6960181u;goto out_flags;}goto L6a3435;}
L6a347f:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6960255u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6960256u);r4=p;}
r7=7784444u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6960263u);r4=p;}
{u32 x=LD(u32,4,(120u+r5),6960264u),p=r4-4;ST(u32,4,p,x,6960264u);r4=p;}
{u32 x=LD(u32,4,(116u+r5),6960267u),p=r4-4;ST(u32,4,p,x,6960267u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6960270u);r4=p;}
{u32 t=7010927u,p=r4-4;ST(u32,4,p,6960276u,6960271u);r4=p;pc=t;goto out;}
L6a3494:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6960181u;goto out_flags;}goto L6a3435;}
L6a349b:steps+=1;
ST(u8,1,(0u+r6),((r3>>0)&255u),6960283u);
L6a349d:steps+=4;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r7),6960285u)))<<0)&255u);
r0=((r3>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6960290u);r4=p;}
{u32 t=6906878u,p=r4-4;ST(u32,4,p,6960296u,6960291u);r4=p;pc=t;goto out;}
L6a34a8:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6960298u);r4+=4;r1=x;}
if(zf){if(steps>=X->end){pc=6960246u;goto out_flags;}goto L6a3476;}
L6a34ad:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6960301u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(10u))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6960305u;if(X->exec(X->cpu,2,296352743424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6960305u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(7784452u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r6),((r0>>0)&255u),6960319u);
if((sf^of)){if(steps>=X->end){pc=6960285u;goto out_flags;}goto L6a349d;}
L6a34c3:steps+=1;
{if(steps>=X->end){pc=6960246u;goto out_flags;}goto L6a3476;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6a34c5(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6960325u:goto L6a34c5;
default:goto out_flags;}
L6a34c5:steps+=3;
r0=LD(u32,4,(4u+r4),6960325u);
ST(u32,4,(7784452u),r0,6960329u);
{pc=LD(u32,4,r4,6960334u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6a34cf(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6960335u:goto L6a34cf;
case 6960343u:goto L6a34d7;
case 6960355u:goto L6a34e3;
case 6960371u:goto L6a34f3;
case 6960376u:goto L6a34f8;
case 6960392u:goto L6a3508;
case 6960400u:goto L6a3510;
case 6960409u:goto L6a3519;
case 6960416u:goto L6a3520;
case 6960426u:goto L6a352a;
case 6960434u:goto L6a3532;
case 6960445u:goto L6a353d;
case 6960448u:goto L6a3540;
case 6960460u:goto L6a354c;
case 6960465u:goto L6a3551;
case 6960479u:goto L6a355f;
case 6960481u:goto L6a3561;
case 6960483u:goto L6a3563;
case 6960488u:goto L6a3568;
case 6960489u:goto L6a3569;
case 6960497u:goto L6a3571;
case 6960504u:goto L6a3578;
case 6960508u:goto L6a357c;
case 6960577u:goto L6a35c1;
case 6960608u:goto L6a35e0;
case 6960651u:goto L6a360b;
case 6960664u:goto L6a3618;
case 6960680u:goto L6a3628;
case 6960694u:goto L6a3636;
case 6960721u:goto L6a3651;
case 6960743u:goto L6a3667;
case 6960750u:goto L6a366e;
case 6960759u:goto L6a3677;
case 6960761u:goto L6a3679;
case 6960765u:goto L6a367d;
case 6960772u:goto L6a3684;
case 6960779u:goto L6a368b;
case 6960786u:goto L6a3692;
case 6960799u:goto L6a369f;
case 6960815u:goto L6a36af;
case 6960827u:goto L6a36bb;
case 6960837u:goto L6a36c5;
case 6960849u:goto L6a36d1;
case 6960858u:goto L6a36da;
case 6960868u:goto L6a36e4;
case 6960875u:goto L6a36eb;
case 6960888u:goto L6a36f8;
case 6960891u:goto L6a36fb;
case 6960900u:goto L6a3704;
case 6960909u:goto L6a370d;
case 6960924u:goto L6a371c;
case 6960928u:goto L6a3720;
case 6960942u:goto L6a372e;
case 6960955u:goto L6a373b;
case 6960971u:goto L6a374b;
case 6960981u:goto L6a3755;
case 6960991u:goto L6a375f;
case 6961009u:goto L6a3771;
case 6961014u:goto L6a3776;
case 6961026u:goto L6a3782;
case 6961031u:goto L6a3787;
case 6961038u:goto L6a378e;
case 6961044u:goto L6a3794;
case 6961046u:goto L6a3796;
case 6961050u:goto L6a379a;
case 6961053u:goto L6a379d;
case 6961060u:goto L6a37a4;
case 6961065u:goto L6a37a9;
case 6961070u:goto L6a37ae;
case 6961071u:goto L6a37af;
case 6961076u:goto L6a37b4;
case 6961083u:goto L6a37bb;
case 6961085u:goto L6a37bd;
case 6961090u:goto L6a37c2;
case 6961102u:goto L6a37ce;
case 6961113u:goto L6a37d9;
case 6961118u:goto L6a37de;
case 6961124u:goto L6a37e4;
case 6961126u:goto L6a37e6;
case 6961130u:goto L6a37ea;
case 6961133u:goto L6a37ed;
case 6961140u:goto L6a37f4;
case 6961145u:goto L6a37f9;
case 6961155u:goto L6a3803;
case 6961162u:goto L6a380a;
case 6961169u:goto L6a3811;
case 6961174u:goto L6a3816;
case 6961179u:goto L6a381b;
case 6961182u:goto L6a381e;
case 6961185u:goto L6a3821;
case 6961191u:goto L6a3827;
case 6961197u:goto L6a382d;
case 6961203u:goto L6a3833;
case 6961209u:goto L6a3839;
case 6961233u:goto L6a3851;
case 6961260u:goto L6a386c;
case 6961269u:goto L6a3875;
case 6961280u:goto L6a3880;
case 6961289u:goto L6a3889;
case 6961294u:goto L6a388e;
case 6961336u:goto L6a38b8;
case 6961349u:goto L6a38c5;
case 6961351u:goto L6a38c7;
case 6961363u:goto L6a38d3;
case 6961377u:goto L6a38e1;
case 6961380u:goto L6a38e4;
case 6961390u:goto L6a38ee;
case 6961409u:goto L6a3901;
case 6961412u:goto L6a3904;
case 6961420u:goto L6a390c;
case 6961449u:goto L6a3929;
case 6961481u:goto L6a3949;
case 6961518u:goto L6a396e;
case 6961523u:goto L6a3973;
case 6961533u:goto L6a397d;
case 6961547u:goto L6a398b;
case 6961552u:goto L6a3990;
case 6961560u:goto L6a3998;
case 6961564u:goto L6a399c;
case 6961573u:goto L6a39a5;
case 6961581u:goto L6a39ad;
case 6961586u:goto L6a39b2;
case 6961588u:goto L6a39b4;
case 6961606u:goto L6a39c6;
case 6961626u:goto L6a39da;
case 6961638u:goto L6a39e6;
case 6961643u:goto L6a39eb;
case 6961653u:goto L6a39f5;
case 6961657u:goto L6a39f9;
case 6961660u:goto L6a39fc;
case 6961665u:goto L6a3a01;
case 6961680u:goto L6a3a10;
case 6961688u:goto L6a3a18;
case 6961700u:goto L6a3a24;
case 6961705u:goto L6a3a29;
case 6961717u:goto L6a3a35;
case 6961723u:goto L6a3a3b;
case 6961726u:goto L6a3a3e;
case 6961730u:goto L6a3a42;
case 6961737u:goto L6a3a49;
case 6961738u:goto L6a3a4a;
case 6961745u:goto L6a3a51;
case 6961746u:goto L6a3a52;
case 6961753u:goto L6a3a59;
case 6961772u:goto L6a3a6c;
case 6961776u:goto L6a3a70;
case 6961783u:goto L6a3a77;
case 6961787u:goto L6a3a7b;
case 6961795u:goto L6a3a83;
case 6961801u:goto L6a3a89;
case 6961802u:goto L6a3a8a;
case 6961826u:goto L6a3aa2;
case 6961838u:goto L6a3aae;
case 6961840u:goto L6a3ab0;
case 6961843u:goto L6a3ab3;
case 6961850u:goto L6a3aba;
case 6961852u:goto L6a3abc;
case 6961870u:goto L6a3ace;
case 6961881u:goto L6a3ad9;
case 6961897u:goto L6a3ae9;
case 6961902u:goto L6a3aee;
case 6961911u:goto L6a3af7;
case 6961916u:goto L6a3afc;
case 6961932u:goto L6a3b0c;
case 6961934u:goto L6a3b0e;
case 6961939u:goto L6a3b13;
case 6961957u:goto L6a3b25;
case 6961962u:goto L6a3b2a;
case 6961969u:goto L6a3b31;
case 6961971u:goto L6a3b33;
case 6961974u:goto L6a3b36;
case 6962004u:goto L6a3b54;
case 6962015u:goto L6a3b5f;
case 6962022u:goto L6a3b66;
case 6962029u:goto L6a3b6d;
case 6962034u:goto L6a3b72;
case 6962046u:goto L6a3b7e;
case 6962059u:goto L6a3b8b;
case 6962071u:goto L6a3b97;
case 6962083u:goto L6a3ba3;
case 6962093u:goto L6a3bad;
case 6962101u:goto L6a3bb5;
case 6962112u:goto L6a3bc0;
case 6962120u:goto L6a3bc8;
case 6962135u:goto L6a3bd7;
case 6962156u:goto L6a3bec;
case 6962166u:goto L6a3bf6;
case 6962169u:goto L6a3bf9;
case 6962179u:goto L6a3c03;
case 6962191u:goto L6a3c0f;
case 6962206u:goto L6a3c1e;
case 6962229u:goto L6a3c35;
case 6962236u:goto L6a3c3c;
case 6962244u:goto L6a3c44;
case 6962262u:goto L6a3c56;
case 6962266u:goto L6a3c5a;
case 6962271u:goto L6a3c5f;
case 6962276u:goto L6a3c64;
case 6962294u:goto L6a3c76;
case 6962311u:goto L6a3c87;
case 6962326u:goto L6a3c96;
case 6962339u:goto L6a3ca3;
case 6962346u:goto L6a3caa;
case 6962351u:goto L6a3caf;
case 6962357u:goto L6a3cb5;
case 6962361u:goto L6a3cb9;
case 6962373u:goto L6a3cc5;
case 6962381u:goto L6a3ccd;
case 6962388u:goto L6a3cd4;
case 6962396u:goto L6a3cdc;
case 6962404u:goto L6a3ce4;
case 6962407u:goto L6a3ce7;
case 6962417u:goto L6a3cf1;
case 6962429u:goto L6a3cfd;
case 6962432u:goto L6a3d00;
case 6962445u:goto L6a3d0d;
case 6962447u:goto L6a3d0f;
case 6962459u:goto L6a3d1b;
case 6962468u:goto L6a3d24;
case 6962478u:goto L6a3d2e;
case 6962489u:goto L6a3d39;
case 6962501u:goto L6a3d45;
case 6962511u:goto L6a3d4f;
case 6962522u:goto L6a3d5a;
case 6962546u:goto L6a3d72;
case 6962559u:goto L6a3d7f;
case 6962571u:goto L6a3d8b;
case 6962575u:goto L6a3d8f;
case 6962585u:goto L6a3d99;
case 6962591u:goto L6a3d9f;
case 6962592u:goto L6a3da0;
case 6962604u:goto L6a3dac;
case 6962614u:goto L6a3db6;
case 6962627u:goto L6a3dc3;
case 6962634u:goto L6a3dca;
case 6962665u:goto L6a3de9;
case 6962673u:goto L6a3df1;
case 6962689u:goto L6a3e01;
case 6962691u:goto L6a3e03;
case 6962701u:goto L6a3e0d;
case 6962714u:goto L6a3e1a;
case 6962716u:goto L6a3e1c;
case 6962726u:goto L6a3e26;
case 6962742u:goto L6a3e36;
case 6962754u:goto L6a3e42;
case 6962758u:goto L6a3e46;
case 6962770u:goto L6a3e52;
case 6962776u:goto L6a3e58;
case 6962777u:goto L6a3e59;
case 6962786u:goto L6a3e62;
case 6962798u:goto L6a3e6e;
case 6962800u:goto L6a3e70;
case 6962807u:goto L6a3e77;
case 6962811u:goto L6a3e7b;
case 6962816u:goto L6a3e80;
case 6962824u:goto L6a3e88;
case 6962830u:goto L6a3e8e;
case 6962831u:goto L6a3e8f;
case 6962836u:goto L6a3e94;
case 6962844u:goto L6a3e9c;
case 6962848u:goto L6a3ea0;
case 6962856u:goto L6a3ea8;
case 6962857u:goto L6a3ea9;
case 6962866u:goto L6a3eb2;
case 6962873u:goto L6a3eb9;
case 6962884u:goto L6a3ec4;
default:goto out_flags;}
L6a34cf:steps+=2;
{u32 x=LD(u32,4,(8198528u),6960335u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8198528u),z,6960335u);}
{pc=LD(u32,4,r4,6960342u);r4+=4;goto out;}
L6a34d7:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6960343u);r4=p;}
{u32 x=7555048u,p=r4-4;ST(u32,4,p,x,6960345u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6960355u,6960350u);r4=p;pc=t;goto out;}
L6a34e3:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(8u+r5),6960357u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3510;
L6a34f3:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6960376u,6960371u);r4=p;pc=t;goto out;}
L6a34f8:steps+=7;
ST(u32,4,(0u+r0),22u,6960376u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6960382u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6960383u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6960384u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6960385u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6960386u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6960392u,6960387u);r4=p;pc=t;goto out;}
L6a3508:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a3563;
L6a3510:steps+=2;
{u32 x=LD(u32,4,(8198240u),6960400u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3551;
L6a3519:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6960409u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,6960416u,6960411u);r4=p;pc=t;goto out;}
L6a3520:steps+=4;
{u32 x=LD(u32,4,r4,6960416u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r7,6960417u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6960420u);r4=p;}
{u32 t=6971461u,p=r4-4;ST(u32,4,p,6960426u,6960421u);r4=p;pc=t;goto out;}
L6a352a:steps+=4;
{u32 x=LD(u32,4,r4,6960426u);r4+=4;r1=x;}
ST(u32,4,(4294967264u+r5),r0,6960427u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a353d;
L6a3532:steps+=4;
r6=LD(u32,4,(4294967292u+r3),6960434u);
{u32 x=r6,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967268u+r5),r6,6960440u);
goto L6a3540;
L6a353d:steps+=1;
r6=LD(u32,4,(4294967268u+r5),6960445u);
L6a3540:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6960448u);
{u32 t=6960497u,p=r4-4;ST(u32,4,p,6960460u,6960455u);r4=p;pc=t;goto out;}
L6a354c:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),6960460u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3561;
L6a3551:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6960465u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6960466u);r4=p;}
{u32 x=LD(u32,4,(7784892u),6960467u),p=r4-4;ST(u32,4,p,x,6960467u);r4=p;}
{u32 t=LD(u32,4,(7230152u),6960473u),p=r4-4;ST(u32,4,p,6960479u,6960473u);r4=p;pc=t;goto out;}
L6a355f:steps+=1;
r6=r0;
L6a3561:steps+=1;
r0=r6;
L6a3563:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6960488u,6960483u);r4=p;pc=t;goto out;}
L6a3568:steps+=1;
{pc=LD(u32,4,r4,6960488u);r4+=4;goto out;}
L6a3569:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(8u+r5),6960491u);
r6=LD(u32,4,(4294967268u+r5),6960494u);
L6a3571:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6960497u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6960504u,6960499u);r4=p;pc=t;goto out;}
L6a3578:steps+=2;
{u32 x=LD(u32,4,r4,6960504u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6960505u);r4+=4;goto out;}
L6a357c:steps+=21;
{u32 x=6960608u,p=r4-4;ST(u32,4,p,x,6960508u);r4=p;}
{u32 x=LD(u32,4,(0u+X->fs),6960513u),p=r4-4;ST(u32,4,p,x,6960513u);r4=p;}
r0=LD(u32,4,(16u+r4),6960520u);
ST(u32,4,(16u+r4),r5,6960524u);
r5=(16u+r4);
{u32 x=r4,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6960534u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6960535u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6960536u);r4=p;}
r0=LD(u32,4,(7721152u),6960537u);
{u32 x=LD(u32,4,(4294967292u+r5),6960542u),y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6960542u);}
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6960547u);r4=p;}
ST(u32,4,(4294967272u+r5),r4,6960548u);
{u32 x=LD(u32,4,(4294967288u+r5),6960551u),p=r4-4;ST(u32,4,p,x,6960551u);r4=p;}
r0=LD(u32,4,(4294967292u+r5),6960554u);
ST(u32,4,(4294967292u+r5),4294967294u,6960557u);
ST(u32,4,(4294967288u+r5),r0,6960564u);
r0=(4294967280u+r5);
ST(u32,4,(0u+X->fs),r0,6960570u);
{pc=LD(u32,4,r4,6960576u);r4+=4;goto out;}
L6a35c1:steps+=11;
r1=LD(u32,4,(4294967280u+r5),6960577u);
ST(u32,4,(0u+X->fs),r1,6960580u);
{u32 x=LD(u32,4,r4,6960587u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6960588u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6960589u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6960590u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6960591u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6960594u);r4+=4;r5=x;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6960595u);r4=p;}
{pc=LD(u32,4,r4,6960596u);r4+=4;goto out;}
L6a35e0:steps+=14;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6960611u);r4=p;}
r3=LD(u32,4,(32u+r4),6960612u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6960616u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6960617u);r4=p;}
r6=LD(u32,4,(8u+r3),6960618u);
{u32 x=r6,y=(LD(u32,4,(7721152u),6960621u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6960627u);r4=p;}
r0=LD(u32,4,(0u+r6),6960628u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),0u,6960633u);
ST(u32,4,(24u+r4),1u,6960638u);
r7=(16u+r3);
if(zf)goto L6a3618;
L6a360b:steps+=4;
r1=LD(u32,4,(4u+r6),6960651u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(0u+r0+(r7<<0)),6960656u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6960664u,6960659u);r4=p;pc=t;goto out;}
L6a3618:steps+=5;
r1=LD(u32,4,(12u+r6),6960664u);
r0=LD(u32,4,(8u+r6),6960667u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(0u+r0+(r7<<0)),6960672u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6960680u,6960675u);r4=p;pc=t;goto out;}
L6a3628:steps+=3;
r0=LD(u32,4,(40u+r4),6960680u);
{u32 x=LD(u8,1,(4u+r0),6960684u),y=(102u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3755;
L6a3636:steps+=8;
r5=LD(u32,4,(12u+r3),6960694u);
{u32 x=r5,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(48u+r4),6960700u);
r2=(28u+r4);
ST(u32,4,(28u+r4),r0,6960708u);
ST(u32,4,(32u+r4),r1,6960712u);
ST(u32,4,(4294967292u+r3),r2,6960716u);
if(zf)goto L6a36af;
L6a3651:steps+=7;
r0=(0u+r5+(r5<<1));
r1=LD(u32,4,(20u+r6+(r0<<2)),6960725u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(16u+r6+(r0<<2));
r0=LD(u32,4,(0u+r3),6960735u);
ST(u32,4,(20u+r4),r0,6960737u);
if(zf)goto L6a367d;
L6a3667:steps+=2;
r2=r7;
{u32 t=6970810u,p=r4-4;ST(u32,4,p,6960750u,6960745u);r4=p;pc=t;goto out;}
L6a366e:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),1u,6960752u);
if((sf^of))goto L6a36bb;
L6a3677:steps+=1;
if(!((sf^of)|zf))goto L6a36c5;
L6a3679:steps+=1;
r0=LD(u32,4,(20u+r4),6960761u);
L6a367d:steps+=3;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!zf){if(steps>=X->end){pc=6960721u;goto out_flags;}goto L6a3651;}
L6a3684:steps+=2;
{u32 x=LD(u8,1,(19u+r4),6960772u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a36af;
L6a368b:steps+=3;
r0=LD(u32,4,(0u+r6),6960779u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a369f;
L6a3692:steps+=4;
r1=LD(u32,4,(4u+r6),6960786u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(0u+r0+(r7<<0)),6960791u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6960799u,6960794u);r4=p;pc=t;goto out;}
L6a369f:steps+=5;
r1=LD(u32,4,(12u+r6),6960799u);
r0=LD(u32,4,(8u+r6),6960802u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(0u+r0+(r7<<0)),6960807u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6960815u,6960810u);r4=p;pc=t;goto out;}
L6a36af:steps+=7;
r0=LD(u32,4,(24u+r4),6960815u);
{u32 x=LD(u32,4,r4,6960819u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6960820u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6960821u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6960822u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6960826u);r4+=4;goto out;}
L6a36bb:steps+=2;
ST(u32,4,(24u+r4),0u,6960827u);
{if(steps>=X->end){pc=6960779u;goto out_flags;}goto L6a368b;}
L6a36c5:steps+=3;
r1=LD(u32,4,(40u+r4),6960837u);
{u32 x=LD(u32,4,(0u+r1),6960841u),y=(3765269347u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a36fb;
L6a36d1:steps+=2;
{u32 x=LD(u32,4,(7234612u),6960849u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a36fb;
L6a36da:steps+=2;
{u32 x=7234612u,p=r4-4;ST(u32,4,p,x,6960858u);r4=p;}
{u32 t=6966768u,p=r4-4;ST(u32,4,p,6960868u,6960863u);r4=p;pc=t;goto out;}
L6a36e4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a36fb;
L6a36eb:steps+=4;
r2=LD(u32,4,(40u+r4),6960875u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6960879u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6960881u);r4=p;}
{u32 t=LD(u32,4,(7234612u),6960882u),p=r4-4;ST(u32,4,p,6960888u,6960882u);r4=p;pc=t;goto out;}
L6a36f8:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a36fb:steps+=2;
r1=LD(u32,4,(44u+r4),6960891u);
{u32 t=6970858u,p=r4-4;ST(u32,4,p,6960900u,6960895u);r4=p;pc=t;goto out;}
L6a3704:steps+=3;
r0=LD(u32,4,(44u+r4),6960900u);
{u32 x=LD(u32,4,(12u+r0),6960904u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3720;
L6a370d:steps+=5;
{u32 x=7721152u,p=r4-4;ST(u32,4,p,x,6960909u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6960914u);r4=p;}
r2=r5;
r1=r0;
{u32 t=6970884u,p=r4-4;ST(u32,4,p,6960924u,6960919u);r4=p;pc=t;goto out;}
L6a371c:steps+=1;
r0=LD(u32,4,(44u+r4),6960924u);
L6a3720:steps+=5;
r1=LD(u32,4,(20u+r4),6960928u);
ST(u32,4,(12u+r0),r1,6960932u);
r0=LD(u32,4,(0u+r6),6960935u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a373b;
L6a372e:steps+=4;
r1=LD(u32,4,(4u+r6),6960942u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(0u+r0+(r7<<0)),6960947u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6960955u,6960950u);r4=p;pc=t;goto out;}
L6a373b:steps+=5;
r1=LD(u32,4,(12u+r6),6960955u);
r2=LD(u32,4,(8u+r6),6960958u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(0u+r2+(r7<<0)),6960963u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6960971u,6960966u);r4=p;pc=t;goto out;}
L6a374b:steps+=3;
r1=LD(u32,4,(8u+r3),6960971u);
r2=r7;
{pc=6970833u;goto out_flags;}
L6a3755:steps+=2;
{u32 x=LD(u32,4,(12u+r3),6960981u),y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6960815u;goto out_flags;}goto L6a36af;}
L6a375f:steps+=5;
{u32 x=7721152u,p=r4-4;ST(u32,4,p,x,6960991u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6960996u);r4=p;}
r1=r3;
r2=4294967294u;
{u32 t=6970884u,p=r4-4;ST(u32,4,p,6961009u,6961004u);r4=p;pc=t;goto out;}
L6a3771:steps+=1;
{if(steps>=X->end){pc=6960779u;goto out_flags;}goto L6a368b;}
L6a3776:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6961014u);r4=p;}
{u32 x=7555080u,p=r4-4;ST(u32,4,p,x,6961016u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6961026u,6961021u);r4=p;pc=t;goto out;}
L6a3782:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6961031u,6961026u);r4=p;pc=t;goto out;}
L6a3787:steps+=3;
r0=LD(u32,4,(120u+r0),6961031u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a37a4;
L6a378e:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6961038u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6961038u);}
{u32 t=r0,p=r4-4;ST(u32,4,p,6961044u,6961042u);r4=p;pc=t;goto out;}
L6a3794:steps+=1;
goto L6a379d;
L6a3796:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6961049u);r4+=4;goto out;}
L6a379a:steps+=1;
r4=LD(u32,4,(4294967272u+r5),6961050u);
L6a379d:steps+=1;
ST(u32,4,(4294967292u+r5),4294967294u,6961053u);
L6a37a4:steps+=1;
{u32 t=6953438u,p=r4-4;ST(u32,4,p,6961065u,6961060u);r4=p;pc=t;goto out;}
L6a37a9:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6961070u,6961065u);r4=p;pc=t;goto out;}
L6a37ae:steps+=1;
{pc=LD(u32,4,r4,6961070u);r4+=4;goto out;}
L6a37af:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6961076u,6961071u);r4=p;pc=t;goto out;}
L6a37b4:steps+=3;
r0=LD(u32,4,(124u+r0),6961076u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a37bd;
L6a37bb:steps+=1;
{u32 t=r0,p=r4-4;ST(u32,4,p,6961085u,6961083u);r4=p;pc=t;goto out;}
L6a37bd:steps+=1;
{if(steps>=X->end){pc=6961014u;goto out_flags;}goto L6a3776;}
L6a37c2:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6961090u);r4=p;}
{u32 x=7555112u,p=r4-4;ST(u32,4,p,x,6961092u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6961102u,6961097u);r4=p;pc=t;goto out;}
L6a37ce:steps+=2;
{u32 x=LD(u32,4,(7784456u),6961102u),p=r4-4;ST(u32,4,p,x,6961102u);r4=p;}
{u32 t=6958581u,p=r4-4;ST(u32,4,p,6961113u,6961108u);r4=p;pc=t;goto out;}
L6a37d9:steps+=3;
{u32 x=LD(u32,4,r4,6961113u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a37f4;
L6a37de:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6961118u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6961118u);}
{u32 t=r0,p=r4-4;ST(u32,4,p,6961124u,6961122u);r4=p;pc=t;goto out;}
L6a37e4:steps+=1;
goto L6a37ed;
L6a37e6:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6961129u);r4+=4;goto out;}
L6a37ea:steps+=1;
r4=LD(u32,4,(4294967272u+r5),6961130u);
L6a37ed:steps+=1;
ST(u32,4,(4294967292u+r5),4294967294u,6961133u);
L6a37f4:steps+=1;
{if(steps>=X->end){pc=6961014u;goto out_flags;}goto L6a3776;}
L6a37f9:steps+=2;
{u32 x=6961014u,p=r4-4;ST(u32,4,p,x,6961145u);r4=p;}
{u32 t=6958462u,p=r4-4;ST(u32,4,p,6961155u,6961150u);r4=p;pc=t;goto out;}
L6a3803:steps+=3;
{u32 x=LD(u32,4,r4,6961155u);r4+=4;r1=x;}
ST(u32,4,(7784456u),r0,6961156u);
{pc=LD(u32,4,r4,6961161u);r4+=4;goto out;}
L6a380a:steps+=2;
{u32 x=r0,y=(932u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a3833;
L6a3811:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a382d;
L6a3816:steps+=2;
{u32 x=r0,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a3827;
L6a381b:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a3821;
L6a381e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6961184u);r4+=4;goto out;}
L6a3821:steps+=2;
r0=1028u;
{pc=LD(u32,4,r4,6961190u);r4+=4;goto out;}
L6a3827:steps+=2;
r0=1042u;
{pc=LD(u32,4,r4,6961196u);r4+=4;goto out;}
L6a382d:steps+=2;
r0=2052u;
{pc=LD(u32,4,r4,6961202u);r4+=4;goto out;}
L6a3833:steps+=2;
r0=1041u;
{pc=LD(u32,4,r4,6961208u);r4+=4;goto out;}
L6a3839:steps+=12;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6961209u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6961210u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6961211u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6961212u);r4=p;}
r5=257u;
r6=r0;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6961220u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=(28u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6961226u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6961227u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6961233u,6961228u);r4=p;pc=t;goto out;}
L6a3851:steps+=11;
ST(u32,4,(4u+r6),r7,6961233u);
ST(u32,4,(8u+r6),r7,6961236u);
ST(u32,4,(12u+r6),r7,6961239u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(16u+r6);
SAVE_REGS;SAVE_FLAGS;*X->eip=6961247u;if(X->exec(X->cpu,103,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 6961247u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6961248u;if(X->exec(X->cpu,103,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 6961248u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6961249u;if(X->exec(X->cpu,103,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 6961249u;}LOAD_REGS;LOAD_FLAGS;
r0=7721376u;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a386c:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r3<<0)),6961260u)))<<0)&255u);
ST(u8,1,(0u+r3),((r1>>0)&255u),6961263u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6961260u;goto out_flags;}goto L6a386c;}
L6a3875:steps+=2;
r1=(285u+r6);
r6=256u;
L6a3880:steps+=5;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1+(r0<<0)),6961280u)))<<0)&255u);
ST(u8,1,(0u+r1),((r2>>0)&255u),6961283u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6961280u;goto out_flags;}goto L6a3880;}
L6a3889:steps+=5;
{u32 x=LD(u32,4,r4,6961289u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6961290u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6961291u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6961292u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6961293u);r4+=4;goto out;}
L6a388e:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6961294u);r4=p;}
r5=(4294966116u+r4);
{u32 x=r4,y=(1308u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6961308u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1176u+r5),r0,6961315u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6961321u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6961322u);r4=p;}
r0=(4294967172u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6961326u);r4=p;}
{u32 x=LD(u32,4,(4u+r6),6961327u),p=r4-4;ST(u32,4,p,x,6961327u);r4=p;}
{u32 t=LD(u32,4,(7230108u),6961330u),p=r4-4;ST(u32,4,p,6961336u,6961330u);r4=p;pc=t;goto out;}
L6a38b8:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=256u;
if(zf)goto L6a39b4;
L6a38c5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a38c7:steps+=4;
ST(u8,1,(920u+r5+(r0<<0)),((r0>>0)&255u),6961351u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6961351u;goto out_flags;}goto L6a38c7;}
L6a38d3:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967178u+r5),6961363u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(920u+r5),32u,6961368u);
if(zf)goto L6a390c;
L6a38e1:steps+=1;
r3=(4294967179u+r5);
L6a38e4:steps+=4;
r1=((r0>>0)&255u);
r0=LD(u8,1,(0u+r3),6961383u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a3904;
L6a38ee:steps+=7;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6961393u);r4=p;}
r2=(920u+r5+(r1<<0));
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6961401u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6961403u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6961409u,6961404u);r4=p;pc=t;goto out;}
L6a3901:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a3904:steps+=5;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r3),6961413u)))<<0)&255u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6961380u;goto out_flags;}goto L6a38e4;}
L6a390c:steps+=11;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6961420u);r4=p;}
{u32 x=LD(u32,4,(12u+r6),6961422u),p=r4-4;ST(u32,4,p,x,6961422u);r4=p;}
r0=(4294967192u+r5);
{u32 x=LD(u32,4,(4u+r6),6961428u),p=r4-4;ST(u32,4,p,x,6961428u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6961431u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6961432u);r4=p;}
r0=(920u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6961439u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6961440u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6961442u);r4=p;}
{u32 t=7000994u,p=r4-4;ST(u32,4,p,6961449u,6961444u);r4=p;pc=t;goto out;}
L6a3929:steps+=13;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6961451u);r4=p;}
{u32 x=LD(u32,4,(4u+r6),6961452u),p=r4-4;ST(u32,4,p,x,6961452u);r4=p;}
r0=(664u+r5);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6961461u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6961462u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6961463u);r4=p;}
r0=(920u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6961470u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6961471u);r4=p;}
{u32 x=LD(u32,4,(12u+r6),6961472u),p=r4-4;ST(u32,4,p,x,6961472u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6961475u);r4=p;}
{u32 t=6944441u,p=r4-4;ST(u32,4,p,6961481u,6961476u);r4=p;pc=t;goto out;}
L6a3949:steps+=13;
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6961484u);r4=p;}
{u32 x=LD(u32,4,(4u+r6),6961485u),p=r4-4;ST(u32,4,p,x,6961485u);r4=p;}
r0=(408u+r5);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6961494u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6961495u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6961496u);r4=p;}
r0=(920u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6961503u);r4=p;}
{u32 x=512u,p=r4-4;ST(u32,4,p,x,6961504u);r4=p;}
{u32 x=LD(u32,4,(12u+r6),6961509u),p=r4-4;ST(u32,4,p,x,6961509u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6961512u);r4=p;}
{u32 t=6944441u,p=r4-4;ST(u32,4,p,6961518u,6961513u);r4=p;pc=t;goto out;}
L6a396e:steps+=2;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a3973:steps+=3;
r1=LD(u16,2,(4294967192u+r5+(r0<<1)),6961523u);
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a398b;
L6a397d:steps+=3;
{u32 x=LD(u8,1,(29u+r6+(r0<<0)),6961533u),y=(16u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(29u+r6+(r0<<0)),z,6961533u);}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(664u+r5+(r0<<0)),6961538u)))<<0)&255u);
goto L6a399c;
L6a398b:steps+=2;
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a39a5;
L6a3990:steps+=2;
{u32 x=LD(u8,1,(29u+r6+(r0<<0)),6961552u),y=(32u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(29u+r6+(r0<<0)),z,6961552u);}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(408u+r5+(r0<<0)),6961557u)))<<0)&255u);
goto L6a399c;
L6a3998:steps+=5;
r0=(u32)(i32)(i16)r0;
{u32 x=LD(u32,4,(0u+r0),6961561u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6961561u);}
{u32 x=LD(u8,1,(18679436u+r0),6961563u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(18679436u+r0),z,6961563u);}
{u32 x=LD(u8,1,(0u+r0),6961569u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6961569u);}
goto L6a39ad;
L6a399c:steps+=2;
ST(u8,1,(285u+r6+(r0<<0)),((r1>>0)&255u),6961564u);
goto L6a39ad;
L6a39a5:steps+=1;
ST(u8,1,(285u+r6+(r0<<0)),0u,6961573u);
L6a39ad:steps+=3;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6961523u;goto out_flags;}goto L6a3973;}
L6a39b2:steps+=1;
goto L6a3a01;
L6a39b4:steps+=4;
r0=(285u+r6);
ST(u32,4,(4294967168u+r5),4294967199u,6961594u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4294967168u+r5),6961603u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967168u+r5),z,6961603u);}
L6a39c6:steps+=6;
r2=LD(u32,4,(4294967168u+r5),6961606u);
r0=(285u+r6+(r1<<0));
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(32u+r2);
{u32 x=r3,y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a39e6;
L6a39da:steps+=4;
{u32 x=LD(u8,1,(29u+r6+(r1<<0)),6961626u),y=(16u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(29u+r6+(r1<<0)),z,6961626u);}
r2=(r2&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(32u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
goto L6a39f5;
L6a39e6:steps+=2;
{u32 x=r2,y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a39f9;
L6a39eb:steps+=3;
{u32 x=LD(u8,1,(29u+r6+(r1<<0)),6961643u),y=(32u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(29u+r6+(r1<<0)),z,6961643u);}
r2=(r2&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
L6a39f5:steps+=2;
ST(u8,1,(0u+r0),((r2>>0)&255u),6961653u);
goto L6a39fc;
L6a39f9:steps+=1;
ST(u8,1,(0u+r0),0u,6961657u);
L6a39fc:steps+=3;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6961606u;goto out_flags;}goto L6a39c6;}
L6a3a01:steps+=5;
r1=LD(u32,4,(1176u+r5),6961665u);
{u32 x=LD(u32,4,r4,6961671u);r4+=4;r7=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6961674u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6961680u,6961675u);r4=p;pc=t;goto out;}
L6a3a10:steps+=3;
{u32 x=r5,y=(1180u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,6961686u);r4+=4;
{pc=LD(u32,4,r4,6961687u);r4+=4;goto out;}
L6a3a18:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6961688u);r4=p;}
{u32 x=7555144u,p=r4-4;ST(u32,4,p,x,6961690u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6961700u,6961695u);r4=p;pc=t;goto out;}
L6a3a24:steps+=1;
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6961705u,6961700u);r4=p;pc=t;goto out;}
L6a3a29:steps+=4;
r7=r0;
r0=LD(u32,4,(7722688u),6961707u);
{u32 x=LD(u32,4,(112u+r7),6961712u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3a52;
L6a3a35:steps+=2;
{u32 x=LD(u32,4,(108u+r7),6961717u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3a52;
L6a3a3b:steps+=1;
r6=LD(u32,4,(104u+r7),6961723u);
L6a3a3e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3a4a;
L6a3a42:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6961730u);r4=p;}
{u32 t=6900105u,p=r4-4;ST(u32,4,p,6961737u,6961732u);r4=p;pc=t;goto out;}
L6a3a49:steps+=1;
{u32 x=LD(u32,4,r4,6961737u);r4+=4;r1=x;}
L6a3a4a:steps+=2;
r0=r6;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6961745u,6961740u);r4=p;pc=t;goto out;}
L6a3a51:steps+=1;
{pc=LD(u32,4,r4,6961745u);r4+=4;goto out;}
L6a3a52:steps+=2;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,6961746u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,6961753u,6961748u);r4=p;pc=t;goto out;}
L6a3a59:steps+=6;
{u32 x=LD(u32,4,r4,6961753u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967292u+r5),6961754u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6961754u);}
r6=LD(u32,4,(104u+r7),6961758u);
ST(u32,4,(4294967268u+r5),r6,6961761u);
{u32 x=r6,y=(LD(u32,4,(7722440u),6961764u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3aa2;
L6a3a6c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3a8a;
L6a3a70:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6961776u);r4=p;}
{u32 t=LD(u32,4,(7229792u),6961777u),p=r4-4;ST(u32,4,p,6961783u,6961777u);r4=p;pc=t;goto out;}
L6a3a77:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3a8a;
L6a3a7b:steps+=2;
{u32 x=r6,y=(7721376u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3a8a;
L6a3a83:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6961795u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6961801u,6961796u);r4=p;pc=t;goto out;}
L6a3a89:steps+=1;
{u32 x=LD(u32,4,r4,6961801u);r4+=4;r1=x;}
L6a3a8a:steps+=6;
r0=LD(u32,4,(7722440u),6961802u);
ST(u32,4,(104u+r7),r0,6961807u);
r6=LD(u32,4,(7722440u),6961810u);
ST(u32,4,(4294967268u+r5),r6,6961816u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6961819u);r4=p;}
{u32 t=LD(u32,4,(7229888u),6961820u),p=r4-4;ST(u32,4,p,6961826u,6961820u);r4=p;pc=t;goto out;}
L6a3aa2:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6961826u);
{u32 t=6961843u,p=r4-4;ST(u32,4,p,6961838u,6961833u);r4=p;pc=t;goto out;}
L6a3aae:steps+=1;
{if(steps>=X->end){pc=6961726u;goto out_flags;}goto L6a3a3e;}
L6a3ab0:steps+=1;
r6=LD(u32,4,(4294967268u+r5),6961840u);
L6a3ab3:steps+=2;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,6961843u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6961850u,6961845u);r4=p;pc=t;goto out;}
L6a3aba:steps+=2;
{u32 x=LD(u32,4,r4,6961850u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6961851u);r4+=4;goto out;}
L6a3abc:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6961852u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6961858u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6961861u);r4=p;}
r1=(4294967280u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6961870u,6961865u);r4=p;pc=t;goto out;}
L6a3ace:steps+=3;
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7784460u),r3,6961873u);
if(!zf)goto L6a3af7;
L6a3ad9:steps+=2;
ST(u32,4,(7784460u),1u,6961881u);
{u32 t=LD(u32,4,(7230160u),6961891u),p=r4-4;ST(u32,4,p,6961897u,6961891u);r4=p;pc=t;goto out;}
L6a3ae9:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),6961897u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3b33;
L6a3aee:steps+=3;
r1=LD(u32,4,(4294967288u+r5),6961902u);
{u32 x=LD(u32,4,(112u+r1),6961905u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,6961905u);}
goto L6a3b33;
L6a3af7:steps+=2;
{u32 x=r6,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3b0e;
L6a3afc:steps+=2;
ST(u32,4,(7784460u),1u,6961916u);
{u32 t=LD(u32,4,(7230156u),6961926u),p=r4-4;ST(u32,4,p,6961932u,6961926u);r4=p;pc=t;goto out;}
L6a3b0c:steps+=1;
{if(steps>=X->end){pc=6961897u;goto out_flags;}goto L6a3ae9;}
L6a3b0e:steps+=2;
{u32 x=r6,y=(4294967292u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3b25;
L6a3b13:steps+=4;
r0=LD(u32,4,(4294967280u+r5),6961939u);
r0=LD(u32,4,(4u+r0),6961942u);
ST(u32,4,(7784460u),1u,6961945u);
{if(steps>=X->end){pc=6961897u;goto out_flags;}goto L6a3ae9;}
L6a3b25:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),6961957u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3b31;
L6a3b2a:steps+=2;
r0=LD(u32,4,(4294967288u+r5),6961962u);
{u32 x=LD(u32,4,(112u+r0),6961965u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6961965u);}
L6a3b31:steps+=1;
r0=r6;
L6a3b33:steps+=3;
{u32 x=LD(u32,4,r4,6961971u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6961972u);r4+=4;
{pc=LD(u32,4,r4,6961973u);r4+=4;goto out;}
L6a3b36:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6961974u);r4=p;}
r5=r4;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6961980u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6961987u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6961990u);r4=p;}
r3=LD(u32,4,(12u+r5),6961991u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6961994u);r4=p;}
r6=LD(u32,4,(8u+r5),6961995u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6961998u);r4=p;}
{u32 t=6961852u,p=r4-4;ST(u32,4,p,6962004u,6961999u);r4=p;pc=t;goto out;}
L6a3b54:steps+=5;
r7=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r5),r7,6962010u);
if(!zf)goto L6a3b6d;
L6a3b5f:steps+=2;
r0=r3;
{u32 t=6961209u,p=r4-4;ST(u32,4,p,6962022u,6962017u);r4=p;pc=t;goto out;}
L6a3b66:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a3d00;
L6a3b6d:steps+=2;
ST(u32,4,(4294967268u+r5),r6,6962029u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a3b72:steps+=2;
{u32 x=LD(u32,4,(7722448u+r0),6962034u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3c0f;
L6a3b7e:steps+=4;
{u32 x=LD(u32,4,(4294967268u+r5),6962046u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6962046u);}
{u32 x=r0,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6962034u;goto out_flags;}goto L6a3b72;}
L6a3b8b:steps+=2;
{u32 x=r7,y=(65000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3cfd;
L6a3b97:steps+=2;
{u32 x=r7,y=(65001u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3cfd;
L6a3ba3:steps+=3;
r0=((r7>>0)&65535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6962086u);r4=p;}
{u32 t=LD(u32,4,(7230164u),6962087u),p=r4-4;ST(u32,4,p,6962093u,6962087u);r4=p;pc=t;goto out;}
L6a3bad:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3cfd;
L6a3bb5:steps+=4;
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6962104u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6962105u);r4=p;}
{u32 t=LD(u32,4,(7230108u),6962106u),p=r4-4;ST(u32,4,p,6962112u,6962106u);r4=p;pc=t;goto out;}
L6a3bc0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3cf1;
L6a3bc8:steps+=5;
{u32 x=257u,p=r4-4;ST(u32,4,p,x,6962120u);r4=p;}
r0=(28u+r3);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6962128u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6962129u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6962135u,6962130u);r4=p;pc=t;goto out;}
L6a3bd7:steps+=7;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967272u+r5),6962141u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r3),r7,6962144u);
ST(u32,4,(12u+r3),r6,6962147u);
if((cf|zf))goto L6a3ce4;
L6a3bec:steps+=2;
{u32 x=LD(u8,1,(4294967278u+r5),6962156u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3cc5;
L6a3bf6:steps+=1;
r6=(4294967279u+r5);
L6a3bf9:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6962169u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3cc5;
L6a3c03:steps+=3;
r0=LD(u8,1,(4294967295u+r6),6962179u);
r1=((r1>>0)&255u);
goto L6a3cb5;
L6a3c0f:steps+=5;
{u32 x=257u,p=r4-4;ST(u32,4,p,x,6962191u);r4=p;}
r0=(28u+r3);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6962199u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6962200u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6962206u,6962201u);r4=p;pc=t;goto out;}
L6a3c1e:steps+=7;
r1=LD(u32,4,(4294967268u+r5),6962206u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(48u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
ST(u32,4,(4294967264u+r5),r6,6962215u);
r6=(7722464u+r1);
ST(u32,4,(4294967268u+r5),r6,6962224u);
goto L6a3c5f;
L6a3c35:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r6),6962229u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3c64;
L6a3c3c:steps+=3;
r7=LD(u8,1,(0u+r6),6962236u);
r0=((r0>>0)&255u);
goto L6a3c56;
L6a3c44:steps+=5;
r0=LD(u32,4,(4294967264u+r5),6962244u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(7722444u+r0),6962247u)))<<0)&255u);
{u32 x=LD(u8,1,(29u+r3+(r7<<0)),6962253u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(29u+r3+(r7<<0)),z,6962253u);}
r0=LD(u8,1,(1u+r6),6962257u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6a3c56:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=6962244u;goto out_flags;}goto L6a3c44;}
L6a3c5a:steps+=3;
r7=LD(u32,4,(8u+r5),6962266u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a3c5f:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6962271u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6962229u;goto out_flags;}goto L6a3c35;}
L6a3c64:steps+=6;
r6=LD(u32,4,(4294967268u+r5),6962276u);
{u32 x=LD(u32,4,(4294967264u+r5),6962279u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,6962279u);}
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4294967264u+r5),6962285u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),r6,6962289u);
if(cf){if(steps>=X->end){pc=6962271u;goto out_flags;}goto L6a3c5f;}
L6a3c76:steps+=4;
r0=r7;
ST(u32,4,(4u+r3),r7,6962296u);
ST(u32,4,(8u+r3),1u,6962299u);
{u32 t=6961162u,p=r4-4;ST(u32,4,p,6962311u,6962306u);r4=p;pc=t;goto out;}
L6a3c87:steps+=5;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,6962311u);r4=p;}
ST(u32,4,(12u+r3),r0,6962313u);
r0=(16u+r3);
r1=(7722452u+r1);
{u32 x=LD(u32,4,r4,6962325u);r4+=4;r2=x;}
L6a3c96:steps+=8;
r6=(r6&4294901760u)|((((u32)(LD(u16,2,(0u+r1),6962326u)))<<0)&65535u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u16,2,(0u+r0),((r6>>0)&65535u),6962330u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=6962326u;goto out_flags;}goto L6a3c96;}
L6a3ca3:steps+=2;
r6=r3;
{u32 t=6961294u,p=r4-4;ST(u32,4,p,6962346u,6962341u);r4=p;pc=t;goto out;}
L6a3caa:steps+=1;
{if(steps>=X->end){pc=6962022u;goto out_flags;}goto L6a3b66;}
L6a3caf:steps+=2;
{u32 x=LD(u8,1,(29u+r3+(r0<<0)),6962351u),y=(4u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(29u+r3+(r0<<0)),z,6962351u);}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a3cb5:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=6962351u;goto out_flags;}goto L6a3caf;}
L6a3cb9:steps+=4;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(4294967295u+r6),6962363u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6962169u;goto out_flags;}goto L6a3bf9;}
L6a3cc5:steps+=2;
r0=(30u+r3);
r1=254u;
L6a3ccd:steps+=4;
{u32 x=LD(u8,1,(0u+r0),6962381u),y=(8u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6962381u);}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6962381u;goto out_flags;}goto L6a3ccd;}
L6a3cd4:steps+=2;
r0=LD(u32,4,(4u+r3),6962388u);
{u32 t=6961162u,p=r4-4;ST(u32,4,p,6962396u,6962391u);r4=p;pc=t;goto out;}
L6a3cdc:steps+=3;
ST(u32,4,(12u+r3),r0,6962396u);
ST(u32,4,(8u+r3),r2,6962399u);
goto L6a3ce7;
L6a3ce4:steps+=1;
ST(u32,4,(8u+r3),r6,6962404u);
L6a3ce7:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(16u+r3);
SAVE_REGS;SAVE_FLAGS;*X->eip=6962412u;if(X->exec(X->cpu,103,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 6962412u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6962413u;if(X->exec(X->cpu,103,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 6962413u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6962414u;if(X->exec(X->cpu,103,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 6962414u;}LOAD_REGS;LOAD_FLAGS;
{if(steps>=X->end){pc=6962339u;goto out_flags;}goto L6a3ca3;}
L6a3cf1:steps+=2;
{u32 x=LD(u32,4,(7784460u),6962417u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6962015u;goto out_flags;}goto L6a3b5f;}
L6a3cfd:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a3d00:steps+=6;
r1=LD(u32,4,(4294967292u+r5),6962432u);
{u32 x=LD(u32,4,r4,6962435u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6962436u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6962439u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6962445u,6962440u);r4=p;pc=t;goto out;}
L6a3d0d:steps+=2;
r4=r5;r5=LD(u32,4,r4,6962445u);r4+=4;
{pc=LD(u32,4,r4,6962446u);r4+=4;goto out;}
L6a3d0f:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6962447u);r4=p;}
{u32 x=7555176u,p=r4-4;ST(u32,4,p,x,6962449u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6962459u,6962454u);r4=p;pc=t;goto out;}
L6a3d1b:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),6962459u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,6962459u);}
{u32 t=6959173u,p=r4-4;ST(u32,4,p,6962468u,6962463u);r4=p;pc=t;goto out;}
L6a3d24:steps+=3;
r7=r0;
ST(u32,4,(4294967260u+r5),r7,6962470u);
{u32 t=6961688u,p=r4-4;ST(u32,4,p,6962478u,6962473u);r4=p;pc=t;goto out;}
L6a3d2e:steps+=3;
r3=LD(u32,4,(104u+r7),6962478u);
r6=LD(u32,4,(8u+r5),6962481u);
{u32 t=6961852u,p=r4-4;ST(u32,4,p,6962489u,6962484u);r4=p;pc=t;goto out;}
L6a3d39:steps+=3;
ST(u32,4,(8u+r5),r0,6962489u);
{u32 x=r0,y=(LD(u32,4,(4u+r3),6962492u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3e9c;
L6a3d45:steps+=2;
{u32 x=544u,p=r4-4;ST(u32,4,p,x,6962501u);r4=p;}
{u32 t=6946517u,p=r4-4;ST(u32,4,p,6962511u,6962506u);r4=p;pc=t;goto out;}
L6a3d4f:steps+=4;
{u32 x=LD(u32,4,r4,6962511u);r4+=4;r1=x;}
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3ea0;
L6a3d5a:steps+=8;
r1=136u;
r6=LD(u32,4,(104u+r7),6962527u);
r7=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6962532u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6962532u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(0u+r3),6962534u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6962534u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6962537u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6962538u),p=r4-4;ST(u32,4,p,x,6962538u);r4=p;}
{u32 t=6961974u,p=r4-4;ST(u32,4,p,6962546u,6962541u);r4=p;pc=t;goto out;}
L6a3d72:steps+=5;
{u32 x=LD(u32,4,r4,6962546u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6962547u);r4+=4;r1=x;}
ST(u32,4,(4294967264u+r5),r0,6962548u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3e7b;
L6a3d7f:steps+=3;
r6=LD(u32,4,(4294967260u+r5),6962559u);
{u32 x=LD(u32,4,(104u+r6),6962562u),p=r4-4;ST(u32,4,p,x,6962562u);r4=p;}
{u32 t=LD(u32,4,(7229792u),6962565u),p=r4-4;ST(u32,4,p,6962571u,6962565u);r4=p;pc=t;goto out;}
L6a3d8b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3da0;
L6a3d8f:steps+=3;
r0=LD(u32,4,(104u+r6),6962575u);
{u32 x=r0,y=(7721376u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3da0;
L6a3d99:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6962585u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6962591u,6962586u);r4=p;pc=t;goto out;}
L6a3d9f:steps+=1;
{u32 x=LD(u32,4,r4,6962591u);r4+=4;r1=x;}
L6a3da0:steps+=4;
ST(u32,4,(104u+r6),r3,6962592u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6962595u);r4=p;}
r7=LD(u32,4,(7229888u),6962596u);
{u32 t=r7,p=r4-4;ST(u32,4,p,6962604u,6962602u);r4=p;pc=t;goto out;}
L6a3dac:steps+=2;
{u32 x=LD(u8,1,(112u+r6),6962604u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3ea0;
L6a3db6:steps+=2;
{u32 x=LD(u8,1,(7722688u),6962614u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3ea0;
L6a3dc3:steps+=2;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,6962627u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,6962634u,6962629u);r4=p;pc=t;goto out;}
L6a3dca:steps+=9;
{u32 x=LD(u32,4,r4,6962634u);r4+=4;r1=x;}
{u32 x=LD(u32,4,(4294967292u+r5),6962635u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6962635u);}
r0=LD(u32,4,(4u+r3),6962639u);
ST(u32,4,(7784476u),r0,6962642u);
r0=LD(u32,4,(8u+r3),6962647u);
ST(u32,4,(7784480u),r0,6962650u);
r0=LD(u32,4,(12u+r3),6962655u);
ST(u32,4,(7784484u),r0,6962658u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a3de9:steps+=3;
ST(u32,4,(4294967268u+r5),r0,6962665u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6a3e01;
L6a3df1:steps+=4;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(16u+r3+(r0<<1)),6962673u)))<<0)&65535u);
ST(u16,2,(7784464u+(r0<<1)),((r1>>0)&65535u),6962678u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=6962665u;goto out_flags;}goto L6a3de9;}
L6a3e01:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a3e03:steps+=3;
ST(u32,4,(4294967268u+r5),r0,6962691u);
{u32 x=r0,y=(257u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6a3e1a;
L6a3e0d:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(28u+r0+(r3<<0)),6962701u)))<<0)&255u);
ST(u8,1,(7721920u+r0),((r1>>0)&255u),6962705u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=6962691u;goto out_flags;}goto L6a3e03;}
L6a3e1a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a3e1c:steps+=3;
ST(u32,4,(4294967268u+r5),r0,6962716u);
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6a3e36;
L6a3e26:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(285u+r0+(r3<<0)),6962726u)))<<0)&255u);
ST(u8,1,(7722184u+r0),((r1>>0)&255u),6962733u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=6962716u;goto out_flags;}goto L6a3e1c;}
L6a3e36:steps+=2;
{u32 x=LD(u32,4,(7722440u),6962742u),p=r4-4;ST(u32,4,p,x,6962742u);r4=p;}
{u32 t=LD(u32,4,(7229792u),6962748u),p=r4-4;ST(u32,4,p,6962754u,6962748u);r4=p;pc=t;goto out;}
L6a3e42:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3e59;
L6a3e46:steps+=3;
r0=LD(u32,4,(7722440u),6962758u);
{u32 x=r0,y=(7721376u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3e59;
L6a3e52:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6962770u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6962776u,6962771u);r4=p;pc=t;goto out;}
L6a3e58:steps+=1;
{u32 x=LD(u32,4,r4,6962776u);r4+=4;r1=x;}
L6a3e59:steps+=3;
ST(u32,4,(7722440u),r3,6962777u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6962783u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6962786u,6962784u);r4=p;pc=t;goto out;}
L6a3e62:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6962786u);
{u32 t=6962800u,p=r4-4;ST(u32,4,p,6962798u,6962793u);r4=p;pc=t;goto out;}
L6a3e6e:steps+=1;
goto L6a3ea0;
L6a3e70:steps+=2;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,6962800u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6962807u,6962802u);r4=p;pc=t;goto out;}
L6a3e77:steps+=2;
{u32 x=LD(u32,4,r4,6962807u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6962808u);r4+=4;goto out;}
L6a3e7b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3ea0;
L6a3e80:steps+=2;
{u32 x=r3,y=(7721376u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3e8f;
L6a3e88:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6962824u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6962830u,6962825u);r4=p;pc=t;goto out;}
L6a3e8e:steps+=1;
{u32 x=LD(u32,4,r4,6962830u);r4+=4;r1=x;}
L6a3e8f:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6962836u,6962831u);r4=p;pc=t;goto out;}
L6a3e94:steps+=2;
ST(u32,4,(0u+r0),22u,6962836u);
goto L6a3ea0;
L6a3e9c:steps+=1;
{u32 x=LD(u32,4,(4294967264u+r5),6962844u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,6962844u);}
L6a3ea0:steps+=2;
r0=LD(u32,4,(4294967264u+r5),6962848u);
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6962856u,6962851u);r4=p;pc=t;goto out;}
L6a3ea8:steps+=1;
{pc=LD(u32,4,r4,6962856u);r4+=4;goto out;}
L6a3ea9:steps+=2;
{u32 x=LD(u32,4,(8202676u),6962857u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3ec4;
L6a3eb2:steps+=2;
{u32 x=4294967293u,p=r4-4;ST(u32,4,p,x,6962866u);r4=p;}
{u32 t=6962447u,p=r4-4;ST(u32,4,p,6962873u,6962868u);r4=p;pc=t;goto out;}
L6a3eb9:steps+=2;
{u32 x=LD(u32,4,r4,6962873u);r4+=4;r1=x;}
ST(u32,4,(8202676u),1u,6962874u);
L6a3ec4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6962886u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6a3ec7(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6962887u:goto L6a3ec7;
case 6962901u:goto L6a3ed5;
case 6962912u:goto L6a3ee0;
case 6962917u:goto L6a3ee5;
case 6962923u:goto L6a3eeb;
case 6962935u:goto L6a3ef7;
case 6962939u:goto L6a3efb;
case 6962944u:goto L6a3f00;
case 6962952u:goto L6a3f08;
case 6962959u:goto L6a3f0f;
case 6962970u:goto L6a3f1a;
case 6962981u:goto L6a3f25;
case 6963005u:goto L6a3f3d;
case 6963010u:goto L6a3f42;
case 6963017u:goto L6a3f49;
case 6963022u:goto L6a3f4e;
case 6963029u:goto L6a3f55;
case 6963037u:goto L6a3f5d;
case 6963042u:goto L6a3f62;
case 6963048u:goto L6a3f68;
case 6963049u:goto L6a3f69;
case 6963062u:goto L6a3f76;
case 6963085u:goto L6a3f8d;
case 6963095u:goto L6a3f97;
case 6963103u:goto L6a3f9f;
case 6963114u:goto L6a3faa;
case 6963122u:goto L6a3fb2;
case 6963127u:goto L6a3fb7;
case 6963149u:goto L6a3fcd;
case 6963154u:goto L6a3fd2;
case 6963160u:goto L6a3fd8;
case 6963170u:goto L6a3fe2;
case 6963180u:goto L6a3fec;
case 6963190u:goto L6a3ff6;
case 6963206u:goto L6a4006;
case 6963212u:goto L6a400c;
case 6963217u:goto L6a4011;
case 6963226u:goto L6a401a;
case 6963234u:goto L6a4022;
case 6963235u:goto L6a4023;
case 6963236u:goto L6a4024;
case 6963239u:goto L6a4027;
case 6963251u:goto L6a4033;
case 6963257u:goto L6a4039;
case 6963265u:goto L6a4041;
case 6963278u:goto L6a404e;
case 6963284u:goto L6a4054;
case 6963289u:goto L6a4059;
case 6963294u:goto L6a405e;
case 6963303u:goto L6a4067;
case 6963310u:goto L6a406e;
case 6963313u:goto L6a4071;
case 6963404u:goto L6a40cc;
case 6963409u:goto L6a40d1;
case 6963414u:goto L6a40d6;
case 6963425u:goto L6a40e1;
case 6963430u:goto L6a40e6;
case 6963439u:goto L6a40ef;
case 6963446u:goto L6a40f6;
case 6963454u:goto L6a40fe;
case 6963467u:goto L6a410b;
case 6963473u:goto L6a4111;
case 6963479u:goto L6a4117;
case 6963487u:goto L6a411f;
case 6963493u:goto L6a4125;
case 6963501u:goto L6a412d;
case 6963519u:goto L6a413f;
case 6963533u:goto L6a414d;
case 6963538u:goto L6a4152;
case 6963548u:goto L6a415c;
case 6963556u:goto L6a4164;
case 6963562u:goto L6a416a;
case 6963570u:goto L6a4172;
case 6963576u:goto L6a4178;
case 6963584u:goto L6a4180;
case 6963602u:goto L6a4192;
case 6963616u:goto L6a41a0;
case 6963621u:goto L6a41a5;
case 6963631u:goto L6a41af;
case 6963639u:goto L6a41b7;
case 6963663u:goto L6a41cf;
case 6963677u:goto L6a41dd;
case 6963685u:goto L6a41e5;
case 6963702u:goto L6a41f6;
case 6963706u:goto L6a41fa;
case 6963731u:goto L6a4213;
case 6963738u:goto L6a421a;
case 6963765u:goto L6a4235;
case 6963773u:goto L6a423d;
case 6963778u:goto L6a4242;
case 6963783u:goto L6a4247;
case 6963787u:goto L6a424b;
case 6963796u:goto L6a4254;
case 6963805u:goto L6a425d;
case 6963814u:goto L6a4266;
case 6963823u:goto L6a426f;
case 6963835u:goto L6a427b;
case 6963844u:goto L6a4284;
case 6963849u:goto L6a4289;
case 6963869u:goto L6a429d;
case 6963881u:goto L6a42a9;
case 6963902u:goto L6a42be;
case 6963910u:goto L6a42c6;
case 6963915u:goto L6a42cb;
case 6963935u:goto L6a42df;
case 6963944u:goto L6a42e8;
case 6963965u:goto L6a42fd;
case 6963970u:goto L6a4302;
case 6963975u:goto L6a4307;
case 6963980u:goto L6a430c;
case 6963989u:goto L6a4315;
case 6964001u:goto L6a4321;
case 6964006u:goto L6a4326;
case 6964022u:goto L6a4336;
case 6964031u:goto L6a433f;
case 6964040u:goto L6a4348;
case 6964046u:goto L6a434e;
case 6964052u:goto L6a4354;
case 6964069u:goto L6a4365;
case 6964073u:goto L6a4369;
case 6964079u:goto L6a436f;
case 6964096u:goto L6a4380;
case 6964104u:goto L6a4388;
case 6964112u:goto L6a4390;
case 6964120u:goto L6a4398;
case 6964128u:goto L6a43a0;
case 6964136u:goto L6a43a8;
case 6964144u:goto L6a43b0;
case 6964147u:goto L6a43b3;
case 6964163u:goto L6a43c3;
case 6964172u:goto L6a43cc;
case 6964183u:goto L6a43d7;
case 6964197u:goto L6a43e5;
case 6964208u:goto L6a43f0;
case 6964213u:goto L6a43f5;
case 6964225u:goto L6a4401;
case 6964231u:goto L6a4407;
case 6964240u:goto L6a4410;
case 6964242u:goto L6a4412;
case 6964247u:goto L6a4417;
case 6964251u:goto L6a441b;
case 6964255u:goto L6a441f;
case 6964263u:goto L6a4427;
case 6964276u:goto L6a4434;
case 6964303u:goto L6a444f;
case 6964315u:goto L6a445b;
case 6964323u:goto L6a4463;
case 6964332u:goto L6a446c;
case 6964340u:goto L6a4474;
case 6964347u:goto L6a447b;
case 6964355u:goto L6a4483;
case 6964360u:goto L6a4488;
case 6964384u:goto L6a44a0;
case 6964388u:goto L6a44a4;
case 6964396u:goto L6a44ac;
case 6964411u:goto L6a44bb;
case 6964420u:goto L6a44c4;
case 6964424u:goto L6a44c8;
case 6964432u:goto L6a44d0;
case 6964440u:goto L6a44d8;
case 6964454u:goto L6a44e6;
case 6964477u:goto L6a44fd;
case 6964484u:goto L6a4504;
case 6964493u:goto L6a450d;
case 6964506u:goto L6a451a;
case 6964517u:goto L6a4525;
case 6964529u:goto L6a4531;
case 6964536u:goto L6a4538;
case 6964550u:goto L6a4546;
case 6964567u:goto L6a4557;
case 6964575u:goto L6a455f;
case 6964584u:goto L6a4568;
case 6964589u:goto L6a456d;
case 6964595u:goto L6a4573;
case 6964604u:goto L6a457c;
case 6964610u:goto L6a4582;
case 6964619u:goto L6a458b;
case 6964628u:goto L6a4594;
case 6964633u:goto L6a4599;
case 6964638u:goto L6a459e;
case 6964647u:goto L6a45a7;
case 6964660u:goto L6a45b4;
case 6964669u:goto L6a45bd;
case 6964682u:goto L6a45ca;
case 6964690u:goto L6a45d2;
case 6964696u:goto L6a45d8;
case 6964705u:goto L6a45e1;
case 6964710u:goto L6a45e6;
case 6964722u:goto L6a45f2;
case 6964726u:goto L6a45f6;
case 6964733u:goto L6a45fd;
case 6964745u:goto L6a4609;
case 6964758u:goto L6a4616;
case 6964760u:goto L6a4618;
case 6964765u:goto L6a461d;
case 6964774u:goto L6a4626;
case 6964779u:goto L6a462b;
case 6964782u:goto L6a462e;
case 6964791u:goto L6a4637;
case 6964806u:goto L6a4646;
case 6964817u:goto L6a4651;
case 6964827u:goto L6a465b;
case 6964834u:goto L6a4662;
case 6964836u:goto L6a4664;
case 6964886u:goto L6a4696;
case 6964889u:goto L6a4699;
case 6964903u:goto L6a46a7;
case 6964908u:goto L6a46ac;
case 6964924u:goto L6a46bc;
case 6964927u:goto L6a46bf;
case 6964929u:goto L6a46c1;
case 6964935u:goto L6a46c7;
case 6964939u:goto L6a46cb;
case 6964955u:goto L6a46db;
case 6964958u:goto L6a46de;
case 6964960u:goto L6a46e0;
case 6964965u:goto L6a46e5;
case 6964976u:goto L6a46f0;
case 6964982u:goto L6a46f6;
case 6964989u:goto L6a46fd;
case 6964994u:goto L6a4702;
case 6965003u:goto L6a470b;
case 6965011u:goto L6a4713;
case 6965020u:goto L6a471c;
case 6965027u:goto L6a4723;
case 6965044u:goto L6a4734;
case 6965068u:goto L6a474c;
case 6965079u:goto L6a4757;
case 6965087u:goto L6a475f;
case 6965095u:goto L6a4767;
case 6965101u:goto L6a476d;
case 6965105u:goto L6a4771;
case 6965108u:goto L6a4774;
case 6965116u:goto L6a477c;
case 6965119u:goto L6a477f;
case 6965121u:goto L6a4781;
case 6965124u:goto L6a4784;
case 6965129u:goto L6a4789;
case 6965133u:goto L6a478d;
case 6965135u:goto L6a478f;
case 6965139u:goto L6a4793;
case 6965153u:goto L6a47a1;
case 6965165u:goto L6a47ad;
case 6965167u:goto L6a47af;
case 6965173u:goto L6a47b5;
case 6965182u:goto L6a47be;
case 6965196u:goto L6a47cc;
case 6965199u:goto L6a47cf;
case 6965205u:goto L6a47d5;
case 6965208u:goto L6a47d8;
case 6965214u:goto L6a47de;
case 6965224u:goto L6a47e8;
case 6965230u:goto L6a47ee;
case 6965243u:goto L6a47fb;
case 6965258u:goto L6a480a;
case 6965261u:goto L6a480d;
case 6965266u:goto L6a4812;
case 6965289u:goto L6a4829;
case 6965293u:goto L6a482d;
case 6965300u:goto L6a4834;
case 6965312u:goto L6a4840;
case 6965318u:goto L6a4846;
case 6965320u:goto L6a4848;
case 6965324u:goto L6a484c;
case 6965331u:goto L6a4853;
case 6965335u:goto L6a4857;
case 6965343u:goto L6a485f;
case 6965348u:goto L6a4864;
case 6965354u:goto L6a486a;
case 6965355u:goto L6a486b;
case 6965359u:goto L6a486f;
case 6965362u:goto L6a4872;
case 6965365u:goto L6a4875;
case 6965375u:goto L6a487f;
case 6965382u:goto L6a4886;
case 6965388u:goto L6a488c;
case 6965394u:goto L6a4892;
case 6965398u:goto L6a4896;
case 6965404u:goto L6a489c;
case 6965408u:goto L6a48a0;
case 6965412u:goto L6a48a4;
case 6965419u:goto L6a48ab;
case 6965434u:goto L6a48ba;
case 6965448u:goto L6a48c8;
case 6965451u:goto L6a48cb;
case 6965468u:goto L6a48dc;
case 6965475u:goto L6a48e3;
case 6965481u:goto L6a48e9;
case 6965493u:goto L6a48f5;
case 6965496u:goto L6a48f8;
case 6965505u:goto L6a4901;
case 6965509u:goto L6a4905;
case 6965515u:goto L6a490b;
case 6965542u:goto L6a4926;
case 6965549u:goto L6a492d;
case 6965554u:goto L6a4932;
case 6965571u:goto L6a4943;
case 6965578u:goto L6a494a;
case 6965580u:goto L6a494c;
case 6965586u:goto L6a4952;
case 6965598u:goto L6a495e;
case 6965599u:goto L6a495f;
case 6965605u:goto L6a4965;
case 6965611u:goto L6a496b;
case 6965623u:goto L6a4977;
case 6965626u:goto L6a497a;
case 6965632u:goto L6a4980;
case 6965640u:goto L6a4988;
case 6965645u:goto L6a498d;
case 6965657u:goto L6a4999;
case 6965670u:goto L6a49a6;
case 6965675u:goto L6a49ab;
case 6965693u:goto L6a49bd;
case 6965699u:goto L6a49c3;
case 6965706u:goto L6a49ca;
case 6965709u:goto L6a49cd;
case 6965725u:goto L6a49dd;
case 6965765u:goto L6a4a05;
case 6965779u:goto L6a4a13;
case 6965784u:goto L6a4a18;
case 6965800u:goto L6a4a28;
case 6965811u:goto L6a4a33;
case 6965823u:goto L6a4a3f;
case 6965827u:goto L6a4a43;
case 6965832u:goto L6a4a48;
case 6965848u:goto L6a4a58;
case 6965856u:goto L6a4a60;
case 6965868u:goto L6a4a6c;
case 6965871u:goto L6a4a6f;
case 6965900u:goto L6a4a8c;
case 6965910u:goto L6a4a96;
case 6965914u:goto L6a4a9a;
case 6965919u:goto L6a4a9f;
case 6965926u:goto L6a4aa6;
case 6965936u:goto L6a4ab0;
case 6965943u:goto L6a4ab7;
case 6965948u:goto L6a4abc;
case 6965962u:goto L6a4aca;
case 6965964u:goto L6a4acc;
case 6965967u:goto L6a4acf;
case 6965978u:goto L6a4ada;
case 6965983u:goto L6a4adf;
case 6965999u:goto L6a4aef;
case 6966007u:goto L6a4af7;
case 6966015u:goto L6a4aff;
case 6966020u:goto L6a4b04;
case 6966025u:goto L6a4b09;
case 6966033u:goto L6a4b11;
case 6966056u:goto L6a4b28;
case 6966063u:goto L6a4b2f;
case 6966065u:goto L6a4b31;
case 6966070u:goto L6a4b36;
case 6966075u:goto L6a4b3b;
case 6966081u:goto L6a4b41;
case 6966091u:goto L6a4b4b;
case 6966097u:goto L6a4b51;
case 6966098u:goto L6a4b52;
case 6966101u:goto L6a4b55;
case 6966110u:goto L6a4b5e;
case 6966120u:goto L6a4b68;
case 6966144u:goto L6a4b80;
case 6966150u:goto L6a4b86;
case 6966156u:goto L6a4b8c;
case 6966159u:goto L6a4b8f;
case 6966162u:goto L6a4b92;
case 6966174u:goto L6a4b9e;
case 6966188u:goto L6a4bac;
case 6966194u:goto L6a4bb2;
case 6966200u:goto L6a4bb8;
case 6966203u:goto L6a4bbb;
case 6966209u:goto L6a4bc1;
case 6966213u:goto L6a4bc5;
case 6966224u:goto L6a4bd0;
case 6966230u:goto L6a4bd6;
case 6966236u:goto L6a4bdc;
case 6966242u:goto L6a4be2;
case 6966245u:goto L6a4be5;
case 6966256u:goto L6a4bf0;
case 6966259u:goto L6a4bf3;
case 6966278u:goto L6a4c06;
case 6966280u:goto L6a4c08;
case 6966292u:goto L6a4c14;
case 6966308u:goto L6a4c24;
case 6966313u:goto L6a4c29;
case 6966320u:goto L6a4c30;
case 6966330u:goto L6a4c3a;
case 6966332u:goto L6a4c3c;
case 6966346u:goto L6a4c4a;
case 6966350u:goto L6a4c4e;
case 6966357u:goto L6a4c55;
case 6966364u:goto L6a4c5c;
case 6966369u:goto L6a4c61;
case 6966379u:goto L6a4c6b;
case 6966386u:goto L6a4c72;
case 6966394u:goto L6a4c7a;
case 6966405u:goto L6a4c85;
case 6966411u:goto L6a4c8b;
case 6966417u:goto L6a4c91;
case 6966423u:goto L6a4c97;
case 6966434u:goto L6a4ca2;
case 6966438u:goto L6a4ca6;
case 6966444u:goto L6a4cac;
case 6966445u:goto L6a4cad;
case 6966457u:goto L6a4cb9;
case 6966460u:goto L6a4cbc;
case 6966465u:goto L6a4cc1;
case 6966466u:goto L6a4cc2;
case 6966473u:goto L6a4cc9;
case 6966475u:goto L6a4ccb;
case 6966494u:goto L6a4cde;
case 6966500u:goto L6a4ce4;
case 6966505u:goto L6a4ce9;
case 6966512u:goto L6a4cf0;
case 6966513u:goto L6a4cf1;
case 6966521u:goto L6a4cf9;
case 6966524u:goto L6a4cfc;
case 6966542u:goto L6a4d0e;
case 6966548u:goto L6a4d14;
case 6966550u:goto L6a4d16;
case 6966557u:goto L6a4d1d;
default:goto out_flags;}
L6a3ec7:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6962887u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6962890u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6962891u);r4=p;}
r6=LD(u32,4,(12u+r5),6962892u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6962895u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6962901u,6962896u);r4=p;pc=t;goto out;}
L6a3ed5:steps+=5;
ST(u32,4,(12u+r5),r0,6962901u);
r0=LD(u32,4,(12u+r6),6962904u);
{u32 x=((r0>>0)&255u),y=(130u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6962909u);r4+=4;r1=x;}
if(!zf)goto L6a3ef7;
L6a3ee0:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6962917u,6962912u);r4=p;pc=t;goto out;}
L6a3ee5:steps+=1;
ST(u32,4,(0u+r0),9u,6962917u);
L6a3eeb:steps+=3;
{u32 x=LD(u32,4,(12u+r6),6962923u),y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,6962923u);}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a4024;
L6a3ef7:steps+=2;
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3f08;
L6a3efb:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6962944u,6962939u);r4=p;pc=t;goto out;}
L6a3f00:steps+=2;
ST(u32,4,(0u+r0),34u,6962944u);
{if(steps>=X->end){pc=6962923u;goto out_flags;}goto L6a3eeb;}
L6a3f08:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6962952u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3f25;
L6a3f0f:steps+=3;
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),r3,6962961u);
if(zf)goto L6a3f9f;
L6a3f1a:steps+=4;
r1=LD(u32,4,(8u+r6),6962970u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r1,6962976u);
ST(u32,4,(12u+r6),r0,6962978u);
L6a3f25:steps+=8;
r0=LD(u32,4,(12u+r6),6962981u);
{u32 x=r0,y=(4294967279u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&65535u),y=(268u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r6),r0,6962994u);
ST(u32,4,(4u+r6),r3,6962997u);
ST(u32,4,(4294967292u+r5),r3,6963000u);
if(!zf)goto L6a3f69;
L6a3f3d:steps+=1;
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6963010u,6963005u);r4=p;pc=t;goto out;}
L6a3f42:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3f55;
L6a3f49:steps+=1;
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6963022u,6963017u);r4=p;pc=t;goto out;}
L6a3f4e:steps+=3;
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a3f62;
L6a3f55:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6963029u),p=r4-4;ST(u32,4,p,x,6963029u);r4=p;}
{u32 t=7011774u,p=r4-4;ST(u32,4,p,6963037u,6963032u);r4=p;pc=t;goto out;}
L6a3f5d:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6963039u);r4+=4;r1=x;}
if(!zf)goto L6a3f69;
L6a3f62:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6963042u);r4=p;}
{u32 t=6987324u,p=r4-4;ST(u32,4,p,6963048u,6963043u);r4=p;pc=t;goto out;}
L6a3f68:steps+=1;
{u32 x=LD(u32,4,r4,6963048u);r4+=4;r1=x;}
L6a3f69:steps+=3;
{u32 x=LD(u16,2,(12u+r6),6963049u),y=(264u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6963055u);r4=p;}
if(zf)goto L6a3ff6;
L6a3f76:steps+=10;
r0=LD(u32,4,(8u+r6),6963062u);
r7=LD(u32,4,(0u+r6),6963065u);
r1=(1u+r0);
ST(u32,4,(0u+r6),r1,6963070u);
r1=LD(u32,4,(24u+r6),6963072u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),r1,6963080u);
if(((sf^of)|zf))goto L6a3faa;
L6a3f8d:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6963085u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6963086u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6963087u),p=r4-4;ST(u32,4,p,x,6963087u);r4=p;}
{u32 t=6986647u,p=r4-4;ST(u32,4,p,6963095u,6963090u);r4=p;pc=t;goto out;}
L6a3f97:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967292u+r5),r0,6963098u);
goto L6a3fec;
L6a3f9f:steps+=4;
{u32 x=r0,y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r6),r0,6963106u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a4023;
L6a3faa:steps+=3;
r1=LD(u32,4,(12u+r5),6963114u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3fcd;
L6a3fb2:steps+=2;
{u32 x=r1,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3fcd;
L6a3fb7:steps+=7;
r0=r1;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8198272u+(r2<<2)),6963140u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a3fd2;
L6a3fcd:steps+=1;
r0=7723408u;
L6a3fd2:steps+=2;
{u32 x=LD(u8,1,(4u+r0),6963154u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a3fec;
L6a3fd8:steps+=5;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6963160u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6963162u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6963163u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6963164u);r4=p;}
{u32 t=7011493u,p=r4-4;ST(u32,4,p,6963170u,6963165u);r4=p;pc=t;goto out;}
L6a3fe2:steps+=4;
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4011;
L6a3fec:steps+=4;
r0=LD(u32,4,(8u+r6),6963180u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r5),6963183u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),6963186u);
goto L6a400c;
L6a3ff6:steps+=7;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6963193u);r4=p;}
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6963197u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6963198u),p=r4-4;ST(u32,4,p,x,6963198u);r4=p;}
{u32 t=6986647u,p=r4-4;ST(u32,4,p,6963206u,6963201u);r4=p;pc=t;goto out;}
L6a4006:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967292u+r5),r0,6963209u);
L6a400c:steps+=2;
{u32 x=LD(u32,4,(4294967292u+r5),6963212u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a401a;
L6a4011:steps+=3;
{u32 x=LD(u32,4,(12u+r6),6963217u),y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,6963217u);}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a4022;
L6a401a:steps+=2;
r0=LD(u32,4,(8u+r5),6963226u);
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a4022:steps+=1;
{u32 x=LD(u32,4,r4,6963234u);r4+=4;r7=x;}
L6a4023:steps+=1;
{u32 x=LD(u32,4,r4,6963235u);r4+=4;r3=x;}
L6a4024:steps+=3;
{u32 x=LD(u32,4,r4,6963236u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,6963237u);r4+=4;
{pc=LD(u32,4,r4,6963238u);r4+=4;goto out;}
L6a4027:steps+=6;
{u32 x=LD(u8,1,(12u+r7),6963239u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6963243u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6963244u);r4=p;}
r6=r0;
r3=r1;
if(zf)goto L6a4067;
L6a4033:steps+=2;
{u32 x=LD(u32,4,(8u+r7),6963251u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4067;
L6a4039:steps+=3;
r0=LD(u32,4,(12u+r4),6963257u);
{u32 x=LD(u32,4,(0u+r6),6963261u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6963261u);}
goto L6a406e;
L6a4041:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r3),6963265u)))<<0)&255u);
{u32 x=LD(u32,4,(12u+r4),6963267u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6963267u);}
r1=r7;
{u32 t=7012246u,p=r4-4;ST(u32,4,p,6963278u,6963273u);r4=p;pc=t;goto out;}
L6a404e:steps+=3;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(0u+r6),6963279u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4067;
L6a4054:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6963289u,6963284u);r4=p;pc=t;goto out;}
L6a4059:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6963289u),y=(42u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a406e;
L6a405e:steps+=3;
r1=r7;
r0=(r0&4294967040u)|((((u32)(63u))<<0)&255u);
{u32 t=7012246u,p=r4-4;ST(u32,4,p,6963303u,6963298u);r4=p;pc=t;goto out;}
L6a4067:steps+=2;
{u32 x=LD(u32,4,(12u+r4),6963303u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6963265u;goto out_flags;}goto L6a4041;}
L6a406e:steps+=3;
{u32 x=LD(u32,4,r4,6963310u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6963311u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6963312u);r4+=4;goto out;}
L6a4071:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6963313u);r4=p;}
r5=(4294966792u+r4);
{u32 x=r4,y=(632u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6963327u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(500u+r5),r0,6963334u);
r0=LD(u32,4,(512u+r5),6963340u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6963346u);r4=p;}
r3=LD(u32,4,(516u+r5),6963347u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6963353u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6963356u);r4=p;}
r7=LD(u32,4,(524u+r5),6963357u);
{u32 x=LD(u32,4,(520u+r5),6963363u),p=r4-4;ST(u32,4,p,x,6963363u);r4=p;}
r1=(4294967196u+r5);
ST(u32,4,(4294967248u+r5),r0,6963372u);
ST(u32,4,(4294967252u+r5),r7,6963375u);
ST(u32,4,(4294967220u+r5),r6,6963378u);
ST(u32,4,(4294967272u+r5),r6,6963381u);
ST(u32,4,(4294967232u+r5),r6,6963384u);
ST(u32,4,(4294967264u+r5),r6,6963387u);
ST(u32,4,(4294967236u+r5),r6,6963390u);
ST(u32,4,(4294967216u+r5),r6,6963393u);
ST(u32,4,(4294967228u+r5),r6,6963396u);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6963404u,6963399u);r4=p;pc=t;goto out;}
L6a40cc:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),6963404u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a40fe;
L6a40d1:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6963414u,6963409u);r4=p;pc=t;goto out;}
L6a40d6:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6963414u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6963415u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6963416u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6963417u);r4=p;}
ST(u32,4,(0u+r0),22u,6963418u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6963424u);r4=p;}
L6a40e1:steps+=1;
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6963430u,6963425u);r4=p;pc=t;goto out;}
L6a40e6:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967208u+r5),6963433u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a40f6;
L6a40ef:steps+=2;
r0=LD(u32,4,(4294967204u+r5),6963439u);
{u32 x=LD(u32,4,(112u+r0),6963442u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6963442u);}
L6a40f6:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a49cd;
L6a40fe:steps+=3;
r0=LD(u32,4,(4294967248u+r5),6963454u);
{u32 x=LD(u8,1,(12u+r0),6963457u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a41af;
L6a410b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6963467u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6963473u,6963468u);r4=p;pc=t;goto out;}
L6a4111:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6963476u);r4+=4;r1=x;}
if(zf)goto L6a414d;
L6a4117:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),6963479u),p=r4-4;ST(u32,4,p,x,6963479u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6963487u,6963482u);r4=p;pc=t;goto out;}
L6a411f:steps+=3;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6963490u);r4+=4;r1=x;}
if(zf)goto L6a414d;
L6a4125:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),6963493u),p=r4-4;ST(u32,4,p,x,6963493u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6963501u,6963496u);r4=p;pc=t;goto out;}
L6a412d:steps+=4;
{u32 x=LD(u32,4,(4294967248u+r5),6963501u),p=r4-4;ST(u32,4,p,x,6963501u);r4=p;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(8198272u+(r0<<2));
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6963519u,6963514u);r4=p;pc=t;goto out;}
L6a413f:steps+=7;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(0u+r6),6963525u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6963527u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6963528u);r4+=4;r1=x;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a4152;
L6a414d:steps+=1;
r0=7723408u;
L6a4152:steps+=2;
{u32 x=LD(u8,1,(36u+r0),6963538u),y=(127u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6963409u;goto out_flags;}goto L6a40d1;}
L6a415c:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),6963548u),p=r4-4;ST(u32,4,p,x,6963548u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6963556u,6963551u);r4=p;pc=t;goto out;}
L6a4164:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6963559u);r4+=4;r1=x;}
if(zf)goto L6a41a0;
L6a416a:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),6963562u),p=r4-4;ST(u32,4,p,x,6963562u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6963570u,6963565u);r4=p;pc=t;goto out;}
L6a4172:steps+=3;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6963573u);r4+=4;r1=x;}
if(zf)goto L6a41a0;
L6a4178:steps+=2;
{u32 x=LD(u32,4,(4294967248u+r5),6963576u),p=r4-4;ST(u32,4,p,x,6963576u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6963584u,6963579u);r4=p;pc=t;goto out;}
L6a4180:steps+=4;
{u32 x=LD(u32,4,(4294967248u+r5),6963584u),p=r4-4;ST(u32,4,p,x,6963584u);r4=p;}
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(8198272u+(r0<<2));
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6963602u,6963597u);r4=p;pc=t;goto out;}
L6a4192:steps+=7;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(0u+r6),6963608u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6963610u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6963611u);r4+=4;r1=x;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a41a5;
L6a41a0:steps+=1;
r0=7723408u;
L6a41a5:steps+=2;
{u32 x=LD(u8,1,(36u+r0),6963621u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6963409u;goto out_flags;}goto L6a40d1;}
L6a41af:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6963409u;goto out_flags;}goto L6a40d1;}
L6a41b7:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r3),6963639u)))<<0)&255u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967244u+r5),r6,6963645u);
ST(u32,4,(4294967256u+r5),r6,6963648u);
ST(u32,4,(4294967212u+r5),r6,6963651u);
ST(u8,1,(4294967271u+r5),((r2>>0)&255u),6963654u);
if(zf)goto L6a49bd;
L6a41cf:steps+=4;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967244u+r5),6963664u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967224u+r5),r3,6963668u);
if((sf^of))goto L6a49bd;
L6a41dd:steps+=4;
r0=(r0&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a41f6;
L6a41e5:steps+=5;
r0=(u32)(i32)(i8)(((r2>>0)&255u));
r0=LD(u8,1,(7238288u+r0),6963688u);
{u32 x=r0,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6a41fa;
L6a41f6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a41fa:steps+=7;
r0=(u32)(i32)(i8)(LD(u8,1,(7238320u+r1+(r0<<3)),6963706u));
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6963714u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,6963719u);r4+=4;r1=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967180u+r5),r0,6963722u);
if(!(cf|zf))goto L6a498d;
L6a4213:steps+=1;
{pc=LD(u32,4,(6965733u+(r0<<2)),6963731u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6a421a:steps+=8;
{u32 x=LD(u32,4,(4294967264u+r5),6963738u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,6963738u);}
ST(u32,4,(4294967176u+r5),r6,6963742u);
ST(u32,4,(4294967216u+r5),r6,6963745u);
ST(u32,4,(4294967232u+r5),r6,6963748u);
ST(u32,4,(4294967236u+r5),r6,6963751u);
ST(u32,4,(4294967272u+r5),r6,6963754u);
ST(u32,4,(4294967228u+r5),r6,6963757u);
goto L6a498d;
L6a4235:steps+=3;
r0=(u32)(i32)(i8)(((r2>>0)&255u));
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a427b;
L6a423d:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a426f;
L6a4242:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a4266;
L6a4247:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a425d;
L6a424b:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6a498d;
L6a4254:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),6963796u),y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,6963796u);}
goto L6a498d;
L6a425d:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),6963805u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,6963805u);}
goto L6a498d;
L6a4266:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),6963814u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,6963814u);}
goto L6a498d;
L6a426f:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),6963823u),y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,6963823u);}
goto L6a498d;
L6a427b:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),6963835u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,6963835u);}
goto L6a498d;
L6a4284:steps+=2;
{u32 x=((r2>>0)&255u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a42a9;
L6a4289:steps+=6;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967252u+r5),r7,6963852u);
r7=LD(u32,4,(4294967292u+r7),6963855u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967232u+r5),r7,6963860u);
if(!(sf^of))goto L6a498d;
L6a429d:steps+=3;
{u32 x=LD(u32,4,(4294967272u+r5),6963869u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,6963869u);}
{u32 y=LD(u32,4,(4294967232u+r5),6963873u),z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967232u+r5),z,6963873u);}
goto L6a498d;
L6a42a9:steps+=6;
r0=LD(u32,4,(4294967232u+r5),6963881u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(10u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=(u32)(i32)(i8)(((r2>>0)&255u));
r0=(4294967248u+r0+(r1<<0));
ST(u32,4,(4294967232u+r5),r0,6963894u);
goto L6a498d;
L6a42be:steps+=2;
ST(u32,4,(4294967264u+r5),r6,6963902u);
goto L6a498d;
L6a42c6:steps+=2;
{u32 x=((r2>>0)&255u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a42e8;
L6a42cb:steps+=6;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967252u+r5),r7,6963918u);
r7=LD(u32,4,(4294967292u+r7),6963921u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967264u+r5),r7,6963926u);
if(!(sf^of))goto L6a498d;
L6a42df:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),6963935u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,6963935u);}
goto L6a498d;
L6a42e8:steps+=6;
r0=LD(u32,4,(4294967264u+r5),6963944u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(10u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r1=(u32)(i32)(i8)(((r2>>0)&255u));
r0=(4294967248u+r0+(r1<<0));
ST(u32,4,(4294967264u+r5),r0,6963957u);
goto L6a498d;
L6a42fd:steps+=2;
{u32 x=((r2>>0)&255u),y=(73u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4348;
L6a4302:steps+=2;
{u32 x=((r2>>0)&255u),y=(104u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a433f;
L6a4307:steps+=2;
{u32 x=((r2>>0)&255u),y=(108u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4321;
L6a430c:steps+=2;
{u32 x=((r2>>0)&255u),y=(119u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a498d;
L6a4315:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),6963989u),y=(2048u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,6963989u);}
goto L6a498d;
L6a4321:steps+=2;
{u32 x=LD(u8,1,(0u+r3),6964001u),y=(108u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4336;
L6a4326:steps+=4;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967272u+r5),6964007u),y=(4096u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,6964007u);}
ST(u32,4,(4294967224u+r5),r3,6964014u);
goto L6a498d;
L6a4336:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),6964022u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,6964022u);}
goto L6a498d;
L6a433f:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),6964031u),y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,6964031u);}
goto L6a498d;
L6a4348:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r3),6964040u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(54u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4365;
L6a434e:steps+=2;
{u32 x=LD(u8,1,(1u+r3),6964046u),y=(52u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4365;
L6a4354:steps+=5;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967272u+r5),6964054u),y=(32768u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,6964054u);}
ST(u32,4,(4294967224u+r5),r3,6964061u);
goto L6a498d;
L6a4365:steps+=2;
{u32 x=((r0>>0)&255u),y=(51u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4380;
L6a4369:steps+=2;
{u32 x=LD(u8,1,(1u+r3),6964073u),y=(50u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4380;
L6a436f:steps+=5;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967272u+r5),6964081u),y=(4294934527u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,6964081u);}
ST(u32,4,(4294967224u+r5),r3,6964088u);
goto L6a498d;
L6a4380:steps+=2;
{u32 x=((r0>>0)&255u),y=(100u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a498d;
L6a4388:steps+=2;
{u32 x=((r0>>0)&255u),y=(105u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a498d;
L6a4390:steps+=2;
{u32 x=((r0>>0)&255u),y=(111u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a498d;
L6a4398:steps+=2;
{u32 x=((r0>>0)&255u),y=(117u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a498d;
L6a43a0:steps+=2;
{u32 x=((r0>>0)&255u),y=(120u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a498d;
L6a43a8:steps+=2;
{u32 x=((r0>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a498d;
L6a43b0:steps+=1;
ST(u32,4,(4294967180u+r5),r6,6964144u);
L6a43b3:steps+=6;
r0=(4294967196u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6964150u);r4=p;}
r0=((r2>>0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6964154u);r4=p;}
ST(u32,4,(4294967228u+r5),r6,6964155u);
{u32 t=6913459u,p=r4-4;ST(u32,4,p,6964163u,6964158u);r4=p;pc=t;goto out;}
L6a43c3:steps+=5;
{u32 x=LD(u32,4,r4,6964163u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967271u+r5),6964166u)))<<0)&255u);
{u32 x=LD(u32,4,r4,6964169u);r4+=4;r1=x;}
if(zf)goto L6a43e5;
L6a43cc:steps+=3;
r1=LD(u32,4,(4294967248u+r5),6964172u);
r6=(4294967244u+r5);
{u32 t=7012246u,p=r4-4;ST(u32,4,p,6964183u,6964178u);r4=p;pc=t;goto out;}
L6a43d7:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r3),6964183u)))<<0)&255u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967224u+r5),r3,6964188u);
if(zf)goto L6a49a6;
L6a43e5:steps+=3;
r1=LD(u32,4,(4294967248u+r5),6964197u);
r6=(4294967244u+r5);
{u32 t=7012246u,p=r4-4;ST(u32,4,p,6964208u,6964203u);r4=p;pc=t;goto out;}
L6a43f0:steps+=1;
goto L6a498d;
L6a43f5:steps+=3;
r0=(u32)(i32)(i8)(((r2>>0)&255u));
{u32 x=r0,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a4573;
L6a4401:steps+=1;
if(zf)goto L6a45f2;
L6a4407:steps+=2;
{u32 x=r0,y=(83u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a44bb;
L6a4410:steps+=1;
if(zf)goto L6a446c;
L6a4412:steps+=2;
{u32 x=r0,y=(65u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a4427;
L6a4417:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a445b;
L6a441b:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a4427;
L6a441f:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6a4875;
L6a4427:steps+=3;
{u32 x=((r2>>0)&255u),y=(32u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(4294967176u+r5),1u,6964266u);
ST(u8,1,(4294967271u+r5),((r2>>0)&255u),6964273u);
L6a4434:steps+=7;
{u32 x=LD(u32,4,(4294967272u+r5),6964276u),y=(64u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,6964276u);}
{u32 x=LD(u32,4,(4294967264u+r5),6964280u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(4294967276u+r5);
r0=512u;
ST(u32,4,(4294967260u+r5),r3,6964291u);
ST(u32,4,(4294967192u+r5),r0,6964294u);
if(!(sf^of))goto L6a4616;
L6a444f:steps+=2;
ST(u32,4,(4294967264u+r5),6u,6964303u);
goto L6a4664;
L6a445b:steps+=2;
{u32 x=LD(u16,2,(4294967272u+r5),6964315u),y=(2096u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a44d8;
L6a4463:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),6964323u),y=(2048u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,6964323u);}
goto L6a44d8;
L6a446c:steps+=2;
{u32 x=LD(u16,2,(4294967272u+r5),6964332u),y=(2096u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a447b;
L6a4474:steps+=1;
{u32 x=LD(u32,4,(4294967272u+r5),6964340u),y=(2048u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,6964340u);}
L6a447b:steps+=3;
r1=LD(u32,4,(4294967264u+r5),6964347u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4488;
L6a4483:steps+=1;
r1=2147483647u;
L6a4488:steps+=6;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u16,2,(4294967272u+r5),6964363u),y=(2064u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967252u+r5),r7,6964369u);
r7=LD(u32,4,(4294967292u+r7),6964372u);
ST(u32,4,(4294967260u+r5),r7,6964375u);
if(zf)goto L6a4853;
L6a44a0:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a44ac;
L6a44a4:steps+=2;
r0=LD(u32,4,(7722940u),6964388u);
ST(u32,4,(4294967260u+r5),r0,6964393u);
L6a44ac:steps+=3;
r0=LD(u32,4,(4294967260u+r5),6964396u);
ST(u32,4,(4294967228u+r5),1u,6964399u);
goto L6a4848;
L6a44bb:steps+=2;
{u32 x=r0,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a46fd;
L6a44c4:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a4525;
L6a44c8:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=6964276u;goto out_flags;}goto L6a4434;}
L6a44d0:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6a4875;
L6a44d8:steps+=4;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u16,2,(4294967272u+r5),6964443u),y=(2064u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967252u+r5),r7,6964449u);
if(zf)goto L6a450d;
L6a44e6:steps+=8;
r0=LD(u16,2,(4294967292u+r7),6964454u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6964458u);r4=p;}
{u32 x=512u,p=r4-4;ST(u32,4,p,x,6964459u);r4=p;}
r0=(4294967276u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6964467u);r4=p;}
r0=(4294967256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6964471u);r4=p;}
{u32 t=7012219u,p=r4-4;ST(u32,4,p,6964477u,6964472u);r4=p;pc=t;goto out;}
L6a44fd:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a451a;
L6a4504:steps+=2;
ST(u32,4,(4294967216u+r5),1u,6964484u);
goto L6a451a;
L6a450d:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967292u+r7),6964493u)))<<0)&255u);
ST(u8,1,(4294967276u+r5),((r0>>0)&255u),6964496u);
ST(u32,4,(4294967256u+r5),1u,6964499u);
L6a451a:steps+=3;
r0=(4294967276u+r5);
ST(u32,4,(4294967260u+r5),r0,6964509u);
goto L6a4875;
L6a4525:steps+=5;
r0=LD(u32,4,(0u+r7),6964517u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967252u+r5),r7,6964524u);
if(zf)goto L6a455f;
L6a4531:steps+=3;
r1=LD(u32,4,(4u+r0),6964529u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a455f;
L6a4538:steps+=4;
{u32 x=LD(u16,2,(4294967272u+r5),6964536u),y=(2048u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r0=(u32)(i32)(i16)(LD(u16,2,(0u+r0),6964542u));
ST(u32,4,(4294967260u+r5),r1,6964545u);
if(zf)goto L6a4557;
L6a4546:steps+=5;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(4294967228u+r5),1u,6964555u);
goto L6a4872;
L6a4557:steps+=2;
ST(u32,4,(4294967228u+r5),r6,6964567u);
goto L6a4872;
L6a455f:steps+=3;
r0=LD(u32,4,(7722936u),6964575u);
ST(u32,4,(4294967260u+r5),r0,6964580u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6964583u);r4=p;}
L6a4568:steps+=1;
{u32 t=6938784u,p=r4-4;ST(u32,4,p,6964589u,6964584u);r4=p;pc=t;goto out;}
L6a456d:steps+=2;
{u32 x=LD(u32,4,r4,6964589u);r4+=4;r1=x;}
goto L6a4872;
L6a4573:steps+=2;
{u32 x=r0,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a4702;
L6a457c:steps+=1;
if(zf)goto L6a46f6;
L6a4582:steps+=2;
{u32 x=r0,y=(101u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6a4875;
L6a458b:steps+=2;
{u32 x=r0,y=(103u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6964276u;goto out_flags;}goto L6a4434;}
L6a4594:steps+=2;
{u32 x=r0,y=(105u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a45f2;
L6a4599:steps+=2;
{u32 x=r0,y=(110u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a45bd;
L6a459e:steps+=2;
{u32 x=r0,y=(111u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4875;
L6a45a7:steps+=3;
{u32 x=LD(u8,1,(4294967272u+r5),6964647u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967256u+r5),8u,6964651u);
if(zf)goto L6a45fd;
L6a45b4:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),6964660u),y=(512u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,6964660u);}
goto L6a45fd;
L6a45bd:steps+=4;
r6=LD(u32,4,(0u+r7),6964669u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967252u+r5),r7,6964674u);
{u32 t=6920635u,p=r4-4;ST(u32,4,p,6964682u,6964677u);r4=p;pc=t;goto out;}
L6a45ca:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a49a6;
L6a45d2:steps+=2;
{u32 x=LD(u8,1,(4294967272u+r5),6964690u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a45e1;
L6a45d8:steps+=3;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(4294967244u+r5),6964696u)))<<0)&65535u);
ST(u16,2,(0u+r6),((r0>>0)&65535u),6964700u);
goto L6a45e6;
L6a45e1:steps+=2;
r0=LD(u32,4,(4294967244u+r5),6964705u);
ST(u32,4,(0u+r6),r0,6964708u);
L6a45e6:steps+=2;
ST(u32,4,(4294967216u+r5),1u,6964710u);
goto L6a497a;
L6a45f2:steps+=1;
{u32 x=LD(u32,4,(4294967272u+r5),6964722u),y=(64u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,6964722u);}
L6a45f6:steps+=1;
ST(u32,4,(4294967256u+r5),10u,6964726u);
L6a45fd:steps+=3;
r1=LD(u32,4,(4294967272u+r5),6964733u);
{u32 x=((r1>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L6a474c;
L6a4609:steps+=4;
r0=LD(u32,4,(0u+r7),6964745u);
r2=LD(u32,4,(4u+r7),6964747u);
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6a4781;
L6a4616:steps+=1;
if(!zf)goto L6a4626;
L6a4618:steps+=2;
{u32 x=((r2>>0)&255u),y=(103u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4664;
L6a461d:steps+=2;
ST(u32,4,(4294967264u+r5),1u,6964765u);
goto L6a4664;
L6a4626:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),6964774u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6a462e;
L6a462b:steps+=1;
ST(u32,4,(4294967264u+r5),r0,6964779u);
L6a462e:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),6964782u),y=(163u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6a4664;
L6a4637:steps+=4;
r6=LD(u32,4,(4294967264u+r5),6964791u);
{u32 x=r6,y=(349u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6964800u);r4=p;}
{u32 t=6946517u,p=r4-4;ST(u32,4,p,6964806u,6964801u);r4=p;pc=t;goto out;}
L6a4646:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4294967271u+r5),6964808u)))<<0)&255u);
{u32 x=LD(u32,4,r4,6964811u);r4+=4;r1=x;}
ST(u32,4,(4294967212u+r5),r0,6964812u);
if(zf)goto L6a465b;
L6a4651:steps+=4;
ST(u32,4,(4294967260u+r5),r0,6964817u);
ST(u32,4,(4294967192u+r5),r6,6964820u);
r3=r0;
goto L6a4662;
L6a465b:steps+=1;
ST(u32,4,(4294967264u+r5),163u,6964827u);
L6a4662:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a4664:steps+=18;
r0=LD(u32,4,(0u+r7),6964836u);
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967168u+r5),r0,6964841u);
r0=LD(u32,4,(4294967292u+r7),6964844u);
ST(u32,4,(4294967172u+r5),r0,6964847u);
r0=(4294967196u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6964853u);r4=p;}
{u32 x=LD(u32,4,(4294967176u+r5),6964854u),p=r4-4;ST(u32,4,p,x,6964854u);r4=p;}
r0=(u32)(i32)(i8)(((r2>>0)&255u));
{u32 x=LD(u32,4,(4294967264u+r5),6964860u),p=r4-4;ST(u32,4,p,x,6964860u);r4=p;}
ST(u32,4,(4294967252u+r5),r7,6964863u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6964866u);r4=p;}
{u32 x=LD(u32,4,(4294967192u+r5),6964867u),p=r4-4;ST(u32,4,p,x,6964867u);r4=p;}
r0=(4294967168u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6964873u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6964874u);r4=p;}
{u32 x=LD(u32,4,(7723256u),6964875u),p=r4-4;ST(u32,4,p,x,6964875u);r4=p;}
{u32 t=6958581u,p=r4-4;ST(u32,4,p,6964886u,6964881u);r4=p;pc=t;goto out;}
L6a4696:steps+=2;
{u32 x=LD(u32,4,r4,6964886u);r4+=4;r1=x;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6964889u,6964887u);r4=p;pc=t;goto out;}
L6a4699:steps+=4;
r7=LD(u32,4,(4294967272u+r5),6964889u);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(128u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L6a46c1;
L6a46a7:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),6964903u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a46c1;
L6a46ac:steps+=5;
r0=(4294967196u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6964911u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6964912u);r4=p;}
{u32 x=LD(u32,4,(7723268u),6964913u),p=r4-4;ST(u32,4,p,x,6964913u);r4=p;}
{u32 t=6958581u,p=r4-4;ST(u32,4,p,6964924u,6964919u);r4=p;pc=t;goto out;}
L6a46bc:steps+=2;
{u32 x=LD(u32,4,r4,6964924u);r4+=4;r1=x;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6964927u,6964925u);r4=p;pc=t;goto out;}
L6a46bf:steps+=2;
{u32 x=LD(u32,4,r4,6964927u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6964928u);r4+=4;r1=x;}
L6a46c1:steps+=2;
{u32 x=LD(u8,1,(4294967271u+r5),6964929u),y=(103u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a46e0;
L6a46c7:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a46e0;
L6a46cb:steps+=5;
r0=(4294967196u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6964942u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6964943u);r4=p;}
{u32 x=LD(u32,4,(7723264u),6964944u),p=r4-4;ST(u32,4,p,x,6964944u);r4=p;}
{u32 t=6958581u,p=r4-4;ST(u32,4,p,6964955u,6964950u);r4=p;pc=t;goto out;}
L6a46db:steps+=2;
{u32 x=LD(u32,4,r4,6964955u);r4+=4;r1=x;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6964958u,6964956u);r4=p;pc=t;goto out;}
L6a46de:steps+=2;
{u32 x=LD(u32,4,r4,6964958u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6964959u);r4+=4;r1=x;}
L6a46e0:steps+=2;
{u32 x=LD(u8,1,(0u+r3),6964960u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a46f0;
L6a46e5:steps+=3;
{u32 x=LD(u32,4,(4294967272u+r5),6964965u),y=(256u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,6964965u);}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967260u+r5),r3,6964973u);
L6a46f0:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6964976u);r4=p;}
{if(steps>=X->end){pc=6964584u;goto out_flags;}goto L6a4568;}
L6a46f6:steps+=1;
ST(u32,4,(4294967264u+r5),8u,6964982u);
L6a46fd:steps+=2;
ST(u32,4,(4294967220u+r5),r1,6964989u);
goto L6a4723;
L6a4702:steps+=2;
{u32 x=r0,y=(115u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=6964347u;goto out_flags;}goto L6a447b;}
L6a470b:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=6964726u;goto out_flags;}goto L6a45f6;}
L6a4713:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6a4875;
L6a471c:steps+=1;
ST(u32,4,(4294967220u+r5),39u,6965020u);
L6a4723:steps+=3;
{u32 x=LD(u8,1,(4294967272u+r5),6965027u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967256u+r5),16u,6965031u);
if(zf){if(steps>=X->end){pc=6964733u;goto out_flags;}goto L6a45fd;}
L6a4734:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4294967220u+r5),6965044u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(81u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(4294967240u+r5),48u,6965049u);
ST(u8,1,(4294967241u+r5),((r0>>0)&255u),6965053u);
ST(u32,4,(4294967236u+r5),2u,6965056u);
{if(steps>=X->end){pc=6964733u;goto out_flags;}goto L6a45fd;}
L6a474c:steps+=2;
{u32 x=((r1>>0)&65535u),y=(4096u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6964745u;goto out_flags;}goto L6a4609;}
L6a4757:steps+=3;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r1>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4774;
L6a475f:steps+=3;
{u32 x=((r1>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967252u+r5),r7,6965090u);
if(zf)goto L6a476d;
L6a4767:steps+=2;
r0=(u32)(i32)(i16)(LD(u16,2,(4294967292u+r7),6965095u));
goto L6a4771;
L6a476d:steps+=1;
r0=LD(u16,2,(4294967292u+r7),6965101u);
L6a4771:steps+=2;
r2=(u32)((i32)r0>>31);
goto L6a4784;
L6a4774:steps+=3;
{u32 x=((r1>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967292u+r7),6965111u);
if(zf)goto L6a477f;
L6a477c:steps+=2;
r2=(u32)((i32)r0>>31);
goto L6a4781;
L6a477f:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6a4781:steps+=1;
ST(u32,4,(4294967252u+r5),r7,6965121u);
L6a4784:steps+=2;
{u32 x=((r1>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a47a1;
L6a4789:steps+=2;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a47a1;
L6a478d:steps+=1;
if((sf^of))goto L6a4793;
L6a478f:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a47a1;
L6a4793:steps+=4;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(0u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(4294967272u+r5),6965146u),y=(256u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,6965146u);}
L6a47a1:steps+=4;
{u32 x=LD(u16,2,(4294967272u+r5),6965153u),y=(36864u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r3=r2;
r7=r0;
if(!zf)goto L6a47af;
L6a47ad:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6a47af:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),6965167u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6a47be;
L6a47b5:steps+=2;
ST(u32,4,(4294967264u+r5),1u,6965173u);
goto L6a47cf;
L6a47be:steps+=4;
{u32 x=LD(u32,4,(4294967272u+r5),6965182u),y=(4294967287u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967272u+r5),z,6965182u);}
r0=512u;
{u32 x=LD(u32,4,(4294967264u+r5),6965191u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6a47cf;
L6a47cc:steps+=1;
ST(u32,4,(4294967264u+r5),r0,6965196u);
L6a47cf:steps+=3;
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6a47d8;
L6a47d5:steps+=1;
{u32 x=LD(u32,4,(4294967236u+r5),6965205u),y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967236u+r5),z,6965205u);}
L6a47d8:steps+=1;
r6=(491u+r5);
L6a47de:steps+=4;
r0=LD(u32,4,(4294967264u+r5),6965214u);
{u32 x=LD(u32,4,(4294967264u+r5),6965217u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,6965217u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a47ee;
L6a47e8:steps+=3;
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a4812;
L6a47ee:steps+=7;
r0=LD(u32,4,(4294967256u+r5),6965230u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6965234u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6965235u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6965236u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6965237u);r4=p;}
{u32 t=7007072u,p=r4-4;ST(u32,4,p,6965243u,6965238u);r4=p;pc=t;goto out;}
L6a47fb:steps+=6;
{u32 x=r1,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(57u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967192u+r5),r3,6965249u);
r7=r0;
r3=r2;
if(((sf^of)|zf))goto L6a480d;
L6a480a:steps+=1;
{u32 x=r1,y=(LD(u32,4,(4294967220u+r5),6965258u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6a480d:steps+=3;
ST(u8,1,(0u+r6),((r1>>0)&255u),6965261u);
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6965214u;goto out_flags;}goto L6a47de;}
L6a4812:steps+=7;
r0=(491u+r5);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u16,2,(4294967272u+r5),6965275u),y=(512u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967256u+r5),r0,6965281u);
ST(u32,4,(4294967260u+r5),r6,6965284u);
if(zf)goto L6a4875;
L6a4829:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4834;
L6a482d:steps+=3;
r1=r6;
{u32 x=LD(u8,1,(0u+r1),6965295u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4875;
L6a4834:steps+=5;
{u32 x=LD(u32,4,(4294967260u+r5),6965300u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967260u+r5),z,6965300u);}
r1=LD(u32,4,(4294967260u+r5),6965303u);
ST(u8,1,(0u+r1),48u,6965306u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a4872;
L6a4840:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u16,2,(0u+r0),6965313u),y=(((r6>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a484c;
L6a4846:steps+=2;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a4848:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6965312u;goto out_flags;}goto L6a4840;}
L6a484c:steps+=3;
{u32 x=r0,y=(LD(u32,4,(4294967260u+r5),6965324u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
goto L6a4872;
L6a4853:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a485f;
L6a4857:steps+=2;
r0=LD(u32,4,(7722936u),6965335u);
ST(u32,4,(4294967260u+r5),r0,6965340u);
L6a485f:steps+=2;
r0=LD(u32,4,(4294967260u+r5),6965343u);
goto L6a486b;
L6a4864:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(0u+r0),6965349u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a486f;
L6a486a:steps+=1;
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a486b:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6965348u;goto out_flags;}goto L6a4864;}
L6a486f:steps+=1;
{u32 x=r0,y=(LD(u32,4,(4294967260u+r5),6965359u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a4872:steps+=1;
ST(u32,4,(4294967256u+r5),r0,6965362u);
L6a4875:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6965365u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a497a;
L6a487f:steps+=3;
r0=LD(u32,4,(4294967272u+r5),6965375u);
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a48ab;
L6a4886:steps+=2;
{u32 x=((r0>>0)&65535u),y=(256u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4892;
L6a488c:steps+=2;
ST(u8,1,(4294967240u+r5),45u,6965388u);
goto L6a48a4;
L6a4892:steps+=2;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a489c;
L6a4896:steps+=2;
ST(u8,1,(4294967240u+r5),43u,6965398u);
goto L6a48a4;
L6a489c:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a48ab;
L6a48a0:steps+=1;
ST(u8,1,(4294967240u+r5),32u,6965408u);
L6a48a4:steps+=1;
ST(u32,4,(4294967236u+r5),1u,6965412u);
L6a48ab:steps+=5;
r3=LD(u32,4,(4294967232u+r5),6965419u);
{u32 x=r3,y=(LD(u32,4,(4294967256u+r5),6965422u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(4294967236u+r5),6965425u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4294967272u+r5),6965428u),y=(12u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a48cb;
L6a48ba:steps+=5;
{u32 x=LD(u32,4,(4294967248u+r5),6965434u),p=r4-4;ST(u32,4,p,x,6965434u);r4=p;}
r0=(4294967244u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6965440u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6965441u);r4=p;}
{u32 t=7012297u,p=r4-4;ST(u32,4,p,6965448u,6965443u);r4=p;pc=t;goto out;}
L6a48c8:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a48cb:steps+=5;
{u32 x=LD(u32,4,(4294967236u+r5),6965451u),p=r4-4;ST(u32,4,p,x,6965451u);r4=p;}
r7=LD(u32,4,(4294967248u+r5),6965454u);
r0=(4294967244u+r5);
r1=(4294967240u+r5);
{u32 t=6963239u,p=r4-4;ST(u32,4,p,6965468u,6965463u);r4=p;pc=t;goto out;}
L6a48dc:steps+=3;
{u32 x=LD(u8,1,(4294967272u+r5),6965468u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6965472u);r4+=4;r1=x;}
if(zf)goto L6a48f8;
L6a48e3:steps+=2;
{u32 x=LD(u8,1,(4294967272u+r5),6965475u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a48f8;
L6a48e9:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6965481u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6965482u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,6965483u);r4=p;}
r0=(4294967244u+r5);
{u32 t=7012297u,p=r4-4;ST(u32,4,p,6965493u,6965488u);r4=p;pc=t;goto out;}
L6a48f5:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a48f8:steps+=3;
{u32 x=LD(u32,4,(4294967228u+r5),6965496u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967256u+r5),6965500u);
if(zf)goto L6a4952;
L6a4901:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6a4952;
L6a4905:steps+=2;
r6=LD(u32,4,(4294967260u+r5),6965509u);
ST(u32,4,(4294967192u+r5),r0,6965512u);
L6a490b:steps+=11;
r0=LD(u16,2,(0u+r6),6965515u);
{u32 x=LD(u32,4,(4294967192u+r5),6965518u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967192u+r5),z,6965518u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6965521u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,6965522u);r4=p;}
r0=(492u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6965530u);r4=p;}
r0=(4294967184u+r5);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6965535u);r4=p;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7012219u,p=r4-4;ST(u32,4,p,6965542u,6965537u);r4=p;pc=t;goto out;}
L6a4926:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a494c;
L6a492d:steps+=2;
{u32 x=LD(u32,4,(4294967184u+r5),6965549u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a494c;
L6a4932:steps+=4;
{u32 x=LD(u32,4,(4294967184u+r5),6965554u),p=r4-4;ST(u32,4,p,x,6965554u);r4=p;}
r0=(4294967244u+r5);
r1=(492u+r5);
{u32 t=6963239u,p=r4-4;ST(u32,4,p,6965571u,6965566u);r4=p;pc=t;goto out;}
L6a4943:steps+=3;
{u32 x=LD(u32,4,(4294967192u+r5),6965571u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6965575u);r4+=4;r1=x;}
if(!zf){if(steps>=X->end){pc=6965515u;goto out_flags;}goto L6a490b;}
L6a494a:steps+=1;
goto L6a495f;
L6a494c:steps+=2;
{u32 x=LD(u32,4,(4294967244u+r5),6965580u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967244u+r5),z,6965580u);}
goto L6a495f;
L6a4952:steps+=4;
r1=LD(u32,4,(4294967260u+r5),6965586u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6965589u);r4=p;}
r0=(4294967244u+r5);
{u32 t=6963239u,p=r4-4;ST(u32,4,p,6965598u,6965593u);r4=p;pc=t;goto out;}
L6a495e:steps+=1;
{u32 x=LD(u32,4,r4,6965598u);r4+=4;r1=x;}
L6a495f:steps+=2;
{u32 x=LD(u32,4,(4294967244u+r5),6965599u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6a497a;
L6a4965:steps+=2;
{u32 x=LD(u8,1,(4294967272u+r5),6965605u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a497a;
L6a496b:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6965611u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6965612u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6965613u);r4=p;}
r0=(4294967244u+r5);
{u32 t=7012297u,p=r4-4;ST(u32,4,p,6965623u,6965618u);r4=p;pc=t;goto out;}
L6a4977:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a497a:steps+=2;
{u32 x=LD(u32,4,(4294967212u+r5),6965626u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a498d;
L6a4980:steps+=2;
{u32 x=LD(u32,4,(4294967212u+r5),6965632u),p=r4-4;ST(u32,4,p,x,6965632u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6965640u,6965635u);r4=p;pc=t;goto out;}
L6a4988:steps+=2;
{u32 x=LD(u32,4,(4294967212u+r5),6965640u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967212u+r5),z,6965640u);}
{u32 x=LD(u32,4,r4,6965644u);r4+=4;r1=x;}
L6a498d:steps+=5;
r3=LD(u32,4,(4294967224u+r5),6965645u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r3),6965648u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967271u+r5),((r0>>0)&255u),6965652u);
if(zf)goto L6a49bd;
L6a4999:steps+=4;
r1=LD(u32,4,(4294967180u+r5),6965657u);
r7=LD(u32,4,(4294967252u+r5),6965660u);
r2=(r2&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{if(steps>=X->end){pc=6963663u;goto out_flags;}goto L6a41cf;}
L6a49a6:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6965675u,6965670u);r4=p;pc=t;goto out;}
L6a49ab:steps+=8;
ST(u32,4,(0u+r0),22u,6965675u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6965683u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6965684u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6965685u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6965686u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6965687u);r4=p;}
{if(steps>=X->end){pc=6963425u;goto out_flags;}goto L6a40e1;}
L6a49bd:steps+=2;
{u32 x=LD(u8,1,(4294967208u+r5),6965693u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a49ca;
L6a49c3:steps+=2;
r0=LD(u32,4,(4294967204u+r5),6965699u);
{u32 x=LD(u32,4,(112u+r0),6965702u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6965702u);}
L6a49ca:steps+=1;
r0=LD(u32,4,(4294967244u+r5),6965706u);
L6a49cd:steps+=6;
r1=LD(u32,4,(500u+r5),6965709u);
{u32 x=LD(u32,4,r4,6965715u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6965716u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6965719u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6965725u,6965720u);r4=p;pc=t;goto out;}
L6a49dd:steps+=3;
{u32 x=r5,y=(504u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=r5;r5=LD(u32,4,r4,6965731u);r4+=4;
{pc=LD(u32,4,r4,6965732u);r4+=4;goto out;}
L6a4a05:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6965765u);r4=p;}
r5=r4;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6965771u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r5),6965774u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4a33;
L6a4a13:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6965784u,6965779u);r4=p;pc=t;goto out;}
L6a4a18:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6965784u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6965785u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6965786u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6965787u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6965788u);r4=p;}
ST(u32,4,(0u+r0),22u,6965789u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6965800u,6965795u);r4=p;pc=t;goto out;}
L6a4a28:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a4acc;
L6a4a33:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6965811u);r4=p;}
r6=LD(u32,4,(12u+r5),6965812u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6965815u);r4=p;}
r7=LD(u32,4,(16u+r5),6965816u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4a60;
L6a4a3f:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4a60;
L6a4a43:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6965832u,6965827u);r4=p;pc=t;goto out;}
L6a4a48:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6965832u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6965833u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6965834u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6965835u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6965836u);r4=p;}
ST(u32,4,(0u+r0),22u,6965837u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6965848u,6965843u);r4=p;pc=t;goto out;}
L6a4a58:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a4aca;
L6a4a60:steps+=4;
r0=2147483647u;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),r0,6965863u);
if(!(cf|zf))goto L6a4a6f;
L6a4a6c:steps+=1;
ST(u32,4,(4294967268u+r5),r7,6965868u);
L6a4a6f:steps+=9;
{u32 x=LD(u32,4,(28u+r5),6965871u),p=r4-4;ST(u32,4,p,x,6965871u);r4=p;}
r0=(4294967264u+r5);
{u32 x=LD(u32,4,(24u+r5),6965877u),p=r4-4;ST(u32,4,p,x,6965877u);r4=p;}
ST(u32,4,(4294967276u+r5),66u,6965880u);
{u32 x=LD(u32,4,(20u+r5),6965887u),p=r4-4;ST(u32,4,p,x,6965887u);r4=p;}
ST(u32,4,(4294967272u+r5),r6,6965890u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6965893u);r4=p;}
ST(u32,4,(4294967264u+r5),r6,6965894u);
{u32 t=LD(u32,4,(8u+r5),6965897u),p=r4-4;ST(u32,4,p,6965900u,6965897u);r4=p;pc=t;goto out;}
L6a4a8c:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r5),r0,6965905u);
if(zf)goto L6a4aca;
L6a4a96:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6a4abc;
L6a4a9a:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),6965914u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6965914u);}
if(sf)goto L6a4aa6;
L6a4a9f:steps+=3;
r0=LD(u32,4,(4294967264u+r5),6965919u);
ST(u8,1,(0u+r0),((r3>>0)&255u),6965922u);
goto L6a4ab7;
L6a4aa6:steps+=4;
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6965929u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6965930u);r4=p;}
{u32 t=6962887u,p=r4-4;ST(u32,4,p,6965936u,6965931u);r4=p;pc=t;goto out;}
L6a4ab0:steps+=4;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6965939u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6965940u);r4+=4;r1=x;}
if(zf)goto L6a4abc;
L6a4ab7:steps+=2;
r0=LD(u32,4,(20u+r5),6965943u);
goto L6a4aca;
L6a4abc:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967268u+r5),6965950u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967295u+r6+(r7<<0)),((r3>>0)&255u),6965953u);
r0=(r0&4294967040u)|((((u32)(!(sf^of)))<<0)&255u);
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a4aca:steps+=2;
{u32 x=LD(u32,4,r4,6965962u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6965963u);r4+=4;r6=x;}
L6a4acc:steps+=3;
{u32 x=LD(u32,4,r4,6965964u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6965965u);r4+=4;
{pc=LD(u32,4,r4,6965966u);r4+=4;goto out;}
L6a4acf:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6965967u);r4=p;}
r5=r4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6965970u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(16u+r5),6965973u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4af7;
L6a4ada:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6965983u,6965978u);r4=p;pc=t;goto out;}
L6a4adf:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6965983u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6965984u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6965985u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6965986u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6965987u);r4=p;}
ST(u32,4,(0u+r0),22u,6965988u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6965999u,6965994u);r4=p;pc=t;goto out;}
L6a4aef:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a4b52;
L6a4af7:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6966007u);r4=p;}
r6=LD(u32,4,(8u+r5),6966008u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4b04;
L6a4aff:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6966015u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a4b11;
L6a4b04:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6966025u,6966020u);r4=p;pc=t;goto out;}
L6a4b09:steps+=2;
ST(u32,4,(0u+r0),22u,6966025u);
goto L6a4b41;
L6a4b11:steps+=7;
{u32 x=LD(u32,4,(24u+r5),6966033u),p=r4-4;ST(u32,4,p,x,6966033u);r4=p;}
{u32 x=LD(u32,4,(20u+r5),6966036u),p=r4-4;ST(u32,4,p,x,6966036u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6966039u),p=r4-4;ST(u32,4,p,x,6966039u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6966042u),p=r4-4;ST(u32,4,p,x,6966042u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6966045u);r4=p;}
{u32 x=7012333u,p=r4-4;ST(u32,4,p,x,6966046u);r4=p;}
{u32 t=6965765u,p=r4-4;ST(u32,4,p,6966056u,6966051u);r4=p;pc=t;goto out;}
L6a4b28:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6a4b31;
L6a4b2f:steps+=1;
ST(u8,1,(0u+r6),((r3>>0)&255u),6966063u);
L6a4b31:steps+=2;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4b51;
L6a4b36:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6966075u,6966070u);r4=p;pc=t;goto out;}
L6a4b3b:steps+=1;
ST(u32,4,(0u+r0),34u,6966075u);
L6a4b41:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6966081u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6966082u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6966083u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6966084u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6966085u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6966091u,6966086u);r4=p;pc=t;goto out;}
L6a4b4b:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a4b51:steps+=1;
{u32 x=LD(u32,4,r4,6966097u);r4+=4;r6=x;}
L6a4b52:steps+=3;
{u32 x=LD(u32,4,r4,6966098u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6966099u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6966100u);r4+=4;goto out;}
L6a4b55:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6966101u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6966102u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=7784520u;
L6a4b5e:steps+=2;
{u32 x=LD(u32,4,(7722948u+(r6<<3)),6966110u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4b86;
L6a4b68:steps+=6;
r0=(7722944u+(r6<<3));
ST(u32,4,(0u+r0),r7,6966127u);
{u32 x=4000u,p=r4-4;ST(u32,4,p,x,6966129u);r4=p;}
{u32 x=LD(u32,4,(0u+r0),6966134u),p=r4-4;ST(u32,4,p,x,6966134u);r4=p;}
{u32 x=r7,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6967863u,p=r4-4;ST(u32,4,p,6966144u,6966139u);r4=p;pc=t;goto out;}
L6a4b80:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6966146u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6966147u);r4+=4;r1=x;}
if(zf)goto L6a4b92;
L6a4b86:steps+=3;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6966110u;goto out_flags;}goto L6a4b5e;}
L6a4b8c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a4b8f:steps+=3;
{u32 x=LD(u32,4,r4,6966159u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6966160u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6966161u);r4+=4;goto out;}
L6a4b92:steps+=3;
{u32 x=LD(u32,4,(7722944u+(r6<<3)),6966162u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7722944u+(r6<<3)),z,6966162u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{if(steps>=X->end){pc=6966159u;goto out_flags;}goto L6a4b8f;}
L6a4b9e:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6966174u);r4=p;}
r3=LD(u32,4,(7229608u),6966175u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6966181u);r4=p;}
r6=7722944u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6966187u);r4=p;}
L6a4bac:steps+=3;
r7=LD(u32,4,(0u+r6),6966188u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4bc5;
L6a4bb2:steps+=2;
{u32 x=LD(u32,4,(4u+r6),6966194u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4bc5;
L6a4bb8:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6966200u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6966203u,6966201u);r4=p;pc=t;goto out;}
L6a4bbb:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6966203u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6966209u,6966204u);r4=p;pc=t;goto out;}
L6a4bc1:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6966209u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6966209u);}
{u32 x=LD(u32,4,r4,6966212u);r4+=4;r1=x;}
L6a4bc5:steps+=3;
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(7723232u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6966188u;goto out_flags;}goto L6a4bac;}
L6a4bd0:steps+=2;
r6=7722944u;
{u32 x=LD(u32,4,r4,6966229u);r4+=4;r7=x;}
L6a4bd6:steps+=3;
r0=LD(u32,4,(0u+r6),6966230u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4be5;
L6a4bdc:steps+=2;
{u32 x=LD(u32,4,(4u+r6),6966236u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4be5;
L6a4be2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6966242u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6966245u,6966243u);r4=p;pc=t;goto out;}
L6a4be5:steps+=3;
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(7723232u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6966230u;goto out_flags;}goto L6a4bd6;}
L6a4bf0:steps+=3;
{u32 x=LD(u32,4,r4,6966256u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6966257u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6966258u);r4+=4;goto out;}
L6a4bf3:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6966259u);r4=p;}
r5=r4;
r0=LD(u32,4,(8u+r5),6966262u);
{u32 x=LD(u32,4,(7722944u+(r0<<3)),6966265u),p=r4-4;ST(u32,4,p,x,6966265u);r4=p;}
{u32 t=LD(u32,4,(7229628u),6966272u),p=r4-4;ST(u32,4,p,6966278u,6966272u);r4=p;pc=t;goto out;}
L6a4c06:steps+=2;
{u32 x=LD(u32,4,r4,6966278u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6966279u);r4+=4;goto out;}
L6a4c08:steps+=3;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6966280u);r4=p;}
{u32 x=7555208u,p=r4-4;ST(u32,4,p,x,6966282u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6966292u,6966287u);r4=p;pc=t;goto out;}
L6a4c14:steps+=6;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967268u+r5),r7,6966295u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(7784892u),6966300u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4c3c;
L6a4c24:steps+=1;
{u32 t=6958297u,p=r4-4;ST(u32,4,p,6966313u,6966308u);r4=p;pc=t;goto out;}
L6a4c29:steps+=2;
{u32 x=30u,p=r4-4;ST(u32,4,p,x,6966313u);r4=p;}
{u32 t=6957881u,p=r4-4;ST(u32,4,p,6966320u,6966315u);r4=p;pc=t;goto out;}
L6a4c30:steps+=2;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,6966320u);r4=p;}
{u32 t=6900179u,p=r4-4;ST(u32,4,p,6966330u,6966325u);r4=p;pc=t;goto out;}
L6a4c3a:steps+=2;
{u32 x=LD(u32,4,r4,6966330u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6966331u);r4+=4;r1=x;}
L6a4c3c:steps+=4;
r6=LD(u32,4,(8u+r5),6966332u);
r6=(7722944u+(r6<<3));
{u32 x=LD(u32,4,(0u+r6),6966342u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4c4e;
L6a4c4a:steps+=2;
r0=r7;
goto L6a4cbc;
L6a4c4e:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6966350u);r4=p;}
{u32 t=6946517u,p=r4-4;ST(u32,4,p,6966357u,6966352u);r4=p;pc=t;goto out;}
L6a4c55:steps+=4;
{u32 x=LD(u32,4,r4,6966357u);r4+=4;r1=x;}
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4c6b;
L6a4c5c:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6966369u,6966364u);r4=p;pc=t;goto out;}
L6a4c61:steps+=3;
ST(u32,4,(0u+r0),12u,6966369u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a4cbc;
L6a4c6b:steps+=2;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6966379u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,6966386u,6966381u);r4=p;pc=t;goto out;}
L6a4c72:steps+=4;
{u32 x=LD(u32,4,r4,6966386u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r3,6966387u);
{u32 x=LD(u32,4,(0u+r6),6966390u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4ca6;
L6a4c7a:steps+=3;
{u32 x=4000u,p=r4-4;ST(u32,4,p,x,6966394u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6966399u);r4=p;}
{u32 t=6967863u,p=r4-4;ST(u32,4,p,6966405u,6966400u);r4=p;pc=t;goto out;}
L6a4c85:steps+=4;
{u32 x=LD(u32,4,r4,6966405u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6966406u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4ca2;
L6a4c8b:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6966411u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6966417u,6966412u);r4=p;pc=t;goto out;}
L6a4c91:steps+=2;
{u32 x=LD(u32,4,r4,6966417u);r4+=4;r1=x;}
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6966423u,6966418u);r4=p;pc=t;goto out;}
L6a4c97:steps+=3;
ST(u32,4,(0u+r0),12u,6966423u);
ST(u32,4,(4294967268u+r5),r3,6966429u);
goto L6a4cad;
L6a4ca2:steps+=2;
ST(u32,4,(0u+r6),r7,6966434u);
goto L6a4cad;
L6a4ca6:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6966438u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6966444u,6966439u);r4=p;pc=t;goto out;}
L6a4cac:steps+=1;
{u32 x=LD(u32,4,r4,6966444u);r4+=4;r1=x;}
L6a4cad:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6966445u);
{u32 t=6966466u,p=r4-4;ST(u32,4,p,6966457u,6966452u);r4=p;pc=t;goto out;}
L6a4cb9:steps+=1;
r0=LD(u32,4,(4294967268u+r5),6966457u);
L6a4cbc:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6966465u,6966460u);r4=p;pc=t;goto out;}
L6a4cc1:steps+=1;
{pc=LD(u32,4,r4,6966465u);r4+=4;goto out;}
L6a4cc2:steps+=2;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6966466u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6966473u,6966468u);r4=p;pc=t;goto out;}
L6a4cc9:steps+=2;
{u32 x=LD(u32,4,r4,6966473u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6966474u);r4+=4;goto out;}
L6a4ccb:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6966475u);r4=p;}
r5=r4;
r0=LD(u32,4,(8u+r5),6966478u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6966481u);r4=p;}
r6=(7722944u+(r0<<3));
{u32 x=LD(u32,4,(0u+r6),6966489u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4cf1;
L6a4cde:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6966494u);r4=p;}
{u32 t=6966280u,p=r4-4;ST(u32,4,p,6966500u,6966495u);r4=p;pc=t;goto out;}
L6a4ce4:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6966502u);r4+=4;r1=x;}
if(!zf)goto L6a4cf1;
L6a4ce9:steps+=2;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,6966505u);r4=p;}
{u32 t=6900105u,p=r4-4;ST(u32,4,p,6966512u,6966507u);r4=p;pc=t;goto out;}
L6a4cf0:steps+=1;
{u32 x=LD(u32,4,r4,6966512u);r4+=4;r1=x;}
L6a4cf1:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6966513u),p=r4-4;ST(u32,4,p,x,6966513u);r4=p;}
{u32 t=LD(u32,4,(7229596u),6966515u),p=r4-4;ST(u32,4,p,6966521u,6966515u);r4=p;pc=t;goto out;}
L6a4cf9:steps+=3;
{u32 x=LD(u32,4,r4,6966521u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6966522u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6966523u);r4+=4;goto out;}
L6a4cfc:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6966524u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6966525u);r4=p;}
r0=7542416u;
r7=7542416u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!cf)goto L6a4d1d;
L6a4d0e:steps+=3;
r0=LD(u32,4,(0u+r6),6966542u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4d16;
L6a4d14:steps+=1;
{u32 t=r0,p=r4-4;ST(u32,4,p,6966550u,6966548u);r4=p;pc=t;goto out;}
L6a4d16:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6966542u;goto out_flags;}goto L6a4d0e;}
L6a4d1d:steps+=3;
{u32 x=LD(u32,4,r4,6966557u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6966558u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6966559u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6a4d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6966560u:goto L6a4d20;
case 6966578u:goto L6a4d32;
case 6966584u:goto L6a4d38;
case 6966586u:goto L6a4d3a;
case 6966593u:goto L6a4d41;
case 6966596u:goto L6a4d44;
case 6966600u:goto L6a4d48;
case 6966613u:goto L6a4d55;
case 6966624u:goto L6a4d60;
case 6966640u:goto L6a4d70;
case 6966651u:goto L6a4d7b;
case 6966654u:goto L6a4d7e;
case 6966667u:goto L6a4d8b;
case 6966688u:goto L6a4da0;
case 6966718u:goto L6a4dbe;
case 6966722u:goto L6a4dc2;
case 6966729u:goto L6a4dc9;
case 6966738u:goto L6a4dd2;
case 6966748u:goto L6a4ddc;
case 6966750u:goto L6a4dde;
case 6966768u:goto L6a4df0;
case 6966836u:goto L6a4e34;
case 6966843u:goto L6a4e3b;
case 6966862u:goto L6a4e4e;
case 6966869u:goto L6a4e55;
case 6966905u:goto L6a4e79;
case 6966925u:goto L6a4e8d;
case 6966928u:goto L6a4e90;
case 6966955u:goto L6a4eab;
case 6966966u:goto L6a4eb6;
case 6966976u:goto L6a4ec0;
case 6966991u:goto L6a4ecf;
case 6966995u:goto L6a4ed3;
case 6967009u:goto L6a4ee1;
case 6967018u:goto L6a4eea;
case 6967022u:goto L6a4eee;
case 6967026u:goto L6a4ef2;
case 6967028u:goto L6a4ef4;
case 6967032u:goto L6a4ef8;
case 6967042u:goto L6a4f02;
case 6967049u:goto L6a4f09;
case 6967054u:goto L6a4f0e;
case 6967066u:goto L6a4f1a;
case 6967075u:goto L6a4f23;
case 6967099u:goto L6a4f3b;
case 6967119u:goto L6a4f4f;
case 6967122u:goto L6a4f52;
case 6967152u:goto L6a4f70;
case 6967155u:goto L6a4f73;
case 6967167u:goto L6a4f7f;
case 6967176u:goto L6a4f88;
case 6967183u:goto L6a4f8f;
case 6967192u:goto L6a4f98;
case 6967199u:goto L6a4f9f;
case 6967208u:goto L6a4fa8;
case 6967215u:goto L6a4faf;
case 6967224u:goto L6a4fb8;
case 6967231u:goto L6a4fbf;
case 6967240u:goto L6a4fc8;
case 6967247u:goto L6a4fcf;
case 6967256u:goto L6a4fd8;
case 6967263u:goto L6a4fdf;
case 6967270u:goto L6a4fe6;
case 6967277u:goto L6a4fed;
case 6967283u:goto L6a4ff3;
case 6967290u:goto L6a4ffa;
case 6967297u:goto L6a5001;
case 6967300u:goto L6a5004;
case 6967302u:goto L6a5006;
case 6967305u:goto L6a5009;
case 6967330u:goto L6a5022;
case 6967341u:goto L6a502d;
case 6967346u:goto L6a5032;
case 6967362u:goto L6a5042;
case 6967374u:goto L6a504e;
case 6967379u:goto L6a5053;
case 6967381u:goto L6a5055;
default:goto out_flags;}
L6a4d20:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6966560u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6966561u);r4=p;}
r0=7542424u;
r7=7542424u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!cf)goto L6a4d41;
L6a4d32:steps+=3;
r0=LD(u32,4,(0u+r6),6966578u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4d3a;
L6a4d38:steps+=1;
{u32 t=r0,p=r4-4;ST(u32,4,p,6966586u,6966584u);r4=p;pc=t;goto out;}
L6a4d3a:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6966578u;goto out_flags;}goto L6a4d32;}
L6a4d41:steps+=3;
{u32 x=LD(u32,4,r4,6966593u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6966594u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6966595u);r4+=4;goto out;}
L6a4d44:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6966596u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6966597u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6a4d48:steps+=3;
r6=(7723232u+r7);
{u32 x=LD(u32,4,(0u+r6),6966606u),p=r4-4;ST(u32,4,p,x,6966606u);r4=p;}
{u32 t=6958462u,p=r4-4;ST(u32,4,p,6966613u,6966608u);r4=p;pc=t;goto out;}
L6a4d55:steps+=5;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6966619u);r4+=4;r1=x;}
ST(u32,4,(0u+r6),r0,6966620u);
if(cf){if(steps>=X->end){pc=6966600u;goto out_flags;}goto L6a4d48;}
L6a4d60:steps+=3;
{u32 x=LD(u32,4,r4,6966624u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6966625u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6966626u);r4+=4;goto out;}
L6a4d70:steps+=3;
r1=LD(u32,4,(4u+r4),6966640u);
{u32 x=LD(u16,2,(0u+r1),6966644u),y=(23117u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4d7e;
L6a4d7b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6966653u);r4+=4;goto out;}
L6a4d7e:steps+=4;
r0=LD(u32,4,(60u+r1),6966654u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),6966659u),y=(17744u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6966651u;goto out_flags;}goto L6a4d7b;}
L6a4d8b:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u16,2,(24u+r0),6966669u),y=(267u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=r1;
{pc=LD(u32,4,r4,6966680u);r4+=4;goto out;}
L6a4da0:steps+=12;
r0=LD(u32,4,(4u+r4),6966688u);
r1=LD(u32,4,(60u+r0),6966692u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u16,2,(20u+r1),6966697u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6966701u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6966702u);r4=p;}
r6=LD(u16,2,(6u+r1),6966703u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6966711u);r4=p;}
r0=(24u+r0+(r1<<0));
if((cf|zf))goto L6a4ddc;
L6a4dbe:steps+=1;
r7=LD(u32,4,(20u+r4),6966718u);
L6a4dc2:steps+=3;
r1=LD(u32,4,(12u+r0),6966722u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a4dd2;
L6a4dc9:steps+=4;
r3=LD(u32,4,(8u+r0),6966729u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a4dde;
L6a4dd2:steps+=4;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6966722u;goto out_flags;}goto L6a4dc2;}
L6a4ddc:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a4dde:steps+=4;
{u32 x=LD(u32,4,r4,6966750u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6966751u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6966752u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6966753u);r4+=4;goto out;}
L6a4df0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6966768u);r4=p;}
r5=r4;
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,6966771u);r4=p;}
{u32 x=7555240u,p=r4-4;ST(u32,4,p,x,6966773u);r4=p;}
{u32 x=6960608u,p=r4-4;ST(u32,4,p,x,6966778u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6966783u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6966789u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6966793u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6966794u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6966795u);r4=p;}
r0=LD(u32,4,(7721152u),6966796u);
{u32 x=LD(u32,4,(4294967288u+r5),6966801u),y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,6966801u);}
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6966806u);r4=p;}
r0=(4294967280u+r5);
ST(u32,4,(0u+X->fs),r0,6966810u);
ST(u32,4,(4294967272u+r5),r4,6966816u);
ST(u32,4,(4294967292u+r5),0u,6966819u);
{u32 x=4194304u,p=r4-4;ST(u32,4,p,x,6966826u);r4=p;}
{u32 t=6966640u,p=r4-4;ST(u32,4,p,6966836u,6966831u);r4=p;pc=t;goto out;}
L6a4e34:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4e90;
L6a4e3b:steps+=5;
r0=LD(u32,4,(8u+r5),6966843u);
{u32 x=r0,y=(4194304u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6966851u);r4=p;}
{u32 x=4194304u,p=r4-4;ST(u32,4,p,x,6966852u);r4=p;}
{u32 t=6966688u,p=r4-4;ST(u32,4,p,6966862u,6966857u);r4=p;pc=t;goto out;}
L6a4e4e:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4e90;
L6a4e55:steps+=14;
r0=LD(u32,4,(36u+r0),6966869u);
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=~(r0);
{u32 x=r0,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),4294967294u,6966880u);
r1=LD(u32,4,(4294967280u+r5),6966887u);
ST(u32,4,(0u+X->fs),r1,6966890u);
{u32 x=LD(u32,4,r4,6966897u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6966898u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6966899u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6966900u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6966903u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6966904u);r4+=4;goto out;}
L6a4e79:steps+=8;
r0=LD(u32,4,(4294967276u+r5),6966905u);
r1=LD(u32,4,(0u+r0),6966908u);
r0=LD(u32,4,(0u+r1),6966910u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(3221225477u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
r0=r2;
{pc=LD(u32,4,r4,6966924u);r4+=4;goto out;}
L6a4e8d:steps+=1;
r4=LD(u32,4,(4294967272u+r5),6966925u);
L6a4e90:steps+=11;
ST(u32,4,(4294967292u+r5),4294967294u,6966928u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(4294967280u+r5),6966937u);
ST(u32,4,(0u+X->fs),r1,6966940u);
{u32 x=LD(u32,4,r4,6966947u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6966948u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6966949u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6966950u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6966953u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6966954u);r4+=4;goto out;}
L6a4eab:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6966955u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6966958u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6966959u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6966960u);r4=p;}
{u32 t=6959054u,p=r4-4;ST(u32,4,p,6966966u,6966961u);r4=p;pc=t;goto out;}
L6a4eb6:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5006;
L6a4ec0:steps+=6;
r2=LD(u32,4,(92u+r6),6966976u);
r0=LD(u32,4,(7723404u),6966979u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6966984u);r4=p;}
r7=LD(u32,4,(8u+r5),6966985u);
r1=r2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6966990u);r4=p;}
L6a4ecf:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6966991u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4ee1;
L6a4ed3:steps+=6;
r3=r0;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(12u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6966991u;goto out_flags;}goto L6a4ecf;}
L6a4ee1:steps+=4;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(12u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a4ef2;
L6a4eea:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6967018u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4ef2;
L6a4eee:steps+=2;
r0=r1;
goto L6a4ef4;
L6a4ef2:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a4ef4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a4f02;
L6a4ef8:steps+=4;
r3=LD(u32,4,(8u+r0),6967032u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r3,6967037u);
if(!zf)goto L6a4f09;
L6a4f02:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a5004;
L6a4f09:steps+=2;
{u32 x=r3,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4f1a;
L6a4f0e:steps+=4;
{u32 x=LD(u32,4,(8u+r0),6967054u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6967054u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a5004;
L6a4f1a:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5001;
L6a4f23:steps+=7;
r1=LD(u32,4,(96u+r6),6967075u);
ST(u32,4,(4294967288u+r5),r1,6967078u);
r1=LD(u32,4,(12u+r5),6967081u);
ST(u32,4,(96u+r6),r1,6967084u);
r1=LD(u32,4,(4u+r0),6967087u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4ff3;
L6a4f3b:steps+=6;
r1=LD(u32,4,(7723392u),6967099u);
r7=LD(u32,4,(7723396u),6967105u);
r2=r1;
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6a4f73;
L6a4f4f:steps+=1;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(12u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
L6a4f52:steps+=9;
r7=LD(u32,4,(92u+r6),6967122u);
{u32 x=LD(u32,4,(8u+r1+(r7<<0)),6967125u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1+(r7<<0)),z,6967125u);}
r7=LD(u32,4,(7723392u),6967130u);
r3=LD(u32,4,(7723396u),6967136u);
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6967122u;goto out_flags;}goto L6a4f52;}
L6a4f70:steps+=1;
r3=LD(u32,4,(4294967292u+r5),6967152u);
L6a4f73:steps+=4;
r0=LD(u32,4,(0u+r0),6967155u);
{u32 x=r0,y=(3221225614u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(100u+r6),6967162u);
if(!zf)goto L6a4f88;
L6a4f7f:steps+=2;
ST(u32,4,(100u+r6),131u,6967167u);
goto L6a4fe6;
L6a4f88:steps+=2;
{u32 x=r0,y=(3221225616u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4f98;
L6a4f8f:steps+=2;
ST(u32,4,(100u+r6),129u,6967183u);
goto L6a4fe6;
L6a4f98:steps+=2;
{u32 x=r0,y=(3221225617u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4fa8;
L6a4f9f:steps+=2;
ST(u32,4,(100u+r6),132u,6967199u);
goto L6a4fe6;
L6a4fa8:steps+=2;
{u32 x=r0,y=(3221225619u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4fb8;
L6a4faf:steps+=2;
ST(u32,4,(100u+r6),133u,6967215u);
goto L6a4fe6;
L6a4fb8:steps+=2;
{u32 x=r0,y=(3221225613u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4fc8;
L6a4fbf:steps+=2;
ST(u32,4,(100u+r6),130u,6967231u);
goto L6a4fe6;
L6a4fc8:steps+=2;
{u32 x=r0,y=(3221225615u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4fd8;
L6a4fcf:steps+=2;
ST(u32,4,(100u+r6),134u,6967247u);
goto L6a4fe6;
L6a4fd8:steps+=2;
{u32 x=r0,y=(3221225618u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a4fe6;
L6a4fdf:steps+=1;
ST(u32,4,(100u+r6),138u,6967263u);
L6a4fe6:steps+=3;
{u32 x=LD(u32,4,(100u+r6),6967270u),p=r4-4;ST(u32,4,p,x,6967270u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6967273u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6967277u,6967275u);r4=p;pc=t;goto out;}
L6a4fed:steps+=3;
{u32 x=LD(u32,4,r4,6967277u);r4+=4;r1=x;}
ST(u32,4,(100u+r6),r7,6967278u);
goto L6a4ffa;
L6a4ff3:steps+=3;
{u32 x=LD(u32,4,(8u+r0),6967283u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6967283u);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6967287u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6967290u,6967288u);r4=p;pc=t;goto out;}
L6a4ffa:steps+=3;
r0=LD(u32,4,(4294967288u+r5),6967290u);
{u32 x=LD(u32,4,r4,6967293u);r4+=4;r1=x;}
ST(u32,4,(96u+r6),r0,6967294u);
L6a5001:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a5004:steps+=2;
{u32 x=LD(u32,4,r4,6967300u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6967301u);r4+=4;r7=x;}
L6a5006:steps+=3;
{u32 x=LD(u32,4,r4,6967302u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,6967303u);r4+=4;
{pc=LD(u32,4,r4,6967304u);r4+=4;goto out;}
L6a5009:steps+=6;
r0=LD(u32,4,(4u+r4),6967305u);
ST(u32,4,(7784856u),r0,6967309u);
ST(u32,4,(7784860u),r0,6967314u);
ST(u32,4,(7784864u),r0,6967319u);
ST(u32,4,(7784868u),r0,6967324u);
{pc=LD(u32,4,r4,6967329u);r4+=4;goto out;}
L6a5022:steps+=3;
r0=LD(u32,4,(4u+r4),6967330u);
r1=LD(u32,4,(7723404u),6967334u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6967340u);r4=p;}
L6a502d:steps+=2;
{u32 x=LD(u32,4,(4u+r0),6967341u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5042;
L6a5032:steps+=6;
r6=r1;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(12u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(8u+r4),6967351u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6967341u;goto out_flags;}goto L6a502d;}
L6a5042:steps+=5;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(12u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(LD(u32,4,(8u+r4),6967365u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6967369u);r4+=4;r6=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a5053;
L6a504e:steps+=2;
{u32 x=LD(u32,4,(4u+r0),6967374u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5055;
L6a5053:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a5055:steps+=1;
{pc=LD(u32,4,r4,6967381u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6a5056(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6967382u:goto L6a5056;
case 6967393u:goto L6a5061;
case 6967395u:goto L6a5063;
case 6967407u:goto L6a506f;
case 6967423u:goto L6a507f;
case 6967425u:goto L6a5081;
case 6967434u:goto L6a508a;
case 6967438u:goto L6a508e;
case 6967442u:goto L6a5092;
case 6967446u:goto L6a5096;
case 6967451u:goto L6a509b;
case 6967460u:goto L6a50a4;
case 6967468u:goto L6a50ac;
case 6967480u:goto L6a50b8;
case 6967490u:goto L6a50c2;
case 6967499u:goto L6a50cb;
case 6967506u:goto L6a50d2;
case 6967511u:goto L6a50d7;
case 6967514u:goto L6a50da;
case 6967519u:goto L6a50df;
case 6967537u:goto L6a50f1;
case 6967542u:goto L6a50f6;
case 6967554u:goto L6a5102;
case 6967566u:goto L6a510e;
case 6967576u:goto L6a5118;
case 6967589u:goto L6a5125;
case 6967605u:goto L6a5135;
case 6967610u:goto L6a513a;
case 6967617u:goto L6a5141;
case 6967622u:goto L6a5146;
case 6967628u:goto L6a514c;
case 6967629u:goto L6a514d;
case 6967639u:goto L6a5157;
case 6967644u:goto L6a515c;
case 6967649u:goto L6a5161;
case 6967663u:goto L6a516f;
case 6967676u:goto L6a517c;
case 6967681u:goto L6a5181;
case 6967690u:goto L6a518a;
case 6967709u:goto L6a519d;
case 6967727u:goto L6a51af;
case 6967732u:goto L6a51b4;
case 6967734u:goto L6a51b6;
case 6967746u:goto L6a51c2;
case 6967751u:goto L6a51c7;
case 6967758u:goto L6a51ce;
case 6967761u:goto L6a51d1;
case 6967767u:goto L6a51d7;
case 6967773u:goto L6a51dd;
case 6967780u:goto L6a51e4;
case 6967781u:goto L6a51e5;
case 6967782u:goto L6a51e6;
case 6967786u:goto L6a51ea;
case 6967792u:goto L6a51f0;
case 6967797u:goto L6a51f5;
case 6967802u:goto L6a51fa;
case 6967813u:goto L6a5205;
case 6967819u:goto L6a520b;
case 6967821u:goto L6a520d;
case 6967826u:goto L6a5212;
default:goto out_flags;}
L6a5056:steps+=2;
{u32 x=LD(u32,4,(7784864u),6967382u),p=r4-4;ST(u32,4,p,x,6967382u);r4=p;}
{u32 t=6958581u,p=r4-4;ST(u32,4,p,6967393u,6967388u);r4=p;pc=t;goto out;}
L6a5061:steps+=2;
{u32 x=LD(u32,4,r4,6967393u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6967394u);r4+=4;goto out;}
L6a5063:steps+=3;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6967395u);r4=p;}
{u32 x=7555272u,p=r4-4;ST(u32,4,p,x,6967397u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6967407u,6967402u);r4=p;pc=t;goto out;}
L6a506f:steps+=6;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967268u+r5),r7,6967409u);
ST(u32,4,(4294967256u+r5),r7,6967412u);
r3=LD(u32,4,(8u+r5),6967415u);
{u32 x=r3,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a50cb;
L6a507f:steps+=1;
if(zf)goto L6a5096;
L6a5081:steps+=5;
r0=r3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6967427u);r4=p;}
{u32 x=LD(u32,4,r4,6967429u);r4+=4;r1=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a50ac;
L6a508a:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a5096;
L6a508e:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a50f6;
L6a5092:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6a50da;
L6a5096:steps+=1;
{u32 t=6959054u,p=r4-4;ST(u32,4,p,6967451u,6967446u);r4=p;pc=t;goto out;}
L6a509b:steps+=4;
r7=r0;
ST(u32,4,(4294967256u+r5),r7,6967453u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a50b8;
L6a50a4:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a520d;
L6a50ac:steps+=3;
r6=7784856u;
r0=LD(u32,4,(7784856u),6967473u);
goto L6a5118;
L6a50b8:steps+=3;
{u32 x=LD(u32,4,(92u+r7),6967480u),p=r4-4;ST(u32,4,p,x,6967480u);r4=p;}
r2=r3;
{u32 t=6967330u,p=r4-4;ST(u32,4,p,6967490u,6967485u);r4=p;pc=t;goto out;}
L6a50c2:steps+=4;
r6=r0;
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(0u+r6),6967495u);
goto L6a5125;
L6a50cb:steps+=3;
r0=r3;
{u32 x=r0,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a510e;
L6a50d2:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a5102;
L6a50d7:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a50f6;
L6a50da:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6967519u,6967514u);r4=p;pc=t;goto out;}
L6a50df:steps+=8;
ST(u32,4,(0u+r0),22u,6967519u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6967527u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6967528u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6967529u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6967530u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6967531u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6967537u,6967532u);r4=p;pc=t;goto out;}
L6a50f1:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6967460u;goto out_flags;}goto L6a50a4;}
L6a50f6:steps+=3;
r6=7784864u;
r0=LD(u32,4,(7784864u),6967547u);
goto L6a5118;
L6a5102:steps+=3;
r6=7784860u;
r0=LD(u32,4,(7784860u),6967559u);
goto L6a5118;
L6a510e:steps+=2;
r6=7784868u;
r0=LD(u32,4,(7784868u),6967571u);
L6a5118:steps+=3;
ST(u32,4,(4294967268u+r5),1u,6967576u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6967583u);r4=p;}
{u32 t=6958581u,p=r4-4;ST(u32,4,p,6967589u,6967584u);r4=p;pc=t;goto out;}
L6a5125:steps+=5;
ST(u32,4,(4294967264u+r5),r0,6967589u);
{u32 x=LD(u32,4,r4,6967592u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967264u+r5),6967595u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a520d;
L6a5135:steps+=2;
{u32 x=LD(u32,4,(4294967264u+r5),6967605u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5141;
L6a513a:steps+=2;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6967610u);r4=p;}
{u32 t=6900838u,p=r4-4;ST(u32,4,p,6967617u,6967612u);r4=p;pc=t;goto out;}
L6a5141:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),6967617u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a514d;
L6a5146:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6967622u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,6967628u,6967623u);r4=p;pc=t;goto out;}
L6a514c:steps+=1;
{u32 x=LD(u32,4,r4,6967628u);r4+=4;r1=x;}
L6a514d:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6967631u);
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5161;
L6a5157:steps+=2;
{u32 x=r3,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5161;
L6a515c:steps+=2;
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a517c;
L6a5161:steps+=5;
r1=LD(u32,4,(96u+r7),6967649u);
ST(u32,4,(4294967252u+r5),r1,6967652u);
ST(u32,4,(96u+r7),r0,6967655u);
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a51af;
L6a516f:steps+=3;
r1=LD(u32,4,(100u+r7),6967663u);
ST(u32,4,(4294967248u+r5),r1,6967666u);
ST(u32,4,(100u+r7),140u,6967669u);
L6a517c:steps+=2;
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a51af;
L6a5181:steps+=2;
r1=LD(u32,4,(7723392u),6967681u);
ST(u32,4,(4294967260u+r5),r1,6967687u);
L6a518a:steps+=5;
r1=LD(u32,4,(7723396u),6967690u);
r2=LD(u32,4,(7723392u),6967696u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4294967260u+r5),6967704u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6a51b6;
L6a519d:steps+=6;
r1=LD(u32,4,(4294967260u+r5),6967709u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(12u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(92u+r7),6967715u);
ST(u32,4,(8u+r1+(r2<<0)),r0,6967718u);
{u32 x=LD(u32,4,(4294967260u+r5),6967722u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967260u+r5),z,6967722u);}
{if(steps>=X->end){pc=6967690u;goto out_flags;}goto L6a518a;}
L6a51af:steps+=1;
{u32 t=6958572u,p=r4-4;ST(u32,4,p,6967732u,6967727u);r4=p;pc=t;goto out;}
L6a51b4:steps+=1;
ST(u32,4,(0u+r6),r0,6967732u);
L6a51b6:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6967734u);
{u32 t=6967767u,p=r4-4;ST(u32,4,p,6967746u,6967741u);r4=p;pc=t;goto out;}
L6a51c2:steps+=2;
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a51e6;
L6a51c7:steps+=3;
{u32 x=LD(u32,4,(100u+r7),6967751u),p=r4-4;ST(u32,4,p,x,6967751u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6967754u);r4=p;}
{u32 t=LD(u32,4,(4294967264u+r5),6967755u),p=r4-4;ST(u32,4,p,6967758u,6967755u);r4=p;pc=t;goto out;}
L6a51ce:steps+=2;
{u32 x=LD(u32,4,r4,6967758u);r4+=4;r1=x;}
goto L6a51ea;
L6a51d1:steps+=2;
r3=LD(u32,4,(8u+r5),6967761u);
r7=LD(u32,4,(4294967256u+r5),6967764u);
L6a51d7:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),6967767u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a51e5;
L6a51dd:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6967773u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6967780u,6967775u);r4=p;pc=t;goto out;}
L6a51e4:steps+=1;
{u32 x=LD(u32,4,r4,6967780u);r4+=4;r1=x;}
L6a51e5:steps+=1;
{pc=LD(u32,4,r4,6967781u);r4+=4;goto out;}
L6a51e6:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6967782u);r4=p;}
{u32 t=LD(u32,4,(4294967264u+r5),6967783u),p=r4-4;ST(u32,4,p,6967786u,6967783u);r4=p;pc=t;goto out;}
L6a51ea:steps+=3;
{u32 x=LD(u32,4,r4,6967786u);r4+=4;r1=x;}
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a51fa;
L6a51f0:steps+=2;
{u32 x=r3,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a51fa;
L6a51f5:steps+=2;
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a520b;
L6a51fa:steps+=4;
r0=LD(u32,4,(4294967252u+r5),6967802u);
ST(u32,4,(96u+r7),r0,6967805u);
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a520b;
L6a5205:steps+=2;
r0=LD(u32,4,(4294967248u+r5),6967813u);
ST(u32,4,(100u+r7),r0,6967816u);
L6a520b:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a520d:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6967826u,6967821u);r4=p;pc=t;goto out;}
L6a5212:steps+=1;
{pc=LD(u32,4,r4,6967826u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6a5213(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6967827u:goto L6a5213;
default:goto out_flags;}
L6a5213:steps+=3;
r0=LD(u32,4,(4u+r4),6967827u);
ST(u32,4,(7784876u),r0,6967831u);
{pc=LD(u32,4,r4,6967836u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6a521d(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6967837u:goto L6a521d;
case 6967847u:goto L6a5227;
case 6967857u:goto L6a5231;
case 6967863u:goto L6a5237;
case 6967875u:goto L6a5243;
case 6967891u:goto L6a5253;
case 6967898u:goto L6a525a;
case 6967907u:goto L6a5263;
case 6967912u:goto L6a5268;
case 6967922u:goto L6a5272;
case 6967925u:goto L6a5275;
case 6967931u:goto L6a527b;
case 6967942u:goto L6a5286;
case 6967946u:goto L6a528a;
case 6967958u:goto L6a5296;
case 6967964u:goto L6a529c;
case 6967969u:goto L6a52a1;
case 6967975u:goto L6a52a7;
case 6967981u:goto L6a52ad;
case 6967992u:goto L6a52b8;
case 6967997u:goto L6a52bd;
case 6968020u:goto L6a52d4;
case 6968032u:goto L6a52e0;
case 6968040u:goto L6a52e8;
case 6968044u:goto L6a52ec;
case 6968059u:goto L6a52fb;
case 6968060u:goto L6a52fc;
case 6968071u:goto L6a5307;
case 6968077u:goto L6a530d;
case 6968083u:goto L6a5313;
case 6968088u:goto L6a5318;
case 6968095u:goto L6a531f;
case 6968099u:goto L6a5323;
case 6968104u:goto L6a5328;
case 6968111u:goto L6a532f;
case 6968114u:goto L6a5332;
case 6968128u:goto L6a5340;
case 6968147u:goto L6a5353;
case 6968153u:goto L6a5359;
case 6968160u:goto L6a5360;
case 6968179u:goto L6a5373;
case 6968192u:goto L6a5380;
case 6968206u:goto L6a538e;
case 6968210u:goto L6a5392;
case 6968217u:goto L6a5399;
case 6968230u:goto L6a53a6;
case 6968236u:goto L6a53ac;
case 6968255u:goto L6a53bf;
case 6968256u:goto L6a53c0;
case 6968257u:goto L6a53c1;
case 6968269u:goto L6a53cd;
case 6968284u:goto L6a53dc;
case 6968302u:goto L6a53ee;
case 6968312u:goto L6a53f8;
case 6968331u:goto L6a540b;
case 6968379u:goto L6a543b;
case 6968383u:goto L6a543f;
case 6968393u:goto L6a5449;
case 6968404u:goto L6a5454;
case 6968424u:goto L6a5468;
case 6968426u:goto L6a546a;
case 6968435u:goto L6a5473;
case 6968444u:goto L6a547c;
case 6968450u:goto L6a5482;
case 6968477u:goto L6a549d;
case 6968519u:goto L6a54c7;
case 6968523u:goto L6a54cb;
case 6968526u:goto L6a54ce;
case 6968534u:goto L6a54d6;
case 6968536u:goto L6a54d8;
case 6968542u:goto L6a54de;
case 6968550u:goto L6a54e6;
case 6968560u:goto L6a54f0;
case 6968565u:goto L6a54f5;
case 6968571u:goto L6a54fb;
case 6968575u:goto L6a54ff;
case 6968582u:goto L6a5506;
case 6968586u:goto L6a550a;
case 6968633u:goto L6a5539;
case 6968643u:goto L6a5543;
case 6968646u:goto L6a5546;
case 6968659u:goto L6a5553;
case 6968661u:goto L6a5555;
case 6968679u:goto L6a5567;
case 6968684u:goto L6a556c;
case 6968690u:goto L6a5572;
case 6968698u:goto L6a557a;
case 6968703u:goto L6a557f;
case 6968713u:goto L6a5589;
case 6968720u:goto L6a5590;
case 6968727u:goto L6a5597;
case 6968731u:goto L6a559b;
case 6968738u:goto L6a55a2;
case 6968742u:goto L6a55a6;
case 6968754u:goto L6a55b2;
case 6968760u:goto L6a55b8;
case 6968765u:goto L6a55bd;
case 6968769u:goto L6a55c1;
case 6968783u:goto L6a55cf;
case 6968789u:goto L6a55d5;
case 6968794u:goto L6a55da;
case 6968804u:goto L6a55e4;
case 6968814u:goto L6a55ee;
case 6968826u:goto L6a55fa;
case 6968830u:goto L6a55fe;
case 6968834u:goto L6a5602;
case 6968844u:goto L6a560c;
case 6968847u:goto L6a560f;
case 6968852u:goto L6a5614;
case 6968853u:goto L6a5615;
case 6968864u:goto L6a5620;
case 6968869u:goto L6a5625;
case 6968885u:goto L6a5635;
case 6968893u:goto L6a563d;
default:goto out_flags;}
L6a521d:steps+=3;
r0=LD(u32,4,(4u+r4),6967837u);
ST(u32,4,(7784880u),r0,6967841u);
{pc=LD(u32,4,r4,6967846u);r4+=4;goto out;}
L6a5227:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6967847u),p=r4-4;ST(u32,4,p,x,6967847u);r4=p;}
{u32 t=LD(u32,4,(7229620u),6967851u),p=r4-4;ST(u32,4,p,6967857u,6967851u);r4=p;pc=t;goto out;}
L6a5231:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6967860u);r4+=12;goto out;}
L6a5237:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,6967863u);r4=p;}
{u32 x=7555304u,p=r4-4;ST(u32,4,p,x,6967865u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6967875u,6967870u);r4=p;pc=t;goto out;}
L6a5243:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967268u+r5),r7,6967877u);
{u32 x=LD(u32,4,(7784880u),6967880u),p=r4-4;ST(u32,4,p,x,6967880u);r4=p;}
{u32 t=6958581u,p=r4-4;ST(u32,4,p,6967891u,6967886u);r4=p;pc=t;goto out;}
L6a5253:steps+=4;
{u32 x=LD(u32,4,r4,6967891u);r4+=4;r1=x;}
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a52ad;
L6a525a:steps+=3;
r0=(4294967268u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6967901u);r4=p;}
{u32 t=6900274u,p=r4-4;ST(u32,4,p,6967907u,6967902u);r4=p;pc=t;goto out;}
L6a5263:steps+=3;
{u32 x=LD(u32,4,r4,6967907u);r4+=4;r1=x;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5275;
L6a5268:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6967912u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6967913u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6967914u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6967915u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6967916u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6967922u,6967917u);r4=p;pc=t;goto out;}
L6a5272:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a5275:steps+=2;
{u32 x=LD(u32,4,(4294967268u+r5),6967925u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a529c;
L6a527b:steps+=2;
{u32 x=7238452u,p=r4-4;ST(u32,4,p,x,6967931u);r4=p;}
{u32 t=LD(u32,4,(7229584u),6967936u),p=r4-4;ST(u32,4,p,6967942u,6967936u);r4=p;pc=t;goto out;}
L6a5286:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a529c;
L6a528a:steps+=3;
{u32 x=7238412u,p=r4-4;ST(u32,4,p,x,6967946u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6967951u);r4=p;}
{u32 t=LD(u32,4,(7229788u),6967952u),p=r4-4;ST(u32,4,p,6967958u,6967952u);r4=p;pc=t;goto out;}
L6a5296:steps+=3;
r6=r0;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a52a1;
L6a529c:steps+=1;
r6=6967847u;
L6a52a1:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6967969u);r4=p;}
{u32 t=6958462u,p=r4-4;ST(u32,4,p,6967975u,6967970u);r4=p;pc=t;goto out;}
L6a52a7:steps+=2;
{u32 x=LD(u32,4,r4,6967975u);r4+=4;r1=x;}
ST(u32,4,(7784880u),r0,6967976u);
L6a52ad:steps+=4;
ST(u32,4,(4294967292u+r5),r7,6967981u);
{u32 x=LD(u32,4,(12u+r5),6967984u),p=r4-4;ST(u32,4,p,x,6967984u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6967987u),p=r4-4;ST(u32,4,p,x,6967987u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6967992u,6967990u);r4=p;pc=t;goto out;}
L6a52b8:steps+=2;
ST(u32,4,(4294967264u+r5),r0,6967992u);
goto L6a52ec;
L6a52bd:steps+=9;
r0=LD(u32,4,(4294967276u+r5),6967997u);
r0=LD(u32,4,(0u+r0),6968000u);
r0=LD(u32,4,(0u+r0),6968002u);
ST(u32,4,(4294967260u+r5),r0,6968004u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(3221225495u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=r1;
{pc=LD(u32,4,r4,6968019u);r4+=4;goto out;}
L6a52d4:steps+=3;
r4=LD(u32,4,(4294967272u+r5),6968020u);
{u32 x=LD(u32,4,(4294967260u+r5),6968023u),y=(3221225495u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a52e8;
L6a52e0:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6968032u);r4=p;}
{u32 t=LD(u32,4,(7230148u),6968034u),p=r4-4;ST(u32,4,p,6968040u,6968034u);r4=p;pc=t;goto out;}
L6a52e8:steps+=1;
{u32 x=LD(u32,4,(4294967264u+r5),6968040u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,6968040u);}
L6a52ec:steps+=3;
ST(u32,4,(4294967292u+r5),4294967294u,6968044u);
r0=LD(u32,4,(4294967264u+r5),6968051u);
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6968059u,6968054u);r4=p;pc=t;goto out;}
L6a52fb:steps+=1;
{pc=LD(u32,4,r4,6968059u);r4+=4;goto out;}
L6a52fc:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6968060u);r4=p;}
r6=LD(u32,4,(8u+r4),6968061u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6968065u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6968071u,6968066u);r4=p;pc=t;goto out;}
L6a5307:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6968071u);r4=p;}
{u32 t=7011774u,p=r4-4;ST(u32,4,p,6968077u,6968072u);r4=p;pc=t;goto out;}
L6a530d:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6968079u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6968080u);r4+=4;r1=x;}
if(zf)goto L6a538e;
L6a5313:steps+=1;
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6968088u,6968083u);r4=p;pc=t;goto out;}
L6a5318:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5323;
L6a531f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a5332;
L6a5323:steps+=1;
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6968104u,6968099u);r4=p;pc=t;goto out;}
L6a5328:steps+=3;
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a538e;
L6a532f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a5332:steps+=3;
{u32 x=LD(u32,4,(7782700u),6968114u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7782700u),z,6968114u);}
{u32 x=LD(u16,2,(12u+r6),6968120u),y=(268u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a538e;
L6a5340:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6968128u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6968129u);r4=p;}
r7=(7784884u+(r0<<2));
{u32 x=LD(u32,4,(0u+r7),6968137u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=4096u;
if(!zf)goto L6a5373;
L6a5353:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6968147u);r4=p;}
{u32 t=6946517u,p=r4-4;ST(u32,4,p,6968153u,6968148u);r4=p;pc=t;goto out;}
L6a5359:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6968155u);r4+=4;r1=x;}
ST(u32,4,(0u+r7),r0,6968156u);
if(!zf)goto L6a5373;
L6a5360:steps+=8;
r0=(20u+r6);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6968163u);r4=p;}
ST(u32,4,(8u+r6),r0,6968165u);
ST(u32,4,(0u+r6),r0,6968168u);
{u32 x=LD(u32,4,r4,6968170u);r4+=4;r0=x;}
ST(u32,4,(24u+r6),r0,6968171u);
ST(u32,4,(4u+r6),r0,6968174u);
goto L6a5380;
L6a5373:steps+=5;
r7=LD(u32,4,(0u+r7),6968179u);
ST(u32,4,(8u+r6),r7,6968181u);
ST(u32,4,(0u+r6),r7,6968184u);
ST(u32,4,(24u+r6),r3,6968186u);
ST(u32,4,(4u+r6),r3,6968189u);
L6a5380:steps+=7;
{u32 x=LD(u32,4,(12u+r6),6968192u),y=(4354u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,6968192u);}
{u32 x=LD(u32,4,r4,6968199u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6968202u);r4+=4;r3=x;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6968204u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6968205u);r4+=4;goto out;}
L6a538e:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6968208u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6968209u);r4+=4;goto out;}
L6a5392:steps+=2;
{u32 x=LD(u32,4,(4u+r4),6968210u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a53c0;
L6a5399:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6968217u);r4=p;}
r6=LD(u32,4,(12u+r4),6968218u);
{u32 x=LD(u16,2,(12u+r6),6968222u),y=(4096u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a53bf;
L6a53a6:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6968230u);r4=p;}
{u32 t=6911491u,p=r4-4;ST(u32,4,p,6968236u,6968231u);r4=p;pc=t;goto out;}
L6a53ac:steps+=5;
{u32 x=LD(u32,4,(12u+r6),6968236u),y=(4294962943u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,6968236u);}
{u32 x=LD(u32,4,(24u+r6),6968243u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r6),z,6968243u);}
{u32 x=LD(u32,4,(0u+r6),6968247u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6968247u);}
{u32 x=LD(u32,4,(8u+r6),6968250u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6968250u);}
{u32 x=LD(u32,4,r4,6968254u);r4+=4;r1=x;}
L6a53bf:steps+=1;
{u32 x=LD(u32,4,r4,6968255u);r4+=4;r6=x;}
L6a53c0:steps+=1;
{pc=LD(u32,4,r4,6968256u);r4+=4;goto out;}
L6a53c1:steps+=3;
{u32 x=84u,p=r4-4;ST(u32,4,p,x,6968257u);r4=p;}
{u32 x=7555336u,p=r4-4;ST(u32,4,p,x,6968259u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6968269u,6968264u);r4=p;pc=t;goto out;}
L6a53cd:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967292u+r5),r7,6968271u);
r0=(4294967196u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6968277u);r4=p;}
{u32 t=LD(u32,4,(7230028u),6968278u),p=r4-4;ST(u32,4,p,6968284u,6968278u);r4=p;pc=t;goto out;}
L6a53dc:steps+=6;
ST(u32,4,(4294967292u+r5),4294967294u,6968284u);
{u32 x=64u,p=r4-4;ST(u32,4,p,x,6968291u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6968293u);r4=p;}
{u32 x=LD(u32,4,r4,6968295u);r4+=4;r6=x;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6968296u);r4=p;}
{u32 t=6946581u,p=r4-4;ST(u32,4,p,6968302u,6968297u);r4=p;pc=t;goto out;}
L6a53ee:steps+=4;
{u32 x=LD(u32,4,r4,6968302u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6968303u);r4+=4;r1=x;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a560c;
L6a53f8:steps+=4;
ST(u32,4,(8198272u),r0,6968312u);
ST(u32,4,(8198244u),r6,6968317u);
r1=(2048u+r0);
goto L6a543b;
L6a540b:steps+=12;
ST(u8,1,(4u+r0),0u,6968331u);
{u32 x=LD(u32,4,(0u+r0),6968335u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6968335u);}
ST(u8,1,(5u+r0),10u,6968338u);
ST(u32,4,(8u+r0),r7,6968342u);
ST(u8,1,(36u+r0),0u,6968345u);
ST(u8,1,(37u+r0),10u,6968349u);
ST(u8,1,(38u+r0),10u,6968353u);
ST(u32,4,(56u+r0),r7,6968357u);
ST(u8,1,(52u+r0),0u,6968360u);
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8198272u),6968367u);
{u32 x=r1,y=(2048u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6a543b:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6968331u;goto out_flags;}goto L6a540b;}
L6a543f:steps+=2;
{u32 x=LD(u16,2,(4294967246u+r5),6968383u),y=(((r7>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5553;
L6a5449:steps+=3;
r0=LD(u32,4,(4294967248u+r5),6968393u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5553;
L6a5454:steps+=7;
r7=LD(u32,4,(0u+r0),6968404u);
r3=(4u+r0);
r0=(0u+r3+(r7<<0));
ST(u32,4,(4294967268u+r5),r0,6968412u);
r6=2048u;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6a546a;
L6a5468:steps+=1;
r7=r6;
L6a546a:steps+=2;
ST(u32,4,(4294967264u+r5),1u,6968426u);
goto L6a54ce;
L6a5473:steps+=3;
{u32 x=64u,p=r4-4;ST(u32,4,p,x,6968435u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6968437u);r4=p;}
{u32 t=6946581u,p=r4-4;ST(u32,4,p,6968444u,6968439u);r4=p;pc=t;goto out;}
L6a547c:steps+=4;
{u32 x=LD(u32,4,r4,6968444u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6968445u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a54d8;
L6a5482:steps+=6;
r1=LD(u32,4,(4294967264u+r5),6968450u);
r1=(8198272u+(r1<<2));
ST(u32,4,(0u+r1),r0,6968460u);
{u32 x=LD(u32,4,(8198244u),6968462u),y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8198244u),z,6968462u);}
r2=(2048u+r0);
goto L6a54c7;
L6a549d:steps+=12;
ST(u8,1,(4u+r0),0u,6968477u);
{u32 x=LD(u32,4,(0u+r0),6968481u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6968481u);}
ST(u8,1,(5u+r0),10u,6968484u);
{u32 x=LD(u32,4,(8u+r0),6968488u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6968488u);}
{u32 x=LD(u8,1,(36u+r0),6968492u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(36u+r0),z,6968492u);}
ST(u8,1,(37u+r0),10u,6968496u);
ST(u8,1,(38u+r0),10u,6968500u);
{u32 x=LD(u32,4,(56u+r0),6968504u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r0),z,6968504u);}
ST(u8,1,(52u+r0),0u,6968508u);
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r1),6968515u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6a54c7:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6968477u;goto out_flags;}goto L6a549d;}
L6a54cb:steps+=1;
{u32 x=LD(u32,4,(4294967264u+r5),6968523u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,6968523u);}
L6a54ce:steps+=2;
{u32 x=LD(u32,4,(8198244u),6968526u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6968435u;goto out_flags;}goto L6a5473;}
L6a54d6:steps+=1;
goto L6a54de;
L6a54d8:steps+=1;
r7=LD(u32,4,(8198244u),6968536u);
L6a54de:steps+=3;
{u32 x=LD(u32,4,(4294967264u+r5),6968542u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,6968542u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6a5553;
L6a54e6:steps+=4;
r0=LD(u32,4,(4294967268u+r5),6968550u);
r1=LD(u32,4,(0u+r0),6968553u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5546;
L6a54f0:steps+=2;
{u32 x=r1,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5546;
L6a54f5:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r3),6968565u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5546;
L6a54fb:steps+=2;
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a550a;
L6a54ff:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6968575u);r4=p;}
{u32 t=LD(u32,4,(7230064u),6968576u),p=r4-4;ST(u32,4,p,6968582u,6968576u);r4=p;pc=t;goto out;}
L6a5506:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5546;
L6a550a:steps+=15;
r6=LD(u32,4,(4294967264u+r5),6968586u);
r0=r6;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(8198272u+(r0<<2)),6968600u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(4294967268u+r5),6968607u);
r0=LD(u32,4,(0u+r0),6968610u);
ST(u32,4,(0u+r6),r0,6968612u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r3),6968614u)))<<0)&255u);
ST(u8,1,(4u+r6),((r0>>0)&255u),6968616u);
{u32 x=4000u,p=r4-4;ST(u32,4,p,x,6968619u);r4=p;}
r0=(12u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6968627u);r4=p;}
{u32 t=6967863u,p=r4-4;ST(u32,4,p,6968633u,6968628u);r4=p;pc=t;goto out;}
L6a5539:steps+=4;
{u32 x=LD(u32,4,r4,6968633u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6968634u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a560c;
L6a5543:steps+=1;
{u32 x=LD(u32,4,(8u+r6),6968643u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6968643u);}
L6a5546:steps+=5;
{u32 x=LD(u32,4,(4294967264u+r5),6968646u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967264u+r5),z,6968646u);}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4294967268u+r5),6968650u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6968650u);}
{u32 x=LD(u32,4,(4294967264u+r5),6968654u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6968550u;goto out_flags;}goto L6a54e6;}
L6a5553:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6a5555:steps+=6;
r6=r3;
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(8198272u),6968666u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(0u+r6),6968672u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5572;
L6a5567:steps+=2;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5572;
L6a556c:steps+=2;
{u32 x=LD(u8,1,(4u+r6),6968684u),y=(128u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4u+r6),z,6968684u);}
goto L6a55e4;
L6a5572:steps+=3;
ST(u8,1,(4u+r6),129u,6968690u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a557f;
L6a557a:steps+=3;
{u32 x=4294967286u,p=r4-4;ST(u32,4,p,x,6968698u);r4=p;}
{u32 x=LD(u32,4,r4,6968700u);r4+=4;r0=x;}
goto L6a5589;
L6a557f:steps+=5;
r0=r3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967285u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a5589:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6968713u);r4=p;}
{u32 t=LD(u32,4,(7229564u),6968714u),p=r4-4;ST(u32,4,p,6968720u,6968714u);r4=p;pc=t;goto out;}
L6a5590:steps+=3;
r7=r0;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a55da;
L6a5597:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a55da;
L6a559b:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6968731u);r4=p;}
{u32 t=LD(u32,4,(7230064u),6968732u),p=r4-4;ST(u32,4,p,6968738u,6968732u);r4=p;pc=t;goto out;}
L6a55a2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a55da;
L6a55a6:steps+=4;
ST(u32,4,(0u+r6),r7,6968742u);
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a55b8;
L6a55b2:steps+=2;
{u32 x=LD(u8,1,(4u+r6),6968754u),y=(64u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4u+r6),z,6968754u);}
goto L6a55c1;
L6a55b8:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a55c1;
L6a55bd:steps+=1;
{u32 x=LD(u8,1,(4u+r6),6968765u),y=(8u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4u+r6),z,6968765u);}
L6a55c1:steps+=4;
{u32 x=4000u,p=r4-4;ST(u32,4,p,x,6968769u);r4=p;}
r0=(12u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6968777u);r4=p;}
{u32 t=6967863u,p=r4-4;ST(u32,4,p,6968783u,6968778u);r4=p;pc=t;goto out;}
L6a55cf:steps+=4;
{u32 x=LD(u32,4,r4,6968783u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6968784u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a560c;
L6a55d5:steps+=2;
{u32 x=LD(u32,4,(8u+r6),6968789u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6968789u);}
goto L6a55e4;
L6a55da:steps+=2;
{u32 x=LD(u8,1,(4u+r6),6968794u),y=(64u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4u+r6),z,6968794u);}
ST(u32,4,(0u+r6),4294967294u,6968798u);
L6a55e4:steps+=3;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6968661u;goto out_flags;}goto L6a5555;}
L6a55ee:steps+=2;
{u32 x=LD(u32,4,(8198244u),6968814u),p=r4-4;ST(u32,4,p,x,6968814u);r4=p;}
{u32 t=LD(u32,4,(7230168u),6968820u),p=r4-4;ST(u32,4,p,6968826u,6968820u);r4=p;pc=t;goto out;}
L6a55fa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a560f;
L6a55fe:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6968833u);r4+=4;goto out;}
L6a5602:steps+=2;
r4=LD(u32,4,(4294967272u+r5),6968834u);
ST(u32,4,(4294967292u+r5),4294967294u,6968837u);
L6a560c:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a560f:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6968852u,6968847u);r4=p;pc=t;goto out;}
L6a5614:steps+=1;
{pc=LD(u32,4,r4,6968852u);r4+=4;goto out;}
L6a5615:steps+=5;
r0=LD(u32,4,(4u+r4),6968853u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6968857u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a563d;
L6a5620:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6968869u,6968864u);r4=p;pc=t;goto out;}
L6a5625:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6968869u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6968870u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6968871u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6968872u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6968873u);r4=p;}
ST(u32,4,(0u+r0),22u,6968874u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6968885u,6968880u);r4=p;pc=t;goto out;}
L6a5635:steps+=4;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6968891u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6968892u);r4+=4;goto out;}
L6a563d:steps+=3;
r0=LD(u32,4,(16u+r0),6968893u);
{u32 x=LD(u32,4,r4,6968896u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6968897u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6a5642(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6968898u:goto L6a5642;
case 6968910u:goto L6a564e;
case 6968915u:goto L6a5653;
case 6968931u:goto L6a5663;
case 6968939u:goto L6a566b;
case 6968950u:goto L6a5676;
case 6968958u:goto L6a567e;
case 6968962u:goto L6a5682;
case 6968973u:goto L6a568d;
case 6968985u:goto L6a5699;
case 6968991u:goto L6a569f;
case 6968994u:goto L6a56a2;
case 6968999u:goto L6a56a7;
case 6969011u:goto L6a56b3;
case 6969018u:goto L6a56ba;
case 6969032u:goto L6a56c8;
case 6969037u:goto L6a56cd;
case 6969043u:goto L6a56d3;
case 6969049u:goto L6a56d9;
case 6969055u:goto L6a56df;
case 6969061u:goto L6a56e5;
case 6969067u:goto L6a56eb;
case 6969073u:goto L6a56f1;
case 6969089u:goto L6a5701;
case 6969101u:goto L6a570d;
case 6969106u:goto L6a5712;
case 6969115u:goto L6a571b;
case 6969122u:goto L6a5722;
case 6969131u:goto L6a572b;
case 6969138u:goto L6a5732;
case 6969144u:goto L6a5738;
case 6969151u:goto L6a573f;
case 6969164u:goto L6a574c;
case 6969180u:goto L6a575c;
case 6969183u:goto L6a575f;
default:goto out_flags;}
L6a5642:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6968898u);r4=p;}
r6=LD(u32,4,(8u+r4),6968899u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6968903u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a566b;
L6a564e:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6968915u,6968910u);r4=p;pc=t;goto out;}
L6a5653:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6968915u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6968916u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6968917u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6968918u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6968919u);r4=p;}
ST(u32,4,(0u+r0),22u,6968920u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6968931u,6968926u);r4=p;pc=t;goto out;}
L6a5663:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6a575c;
L6a566b:steps+=3;
r0=LD(u32,4,(12u+r6),6968939u);
{u32 x=((r0>>0)&255u),y=(131u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a575c;
L6a5676:steps+=2;
{u32 x=((r0>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a575c;
L6a567e:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a568d;
L6a5682:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r6),r0,6968965u);
goto L6a575c;
L6a568d:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&65535u),y=(268u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r6),r0,6968980u);
if(!zf)goto L6a56a2;
L6a5699:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6968985u);r4=p;}
{u32 t=6987324u,p=r4-4;ST(u32,4,p,6968991u,6968986u);r4=p;pc=t;goto out;}
L6a569f:steps+=2;
{u32 x=LD(u32,4,r4,6968991u);r4+=4;r1=x;}
goto L6a56a7;
L6a56a2:steps+=2;
r0=LD(u32,4,(8u+r6),6968994u);
ST(u32,4,(0u+r6),r0,6968997u);
L6a56a7:steps+=4;
{u32 x=LD(u32,4,(24u+r6),6968999u),p=r4-4;ST(u32,4,p,x,6968999u);r4=p;}
{u32 x=LD(u32,4,(8u+r6),6969002u),p=r4-4;ST(u32,4,p,x,6969002u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6969005u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6969011u,6969006u);r4=p;pc=t;goto out;}
L6a56b3:steps+=3;
{u32 x=LD(u32,4,r4,6969011u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6969012u);r4=p;}
{u32 t=6977570u,p=r4-4;ST(u32,4,p,6969018u,6969013u);r4=p;pc=t;goto out;}
L6a56ba:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),r0,6969023u);
if(zf)goto L6a574c;
L6a56c8:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a574c;
L6a56cd:steps+=2;
{u32 x=LD(u8,1,(12u+r6),6969037u),y=(130u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5722;
L6a56d3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6969043u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6969049u,6969044u);r4=p;pc=t;goto out;}
L6a56d9:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6969052u);r4+=4;r1=x;}
if(zf)goto L6a570d;
L6a56df:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6969055u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6969061u,6969056u);r4=p;pc=t;goto out;}
L6a56e5:steps+=3;
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6969064u);r4+=4;r1=x;}
if(zf)goto L6a570d;
L6a56eb:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6969067u);r4=p;}
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6969073u,6969068u);r4=p;pc=t;goto out;}
L6a56f1:steps+=4;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6969076u);r4=p;}
r7=(8198272u+(r0<<2));
{u32 t=6968853u,p=r4-4;ST(u32,4,p,6969089u,6969084u);r4=p;pc=t;goto out;}
L6a5701:steps+=6;
{u32 x=r0,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6969092u);r4+=4;r1=x;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(0u+r7),6969096u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6969098u);r4+=4;r1=x;}
goto L6a5712;
L6a570d:steps+=1;
r0=7723408u;
L6a5712:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r0),6969106u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(130u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(130u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5722;
L6a571b:steps+=1;
{u32 x=LD(u32,4,(12u+r6),6969115u),y=(8192u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,6969115u);}
L6a5722:steps+=2;
{u32 x=LD(u32,4,(24u+r6),6969122u),y=(512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a573f;
L6a572b:steps+=3;
r0=LD(u32,4,(12u+r6),6969131u);
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a573f;
L6a5732:steps+=2;
{u32 x=((r0>>0)&65535u),y=(1024u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a573f;
L6a5738:steps+=1;
ST(u32,4,(24u+r6),4096u,6969144u);
L6a573f:steps+=6;
r1=LD(u32,4,(0u+r6),6969151u);
{u32 x=LD(u32,4,(4u+r6),6969153u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,6969153u);}
r0=LD(u8,1,(0u+r1),6969156u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,6969160u);
goto L6a575f;
L6a574c:steps+=6;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(12u+r6),6969174u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,6969174u);}
ST(u32,4,(4u+r6),r7,6969177u);
L6a575c:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a575f:steps+=3;
{u32 x=LD(u32,4,r4,6969183u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6969184u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6969185u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6a5762(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6969186u:goto L6a5762;
case 6969198u:goto L6a576e;
case 6969204u:goto L6a5774;
case 6969214u:goto L6a577e;
case 6969223u:goto L6a5787;
case 6969228u:goto L6a578c;
case 6969234u:goto L6a5792;
case 6969241u:goto L6a5799;
case 6969250u:goto L6a57a2;
case 6969256u:goto L6a57a8;
case 6969262u:goto L6a57ae;
case 6969270u:goto L6a57b6;
case 6969274u:goto L6a57ba;
case 6969280u:goto L6a57c0;
case 6969284u:goto L6a57c4;
case 6969286u:goto L6a57c6;
case 6969292u:goto L6a57cc;
case 6969320u:goto L6a57e8;
case 6969326u:goto L6a57ee;
case 6969332u:goto L6a57f4;
case 6969334u:goto L6a57f6;
case 6969337u:goto L6a57f9;
case 6969349u:goto L6a5805;
case 6969357u:goto L6a580d;
case 6969362u:goto L6a5812;
case 6969370u:goto L6a581a;
case 6969376u:goto L6a5820;
case 6969384u:goto L6a5828;
case 6969390u:goto L6a582e;
case 6969398u:goto L6a5836;
case 6969403u:goto L6a583b;
case 6969410u:goto L6a5842;
case 6969426u:goto L6a5852;
case 6969431u:goto L6a5857;
case 6969463u:goto L6a5877;
case 6969469u:goto L6a587d;
case 6969482u:goto L6a588a;
case 6969490u:goto L6a5892;
case 6969496u:goto L6a5898;
case 6969501u:goto L6a589d;
case 6969511u:goto L6a58a7;
case 6969523u:goto L6a58b3;
case 6969526u:goto L6a58b6;
case 6969531u:goto L6a58bb;
case 6969532u:goto L6a58bc;
case 6969540u:goto L6a58c4;
case 6969542u:goto L6a58c6;
case 6969554u:goto L6a58d2;
case 6969558u:goto L6a58d6;
case 6969566u:goto L6a58de;
case 6969584u:goto L6a58f0;
case 6969586u:goto L6a58f2;
case 6969618u:goto L6a5912;
case 6969619u:goto L6a5913;
case 6969624u:goto L6a5918;
case 6969630u:goto L6a591e;
case 6969634u:goto L6a5922;
case 6969638u:goto L6a5926;
case 6969643u:goto L6a592b;
case 6969659u:goto L6a593b;
case 6969669u:goto L6a5945;
case 6969678u:goto L6a594e;
case 6969687u:goto L6a5957;
case 6969694u:goto L6a595e;
case 6969698u:goto L6a5962;
case 6969713u:goto L6a5971;
case 6969721u:goto L6a5979;
case 6969729u:goto L6a5981;
case 6969741u:goto L6a598d;
case 6969747u:goto L6a5993;
case 6969756u:goto L6a599c;
case 6969761u:goto L6a59a1;
case 6969764u:goto L6a59a4;
case 6969769u:goto L6a59a9;
case 6969774u:goto L6a59ae;
case 6969783u:goto L6a59b7;
case 6969792u:goto L6a59c0;
case 6969808u:goto L6a59d0;
case 6969816u:goto L6a59d8;
case 6969826u:goto L6a59e2;
case 6969835u:goto L6a59eb;
case 6969847u:goto L6a59f7;
case 6969857u:goto L6a5a01;
case 6969885u:goto L6a5a1d;
case 6969890u:goto L6a5a22;
case 6969903u:goto L6a5a2f;
case 6969908u:goto L6a5a34;
case 6969913u:goto L6a5a39;
case 6969916u:goto L6a5a3c;
case 6969921u:goto L6a5a41;
case 6969930u:goto L6a5a4a;
case 6969938u:goto L6a5a52;
case 6969943u:goto L6a5a57;
case 6969948u:goto L6a5a5c;
case 6969964u:goto L6a5a6c;
case 6969969u:goto L6a5a71;
case 6969981u:goto L6a5a7d;
case 6969989u:goto L6a5a85;
case 6969998u:goto L6a5a8e;
case 6970006u:goto L6a5a96;
case 6970010u:goto L6a5a9a;
case 6970017u:goto L6a5aa1;
case 6970028u:goto L6a5aac;
case 6970033u:goto L6a5ab1;
case 6970035u:goto L6a5ab3;
case 6970036u:goto L6a5ab4;
case 6970041u:goto L6a5ab9;
case 6970054u:goto L6a5ac6;
case 6970061u:goto L6a5acd;
case 6970075u:goto L6a5adb;
case 6970081u:goto L6a5ae1;
case 6970093u:goto L6a5aed;
case 6970104u:goto L6a5af8;
case 6970110u:goto L6a5afe;
case 6970122u:goto L6a5b0a;
case 6970133u:goto L6a5b15;
case 6970139u:goto L6a5b1b;
case 6970151u:goto L6a5b27;
case 6970152u:goto L6a5b28;
case 6970157u:goto L6a5b2d;
case 6970161u:goto L6a5b31;
case 6970166u:goto L6a5b36;
case 6970182u:goto L6a5b46;
case 6970187u:goto L6a5b4b;
case 6970210u:goto L6a5b62;
case 6970217u:goto L6a5b69;
case 6970221u:goto L6a5b6d;
case 6970253u:goto L6a5b8d;
case 6970254u:goto L6a5b8e;
default:goto out_flags;}
L6a5762:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6969186u);r4=p;}
r6=LD(u32,4,(8u+r4),6969187u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6969191u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6969192u);r4=p;}
{u32 t=6920911u,p=r4-4;ST(u32,4,p,6969198u,6969193u);r4=p;pc=t;goto out;}
L6a576e:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6969201u);r4+=4;r1=x;}
if(zf)goto L6a57c4;
L6a5774:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8198272u),6969207u);
if(!zf)goto L6a5787;
L6a577e:steps+=2;
{u32 x=LD(u8,1,(132u+r0),6969214u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5792;
L6a5787:steps+=2;
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a57a8;
L6a578c:steps+=2;
{u32 x=LD(u8,1,(68u+r0),6969228u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a57a8;
L6a5792:steps+=2;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6969234u);r4=p;}
{u32 t=6920911u,p=r4-4;ST(u32,4,p,6969241u,6969236u);r4=p;pc=t;goto out;}
L6a5799:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6969241u);r4=p;}
r7=r0;
{u32 t=6920911u,p=r4-4;ST(u32,4,p,6969250u,6969245u);r4=p;pc=t;goto out;}
L6a57a2:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6969252u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6969253u);r4+=4;r1=x;}
if(zf)goto L6a57c4;
L6a57a8:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6969256u);r4=p;}
{u32 t=6920911u,p=r4-4;ST(u32,4,p,6969262u,6969257u);r4=p;pc=t;goto out;}
L6a57ae:steps+=3;
{u32 x=LD(u32,4,r4,6969262u);r4+=4;r1=x;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6969263u);r4=p;}
{u32 t=LD(u32,4,(7229592u),6969264u),p=r4-4;ST(u32,4,p,6969270u,6969264u);r4=p;pc=t;goto out;}
L6a57b6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a57c4;
L6a57ba:steps+=1;
{u32 t=LD(u32,4,(7229648u),6969274u),p=r4-4;ST(u32,4,p,6969280u,6969274u);r4=p;pc=t;goto out;}
L6a57c0:steps+=2;
r7=r0;
goto L6a57c6;
L6a57c4:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6a57c6:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6969286u);r4=p;}
{u32 t=6920782u,p=r4-4;ST(u32,4,p,6969292u,6969287u);r4=p;pc=t;goto out;}
L6a57cc:steps+=9;
r0=r6;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u32,4,(8198272u+(r0<<2)),6969297u);
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6969312u);r4+=4;r1=x;}
ST(u8,1,(4u+r0+(r6<<0)),0u,6969313u);
if(zf)goto L6a57f4;
L6a57e8:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6969320u);r4=p;}
{u32 t=6918351u,p=r4-4;ST(u32,4,p,6969326u,6969321u);r4=p;pc=t;goto out;}
L6a57ee:steps+=3;
{u32 x=LD(u32,4,r4,6969326u);r4+=4;r1=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a57f6;
L6a57f4:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a57f6:steps+=3;
{u32 x=LD(u32,4,r4,6969334u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6969335u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6969336u);r4+=4;goto out;}
L6a57f9:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6969337u);r4=p;}
{u32 x=7555368u,p=r4-4;ST(u32,4,p,x,6969339u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6969349u,6969344u);r4=p;pc=t;goto out;}
L6a5805:steps+=3;
r0=LD(u32,4,(8u+r5),6969349u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5828;
L6a580d:steps+=1;
{u32 t=6918332u,p=r4-4;ST(u32,4,p,6969362u,6969357u);r4=p;pc=t;goto out;}
L6a5812:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6969362u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6969362u);}
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6969370u,6969365u);r4=p;pc=t;goto out;}
L6a581a:steps+=1;
ST(u32,4,(0u+r0),9u,6969370u);
L6a5820:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a58b6;
L6a5828:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6a5836;
L6a582e:steps+=2;
{u32 x=r0,y=(LD(u32,4,(8198244u),6969390u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a5857;
L6a5836:steps+=1;
{u32 t=6918332u,p=r4-4;ST(u32,4,p,6969403u,6969398u);r4=p;pc=t;goto out;}
L6a583b:steps+=2;
ST(u32,4,(0u+r0),r7,6969403u);
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6969410u,6969405u);r4=p;pc=t;goto out;}
L6a5842:steps+=7;
ST(u32,4,(0u+r0),9u,6969410u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6969416u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6969417u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6969418u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6969419u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6969420u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6969426u,6969421u);r4=p;pc=t;goto out;}
L6a5852:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6969376u;goto out_flags;}goto L6a5820;}
L6a5857:steps+=10;
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=(8198272u+(r1<<2));
r6=r0;
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=LD(u32,4,(0u+r3),6969451u);
r1=LD(u8,1,(4u+r1+(r6<<0)),6969453u);
{u32 x=r1,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf){if(steps>=X->end){pc=6969398u;goto out_flags;}goto L6a5836;}
L6a5877:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6969463u);r4=p;}
{u32 t=6921024u,p=r4-4;ST(u32,4,p,6969469u,6969464u);r4=p;pc=t;goto out;}
L6a587d:steps+=5;
{u32 x=LD(u32,4,r4,6969469u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r7,6969470u);
r0=LD(u32,4,(0u+r3),6969473u);
{u32 x=LD(u8,1,(4u+r0+(r6<<0)),6969475u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5898;
L6a588a:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6969482u),p=r4-4;ST(u32,4,p,x,6969482u);r4=p;}
{u32 t=6969186u,p=r4-4;ST(u32,4,p,6969490u,6969485u);r4=p;pc=t;goto out;}
L6a5892:steps+=3;
{u32 x=LD(u32,4,r4,6969490u);r4+=4;r1=x;}
ST(u32,4,(4294967268u+r5),r0,6969491u);
goto L6a58a7;
L6a5898:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6969501u,6969496u);r4=p;pc=t;goto out;}
L6a589d:steps+=2;
ST(u32,4,(0u+r0),9u,6969501u);
{u32 x=LD(u32,4,(4294967268u+r5),6969507u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6969507u);}
L6a58a7:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6969511u);
{u32 t=6969532u,p=r4-4;ST(u32,4,p,6969523u,6969518u);r4=p;pc=t;goto out;}
L6a58b3:steps+=1;
r0=LD(u32,4,(4294967268u+r5),6969523u);
L6a58b6:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6969531u,6969526u);r4=p;pc=t;goto out;}
L6a58bb:steps+=1;
{pc=LD(u32,4,r4,6969531u);r4+=4;goto out;}
L6a58bc:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6969532u),p=r4-4;ST(u32,4,p,x,6969532u);r4=p;}
{u32 t=6921184u,p=r4-4;ST(u32,4,p,6969540u,6969535u);r4=p;pc=t;goto out;}
L6a58c4:steps+=2;
{u32 x=LD(u32,4,r4,6969540u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6969541u);r4+=4;goto out;}
L6a58c6:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6969542u);r4=p;}
r6=LD(u32,4,(8u+r4),6969543u);
r0=LD(u32,4,(12u+r6),6969547u);
{u32 x=((r0>>0)&255u),y=(131u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a58f0;
L6a58d2:steps+=2;
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a58f0;
L6a58d6:steps+=2;
{u32 x=LD(u32,4,(8u+r6),6969558u),p=r4-4;ST(u32,4,p,x,6969558u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6969566u,6969561u);r4=p;pc=t;goto out;}
L6a58de:steps+=6;
{u32 x=LD(u32,4,(12u+r6),6969566u),y=(4294966263u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r6),z,6969566u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6969575u);r4+=4;r1=x;}
ST(u32,4,(0u+r6),r0,6969576u);
ST(u32,4,(8u+r6),r0,6969578u);
ST(u32,4,(4u+r6),r0,6969581u);
L6a58f0:steps+=2;
{u32 x=LD(u32,4,r4,6969584u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6969585u);r4+=4;goto out;}
L6a58f2:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6969586u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7785360u),6969592u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6969597u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6969600u);r4=p;}
r6=LD(u32,4,(12u+r5),6969601u);
ST(u32,4,(4294967292u+r5),r0,6969604u);
ST(u32,4,(4294967284u+r5),r3,6969607u);
ST(u32,4,(4294967288u+r5),r3,6969610u);
ST(u32,4,(4294967280u+r5),r3,6969613u);
goto L6a5913;
L6a5912:steps+=1;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a5913:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6969619u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6969618u;goto out_flags;}goto L6a5912;}
L6a5918:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6969624u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5957;
L6a591e:steps+=2;
{u32 x=((r0>>0)&255u),y=(114u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a594e;
L6a5922:steps+=2;
{u32 x=((r0>>0)&255u),y=(119u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5945;
L6a5926:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6969643u,6969638u);r4=p;pc=t;goto out;}
L6a592b:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6969643u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6969644u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6969645u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6969646u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6969647u);r4=p;}
ST(u32,4,(0u+r0),22u,6969648u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6969659u,6969654u);r4=p;pc=t;goto out;}
L6a593b:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a5b8e;
L6a5945:steps+=2;
ST(u32,4,(12u+r5),769u,6969669u);
goto L6a595e;
L6a594e:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6969678u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6969678u);}
ST(u32,4,(12u+r5),r3,6969682u);
goto L6a5962;
L6a5957:steps+=1;
ST(u32,4,(12u+r5),265u,6969687u);
L6a595e:steps+=1;
{u32 x=LD(u32,4,(4294967292u+r5),6969694u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6969694u);}
L6a5962:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6969702u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6969706u);r4=p;}
if(zf)goto L6a5b28;
L6a5971:steps+=2;
r2=(127u+r1);
r7=16384u;
L6a5979:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5aac;
L6a5981:steps+=3;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(83u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a5a2f;
L6a598d:steps+=1;
if(zf)goto L6a5a1d;
L6a5993:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a5aa1;
L6a599c:steps+=2;
{u32 x=r0,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a59f7;
L6a59a1:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a59eb;
L6a59a4:steps+=2;
{u32 x=r0,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a59d8;
L6a59a9:steps+=2;
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a59d0;
L6a59ae:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6a5b31;
L6a59b7:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),6969783u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5a96;
L6a59c0:steps+=3;
{u32 x=LD(u32,4,(12u+r5),6969792u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,6969792u);}
ST(u32,4,(4294967288u+r5),1u,6969796u);
goto L6a5aa1;
L6a59d0:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6969808u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,6969808u);}
goto L6a5aa1;
L6a59d8:steps+=2;
{u32 x=LD(u8,1,(12u+r5),6969816u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5a96;
L6a59e2:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6969826u),y=(64u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,6969826u);}
goto L6a5aa1;
L6a59eb:steps+=2;
ST(u32,4,(4294967280u+r5),1u,6969835u);
goto L6a5a96;
L6a59f7:steps+=2;
{u32 x=LD(u8,1,(12u+r5),6969847u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5a96;
L6a5a01:steps+=9;
r0=LD(u32,4,(12u+r5),6969857u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r5),r0,6969866u);
r0=LD(u32,4,(4294967292u+r5),6969869u);
{u32 x=r0,y=(4294967292u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6969877u);
goto L6a5aa1;
L6a5a1d:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),6969885u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5a96;
L6a5a22:steps+=3;
{u32 x=LD(u32,4,(12u+r5),6969890u),y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,6969890u);}
ST(u32,4,(4294967288u+r5),1u,6969894u);
goto L6a5aa1;
L6a5a2f:steps+=2;
{u32 x=r0,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a5a8e;
L6a5a34:steps+=2;
{u32 x=r0,y=(14u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a5a7d;
L6a5a39:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a5a6c;
L6a5a3c:steps+=2;
{u32 x=r0,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a5a57;
L6a5a41:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6a5b31;
L6a5a4a:steps+=2;
{u32 x=LD(u16,2,(12u+r5),6969930u),y=(49152u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5a96;
L6a5a52:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6969938u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,6969938u);}
goto L6a5aa1;
L6a5a57:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),6969943u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5a96;
L6a5a5c:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6969948u),y=(4294950911u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6969948u);}
ST(u32,4,(4294967284u+r5),1u,6969955u);
goto L6a5aa1;
L6a5a6c:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),6969964u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5a96;
L6a5a71:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6969969u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6969969u);}
ST(u32,4,(4294967284u+r5),1u,6969972u);
goto L6a5aa1;
L6a5a7d:steps+=2;
{u32 x=LD(u16,2,(12u+r5),6969981u),y=(49152u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5a96;
L6a5a85:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6969989u),y=(32768u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,6969989u);}
goto L6a5aa1;
L6a5a8e:steps+=2;
{u32 x=LD(u16,2,(12u+r5),6969998u),y=(4096u)&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5a9a;
L6a5a96:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6a5aa1;
L6a5a9a:steps+=1;
{u32 x=LD(u32,4,(12u+r5),6970010u),y=(4096u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,6970010u);}
L6a5aa1:steps+=4;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6970018u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6969721u;goto out_flags;}goto L6a5979;}
L6a5aac:steps+=2;
{u32 x=LD(u32,4,(4294967280u+r5),6970028u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5b28;
L6a5ab1:steps+=1;
goto L6a5ab4;
L6a5ab3:steps+=1;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a5ab4:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6970036u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6970035u;goto out_flags;}goto L6a5ab3;}
L6a5ab9:steps+=4;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6970041u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6970043u);r4=p;}
{u32 x=7238468u,p=r4-4;ST(u32,4,p,x,6970044u);r4=p;}
{u32 t=7015740u,p=r4-4;ST(u32,4,p,6970054u,6970049u);r4=p;pc=t;goto out;}
L6a5ac6:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5b31;
L6a5acd:steps+=4;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7238476u,p=r4-4;ST(u32,4,p,x,6970064u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6970069u);r4=p;}
{u32 t=7015360u,p=r4-4;ST(u32,4,p,6970075u,6970070u);r4=p;pc=t;goto out;}
L6a5adb:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6970077u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6970078u);r4+=4;r1=x;}
if(!zf)goto L6a5aed;
L6a5ae1:steps+=3;
{u32 x=r6,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(12u+r5),6970084u),y=(262144u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,6970084u);}
goto L6a5b28;
L6a5aed:steps+=3;
{u32 x=7238484u,p=r4-4;ST(u32,4,p,x,6970093u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6970098u);r4=p;}
{u32 t=7015360u,p=r4-4;ST(u32,4,p,6970104u,6970099u);r4=p;pc=t;goto out;}
L6a5af8:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6970106u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6970107u);r4+=4;r1=x;}
if(!zf)goto L6a5b0a;
L6a5afe:steps+=3;
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(12u+r5),6970113u),y=(131072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,6970113u);}
goto L6a5b28;
L6a5b0a:steps+=3;
{u32 x=7238496u,p=r4-4;ST(u32,4,p,x,6970122u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6970127u);r4=p;}
{u32 t=7015360u,p=r4-4;ST(u32,4,p,6970133u,6970128u);r4=p;pc=t;goto out;}
L6a5b15:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6970135u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6970136u);r4+=4;r1=x;}
if(!zf)goto L6a5b31;
L6a5b1b:steps+=3;
{u32 x=r6,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(12u+r5),6970142u),y=(65536u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r5),z,6970142u);}
goto L6a5b28;
L6a5b27:steps+=1;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a5b28:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6970152u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6970151u;goto out_flags;}goto L6a5b27;}
L6a5b2d:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6970157u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5b4b;
L6a5b31:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6970166u,6970161u);r4=p;pc=t;goto out;}
L6a5b36:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6970166u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6970167u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6970168u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6970169u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6970170u);r4=p;}
ST(u32,4,(0u+r0),22u,6970171u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6970182u,6970177u);r4=p;pc=t;goto out;}
L6a5b46:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6a5b69;
L6a5b4b:steps+=7;
{u32 x=384u,p=r4-4;ST(u32,4,p,x,6970187u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6970192u),p=r4-4;ST(u32,4,p,x,6970192u);r4=p;}
r0=(4294967280u+r5);
{u32 x=LD(u32,4,(12u+r5),6970198u),p=r4-4;ST(u32,4,p,x,6970198u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6970201u),p=r4-4;ST(u32,4,p,x,6970201u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6970204u);r4=p;}
{u32 t=7003398u,p=r4-4;ST(u32,4,p,6970210u,6970205u);r4=p;pc=t;goto out;}
L6a5b62:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5b6d;
L6a5b69:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a5b8d;
L6a5b6d:steps+=10;
r0=LD(u32,4,(20u+r5),6970221u);
{u32 x=LD(u32,4,(7782700u),6970224u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7782700u),z,6970224u);}
r1=LD(u32,4,(4294967292u+r5),6970230u);
ST(u32,4,(12u+r0),r1,6970233u);
r1=LD(u32,4,(4294967280u+r5),6970236u);
ST(u32,4,(4u+r0),r3,6970239u);
ST(u32,4,(0u+r0),r3,6970242u);
ST(u32,4,(8u+r0),r3,6970244u);
ST(u32,4,(28u+r0),r3,6970247u);
ST(u32,4,(16u+r0),r1,6970250u);
L6a5b8d:steps+=1;
{u32 x=LD(u32,4,r4,6970253u);r4+=4;r7=x;}
L6a5b8e:steps+=4;
{u32 x=LD(u32,4,r4,6970254u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6970255u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6970256u);r4+=4;
{pc=LD(u32,4,r4,6970257u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6a5b92(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6970258u:goto L6a5b92;
case 6970270u:goto L6a5b9e;
case 6970284u:goto L6a5bac;
case 6970290u:goto L6a5bb2;
case 6970305u:goto L6a5bc1;
case 6970317u:goto L6a5bcd;
case 6970326u:goto L6a5bd6;
case 6970331u:goto L6a5bdb;
case 6970339u:goto L6a5be3;
case 6970348u:goto L6a5bec;
case 6970357u:goto L6a5bf5;
case 6970371u:goto L6a5c03;
case 6970387u:goto L6a5c13;
case 6970394u:goto L6a5c1a;
case 6970396u:goto L6a5c1c;
case 6970399u:goto L6a5c1f;
case 6970406u:goto L6a5c26;
case 6970416u:goto L6a5c30;
case 6970437u:goto L6a5c45;
case 6970453u:goto L6a5c55;
case 6970464u:goto L6a5c60;
case 6970472u:goto L6a5c68;
case 6970483u:goto L6a5c73;
case 6970496u:goto L6a5c80;
case 6970510u:goto L6a5c8e;
case 6970514u:goto L6a5c92;
case 6970536u:goto L6a5ca8;
case 6970548u:goto L6a5cb4;
case 6970555u:goto L6a5cbb;
case 6970556u:goto L6a5cbc;
case 6970559u:goto L6a5cbf;
case 6970566u:goto L6a5cc6;
case 6970568u:goto L6a5cc8;
case 6970618u:goto L6a5cfa;
case 6970639u:goto L6a5d0f;
case 6970648u:goto L6a5d18;
case 6970652u:goto L6a5d1c;
case 6970670u:goto L6a5d2e;
case 6970683u:goto L6a5d3b;
case 6970696u:goto L6a5d48;
case 6970698u:goto L6a5d4a;
case 6970712u:goto L6a5d58;
case 6970730u:goto L6a5d6a;
case 6970744u:goto L6a5d78;
case 6970762u:goto L6a5d8a;
case 6970781u:goto L6a5d9d;
case 6970810u:goto L6a5dba;
case 6970828u:goto L6a5dcc;
case 6970833u:goto L6a5dd1;
case 6970846u:goto L6a5dde;
case 6970858u:goto L6a5dea;
case 6970879u:goto L6a5dff;
case 6970884u:goto L6a5e04;
case 6970900u:goto L6a5e14;
case 6970907u:goto L6a5e1b;
case 6970925u:goto L6a5e2d;
case 6970938u:goto L6a5e3a;
case 6970953u:goto L6a5e49;
case 6970978u:goto L6a5e62;
case 6970984u:goto L6a5e68;
case 6971002u:goto L6a5e7a;
case 6971012u:goto L6a5e84;
case 6971043u:goto L6a5ea3;
case 6971050u:goto L6a5eaa;
case 6971055u:goto L6a5eaf;
case 6971062u:goto L6a5eb6;
case 6971066u:goto L6a5eba;
case 6971070u:goto L6a5ebe;
case 6971079u:goto L6a5ec7;
case 6971086u:goto L6a5ece;
case 6971104u:goto L6a5ee0;
case 6971114u:goto L6a5eea;
case 6971138u:goto L6a5f02;
case 6971152u:goto L6a5f10;
case 6971164u:goto L6a5f1c;
case 6971184u:goto L6a5f30;
case 6971190u:goto L6a5f36;
case 6971192u:goto L6a5f38;
case 6971198u:goto L6a5f3e;
case 6971199u:goto L6a5f3f;
case 6971203u:goto L6a5f43;
case 6971208u:goto L6a5f48;
case 6971231u:goto L6a5f5f;
case 6971236u:goto L6a5f64;
case 6971246u:goto L6a5f6e;
case 6971249u:goto L6a5f71;
case 6971258u:goto L6a5f7a;
case 6971263u:goto L6a5f7f;
case 6971273u:goto L6a5f89;
case 6971276u:goto L6a5f8c;
case 6971283u:goto L6a5f93;
case 6971289u:goto L6a5f99;
case 6971294u:goto L6a5f9e;
case 6971299u:goto L6a5fa3;
case 6971322u:goto L6a5fba;
case 6971331u:goto L6a5fc3;
case 6971334u:goto L6a5fc6;
case 6971339u:goto L6a5fcb;
case 6971349u:goto L6a5fd5;
case 6971359u:goto L6a5fdf;
case 6971364u:goto L6a5fe4;
case 6971376u:goto L6a5ff0;
case 6971385u:goto L6a5ff9;
case 6971389u:goto L6a5ffd;
case 6971408u:goto L6a6010;
case 6971417u:goto L6a6019;
case 6971418u:goto L6a601a;
case 6971461u:goto L6a6045;
case 6971479u:goto L6a6057;
case 6971494u:goto L6a6066;
case 6971497u:goto L6a6069;
case 6971501u:goto L6a606d;
case 6971503u:goto L6a606f;
case 6971504u:goto L6a6070;
case 6971565u:goto L6a60ad;
case 6971591u:goto L6a60c7;
case 6971600u:goto L6a60d0;
case 6971603u:goto L6a60d3;
case 6971611u:goto L6a60db;
case 6971621u:goto L6a60e5;
case 6971639u:goto L6a60f7;
case 6971646u:goto L6a60fe;
case 6971668u:goto L6a6114;
case 6971674u:goto L6a611a;
case 6971677u:goto L6a611d;
case 6971707u:goto L6a613b;
case 6971718u:goto L6a6146;
case 6971721u:goto L6a6149;
case 6971736u:goto L6a6158;
case 6971756u:goto L6a616c;
case 6971758u:goto L6a616e;
case 6971774u:goto L6a617e;
case 6971776u:goto L6a6180;
case 6971780u:goto L6a6184;
case 6971791u:goto L6a618f;
case 6971801u:goto L6a6199;
case 6971817u:goto L6a61a9;
case 6971824u:goto L6a61b0;
case 6971844u:goto L6a61c4;
case 6971850u:goto L6a61ca;
case 6971874u:goto L6a61e2;
case 6971879u:goto L6a61e7;
case 6971882u:goto L6a61ea;
case 6971888u:goto L6a61f0;
case 6971896u:goto L6a61f8;
case 6971928u:goto L6a6218;
case 6971946u:goto L6a622a;
case 6971952u:goto L6a6230;
case 6971966u:goto L6a623e;
case 6971983u:goto L6a624f;
case 6971989u:goto L6a6255;
case 6972005u:goto L6a6265;
case 6972015u:goto L6a626f;
case 6972024u:goto L6a6278;
case 6972044u:goto L6a628c;
case 6972057u:goto L6a6299;
case 6972089u:goto L6a62b9;
case 6972157u:goto L6a62fd;
case 6972166u:goto L6a6306;
case 6972172u:goto L6a630c;
case 6972180u:goto L6a6314;
case 6972202u:goto L6a632a;
case 6972239u:goto L6a634f;
case 6972259u:goto L6a6363;
case 6972263u:goto L6a6367;
case 6972273u:goto L6a6371;
case 6972287u:goto L6a637f;
case 6972288u:goto L6a6380;
case 6972292u:goto L6a6384;
case 6972311u:goto L6a6397;
case 6972337u:goto L6a63b1;
case 6972341u:goto L6a63b5;
case 6972345u:goto L6a63b9;
case 6972363u:goto L6a63cb;
case 6972391u:goto L6a63e7;
case 6972398u:goto L6a63ee;
case 6972417u:goto L6a6401;
case 6972424u:goto L6a6408;
case 6972440u:goto L6a6418;
case 6972442u:goto L6a641a;
case 6972465u:goto L6a6431;
case 6972468u:goto L6a6434;
case 6972489u:goto L6a6449;
case 6972492u:goto L6a644c;
case 6972496u:goto L6a6450;
case 6972517u:goto L6a6465;
case 6972529u:goto L6a6471;
case 6972556u:goto L6a648c;
case 6972560u:goto L6a6490;
case 6972568u:goto L6a6498;
case 6972581u:goto L6a64a5;
case 6972592u:goto L6a64b0;
case 6972645u:goto L6a64e5;
case 6972648u:goto L6a64e8;
case 6972706u:goto L6a6522;
case 6972709u:goto L6a6525;
case 6972725u:goto L6a6535;
case 6972730u:goto L6a653a;
case 6972807u:goto L6a6587;
case 6972816u:goto L6a6590;
case 6972826u:goto L6a659a;
case 6972841u:goto L6a65a9;
case 6972847u:goto L6a65af;
case 6972855u:goto L6a65b7;
case 6972865u:goto L6a65c1;
case 6972884u:goto L6a65d4;
case 6972891u:goto L6a65db;
case 6972916u:goto L6a65f4;
case 6972922u:goto L6a65fa;
case 6972958u:goto L6a661e;
case 6972977u:goto L6a6631;
case 6972980u:goto L6a6634;
case 6973018u:goto L6a665a;
case 6973036u:goto L6a666c;
case 6973042u:goto L6a6672;
case 6973056u:goto L6a6680;
case 6973064u:goto L6a6688;
case 6973070u:goto L6a668e;
case 6973086u:goto L6a669e;
case 6973096u:goto L6a66a8;
case 6973105u:goto L6a66b1;
case 6973123u:goto L6a66c3;
case 6973126u:goto L6a66c6;
case 6973141u:goto L6a66d5;
case 6973148u:goto L6a66dc;
case 6973154u:goto L6a66e2;
case 6973188u:goto L6a6704;
case 6973191u:goto L6a6707;
case 6973201u:goto L6a6711;
case 6973213u:goto L6a671d;
case 6973216u:goto L6a6720;
case 6973224u:goto L6a6728;
case 6973234u:goto L6a6732;
case 6973252u:goto L6a6744;
case 6973259u:goto L6a674b;
case 6973281u:goto L6a6761;
case 6973287u:goto L6a6767;
case 6973290u:goto L6a676a;
case 6973326u:goto L6a678e;
case 6973329u:goto L6a6791;
case 6973361u:goto L6a67b1;
case 6973379u:goto L6a67c3;
case 6973385u:goto L6a67c9;
case 6973399u:goto L6a67d7;
case 6973407u:goto L6a67df;
case 6973413u:goto L6a67e5;
case 6973429u:goto L6a67f5;
case 6973439u:goto L6a67ff;
case 6973448u:goto L6a6808;
case 6973457u:goto L6a6811;
case 6973460u:goto L6a6814;
case 6973465u:goto L6a6819;
case 6973509u:goto L6a6845;
case 6973520u:goto L6a6850;
case 6973533u:goto L6a685d;
case 6973543u:goto L6a6867;
case 6973557u:goto L6a6875;
case 6973560u:goto L6a6878;
case 6973567u:goto L6a687f;
case 6973571u:goto L6a6883;
case 6973579u:goto L6a688b;
case 6973593u:goto L6a6899;
case 6973596u:goto L6a689c;
case 6973603u:goto L6a68a3;
case 6973607u:goto L6a68a7;
case 6973609u:goto L6a68a9;
case 6973615u:goto L6a68af;
case 6973621u:goto L6a68b5;
case 6973625u:goto L6a68b9;
case 6973629u:goto L6a68bd;
case 6973637u:goto L6a68c5;
case 6973643u:goto L6a68cb;
case 6973646u:goto L6a68ce;
case 6973653u:goto L6a68d5;
case 6973657u:goto L6a68d9;
case 6973662u:goto L6a68de;
case 6973671u:goto L6a68e7;
case 6973678u:goto L6a68ee;
case 6973684u:goto L6a68f4;
case 6973698u:goto L6a6902;
case 6973717u:goto L6a6915;
case 6973737u:goto L6a6929;
case 6973750u:goto L6a6936;
case 6973761u:goto L6a6941;
case 6973775u:goto L6a694f;
case 6973778u:goto L6a6952;
case 6973806u:goto L6a696e;
case 6973821u:goto L6a697d;
case 6973824u:goto L6a6980;
case 6973828u:goto L6a6984;
case 6973854u:goto L6a699e;
case 6973857u:goto L6a69a1;
case 6973865u:goto L6a69a9;
case 6973873u:goto L6a69b1;
case 6973883u:goto L6a69bb;
case 6973911u:goto L6a69d7;
case 6973921u:goto L6a69e1;
case 6973951u:goto L6a69ff;
case 6973962u:goto L6a6a0a;
case 6973965u:goto L6a6a0d;
case 6973993u:goto L6a6a29;
case 6974025u:goto L6a6a49;
case 6974043u:goto L6a6a5b;
case 6974049u:goto L6a6a61;
case 6974060u:goto L6a6a6c;
case 6974078u:goto L6a6a7e;
case 6974084u:goto L6a6a84;
case 6974097u:goto L6a6a91;
case 6974119u:goto L6a6aa7;
case 6974122u:goto L6a6aaa;
case 6974126u:goto L6a6aae;
case 6974134u:goto L6a6ab6;
case 6974137u:goto L6a6ab9;
case 6974165u:goto L6a6ad5;
case 6974173u:goto L6a6add;
case 6974184u:goto L6a6ae8;
case 6974191u:goto L6a6aef;
case 6974199u:goto L6a6af7;
case 6974204u:goto L6a6afc;
case 6974258u:goto L6a6b32;
case 6974268u:goto L6a6b3c;
case 6974281u:goto L6a6b49;
case 6974294u:goto L6a6b56;
case 6974302u:goto L6a6b5e;
case 6974307u:goto L6a6b63;
case 6974312u:goto L6a6b68;
case 6974318u:goto L6a6b6e;
case 6974323u:goto L6a6b73;
case 6974329u:goto L6a6b79;
case 6974367u:goto L6a6b9f;
case 6974369u:goto L6a6ba1;
case 6974442u:goto L6a6bea;
case 6974447u:goto L6a6bef;
case 6974463u:goto L6a6bff;
case 6974473u:goto L6a6c09;
case 6974479u:goto L6a6c0f;
case 6974485u:goto L6a6c15;
case 6974489u:goto L6a6c19;
case 6974493u:goto L6a6c1d;
case 6974497u:goto L6a6c21;
case 6974500u:goto L6a6c24;
case 6974502u:goto L6a6c26;
case 6974514u:goto L6a6c32;
case 6974521u:goto L6a6c39;
case 6974531u:goto L6a6c43;
case 6974533u:goto L6a6c45;
case 6974537u:goto L6a6c49;
case 6974554u:goto L6a6c5a;
case 6974556u:goto L6a6c5c;
case 6974559u:goto L6a6c5f;
case 6974567u:goto L6a6c67;
case 6974571u:goto L6a6c6b;
case 6974580u:goto L6a6c74;
case 6974584u:goto L6a6c78;
case 6974596u:goto L6a6c84;
case 6974605u:goto L6a6c8d;
case 6974618u:goto L6a6c9a;
case 6974635u:goto L6a6cab;
case 6974639u:goto L6a6caf;
case 6974643u:goto L6a6cb3;
case 6974647u:goto L6a6cb7;
case 6974651u:goto L6a6cbb;
case 6974659u:goto L6a6cc3;
case 6974663u:goto L6a6cc7;
case 6974671u:goto L6a6ccf;
case 6974679u:goto L6a6cd7;
case 6974683u:goto L6a6cdb;
case 6974691u:goto L6a6ce3;
case 6974705u:goto L6a6cf1;
case 6974726u:goto L6a6d06;
case 6974734u:goto L6a6d0e;
case 6974742u:goto L6a6d16;
case 6974747u:goto L6a6d1b;
case 6974751u:goto L6a6d1f;
case 6974757u:goto L6a6d25;
case 6974767u:goto L6a6d2f;
case 6974770u:goto L6a6d32;
case 6974773u:goto L6a6d35;
case 6974777u:goto L6a6d39;
case 6974798u:goto L6a6d4e;
case 6974802u:goto L6a6d52;
case 6974806u:goto L6a6d56;
case 6974811u:goto L6a6d5b;
case 6974823u:goto L6a6d67;
case 6974825u:goto L6a6d69;
case 6974831u:goto L6a6d6f;
case 6974835u:goto L6a6d73;
case 6974837u:goto L6a6d75;
case 6974841u:goto L6a6d79;
case 6974847u:goto L6a6d7f;
case 6974858u:goto L6a6d8a;
case 6974861u:goto L6a6d8d;
case 6974865u:goto L6a6d91;
case 6974867u:goto L6a6d93;
case 6974880u:goto L6a6da0;
case 6974887u:goto L6a6da7;
case 6974903u:goto L6a6db7;
case 6974910u:goto L6a6dbe;
case 6974918u:goto L6a6dc6;
case 6974922u:goto L6a6dca;
case 6974925u:goto L6a6dcd;
case 6974931u:goto L6a6dd3;
case 6974938u:goto L6a6dda;
case 6974950u:goto L6a6de6;
case 6974957u:goto L6a6ded;
case 6974962u:goto L6a6df2;
case 6974965u:goto L6a6df5;
case 6974969u:goto L6a6df9;
case 6974975u:goto L6a6dff;
case 6974978u:goto L6a6e02;
case 6974988u:goto L6a6e0c;
case 6974992u:goto L6a6e10;
case 6974998u:goto L6a6e16;
case 6975012u:goto L6a6e24;
case 6975016u:goto L6a6e28;
case 6975018u:goto L6a6e2a;
case 6975033u:goto L6a6e39;
case 6975041u:goto L6a6e41;
case 6975047u:goto L6a6e47;
case 6975050u:goto L6a6e4a;
case 6975057u:goto L6a6e51;
case 6975067u:goto L6a6e5b;
case 6975069u:goto L6a6e5d;
case 6975073u:goto L6a6e61;
case 6975082u:goto L6a6e6a;
case 6975084u:goto L6a6e6c;
case 6975091u:goto L6a6e73;
case 6975095u:goto L6a6e77;
case 6975113u:goto L6a6e89;
case 6975116u:goto L6a6e8c;
case 6975120u:goto L6a6e90;
case 6975122u:goto L6a6e92;
case 6975127u:goto L6a6e97;
case 6975132u:goto L6a6e9c;
case 6975140u:goto L6a6ea4;
case 6975143u:goto L6a6ea7;
case 6975147u:goto L6a6eab;
case 6975152u:goto L6a6eb0;
case 6975158u:goto L6a6eb6;
case 6975164u:goto L6a6ebc;
case 6975180u:goto L6a6ecc;
case 6975193u:goto L6a6ed9;
case 6975195u:goto L6a6edb;
case 6975203u:goto L6a6ee3;
case 6975206u:goto L6a6ee6;
case 6975211u:goto L6a6eeb;
case 6975214u:goto L6a6eee;
case 6975225u:goto L6a6ef9;
case 6975236u:goto L6a6f04;
case 6975255u:goto L6a6f17;
case 6975257u:goto L6a6f19;
case 6975270u:goto L6a6f26;
case 6975275u:goto L6a6f2b;
case 6975279u:goto L6a6f2f;
case 6975288u:goto L6a6f38;
case 6975312u:goto L6a6f50;
case 6975329u:goto L6a6f61;
case 6975349u:goto L6a6f75;
case 6975405u:goto L6a6fad;
case 6975416u:goto L6a6fb8;
case 6975427u:goto L6a6fc3;
case 6975434u:goto L6a6fca;
case 6975447u:goto L6a6fd7;
case 6975452u:goto L6a6fdc;
case 6975462u:goto L6a6fe6;
case 6975468u:goto L6a6fec;
case 6975474u:goto L6a6ff2;
case 6975483u:goto L6a6ffb;
case 6975490u:goto L6a7002;
case 6975500u:goto L6a700c;
case 6975505u:goto L6a7011;
case 6975509u:goto L6a7015;
case 6975523u:goto L6a7023;
case 6975536u:goto L6a7030;
case 6975551u:goto L6a703f;
case 6975564u:goto L6a704c;
case 6975593u:goto L6a7069;
case 6975597u:goto L6a706d;
case 6975604u:goto L6a7074;
case 6975613u:goto L6a707d;
case 6975616u:goto L6a7080;
case 6975633u:goto L6a7091;
case 6975636u:goto L6a7094;
case 6975650u:goto L6a70a2;
case 6975661u:goto L6a70ad;
case 6975670u:goto L6a70b6;
case 6975715u:goto L6a70e3;
case 6975720u:goto L6a70e8;
case 6975731u:goto L6a70f3;
case 6975740u:goto L6a70fc;
case 6975746u:goto L6a7102;
case 6975749u:goto L6a7105;
case 6975787u:goto L6a712b;
case 6975792u:goto L6a7130;
case 6975797u:goto L6a7135;
case 6975805u:goto L6a713d;
case 6975822u:goto L6a714e;
case 6975828u:goto L6a7154;
case 6975838u:goto L6a715e;
case 6975850u:goto L6a716a;
case 6975859u:goto L6a7173;
case 6975865u:goto L6a7179;
case 6975870u:goto L6a717e;
case 6975873u:goto L6a7181;
case 6975883u:goto L6a718b;
case 6975911u:goto L6a71a7;
case 6975934u:goto L6a71be;
case 6975937u:goto L6a71c1;
case 6975947u:goto L6a71cb;
case 6975965u:goto L6a71dd;
case 6975974u:goto L6a71e6;
case 6975997u:goto L6a71fd;
case 6976004u:goto L6a7204;
case 6976012u:goto L6a720c;
case 6976034u:goto L6a7222;
case 6976047u:goto L6a722f;
case 6976097u:goto L6a7261;
case 6976123u:goto L6a727b;
case 6976128u:goto L6a7280;
case 6976136u:goto L6a7288;
case 6976150u:goto L6a7296;
case 6976157u:goto L6a729d;
case 6976165u:goto L6a72a5;
case 6976170u:goto L6a72aa;
case 6976177u:goto L6a72b1;
case 6976193u:goto L6a72c1;
case 6976204u:goto L6a72cc;
case 6976235u:goto L6a72eb;
case 6976240u:goto L6a72f0;
case 6976247u:goto L6a72f7;
case 6976255u:goto L6a72ff;
case 6976263u:goto L6a7307;
case 6976274u:goto L6a7312;
case 6976283u:goto L6a731b;
case 6976288u:goto L6a7320;
case 6976307u:goto L6a7333;
case 6976310u:goto L6a7336;
case 6976318u:goto L6a733e;
case 6976324u:goto L6a7344;
case 6976335u:goto L6a734f;
case 6976343u:goto L6a7357;
case 6976348u:goto L6a735c;
case 6976355u:goto L6a7363;
case 6976361u:goto L6a7369;
case 6976371u:goto L6a7373;
case 6976376u:goto L6a7378;
case 6976387u:goto L6a7383;
case 6976390u:goto L6a7386;
case 6976398u:goto L6a738e;
case 6976406u:goto L6a7396;
case 6976411u:goto L6a739b;
case 6976422u:goto L6a73a6;
case 6976428u:goto L6a73ac;
case 6976436u:goto L6a73b4;
case 6976448u:goto L6a73c0;
case 6976464u:goto L6a73d0;
case 6976474u:goto L6a73da;
case 6976482u:goto L6a73e2;
case 6976487u:goto L6a73e7;
case 6976512u:goto L6a7400;
case 6976523u:goto L6a740b;
case 6976528u:goto L6a7410;
case 6976554u:goto L6a742a;
case 6976565u:goto L6a7435;
case 6976570u:goto L6a743a;
case 6976590u:goto L6a744e;
case 6976610u:goto L6a7462;
case 6976618u:goto L6a746a;
case 6976629u:goto L6a7475;
case 6976638u:goto L6a747e;
case 6976656u:goto L6a7490;
case 6976666u:goto L6a749a;
case 6976670u:goto L6a749e;
case 6976678u:goto L6a74a6;
case 6976679u:goto L6a74a7;
case 6976683u:goto L6a74ab;
case 6976686u:goto L6a74ae;
case 6976708u:goto L6a74c4;
case 6976721u:goto L6a74d1;
case 6976725u:goto L6a74d5;
case 6976737u:goto L6a74e1;
case 6976745u:goto L6a74e9;
case 6976753u:goto L6a74f1;
case 6976758u:goto L6a74f6;
case 6976763u:goto L6a74fb;
case 6976768u:goto L6a7500;
case 6976794u:goto L6a751a;
case 6976798u:goto L6a751e;
case 6976804u:goto L6a7524;
case 6976808u:goto L6a7528;
case 6976814u:goto L6a752e;
case 6976823u:goto L6a7537;
case 6976829u:goto L6a753d;
case 6976843u:goto L6a754b;
case 6976848u:goto L6a7550;
case 6976854u:goto L6a7556;
case 6976868u:goto L6a7564;
case 6976877u:goto L6a756d;
case 6976880u:goto L6a7570;
case 6976881u:goto L6a7571;
case 6976893u:goto L6a757d;
case 6976895u:goto L6a757f;
case 6976906u:goto L6a758a;
case 6976911u:goto L6a758f;
case 6976916u:goto L6a7594;
case 6976934u:goto L6a75a6;
case 6976942u:goto L6a75ae;
case 6976949u:goto L6a75b5;
case 6976955u:goto L6a75bb;
case 6976963u:goto L6a75c3;
case 6976968u:goto L6a75c8;
case 6976973u:goto L6a75cd;
case 6976978u:goto L6a75d2;
case 6976987u:goto L6a75db;
case 6977003u:goto L6a75eb;
case 6977008u:goto L6a75f0;
case 6977016u:goto L6a75f8;
case 6977021u:goto L6a75fd;
case 6977025u:goto L6a7601;
case 6977035u:goto L6a760b;
case 6977044u:goto L6a7614;
case 6977053u:goto L6a761d;
case 6977058u:goto L6a7622;
case 6977067u:goto L6a762b;
case 6977071u:goto L6a762f;
case 6977086u:goto L6a763e;
case 6977089u:goto L6a7641;
case 6977118u:goto L6a765e;
case 6977125u:goto L6a7665;
case 6977131u:goto L6a766b;
case 6977137u:goto L6a7671;
case 6977138u:goto L6a7672;
case 6977142u:goto L6a7676;
case 6977150u:goto L6a767e;
case 6977156u:goto L6a7684;
case 6977157u:goto L6a7685;
case 6977169u:goto L6a7691;
case 6977177u:goto L6a7699;
case 6977200u:goto L6a76b0;
case 6977204u:goto L6a76b4;
case 6977213u:goto L6a76bd;
case 6977218u:goto L6a76c2;
case 6977221u:goto L6a76c5;
case 6977243u:goto L6a76db;
case 6977259u:goto L6a76eb;
case 6977265u:goto L6a76f1;
case 6977280u:goto L6a7700;
case 6977290u:goto L6a770a;
case 6977299u:goto L6a7713;
case 6977305u:goto L6a7719;
case 6977315u:goto L6a7723;
case 6977323u:goto L6a772b;
case 6977350u:goto L6a7746;
case 6977354u:goto L6a774a;
case 6977360u:goto L6a7750;
case 6977364u:goto L6a7754;
case 6977370u:goto L6a775a;
case 6977379u:goto L6a7763;
case 6977386u:goto L6a776a;
case 6977418u:goto L6a778a;
case 6977423u:goto L6a778f;
case 6977430u:goto L6a7796;
case 6977444u:goto L6a77a4;
case 6977454u:goto L6a77ae;
case 6977459u:goto L6a77b3;
case 6977461u:goto L6a77b5;
case 6977473u:goto L6a77c1;
case 6977475u:goto L6a77c3;
case 6977486u:goto L6a77ce;
case 6977491u:goto L6a77d3;
case 6977499u:goto L6a77db;
case 6977510u:goto L6a77e6;
case 6977516u:goto L6a77ec;
case 6977523u:goto L6a77f3;
case 6977528u:goto L6a77f8;
case 6977539u:goto L6a7803;
case 6977546u:goto L6a780a;
case 6977555u:goto L6a7813;
case 6977563u:goto L6a781b;
case 6977565u:goto L6a781d;
case 6977566u:goto L6a781e;
case 6977567u:goto L6a781f;
case 6977570u:goto L6a7822;
case 6977582u:goto L6a782e;
case 6977590u:goto L6a7836;
case 6977595u:goto L6a783b;
case 6977603u:goto L6a7843;
case 6977609u:goto L6a7849;
case 6977617u:goto L6a7851;
case 6977623u:goto L6a7857;
case 6977631u:goto L6a785f;
case 6977636u:goto L6a7864;
case 6977643u:goto L6a786b;
case 6977649u:goto L6a7871;
case 6977659u:goto L6a787b;
case 6977664u:goto L6a7880;
case 6977696u:goto L6a78a0;
case 6977709u:goto L6a78ad;
case 6977714u:goto L6a78b2;
case 6977721u:goto L6a78b9;
case 6977729u:goto L6a78c1;
case 6977735u:goto L6a78c7;
case 6977748u:goto L6a78d4;
case 6977762u:goto L6a78e2;
case 6977770u:goto L6a78ea;
case 6977775u:goto L6a78ef;
case 6977786u:goto L6a78fa;
case 6977792u:goto L6a7900;
case 6977804u:goto L6a790c;
case 6977807u:goto L6a790f;
case 6977812u:goto L6a7914;
case 6977813u:goto L6a7915;
case 6977821u:goto L6a791d;
case 6977823u:goto L6a791f;
case 6977837u:goto L6a792d;
case 6977843u:goto L6a7933;
case 6977853u:goto L6a793d;
case 6977860u:goto L6a7944;
case 6977867u:goto L6a794b;
case 6977874u:goto L6a7952;
case 6977879u:goto L6a7957;
default:goto out_flags;}
L6a5b92:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6970258u);r4=p;}
{u32 x=7555400u,p=r4-4;ST(u32,4,p,x,6970260u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6970270u,6970265u);r4=p;pc=t;goto out;}
L6a5b9e:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967268u+r5),r7,6970274u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6970277u);r4=p;}
{u32 t=6966475u,p=r4-4;ST(u32,4,p,6970284u,6970279u);r4=p;pc=t;goto out;}
L6a5bac:steps+=3;
{u32 x=LD(u32,4,r4,6970284u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r3,6970285u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a5bb2:steps+=3;
ST(u32,4,(4294967264u+r5),r6,6970290u);
{u32 x=r6,y=(LD(u32,4,(8202656u),6970293u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6a5c8e;
L6a5bc1:steps+=4;
r0=LD(u32,4,(8198532u),6970305u);
r0=(0u+r0+(r6<<2));
{u32 x=LD(u32,4,(0u+r0),6970313u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5c26;
L6a5bcd:steps+=4;
r0=LD(u32,4,(0u+r0),6970317u);
r0=LD(u32,4,(12u+r0),6970319u);
{u32 x=((r0>>0)&255u),y=(131u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5c1c;
L6a5bd6:steps+=2;
{u32 x=((r0>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(sf)goto L6a5c1c;
L6a5bdb:steps+=3;
r0=(4294967293u+r6);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a5bf5;
L6a5be3:steps+=3;
r0=(16u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6970342u);r4=p;}
{u32 t=6966280u,p=r4-4;ST(u32,4,p,6970348u,6970343u);r4=p;pc=t;goto out;}
L6a5bec:steps+=3;
{u32 x=LD(u32,4,r4,6970348u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5c8e;
L6a5bf5:steps+=4;
r0=LD(u32,4,(8198532u),6970357u);
{u32 x=LD(u32,4,(0u+r0+(r6<<2)),6970362u),p=r4-4;ST(u32,4,p,x,6970362u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6970365u);r4=p;}
{u32 t=6919264u,p=r4-4;ST(u32,4,p,6970371u,6970366u);r4=p;pc=t;goto out;}
L6a5c03:steps+=6;
{u32 x=LD(u32,4,r4,6970371u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6970372u);r4+=4;r1=x;}
r0=LD(u32,4,(8198532u),6970373u);
r0=LD(u32,4,(0u+r0+(r6<<2)),6970378u);
{u32 x=LD(u8,1,(12u+r0),6970381u),y=(131u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5c1f;
L6a5c13:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6970387u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6970388u);r4=p;}
{u32 t=6919364u,p=r4-4;ST(u32,4,p,6970394u,6970389u);r4=p;pc=t;goto out;}
L6a5c1a:steps+=2;
{u32 x=LD(u32,4,r4,6970394u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6970395u);r4+=4;r1=x;}
L6a5c1c:steps+=2;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6970290u;goto out_flags;}goto L6a5bb2;}
L6a5c1f:steps+=3;
r7=r0;
ST(u32,4,(4294967268u+r5),r7,6970401u);
goto L6a5c8e;
L6a5c26:steps+=3;
{u32 k=(2u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=56u,p=r4-4;ST(u32,4,p,x,6970409u);r4=p;}
{u32 t=6946517u,p=r4-4;ST(u32,4,p,6970416u,6970411u);r4=p;pc=t;goto out;}
L6a5c30:steps+=7;
{u32 x=LD(u32,4,r4,6970416u);r4+=4;r1=x;}
r1=LD(u32,4,(8198532u),6970417u);
ST(u32,4,(0u+r6+(r1<<0)),r0,6970423u);
r0=LD(u32,4,(8198532u),6970426u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),6970433u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5c8e;
L6a5c45:steps+=5;
{u32 x=4000u,p=r4-4;ST(u32,4,p,x,6970437u);r4=p;}
r0=LD(u32,4,(0u+r0),6970442u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6970447u);r4=p;}
{u32 t=6967863u,p=r4-4;ST(u32,4,p,6970453u,6970448u);r4=p;pc=t;goto out;}
L6a5c55:steps+=5;
{u32 x=LD(u32,4,r4,6970453u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6970454u);r4+=4;r1=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8198532u),6970457u);
if(!zf)goto L6a5c73;
L6a5c60:steps+=2;
{u32 x=LD(u32,4,(0u+r6+(r0<<0)),6970464u),p=r4-4;ST(u32,4,p,x,6970464u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6970472u,6970467u);r4=p;pc=t;goto out;}
L6a5c68:steps+=4;
{u32 x=LD(u32,4,r4,6970472u);r4+=4;r1=x;}
r0=LD(u32,4,(8198532u),6970473u);
ST(u32,4,(0u+r6+(r0<<0)),r3,6970478u);
goto L6a5c8e;
L6a5c73:steps+=4;
r0=LD(u32,4,(0u+r6+(r0<<0)),6970483u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6970489u);r4=p;}
{u32 t=LD(u32,4,(7229596u),6970490u),p=r4-4;ST(u32,4,p,6970496u,6970490u);r4=p;pc=t;goto out;}
L6a5c80:steps+=4;
r0=LD(u32,4,(8198532u),6970496u);
r7=LD(u32,4,(0u+r6+(r0<<0)),6970501u);
ST(u32,4,(4294967268u+r5),r7,6970504u);
ST(u32,4,(12u+r7),r3,6970507u);
L6a5c8e:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5ca8;
L6a5c92:steps+=6;
{u32 x=LD(u32,4,(12u+r7),6970514u),y=(32768u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r7),z,6970514u);}
ST(u32,4,(4u+r7),r3,6970521u);
ST(u32,4,(8u+r7),r3,6970524u);
ST(u32,4,(0u+r7),r3,6970527u);
ST(u32,4,(28u+r7),r3,6970529u);
{u32 x=LD(u32,4,(16u+r7),6970532u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r7),z,6970532u);}
L6a5ca8:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6970536u);
{u32 t=6970559u,p=r4-4;ST(u32,4,p,6970548u,6970543u);r4=p;pc=t;goto out;}
L6a5cb4:steps+=2;
r0=r7;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6970555u,6970550u);r4=p;pc=t;goto out;}
L6a5cbb:steps+=1;
{pc=LD(u32,4,r4,6970555u);r4+=4;goto out;}
L6a5cbc:steps+=1;
r7=LD(u32,4,(4294967268u+r5),6970556u);
L6a5cbf:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6970559u);r4=p;}
{u32 t=6966259u,p=r4-4;ST(u32,4,p,6970566u,6970561u);r4=p;pc=t;goto out;}
L6a5cc6:steps+=2;
{u32 x=LD(u32,4,r4,6970566u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6970567u);r4+=4;goto out;}
L6a5cc8:steps+=17;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6970568u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6970569u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6970570u);r4=p;}
r2=LD(u32,4,(16u+r4),6970571u);
r0=LD(u32,4,(20u+r4),6970575u);
r1=LD(u32,4,(24u+r4),6970579u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6970583u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6970584u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6970585u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6970586u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6970587u);r4=p;}
{u32 x=6970712u,p=r4-4;ST(u32,4,p,x,6970588u);r4=p;}
{u32 x=LD(u32,4,(0u+X->fs),6970593u),p=r4-4;ST(u32,4,p,x,6970593u);r4=p;}
r0=LD(u32,4,(7721152u),6970600u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r4),r0,6970607u);
ST(u32,4,(0u+X->fs),r4,6970611u);
L6a5cfa:steps+=7;
r0=LD(u32,4,(48u+r4),6970618u);
r3=LD(u32,4,(8u+r0),6970622u);
r1=LD(u32,4,(44u+r4),6970625u);
{u32 x=r3,y=(LD(u32,4,(0u+r1),6970629u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=LD(u32,4,(12u+r0),6970631u);
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5d4a;
L6a5d0f:steps+=3;
r2=LD(u32,4,(52u+r4),6970639u);
{u32 x=r2,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5d1c;
L6a5d18:steps+=2;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6a5d4a;
L6a5d1c:steps+=6;
r6=(0u+r6+(r6<<1));
r3=(16u+r3+(r6<<2));
r1=LD(u32,4,(0u+r3),6970659u);
ST(u32,4,(12u+r0),r1,6970661u);
{u32 x=LD(u32,4,(4u+r3),6970664u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6970618u;goto out_flags;}goto L6a5cfa;}
L6a5d2e:steps+=3;
{u32 x=257u,p=r4-4;ST(u32,4,p,x,6970670u);r4=p;}
r0=LD(u32,4,(8u+r3),6970675u);
{u32 t=6991329u,p=r4-4;ST(u32,4,p,6970683u,6970678u);r4=p;pc=t;goto out;}
L6a5d3b:steps+=3;
r1=1u;
r0=LD(u32,4,(8u+r3),6970688u);
{u32 t=6991360u,p=r4-4;ST(u32,4,p,6970696u,6970691u);r4=p;pc=t;goto out;}
L6a5d48:steps+=1;
{if(steps>=X->end){pc=6970618u;goto out_flags;}goto L6a5cfa;}
L6a5d4a:steps+=6;
{u32 x=LD(u32,4,r4,6970698u);r4+=4;ST(u32,4,(0u+X->fs),x,6970698u);}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6970708u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6970709u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6970710u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6970711u);r4+=4;goto out;}
L6a5d58:steps+=4;
r1=LD(u32,4,(4u+r4),6970712u);
{u32 x=LD(u32,4,(4u+r1),6970716u),y=(6u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1u;
if(zf)goto L6a5d9d;
L6a5d6a:steps+=4;
r0=LD(u32,4,(8u+r4),6970730u);
r1=LD(u32,4,(8u+r0),6970734u);
{u32 x=r1,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6970744u,6970739u);r4=p;pc=t;goto out;}
L6a5d78:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6970744u);r4=p;}
r5=LD(u32,4,(24u+r0),6970745u);
{u32 x=LD(u32,4,(12u+r0),6970748u),p=r4-4;ST(u32,4,p,x,6970748u);r4=p;}
{u32 x=LD(u32,4,(16u+r0),6970751u),p=r4-4;ST(u32,4,p,x,6970751u);r4=p;}
{u32 x=LD(u32,4,(20u+r0),6970754u),p=r4-4;ST(u32,4,p,x,6970754u);r4=p;}
{u32 t=6970568u,p=r4-4;ST(u32,4,p,6970762u,6970757u);r4=p;pc=t;goto out;}
L6a5d8a:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6970765u);r4+=4;r5=x;}
r0=LD(u32,4,(8u+r4),6970766u);
r2=LD(u32,4,(16u+r4),6970770u);
ST(u32,4,(0u+r2),r0,6970774u);
r0=3u;
L6a5d9d:steps+=1;
{pc=LD(u32,4,r4,6970781u);r4+=4;goto out;}
L6a5dba:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6970810u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6970811u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6970812u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6970813u);r4=p;}
r5=r2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6970828u,6970826u);r4=p;pc=t;goto out;}
L6a5dcc:steps+=5;
{u32 x=LD(u32,4,r4,6970828u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6970829u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6970830u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6970831u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6970832u);r4+=4;goto out;}
L6a5dd1:steps+=5;
r5=r2;
r6=r1;
r0=r1;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6970839u);r4=p;}
{u32 t=6991329u,p=r4-4;ST(u32,4,p,6970846u,6970841u);r4=p;pc=t;goto out;}
L6a5dde:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{pc=r6;if(steps>=X->end)goto out_flags;goto dispatch;}
L6a5dea:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6970858u);r4=p;}
r5=r4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6970861u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6970862u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6970863u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6970864u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6970866u);r4=p;}
{u32 x=6970879u,p=r4-4;ST(u32,4,p,x,6970868u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6970873u);r4=p;}
{u32 t=7031392u,p=r4-4;ST(u32,4,p,6970879u,6970874u);r4=p;pc=t;goto out;}
L6a5dff:steps+=5;
{u32 x=LD(u32,4,r4,6970879u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6970880u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6970881u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6970882u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6970883u);r4+=4;goto out;}
L6a5e04:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6970884u);r4=p;}
r5=LD(u32,4,(8u+r4),6970885u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6970889u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6970890u);r4=p;}
{u32 x=LD(u32,4,(20u+r4),6970891u),p=r4-4;ST(u32,4,p,x,6970891u);r4=p;}
{u32 t=6970568u,p=r4-4;ST(u32,4,p,6970900u,6970895u);r4=p;pc=t;goto out;}
L6a5e14:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6970903u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6970904u);r4+=12;goto out;}
L6a5e1b:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6970907u);r4=p;}
r5=r4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6970913u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6970914u),p=r4-4;ST(u32,4,p,x,6970914u);r4=p;}
r1=(4294967272u+r5);
{u32 t=6898499u,p=r4-4;ST(u32,4,p,6970925u,6970920u);r4=p;pc=t;goto out;}
L6a5e2d:steps+=4;
r3=LD(u32,4,(8u+r5),6970925u);
r0=(1u+r3);
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a5e49;
L6a5e3a:steps+=4;
r0=LD(u32,4,(4294967272u+r5),6970938u);
r0=LD(u32,4,(200u+r0),6970941u);
r0=LD(u16,2,(0u+r0+(r3<<1)),6970947u);
goto L6a5ebe;
L6a5e49:steps+=8;
ST(u32,4,(8u+r5),r3,6970953u);
{u32 k=(8u)&31;if(k){u32 x=LD(u32,4,(8u+r5),6970956u);i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6970956u);}}
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6970963u);r4=p;}
r0=LD(u32,4,(8u+r5),6970964u);
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6970972u);r4=p;}
{u32 t=6913459u,p=r4-4;ST(u32,4,p,6970978u,6970973u);r4=p;pc=t;goto out;}
L6a5e62:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6970980u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6970981u);r4+=4;r1=x;}
if(zf)goto L6a5e7a;
L6a5e68:steps+=7;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),6970984u)))<<0)&255u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6970987u);r4=p;}
ST(u8,1,(4294967288u+r5),((r0>>0)&255u),6970989u);
ST(u8,1,(4294967289u+r5),((r3>>0)&255u),6970992u);
ST(u8,1,(4294967290u+r5),0u,6970995u);
{u32 x=LD(u32,4,r4,6970999u);r4+=4;r1=x;}
goto L6a5e84;
L6a5e7a:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(4294967288u+r5),((r3>>0)&255u),6971004u);
ST(u8,1,(4294967289u+r5),0u,6971007u);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6a5e84:steps+=13;
r0=LD(u32,4,(4294967272u+r5),6971012u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6971015u);r4=p;}
{u32 x=LD(u32,4,(20u+r0),6971017u),p=r4-4;ST(u32,4,p,x,6971017u);r4=p;}
{u32 x=LD(u32,4,(4u+r0),6971020u),p=r4-4;ST(u32,4,p,x,6971020u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6971026u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6971027u);r4=p;}
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6971031u);r4=p;}
r0=(4294967272u+r5);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6971035u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6971037u);r4=p;}
{u32 t=7000994u,p=r4-4;ST(u32,4,p,6971043u,6971038u);r4=p;pc=t;goto out;}
L6a5ea3:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a5eba;
L6a5eaa:steps+=2;
{u32 x=LD(u8,1,(4294967284u+r5),6971050u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5eb6;
L6a5eaf:steps+=2;
r0=LD(u32,4,(4294967280u+r5),6971055u);
{u32 x=LD(u32,4,(112u+r0),6971058u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r0),z,6971058u);}
L6a5eb6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a5ece;
L6a5eba:steps+=1;
r0=LD(u16,2,(4294967292u+r5),6971066u);
L6a5ebe:steps+=3;
{u32 x=r0,y=(LD(u32,4,(12u+r5),6971070u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(4294967284u+r5),6971073u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a5ece;
L6a5ec7:steps+=2;
r1=LD(u32,4,(4294967280u+r5),6971079u);
{u32 x=LD(u32,4,(112u+r1),6971082u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(112u+r1),z,6971082u);}
L6a5ece:steps+=3;
{u32 x=LD(u32,4,r4,6971086u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6971087u);r4+=4;
{pc=LD(u32,4,r4,6971088u);r4+=4;goto out;}
L6a5ee0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6971104u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6971105u);r4=p;}
r0=LD(u32,4,(24u+r4),6971106u);
{u32 x=r0,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6a5f02;
L6a5eea:steps+=9;
r1=LD(u32,4,(20u+r4),6971114u);
r0=LD(u32,4,(16u+r4),6971118u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6971124u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6971124u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
r0=LD(u32,4,(12u+r4),6971128u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6971132u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6971132u;}LOAD_REGS;LOAD_FLAGS;
r2=r3;
goto L6a5f43;
L6a5f02:steps+=4;
r1=r0;
r3=LD(u32,4,(20u+r4),6971140u);
r2=LD(u32,4,(16u+r4),6971144u);
r0=LD(u32,4,(12u+r4),6971148u);
L6a5f10:steps+=6;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=6971154u;if(X->exec(X->cpu,81,897648164864ull,68719476737ull,0ull)){X->fault=3;*X->steps=steps;return 6971154u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=6971158u;if(X->exec(X->cpu,81,73014444032ull,68719476737ull,0ull)){X->fault=3;*X->steps=steps;return 6971158u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6971152u;goto out_flags;}goto L6a5f10;}
L6a5f1c:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=6971164u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6971164u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=6971168u;if(X->exec(X->cpu,0,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6971168u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
r0=LD(u32,4,(20u+r4),6971174u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6971178u;if(X->exec(X->cpu,0,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6971178u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(cf)goto L6a5f3e;
L6a5f30:steps+=2;
{u32 x=r2,y=(LD(u32,4,(16u+r4),6971184u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a5f3e;
L6a5f36:steps+=1;
if(cf)goto L6a5f3f;
L6a5f38:steps+=2;
{u32 x=r0,y=(LD(u32,4,(12u+r4),6971192u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6a5f3f;
L6a5f3e:steps+=1;
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a5f3f:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
L6a5f43:steps+=3;
{u32 x=LD(u32,4,r4,6971203u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6971204u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6971205u);r4+=20;goto out;}
L6a5f48:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6971208u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6971211u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6971212u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6971213u);r4=p;}
r0=(4294967292u+r5);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6971219u);r4=p;}
ST(u32,4,(4294967292u+r5),r6,6971220u);
ST(u32,4,(4294967288u+r5),r6,6971223u);
{u32 t=6900274u,p=r4-4;ST(u32,4,p,6971231u,6971226u);r4=p;pc=t;goto out;}
L6a5f5f:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6971233u);r4+=4;r1=x;}
if(zf)goto L6a5f71;
L6a5f64:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6971236u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6971237u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6971238u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6971239u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6971240u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6971246u,6971241u);r4=p;pc=t;goto out;}
L6a5f6e:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a5f71:steps+=3;
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6971252u);r4=p;}
{u32 t=6900389u,p=r4-4;ST(u32,4,p,6971258u,6971253u);r4=p;pc=t;goto out;}
L6a5f7a:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6971260u);r4+=4;r1=x;}
if(zf)goto L6a5f8c;
L6a5f7f:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6971263u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6971264u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6971265u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6971266u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6971267u);r4=p;}
{u32 t=6897447u,p=r4-4;ST(u32,4,p,6971273u,6971268u);r4=p;pc=t;goto out;}
L6a5f89:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a5f8c:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6971276u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6971280u);r4+=4;r6=x;}
if(!zf)goto L6a5f9e;
L6a5f93:steps+=2;
{u32 x=LD(u32,4,(4294967288u+r5),6971283u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a5f9e;
L6a5f99:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=r5;r5=LD(u32,4,r4,6971292u);r4+=4;
{pc=LD(u32,4,r4,6971293u);r4+=4;goto out;}
L6a5f9e:steps+=4;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6971294u);r4=p;}
{u32 x=LD(u32,4,r4,6971296u);r4+=4;r0=x;}
r4=r5;r5=LD(u32,4,r4,6971297u);r4+=4;
{pc=LD(u32,4,r4,6971298u);r4+=4;goto out;}
L6a5fa3:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r4),6971301u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6971305u);r4=p;}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=4096u,p=r4-4;ST(u32,4,p,x,6971310u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6971315u);r4=p;}
{u32 t=LD(u32,4,(7230176u),6971316u),p=r4-4;ST(u32,4,p,6971322u,6971316u);r4=p;pc=t;goto out;}
L6a5fba:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7784892u),r0,6971324u);
if(!zf)goto L6a5fc6;
L6a5fc3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6971333u);r4+=4;goto out;}
L6a5fc6:steps+=1;
{u32 t=6971208u,p=r4-4;ST(u32,4,p,6971339u,6971334u);r4=p;pc=t;goto out;}
L6a5fcb:steps+=3;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8198240u),r0,6971342u);
if(!zf)goto L6a5ff9;
L6a5fd5:steps+=2;
{u32 x=1016u,p=r4-4;ST(u32,4,p,x,6971349u);r4=p;}
{u32 t=6971389u,p=r4-4;ST(u32,4,p,6971359u,6971354u);r4=p;pc=t;goto out;}
L6a5fdf:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6971361u);r4+=4;r1=x;}
if(!zf)goto L6a5ff9;
L6a5fe4:steps+=2;
{u32 x=LD(u32,4,(7784892u),6971364u),p=r4-4;ST(u32,4,p,x,6971364u);r4=p;}
{u32 t=LD(u32,4,(7230172u),6971370u),p=r4-4;ST(u32,4,p,6971376u,6971370u);r4=p;pc=t;goto out;}
L6a5ff0:steps+=2;
{u32 x=LD(u32,4,(7784892u),6971376u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7784892u),z,6971376u);}
{if(steps>=X->end){pc=6971331u;goto out_flags;}goto L6a5fc3;}
L6a5ff9:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6971388u);r4+=4;goto out;}
L6a5ffd:steps+=4;
{u32 x=320u,p=r4-4;ST(u32,4,p,x,6971389u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6971394u);r4=p;}
{u32 x=LD(u32,4,(7784892u),6971396u),p=r4-4;ST(u32,4,p,x,6971396u);r4=p;}
{u32 t=LD(u32,4,(7230016u),6971402u),p=r4-4;ST(u32,4,p,6971408u,6971402u);r4=p;pc=t;goto out;}
L6a6010:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8198220u),r0,6971410u);
if(!zf)goto L6a601a;
L6a6019:steps+=1;
{pc=LD(u32,4,r4,6971417u);r4+=4;goto out;}
L6a601a:steps+=9;
r1=LD(u32,4,(4u+r4),6971418u);
{u32 x=LD(u32,4,(7784896u),6971422u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7784896u),z,6971422u);}
{u32 x=LD(u32,4,(8198216u),6971429u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8198216u),z,6971429u);}
ST(u32,4,(8198228u),r0,6971436u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8198224u),r1,6971443u);
ST(u32,4,(8198232u),16u,6971449u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6971460u);r4+=4;goto out;}
L6a6045:steps+=5;
r1=LD(u32,4,(8198216u),6971461u);
r0=LD(u32,4,(8198220u),6971467u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(20u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6a6069;
L6a6057:steps+=4;
r2=LD(u32,4,(4u+r4),6971479u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),6971483u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1048576u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a606f;
L6a6066:steps+=1;
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a6069:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6971479u;goto out_flags;}goto L6a6057;}
L6a606d:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a606f:steps+=1;
{pc=LD(u32,4,r4,6971503u);r4+=4;goto out;}
L6a6070:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6971504u);r4=p;}
r5=r4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8u+r5),6971510u);
r0=LD(u32,4,(16u+r1),6971513u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6971516u);r4=p;}
r6=LD(u32,4,(12u+r5),6971517u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6971520u);r4=p;}
r7=r6;
{u32 x=r7,y=(LD(u32,4,(12u+r1),6971523u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(15u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=r7;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(516u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r1=(324u+r1+(r0<<0));
ST(u32,4,(4294967280u+r5),r1,6971547u);
r1=LD(u32,4,(0u+r6),6971550u);
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r1,6971556u);
if(!zf)goto L6a6380;
L6a60ad:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6971565u);r4=p;}
r3=(0u+r1+(r6<<0));
r2=LD(u32,4,(0u+r3),6971569u);
ST(u32,4,(4294967284u+r5),r2,6971571u);
r2=LD(u32,4,(4294967292u+r6),6971574u);
ST(u32,4,(4294967288u+r5),r2,6971577u);
r2=LD(u32,4,(4294967284u+r5),6971580u);
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r5),r3,6971586u);
if(!zf)goto L6a613b;
L6a60c7:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(63u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6a60d3;
L6a60d0:steps+=2;
{u32 x=63u,p=r4-4;ST(u32,4,p,x,6971600u);r4=p;}
{u32 x=LD(u32,4,r4,6971602u);r4+=4;r2=x;}
L6a60d3:steps+=3;
r1=LD(u32,4,(4u+r3),6971603u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),6971606u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a611d;
L6a60db:steps+=3;
{u32 x=r2,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=2147483648u;
if(!cf)goto L6a60fe;
L6a60e5:steps+=7;
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=(4u+r2+(r0<<0));
r3=~(r3);
{u32 x=LD(u32,4,(68u+r0+(r7<<2)),6971631u),y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r0+(r7<<2)),z,6971631u);}
{u32 x=LD(u8,1,(0u+r1),6971635u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,6971635u);}
if(!zf)goto L6a611a;
L6a60f7:steps+=3;
r1=LD(u32,4,(8u+r5),6971639u);
{u32 x=LD(u32,4,(0u+r1),6971642u),y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6971642u);}
goto L6a611a;
L6a60fe:steps+=7;
r1=(4294967264u+r2);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=(4u+r2+(r0<<0));
r3=~(r3);
{u32 x=LD(u32,4,(196u+r0+(r7<<2)),6971657u),y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(196u+r0+(r7<<2)),z,6971657u);}
{u32 x=LD(u8,1,(0u+r1),6971664u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,6971664u);}
if(!zf)goto L6a611a;
L6a6114:steps+=2;
r1=LD(u32,4,(8u+r5),6971668u);
{u32 x=LD(u32,4,(4u+r1),6971671u),y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,6971671u);}
L6a611a:steps+=1;
r3=LD(u32,4,(12u+r5),6971674u);
L6a611d:steps+=10;
r2=LD(u32,4,(8u+r3),6971677u);
r3=LD(u32,4,(4u+r3),6971680u);
r1=LD(u32,4,(4294967292u+r5),6971683u);
{u32 x=r1,y=(LD(u32,4,(4294967284u+r5),6971686u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r2),r3,6971689u);
r2=LD(u32,4,(12u+r5),6971692u);
r3=LD(u32,4,(4u+r2),6971695u);
r2=LD(u32,4,(8u+r2),6971698u);
ST(u32,4,(8u+r3),r2,6971701u);
ST(u32,4,(4294967292u+r5),r1,6971704u);
L6a613b:steps+=5;
r2=r1;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(63u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6a6149;
L6a6146:steps+=2;
{u32 x=63u,p=r4-4;ST(u32,4,p,x,6971718u);r4=p;}
{u32 x=LD(u32,4,r4,6971720u);r4+=4;r2=x;}
L6a6149:steps+=4;
r3=LD(u32,4,(4294967288u+r5),6971721u);
{u32 x=r3,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967284u+r5),r3,6971727u);
if(!zf)goto L6a61e7;
L6a6158:steps+=9;
{u32 x=r6,y=(LD(u32,4,(4294967288u+r5),6971736u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=LD(u32,4,(4294967288u+r5),6971739u);
{u32 k=(4u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=63u,p=r4-4;ST(u32,4,p,x,6971745u);r4=p;}
ST(u32,4,(12u+r5),r6,6971747u);
{u32 x=r3,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,r4,6971751u);r4+=4;r6=x;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6a616e;
L6a616c:steps+=1;
r3=r6;
L6a616e:steps+=7;
{u32 x=r1,y=(LD(u32,4,(4294967288u+r5),6971758u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r1;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r1,6971769u);
if((cf|zf))goto L6a6180;
L6a617e:steps+=1;
r2=r6;
L6a6180:steps+=2;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a61e2;
L6a6184:steps+=4;
r1=LD(u32,4,(12u+r5),6971780u);
r6=LD(u32,4,(4u+r1),6971783u);
{u32 x=r6,y=(LD(u32,4,(8u+r1),6971786u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a61ca;
L6a618f:steps+=3;
{u32 x=r3,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=2147483648u;
if(!cf)goto L6a61b0;
L6a6199:steps+=6;
r1=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r6=~(r6);
{u32 x=LD(u32,4,(68u+r0+(r7<<2)),6971807u),y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r0+(r7<<2)),z,6971807u);}
{u32 x=LD(u8,1,(4u+r3+(r0<<0)),6971811u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4u+r3+(r0<<0)),z,6971811u);}
if(!zf)goto L6a61ca;
L6a61a9:steps+=3;
r1=LD(u32,4,(8u+r5),6971817u);
{u32 x=LD(u32,4,(0u+r1),6971820u),y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6971820u);}
goto L6a61ca;
L6a61b0:steps+=6;
r1=(4294967264u+r3);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r6=~(r6);
{u32 x=LD(u32,4,(196u+r0+(r7<<2)),6971831u),y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(196u+r0+(r7<<2)),z,6971831u);}
{u32 x=LD(u8,1,(4u+r3+(r0<<0)),6971838u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4u+r3+(r0<<0)),z,6971838u);}
if(!zf)goto L6a61ca;
L6a61c4:steps+=2;
r1=LD(u32,4,(8u+r5),6971844u);
{u32 x=LD(u32,4,(4u+r1),6971847u),y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,6971847u);}
L6a61ca:steps+=8;
r1=LD(u32,4,(12u+r5),6971850u);
r6=LD(u32,4,(8u+r1),6971853u);
r1=LD(u32,4,(4u+r1),6971856u);
ST(u32,4,(4u+r6),r1,6971859u);
r1=LD(u32,4,(12u+r5),6971862u);
r6=LD(u32,4,(4u+r1),6971865u);
r1=LD(u32,4,(8u+r1),6971868u);
ST(u32,4,(8u+r6),r1,6971871u);
L6a61e2:steps+=2;
r6=LD(u32,4,(12u+r5),6971874u);
goto L6a61ea;
L6a61e7:steps+=1;
r3=LD(u32,4,(8u+r5),6971879u);
L6a61ea:steps+=2;
{u32 x=LD(u32,4,(4294967284u+r5),6971882u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a61f8;
L6a61f0:steps+=2;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a6278;
L6a61f8:steps+=11;
r1=LD(u32,4,(4294967280u+r5),6971896u);
r1=(0u+r1+(r2<<3));
r3=LD(u32,4,(4u+r1),6971902u);
ST(u32,4,(8u+r6),r1,6971905u);
ST(u32,4,(4u+r6),r3,6971908u);
ST(u32,4,(4u+r1),r6,6971911u);
r1=LD(u32,4,(4u+r6),6971914u);
ST(u32,4,(8u+r1),r6,6971917u);
r1=LD(u32,4,(4u+r6),6971920u);
{u32 x=r1,y=(LD(u32,4,(8u+r6),6971923u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6278;
L6a6218:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4u+r2+(r0<<0)),6971928u)))<<0)&255u);
ST(u8,1,(15u+r5),((r1>>0)&255u),6971932u);
{u32 x=((r1>>0)&255u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r2+(r0<<0)),((r1>>0)&255u),6971940u);
if(!cf)goto L6a624f;
L6a622a:steps+=2;
{u32 x=LD(u8,1,(15u+r5),6971946u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a623e;
L6a6230:steps+=5;
r1=r2;
r3=2147483648u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(8u+r5),6971961u);
{u32 x=LD(u32,4,(0u+r1),6971964u),y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6971964u);}
L6a623e:steps+=6;
r3=2147483648u;
r1=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=(68u+r0+(r7<<2));
{u32 x=LD(u32,4,(0u+r0),6971979u),y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6971979u);}
goto L6a6278;
L6a624f:steps+=2;
{u32 x=LD(u8,1,(15u+r5),6971983u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6265;
L6a6255:steps+=5;
r1=(4294967264u+r2);
r3=2147483648u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(8u+r5),6971999u);
{u32 x=LD(u32,4,(4u+r1),6972002u),y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,6972002u);}
L6a6265:steps+=3;
r1=(4294967264u+r2);
r2=2147483648u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L6a626f:steps+=2;
r0=(196u+r0+(r7<<2));
{u32 x=LD(u32,4,(0u+r0),6972022u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6972022u);}
L6a6278:steps+=6;
r0=LD(u32,4,(4294967292u+r5),6972024u);
ST(u32,4,(0u+r6),r0,6972027u);
ST(u32,4,(4294967292u+r0+(r6<<0)),r0,6972029u);
r0=LD(u32,4,(4294967280u+r5),6972033u);
{u32 x=LD(u32,4,(0u+r0),6972036u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6972036u);}
if(!zf)goto L6a637f;
L6a628c:steps+=3;
r0=LD(u32,4,(7784896u),6972044u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a6371;
L6a6299:steps+=9;
r1=LD(u32,4,(8198236u),6972057u);
r6=LD(u32,4,(7230180u),6972063u);
{u32 x=16384u,p=r4-4;ST(u32,4,p,x,6972069u);r4=p;}
{u32 k=(15u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(12u+r0),6972077u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=32768u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6972085u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6972086u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6972089u,6972087u);r4=p;pc=t;goto out;}
L6a62b9:steps+=16;
r1=LD(u32,4,(8198236u),6972089u);
r0=LD(u32,4,(7784896u),6972095u);
r2=2147483648u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(8u+r0),6972107u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6972107u);}
r0=LD(u32,4,(7784896u),6972110u);
r0=LD(u32,4,(16u+r0),6972115u);
r1=LD(u32,4,(8198236u),6972118u);
{u32 x=LD(u32,4,(196u+r0+(r1<<2)),6972124u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(196u+r0+(r1<<2)),z,6972124u);}
r0=LD(u32,4,(7784896u),6972132u);
r0=LD(u32,4,(16u+r0),6972137u);
{u32 x=LD(u8,1,(67u+r0),6972140u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(67u+r0),z,6972140u);}
r0=LD(u32,4,(7784896u),6972143u);
r1=LD(u32,4,(16u+r0),6972148u);
{u32 x=LD(u8,1,(67u+r1),6972151u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6306;
L6a62fd:steps+=2;
{u32 x=LD(u32,4,(4u+r0),6972157u),y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,6972157u);}
r0=LD(u32,4,(7784896u),6972161u);
L6a6306:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6972166u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6371;
L6a630c:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6972172u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6972173u);r4=p;}
{u32 x=LD(u32,4,(12u+r0),6972175u),p=r4-4;ST(u32,4,p,x,6972175u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,6972180u,6972178u);r4=p;pc=t;goto out;}
L6a6314:steps+=5;
r0=LD(u32,4,(7784896u),6972180u);
{u32 x=LD(u32,4,(16u+r0),6972185u),p=r4-4;ST(u32,4,p,x,6972185u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6972188u);r4=p;}
{u32 x=LD(u32,4,(7784892u),6972190u),p=r4-4;ST(u32,4,p,x,6972190u);r4=p;}
{u32 t=LD(u32,4,(7230012u),6972196u),p=r4-4;ST(u32,4,p,6972202u,6972196u);r4=p;pc=t;goto out;}
L6a632a:steps+=11;
r1=LD(u32,4,(8198216u),6972202u);
r0=LD(u32,4,(7784896u),6972208u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(20u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(8198220u),6972216u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(4294967276u+r1+(r2<<0));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6972228u);r4=p;}
r1=(20u+r0);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6972232u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6972233u);r4=p;}
{u32 t=6909376u,p=r4-4;ST(u32,4,p,6972239u,6972234u);r4=p;pc=t;goto out;}
L6a634f:steps+=5;
r0=LD(u32,4,(8u+r5),6972239u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8198216u),6972245u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8198216u),z,6972245u);}
{u32 x=r0,y=(LD(u32,4,(7784896u),6972251u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6a6367;
L6a6363:steps+=1;
{u32 x=LD(u32,4,(8u+r5),6972259u),y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6972259u);}
L6a6367:steps+=2;
r0=LD(u32,4,(8198220u),6972263u);
ST(u32,4,(8198228u),r0,6972268u);
L6a6371:steps+=3;
r0=LD(u32,4,(8u+r5),6972273u);
ST(u32,4,(7784896u),r0,6972276u);
ST(u32,4,(8198236u),r7,6972281u);
L6a637f:steps+=1;
{u32 x=LD(u32,4,r4,6972287u);r4+=4;r3=x;}
L6a6380:steps+=4;
{u32 x=LD(u32,4,r4,6972288u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6972289u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,6972290u);r4+=4;
{pc=LD(u32,4,r4,6972291u);r4+=4;goto out;}
L6a6384:steps+=7;
r0=LD(u32,4,(8198232u),6972292u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6972297u);r4=p;}
r6=LD(u32,4,(8198216u),6972298u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6972304u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a63cb;
L6a6397:steps+=7;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(20u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6972317u);r4=p;}
{u32 x=LD(u32,4,(8198220u),6972318u),p=r4-4;ST(u32,4,p,x,6972318u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6972324u);r4=p;}
{u32 x=LD(u32,4,(7784892u),6972325u),p=r4-4;ST(u32,4,p,x,6972325u);r4=p;}
{u32 t=LD(u32,4,(7230020u),6972331u),p=r4-4;ST(u32,4,p,6972337u,6972331u);r4=p;pc=t;goto out;}
L6a63b1:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a63b9;
L6a63b5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a6431;
L6a63b9:steps+=3;
{u32 x=LD(u32,4,(8198232u),6972345u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8198232u),z,6972345u);}
r6=LD(u32,4,(8198216u),6972352u);
ST(u32,4,(8198220u),r0,6972358u);
L6a63cb:steps+=6;
{i64 p=(i64)(i32)(r6)*(i64)(i32)(20u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r6,y=(LD(u32,4,(8198220u),6972366u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=16836u,p=r4-4;ST(u32,4,p,x,6972372u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6972377u);r4=p;}
{u32 x=LD(u32,4,(7784892u),6972379u),p=r4-4;ST(u32,4,p,x,6972379u);r4=p;}
{u32 t=LD(u32,4,(7230016u),6972385u),p=r4-4;ST(u32,4,p,6972391u,6972385u);r4=p;pc=t;goto out;}
L6a63e7:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r6),r0,6972393u);
if(zf){if(steps>=X->end){pc=6972341u;goto out_flags;}goto L6a63b5;}
L6a63ee:steps+=5;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6972398u);r4=p;}
{u32 x=8192u,p=r4-4;ST(u32,4,p,x,6972400u);r4=p;}
{u32 x=1048576u,p=r4-4;ST(u32,4,p,x,6972405u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6972410u);r4=p;}
{u32 t=LD(u32,4,(7230184u),6972411u),p=r4-4;ST(u32,4,p,6972417u,6972411u);r4=p;pc=t;goto out;}
L6a6401:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r6),r0,6972419u);
if(!zf)goto L6a641a;
L6a6408:steps+=4;
{u32 x=LD(u32,4,(16u+r6),6972424u),p=r4-4;ST(u32,4,p,x,6972424u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6972427u);r4=p;}
{u32 x=LD(u32,4,(7784892u),6972428u),p=r4-4;ST(u32,4,p,x,6972428u);r4=p;}
{u32 t=LD(u32,4,(7230012u),6972434u),p=r4-4;ST(u32,4,p,6972440u,6972434u);r4=p;pc=t;goto out;}
L6a6418:steps+=1;
{if(steps>=X->end){pc=6972341u;goto out_flags;}goto L6a63b5;}
L6a641a:steps+=7;
{u32 x=LD(u32,4,(8u+r6),6972442u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6972442u);}
ST(u32,4,(0u+r6),r7,6972446u);
ST(u32,4,(4u+r6),r7,6972448u);
{u32 x=LD(u32,4,(8198216u),6972451u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8198216u),z,6972451u);}
r0=LD(u32,4,(16u+r6),6972457u);
{u32 x=LD(u32,4,(0u+r0),6972460u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6972460u);}
r0=r6;
L6a6431:steps+=3;
{u32 x=LD(u32,4,r4,6972465u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6972466u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6972467u);r4+=4;goto out;}
L6a6434:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6972468u);r4=p;}
r5=r4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6972471u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6972472u);r4=p;}
r1=LD(u32,4,(8u+r5),6972473u);
r0=LD(u32,4,(8u+r1),6972476u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6972479u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6972480u);r4=p;}
r6=LD(u32,4,(16u+r1),6972481u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6972484u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6a644c;
L6a6449:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6a644c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6972489u;goto out_flags;}goto L6a6449;}
L6a6450:steps+=6;
r0=r3;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(516u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r0=(324u+r0+(r6<<0));
{u32 x=63u,p=r4-4;ST(u32,4,p,x,6972511u);r4=p;}
ST(u32,4,(4294967288u+r5),r0,6972513u);
{u32 x=LD(u32,4,r4,6972516u);r4+=4;r2=x;}
L6a6465:steps+=5;
ST(u32,4,(8u+r0),r0,6972517u);
ST(u32,4,(4u+r0),r0,6972520u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=6972517u;goto out_flags;}goto L6a6465;}
L6a6471:steps+=8;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6972529u);r4=p;}
r7=r3;
{u32 x=4096u,p=r4-4;ST(u32,4,p,x,6972533u);r4=p;}
{u32 k=(15u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(12u+r1),6972541u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=32768u,p=r4-4;ST(u32,4,p,x,6972544u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6972549u);r4=p;}
{u32 t=LD(u32,4,(7230184u),6972550u),p=r4-4;ST(u32,4,p,6972556u,6972550u);r4=p;pc=t;goto out;}
L6a648c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6498;
L6a6490:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a6535;
L6a6498:steps+=4;
r2=(28672u+r7);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r2,6972576u);
if(!(cf|zf))goto L6a64e8;
L6a64a5:steps+=5;
r1=r2;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(12u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=(16u+r7);
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6a64b0:steps+=11;
{u32 x=LD(u32,4,(4294967288u+r0),6972592u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r0),z,6972592u);}
{u32 x=LD(u32,4,(4076u+r0),6972596u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4076u+r0),z,6972596u);}
r2=(4092u+r0);
ST(u32,4,(0u+r0),r2,6972609u);
r2=(4294963196u+r0);
ST(u32,4,(4294967292u+r0),4080u,6972617u);
ST(u32,4,(4u+r0),r2,6972624u);
ST(u32,4,(4072u+r0),4080u,6972627u);
{u32 x=r0,y=(4096u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6972592u;goto out_flags;}goto L6a64b0;}
L6a64e5:steps+=1;
r2=LD(u32,4,(4294967292u+r5),6972645u);
L6a64e8:steps+=19;
r0=LD(u32,4,(4294967288u+r5),6972648u);
{u32 x=r0,y=(504u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(12u+r7);
ST(u32,4,(4u+r0),r1,6972659u);
ST(u32,4,(8u+r1),r0,6972662u);
r1=(12u+r2);
ST(u32,4,(8u+r0),r1,6972668u);
ST(u32,4,(4u+r1),r0,6972671u);
{u32 x=LD(u32,4,(68u+r6+(r3<<2)),6972674u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r6+(r3<<2)),z,6972674u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(196u+r6+(r3<<2)),r7,6972682u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(67u+r6),6972689u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r5),6972698u);
ST(u8,1,(67u+r6),((r1>>0)&255u),6972701u);
if(!zf)goto L6a6525;
L6a6522:steps+=1;
{u32 x=LD(u32,4,(4u+r0),6972706u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r0),z,6972706u);}
L6a6525:steps+=6;
r2=2147483648u;
r1=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r2=~(r2);
{u32 x=LD(u32,4,(8u+r0),6972720u),y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6972720u);}
r0=r3;
L6a6535:steps+=5;
{u32 x=LD(u32,4,r4,6972725u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6972726u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6972727u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6972728u);r4+=4;
{pc=LD(u32,4,r4,6972729u);r4+=4;goto out;}
L6a653a:steps+=27;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6972730u);r4=p;}
r5=r4;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8u+r5),6972736u);
r0=LD(u32,4,(16u+r1),6972739u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6972742u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6972743u);r4=p;}
r6=LD(u32,4,(16u+r5),6972744u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6972747u);r4=p;}
r7=LD(u32,4,(12u+r5),6972748u);
r2=r7;
{u32 x=r2,y=(LD(u32,4,(12u+r1),6972753u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(23u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(15u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(516u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r1=(324u+r1+(r0<<0));
ST(u32,4,(4294967284u+r5),r1,6972777u);
r1=LD(u32,4,(4294967292u+r7),6972780u);
{u32 x=r6,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4294967292u+r1+(r7<<0));
r3=LD(u32,4,(0u+r7),6972793u);
ST(u32,4,(16u+r5),r1,6972795u);
ST(u32,4,(4294967292u+r5),r3,6972798u);
if(((sf^of)|zf))goto L6a66dc;
L6a6587:steps+=2;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a66d5;
L6a6590:steps+=3;
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a66d5;
L6a659a:steps+=6;
r1=LD(u32,4,(4294967292u+r5),6972826u);
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(63u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r1,6972836u);
if((cf|zf))goto L6a65af;
L6a65a9:steps+=3;
{u32 x=63u,p=r4-4;ST(u32,4,p,x,6972841u);r4=p;}
{u32 x=LD(u32,4,r4,6972843u);r4+=4;r1=x;}
ST(u32,4,(4294967288u+r5),r1,6972844u);
L6a65af:steps+=3;
r3=LD(u32,4,(4u+r7),6972847u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),6972850u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a65fa;
L6a65b7:steps+=3;
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=2147483648u;
if(!cf)goto L6a65db;
L6a65c1:steps+=7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(4294967288u+r5),6972867u);
r1=(4u+r1+(r0<<0));
r3=~(r3);
{u32 x=LD(u32,4,(68u+r0+(r2<<2)),6972876u),y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r0+(r2<<2)),z,6972876u);}
{u32 x=LD(u8,1,(0u+r1),6972880u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,6972880u);}
if(!zf)goto L6a65fa;
L6a65d4:steps+=3;
r1=LD(u32,4,(8u+r5),6972884u);
{u32 x=LD(u32,4,(0u+r1),6972887u),y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6972887u);}
goto L6a65fa;
L6a65db:steps+=8;
{u32 x=r1,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(4294967288u+r5),6972896u);
r1=(4u+r1+(r0<<0));
r3=~(r3);
{u32 x=LD(u32,4,(196u+r0+(r2<<2)),6972905u),y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(196u+r0+(r2<<2)),z,6972905u);}
{u32 x=LD(u8,1,(0u+r1),6972912u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,6972912u);}
if(!zf)goto L6a65fa;
L6a65f4:steps+=2;
r1=LD(u32,4,(8u+r5),6972916u);
{u32 x=LD(u32,4,(4u+r1),6972919u),y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,6972919u);}
L6a65fa:steps+=11;
r1=LD(u32,4,(8u+r7),6972922u);
r3=LD(u32,4,(4u+r7),6972925u);
ST(u32,4,(4u+r1),r3,6972928u);
r1=LD(u32,4,(4u+r7),6972931u);
r7=LD(u32,4,(8u+r7),6972934u);
ST(u32,4,(8u+r1),r7,6972937u);
r1=LD(u32,4,(16u+r5),6972940u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(4294967292u+r5),6972945u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6972945u);}
{u32 x=LD(u32,4,(4294967292u+r5),6972948u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6a66c3;
L6a661e:steps+=7;
r7=LD(u32,4,(4294967292u+r5),6972958u);
r1=LD(u32,4,(12u+r5),6972961u);
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(63u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4294967292u+r1+(r6<<0));
if((cf|zf))goto L6a6634;
L6a6631:steps+=2;
{u32 x=63u,p=r4-4;ST(u32,4,p,x,6972977u);r4=p;}
{u32 x=LD(u32,4,r4,6972979u);r4+=4;r7=x;}
L6a6634:steps+=13;
r3=LD(u32,4,(4294967284u+r5),6972980u);
r3=(0u+r3+(r7<<3));
ST(u32,4,(16u+r5),r3,6972986u);
r3=LD(u32,4,(4u+r3),6972989u);
ST(u32,4,(4u+r1),r3,6972992u);
r3=LD(u32,4,(16u+r5),6972995u);
ST(u32,4,(8u+r1),r3,6972998u);
ST(u32,4,(4u+r3),r1,6973001u);
r3=LD(u32,4,(4u+r1),6973004u);
ST(u32,4,(8u+r3),r1,6973007u);
r3=LD(u32,4,(4u+r1),6973010u);
{u32 x=r3,y=(LD(u32,4,(8u+r1),6973013u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a66b1;
L6a665a:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4u+r7+(r0<<0)),6973018u)))<<0)&255u);
ST(u8,1,(19u+r5),((r1>>0)&255u),6973022u);
{u32 x=((r1>>0)&255u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r7+(r0<<0)),((r1>>0)&255u),6973030u);
if(!cf)goto L6a6688;
L6a666c:steps+=2;
{u32 x=LD(u8,1,(19u+r5),6973036u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6680;
L6a6672:steps+=5;
r1=r7;
r3=2147483648u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(8u+r5),6973051u);
{u32 x=LD(u32,4,(0u+r1),6973054u),y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6973054u);}
L6a6680:steps+=3;
r0=(68u+r0+(r2<<2));
r1=r7;
goto L6a66a8;
L6a6688:steps+=2;
{u32 x=LD(u8,1,(19u+r5),6973064u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a669e;
L6a668e:steps+=5;
r1=(4294967264u+r7);
r3=2147483648u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(8u+r5),6973080u);
{u32 x=LD(u32,4,(4u+r1),6973083u),y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,6973083u);}
L6a669e:steps+=2;
r0=(196u+r0+(r2<<2));
r1=(4294967264u+r7);
L6a66a8:steps+=3;
r2=2147483648u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(0u+r0),6973103u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6973103u);}
L6a66b1:steps+=6;
r2=LD(u32,4,(12u+r5),6973105u);
r1=LD(u32,4,(4294967292u+r5),6973108u);
r0=(4294967292u+r2+(r6<<0));
ST(u32,4,(0u+r0),r1,6973115u);
ST(u32,4,(4294967292u+r1+(r0<<0)),r1,6973117u);
goto L6a66c6;
L6a66c3:steps+=1;
r2=LD(u32,4,(12u+r5),6973123u);
L6a66c6:steps+=4;
r0=(1u+r6);
ST(u32,4,(4294967292u+r2),r0,6973129u);
ST(u32,4,(4294967288u+r2+(r6<<0)),r0,6973132u);
goto L6a6811;
L6a66d5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a6814;
L6a66dc:steps+=1;
if(!(sf^of))goto L6a6811;
L6a66e2:steps+=12;
r3=LD(u32,4,(12u+r5),6973154u);
{u32 x=LD(u32,4,(16u+r5),6973157u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,6973157u);}
r1=(1u+r6);
ST(u32,4,(4294967292u+r3),r1,6973163u);
r3=(4294967292u+r3+(r6<<0));
r6=LD(u32,4,(16u+r5),6973170u);
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(63u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r5),r3,6973180u);
ST(u32,4,(4294967292u+r3),r1,6973183u);
if((cf|zf))goto L6a6707;
L6a6704:steps+=2;
{u32 x=63u,p=r4-4;ST(u32,4,p,x,6973188u);r4=p;}
{u32 x=LD(u32,4,r4,6973190u);r4+=4;r6=x;}
L6a6707:steps+=2;
{u32 x=LD(u8,1,(4294967292u+r5),6973191u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6791;
L6a6711:steps+=5;
r6=LD(u32,4,(4294967292u+r5),6973201u);
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(63u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6a6720;
L6a671d:steps+=2;
{u32 x=63u,p=r4-4;ST(u32,4,p,x,6973213u);r4=p;}
{u32 x=LD(u32,4,r4,6973215u);r4+=4;r6=x;}
L6a6720:steps+=3;
r1=LD(u32,4,(4u+r7),6973216u);
{u32 x=r1,y=(LD(u32,4,(8u+r7),6973219u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a676a;
L6a6728:steps+=3;
{u32 x=r6,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=2147483648u;
if(!cf)goto L6a674b;
L6a6732:steps+=7;
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r6=(4u+r6+(r0<<0));
r3=~(r3);
{u32 x=LD(u32,4,(68u+r0+(r2<<2)),6973244u),y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r0+(r2<<2)),z,6973244u);}
{u32 x=LD(u8,1,(0u+r6),6973248u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r6),z,6973248u);}
if(!zf)goto L6a6767;
L6a6744:steps+=3;
r1=LD(u32,4,(8u+r5),6973252u);
{u32 x=LD(u32,4,(0u+r1),6973255u),y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6973255u);}
goto L6a6767;
L6a674b:steps+=7;
r1=(4294967264u+r6);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=(4u+r6+(r0<<0));
r3=~(r3);
{u32 x=LD(u32,4,(196u+r0+(r2<<2)),6973270u),y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(196u+r0+(r2<<2)),z,6973270u);}
{u32 x=LD(u8,1,(0u+r1),6973277u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,6973277u);}
if(!zf)goto L6a6767;
L6a6761:steps+=2;
r1=LD(u32,4,(8u+r5),6973281u);
{u32 x=LD(u32,4,(4u+r1),6973284u),y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,6973284u);}
L6a6767:steps+=1;
r3=LD(u32,4,(12u+r5),6973287u);
L6a676a:steps+=13;
r1=LD(u32,4,(8u+r7),6973290u);
r6=LD(u32,4,(4u+r7),6973293u);
ST(u32,4,(4u+r1),r6,6973296u);
r6=LD(u32,4,(8u+r7),6973299u);
r1=LD(u32,4,(4u+r7),6973302u);
ST(u32,4,(8u+r1),r6,6973305u);
r6=LD(u32,4,(16u+r5),6973308u);
{u32 x=r6,y=(LD(u32,4,(4294967292u+r5),6973311u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r5),r6,6973314u);
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(63u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6a6791;
L6a678e:steps+=2;
{u32 x=63u,p=r4-4;ST(u32,4,p,x,6973326u);r4=p;}
{u32 x=LD(u32,4,r4,6973328u);r4+=4;r6=x;}
L6a6791:steps+=11;
r1=LD(u32,4,(4294967284u+r5),6973329u);
r1=(0u+r1+(r6<<3));
r7=LD(u32,4,(4u+r1),6973335u);
ST(u32,4,(8u+r3),r1,6973338u);
ST(u32,4,(4u+r3),r7,6973341u);
ST(u32,4,(4u+r1),r3,6973344u);
r1=LD(u32,4,(4u+r3),6973347u);
ST(u32,4,(8u+r1),r3,6973350u);
r1=LD(u32,4,(4u+r3),6973353u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),6973356u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6808;
L6a67b1:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4u+r6+(r0<<0)),6973361u)))<<0)&255u);
ST(u8,1,(15u+r5),((r1>>0)&255u),6973365u);
{u32 x=((r1>>0)&255u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6+(r0<<0)),((r1>>0)&255u),6973373u);
if(!cf)goto L6a67df;
L6a67c3:steps+=2;
{u32 x=LD(u8,1,(15u+r5),6973379u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a67d7;
L6a67c9:steps+=5;
r1=r6;
r7=2147483648u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(8u+r5),6973394u);
{u32 x=LD(u32,4,(0u+r1),6973397u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6973397u);}
L6a67d7:steps+=3;
r0=(68u+r0+(r2<<2));
r1=r6;
goto L6a67ff;
L6a67df:steps+=2;
{u32 x=LD(u8,1,(15u+r5),6973407u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a67f5;
L6a67e5:steps+=5;
r1=(4294967264u+r6);
r7=2147483648u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(8u+r5),6973423u);
{u32 x=LD(u32,4,(4u+r1),6973426u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,6973426u);}
L6a67f5:steps+=2;
r0=(196u+r0+(r2<<2));
r1=(4294967264u+r6);
L6a67ff:steps+=3;
r2=2147483648u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(0u+r0),6973446u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6973446u);}
L6a6808:steps+=3;
r0=LD(u32,4,(16u+r5),6973448u);
ST(u32,4,(0u+r3),r0,6973451u);
ST(u32,4,(4294967292u+r0+(r3<<0)),r0,6973453u);
L6a6811:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a6814:steps+=5;
{u32 x=LD(u32,4,r4,6973460u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6973461u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6973462u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6973463u);r4+=4;
{pc=LD(u32,4,r4,6973464u);r4+=4;goto out;}
L6a6819:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6973465u);r4=p;}
r5=r4;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8198216u),6973471u);
r1=LD(u32,4,(8u+r5),6973476u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(20u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(8198220u),6973482u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(23u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967280u+r5),r1,6973494u);
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6973500u);r4=p;}
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6973505u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6973506u);r4=p;}
if(!(sf^of))goto L6a6850;
L6a6845:steps+=4;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(4294967288u+r5),6973514u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,6973514u);}
goto L6a685d;
L6a6850:steps+=5;
{u32 x=r1,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(4294967288u+r5),r2,6973530u);
L6a685d:steps+=3;
r1=LD(u32,4,(8198228u),6973533u);
r3=r1;
goto L6a6878;
L6a6867:steps+=6;
r2=LD(u32,4,(4u+r3),6973543u);
r7=LD(u32,4,(0u+r3),6973546u);
{u32 x=r2,y=(LD(u32,4,(4294967288u+r5),6973548u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L6a687f;
L6a6875:steps+=1;
{u32 x=r3,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6a6878:steps+=3;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r5),r3,6973562u);
if(cf){if(steps>=X->end){pc=6973543u;goto out_flags;}goto L6a6867;}
L6a687f:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6902;
L6a6883:steps+=2;
r3=LD(u32,4,(8198220u),6973571u);
goto L6a689c;
L6a688b:steps+=6;
r2=LD(u32,4,(4u+r3),6973579u);
r7=LD(u32,4,(0u+r3),6973582u);
{u32 x=r2,y=(LD(u32,4,(4294967288u+r5),6973584u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L6a68a3;
L6a6899:steps+=1;
{u32 x=r3,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6a689c:steps+=3;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r5),r3,6973598u);
if(cf){if(steps>=X->end){pc=6973579u;goto out_flags;}goto L6a688b;}
L6a68a3:steps+=2;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6902;
L6a68a7:steps+=1;
goto L6a68b5;
L6a68a9:steps+=2;
{u32 x=LD(u32,4,(8u+r3),6973609u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a68b9;
L6a68af:steps+=2;
{u32 x=r3,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(8u+r5),r3,6973618u);
L6a68b5:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6973609u;goto out_flags;}goto L6a68a9;}
L6a68b9:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a68ee;
L6a68bd:steps+=2;
r3=LD(u32,4,(8198220u),6973629u);
goto L6a68ce;
L6a68c5:steps+=2;
{u32 x=LD(u32,4,(8u+r3),6973637u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a68d5;
L6a68cb:steps+=1;
{u32 x=r3,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6a68ce:steps+=3;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r5),r3,6973648u);
if(cf){if(steps>=X->end){pc=6973637u;goto out_flags;}goto L6a68c5;}
L6a68d5:steps+=2;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a68ee;
L6a68d9:steps+=1;
{u32 t=6972292u,p=r4-4;ST(u32,4,p,6973662u,6973657u);r4=p;pc=t;goto out;}
L6a68de:steps+=4;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r5),r3,6973666u);
if(!zf)goto L6a68ee;
L6a68e7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a6af7;
L6a68ee:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6973678u);r4=p;}
{u32 t=6972468u,p=r4-4;ST(u32,4,p,6973684u,6973679u);r4=p;pc=t;goto out;}
L6a68f4:steps+=6;
{u32 x=LD(u32,4,r4,6973684u);r4+=4;r1=x;}
r1=LD(u32,4,(16u+r3),6973685u);
ST(u32,4,(0u+r1),r0,6973688u);
r0=LD(u32,4,(16u+r3),6973690u);
{u32 x=LD(u32,4,(0u+r0),6973693u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6973671u;goto out_flags;}goto L6a68e7;}
L6a6902:steps+=6;
ST(u32,4,(8198228u),r3,6973698u);
r0=LD(u32,4,(16u+r3),6973704u);
r2=LD(u32,4,(0u+r0),6973707u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r5),r2,6973712u);
if(zf)goto L6a6929;
L6a6915:steps+=6;
r1=LD(u32,4,(196u+r0+(r2<<2)),6973717u);
r7=LD(u32,4,(68u+r0+(r2<<2)),6973724u);
{u32 x=r1,y=(LD(u32,4,(4294967288u+r5),6973728u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L6a6952;
L6a6929:steps+=3;
{u32 x=LD(u32,4,(4294967292u+r5),6973737u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6973737u);}
r2=LD(u32,4,(196u+r0),6973741u);
r1=(68u+r0);
L6a6936:steps+=5;
r7=LD(u32,4,(0u+r1),6973750u);
{u32 x=r2,y=(LD(u32,4,(4294967288u+r5),6973752u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L6a694f;
L6a6941:steps+=4;
{u32 x=LD(u32,4,(4294967292u+r5),6973761u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967292u+r5),z,6973761u);}
r2=LD(u32,4,(132u+r1),6973764u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{if(steps>=X->end){pc=6973750u;goto out_flags;}goto L6a6936;}
L6a694f:steps+=1;
r2=LD(u32,4,(4294967292u+r5),6973775u);
L6a6952:steps+=8;
r1=r2;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(516u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r1=(324u+r1+(r0<<0));
ST(u32,4,(4294967284u+r5),r1,6973793u);
r1=LD(u32,4,(68u+r0+(r2<<2)),6973796u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L6a6980;
L6a696e:steps+=5;
r1=LD(u32,4,(196u+r0+(r2<<2)),6973806u);
{u32 x=r1,y=(LD(u32,4,(4294967288u+r5),6973813u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6973816u);r4=p;}
{u32 x=LD(u32,4,r4,6973818u);r4+=4;r7=x;}
goto L6a6980;
L6a697d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6a6980:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6973821u;goto out_flags;}goto L6a697d;}
L6a6984:steps+=10;
r1=LD(u32,4,(4294967284u+r5),6973828u);
r2=LD(u32,4,(4u+r1+(r7<<3)),6973831u);
r1=LD(u32,4,(0u+r2),6973835u);
{u32 x=r1,y=(LD(u32,4,(4294967280u+r5),6973837u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r1;
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(63u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r1,6973849u);
if(((sf^of)|zf))goto L6a69a1;
L6a699e:steps+=2;
{u32 x=63u,p=r4-4;ST(u32,4,p,x,6973854u);r4=p;}
{u32 x=LD(u32,4,r4,6973856u);r4+=4;r6=x;}
L6a69a1:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a6aaa;
L6a69a9:steps+=3;
r1=LD(u32,4,(4u+r2),6973865u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),6973868u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6a0d;
L6a69b1:steps+=3;
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=2147483648u;
if(!(sf^of))goto L6a69e1;
L6a69bb:steps+=10;
r1=r7;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(4294967292u+r5),6973887u);
r7=(4u+r0+(r7<<0));
r3=~(r3);
ST(u32,4,(4294967276u+r5),r3,6973896u);
{u32 x=r3,y=(LD(u32,4,(68u+r0+(r1<<2)),6973899u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(68u+r0+(r1<<2)),r3,6973903u);
{u32 x=LD(u8,1,(0u+r7),6973907u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r7),z,6973907u);}
if(!zf)goto L6a6a0a;
L6a69d7:steps+=4;
r1=LD(u32,4,(4294967276u+r5),6973911u);
r3=LD(u32,4,(8u+r5),6973914u);
{u32 x=LD(u32,4,(0u+r3),6973917u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6973917u);}
goto L6a6a0d;
L6a69e1:steps+=10;
r1=(4294967264u+r7);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=LD(u32,4,(4294967292u+r5),6973926u);
r1=(196u+r0+(r1<<2));
r7=(4u+r0+(r7<<0));
r3=~(r3);
{u32 x=LD(u32,4,(0u+r1),6973942u),y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6973942u);}
{u32 x=LD(u8,1,(0u+r7),6973944u),z=(x-1u)&255u;of=(((x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r7),z,6973944u);}
ST(u32,4,(4294967276u+r5),r3,6973946u);
if(!zf)goto L6a6a0a;
L6a69ff:steps+=4;
r3=LD(u32,4,(8u+r5),6973951u);
r1=LD(u32,4,(4294967276u+r5),6973954u);
{u32 x=LD(u32,4,(4u+r3),6973957u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r3),z,6973957u);}
goto L6a6a0d;
L6a6a0a:steps+=1;
r3=LD(u32,4,(8u+r5),6973962u);
L6a6a0d:steps+=8;
{u32 x=LD(u32,4,(4294967288u+r5),6973965u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(8u+r2),6973969u);
r7=LD(u32,4,(4u+r2),6973972u);
ST(u32,4,(4u+r1),r7,6973975u);
r1=LD(u32,4,(4u+r2),6973978u);
r7=LD(u32,4,(8u+r2),6973981u);
ST(u32,4,(8u+r1),r7,6973984u);
if(zf)goto L6a6ab6;
L6a6a29:steps+=11;
r1=LD(u32,4,(4294967284u+r5),6973993u);
r1=(0u+r1+(r6<<3));
r7=LD(u32,4,(4u+r1),6973999u);
ST(u32,4,(8u+r2),r1,6974002u);
ST(u32,4,(4u+r2),r7,6974005u);
ST(u32,4,(4u+r1),r2,6974008u);
r1=LD(u32,4,(4u+r2),6974011u);
ST(u32,4,(8u+r1),r2,6974014u);
r1=LD(u32,4,(4u+r2),6974017u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),6974020u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6aa7;
L6a6a49:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4u+r6+(r0<<0)),6974025u)))<<0)&255u);
ST(u8,1,(11u+r5),((r1>>0)&255u),6974029u);
{u32 x=((r1>>0)&255u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6+(r0<<0)),((r1>>0)&255u),6974037u);
if(!(sf^of))goto L6a6a7e;
L6a6a5b:steps+=2;
{u32 x=LD(u8,1,(11u+r5),6974043u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6a6c;
L6a6a61:steps+=4;
r7=2147483648u;
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=LD(u32,4,(0u+r3),6974058u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6974058u);}
L6a6a6c:steps+=6;
r1=r6;
r7=2147483648u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(4294967292u+r5),6974069u);
{u32 x=LD(u32,4,(68u+r0+(r1<<2)),6974072u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r0+(r1<<2)),z,6974072u);}
goto L6a6aa7;
L6a6a7e:steps+=2;
{u32 x=LD(u8,1,(11u+r5),6974078u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6a91;
L6a6a84:steps+=4;
r1=(4294967264u+r6);
r7=2147483648u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=LD(u32,4,(4u+r3),6974094u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r3),z,6974094u);}
L6a6a91:steps+=6;
r1=LD(u32,4,(4294967292u+r5),6974097u);
r7=(196u+r0+(r1<<2));
r1=(4294967264u+r6);
r6=2147483648u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(0u+r7),6974117u),y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7),z,6974117u);}
L6a6aa7:steps+=1;
r1=LD(u32,4,(4294967288u+r5),6974119u);
L6a6aaa:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a6ab9;
L6a6aae:steps+=3;
ST(u32,4,(0u+r2),r1,6974126u);
ST(u32,4,(4294967292u+r1+(r2<<0)),r1,6974128u);
goto L6a6ab9;
L6a6ab6:steps+=1;
r1=LD(u32,4,(4294967288u+r5),6974134u);
L6a6ab9:steps+=11;
r6=LD(u32,4,(4294967280u+r5),6974137u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(1u+r6);
ST(u32,4,(0u+r2),r1,6974145u);
ST(u32,4,(4294967292u+r2+(r6<<0)),r1,6974147u);
r6=LD(u32,4,(4294967284u+r5),6974151u);
r1=LD(u32,4,(0u+r6),6974154u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(1u+r1);
ST(u32,4,(0u+r6),r7,6974161u);
if(!zf)goto L6a6aef;
L6a6ad5:steps+=2;
{u32 x=r3,y=(LD(u32,4,(7784896u),6974165u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6aef;
L6a6add:steps+=3;
r1=LD(u32,4,(4294967292u+r5),6974173u);
{u32 x=r1,y=(LD(u32,4,(8198236u),6974176u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6aef;
L6a6ae8:steps+=1;
{u32 x=LD(u32,4,(7784896u),6974184u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7784896u),z,6974184u);}
L6a6aef:steps+=3;
r1=LD(u32,4,(4294967292u+r5),6974191u);
ST(u32,4,(0u+r0),r1,6974194u);
r0=(4u+r2);
L6a6af7:steps+=5;
{u32 x=LD(u32,4,r4,6974199u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6974200u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6974201u);r4+=4;r3=x;}
r4=r5;r5=LD(u32,4,r4,6974202u);r4+=4;
{pc=LD(u32,4,r4,6974203u);r4+=4;goto out;}
L6a6afc:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6974204u);r4=p;}
r5=r4;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6974210u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6974217u);
r0=LD(u32,4,(28u+r5),6974220u);
r1=LD(u32,4,(12u+r5),6974223u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6974226u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6974227u);r4=p;}
r6=LD(u32,4,(8u+r5),6974228u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6974231u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6974232u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6974235u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6974236u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6974237u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6974238u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6974239u);r4=p;}
r0=(4294967260u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6974243u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6974247u);r4=p;}
ST(u32,4,(4294967264u+r5),r1,6974248u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6974369u,p=r4-4;ST(u32,4,p,6974258u,6974253u);r4=p;pc=t;goto out;}
L6a6b32:steps+=4;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r0,6974263u);
if(zf)goto L6a6b49;
L6a6b3c:steps+=4;
r3=512u;
ST(u32,4,(4294967268u+r5),r7,6974273u);
ST(u32,4,(4294967272u+r5),r7,6974276u);
goto L6a6b79;
L6a6b49:steps+=5;
r0=(4294967268u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6974284u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6974288u);r4=p;}
{u32 t=7015763u,p=r4-4;ST(u32,4,p,6974294u,6974289u);r4=p;pc=t;goto out;}
L6a6b56:steps+=4;
{u32 x=LD(u8,1,(4294967276u+r5),6974294u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6974298u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6974299u);r4+=4;r1=x;}
if(!zf)goto L6a6b63;
L6a6b5e:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6b68;
L6a6b63:steps+=1;
r3=128u;
L6a6b68:steps+=2;
{u32 x=LD(u8,1,(4294967276u+r5),6974312u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6b73;
L6a6b6e:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6b79;
L6a6b73:steps+=1;
{u32 x=r3,y=(256u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6a6b79:steps+=15;
r0=LD(u32,4,(4294967260u+r5),6974329u);
{u32 x=r0,y=(LD(u32,4,(4294967264u+r5),6974332u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(4294967292u+r5),6974335u);
ST(u32,4,(4u+r6),r0,6974338u);
r0=LD(u32,4,(4294967268u+r5),6974341u);
ST(u32,4,(16u+r6),r0,6974344u);
r0=LD(u32,4,(4294967272u+r5),6974347u);
ST(u32,4,(20u+r6),r0,6974350u);
{u32 x=LD(u32,4,r4,6974353u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),r3,6974354u);
r0=r6;
{u32 x=LD(u32,4,r4,6974358u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6974361u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6974367u,6974362u);r4=p;pc=t;goto out;}
L6a6b9f:steps+=2;
r4=r5;r5=LD(u32,4,r4,6974367u);r4+=4;
{pc=LD(u32,4,r4,6974368u);r4+=4;goto out;}
L6a6ba1:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6974369u);r4=p;}
r5=r4;
{u32 x=r4,y=(124u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6974375u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6974382u);
r0=LD(u32,4,(8u+r5),6974385u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6974388u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6974391u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967172u+r5),r0,6974394u);
r0=LD(u32,4,(12u+r5),6974397u);
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(36u+r5),6974403u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6974406u);r4=p;}
ST(u32,4,(4294967184u+r5),r0,6974407u);
r7=(4294967264u+r5);
ST(u32,4,(4294967180u+r5),r3,6974413u);
ST(u32,4,(4294967192u+r5),r6,6974416u);
ST(u32,4,(4294967220u+r5),r3,6974419u);
ST(u32,4,(4294967208u+r5),r3,6974422u);
ST(u32,4,(4294967204u+r5),r3,6974425u);
ST(u32,4,(4294967200u+r5),r3,6974428u);
ST(u32,4,(4294967196u+r5),r3,6974431u);
ST(u32,4,(4294967216u+r5),r3,6974434u);
ST(u32,4,(4294967188u+r5),r3,6974437u);
if(!zf)goto L6a6c09;
L6a6bea:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6974447u,6974442u);r4=p;pc=t;goto out;}
L6a6bef:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6974447u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6974448u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6974449u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6974450u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6974451u);r4=p;}
ST(u32,4,(0u+r0),22u,6974452u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6974463u,6974458u);r4=p;pc=t;goto out;}
L6a6bff:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a7222;
L6a6c09:steps+=2;
r2=LD(u32,4,(16u+r5),6974473u);
ST(u32,4,(4294967212u+r5),r2,6974476u);
L6a6c0f:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6974479u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a6c21;
L6a6c15:steps+=2;
{u32 x=((r0>>0)&255u),y=(9u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a6c21;
L6a6c19:steps+=2;
{u32 x=((r0>>0)&255u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a6c21;
L6a6c1d:steps+=2;
{u32 x=((r0>>0)&255u),y=(13u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6c24;
L6a6c21:steps+=2;
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{if(steps>=X->end){pc=6974479u;goto out_flags;}goto L6a6c0f;}
L6a6c24:steps+=1;
r3=(r3&4294967040u)|((((u32)(48u))<<0)&255u);
L6a6c26:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6974502u)))<<0)&255u);
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a6e61;
L6a6c32:steps+=1;
{pc=LD(u32,4,(6976049u+(r1<<2)),6974514u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6a6c39:steps+=4;
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(49u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a6c49;
L6a6c43:steps+=1;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6974531u);r4=p;}
L6a6c45:steps+=3;
{u32 x=LD(u32,4,r4,6974533u);r4+=4;r1=x;}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{if(steps>=X->end){pc=6974502u;goto out_flags;}goto L6a6c26;}
L6a6c49:steps+=6;
r1=LD(u32,4,(36u+r5),6974537u);
r1=LD(u32,4,(0u+r1),6974540u);
r1=LD(u32,4,(188u+r1),6974542u);
r1=LD(u32,4,(0u+r1),6974548u);
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r1),6974550u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6c5f;
L6a6c5a:steps+=1;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,6974554u);r4=p;}
L6a6c5c:steps+=2;
{u32 x=LD(u32,4,r4,6974556u);r4+=4;r1=x;}
{if(steps>=X->end){pc=6974502u;goto out_flags;}goto L6a6c26;}
L6a6c5f:steps+=3;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(43u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a6c84;
L6a6c67:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a6c78;
L6a6c6b:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6a6dff;
L6a6c74:steps+=2;
r1=r6;
{if(steps>=X->end){pc=6974502u;goto out_flags;}goto L6a6c26;}
L6a6c78:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6974584u);r4=p;}
{u32 x=LD(u32,4,r4,6974586u);r4+=4;r1=x;}
ST(u32,4,(4294967180u+r5),32768u,6974587u);
{if(steps>=X->end){pc=6974502u;goto out_flags;}goto L6a6c26;}
L6a6c84:steps+=4;
{u32 x=LD(u32,4,(4294967180u+r5),6974596u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967180u+r5),z,6974596u);}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6974600u);r4=p;}
{u32 x=LD(u32,4,r4,6974602u);r4+=4;r1=x;}
{if(steps>=X->end){pc=6974502u;goto out_flags;}goto L6a6c26;}
L6a6c8d:steps+=5;
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(49u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967208u+r5),r6,6974613u);
if((cf|zf)){if(steps>=X->end){pc=6974531u;goto out_flags;}goto L6a6c43;}
L6a6c9a:steps+=6;
r1=LD(u32,4,(36u+r5),6974618u);
r1=LD(u32,4,(0u+r1),6974621u);
r1=LD(u32,4,(188u+r1),6974623u);
r1=LD(u32,4,(0u+r1),6974629u);
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r1),6974631u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6caf;
L6a6cab:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6974635u);r4=p;}
{if(steps>=X->end){pc=6974556u;goto out_flags;}goto L6a6c5c;}
L6a6caf:steps+=2;
{u32 x=((r0>>0)&255u),y=(43u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a6cdb;
L6a6cb3:steps+=2;
{u32 x=((r0>>0)&255u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a6cdb;
L6a6cb7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6974580u;goto out_flags;}goto L6a6c74;}
L6a6cbb:steps+=2;
{u32 x=((r0>>0)&255u),y=(67u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6a6dff;
L6a6cc3:steps+=2;
{u32 x=((r0>>0)&255u),y=(69u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6a6cd7;
L6a6cc7:steps+=2;
{u32 x=((r0>>0)&255u),y=(99u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6a6dff;
L6a6ccf:steps+=2;
{u32 x=((r0>>0)&255u),y=(101u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a6dff;
L6a6cd7:steps+=2;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,6974679u);r4=p;}
{if(steps>=X->end){pc=6974556u;goto out_flags;}goto L6a6c5c;}
L6a6cdb:steps+=3;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6974684u);r4=p;}
{if(steps>=X->end){pc=6974556u;goto out_flags;}goto L6a6c5c;}
L6a6ce3:steps+=4;
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(49u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=6974531u;goto out_flags;}goto L6a6c43;}
L6a6cf1:steps+=6;
r1=LD(u32,4,(36u+r5),6974705u);
r1=LD(u32,4,(0u+r1),6974708u);
r1=LD(u32,4,(188u+r1),6974710u);
r1=LD(u32,4,(0u+r1),6974716u);
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r1),6974718u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6974554u;goto out_flags;}goto L6a6c5a;}
L6a6d06:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6974580u;goto out_flags;}goto L6a6c74;}
L6a6d0e:steps+=2;
r2=LD(u32,4,(4294967212u+r5),6974734u);
goto L6a6e2a;
L6a6d16:steps+=2;
ST(u32,4,(4294967208u+r5),r6,6974742u);
goto L6a6d35;
L6a6d1b:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a6d39;
L6a6d1f:steps+=2;
{u32 x=LD(u32,4,(4294967220u+r5),6974751u),y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a6d2f;
L6a6d25:steps+=5;
{u32 x=LD(u32,4,(4294967220u+r5),6974757u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967220u+r5),z,6974757u);}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r7),((r0>>0)&255u),6974762u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6a6d32;
L6a6d2f:steps+=1;
{u32 x=LD(u32,4,(4294967216u+r5),6974767u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6974767u);}
L6a6d32:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6974770u)))<<0)&255u);
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6a6d35:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6974747u;goto out_flags;}goto L6a6d1b;}
L6a6d39:steps+=6;
r1=LD(u32,4,(36u+r5),6974777u);
r1=LD(u32,4,(0u+r1),6974780u);
r1=LD(u32,4,(188u+r1),6974782u);
r1=LD(u32,4,(0u+r1),6974788u);
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r1),6974790u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6974635u;goto out_flags;}goto L6a6cab;}
L6a6d4e:steps+=2;
{u32 x=((r0>>0)&255u),y=(43u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6974683u;goto out_flags;}goto L6a6cdb;}
L6a6d52:steps+=2;
{u32 x=((r0>>0)&255u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6974683u;goto out_flags;}goto L6a6cdb;}
L6a6d56:steps+=1;
{if(steps>=X->end){pc=6974651u;goto out_flags;}goto L6a6cbb;}
L6a6d5b:steps+=4;
{u32 x=LD(u32,4,(4294967220u+r5),6974811u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967208u+r5),r6,6974815u);
ST(u32,4,(4294967204u+r5),r6,6974818u);
if(!zf)goto L6a6d8d;
L6a6d67:steps+=1;
goto L6a6d6f;
L6a6d69:steps+=3;
{u32 x=LD(u32,4,(4294967216u+r5),6974825u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6974825u);}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6974828u)))<<0)&255u);
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6a6d6f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6974825u;goto out_flags;}goto L6a6d69;}
L6a6d73:steps+=1;
goto L6a6d8d;
L6a6d75:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6974798u;goto out_flags;}goto L6a6d4e;}
L6a6d79:steps+=2;
{u32 x=LD(u32,4,(4294967220u+r5),6974841u),y=(25u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a6d8a;
L6a6d7f:steps+=5;
{u32 x=LD(u32,4,(4294967220u+r5),6974847u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967220u+r5),z,6974847u);}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r7),((r0>>0)&255u),6974852u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967216u+r5),6974855u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6974855u);}
L6a6d8a:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6974858u)))<<0)&255u);
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6a6d8d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6974837u;goto out_flags;}goto L6a6d75;}
L6a6d91:steps+=1;
{if(steps>=X->end){pc=6974798u;goto out_flags;}goto L6a6d4e;}
L6a6d93:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(9u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967204u+r5),r6,6974871u);
if(!(cf|zf)){if(steps>=X->end){pc=6974734u;goto out_flags;}goto L6a6d0e;}
L6a6da0:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6974880u);r4=p;}
{if(steps>=X->end){pc=6974533u;goto out_flags;}goto L6a6c45;}
L6a6da7:steps+=6;
r1=(4294967294u+r2);
ST(u32,4,(4294967212u+r5),r1,6974890u);
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(49u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a6dbe;
L6a6db7:steps+=2;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,6974903u);r4=p;}
{if(steps>=X->end){pc=6974533u;goto out_flags;}goto L6a6c45;}
L6a6dbe:steps+=3;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(43u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a6de6;
L6a6dc6:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6a6dda;
L6a6dca:steps+=1;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a6dcd:steps+=1;
if(!zf){if(steps>=X->end){pc=6974734u;goto out_flags;}goto L6a6d0e;}
L6a6dd3:steps+=2;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6974931u);r4=p;}
{if(steps>=X->end){pc=6974556u;goto out_flags;}goto L6a6c5c;}
L6a6dda:steps+=4;
{u32 x=LD(u32,4,(4294967192u+r5),6974938u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967192u+r5),z,6974938u);}
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6974942u);r4=p;}
{u32 x=LD(u32,4,r4,6974944u);r4+=4;r1=x;}
{if(steps>=X->end){pc=6974502u;goto out_flags;}goto L6a6c26;}
L6a6de6:steps+=2;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6974950u);r4=p;}
{if(steps>=X->end){pc=6974556u;goto out_flags;}goto L6a6c5c;}
L6a6ded:steps+=2;
ST(u32,4,(4294967200u+r5),r6,6974957u);
goto L6a6df5;
L6a6df2:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6974962u)))<<0)&255u);
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6a6df5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6974962u;goto out_flags;}goto L6a6df2;}
L6a6df9:steps+=3;
{u32 x=((r0>>0)&255u),y=(49u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=6974903u;goto out_flags;}goto L6a6db7;}
L6a6dff:steps+=2;
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L6a6e2a;
L6a6e02:steps+=4;
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(49u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(8u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=6974903u;goto out_flags;}goto L6a6db7;}
L6a6e0c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{if(steps>=X->end){pc=6974925u;goto out_flags;}goto L6a6dcd;}
L6a6e10:steps+=2;
{u32 x=LD(u32,4,(32u+r5),6974992u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a6e5d;
L6a6e16:steps+=5;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(43u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(4294967295u+r2);
ST(u32,4,(4294967212u+r5),r1,6975007u);
if(zf){if(steps>=X->end){pc=6974950u;goto out_flags;}goto L6a6de6;}
L6a6e24:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf){if(steps>=X->end){pc=6974938u;goto out_flags;}goto L6a6dda;}
L6a6e28:steps+=1;
r2=r1;
L6a6e2a:steps+=4;
{u32 x=LD(u32,4,(4294967208u+r5),6975018u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4294967184u+r5),6975022u);
ST(u32,4,(0u+r0),r2,6975025u);
if(zf)goto L6a71dd;
L6a6e39:steps+=4;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6975033u);r4=p;}
{u32 x=LD(u32,4,r4,6975035u);r4+=4;r0=x;}
{u32 x=LD(u32,4,(4294967220u+r5),6975036u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6a6e51;
L6a6e41:steps+=2;
{u32 x=LD(u8,1,(4294967287u+r5),6975041u),y=(5u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6a6e4a;
L6a6e47:steps+=1;
{u32 x=LD(u8,1,(4294967287u+r5),6975047u),z=(x+1u)&255u;of=((~(x^1u)&(x^z))>>7)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967287u+r5),z,6975047u);}
L6a6e4a:steps+=3;
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967216u+r5),6975051u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6975051u);}
ST(u32,4,(4294967220u+r5),r0,6975054u);
L6a6e51:steps+=2;
{u32 x=LD(u32,4,(4294967220u+r5),6975057u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6a7204;
L6a6e5b:steps+=1;
goto L6a6eb6;
L6a6e5d:steps+=3;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6975069u);r4=p;}
{u32 x=LD(u32,4,r4,6975071u);r4+=4;r1=x;}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6a6e61:steps+=2;
{u32 x=r1,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6974502u;goto out_flags;}goto L6a6c26;}
L6a6e6a:steps+=1;
{if(steps>=X->end){pc=6975018u;goto out_flags;}goto L6a6e2a;}
L6a6e6c:steps+=3;
ST(u32,4,(4294967200u+r5),r6,6975084u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6a6e8c;
L6a6e73:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a6e97;
L6a6e77:steps+=5;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(10u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r6=(u32)(i32)(i8)(((r0>>0)&255u));
r1=(4294967248u+r1+(r6<<0));
{u32 x=r1,y=(5200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a6e92;
L6a6e89:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6975113u)))<<0)&255u);
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6a6e8c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6975091u;goto out_flags;}goto L6a6e73;}
L6a6e90:steps+=1;
goto L6a6e97;
L6a6e92:steps+=1;
r1=5201u;
L6a6e97:steps+=2;
ST(u32,4,(4294967196u+r5),r1,6975127u);
goto L6a6ea7;
L6a6e9c:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6974975u;goto out_flags;}goto L6a6dff;}
L6a6ea4:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2),6975140u)))<<0)&255u);
{u32 x=r2,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6a6ea7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6975132u;goto out_flags;}goto L6a6e9c;}
L6a6eab:steps+=1;
{if(steps>=X->end){pc=6974975u;goto out_flags;}goto L6a6dff;}
L6a6eb0:steps+=2;
{u32 x=LD(u32,4,(4294967220u+r5),6975152u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967220u+r5),z,6975152u);}
{u32 x=LD(u32,4,(4294967216u+r5),6975155u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6975155u);}
L6a6eb6:steps+=3;
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(0u+r7),6975159u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6975152u;goto out_flags;}goto L6a6eb0;}
L6a6ebc:steps+=6;
r0=(4294967236u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6975167u);r4=p;}
{u32 x=LD(u32,4,(4294967220u+r5),6975168u),p=r4-4;ST(u32,4,p,x,6975168u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6975174u);r4=p;}
{u32 t=7018455u,p=r4-4;ST(u32,4,p,6975180u,6975175u);r4=p;pc=t;goto out;}
L6a6ecc:steps+=5;
r0=LD(u32,4,(4294967196u+r5),6975180u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967192u+r5),6975188u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6a6edb;
L6a6ed9:steps+=1;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a6edb:steps+=3;
{u32 x=r0,y=(LD(u32,4,(4294967216u+r5),6975195u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967200u+r5),6975198u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6ee6;
L6a6ee3:steps+=1;
{u32 x=r0,y=(LD(u32,4,(24u+r5),6975203u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a6ee6:steps+=2;
{u32 x=LD(u32,4,(4294967204u+r5),6975206u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6eee;
L6a6eeb:steps+=1;
{u32 x=r0,y=(LD(u32,4,(28u+r5),6975211u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a6eee:steps+=2;
{u32 x=r0,y=(5200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a71e6;
L6a6ef9:steps+=2;
{u32 x=r0,y=(4294962096u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6a71fd;
L6a6f04:steps+=5;
r6=7724656u;
{u32 x=r6,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967212u+r5),r0,6975246u);
if(zf)goto L6a71cb;
L6a6f17:steps+=1;
if(!(sf^of))goto L6a6f26;
L6a6f19:steps+=4;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=7725008u;
ST(u32,4,(4294967212u+r5),r0,6975264u);
{u32 x=r6,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a6f26:steps+=2;
{u32 x=LD(u32,4,(20u+r5),6975270u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6f2f;
L6a6f2b:steps+=1;
ST(u16,2,(4294967236u+r5),((r1>>0)&65535u),6975275u);
L6a6f2f:steps+=2;
{u32 x=LD(u32,4,(4294967212u+r5),6975279u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a71cb;
L6a6f38:steps+=7;
r0=LD(u32,4,(4294967212u+r5),6975288u);
{u32 k=(3u)&31;if(k){u32 x=LD(u32,4,(4294967212u+r5),6975291u);i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967212u+r5),z,6975291u);}}
{u32 x=r6,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967220u+r5),r6,6975303u);
if(zf)goto L6a71c1;
L6a6f50:steps+=6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(12u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
{u32 x=LD(u16,2,(0u+r3),6975319u),y=(32768u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967184u+r5),r3,6975324u);
if(cf)goto L6a6f75;
L6a6f61:steps+=9;
r6=r3;
r7=(4294967224u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=6975334u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6975334u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6975335u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6975335u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6975336u;if(X->exec(X->cpu,97,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6975336u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(4294967226u+r5),6975337u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967226u+r5),z,6975337u);}
r6=LD(u32,4,(4294967220u+r5),6975340u);
r3=(4294967224u+r5);
ST(u32,4,(4294967184u+r5),r3,6975346u);
L6a6f75:steps+=17;
r2=LD(u16,2,(10u+r3),6975349u);
r1=LD(u32,4,(4294967246u+r5),6975353u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967216u+r5),r0,6975358u);
ST(u32,4,(4294967252u+r5),r0,6975361u);
ST(u32,4,(4294967256u+r5),r0,6975364u);
ST(u32,4,(4294967260u+r5),r0,6975367u);
r0=r2;
r7=32767u;
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(32768u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&65535u),y=(32767u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r7=(0u+r2+(r1<<0));
r7=((r7>>0)&65535u);
if(!cf)goto L6a71a7;
L6a6fad:steps+=2;
{u32 x=((r2>>0)&65535u),y=(32767u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a71a7;
L6a6fb8:steps+=2;
{u32 x=((r7>>0)&65535u),y=(49149u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a71a7;
L6a6fc3:steps+=2;
{u32 x=((r7>>0)&65535u),y=(16319u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a6fd7;
L6a6fca:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967240u+r5),r0,6975436u);
ST(u32,4,(4294967236u+r5),r0,6975439u);
goto L6a71be;
L6a6fd7:steps+=2;
{u32 x=((r1>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6ffb;
L6a6fdc:steps+=3;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(4294967244u+r5),6975453u),y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6ffb;
L6a6fe6:steps+=2;
{u32 x=LD(u32,4,(4294967240u+r5),6975462u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6ffb;
L6a6fec:steps+=2;
{u32 x=LD(u32,4,(4294967236u+r5),6975468u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a6ffb;
L6a6ff2:steps+=2;
{u32 x=LD(u16,2,(4294967246u+r5),6975474u),y=(((r1>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(4294967246u+r5),z,6975474u);}
goto L6a71c1;
L6a6ffb:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7023;
L6a7002:steps+=3;
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(8u+r3),6975491u),y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7023;
L6a700c:steps+=2;
{u32 x=LD(u32,4,(4u+r3),6975500u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7023;
L6a7011:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6975505u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7023;
L6a7015:steps+=4;
ST(u32,4,(4294967244u+r5),r1,6975509u);
ST(u32,4,(4294967240u+r5),r1,6975512u);
ST(u32,4,(4294967236u+r5),r1,6975515u);
goto L6a71c1;
L6a7023:steps+=3;
{u32 x=LD(u32,4,(4294967192u+r5),6975523u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967192u+r5),z,6975523u);}
r6=(4294967256u+r5);
ST(u32,4,(4294967208u+r5),5u,6975529u);
L6a7030:steps+=6;
r1=LD(u32,4,(4294967192u+r5),6975536u);
r2=LD(u32,4,(4294967208u+r5),6975539u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967196u+r5),r2,6975546u);
if(((sf^of)|zf))goto L6a7094;
L6a703f:steps+=4;
r1=(4294967236u+r5+(r1<<0));
{u32 x=r3,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967204u+r5),r1,6975558u);
ST(u32,4,(4294967200u+r5),r3,6975561u);
L6a704c:steps+=10;
r1=LD(u32,4,(4294967200u+r5),6975564u);
r2=LD(u32,4,(4294967204u+r5),6975567u);
r2=LD(u16,2,(0u+r2),6975570u);
r1=LD(u16,2,(0u+r1),6975573u);
{u32 x=LD(u32,4,(4294967176u+r5),6975576u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967176u+r5),z,6975576u);}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r2=LD(u32,4,(4294967292u+r6),6975583u);
r3=(0u+r2+(r1<<0));
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a706d;
L6a7069:steps+=2;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a7074;
L6a706d:steps+=1;
ST(u32,4,(4294967176u+r5),1u,6975597u);
L6a7074:steps+=3;
{u32 x=LD(u32,4,(4294967176u+r5),6975604u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r6),r3,6975608u);
if(zf)goto L6a7080;
L6a707d:steps+=1;
{u32 x=LD(u16,2,(0u+r6),6975613u),z=(x+1u)&65535u;of=((~(x^1u)&(x^z))>>15)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(0u+r6),z,6975613u);}
L6a7080:steps+=5;
{u32 x=LD(u32,4,(4294967204u+r5),6975616u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967204u+r5),z,6975616u);}
{u32 x=LD(u32,4,(4294967200u+r5),6975620u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967200u+r5),z,6975620u);}
{u32 x=LD(u32,4,(4294967196u+r5),6975624u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967196u+r5),z,6975624u);}
{u32 x=LD(u32,4,(4294967196u+r5),6975627u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6975564u;goto out_flags;}goto L6a704c;}
L6a7091:steps+=1;
r3=LD(u32,4,(4294967184u+r5),6975633u);
L6a7094:steps+=6;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4294967192u+r5),6975638u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967192u+r5),z,6975638u);}
{u32 x=LD(u32,4,(4294967208u+r5),6975641u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967208u+r5),z,6975641u);}
{u32 x=LD(u32,4,(4294967208u+r5),6975644u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6975536u;goto out_flags;}goto L6a7030;}
L6a70a2:steps+=3;
{u32 x=r7,y=(49154u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r7>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6a70e8;
L6a70ad:steps+=2;
{u32 x=LD(u32,4,(4294967260u+r5),6975661u),y=(2147483648u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a70e3;
L6a70b6:steps+=16;
r6=LD(u32,4,(4294967256u+r5),6975670u);
r1=LD(u32,4,(4294967252u+r5),6975673u);
{u32 k=(1u)&31;if(k){u32 x=LD(u32,4,(4294967252u+r5),6975676u);u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967252u+r5),z,6975676u);}}
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r6;
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(4294967260u+r5),6975688u);
{u32 k=(31u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r7>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967256u+r5),r6,6975707u);
ST(u32,4,(4294967260u+r5),r1,6975710u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6975661u;goto out_flags;}goto L6a70ad;}
L6a70e3:steps+=2;
{u32 x=((r7>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a7135;
L6a70e8:steps+=3;
{u32 x=r7,y=(65535u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r7>>0)&65535u),y=(((r7>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6a7135;
L6a70f3:steps+=4;
r1=r7;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=((r1>>0)&65535u);
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6a70fc:steps+=2;
{u32 x=LD(u8,1,(4294967252u+r5),6975740u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7105;
L6a7102:steps+=1;
{u32 x=LD(u32,4,(4294967216u+r5),6975746u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967216u+r5),z,6975746u);}
L6a7105:steps+=15;
r1=LD(u32,4,(4294967260u+r5),6975749u);
r3=LD(u32,4,(4294967256u+r5),6975752u);
r2=LD(u32,4,(4294967256u+r5),6975755u);
{u32 k=(1u)&31;if(k){u32 x=LD(u32,4,(4294967260u+r5),6975758u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967260u+r5),z,6975758u);}}
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(1u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(4294967252u+r5),6975768u);
{u32 k=(31u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967256u+r5),r3,6975779u);
ST(u32,4,(4294967252u+r5),r1,6975782u);
if(!zf){if(steps>=X->end){pc=6975740u;goto out_flags;}goto L6a70fc;}
L6a712b:steps+=2;
{u32 x=LD(u32,4,(4294967216u+r5),6975787u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7135;
L6a7130:steps+=1;
{u32 x=LD(u16,2,(4294967252u+r5),6975792u),y=(1u)&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(4294967252u+r5),z,6975792u);}
L6a7135:steps+=2;
{u32 x=LD(u16,2,(4294967252u+r5),6975797u),y=(32768u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a714e;
L6a713d:steps+=4;
r1=LD(u32,4,(4294967252u+r5),6975805u);
{u32 x=r1,y=(131071u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(98304u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7181;
L6a714e:steps+=2;
{u32 x=LD(u32,4,(4294967254u+r5),6975822u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a717e;
L6a7154:steps+=3;
{u32 x=LD(u32,4,(4294967254u+r5),6975828u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967254u+r5),z,6975828u);}
{u32 x=LD(u32,4,(4294967258u+r5),6975832u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7179;
L6a715e:steps+=3;
{u32 x=LD(u32,4,(4294967258u+r5),6975838u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967258u+r5),z,6975838u);}
{u32 x=LD(u16,2,(4294967262u+r5),6975842u),y=(65535u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7173;
L6a716a:steps+=3;
ST(u16,2,(4294967262u+r5),32768u,6975850u);
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6a7181;
L6a7173:steps+=2;
{u32 x=LD(u16,2,(4294967262u+r5),6975859u),z=(x+1u)&65535u;of=((~(x^1u)&(x^z))>>15)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(4294967262u+r5),z,6975859u);}
goto L6a7181;
L6a7179:steps+=2;
{u32 x=LD(u32,4,(4294967258u+r5),6975865u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967258u+r5),z,6975865u);}
goto L6a7181;
L6a717e:steps+=1;
{u32 x=LD(u32,4,(4294967254u+r5),6975870u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967254u+r5),z,6975870u);}
L6a7181:steps+=3;
{u32 x=((r7>>0)&65535u),y=(32767u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4294967220u+r5),6975878u);
if(!cf)goto L6a71a7;
L6a718b:steps+=9;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(4294967254u+r5),6975883u)))<<0)&65535u);
ST(u16,2,(4294967236u+r5),((r1>>0)&65535u),6975887u);
r1=LD(u32,4,(4294967256u+r5),6975891u);
ST(u32,4,(4294967238u+r5),r1,6975894u);
r1=LD(u32,4,(4294967260u+r5),6975897u);
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(4294967242u+r5),r1,6975902u);
ST(u16,2,(4294967246u+r5),((r7>>0)&65535u),6975905u);
goto L6a71c1;
L6a71a7:steps+=6;
{u32 y=((r0>>0)&65535u),z=(0u-y)&65535u;cf=y!=0;of=((y&z)>>15)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967240u+r5),6975916u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967240u+r5),z,6975916u);}
{u32 x=r0,y=(2147483648u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2147450880u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4294967236u+r5),6975930u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967236u+r5),z,6975930u);}
L6a71be:steps+=1;
ST(u32,4,(4294967244u+r5),r0,6975934u);
L6a71c1:steps+=2;
{u32 x=LD(u32,4,(4294967212u+r5),6975937u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6975288u;goto out_flags;}goto L6a6f38;}
L6a71cb:steps+=6;
r0=LD(u32,4,(4294967244u+r5),6975947u);
r1=LD(u16,2,(4294967236u+r5),6975950u);
r6=LD(u32,4,(4294967238u+r5),6975954u);
r2=LD(u32,4,(4294967242u+r5),6975957u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
goto L6a720c;
L6a71dd:steps+=2;
ST(u32,4,(4294967188u+r5),4u,6975965u);
goto L6a7204;
L6a71e6:steps+=6;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=32767u;
r2=2147483648u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967188u+r5),2u,6975988u);
goto L6a720c;
L6a71fd:steps+=1;
ST(u32,4,(4294967188u+r5),1u,6975997u);
L6a7204:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6a720c:steps+=7;
r7=LD(u32,4,(4294967172u+r5),6976012u);
{u32 x=r0,y=(LD(u32,4,(4294967180u+r5),6976015u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(0u+r7),((r1>>0)&65535u),6976018u);
ST(u16,2,(10u+r7),((r0>>0)&65535u),6976021u);
r0=LD(u32,4,(4294967188u+r5),6976025u);
ST(u32,4,(2u+r7),r6,6976028u);
ST(u32,4,(6u+r7),r2,6976031u);
L6a7222:steps+=6;
r1=LD(u32,4,(4294967292u+r5),6976034u);
{u32 x=LD(u32,4,r4,6976037u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6976038u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6976041u);r4+=4;r3=x;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6976047u,6976042u);r4=p;pc=t;goto out;}
L6a722f:steps+=2;
r4=r5;r5=LD(u32,4,r4,6976047u);r4+=4;
{pc=LD(u32,4,r4,6976048u);r4+=4;goto out;}
L6a7261:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6976097u);r4=p;}
r5=r4;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(16u+r5),6976103u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6976106u);r4=p;}
r6=LD(u32,4,(8u+r5),6976107u);
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,6976110u);r4=p;}
{u32 x=LD(u32,4,r4,6976112u);r4+=4;r0=x;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r0,6976115u);
ST(u32,4,(4294967268u+r5),r2,6976118u);
if(!zf)goto L6a7296;
L6a727b:steps+=1;
{u32 t=6918332u,p=r4-4;ST(u32,4,p,6976128u,6976123u);r4=p;pc=t;goto out;}
L6a7280:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6976128u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6976128u);}
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6976136u,6976131u);r4=p;pc=t;goto out;}
L6a7288:steps+=3;
ST(u32,4,(0u+r0),9u,6976136u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a781f;
L6a7296:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6976150u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6a72a5;
L6a729d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8198244u),6976157u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a72cc;
L6a72a5:steps+=1;
{u32 t=6918332u,p=r4-4;ST(u32,4,p,6976170u,6976165u);r4=p;pc=t;goto out;}
L6a72aa:steps+=2;
ST(u32,4,(0u+r0),r3,6976170u);
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6976177u,6976172u);r4=p;pc=t;goto out;}
L6a72b1:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6976177u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6976178u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6976179u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6976180u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6976181u);r4=p;}
ST(u32,4,(0u+r0),9u,6976182u);
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6976193u,6976188u);r4=p;pc=t;goto out;}
L6a72c1:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a781e;
L6a72cc:steps+=11;
r0=r6;
{u32 k=(5u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6976209u);r4=p;}
r7=(8198272u+(r0<<2));
r0=LD(u32,4,(0u+r7),6976217u);
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4u+r0),6976227u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a72ff;
L6a72eb:steps+=1;
{u32 t=6918332u,p=r4-4;ST(u32,4,p,6976240u,6976235u);r4=p;pc=t;goto out;}
L6a72f0:steps+=2;
ST(u32,4,(0u+r0),r3,6976240u);
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6976247u,6976242u);r4=p;pc=t;goto out;}
L6a72f7:steps+=2;
ST(u32,4,(0u+r0),9u,6976247u);
goto L6a7369;
L6a72ff:steps+=2;
{u32 x=r2,y=(2147483647u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a7357;
L6a7307:steps+=3;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967280u+r5),r3,6976265u);
if(zf)goto L6a781b;
L6a7312:steps+=2;
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a781b;
L6a731b:steps+=2;
{u32 x=LD(u32,4,(12u+r5),6976283u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7357;
L6a7320:steps+=9;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r0),6976288u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(1u)&31;if(k){u32 x=((r0>>0)&255u);i32 s=(i8)x;u32 z=(u32)(s>>k)&255u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
ST(u8,1,(4294967294u+r5),((r0>>0)&255u),6976295u);
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6976302u);r4=p;}
{u32 x=LD(u32,4,r4,6976304u);r4+=4;r1=x;}
if(zf)goto L6a734f;
L6a7333:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6a7344;
L6a7336:steps+=4;
r0=r2;
r0=~(r0);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7357;
L6a733e:steps+=2;
{u32 x=r2,y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r5),r2,6976321u);
L6a7344:steps+=3;
r0=LD(u32,4,(12u+r5),6976324u);
ST(u32,4,(4294967284u+r5),r0,6976327u);
goto L6a73d0;
L6a734f:steps+=4;
r0=r2;
r0=~(r0);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7378;
L6a7357:steps+=1;
{u32 t=6918332u,p=r4-4;ST(u32,4,p,6976348u,6976343u);r4=p;pc=t;goto out;}
L6a735c:steps+=2;
ST(u32,4,(0u+r0),r3,6976348u);
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6976355u,6976350u);r4=p;pc=t;goto out;}
L6a7363:steps+=1;
ST(u32,4,(0u+r0),22u,6976355u);
L6a7369:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6976361u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6976362u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6976363u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6976364u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6976365u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6976371u,6976366u);r4=p;pc=t;goto out;}
L6a7373:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6a73ac;
L6a7378:steps+=5;
r0=r2;
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r5),r1,6976382u);
if(cf)goto L6a7386;
L6a7383:steps+=1;
ST(u32,4,(16u+r5),r0,6976387u);
L6a7386:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6976390u),p=r4-4;ST(u32,4,p,x,6976390u);r4=p;}
{u32 t=6946517u,p=r4-4;ST(u32,4,p,6976398u,6976393u);r4=p;pc=t;goto out;}
L6a738e:steps+=4;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6976400u);r4+=4;r1=x;}
ST(u32,4,(4294967284u+r5),r0,6976401u);
if(!zf)goto L6a73b4;
L6a7396:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6976411u,6976406u);r4=p;pc=t;goto out;}
L6a739b:steps+=2;
ST(u32,4,(0u+r0),12u,6976411u);
{u32 t=6918332u,p=r4-4;ST(u32,4,p,6976422u,6976417u);r4=p;pc=t;goto out;}
L6a73a6:steps+=1;
ST(u32,4,(0u+r0),8u,6976422u);
L6a73ac:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a781d;
L6a73b4:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6976436u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6976438u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6976439u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6976440u),p=r4-4;ST(u32,4,p,x,6976440u);r4=p;}
{u32 t=7011362u,p=r4-4;ST(u32,4,p,6976448u,6976443u);r4=p;pc=t;goto out;}
L6a73c0:steps+=5;
r1=LD(u32,4,(0u+r7),6976448u);
ST(u32,4,(40u+r6+(r1<<0)),r0,6976450u);
r0=LD(u32,4,(4294967284u+r5),6976454u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(44u+r6+(r1<<0)),r2,6976460u);
L6a73d0:steps+=4;
r1=LD(u32,4,(0u+r7),6976464u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(4u+r1),6976468u),y=(72u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a744e;
L6a73da:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(5u+r1),6976474u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a744e;
L6a73e2:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6976482u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a744e;
L6a73e7:steps+=8;
ST(u8,1,(0u+r0),((r1>>0)&255u),6976487u);
r1=LD(u32,4,(0u+r7),6976489u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r5),6976492u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,6976492u);}
{u32 x=LD(u8,1,(4294967294u+r5),6976495u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967280u+r5),1u,6976498u);
ST(u8,1,(5u+r6+(r1<<0)),10u,6976505u);
if(zf)goto L6a744e;
L6a7400:steps+=4;
r1=LD(u32,4,(0u+r7),6976512u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(37u+r6+(r1<<0)),6976514u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a744e;
L6a740b:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6976523u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a744e;
L6a7410:steps+=8;
ST(u8,1,(0u+r0),((r1>>0)&255u),6976528u);
r1=LD(u32,4,(0u+r7),6976530u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r5),6976533u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,6976533u);}
{u32 x=LD(u8,1,(4294967294u+r5),6976536u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967280u+r5),2u,6976540u);
ST(u8,1,(37u+r6+(r1<<0)),10u,6976547u);
if(!zf)goto L6a744e;
L6a742a:steps+=4;
r1=LD(u32,4,(0u+r7),6976554u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(38u+r6+(r1<<0)),6976556u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a744e;
L6a7435:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6976565u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a744e;
L6a743a:steps+=6;
ST(u8,1,(0u+r0),((r1>>0)&255u),6976570u);
r1=LD(u32,4,(0u+r7),6976572u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(16u+r5),6976575u),z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,6976575u);}
ST(u32,4,(4294967280u+r5),3u,6976578u);
ST(u8,1,(38u+r6+(r1<<0)),10u,6976585u);
L6a744e:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6976590u);r4=p;}
r1=(4294967272u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6976594u);r4=p;}
{u32 x=LD(u32,4,(16u+r5),6976595u),p=r4-4;ST(u32,4,p,x,6976595u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6976598u);r4=p;}
r0=LD(u32,4,(0u+r7),6976599u);
{u32 x=LD(u32,4,(0u+r6+(r0<<0)),6976601u),p=r4-4;ST(u32,4,p,x,6976601u);r4=p;}
{u32 t=LD(u32,4,(7230188u),6976604u),p=r4-4;ST(u32,4,p,6976610u,6976604u);r4=p;pc=t;goto out;}
L6a7462:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a77e6;
L6a746a:steps+=3;
r1=LD(u32,4,(4294967272u+r5),6976618u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6a77e6;
L6a7475:steps+=2;
{u32 x=r1,y=(LD(u32,4,(16u+r5),6976629u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6a77e6;
L6a747e:steps+=5;
r0=LD(u32,4,(0u+r7),6976638u);
{u32 x=LD(u32,4,(4294967280u+r5),6976640u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967280u+r5),z,6976640u);}
r0=(4u+r6+(r0<<0));
{u32 x=LD(u8,1,(0u+r0),6976647u),y=(128u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7676;
L6a7490:steps+=2;
{u32 x=LD(u8,1,(4294967294u+r5),6976656u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a76b0;
L6a749a:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a74ab;
L6a749e:steps+=3;
r1=LD(u32,4,(4294967284u+r5),6976670u);
{u32 x=LD(u8,1,(0u+r1),6976673u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a74ab;
L6a74a6:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6976678u),y=(4u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6976678u);}
goto L6a74ae;
L6a74a7:steps+=3;
{u32 x=LD(u8,1,(0u+r3+(r5<<3)),6976679u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r3+(r5<<3)),z,6976679u);}
{u32 x=r0,y=(LD(u32,4,(1569454880u+r0),6976682u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
X->fpc=6976688u;X->fault=2;goto fault;
L6a74ab:steps+=1;
{u32 x=LD(u8,1,(0u+r0),6976683u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6976683u);}
L6a74ae:steps+=7;
r3=LD(u32,4,(4294967284u+r5),6976686u);
r0=LD(u32,4,(4294967280u+r5),6976689u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r5),r3,6976696u);
ST(u32,4,(4294967280u+r5),r0,6976699u);
if(!cf)goto L6a7594;
L6a74c4:steps+=4;
r1=LD(u32,4,(16u+r5),6976708u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6976711u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(26u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a757f;
L6a74d1:steps+=2;
{u32 x=((r0>>0)&255u),y=(13u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a74e1;
L6a74d5:steps+=5;
ST(u8,1,(0u+r3),((r0>>0)&255u),6976725u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r5),r1,6976729u);
goto L6a7571;
L6a74e1:steps+=4;
r0=LD(u32,4,(4294967280u+r5),6976737u);
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a7500;
L6a74e9:steps+=3;
r0=(1u+r1);
{u32 x=LD(u8,1,(0u+r0),6976748u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a74fb;
L6a74f1:steps+=3;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r5),r1,6976755u);
L6a74f6:steps+=2;
ST(u8,1,(0u+r3),10u,6976758u);
goto L6a7570;
L6a74fb:steps+=2;
ST(u32,4,(16u+r5),r0,6976763u);
goto L6a756d;
L6a7500:steps+=10;
{u32 x=LD(u32,4,(16u+r5),6976768u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,6976768u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6976771u);r4=p;}
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6976776u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6976777u);r4=p;}
r0=(4294967295u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6976782u);r4=p;}
r0=LD(u32,4,(0u+r7),6976783u);
{u32 x=LD(u32,4,(0u+r6+(r0<<0)),6976785u),p=r4-4;ST(u32,4,p,x,6976785u);r4=p;}
{u32 t=LD(u32,4,(7230188u),6976788u),p=r4-4;ST(u32,4,p,6976794u,6976788u);r4=p;pc=t;goto out;}
L6a751a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7528;
L6a751e:steps+=1;
{u32 t=LD(u32,4,(7229648u),6976798u),p=r4-4;ST(u32,4,p,6976804u,6976798u);r4=p;pc=t;goto out;}
L6a7524:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a756d;
L6a7528:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),6976808u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a756d;
L6a752e:steps+=3;
r0=LD(u32,4,(0u+r7),6976814u);
{u32 x=LD(u8,1,(4u+r6+(r0<<0)),6976816u),y=(72u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a754b;
L6a7537:steps+=2;
{u32 x=LD(u8,1,(4294967295u+r5),6976823u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6976758u;goto out_flags;}goto L6a74f6;}
L6a753d:steps+=5;
ST(u8,1,(0u+r3),13u,6976829u);
r0=LD(u32,4,(0u+r7),6976832u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r5),6976834u)))<<0)&255u);
ST(u8,1,(5u+r6+(r0<<0)),((r1>>0)&255u),6976837u);
goto L6a7570;
L6a754b:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4294967284u+r5),6976843u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7556;
L6a7550:steps+=2;
{u32 x=LD(u8,1,(4294967295u+r5),6976848u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6976758u;goto out_flags;}goto L6a74f6;}
L6a7556:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6976854u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6976856u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6976858u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6976860u),p=r4-4;ST(u32,4,p,x,6976860u);r4=p;}
{u32 t=7011362u,p=r4-4;ST(u32,4,p,6976868u,6976863u);r4=p;pc=t;goto out;}
L6a7564:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(4294967295u+r5),6976871u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7571;
L6a756d:steps+=1;
ST(u8,1,(0u+r3),13u,6976877u);
L6a7570:steps+=1;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6a7571:steps+=3;
r0=LD(u32,4,(4294967280u+r5),6976881u);
{u32 x=LD(u32,4,(16u+r5),6976884u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6976708u;goto out_flags;}goto L6a74c4;}
L6a757d:steps+=1;
goto L6a7594;
L6a757f:steps+=4;
r0=LD(u32,4,(0u+r7),6976895u);
r0=(4u+r6+(r0<<0));
{u32 x=LD(u8,1,(0u+r0),6976901u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a758f;
L6a758a:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6976906u),y=(2u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6976906u);}
goto L6a7594;
L6a758f:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6976911u)))<<0)&255u);
ST(u8,1,(0u+r3),((r0>>0)&255u),6976913u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6a7594:steps+=5;
r0=r3;
{u32 x=r0,y=(LD(u32,4,(4294967284u+r5),6976918u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(4294967294u+r5),6976921u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967280u+r5),r0,6976925u);
if(!zf)goto L6a7676;
L6a75a6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7676;
L6a75ae:steps+=4;
{u32 x=r3,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r3),6976943u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(sf)goto L6a75bb;
L6a75b5:steps+=2;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6a7641;
L6a75bb:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=((r1>>0)&255u);
goto L6a75d2;
L6a75c3:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6a75db;
L6a75c8:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4294967284u+r5),6976968u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a75db;
L6a75cd:steps+=3;
{u32 x=r3,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u8,1,(0u+r3),6976974u);
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a75d2:steps+=2;
{u32 x=LD(u8,1,(7723480u+r1),6976978u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6976963u;goto out_flags;}goto L6a75c3;}
L6a75db:steps+=5;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r3),6976987u)))<<0)&255u);
r1=((r2>>0)&255u);
r1=(u32)(i32)(i8)(LD(u8,1,(7723480u+r1),6976992u));
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a75f8;
L6a75eb:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6977008u,6977003u);r4=p;pc=t;goto out;}
L6a75f0:steps+=2;
ST(u32,4,(0u+r0),42u,6977008u);
goto L6a7672;
L6a75f8:steps+=3;
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7601;
L6a75fd:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6a7641;
L6a7601:steps+=4;
r1=LD(u32,4,(0u+r7),6977025u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(4u+r1),6977029u),y=(72u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a762f;
L6a760b:steps+=4;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(5u+r1),((r2>>0)&255u),6977039u);
if((sf^of))goto L6a761d;
L6a7614:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r3),6977044u)))<<0)&255u);
r1=LD(u32,4,(0u+r7),6977046u);
ST(u8,1,(37u+r6+(r1<<0)),((r2>>0)&255u),6977048u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6a761d:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a762b;
L6a7622:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r3),6977058u)))<<0)&255u);
r1=LD(u32,4,(0u+r7),6977060u);
ST(u8,1,(38u+r6+(r1<<0)),((r2>>0)&255u),6977062u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6a762b:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6a7641;
L6a762f:steps+=7;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6977074u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6977076u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6977077u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6977078u),p=r4-4;ST(u32,4,p,x,6977078u);r4=p;}
{u32 t=7011362u,p=r4-4;ST(u32,4,p,6977086u,6977081u);r4=p;pc=t;goto out;}
L6a763e:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6a7641:steps+=10;
r0=LD(u32,4,(4294967268u+r5),6977089u);
{u32 x=r3,y=(LD(u32,4,(4294967284u+r5),6977092u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6977097u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6977098u),p=r4-4;ST(u32,4,p,x,6977098u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6977101u);r4=p;}
{u32 x=LD(u32,4,(4294967284u+r5),6977102u),p=r4-4;ST(u32,4,p,x,6977102u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6977105u);r4=p;}
{u32 x=65001u,p=r4-4;ST(u32,4,p,x,6977107u);r4=p;}
{u32 t=LD(u32,4,(7229884u),6977112u),p=r4-4;ST(u32,4,p,6977118u,6977112u);r4=p;pc=t;goto out;}
L6a765e:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967280u+r5),r0,6977120u);
if(!zf)goto L6a7699;
L6a7665:steps+=1;
{u32 t=LD(u32,4,(7229648u),6977125u),p=r4-4;ST(u32,4,p,6977131u,6977125u);r4=p;pc=t;goto out;}
L6a766b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6977131u);r4=p;}
{u32 t=6918351u,p=r4-4;ST(u32,4,p,6977137u,6977132u);r4=p;pc=t;goto out;}
L6a7671:steps+=1;
{u32 x=LD(u32,4,r4,6977137u);r4+=4;r1=x;}
L6a7672:steps+=1;
{u32 x=LD(u32,4,(4294967276u+r5),6977138u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967276u+r5),z,6977138u);}
L6a7676:steps+=3;
r0=LD(u32,4,(4294967284u+r5),6977142u);
{u32 x=r0,y=(LD(u32,4,(12u+r5),6977145u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7685;
L6a767e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6977150u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6977156u,6977151u);r4=p;pc=t;goto out;}
L6a7684:steps+=1;
{u32 x=LD(u32,4,r4,6977156u);r4+=4;r1=x;}
L6a7685:steps+=3;
r0=LD(u32,4,(4294967276u+r5),6977157u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a781d;
L6a7691:steps+=2;
r0=LD(u32,4,(4294967280u+r5),6977169u);
goto L6a781d;
L6a7699:steps+=9;
r0=LD(u32,4,(4294967280u+r5),6977177u);
r2=LD(u32,4,(0u+r7),6977180u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967280u+r5),r0,6977191u);
ST(u32,4,(48u+r6+(r2<<0)),r1,6977194u);
{if(steps>=X->end){pc=6977142u;goto out_flags;}goto L6a7676;}
L6a76b0:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a76c2;
L6a76b4:steps+=3;
r1=LD(u32,4,(4294967284u+r5),6977204u);
{u32 x=LD(u16,2,(0u+r1),6977207u),y=(10u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a76c2;
L6a76bd:steps+=2;
{u32 x=LD(u8,1,(0u+r0),6977213u),y=(4u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6977213u);}
goto L6a76c5;
L6a76c2:steps+=1;
{u32 x=LD(u8,1,(0u+r0),6977218u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,6977218u);}
L6a76c5:steps+=7;
r3=LD(u32,4,(4294967284u+r5),6977221u);
r0=LD(u32,4,(4294967280u+r5),6977224u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r5),r3,6977231u);
ST(u32,4,(4294967280u+r5),r0,6977234u);
if(!cf)goto L6a77db;
L6a76db:steps+=4;
r0=LD(u32,4,(16u+r5),6977243u);
r1=LD(u16,2,(0u+r0),6977246u);
{u32 x=((r1>>0)&65535u),y=(26u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a77c3;
L6a76eb:steps+=2;
{u32 x=((r1>>0)&65535u),y=(13u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7700;
L6a76f1:steps+=7;
ST(u16,2,(0u+r3),((r1>>0)&65535u),6977265u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r5),r0,6977272u);
goto L6a77b5;
L6a7700:steps+=4;
r1=LD(u32,4,(4294967280u+r5),6977280u);
{u32 x=r1,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6a772b;
L6a770a:steps+=3;
r1=(2u+r0);
{u32 x=LD(u16,2,(0u+r1),6977293u),y=(10u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7723;
L6a7713:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r5),r0,6977302u);
L6a7719:steps+=2;
ST(u16,2,(0u+r3),10u,6977305u);
goto L6a77b3;
L6a7723:steps+=2;
ST(u32,4,(16u+r5),r1,6977315u);
goto L6a77ae;
L6a772b:steps+=10;
{u32 x=LD(u32,4,(16u+r5),6977323u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r5),z,6977323u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6977327u);r4=p;}
r0=(4294967272u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6977332u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6977333u);r4=p;}
r0=(4294967288u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6977338u);r4=p;}
r0=LD(u32,4,(0u+r7),6977339u);
{u32 x=LD(u32,4,(0u+r6+(r0<<0)),6977341u),p=r4-4;ST(u32,4,p,x,6977341u);r4=p;}
{u32 t=LD(u32,4,(7230188u),6977344u),p=r4-4;ST(u32,4,p,6977350u,6977344u);r4=p;pc=t;goto out;}
L6a7746:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7754;
L6a774a:steps+=1;
{u32 t=LD(u32,4,(7229648u),6977354u),p=r4-4;ST(u32,4,p,6977360u,6977354u);r4=p;pc=t;goto out;}
L6a7750:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a77ae;
L6a7754:steps+=2;
{u32 x=LD(u32,4,(4294967272u+r5),6977364u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a77ae;
L6a775a:steps+=3;
r0=LD(u32,4,(0u+r7),6977370u);
{u32 x=LD(u8,1,(4u+r6+(r0<<0)),6977372u),y=(72u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a778a;
L6a7763:steps+=2;
{u32 x=LD(u16,2,(4294967288u+r5),6977379u),y=(10u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6977305u;goto out_flags;}goto L6a7719;}
L6a776a:steps+=10;
ST(u16,2,(0u+r3),13u,6977386u);
r0=LD(u32,4,(0u+r7),6977391u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967288u+r5),6977393u)))<<0)&255u);
ST(u8,1,(5u+r6+(r0<<0)),((r1>>0)&255u),6977396u);
r0=LD(u32,4,(0u+r7),6977400u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967289u+r5),6977402u)))<<0)&255u);
ST(u8,1,(37u+r6+(r0<<0)),((r1>>0)&255u),6977405u);
r0=LD(u32,4,(0u+r7),6977409u);
ST(u8,1,(38u+r6+(r0<<0)),10u,6977411u);
goto L6a77b3;
L6a778a:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4294967284u+r5),6977418u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7796;
L6a778f:steps+=2;
{u32 x=LD(u16,2,(4294967288u+r5),6977423u),y=(10u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6977305u;goto out_flags;}goto L6a7719;}
L6a7796:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6977430u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6977432u);r4=p;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,6977434u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6977436u),p=r4-4;ST(u32,4,p,x,6977436u);r4=p;}
{u32 t=7011362u,p=r4-4;ST(u32,4,p,6977444u,6977439u);r4=p;pc=t;goto out;}
L6a77a4:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u16,2,(4294967288u+r5),6977447u),y=(10u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a77b5;
L6a77ae:steps+=1;
ST(u16,2,(0u+r3),13u,6977454u);
L6a77b3:steps+=2;
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6a77b5:steps+=3;
r0=LD(u32,4,(4294967280u+r5),6977461u);
{u32 x=LD(u32,4,(16u+r5),6977464u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6977243u;goto out_flags;}goto L6a76db;}
L6a77c1:steps+=1;
goto L6a77db;
L6a77c3:steps+=4;
r1=LD(u32,4,(0u+r7),6977475u);
r6=(4u+r6+(r1<<0));
{u32 x=LD(u8,1,(0u+r6),6977481u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a77d3;
L6a77ce:steps+=2;
{u32 x=LD(u8,1,(0u+r6),6977486u),y=(2u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r6),z,6977486u);}
goto L6a77db;
L6a77d3:steps+=4;
r0=(r0&4294901760u)|((((u32)(LD(u16,2,(0u+r0),6977491u)))<<0)&65535u);
ST(u16,2,(0u+r3),((r0>>0)&65535u),6977494u);
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6a77db:steps+=3;
{u32 x=r3,y=(LD(u32,4,(4294967284u+r5),6977499u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967280u+r5),r3,6977502u);
{if(steps>=X->end){pc=6977142u;goto out_flags;}goto L6a7676;}
L6a77e6:steps+=1;
{u32 t=LD(u32,4,(7229648u),6977510u),p=r4-4;ST(u32,4,p,6977516u,6977510u);r4=p;pc=t;goto out;}
L6a77ec:steps+=4;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,6977516u);r4=p;}
{u32 x=LD(u32,4,r4,6977518u);r4+=4;r6=x;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a780a;
L6a77f3:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6977528u,6977523u);r4=p;pc=t;goto out;}
L6a77f8:steps+=2;
ST(u32,4,(0u+r0),9u,6977528u);
{u32 t=6918332u,p=r4-4;ST(u32,4,p,6977539u,6977534u);r4=p;pc=t;goto out;}
L6a7803:steps+=2;
ST(u32,4,(0u+r0),r6,6977539u);
{if(steps>=X->end){pc=6977138u;goto out_flags;}goto L6a7672;}
L6a780a:steps+=2;
{u32 x=r0,y=(109u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6977131u;goto out_flags;}goto L6a766b;}
L6a7813:steps+=2;
ST(u32,4,(4294967276u+r5),r3,6977555u);
{if(steps>=X->end){pc=6977142u;goto out_flags;}goto L6a7676;}
L6a781b:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6a781d:steps+=1;
{u32 x=LD(u32,4,r4,6977565u);r4+=4;r7=x;}
L6a781e:steps+=1;
{u32 x=LD(u32,4,r4,6977566u);r4+=4;r3=x;}
L6a781f:steps+=3;
{u32 x=LD(u32,4,r4,6977567u);r4+=4;r6=x;}
r4=r5;r5=LD(u32,4,r4,6977568u);r4+=4;
{pc=LD(u32,4,r4,6977569u);r4+=4;goto out;}
L6a7822:steps+=3;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6977570u);r4=p;}
{u32 x=7555432u,p=r4-4;ST(u32,4,p,x,6977572u);r4=p;}
{u32 t=6960508u,p=r4-4;ST(u32,4,p,6977582u,6977577u);r4=p;pc=t;goto out;}
L6a782e:steps+=3;
r0=LD(u32,4,(8u+r5),6977582u);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7851;
L6a7836:steps+=1;
{u32 t=6918332u,p=r4-4;ST(u32,4,p,6977595u,6977590u);r4=p;pc=t;goto out;}
L6a783b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6977595u),y=(0u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,6977595u);}
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6977603u,6977598u);r4=p;pc=t;goto out;}
L6a7843:steps+=1;
ST(u32,4,(0u+r0),9u,6977603u);
L6a7849:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6a790f;
L6a7851:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6a785f;
L6a7857:steps+=2;
{u32 x=r0,y=(LD(u32,4,(8198244u),6977623u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6a7880;
L6a785f:steps+=1;
{u32 t=6918332u,p=r4-4;ST(u32,4,p,6977636u,6977631u);r4=p;pc=t;goto out;}
L6a7864:steps+=2;
ST(u32,4,(0u+r0),r6,6977636u);
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6977643u,6977638u);r4=p;pc=t;goto out;}
L6a786b:steps+=1;
ST(u32,4,(0u+r0),9u,6977643u);
L6a7871:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6977649u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6977650u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6977651u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6977652u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6977653u);r4=p;}
{u32 t=6897699u,p=r4-4;ST(u32,4,p,6977659u,6977654u);r4=p;pc=t;goto out;}
L6a787b:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6977609u;goto out_flags;}goto L6a7849;}
L6a7880:steps+=10;
r1=r0;
{u32 k=(5u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r3=(8198272u+(r1<<2));
r7=r0;
{u32 x=r7,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(0u+r3),6977684u);
r1=LD(u8,1,(4u+r1+(r7<<0)),6977686u);
{u32 x=r1,y=(1u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf){if(steps>=X->end){pc=6977631u;goto out_flags;}goto L6a785f;}
L6a78a0:steps+=5;
r1=2147483647u;
{u32 x=r1,y=(LD(u32,4,(16u+r5),6977701u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L6a78c1;
L6a78ad:steps+=1;
{u32 t=6918332u,p=r4-4;ST(u32,4,p,6977714u,6977709u);r4=p;pc=t;goto out;}
L6a78b2:steps+=2;
ST(u32,4,(0u+r0),r6,6977714u);
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6977721u,6977716u);r4=p;pc=t;goto out;}
L6a78b9:steps+=2;
ST(u32,4,(0u+r0),22u,6977721u);
{if(steps>=X->end){pc=6977649u;goto out_flags;}goto L6a7871;}
L6a78c1:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6977729u);r4=p;}
{u32 t=6921024u,p=r4-4;ST(u32,4,p,6977735u,6977730u);r4=p;pc=t;goto out;}
L6a78c7:steps+=5;
{u32 x=LD(u32,4,r4,6977735u);r4+=4;r1=x;}
ST(u32,4,(4294967292u+r5),r6,6977736u);
r0=LD(u32,4,(0u+r3),6977739u);
{u32 x=LD(u8,1,(4u+r0+(r7<<0)),6977741u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a78ea;
L6a78d4:steps+=4;
{u32 x=LD(u32,4,(16u+r5),6977748u),p=r4-4;ST(u32,4,p,x,6977748u);r4=p;}
{u32 x=LD(u32,4,(12u+r5),6977751u),p=r4-4;ST(u32,4,p,x,6977751u);r4=p;}
{u32 x=LD(u32,4,(8u+r5),6977754u),p=r4-4;ST(u32,4,p,x,6977754u);r4=p;}
{u32 t=6976097u,p=r4-4;ST(u32,4,p,6977762u,6977757u);r4=p;pc=t;goto out;}
L6a78e2:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967268u+r5),r0,6977765u);
goto L6a7900;
L6a78ea:steps+=1;
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6977775u,6977770u);r4=p;pc=t;goto out;}
L6a78ef:steps+=2;
ST(u32,4,(0u+r0),9u,6977775u);
{u32 t=6918332u,p=r4-4;ST(u32,4,p,6977786u,6977781u);r4=p;pc=t;goto out;}
L6a78fa:steps+=2;
ST(u32,4,(0u+r0),r6,6977786u);
{u32 x=LD(u32,4,(4294967268u+r5),6977788u),y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967268u+r5),z,6977788u);}
L6a7900:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,6977792u);
{u32 t=6977813u,p=r4-4;ST(u32,4,p,6977804u,6977799u);r4=p;pc=t;goto out;}
L6a790c:steps+=1;
r0=LD(u32,4,(4294967268u+r5),6977804u);
L6a790f:steps+=1;
{u32 t=6960577u,p=r4-4;ST(u32,4,p,6977812u,6977807u);r4=p;pc=t;goto out;}
L6a7914:steps+=1;
{pc=LD(u32,4,r4,6977812u);r4+=4;goto out;}
L6a7915:steps+=2;
{u32 x=LD(u32,4,(8u+r5),6977813u),p=r4-4;ST(u32,4,p,x,6977813u);r4=p;}
{u32 t=6921184u,p=r4-4;ST(u32,4,p,6977821u,6977816u);r4=p;pc=t;goto out;}
L6a791d:steps+=2;
{u32 x=LD(u32,4,r4,6977821u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6977822u);r4+=4;goto out;}
L6a791f:steps+=4;
r0=LD(u32,4,(4u+r4),6977823u);
r0=LD(u32,4,(0u+r0),6977827u);
{u32 x=LD(u32,4,(0u+r0),6977829u),y=(3765269347u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7957;
L6a792d:steps+=2;
{u32 x=LD(u32,4,(16u+r0),6977837u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7957;
L6a7933:steps+=3;
r0=LD(u32,4,(20u+r0),6977843u);
{u32 x=r0,y=(429065504u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7952;
L6a793d:steps+=2;
{u32 x=r0,y=(429065505u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7952;
L6a7944:steps+=2;
{u32 x=r0,y=(429065506u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6a7952;
L6a794b:steps+=2;
{u32 x=r0,y=(26820608u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6a7957;
L6a7952:steps+=1;
{u32 t=6961014u,p=r4-4;ST(u32,4,p,6977879u,6977874u);r4=p;pc=t;goto out;}
L6a7957:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6977881u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
