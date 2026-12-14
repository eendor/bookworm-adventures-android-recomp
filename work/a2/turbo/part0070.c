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
u32 a2_f533a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5454384u:goto L533a30;
case 5454489u:goto L533a99;
case 5454491u:goto L533a9b;
case 5454496u:goto L533aa0;
case 5454502u:goto L533aa6;
case 5454507u:goto L533aab;
case 5454510u:goto L533aae;
case 5454524u:goto L533abc;
case 5454546u:goto L533ad2;
case 5454557u:goto L533add;
case 5454581u:goto L533af5;
case 5454612u:goto L533b14;
case 5454616u:goto L533b18;
case 5454624u:goto L533b20;
case 5454647u:goto L533b37;
case 5454651u:goto L533b3b;
case 5454659u:goto L533b43;
case 5454682u:goto L533b5a;
case 5454686u:goto L533b5e;
case 5454694u:goto L533b66;
case 5454717u:goto L533b7d;
case 5454721u:goto L533b81;
case 5454729u:goto L533b89;
case 5454743u:goto L533b97;
case 5454747u:goto L533b9b;
case 5454757u:goto L533ba5;
case 5454771u:goto L533bb3;
case 5454775u:goto L533bb7;
case 5454785u:goto L533bc1;
case 5454799u:goto L533bcf;
case 5454803u:goto L533bd3;
case 5454813u:goto L533bdd;
case 5454824u:goto L533be8;
case 5454834u:goto L533bf2;
case 5454845u:goto L533bfd;
case 5454864u:goto L533c10;
case 5454878u:goto L533c1e;
case 5454894u:goto L533c2e;
case 5454917u:goto L533c45;
case 5454927u:goto L533c4f;
case 5454939u:goto L533c5b;
case 5454941u:goto L533c5d;
case 5454962u:goto L533c72;
case 5454969u:goto L533c79;
case 5454972u:goto L533c7c;
case 5454981u:goto L533c85;
case 5454993u:goto L533c91;
case 5455003u:goto L533c9b;
case 5455006u:goto L533c9e;
case 5455010u:goto L533ca2;
case 5455014u:goto L533ca6;
case 5455024u:goto L533cb0;
case 5455038u:goto L533cbe;
case 5455067u:goto L533cdb;
default:goto out_flags;}
L533a30:steps+=31;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5454384u);r4=p;}
{u32 x=7072985u,p=r4-4;ST(u32,4,p,x,5454386u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5454391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5454397u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5454401u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,5454408u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5454412u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5454413u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5454414u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5454415u);r4=p;}
r0=LD(u32,4,(7721152u),5454416u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5454423u);r4=p;}
r0=(100u+r4);
ST(u32,4,(0u+X->fs),r0,5454428u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),r3,5454438u);
r6=r2;
ST(u32,4,(24u+r7),7u,5454444u);
ST(u32,4,(20u+r7),r3,5454451u);
ST(u32,4,(28u+r4),r7,5454454u);
ST(u32,4,(24u+r4),r6,5454458u);
ST(u16,2,(4u+r7),((r3>>0)&65535u),5454462u);
ST(u32,4,(108u+r4),r3,5454466u);
r0=LD(u32,4,(20u+r6),5454470u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),1u,5454475u);
if(!cf)goto L533cbe;
L533a99:steps+=1;
if((cf|zf))goto L533aa0;
L533a9b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5454496u,5454491u);r4=p;pc=t;goto out;}
L533aa0:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5454496u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L533aab;
L533aa6:steps+=2;
r0=LD(u32,4,(4u+r6),5454502u);
goto L533aae;
L533aab:steps+=1;
r0=(4u+r6);
L533aae:steps+=3;
r5=LD(u16,2,(0u+r0+(r3<<1)),5454510u);
{u32 x=((r5>>0)&65535u),y=(38u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L533ca6;
L533abc:steps+=6;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5454528u);r4=p;}
r2=r3;
r1=r6;
ST(u32,4,(24u+r4),59u,5454533u);
{u32 t=5506256u,p=r4-4;ST(u32,4,p,5454546u,5454541u);r4=p;pc=t;goto out;}
L533ad2:steps+=3;
r7=r0;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L533ca2;
L533add:steps+=8;
r2=LD(u32,4,(24u+r4),5454557u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5454568u);r4=p;}
r1=(1u+r3);
r6=(72u+r4);
{u32 t=5499072u,p=r4-4;ST(u32,4,p,5454581u,5454576u);r4=p;pc=t;goto out;}
L533af5:steps+=7;
ST(u32,4,(108u+r4),1u,5454581u);
r0=LD(u32,4,(88u+r4),5454589u);
r3=r7;
{u32 x=7378804u,p=r4-4;ST(u32,4,p,x,5454595u);r4=p;}
r7=2u;
r1=r6;
{u32 t=5534928u,p=r4-4;ST(u32,4,p,5454612u,5454607u);r4=p;pc=t;goto out;}
L533b14:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L533b20;
L533b18:steps+=2;
r5=(58u+r7);
goto L533c85;
L533b20:steps+=5;
r0=LD(u32,4,(88u+r4),5454624u);
{u32 x=7378812u,p=r4-4;ST(u32,4,p,x,5454628u);r4=p;}
r7=3u;
r1=(72u+r4);
{u32 t=5534928u,p=r4-4;ST(u32,4,p,5454647u,5454642u);r4=p;pc=t;goto out;}
L533b37:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L533b43;
L533b3b:steps+=2;
r5=(35u+r7);
goto L533c85;
L533b43:steps+=5;
r0=LD(u32,4,(88u+r4),5454659u);
{u32 x=7378820u,p=r4-4;ST(u32,4,p,x,5454663u);r4=p;}
r7=2u;
r1=(72u+r4);
{u32 t=5534928u,p=r4-4;ST(u32,4,p,5454682u,5454677u);r4=p;pc=t;goto out;}
L533b5a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L533b66;
L533b5e:steps+=2;
r5=(60u+r7);
goto L533c85;
L533b66:steps+=5;
r0=LD(u32,4,(88u+r4),5454694u);
{u32 x=7378828u,p=r4-4;ST(u32,4,p,x,5454698u);r4=p;}
r7=4u;
r1=(72u+r4);
{u32 t=5534928u,p=r4-4;ST(u32,4,p,5454717u,5454712u);r4=p;pc=t;goto out;}
L533b7d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L533b89;
L533b81:steps+=2;
r5=(30u+r7);
goto L533c85;
L533b89:steps+=3;
r6=7378840u;
r1=(68u+r4);
{u32 t=5530240u,p=r4-4;ST(u32,4,p,5454743u,5454738u);r4=p;pc=t;goto out;}
L533b97:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L533ba5;
L533b9b:steps+=2;
r5=39u;
goto L533c85;
L533ba5:steps+=3;
r6=7378852u;
r1=(68u+r4);
{u32 t=5530240u,p=r4-4;ST(u32,4,p,5454771u,5454766u);r4=p;pc=t;goto out;}
L533bb3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L533bc1;
L533bb7:steps+=2;
r5=32u;
goto L533c85;
L533bc1:steps+=3;
r6=7378864u;
r1=(68u+r4);
{u32 t=5530240u,p=r4-4;ST(u32,4,p,5454799u,5454794u);r4=p;pc=t;goto out;}
L533bcf:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L533bdd;
L533bd3:steps+=2;
r5=10u;
goto L533c85;
L533bdd:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5454813u);r4=p;}
r1=(72u+r4);
{u32 t=5499024u,p=r4-4;ST(u32,4,p,5454824u,5454819u);r4=p;pc=t;goto out;}
L533be8:steps+=2;
{u32 x=LD(u16,2,(0u+r0),5454824u),y=(35u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L533c85;
L533bf2:steps+=2;
{u32 x=LD(u32,4,(88u+r4),5454834u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L533c85;
L533bfd:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5454845u);r4=p;}
r1=(72u+r4);
ST(u32,4,(24u+r4),38u,5454851u);
{u32 t=5499024u,p=r4-4;ST(u32,4,p,5454864u,5454859u);r4=p;pc=t;goto out;}
L533c10:steps+=4;
{u32 x=LD(u16,2,(0u+r0),5454864u),y=(120u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r7=(20u+r4);
r2=(68u+r4);
if(!zf)goto L533c5d;
L533c1e:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5454878u);r4=p;}
r1=2u;
r6=(44u+r4);
{u32 t=5499072u,p=r4-4;ST(u32,4,p,5454894u,5454889u);r4=p;pc=t;goto out;}
L533c2e:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(64u+r4),r4,5454899u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5454903u);r4=p;}
ST(u8,1,(140u+r4),2u,5454904u);
{u32 t=5533568u,p=r4-4;ST(u32,4,p,5454917u,5454912u);r4=p;pc=t;goto out;}
L533c45:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r7;
{u32 t=5448512u,p=r4-4;ST(u32,4,p,5454927u,5454922u);r4=p;pc=t;goto out;}
L533c4f:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(40u+r4);
{u32 t=5380352u,p=r4-4;ST(u32,4,p,5454939u,5454934u);r4=p;pc=t;goto out;}
L533c5b:steps+=1;
goto L533c7c;
L533c5d:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(64u+r4),r4,5454946u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5454950u);r4=p;}
r1=1u;
{u32 t=5499072u,p=r4-4;ST(u32,4,p,5454962u,5454957u);r4=p;pc=t;goto out;}
L533c72:steps+=2;
r6=r7;
{u32 t=5448512u,p=r4-4;ST(u32,4,p,5454969u,5454964u);r4=p;pc=t;goto out;}
L533c79:steps+=1;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L533c7c:steps+=2;
r2=(r2&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(20u+r4),5454972u))))<<0)&65535u);
r5=((r2>>0)&65535u);
L533c85:steps+=3;
ST(u8,1,(108u+r4),0u,5454981u);
{u32 x=LD(u32,4,(92u+r4),5454986u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L533c9e;
L533c91:steps+=3;
r0=LD(u32,4,(72u+r4),5454993u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5454997u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5455003u,5454998u);r4=p;pc=t;goto out;}
L533c9b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L533c9e:steps+=1;
r6=LD(u32,4,(24u+r4),5455006u);
L533ca2:steps+=1;
r7=LD(u32,4,(28u+r4),5455010u);
L533ca6:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5455014u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5455015u);r4=p;}
r1=r7;
{u32 t=5506080u,p=r4-4;ST(u32,4,p,5455024u,5455019u);r4=p;pc=t;goto out;}
L533cb0:steps+=4;
r0=LD(u32,4,(20u+r6),5455024u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5454496u;goto out_flags;}goto L533aa0;}
L533cbe:steps+=11;
r0=r7;
r1=LD(u32,4,(100u+r4),5455040u);
ST(u32,4,(0u+X->fs),r1,5455044u);
{u32 x=LD(u32,4,r4,5455051u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5455052u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5455053u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5455054u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5455055u);r4+=4;r3=x;}
r1=LD(u32,4,(76u+r4),5455056u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5455067u,5455062u);r4=p;pc=t;goto out;}
L533cdb:steps+=2;
{u32 x=r4,y=(92u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5455070u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f533ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5455072u:goto L533ce0;
case 5455153u:goto L533d31;
case 5455171u:goto L533d43;
case 5455175u:goto L533d47;
case 5455177u:goto L533d49;
case 5455188u:goto L533d54;
case 5455194u:goto L533d5a;
case 5455198u:goto L533d5e;
case 5455200u:goto L533d60;
case 5455216u:goto L533d70;
case 5455222u:goto L533d76;
case 5455224u:goto L533d78;
case 5455235u:goto L533d83;
case 5455282u:goto L533db2;
default:goto out_flags;}
L533ce0:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5455072u);r4=p;}
{u32 x=7067337u,p=r4-4;ST(u32,4,p,x,5455074u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5455079u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5455085u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5455089u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5455090u);r4=p;}
r0=LD(u32,4,(7721152u),5455091u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5455098u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,5455103u);
r0=LD(u32,4,(68u+r4),5455109u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(60u+r4),r3,5455115u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5455119u);r4=p;}
ST(u32,4,(24u+r4),r3,5455121u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5455125u);r4=p;}
ST(u32,4,(24u+r6),15u,5455126u);
ST(u32,4,(20u+r6),r3,5455133u);
r7=(4u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5455139u);r4=p;}
r1=r6;
ST(u32,4,(24u+r4),r6,5455142u);
ST(u8,1,(0u+r7),((r3>>0)&255u),5455146u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5455153u,5455148u);r4=p;pc=t;goto out;}
L533d31:steps+=4;
ST(u32,4,(60u+r4),r3,5455153u);
{u32 x=LD(u32,4,(24u+r6),5455157u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),1u,5455161u);
if(cf)goto L533d47;
L533d43:steps+=2;
r0=LD(u32,4,(0u+r7),5455171u);
goto L533d49;
L533d47:steps+=1;
r0=r7;
L533d49:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5455177u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5455178u);r4=p;}
r1=(32u+r4);
{u32 t=4308192u,p=r4-4;ST(u32,4,p,5455188u,5455183u);r4=p;pc=t;goto out;}
L533d54:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5455188u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L533d5e;
L533d5a:steps+=2;
r1=LD(u32,4,(0u+r7),5455194u);
goto L533d60;
L533d5e:steps+=1;
r1=r7;
L533d60:steps+=6;
r0=LD(u32,4,(20u+r6),5455200u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5455205u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5455206u);r4=p;}
r1=(48u+r4);
{u32 t=4308192u,p=r4-4;ST(u32,4,p,5455216u,5455211u);r4=p;pc=t;goto out;}
L533d70:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5455216u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L533d78;
L533d76:steps+=1;
r7=LD(u32,4,(0u+r7),5455222u);
L533d78:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5455224u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5455225u);r4=p;}
r1=(40u+r4);
{u32 t=4308192u,p=r4-4;ST(u32,4,p,5455235u,5455230u);r4=p;pc=t;goto out;}
L533d83:steps+=15;
r0=LD(u32,4,(28u+r4),5455235u);
r1=LD(u32,4,(24u+r4),5455239u);
r7=LD(u32,4,(44u+r4),5455243u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5455247u);r4=p;}
r0=LD(u32,4,(16u+r4),5455248u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5455252u);r4=p;}
ST(u8,1,(24u+r4),((r3>>0)&255u),5455253u);
r2=LD(u32,4,(24u+r4),5455257u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5455261u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5455262u);r4=p;}
r0=LD(u32,4,(52u+r4),5455263u);
r1=(48u+r4);
{u32 x=6905258u,p=r4-4;ST(u32,4,p,x,5455271u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5455276u);r4=p;}
{u32 t=5535568u,p=r4-4;ST(u32,4,p,5455282u,5455277u);r4=p;pc=t;goto out;}
L533db2:steps+=9;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
r1=LD(u32,4,(52u+r4),5455287u);
ST(u32,4,(0u+X->fs),r1,5455291u);
{u32 x=LD(u32,4,r4,5455298u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5455299u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5455300u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5455304u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f533dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5455312u:goto L533dd0;
case 5455393u:goto L533e21;
case 5455411u:goto L533e33;
case 5455415u:goto L533e37;
case 5455417u:goto L533e39;
case 5455428u:goto L533e44;
case 5455434u:goto L533e4a;
case 5455438u:goto L533e4e;
case 5455440u:goto L533e50;
case 5455456u:goto L533e60;
case 5455462u:goto L533e66;
case 5455464u:goto L533e68;
case 5455475u:goto L533e73;
case 5455522u:goto L533ea2;
default:goto out_flags;}
L533dd0:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5455312u);r4=p;}
{u32 x=7067273u,p=r4-4;ST(u32,4,p,x,5455314u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5455319u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5455325u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5455329u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5455330u);r4=p;}
r0=LD(u32,4,(7721152u),5455331u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5455338u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,5455343u);
r0=LD(u32,4,(68u+r4),5455349u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(60u+r4),r3,5455355u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5455359u);r4=p;}
ST(u32,4,(24u+r4),r3,5455361u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5455365u);r4=p;}
ST(u32,4,(24u+r6),15u,5455366u);
ST(u32,4,(20u+r6),r3,5455373u);
r7=(4u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5455379u);r4=p;}
r1=r6;
ST(u32,4,(24u+r4),r6,5455382u);
ST(u8,1,(0u+r7),((r3>>0)&255u),5455386u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5455393u,5455388u);r4=p;pc=t;goto out;}
L533e21:steps+=4;
ST(u32,4,(60u+r4),r3,5455393u);
{u32 x=LD(u32,4,(24u+r6),5455397u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),1u,5455401u);
if(cf)goto L533e37;
L533e33:steps+=2;
r0=LD(u32,4,(0u+r7),5455411u);
goto L533e39;
L533e37:steps+=1;
r0=r7;
L533e39:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5455417u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5455418u);r4=p;}
r1=(32u+r4);
{u32 t=4308192u,p=r4-4;ST(u32,4,p,5455428u,5455423u);r4=p;pc=t;goto out;}
L533e44:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5455428u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L533e4e;
L533e4a:steps+=2;
r1=LD(u32,4,(0u+r7),5455434u);
goto L533e50;
L533e4e:steps+=1;
r1=r7;
L533e50:steps+=6;
r0=LD(u32,4,(20u+r6),5455440u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5455445u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5455446u);r4=p;}
r1=(48u+r4);
{u32 t=4308192u,p=r4-4;ST(u32,4,p,5455456u,5455451u);r4=p;pc=t;goto out;}
L533e60:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5455456u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L533e68;
L533e66:steps+=1;
r7=LD(u32,4,(0u+r7),5455462u);
L533e68:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5455464u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5455465u);r4=p;}
r1=(40u+r4);
{u32 t=4308192u,p=r4-4;ST(u32,4,p,5455475u,5455470u);r4=p;pc=t;goto out;}
L533e73:steps+=15;
r0=LD(u32,4,(28u+r4),5455475u);
r1=LD(u32,4,(24u+r4),5455479u);
r7=LD(u32,4,(44u+r4),5455483u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5455487u);r4=p;}
r0=LD(u32,4,(16u+r4),5455488u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5455492u);r4=p;}
ST(u8,1,(24u+r4),((r3>>0)&255u),5455493u);
r2=LD(u32,4,(24u+r4),5455497u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5455501u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5455502u);r4=p;}
r0=LD(u32,4,(52u+r4),5455503u);
r1=(48u+r4);
{u32 x=6902513u,p=r4-4;ST(u32,4,p,x,5455511u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5455516u);r4=p;}
{u32 t=5535568u,p=r4-4;ST(u32,4,p,5455522u,5455517u);r4=p;pc=t;goto out;}
L533ea2:steps+=9;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
r1=LD(u32,4,(52u+r4),5455527u);
ST(u32,4,(0u+X->fs),r1,5455531u);
{u32 x=LD(u32,4,r4,5455538u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5455539u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5455540u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5455544u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f533ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5455552u:goto L533ec0;
case 5455572u:goto L533ed4;
case 5455581u:goto L533edd;
case 5455592u:goto L533ee8;
case 5455601u:goto L533ef1;
case 5455611u:goto L533efb;
case 5455616u:goto L533f00;
case 5455622u:goto L533f06;
case 5455628u:goto L533f0c;
case 5455642u:goto L533f1a;
case 5455658u:goto L533f2a;
case 5455665u:goto L533f31;
case 5455675u:goto L533f3b;
case 5455683u:goto L533f43;
case 5455698u:goto L533f52;
case 5455709u:goto L533f5d;
default:goto out_flags;}
L533ec0:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r4),5455555u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5455559u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5455560u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5455561u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5455564u);r4=p;}
ST(u32,4,(20u+r4),r6,5455565u);
r2=(1u+r0);
L533ed4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5455572u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5455572u;goto out_flags;}goto L533ed4;}
L533edd:steps+=4;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
r0=LD(u32,4,(32u+r4),5455585u);
r2=(1u+r0);
L533ee8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5455592u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5455592u;goto out_flags;}goto L533ee8;}
L533ef1:steps+=4;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5455605u);
if(((sf^of)|zf))goto L533f52;
L533efb:steps+=1;
goto L533f00;
L533f00:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L533f3b;
L533f06:steps+=2;
{u32 x=r7,y=(LD(u32,4,(16u+r4),5455622u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L533f3b;
L533f0c:steps+=4;
r0=LD(u32,4,(28u+r4),5455628u);
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r6+(r0<<0)),5455632u));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5455636u);r4=p;}
{u32 t=6902513u,p=r4-4;ST(u32,4,p,5455642u,5455637u);r4=p;pc=t;goto out;}
L533f1a:steps+=5;
r2=LD(u32,4,(36u+r4),5455642u);
r5=r0;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r7+(r2<<0)),5455648u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5455652u);r4=p;}
{u32 t=6902513u,p=r4-4;ST(u32,4,p,5455658u,5455653u);r4=p;pc=t;goto out;}
L533f2a:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L533f3b;
L533f31:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5455622u;goto out_flags;}goto L533f06;}
L533f3b:steps+=3;
r1=LD(u32,4,(16u+r4),5455675u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L533f5d;
L533f43:steps+=5;
r6=LD(u32,4,(20u+r4),5455683u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,5455692u);
if((sf^of)){if(steps>=X->end){pc=5455616u;goto out_flags;}goto L533f00;}
L533f52:steps+=7;
{u32 x=LD(u32,4,r4,5455698u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5455699u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5455700u);r4+=4;r5=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5455704u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5455708u);r4+=4;goto out;}
L533f5d:steps+=8;
{u32 x=LD(u32,4,r4,5455709u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5455712u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5455713u);r4+=4;r5=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5455716u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5455720u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f533f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5455728u:goto L533f70;
case 5455782u:goto L533fa6;
case 5455875u:goto L534003;
case 5455952u:goto L534050;
case 5455961u:goto L534059;
case 5455979u:goto L53406b;
case 5456009u:goto L534089;
case 5456020u:goto L534094;
case 5456050u:goto L5340b2;
case 5456061u:goto L5340bd;
case 5456091u:goto L5340db;
case 5456106u:goto L5340ea;
default:goto out_flags;}
L533f70:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5455728u);r4=p;}
{u32 x=7092627u,p=r4-4;ST(u32,4,p,x,5455730u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5455735u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5455741u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5455742u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5455743u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5455744u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5455745u);r4=p;}
r0=LD(u32,4,(7721152u),5455746u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5455753u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5455758u);
r7=LD(u32,4,(36u+r4),5455764u);
r6=(40u+r7);
ST(u32,4,(0u+r7),7381912u,5455771u);
{u32 t=5436976u,p=r4-4;ST(u32,4,p,5455782u,5455777u);r4=p;pc=t;goto out;}
L533fa6:steps+=17;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,5455784u);
r0=15u;
ST(u32,4,(488u+r7),r0,5455793u);
ST(u32,4,(484u+r7),r3,5455799u);
ST(u8,1,(468u+r7),((r3>>0)&255u),5455805u);
ST(u32,4,(516u+r7),r0,5455811u);
ST(u32,4,(512u+r7),r3,5455817u);
ST(u8,1,(496u+r7),((r3>>0)&255u),5455823u);
ST(u32,4,(544u+r7),r0,5455829u);
ST(u32,4,(540u+r7),r3,5455835u);
ST(u8,1,(524u+r7),((r3>>0)&255u),5455841u);
ST(u32,4,(572u+r7),r0,5455847u);
ST(u32,4,(568u+r7),r3,5455853u);
ST(u8,1,(552u+r7),((r3>>0)&255u),5455859u);
ST(u8,1,(28u+r4),4u,5455865u);
{u32 t=6670752u,p=r4-4;ST(u32,4,p,5455875u,5455870u);r4=p;pc=t;goto out;}
L534003:steps+=18;
ST(u32,4,(584u+r7),r0,5455875u);
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(73u+r0),((r1>>0)&255u),5455883u);
r0=LD(u32,4,(584u+r7),5455886u);
ST(u32,4,(4u+r0),r0,5455892u);
r0=LD(u32,4,(584u+r7),5455895u);
ST(u32,4,(0u+r0),r0,5455901u);
r0=LD(u32,4,(584u+r7),5455903u);
ST(u32,4,(8u+r0),r0,5455909u);
r0=LD(u32,4,(40u+r4),5455912u);
ST(u32,4,(588u+r7),r3,5455916u);
ST(u32,4,(4u+r7),r0,5455922u);
ST(u32,4,(20u+r7),r3,5455925u);
ST(u32,4,(28u+r7),r3,5455928u);
ST(u8,1,(460u+r7),((r3>>0)&255u),5455931u);
ST(u8,1,(461u+r7),((r1>>0)&255u),5455937u);
ST(u32,4,(24u+r7),r3,5455943u);
{u32 t=LD(u32,4,(7230376u),5455946u),p=r4-4;ST(u32,4,p,5455952u,5455946u);r4=p;pc=t;goto out;}
L534050:steps+=3;
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5455954u);r4=p;}
{u32 t=LD(u32,4,(7230312u),5455955u),p=r4-4;ST(u32,4,p,5455961u,5455955u);r4=p;pc=t;goto out;}
L534059:steps+=6;
r5=LD(u32,4,(7229776u),5455961u);
{u32 x=72u,p=r4-4;ST(u32,4,p,x,5455967u);r4=p;}
{u32 x=96u,p=r4-4;ST(u32,4,p,x,5455969u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5455971u);r4=p;}
ST(u32,4,(48u+r4),r0,5455973u);
{u32 t=r5,p=r4-4;ST(u32,4,p,5455979u,5455977u);r4=p;pc=t;goto out;}
L53406b:steps+=16;
{u32 x=7372772u,p=r4-4;ST(u32,4,p,x,5455979u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5455984u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5455985u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5455986u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5455987u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5455988u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5455989u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5455990u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5455991u);r4=p;}
{u32 x=400u,p=r4-4;ST(u32,4,p,x,5455992u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5455997u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5455998u);r4=p;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5456001u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5456002u);r4=p;}
{u32 t=LD(u32,4,(7229484u),5456003u),p=r4-4;ST(u32,4,p,5456009u,5456003u);r4=p;pc=t;goto out;}
L534089:steps+=5;
{u32 x=72u,p=r4-4;ST(u32,4,p,x,5456009u);r4=p;}
{u32 x=96u,p=r4-4;ST(u32,4,p,x,5456011u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5456013u);r4=p;}
ST(u32,4,(8u+r7),r0,5456015u);
{u32 t=r5,p=r4-4;ST(u32,4,p,5456020u,5456018u);r4=p;pc=t;goto out;}
L534094:steps+=16;
{u32 x=7372752u,p=r4-4;ST(u32,4,p,x,5456020u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5456025u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5456026u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5456027u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5456028u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5456029u);r4=p;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5456032u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5456033u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5456034u);r4=p;}
{u32 x=400u,p=r4-4;ST(u32,4,p,x,5456035u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5456040u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5456041u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5456042u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5456043u);r4=p;}
{u32 t=LD(u32,4,(7229484u),5456044u),p=r4-4;ST(u32,4,p,5456050u,5456044u);r4=p;pc=t;goto out;}
L5340b2:steps+=5;
{u32 x=72u,p=r4-4;ST(u32,4,p,x,5456050u);r4=p;}
{u32 x=96u,p=r4-4;ST(u32,4,p,x,5456052u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5456054u);r4=p;}
ST(u32,4,(12u+r7),r0,5456056u);
{u32 t=r5,p=r4-4;ST(u32,4,p,5456061u,5456059u);r4=p;pc=t;goto out;}
L5340bd:steps+=16;
{u32 x=7372772u,p=r4-4;ST(u32,4,p,x,5456061u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5456066u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5456067u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5456068u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5456069u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5456070u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5456071u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5456072u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5456073u);r4=p;}
{u32 x=700u,p=r4-4;ST(u32,4,p,x,5456074u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5456079u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5456080u);r4=p;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5456083u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5456084u);r4=p;}
{u32 t=LD(u32,4,(7229484u),5456085u),p=r4-4;ST(u32,4,p,5456091u,5456085u);r4=p;pc=t;goto out;}
L5340db:steps+=5;
r1=LD(u32,4,(36u+r4),5456091u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5456095u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5456096u);r4=p;}
ST(u32,4,(16u+r7),r0,5456097u);
{u32 t=LD(u32,4,(7230292u),5456100u),p=r4-4;ST(u32,4,p,5456106u,5456100u);r4=p;pc=t;goto out;}
L5340ea:steps+=11;
ST(u8,1,(576u+r7),((r3>>0)&255u),5456106u);
r0=r7;
r1=LD(u32,4,(20u+r4),5456114u);
ST(u32,4,(0u+X->fs),r1,5456118u);
{u32 x=LD(u32,4,r4,5456125u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5456126u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5456127u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5456128u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5456129u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5456133u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f534110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5456144u:goto L534110;
case 5456152u:goto L534118;
case 5456159u:goto L53411f;
case 5456165u:goto L534125;
case 5456168u:goto L534128;
default:goto out_flags;}
L534110:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5456144u);r4=p;}
r6=r1;
{u32 t=5456176u,p=r4-4;ST(u32,4,p,5456152u,5456147u);r4=p;pc=t;goto out;}
L534118:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5456152u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L534128;
L53411f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5456159u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5456165u,5456160u);r4=p;pc=t;goto out;}
L534125:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L534128:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5456170u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5456171u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f534130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5456176u:goto L534130;
case 5456240u:goto L534170;
case 5456245u:goto L534175;
case 5456255u:goto L53417f;
case 5456258u:goto L534182;
case 5456270u:goto L53418e;
case 5456276u:goto L534194;
case 5456282u:goto L53419a;
case 5456287u:goto L53419f;
case 5456298u:goto L5341aa;
case 5456311u:goto L5341b7;
case 5456323u:goto L5341c3;
case 5456326u:goto L5341c6;
case 5456357u:goto L5341e5;
case 5456369u:goto L5341f1;
case 5456372u:goto L5341f4;
case 5456398u:goto L53420e;
case 5456410u:goto L53421a;
case 5456413u:goto L53421d;
case 5456439u:goto L534237;
case 5456451u:goto L534243;
case 5456454u:goto L534246;
case 5456480u:goto L534260;
default:goto out_flags;}
L534130:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5456176u);r4=p;}
{u32 x=7112451u,p=r4-4;ST(u32,4,p,x,5456178u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5456183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5456189u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5456190u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5456191u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5456192u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5456193u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5456194u);r4=p;}
r0=LD(u32,4,(7721152u),5456195u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5456202u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,5456207u);
r6=r1;
ST(u32,4,(20u+r4),r6,5456215u);
ST(u32,4,(0u+r6),7381912u,5456219u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r4),4u,5456227u);
{u32 x=LD(u32,4,(24u+r6),5456235u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L534182;
L534170:steps+=1;
{u32 t=5456640u,p=r4-4;ST(u32,4,p,5456245u,5456240u);r4=p;pc=t;goto out;}
L534175:steps+=3;
r0=LD(u32,4,(24u+r6),5456245u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5456248u);r4=p;}
{u32 t=LD(u32,4,(7230244u),5456249u),p=r4-4;ST(u32,4,p,5456255u,5456249u);r4=p;pc=t;goto out;}
L53417f:steps+=1;
ST(u32,4,(24u+r6),r3,5456255u);
L534182:steps+=4;
r1=LD(u32,4,(8u+r6),5456258u);
r7=LD(u32,4,(7229504u),5456261u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5456267u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5456270u,5456268u);r4=p;pc=t;goto out;}
L53418e:steps+=3;
r2=LD(u32,4,(12u+r6),5456270u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5456273u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5456276u,5456274u);r4=p;pc=t;goto out;}
L534194:steps+=3;
r0=LD(u32,4,(16u+r6),5456276u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5456279u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5456282u,5456280u);r4=p;pc=t;goto out;}
L53419a:steps+=1;
{u32 t=5456640u,p=r4-4;ST(u32,4,p,5456287u,5456282u);r4=p;pc=t;goto out;}
L53419f:steps+=2;
r0=(580u+r6);
{u32 t=5510528u,p=r4-4;ST(u32,4,p,5456298u,5456293u);r4=p;pc=t;goto out;}
L5341aa:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(572u+r6),5456303u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5341c6;
L5341b7:steps+=3;
r1=LD(u32,4,(552u+r6),5456311u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5456317u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5456323u,5456318u);r4=p;pc=t;goto out;}
L5341c3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5341c6:steps+=6;
r7=15u;
ST(u32,4,(572u+r6),r7,5456331u);
ST(u32,4,(568u+r6),r3,5456337u);
ST(u8,1,(552u+r6),((r3>>0)&255u),5456343u);
{u32 x=LD(u32,4,(544u+r6),5456349u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5341f4;
L5341e5:steps+=3;
r2=LD(u32,4,(524u+r6),5456357u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5456363u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5456369u,5456364u);r4=p;pc=t;goto out;}
L5341f1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5341f4:steps+=5;
ST(u32,4,(544u+r6),r7,5456372u);
ST(u32,4,(540u+r6),r3,5456378u);
ST(u8,1,(524u+r6),((r3>>0)&255u),5456384u);
{u32 x=LD(u32,4,(516u+r6),5456390u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53421d;
L53420e:steps+=3;
r0=LD(u32,4,(496u+r6),5456398u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5456404u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5456410u,5456405u);r4=p;pc=t;goto out;}
L53421a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53421d:steps+=5;
ST(u32,4,(516u+r6),r7,5456413u);
ST(u32,4,(512u+r6),r3,5456419u);
ST(u8,1,(496u+r6),((r3>>0)&255u),5456425u);
{u32 x=LD(u32,4,(488u+r6),5456431u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L534246;
L534237:steps+=3;
r1=LD(u32,4,(468u+r6),5456439u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5456445u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5456451u,5456446u);r4=p;pc=t;goto out;}
L534243:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L534246:steps+=5;
ST(u32,4,(488u+r6),r7,5456454u);
ST(u32,4,(484u+r6),r3,5456460u);
r1=(40u+r6);
ST(u8,1,(468u+r6),((r3>>0)&255u),5456469u);
{u32 t=5437264u,p=r4-4;ST(u32,4,p,5456480u,5456475u);r4=p;pc=t;goto out;}
L534260:steps+=9;
r1=LD(u32,4,(24u+r4),5456480u);
ST(u32,4,(0u+X->fs),r1,5456484u);
{u32 x=LD(u32,4,r4,5456491u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5456492u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5456493u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5456494u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5456495u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5456499u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f534280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5456512u:goto L534280;
case 5456534u:goto L534296;
case 5456546u:goto L5342a2;
case 5456597u:goto L5342d5;
case 5456627u:goto L5342f3;
default:goto out_flags;}
L534280:steps+=9;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5456515u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5456516u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5456517u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5456523u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5456524u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5456526u);r4=p;}
{u32 t=LD(u32,4,(7230404u),5456528u),p=r4-4;ST(u32,4,p,5456534u,5456528u);r4=p;pc=t;goto out;}
L534296:steps+=4;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5456538u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5456539u);r4=p;}
{u32 t=LD(u32,4,(7230412u),5456540u),p=r4-4;ST(u32,4,p,5456546u,5456540u);r4=p;pc=t;goto out;}
L5342a2:steps+=15;
r0=LD(u32,4,(28u+r4),5456546u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),5456550u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(44u+r4),5456554u);
r7=LD(u32,4,(36u+r4),5456558u);
r6=LD(u32,4,(24u+r4),5456562u);
{u32 x=r6,y=(LD(u32,4,(16u+r4),5456566u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(12u+r4),r2,5456574u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5456578u;if(X->exec(X->cpu,7,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5456578u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5456582u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5456584u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5456585u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5456586u;if(X->exec(X->cpu,17,70239902587704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5456586u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,5456597u,5456592u);r4=p;pc=t;goto out;}
L5342d5:steps+=13;
r1=LD(u32,4,(44u+r4),5456597u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(52u+r4),5456603u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5456616u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5456619u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5456620u);r4=p;}
{u32 t=LD(u32,4,(7230280u),5456621u),p=r4-4;ST(u32,4,p,5456627u,5456621u);r4=p;pc=t;goto out;}
L5342f3:steps+=4;
{u32 x=LD(u32,4,r4,5456627u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5456628u);r4+=4;r6=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5456632u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f534300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5456640u:goto L534300;
case 5456652u:goto L53430c;
case 5456673u:goto L534321;
case 5456686u:goto L53432e;
case 5456690u:goto L534332;
case 5456701u:goto L53433d;
case 5456705u:goto L534341;
case 5456712u:goto L534348;
case 5456723u:goto L534353;
case 5456732u:goto L53435c;
case 5456735u:goto L53435f;
default:goto out_flags;}
L534300:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(461u+r6),5456643u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53435f;
L53430c:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5456652u);r4=p;}
r3=LD(u32,4,(7230352u),5456653u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5456659u);r4=p;}
r5=LD(u32,4,(7230572u),5456660u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5456666u);r4=p;}
r7=LD(u32,4,(7230580u),5456667u);
L534321:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5456673u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5456675u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5456677u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5456683u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5456686u,5456684u);r4=p;pc=t;goto out;}
L53432e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L53435c;
L534332:steps+=5;
r2=LD(u32,4,(24u+r6),5456690u);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5456697u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5456698u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5456701u,5456699u);r4=p;pc=t;goto out;}
L53433d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L534353;
L534341:steps+=3;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5456709u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5456712u,5456710u);r4=p;pc=t;goto out;}
L534348:steps+=3;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5456716u);r4=p;}
{u32 t=LD(u32,4,(7230268u),5456717u),p=r4-4;ST(u32,4,p,5456723u,5456717u);r4=p;pc=t;goto out;}
L534353:steps+=2;
{u32 x=LD(u8,1,(461u+r6),5456723u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5456673u;goto out_flags;}goto L534321;}
L53435c:steps+=3;
{u32 x=LD(u32,4,r4,5456732u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5456733u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5456734u);r4+=4;r3=x;}
L53435f:steps+=2;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5456738u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f534370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5456752u:goto L534370;
case 5456815u:goto L5343af;
case 5456830u:goto L5343be;
case 5456845u:goto L5343cd;
case 5456854u:goto L5343d6;
case 5456864u:goto L5343e0;
case 5456868u:goto L5343e4;
case 5456883u:goto L5343f3;
case 5456892u:goto L5343fc;
case 5456904u:goto L534408;
case 5456913u:goto L534411;
case 5456930u:goto L534422;
case 5456949u:goto L534435;
case 5456965u:goto L534445;
case 5456983u:goto L534457;
case 5456998u:goto L534466;
case 5457002u:goto L53446a;
case 5457013u:goto L534475;
case 5457019u:goto L53447b;
case 5457029u:goto L534485;
case 5457034u:goto L53448a;
case 5457040u:goto L534490;
case 5457048u:goto L534498;
case 5457055u:goto L53449f;
case 5457073u:goto L5344b1;
case 5457075u:goto L5344b3;
case 5457083u:goto L5344bb;
case 5457085u:goto L5344bd;
case 5457112u:goto L5344d8;
default:goto out_flags;}
L534370:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5456752u);r4=p;}
{u32 x=7092520u,p=r4-4;ST(u32,4,p,x,5456754u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5456759u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5456765u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5456769u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5456776u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5456780u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5456781u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5456782u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5456783u);r4=p;}
r0=LD(u32,4,(7721152u),5456784u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5456791u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,5456796u);
r3=LD(u32,4,(68u+r4),5456802u);
{u32 x=4294967275u,p=r4-4;ST(u32,4,p,x,5456806u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5456808u);r4=p;}
{u32 t=LD(u32,4,(7230576u),5456809u),p=r4-4;ST(u32,4,p,5456815u,5456809u);r4=p;pc=t;goto out;}
L5343af:steps+=4;
r6=r0;
r0=LD(u32,4,(72u+r4),5456817u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5344b3;
L5343be:steps+=3;
{u32 x=r0,y=(257u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=LD(u32,4,(76u+r4),5456835u);
if(zf)goto L53448a;
L5343cd:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L53449f;
L5343d6:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53449f;
L5343e0:steps+=2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L534408;
L5343e4:steps+=3;
r0=LD(u32,4,(432u+r6),5456868u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53449f;
L5343f3:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53449f;
L5343fc:steps+=2;
ST(u8,1,(461u+r6),1u,5456892u);
goto L53449f;
L534408:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53449f;
L534411:steps+=4;
{u32 x=LD(u32,4,(20u+r6),5456913u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r6),z,5456913u);}
{u32 x=7371948u,p=r4-4;ST(u32,4,p,x,5456916u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5456930u,5456925u);r4=p;pc=t;goto out;}
L534422:steps+=7;
ST(u32,4,(60u+r4),r7,5456930u);
r0=LD(u32,4,(20u+r6),5456934u);
r2=(u32)((i32)r0>>31);
r1=10u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5456943u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5456943u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L534457;
L534435:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5456949u);r4=p;}
{u32 x=7371960u,p=r4-4;ST(u32,4,p,x,5456951u);r4=p;}
r1=(28u+r4);
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5456965u,5456960u);r4=p;pc=t;goto out;}
L534445:steps+=7;
r0=LD(u32,4,(20u+r6),5456965u);
r2=(u32)((i32)r0>>31);
r1=10u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5456974u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5456974u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5456949u;goto out_flags;}goto L534435;}
L534457:steps+=4;
r0=LD(u32,4,(24u+r4),5456983u);
r7=16u;
{u32 x=LD(u32,4,(44u+r4),5456992u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53446a;
L534466:steps+=1;
r0=(24u+r4);
L53446a:steps+=4;
r2=LD(u32,4,(28u+r6),5457002u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5457005u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5457006u);r4=p;}
{u32 t=LD(u32,4,(7230392u),5457007u),p=r4-4;ST(u32,4,p,5457013u,5457007u);r4=p;pc=t;goto out;}
L534475:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5457013u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53449f;
L53447b:steps+=3;
r0=LD(u32,4,(24u+r4),5457019u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5457023u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5457029u,5457024u);r4=p;pc=t;goto out;}
L534485:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L53449f;
L53448a:steps+=2;
{u32 x=((r5>>0)&65535u),y=(2u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53449f;
L534490:steps+=2;
r0=(40u+r6);
{u32 t=5438048u,p=r4-4;ST(u32,4,p,5457048u,5457043u);r4=p;pc=t;goto out;}
L534498:steps+=1;
ST(u8,1,(460u+r6),1u,5457048u);
L53449f:steps+=7;
r1=LD(u32,4,(80u+r4),5457055u);
r2=LD(u32,4,(72u+r4),5457059u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5457063u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5457064u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5457065u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5457066u);r4=p;}
{u32 t=LD(u32,4,(7230252u),5457067u),p=r4-4;ST(u32,4,p,5457073u,5457067u);r4=p;pc=t;goto out;}
L5344b1:steps+=1;
goto L5344bd;
L5344b3:steps+=2;
r0=(40u+r6);
{u32 t=5438048u,p=r4-4;ST(u32,4,p,5457083u,5457078u);r4=p;pc=t;goto out;}
L5344bb:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5344bd:steps+=10;
r1=LD(u32,4,(52u+r4),5457085u);
ST(u32,4,(0u+X->fs),r1,5457089u);
{u32 x=LD(u32,4,r4,5457096u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5457097u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5457098u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5457099u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5457100u);r4+=4;r3=x;}
r1=LD(u32,4,(28u+r4),5457101u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5457112u,5457107u);r4=p;pc=t;goto out;}
L5344d8:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5457115u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5344e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5457120u:goto L5344e0;
case 5457155u:goto L534503;
case 5457165u:goto L53450d;
case 5457170u:goto L534512;
case 5457181u:goto L53451d;
case 5457190u:goto L534526;
case 5457196u:goto L53452c;
case 5457201u:goto L534531;
case 5457211u:goto L53453b;
case 5457216u:goto L534540;
case 5457220u:goto L534544;
case 5457226u:goto L53454a;
case 5457229u:goto L53454d;
case 5457233u:goto L534551;
case 5457234u:goto L534552;
case 5457236u:goto L534554;
case 5457241u:goto L534559;
case 5457245u:goto L53455d;
case 5457257u:goto L534569;
case 5457269u:goto L534575;
case 5457286u:goto L534586;
case 5457303u:goto L534597;
case 5457316u:goto L5345a4;
case 5457328u:goto L5345b0;
case 5457337u:goto L5345b9;
case 5457360u:goto L5345d0;
case 5457368u:goto L5345d8;
case 5457377u:goto L5345e1;
case 5457400u:goto L5345f8;
case 5457411u:goto L534603;
case 5457422u:goto L53460e;
case 5457476u:goto L534644;
case 5457483u:goto L53464b;
case 5457499u:goto L53465b;
case 5457556u:goto L534694;
case 5457568u:goto L5346a0;
case 5457580u:goto L5346ac;
case 5457599u:goto L5346bf;
case 5457616u:goto L5346d0;
default:goto out_flags;}
L5344e0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5457120u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(124u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5457129u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(120u+r4),r0,5457136u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5457140u);r4=p;}
r3=LD(u32,4,(8u+r5),5457141u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5457144u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5457145u);r4=p;}
{u32 x=4294967275u,p=r4-4;ST(u32,4,p,x,5457146u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5457148u);r4=p;}
{u32 t=LD(u32,4,(7230576u),5457149u),p=r4-4;ST(u32,4,p,5457155u,5457149u);r4=p;pc=t;goto out;}
L534503:steps+=4;
r6=r0;
r0=LD(u32,4,(12u+r5),5457157u);
{u32 x=r0,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L53455d;
L53450d:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L53454a;
L534512:steps+=2;
{u32 x=r0,y=(257u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L5346ac;
L53451d:steps+=3;
r0=LD(u32,4,(16u+r5),5457181u);
{u32 x=((r0>>0)&65535u),y=(1u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L534540;
L534526:steps+=1;
{u32 t=LD(u32,4,(7230384u),5457190u),p=r4-4;ST(u32,4,p,5457196u,5457190u);r4=p;pc=t;goto out;}
L53452c:steps+=2;
{u32 x=r0,y=(LD(u32,4,(32u+r6),5457196u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L534551;
L534531:steps+=3;
r0=LD(u32,4,(36u+r6),5457201u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5457204u);r4=p;}
{u32 t=LD(u32,4,(7230420u),5457205u),p=r4-4;ST(u32,4,p,5457211u,5457205u);r4=p;pc=t;goto out;}
L53453b:steps+=1;
goto L5346ac;
L534540:steps+=1;
{u32 x=((r0>>0)&65535u),y=(2u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
L534544:steps+=1;
if(!zf)goto L5346ac;
L53454a:steps+=1;
ST(u8,1,(460u+r6),1u,5457226u);
goto L534551;
L53454d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),5457229u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5457229u);}
{u32 x=LD(u8,1,(0u+r1),5457231u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,5457231u);}
L534551:steps+=2;
ST(u8,1,(461u+r6),1u,5457233u);
goto L5346ac;
L534552:steps+=1;
{u32 x=((r1>>8)&255u),y=((r1>>0)&255u);r1=(r1&4294967040u)|((((u32)(x))<<0)&255u);r1=(r1&4294902015u)|((((u32)(y))<<8)&65280u);}
L534554:steps+=3;
{u32 x=LD(u32,4,(0u+r0),5457236u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5457236u);}
{u32 x=LD(u8,1,(0u+r1),5457238u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r1),z,5457238u);}
goto L5346ac;
L534559:steps+=5;
{u32 x=r7,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(0u+r0),5457242u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,5457242u);}
{u32 x=LD(u8,1,(1362109516u+r5),5457244u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1362109516u+r5),z,5457244u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5457250u);r4=p;}
{u32 t=LD(u32,4,(7230316u),5457251u),p=r4-4;ST(u32,4,p,5457257u,5457251u);r4=p;pc=t;goto out;}
L53455d:steps+=4;
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5457249u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5457250u);r4=p;}
{u32 t=LD(u32,4,(7230316u),5457251u),p=r4-4;ST(u32,4,p,5457257u,5457251u);r4=p;pc=t;goto out;}
L534569:steps+=4;
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5457261u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5457262u);r4=p;}
{u32 t=LD(u32,4,(7230396u),5457263u),p=r4-4;ST(u32,4,p,5457269u,5457263u);r4=p;pc=t;goto out;}
L534575:steps+=6;
r0=LD(u32,4,(8u+r6),5457269u);
r1=LD(u32,4,(64u+r4),5457272u);
r7=LD(u32,4,(7229548u),5457276u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5457282u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5457283u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5457286u,5457284u);r4=p;pc=t;goto out;}
L534586:steps+=5;
r2=LD(u32,4,(64u+r4),5457286u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5457290u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5457292u);r4=p;}
ST(u32,4,(20u+r4),r0,5457293u);
{u32 t=LD(u32,4,(7229488u),5457297u),p=r4-4;ST(u32,4,p,5457303u,5457297u);r4=p;pc=t;goto out;}
L534597:steps+=4;
r0=LD(u32,4,(64u+r4),5457303u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5457307u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5457309u);r4=p;}
{u32 t=LD(u32,4,(7229552u),5457310u),p=r4-4;ST(u32,4,p,5457316u,5457310u);r4=p;pc=t;goto out;}
L5345a4:steps+=3;
r0=7378888u;
r1=(1u+r0);
r4=(0u+r4);
L5345b0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5457328u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5457328u;goto out_flags;}goto L5345b0;}
L5345b9:steps+=8;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(64u+r4),5457339u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5457343u);r4=p;}
{u32 x=7378888u,p=r4-4;ST(u32,4,p,x,5457344u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5457349u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5457351u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5457353u);r4=p;}
{u32 t=LD(u32,4,(7229512u),5457354u),p=r4-4;ST(u32,4,p,5457360u,5457354u);r4=p;pc=t;goto out;}
L5345d0:steps+=2;
r0=7378904u;
r1=(1u+r0);
L5345d8:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5457368u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5457368u;goto out_flags;}goto L5345d8;}
L5345e1:steps+=8;
r2=LD(u32,4,(64u+r4),5457377u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5457383u);r4=p;}
{u32 x=7378904u,p=r4-4;ST(u32,4,p,x,5457384u);r4=p;}
{u32 x=53u,p=r4-4;ST(u32,4,p,x,5457389u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5457391u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5457393u);r4=p;}
{u32 t=LD(u32,4,(7229512u),5457394u),p=r4-4;ST(u32,4,p,5457400u,5457394u);r4=p;pc=t;goto out;}
L5345f8:steps+=5;
r0=LD(u32,4,(12u+r6),5457400u);
r1=LD(u32,4,(64u+r4),5457403u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5457407u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5457408u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5457411u,5457409u);r4=p;pc=t;goto out;}
L534603:steps+=2;
{u32 x=9925489u,p=r4-4;ST(u32,4,p,x,5457411u);r4=p;}
{u32 t=LD(u32,4,(7229524u),5457416u),p=r4-4;ST(u32,4,p,5457422u,5457416u);r4=p;pc=t;goto out;}
L53460e:steps+=13;
r2=LD(u32,4,(56u+r4),5457422u);
r1=LD(u32,4,(64u+r4),5457426u);
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5457432u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5457437u);r4=p;}
{u32 x=r2,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5457441u);r4=p;}
ST(u32,4,(44u+r4),4u,5457442u);
ST(u32,4,(48u+r4),98u,5457450u);
ST(u32,4,(52u+r4),r2,5457458u);
ST(u32,4,(56u+r4),99u,5457462u);
{u32 t=LD(u32,4,(7230296u),5457470u),p=r4-4;ST(u32,4,p,5457476u,5457470u);r4=p;pc=t;goto out;}
L534644:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5457476u);r4=p;}
{u32 t=LD(u32,4,(7229504u),5457477u),p=r4-4;ST(u32,4,p,5457483u,5457477u);r4=p;pc=t;goto out;}
L53464b:steps+=4;
r2=LD(u32,4,(64u+r4),5457483u);
{u32 x=1973864u,p=r4-4;ST(u32,4,p,x,5457487u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5457492u);r4=p;}
{u32 t=LD(u32,4,(7229552u),5457493u),p=r4-4;ST(u32,4,p,5457499u,5457493u);r4=p;pc=t;goto out;}
L53465b:steps+=12;
r1=LD(u32,4,(64u+r4),5457499u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5457503u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5457509u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5457510u);r4=p;}
{u32 x=7378920u,p=r4-4;ST(u32,4,p,x,5457512u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5457517u);r4=p;}
ST(u32,4,(36u+r4),8u,5457518u);
ST(u32,4,(40u+r4),108u,5457526u);
ST(u32,4,(44u+r4),294u,5457534u);
ST(u32,4,(48u+r4),300u,5457542u);
{u32 t=LD(u32,4,(7230356u),5457550u),p=r4-4;ST(u32,4,p,5457556u,5457550u);r4=p;pc=t;goto out;}
L534694:steps+=5;
r2=LD(u32,4,(12u+r4),5457556u);
r0=LD(u32,4,(64u+r4),5457560u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5457564u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5457565u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5457568u,5457566u);r4=p;pc=t;goto out;}
L5346a0:steps+=4;
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5457572u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5457573u);r4=p;}
{u32 t=LD(u32,4,(7230408u),5457574u),p=r4-4;ST(u32,4,p,5457580u,5457574u);r4=p;pc=t;goto out;}
L5346ac:steps+=8;
r2=LD(u32,4,(20u+r5),5457580u);
r0=LD(u32,4,(16u+r5),5457583u);
r1=LD(u32,4,(12u+r5),5457586u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5457589u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5457590u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5457591u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5457592u);r4=p;}
{u32 t=LD(u32,4,(7230252u),5457593u),p=r4-4;ST(u32,4,p,5457599u,5457593u);r4=p;pc=t;goto out;}
L5346bf:steps+=6;
r1=LD(u32,4,(132u+r4),5457599u);
{u32 x=LD(u32,4,r4,5457606u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5457607u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5457608u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5457616u,5457611u);r4=p;pc=t;goto out;}
L5346d0:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5457618u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5457619u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5346e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5457632u:goto L5346e0;
case 5457668u:goto L534704;
case 5457696u:goto L534720;
case 5457704u:goto L534728;
case 5457725u:goto L53473d;
case 5457771u:goto L53476b;
case 5457775u:goto L53476f;
case 5457792u:goto L534780;
case 5457801u:goto L534789;
case 5457820u:goto L53479c;
case 5457857u:goto L5347c1;
case 5457862u:goto L5347c6;
case 5457876u:goto L5347d4;
case 5457885u:goto L5347dd;
case 5457904u:goto L5347f0;
case 5457915u:goto L5347fb;
case 5457929u:goto L534809;
default:goto out_flags;}
L5346e0:steps+=7;
{u32 x=r4,y=(272u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5457638u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(268u+r4),r0,5457645u);
r0=LD(u32,4,(4u+r6),5457652u);
{u32 x=LD(u8,1,(1297u+r0),5457655u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5347fb;
L534704:steps+=7;
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5457672u);r4=p;}
{u32 x=131097u,p=r4-4;ST(u32,4,p,x,5457673u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5457678u);r4=p;}
{u32 x=7379080u,p=r4-4;ST(u32,4,p,x,5457680u);r4=p;}
{u32 x=2147483649u,p=r4-4;ST(u32,4,p,x,5457685u);r4=p;}
{u32 t=LD(u32,4,(7229452u),5457690u),p=r4-4;ST(u32,4,p,5457696u,5457690u);r4=p;pc=t;goto out;}
L534720:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5347fb;
L534728:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5457704u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,5457705u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5457710u);r4=p;}
r2=(25u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5457715u);r4=p;}
ST(u8,1,(28u+r4),((r0>>0)&255u),5457716u);
{u32 t=6940160u,p=r4-4;ST(u32,4,p,5457725u,5457720u);r4=p;pc=t;goto out;}
L53473d:steps+=14;
r7=LD(u32,4,(7229468u),5457725u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5457738u);r4=p;}
r0=LD(u32,4,(12u+r4),5457739u);
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5457747u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5457752u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5457753u);r4=p;}
{u32 x=7379104u,p=r4-4;ST(u32,4,p,x,5457755u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5457760u);r4=p;}
ST(u32,4,(28u+r4),256u,5457761u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5457771u,5457769u);r4=p;pc=t;goto out;}
L53476b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53479c;
L53476f:steps+=5;
r1=LD(u32,4,(4u+r4),5457775u);
ST(u8,1,(16u+r4+(r1<<0)),((r0>>0)&255u),5457779u);
r0=(16u+r4);
r2=(1u+r0);
r7=r7;
L534780:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5457792u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5457792u;goto out_flags;}goto L534780;}
L534789:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5457803u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5457808u);r4=p;}
r1=(520u+r6);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5457820u,5457815u);r4=p;pc=t;goto out;}
L53479c:steps+=12;
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5457824u);r4=p;}
r0=LD(u32,4,(12u+r4),5457825u);
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5457833u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5457838u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5457839u);r4=p;}
{u32 x=7378904u,p=r4-4;ST(u32,4,p,x,5457841u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5457846u);r4=p;}
ST(u32,4,(28u+r4),256u,5457847u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5457857u,5457855u);r4=p;pc=t;goto out;}
L5347c1:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5457859u);r4+=4;r7=x;}
if(!zf)goto L5347f0;
L5347c6:steps+=4;
r1=LD(u32,4,(0u+r4),5457862u);
ST(u8,1,(12u+r4+(r1<<0)),((r0>>0)&255u),5457865u);
r0=(12u+r4);
r2=(1u+r0);
L5347d4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5457876u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5457876u;goto out_flags;}goto L5347d4;}
L5347dd:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5457887u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5457892u);r4=p;}
r1=(548u+r6);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5457904u,5457899u);r4=p;pc=t;goto out;}
L5347f0:steps+=3;
r0=LD(u32,4,(4u+r4),5457904u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5457908u);r4=p;}
{u32 t=LD(u32,4,(7229460u),5457909u),p=r4-4;ST(u32,4,p,5457915u,5457909u);r4=p;pc=t;goto out;}
L5347fb:steps+=3;
r1=LD(u32,4,(268u+r4),5457915u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5457929u,5457924u);r4=p;pc=t;goto out;}
L534809:steps+=2;
{u32 x=r4,y=(272u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5457935u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f534810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5457936u:goto L534810;
case 5457958u:goto L534826;
case 5457987u:goto L534843;
case 5457989u:goto L534845;
case 5458000u:goto L534850;
case 5458004u:goto L534854;
case 5458019u:goto L534863;
case 5458027u:goto L53486b;
case 5458033u:goto L534871;
case 5458058u:goto L53488a;
case 5458073u:goto L534899;
case 5458081u:goto L5348a1;
case 5458087u:goto L5348a7;
case 5458105u:goto L5348b9;
case 5458116u:goto L5348c4;
case 5458117u:goto L5348c5;
default:goto out_flags;}
L534810:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5457939u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r6),5457942u);
{u32 x=LD(u8,1,(1297u+r0),5457945u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5348c5;
L534826:steps+=10;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5457962u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5457967u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5457968u);r4=p;}
{u32 x=983103u,p=r4-4;ST(u32,4,p,x,5457970u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5457975u);r4=p;}
{u32 x=7379112u,p=r4-4;ST(u32,4,p,x,5457977u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5457982u);r4=p;}
{u32 x=7379080u,p=r4-4;ST(u32,4,p,x,5457984u);r4=p;}
goto L534845;
L534843:steps+=1;
if(of)goto L534845;
L534845:steps+=2;
{u32 x=2147483649u,p=r4-4;ST(u32,4,p,x,5457989u);r4=p;}
{u32 t=LD(u32,4,(7229464u),5457994u),p=r4-4;ST(u32,4,p,5458000u,5457994u);r4=p;pc=t;goto out;}
L534850:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5348c5;
L534854:steps+=3;
{u32 x=LD(u32,4,(544u+r6),5458004u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(540u+r6),5458011u);
if(cf)goto L53486b;
L534863:steps+=2;
r0=LD(u32,4,(524u+r6),5458019u);
goto L534871;
L53486b:steps+=1;
r0=(524u+r6);
L534871:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5458033u);r4=p;}
r7=LD(u32,4,(7229456u),5458034u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5458040u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5458041u);r4=p;}
r0=LD(u32,4,(16u+r4),5458042u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5458046u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5458048u);r4=p;}
{u32 x=7379104u,p=r4-4;ST(u32,4,p,x,5458050u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5458055u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5458058u,5458056u);r4=p;pc=t;goto out;}
L53488a:steps+=3;
{u32 x=LD(u32,4,(572u+r6),5458058u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(568u+r6),5458065u);
if(cf)goto L5348a1;
L534899:steps+=2;
r6=LD(u32,4,(552u+r6),5458073u);
goto L5348a7;
L5348a1:steps+=1;
{u32 x=r6,y=(552u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5348a7:steps+=8;
r1=LD(u32,4,(8u+r4),5458087u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5458091u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5458092u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5458093u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5458095u);r4=p;}
{u32 x=7378904u,p=r4-4;ST(u32,4,p,x,5458097u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5458102u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5458105u,5458103u);r4=p;pc=t;goto out;}
L5348b9:steps+=3;
r2=LD(u32,4,(8u+r4),5458105u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5458109u);r4=p;}
{u32 t=LD(u32,4,(7229460u),5458110u),p=r4-4;ST(u32,4,p,5458116u,5458110u);r4=p;pc=t;goto out;}
L5348c4:steps+=1;
{u32 x=LD(u32,4,r4,5458116u);r4+=4;r7=x;}
L5348c5:steps+=3;
{u32 x=LD(u32,4,r4,5458117u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5458121u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5348d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5458128u:goto L5348d0;
case 5458158u:goto L5348ee;
case 5458174u:goto L5348fe;
case 5458178u:goto L534902;
case 5458192u:goto L534910;
default:goto out_flags;}
L5348d0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5458128u);r4=p;}
r0=LD(u32,4,(4u+r0),5458129u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(1628u+r0),5458134u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r6),15u,5458140u);
ST(u32,4,(20u+r6),r1,5458147u);
ST(u32,4,(0u+r4),r1,5458150u);
ST(u8,1,(4u+r6),((r1>>0)&255u),5458153u);
if(zf)goto L534902;
L5348ee:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5458158u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5458160u);r4=p;}
{u32 x=r0,y=(1608u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5458166u);r4=p;}
r1=r6;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5458174u,5458169u);r4=p;pc=t;goto out;}
L5348fe:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5458176u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5458177u);r4+=4;goto out;}
L534902:steps+=4;
{u32 x=15u,p=r4-4;ST(u32,4,p,x,5458178u);r4=p;}
{u32 x=7379116u,p=r4-4;ST(u32,4,p,x,5458180u);r4=p;}
r1=r6;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5458192u,5458187u);r4=p;pc=t;goto out;}
L534910:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5458194u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5458195u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f534920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5458208u:goto L534920;
case 5458266u:goto L53495a;
case 5458281u:goto L534969;
case 5458292u:goto L534974;
case 5458297u:goto L534979;
case 5458319u:goto L53498f;
case 5458326u:goto L534996;
case 5458342u:goto L5349a6;
case 5458358u:goto L5349b6;
case 5458402u:goto L5349e2;
case 5458443u:goto L534a0b;
case 5458498u:goto L534a42;
case 5458511u:goto L534a4f;
case 5458527u:goto L534a5f;
case 5458541u:goto L534a6d;
case 5458550u:goto L534a76;
case 5458558u:goto L534a7e;
case 5458564u:goto L534a84;
case 5458606u:goto L534aae;
case 5458625u:goto L534ac1;
case 5458634u:goto L534aca;
case 5458642u:goto L534ad2;
case 5458648u:goto L534ad8;
case 5458690u:goto L534b02;
case 5458703u:goto L534b0f;
case 5458746u:goto L534b3a;
case 5458759u:goto L534b47;
case 5458804u:goto L534b74;
case 5458815u:goto L534b7f;
case 5458823u:goto L534b87;
case 5458832u:goto L534b90;
case 5458835u:goto L534b93;
case 5458839u:goto L534b97;
case 5458845u:goto L534b9d;
case 5458857u:goto L534ba9;
case 5458862u:goto L534bae;
case 5458871u:goto L534bb7;
case 5458893u:goto L534bcd;
case 5458900u:goto L534bd4;
case 5458909u:goto L534bdd;
case 5458928u:goto L534bf0;
case 5458944u:goto L534c00;
case 5458951u:goto L534c07;
case 5458960u:goto L534c10;
case 5458979u:goto L534c23;
case 5458989u:goto L534c2d;
case 5459005u:goto L534c3d;
case 5459009u:goto L534c41;
case 5459030u:goto L534c56;
default:goto out_flags;}
L534920:steps+=16;
{u32 x=r4,y=(332u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5458214u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(324u+r4),r0,5458221u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5458228u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5458229u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5458230u);r4=p;}
r6=r1;
r0=(460u+r6);
ST(u8,1,(0u+r0),0u,5458239u);
ST(u32,4,(32u+r4),r0,5458242u);
r0=LD(u32,4,(4u+r6),5458246u);
ST(u8,1,(461u+r6),0u,5458249u);
{u32 x=LD(u8,1,(1297u+r0),5458256u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5458263u);r4=p;}
if(zf)goto L534974;
L53495a:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5458266u);r4=p;}
r7=(23u+r4);
ST(u8,1,(23u+r4),0u,5458271u);
{u32 t=5548576u,p=r4-4;ST(u32,4,p,5458281u,5458276u);r4=p;pc=t;goto out;}
L534969:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(19u+r4),5458283u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
goto L534c41;
L534974:steps+=1;
{u32 t=5457632u,p=r4-4;ST(u32,4,p,5458297u,5458292u);r4=p;pc=t;goto out;}
L534979:steps+=6;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=15u,p=r4-4;ST(u32,4,p,x,5458299u);r4=p;}
ST(u32,4,(44u+r4),r7,5458301u);
ST(u32,4,(52u+r4),r7,5458305u);
ST(u32,4,(56u+r4),r7,5458309u);
{u32 t=LD(u32,4,(7230372u),5458313u),p=r4-4;ST(u32,4,p,5458319u,5458313u);r4=p;pc=t;goto out;}
L53498f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5458319u);r4=p;}
{u32 t=LD(u32,4,(7229524u),5458320u),p=r4-4;ST(u32,4,p,5458326u,5458320u);r4=p;pc=t;goto out;}
L534996:steps+=4;
{u32 x=32512u,p=r4-4;ST(u32,4,p,x,5458326u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5458331u);r4=p;}
ST(u32,4,(76u+r4),r0,5458332u);
{u32 t=LD(u32,4,(7230328u),5458336u),p=r4-4;ST(u32,4,p,5458342u,5458336u);r4=p;pc=t;goto out;}
L5349a6:steps+=4;
{u32 x=32514u,p=r4-4;ST(u32,4,p,x,5458342u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5458347u);r4=p;}
ST(u32,4,(72u+r4),r0,5458348u);
{u32 t=LD(u32,4,(7230360u),5458352u),p=r4-4;ST(u32,4,p,5458358u,5458352u);r4=p;pc=t;goto out;}
L5349b6:steps+=9;
ST(u32,4,(60u+r4),r0,5458358u);
r0=LD(u32,4,(7789764u),5458362u);
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5458371u);r4=p;}
ST(u32,4,(60u+r4),r0,5458372u);
ST(u32,4,(48u+r4),5457120u,5458376u);
ST(u32,4,(80u+r4),7379132u,5458384u);
ST(u32,4,(76u+r4),r7,5458392u);
{u32 t=LD(u32,4,(7230584u),5458396u),p=r4-4;ST(u32,4,p,5458402u,5458396u);r4=p;pc=t;goto out;}
L5349e2:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5458402u);r4=p;}
{u32 x=2194276352u,p=r4-4;ST(u32,4,p,x,5458403u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5458412u);r4=p;}
ST(u32,4,(32u+r4),r7,5458413u);
ST(u32,4,(36u+r4),r7,5458417u);
ST(u32,4,(40u+r4),306u,5458421u);
ST(u32,4,(44u+r4),162u,5458429u);
{u32 t=LD(u32,4,(7230368u),5458437u),p=r4-4;ST(u32,4,p,5458443u,5458437u);r4=p;pc=t;goto out;}
L534a0b:steps+=19;
r0=LD(u32,4,(7789764u),5458443u);
r1=LD(u32,4,(32u+r4),5458448u);
{u32 x=r1,y=(LD(u32,4,(24u+r4),5458452u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(28u+r4),5458456u);
{u32 x=r2,y=(LD(u32,4,(20u+r4),5458460u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5458464u);r4=p;}
r5=LD(u32,4,(7230560u),5458465u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5458471u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5458472u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5458473u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5458474u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5458475u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5458476u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5458478u);r4=p;}
{u32 x=2194276352u,p=r4-4;ST(u32,4,p,x,5458480u);r4=p;}
{u32 x=7379144u,p=r4-4;ST(u32,4,p,x,5458485u);r4=p;}
{u32 x=7379132u,p=r4-4;ST(u32,4,p,x,5458490u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5458495u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5458498u,5458496u);r4=p;pc=t;goto out;}
L534a42:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5458498u);r4=p;}
{u32 x=4294967275u,p=r4-4;ST(u32,4,p,x,5458499u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5458501u);r4=p;}
ST(u32,4,(24u+r6),r0,5458502u);
{u32 t=LD(u32,4,(7230248u),5458505u),p=r4-4;ST(u32,4,p,5458511u,5458505u);r4=p;pc=t;goto out;}
L534a4f:steps+=7;
r0=LD(u32,4,(24u+r6),5458511u);
r3=LD(u32,4,(7230348u),5458514u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5458520u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5458521u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5458523u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5458524u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5458527u,5458525u);r4=p;pc=t;goto out;}
L534a5f:steps+=6;
r1=LD(u32,4,(24u+r6),5458527u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5458530u);r4=p;}
{u32 x=1000u,p=r4-4;ST(u32,4,p,x,5458531u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5458536u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5458538u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5458541u,5458539u);r4=p;pc=t;goto out;}
L534a6d:steps+=2;
{u32 x=LD(u32,4,(544u+r6),5458541u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L534a7e;
L534a76:steps+=2;
r0=LD(u32,4,(524u+r6),5458550u);
goto L534a84;
L534a7e:steps+=1;
r0=(524u+r6);
L534a84:steps+=15;
r2=LD(u32,4,(7789764u),5458564u);
r1=LD(u32,4,(24u+r6),5458570u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5458573u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5458574u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5458575u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5458576u);r4=p;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,5458577u);r4=p;}
{u32 x=204u,p=r4-4;ST(u32,4,p,x,5458579u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5458584u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5458586u);r4=p;}
{u32 x=1350631424u,p=r4-4;ST(u32,4,p,x,5458588u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5458593u);r4=p;}
{u32 x=7372004u,p=r4-4;ST(u32,4,p,x,5458594u);r4=p;}
{u32 x=512u,p=r4-4;ST(u32,4,p,x,5458599u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5458606u,5458604u);r4=p;pc=t;goto out;}
L534aae:steps+=8;
r2=LD(u32,4,(8u+r6),5458606u);
r3=LD(u32,4,(7230484u),5458609u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5458615u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5458616u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5458617u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5458619u);r4=p;}
ST(u32,4,(32u+r6),r0,5458620u);
{u32 t=r3,p=r4-4;ST(u32,4,p,5458625u,5458623u);r4=p;pc=t;goto out;}
L534ac1:steps+=2;
{u32 x=LD(u32,4,(572u+r6),5458625u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L534ad2;
L534aca:steps+=2;
r0=LD(u32,4,(552u+r6),5458634u);
goto L534ad8;
L534ad2:steps+=1;
r0=(552u+r6);
L534ad8:steps+=15;
r1=LD(u32,4,(7789764u),5458648u);
r2=LD(u32,4,(24u+r6),5458654u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5458657u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5458658u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5458659u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5458660u);r4=p;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,5458661u);r4=p;}
{u32 x=204u,p=r4-4;ST(u32,4,p,x,5458663u);r4=p;}
{u32 x=65u,p=r4-4;ST(u32,4,p,x,5458668u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5458670u);r4=p;}
{u32 x=1350631456u,p=r4-4;ST(u32,4,p,x,5458672u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5458677u);r4=p;}
{u32 x=7372004u,p=r4-4;ST(u32,4,p,x,5458678u);r4=p;}
{u32 x=512u,p=r4-4;ST(u32,4,p,x,5458683u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5458690u,5458688u);r4=p;pc=t;goto out;}
L534b02:steps+=7;
r1=LD(u32,4,(8u+r6),5458690u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5458693u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5458694u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5458695u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5458697u);r4=p;}
ST(u32,4,(36u+r6),r0,5458698u);
{u32 t=r3,p=r4-4;ST(u32,4,p,5458703u,5458701u);r4=p;pc=t;goto out;}
L534b0f:steps+=15;
r2=LD(u32,4,(7789764u),5458703u);
r0=LD(u32,4,(24u+r6),5458709u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5458712u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5458713u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5458714u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5458716u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5458717u);r4=p;}
{u32 x=72u,p=r4-4;ST(u32,4,p,x,5458719u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5458721u);r4=p;}
{u32 x=222u,p=r4-4;ST(u32,4,p,x,5458723u);r4=p;}
{u32 x=1342242817u,p=r4-4;ST(u32,4,p,x,5458728u);r4=p;}
{u32 x=7379168u,p=r4-4;ST(u32,4,p,x,5458733u);r4=p;}
{u32 x=7372020u,p=r4-4;ST(u32,4,p,x,5458738u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5458743u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5458746u,5458744u);r4=p;pc=t;goto out;}
L534b3a:steps+=7;
r1=LD(u32,4,(8u+r6),5458746u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5458749u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5458751u);r4=p;}
r7=r0;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5458754u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5458756u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5458759u,5458757u);r4=p;pc=t;goto out;}
L534b47:steps+=15;
r2=LD(u32,4,(7789764u),5458759u);
r0=LD(u32,4,(24u+r6),5458765u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5458768u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5458770u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5458771u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5458773u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5458774u);r4=p;}
{u32 x=72u,p=r4-4;ST(u32,4,p,x,5458776u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5458778u);r4=p;}
{u32 x=222u,p=r4-4;ST(u32,4,p,x,5458780u);r4=p;}
{u32 x=1342242816u,p=r4-4;ST(u32,4,p,x,5458785u);r4=p;}
{u32 x=7379176u,p=r4-4;ST(u32,4,p,x,5458790u);r4=p;}
{u32 x=7372020u,p=r4-4;ST(u32,4,p,x,5458795u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5458800u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5458804u,5458802u);r4=p;pc=t;goto out;}
L534b74:steps+=6;
r1=LD(u32,4,(8u+r6),5458804u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5458807u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5458809u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5458810u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5458812u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5458815u,5458813u);r4=p;pc=t;goto out;}
L534b7f:steps+=2;
r3=LD(u32,4,(24u+r6),5458815u);
{u32 t=5456512u,p=r4-4;ST(u32,4,p,5458823u,5458818u);r4=p;pc=t;goto out;}
L534b87:steps+=2;
{u32 x=LD(u32,4,(568u+r6),5458823u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L534b93;
L534b90:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5458832u);r4=p;}
goto L534b97;
L534b93:steps+=2;
r2=LD(u32,4,(32u+r6),5458835u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5458838u);r4=p;}
L534b97:steps+=1;
{u32 t=LD(u32,4,(7230420u),5458839u),p=r4-4;ST(u32,4,p,5458845u,5458839u);r4=p;pc=t;goto out;}
L534b9d:steps+=4;
r0=LD(u32,4,(24u+r6),5458845u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5458848u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5458850u);r4=p;}
{u32 t=LD(u32,4,(7230264u),5458851u),p=r4-4;ST(u32,4,p,5458857u,5458851u);r4=p;pc=t;goto out;}
L534ba9:steps+=1;
{u32 t=5456640u,p=r4-4;ST(u32,4,p,5458862u,5458857u);r4=p;pc=t;goto out;}
L534bae:steps+=3;
r7=LD(u32,4,(36u+r4),5458862u);
{u32 x=LD(u8,1,(0u+r7),5458866u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L534c23;
L534bb7:steps+=7;
r2=LD(u32,4,(32u+r6),5458871u);
r3=LD(u32,4,(7230380u),5458874u);
{u32 x=256u,p=r4-4;ST(u32,4,p,x,5458880u);r4=p;}
r1=(84u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5458889u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5458890u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5458893u,5458891u);r4=p;pc=t;goto out;}
L534bcd:steps+=2;
r0=(80u+r4);
r2=(1u+r0);
L534bd4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5458900u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5458900u;goto out_flags;}goto L534bd4;}
L534bdd:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5458911u);r4=p;}
r0=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5458916u);r4=p;}
r1=(520u+r6);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5458928u,5458923u);r4=p;pc=t;goto out;}
L534bf0:steps+=6;
r2=LD(u32,4,(36u+r6),5458928u);
{u32 x=256u,p=r4-4;ST(u32,4,p,x,5458931u);r4=p;}
r1=(84u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5458940u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5458941u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5458944u,5458942u);r4=p;pc=t;goto out;}
L534c00:steps+=2;
r0=(80u+r4);
r2=(1u+r0);
L534c07:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5458951u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5458951u;goto out_flags;}goto L534c07;}
L534c10:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5458962u);r4=p;}
r0=(84u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5458967u);r4=p;}
r1=(548u+r6);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5458979u,5458974u);r4=p;pc=t;goto out;}
L534c23:steps+=3;
r1=LD(u32,4,(24u+r6),5458979u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5458982u);r4=p;}
{u32 t=LD(u32,4,(7230244u),5458983u),p=r4-4;ST(u32,4,p,5458989u,5458983u);r4=p;pc=t;goto out;}
L534c2d:steps+=4;
r2=LD(u32,4,(4u+r6),5458989u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5458992u);r4=p;}
ST(u32,4,(24u+r6),0u,5458993u);
{u32 t=5548576u,p=r4-4;ST(u32,4,p,5459005u,5459000u);r4=p;pc=t;goto out;}
L534c3d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r7),5459007u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
L534c41:steps+=8;
r1=LD(u32,4,(340u+r4),5459009u);
{u32 x=LD(u32,4,r4,5459016u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5459017u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5459018u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,r4,5459022u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5459030u,5459025u);r4=p;pc=t;goto out;}
L534c56:steps+=2;
{u32 x=r4,y=(332u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5459036u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f534c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5459040u:goto L534c60;
case 5459136u:goto L534cc0;
case 5459151u:goto L534ccf;
case 5459159u:goto L534cd7;
case 5459165u:goto L534cdd;
case 5459179u:goto L534ceb;
case 5459201u:goto L534d01;
case 5459248u:goto L534d30;
case 5459265u:goto L534d41;
case 5459271u:goto L534d47;
case 5459298u:goto L534d62;
case 5459312u:goto L534d70;
case 5459322u:goto L534d7a;
case 5459325u:goto L534d7d;
case 5459333u:goto L534d85;
case 5459344u:goto L534d90;
case 5459351u:goto L534d97;
case 5459354u:goto L534d9a;
case 5459396u:goto L534dc4;
case 5459421u:goto L534ddd;
case 5459452u:goto L534dfc;
case 5459487u:goto L534e1f;
case 5459516u:goto L534e3c;
case 5459525u:goto L534e45;
case 5459535u:goto L534e4f;
case 5459566u:goto L534e6e;
case 5459595u:goto L534e8b;
case 5459621u:goto L534ea5;
case 5459650u:goto L534ec2;
case 5459676u:goto L534edc;
case 5459710u:goto L534efe;
case 5459736u:goto L534f18;
case 5459765u:goto L534f35;
case 5459791u:goto L534f4f;
case 5459820u:goto L534f6c;
case 5459837u:goto L534f7d;
case 5459850u:goto L534f8a;
case 5459853u:goto L534f8d;
case 5459888u:goto L534fb0;
case 5459901u:goto L534fbd;
case 5459904u:goto L534fc0;
case 5459934u:goto L534fde;
case 5459947u:goto L534feb;
case 5459950u:goto L534fee;
case 5459980u:goto L53500c;
case 5459993u:goto L535019;
case 5459996u:goto L53501c;
case 5460026u:goto L53503a;
case 5460033u:goto L535041;
case 5460039u:goto L535047;
case 5460041u:goto L535049;
case 5460042u:goto L53504a;
case 5460072u:goto L535068;
case 5460085u:goto L535075;
case 5460088u:goto L535078;
case 5460118u:goto L535096;
case 5460131u:goto L5350a3;
case 5460134u:goto L5350a6;
case 5460164u:goto L5350c4;
case 5460177u:goto L5350d1;
case 5460180u:goto L5350d4;
case 5460210u:goto L5350f2;
case 5460223u:goto L5350ff;
case 5460226u:goto L535102;
case 5460256u:goto L535120;
case 5460269u:goto L53512d;
case 5460272u:goto L535130;
case 5460302u:goto L53514e;
case 5460315u:goto L53515b;
case 5460318u:goto L53515e;
case 5460348u:goto L53517c;
case 5460358u:goto L535186;
case 5460361u:goto L535189;
case 5460393u:goto L5351a9;
case 5460403u:goto L5351b3;
case 5460406u:goto L5351b6;
case 5460437u:goto L5351d5;
case 5460466u:goto L5351f2;
case 5460473u:goto L5351f9;
case 5460492u:goto L53520c;
case 5460511u:goto L53521f;
case 5460550u:goto L535246;
case 5460574u:goto L53525e;
case 5460615u:goto L535287;
case 5460671u:goto L5352bf;
case 5460684u:goto L5352cc;
case 5460700u:goto L5352dc;
case 5460714u:goto L5352ea;
case 5460755u:goto L535313;
case 5460774u:goto L535326;
case 5460801u:goto L535341;
case 5460802u:goto L535342;
case 5460804u:goto L535344;
case 5460805u:goto L535345;
case 5460809u:goto L535349;
case 5460813u:goto L53534d;
case 5460823u:goto L535357;
case 5460831u:goto L53535f;
case 5460843u:goto L53536b;
case 5460850u:goto L535372;
case 5460860u:goto L53537c;
case 5460879u:goto L53538f;
case 5460894u:goto L53539e;
case 5460911u:goto L5353af;
case 5460916u:goto L5353b4;
case 5460921u:goto L5353b9;
case 5460936u:goto L5353c8;
case 5460943u:goto L5353cf;
case 5460962u:goto L5353e2;
case 5460978u:goto L5353f2;
case 5461046u:goto L535436;
case 5461054u:goto L53543e;
case 5461070u:goto L53544e;
case 5461072u:goto L535450;
case 5461088u:goto L535460;
case 5461134u:goto L53548e;
case 5461145u:goto L535499;
case 5461166u:goto L5354ae;
case 5461190u:goto L5354c6;
case 5461205u:goto L5354d5;
case 5461215u:goto L5354df;
case 5461218u:goto L5354e2;
case 5461237u:goto L5354f5;
case 5461261u:goto L53550d;
case 5461276u:goto L53551c;
case 5461286u:goto L535526;
case 5461289u:goto L535529;
case 5461294u:goto L53552e;
case 5461308u:goto L53553c;
case 5461313u:goto L535541;
case 5461330u:goto L535552;
case 5461337u:goto L535559;
case 5461349u:goto L535565;
case 5461356u:goto L53556c;
case 5461361u:goto L535571;
case 5461373u:goto L53557d;
case 5461396u:goto L535594;
case 5461401u:goto L535599;
case 5461408u:goto L5355a0;
case 5461413u:goto L5355a5;
case 5461430u:goto L5355b6;
case 5461437u:goto L5355bd;
case 5461449u:goto L5355c9;
case 5461456u:goto L5355d0;
case 5461461u:goto L5355d5;
case 5461473u:goto L5355e1;
case 5461496u:goto L5355f8;
case 5461498u:goto L5355fa;
case 5461505u:goto L535601;
case 5461510u:goto L535606;
case 5461527u:goto L535617;
case 5461534u:goto L53561e;
case 5461546u:goto L53562a;
case 5461553u:goto L535631;
case 5461558u:goto L535636;
case 5461570u:goto L535642;
case 5461592u:goto L535658;
case 5461594u:goto L53565a;
case 5461598u:goto L53565e;
case 5461603u:goto L535663;
case 5461613u:goto L53566d;
case 5461626u:goto L53567a;
case 5461629u:goto L53567d;
case 5461668u:goto L5356a4;
case 5461681u:goto L5356b1;
case 5461684u:goto L5356b4;
case 5461693u:goto L5356bd;
case 5461701u:goto L5356c5;
case 5461734u:goto L5356e6;
case 5461743u:goto L5356ef;
case 5461771u:goto L53570b;
case 5461775u:goto L53570f;
case 5461785u:goto L535719;
case 5461803u:goto L53572b;
case 5461812u:goto L535734;
case 5461825u:goto L535741;
case 5461828u:goto L535744;
case 5461858u:goto L535762;
case 5461871u:goto L53576f;
case 5461874u:goto L535772;
case 5461904u:goto L535790;
case 5461917u:goto L53579d;
case 5461920u:goto L5357a0;
case 5461950u:goto L5357be;
case 5461959u:goto L5357c7;
case 5461972u:goto L5357d4;
case 5461975u:goto L5357d7;
case 5462005u:goto L5357f5;
case 5462018u:goto L535802;
case 5462021u:goto L535805;
case 5462051u:goto L535823;
case 5462064u:goto L535830;
case 5462067u:goto L535833;
case 5462086u:goto L535846;
case 5462114u:goto L535862;
case 5462122u:goto L53586a;
case 5462131u:goto L535873;
case 5462144u:goto L535880;
case 5462147u:goto L535883;
case 5462177u:goto L5358a1;
case 5462190u:goto L5358ae;
case 5462193u:goto L5358b1;
case 5462223u:goto L5358cf;
case 5462236u:goto L5358dc;
case 5462239u:goto L5358df;
case 5462269u:goto L5358fd;
case 5462278u:goto L535906;
case 5462291u:goto L535913;
case 5462294u:goto L535916;
case 5462324u:goto L535934;
case 5462337u:goto L535941;
case 5462340u:goto L535944;
case 5462370u:goto L535962;
case 5462383u:goto L53596f;
case 5462386u:goto L535972;
case 5462416u:goto L535990;
case 5462429u:goto L53599d;
case 5462432u:goto L5359a0;
case 5462439u:goto L5359a7;
case 5462467u:goto L5359c3;
case 5462475u:goto L5359cb;
case 5462503u:goto L5359e7;
case 5462507u:goto L5359eb;
case 5462527u:goto L5359ff;
case 5462562u:goto L535a22;
case 5462566u:goto L535a26;
case 5462586u:goto L535a3a;
case 5462617u:goto L535a59;
case 5462621u:goto L535a5d;
case 5462628u:goto L535a64;
case 5462632u:goto L535a68;
case 5462644u:goto L535a74;
case 5462655u:goto L535a7f;
case 5462665u:goto L535a89;
case 5462668u:goto L535a8c;
case 5462684u:goto L535a9c;
case 5462702u:goto L535aae;
case 5462711u:goto L535ab7;
case 5462721u:goto L535ac1;
case 5462724u:goto L535ac4;
case 5462734u:goto L535ace;
case 5462753u:goto L535ae1;
case 5462762u:goto L535aea;
case 5462779u:goto L535afb;
case 5462786u:goto L535b02;
case 5462803u:goto L535b13;
case 5462815u:goto L535b1f;
case 5462827u:goto L535b2b;
case 5462839u:goto L535b37;
case 5462848u:goto L535b40;
case 5462860u:goto L535b4c;
case 5462872u:goto L535b58;
case 5462884u:goto L535b64;
case 5462896u:goto L535b70;
case 5462901u:goto L535b75;
case 5462929u:goto L535b91;
case 5462933u:goto L535b95;
case 5462952u:goto L535ba8;
case 5462957u:goto L535bad;
case 5462974u:goto L535bbe;
case 5462978u:goto L535bc2;
case 5462993u:goto L535bd1;
case 5462998u:goto L535bd6;
case 5463015u:goto L535be7;
case 5463019u:goto L535beb;
case 5463037u:goto L535bfd;
case 5463042u:goto L535c02;
case 5463059u:goto L535c13;
case 5463063u:goto L535c17;
case 5463081u:goto L535c29;
case 5463086u:goto L535c2e;
case 5463103u:goto L535c3f;
case 5463107u:goto L535c43;
case 5463125u:goto L535c55;
case 5463130u:goto L535c5a;
case 5463146u:goto L535c6a;
case 5463153u:goto L535c71;
case 5463167u:goto L535c7f;
case 5463172u:goto L535c84;
case 5463186u:goto L535c92;
case 5463199u:goto L535c9f;
case 5463202u:goto L535ca2;
case 5463237u:goto L535cc5;
case 5463250u:goto L535cd2;
case 5463253u:goto L535cd5;
case 5463283u:goto L535cf3;
case 5463296u:goto L535d00;
case 5463299u:goto L535d03;
case 5463329u:goto L535d21;
case 5463338u:goto L535d2a;
case 5463351u:goto L535d37;
case 5463354u:goto L535d3a;
case 5463363u:goto L535d43;
case 5463376u:goto L535d50;
case 5463379u:goto L535d53;
case 5463409u:goto L535d71;
case 5463422u:goto L535d7e;
case 5463425u:goto L535d81;
case 5463459u:goto L535da3;
case 5463472u:goto L535db0;
case 5463482u:goto L535dba;
case 5463492u:goto L535dc4;
case 5463510u:goto L535dd6;
case 5463519u:goto L535ddf;
case 5463532u:goto L535dec;
case 5463535u:goto L535def;
case 5463570u:goto L535e12;
case 5463583u:goto L535e1f;
case 5463586u:goto L535e22;
case 5463600u:goto L535e30;
case 5463616u:goto L535e40;
case 5463629u:goto L535e4d;
case 5463632u:goto L535e50;
case 5463634u:goto L535e52;
case 5463667u:goto L535e73;
default:goto out_flags;}
L534c60:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5459040u);r4=p;}
{u32 x=7125666u,p=r4-4;ST(u32,4,p,x,5459042u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5459047u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5459053u);r4=p;}
{u32 x=r4,y=(768u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5459060u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(760u+r4),r0,5459067u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5459074u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5459075u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5459076u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5459077u);r4=p;}
r0=LD(u32,4,(7721152u),5459078u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5459085u);r4=p;}
r0=(788u+r4);
ST(u32,4,(0u+X->fs),r0,5459093u);
r5=LD(u32,4,(804u+r4),5459099u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5459108u);
ST(u8,1,(461u+r5),((r0>>0)&255u),5459112u);
ST(u8,1,(460u+r5),((r0>>0)&255u),5459118u);
r0=(692u+r4);
{u32 t=6107360u,p=r4-4;ST(u32,4,p,5459136u,5459131u);r4=p;pc=t;goto out;}
L534cc0:steps+=3;
{u32 x=LD(u32,4,(572u+r5),5459136u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(568u+r5),5459143u);
if(cf)goto L534cd7;
L534ccf:steps+=2;
r0=LD(u32,4,(552u+r5),5459151u);
goto L534cdd;
L534cd7:steps+=1;
r0=(552u+r5);
L534cdd:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5459165u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5459166u);r4=p;}
r0=(700u+r4);
{u32 t=6107408u,p=r4-4;ST(u32,4,p,5459179u,5459174u);r4=p;pc=t;goto out;}
L534ceb:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=(692u+r4);
r3=(440u+r4);
{u32 t=6107600u,p=r4-4;ST(u32,4,p,5459201u,5459196u);r4=p;pc=t;goto out;}
L534d01:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(660u+r4),15u,5459203u);
ST(u32,4,(656u+r4),r3,5459214u);
ST(u8,1,(640u+r4),((r3>>0)&255u),5459221u);
ST(u32,4,(796u+r4),r3,5459228u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L534d30;
L534d30:steps+=5;
r0=LD(u8,1,(440u+r4+(r7<<0)),5459248u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5459256u);r4=p;}
{u32 x=7379184u,p=r4-4;ST(u32,4,p,x,5459257u);r4=p;}
r6=(40u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5459271u,5459266u);r4=p;pc=t;goto out;}
L534d41:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r1>>8)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r5,y=(r4)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{pc=5459269u;goto out_flags;}
L534d47:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5459274u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5459276u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5459277u);r4=p;}
r1=(648u+r4);
ST(u8,1,(808u+r4),1u,5459285u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5459298u,5459293u);r4=p;pc=t;goto out;}
L534d62:steps+=3;
ST(u8,1,(796u+r4),((r3>>0)&255u),5459298u);
{u32 x=LD(u32,4,(56u+r4),5459305u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L534d7d;
L534d70:steps+=3;
r1=LD(u32,4,(36u+r4),5459312u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5459316u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5459322u,5459317u);r4=p;pc=t;goto out;}
L534d7a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L534d7d:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5459248u;goto out_flags;}goto L534d30;}
L534d85:steps+=3;
r0=LD(u32,4,(4u+r5),5459333u);
{u32 x=LD(u32,4,(1656u+r0),5459336u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L534d97;
L534d90:steps+=2;
{u32 x=r0,y=(1636u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L534d9a;
L534d97:steps+=1;
{u32 x=r0,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L534d9a:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5459354u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5459356u);r4=p;}
r7=15u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5459362u);r4=p;}
r1=(480u+r4);
ST(u32,4,(504u+r4),r7,5459370u);
ST(u32,4,(500u+r4),r3,5459377u);
ST(u8,1,(484u+r4),((r3>>0)&255u),5459384u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5459396u,5459391u);r4=p;pc=t;goto out;}
L534dc4:steps+=5;
r2=(636u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5459403u);r4=p;}
r1=(36u+r4);
ST(u8,1,(800u+r4),2u,5459408u);
{u32 t=5446592u,p=r4-4;ST(u32,4,p,5459421u,5459416u);r4=p;pc=t;goto out;}
L534ddd:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(112u+r4),r0,5459424u);
r0=(520u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5459434u);r4=p;}
r1=(124u+r4);
ST(u8,1,(800u+r4),3u,5459439u);
{u32 t=5446592u,p=r4-4;ST(u32,4,p,5459452u,5459447u);r4=p;pc=t;goto out;}
L534dfc:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(76u+r4),r0,5459455u);
r1=(468u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5459466u);r4=p;}
r1=(276u+r4);
ST(u8,1,(800u+r4),4u,5459474u);
{u32 t=5446592u,p=r4-4;ST(u32,4,p,5459487u,5459482u);r4=p;pc=t;goto out;}
L534e1f:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(116u+r4),r0,5459490u);
r6=(412u+r4);
r0=r5;
ST(u8,1,(796u+r4),5u,5459503u);
{u32 t=5458128u,p=r4-4;ST(u32,4,p,5459516u,5459511u);r4=p;pc=t;goto out;}
L534e3c:steps+=9;
r6=r0;
ST(u8,1,(796u+r4),6u,5459518u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5459526u);r4=p;}
{u32 x=7373604u,p=r4-4;ST(u32,4,p,x,5459528u);r4=p;}
r1=(672u+r4);
ST(u32,4,(696u+r4),r7,5459540u);
ST(u32,4,(692u+r4),r3,5459547u);
ST(u8,1,(676u+r4),((r3>>0)&255u),5459554u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5459566u,5459561u);r4=p;pc=t;goto out;}
L534e45:steps+=8;
{u32 x=43u,p=r4-2;ST(u16,2,p,x,5459525u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5459526u);r4=p;}
{u32 x=7373604u,p=r4-4;ST(u32,4,p,x,5459528u);r4=p;}
r1=(672u+r4);
ST(u32,4,(696u+r4),r7,5459540u);
ST(u32,4,(692u+r4),r3,5459547u);
ST(u8,1,(676u+r4),((r3>>0)&255u),5459554u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5459566u,5459561u);r4=p;pc=t;goto out;}
L534e4f:steps+=7;
{u32 x=((r0>>0)&255u),y=(160u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r0),5459537u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(45622460u+r1),5459539u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(45622460u+r1),z,5459539u);}
{u32 x=LD(u8,1,(0u+r0),5459545u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5459545u);}
ST(u32,4,(692u+r4),r3,5459547u);
ST(u8,1,(676u+r4),((r3>>0)&255u),5459554u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5459566u,5459561u);r4=p;pc=t;goto out;}
L534e6e:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5459566u);r4=p;}
r2=(668u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5459574u);r4=p;}
r6=(364u+r4);
ST(u8,1,(804u+r4),7u,5459582u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5459595u,5459590u);r4=p;pc=t;goto out;}
L534e8b:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5459595u);r4=p;}
r7=7379224u;
r6=(312u+r4);
ST(u8,1,(808u+r4),8u,5459608u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5459621u,5459616u);r4=p;pc=t;goto out;}
L534ea5:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(116u+r4),5459624u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5459628u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5459629u);r4=p;}
r6=(224u+r4);
ST(u8,1,(804u+r4),9u,5459637u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5459650u,5459645u);r4=p;pc=t;goto out;}
L534ec2:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5459650u);r4=p;}
r7=7379212u;
r6=(200u+r4);
ST(u8,1,(808u+r4),10u,5459663u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5459676u,5459671u);r4=p;pc=t;goto out;}
L534edc:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(796u+r4),11u,5459679u);
r2=LD(u32,4,(4u+r5),5459687u);
{u32 x=r2,y=(920u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5459696u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5459697u);r4=p;}
r6=(252u+r4);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5459710u,5459705u);r4=p;pc=t;goto out;}
L534efe:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5459710u);r4=p;}
r7=7379200u;
r6=(340u+r4);
ST(u8,1,(808u+r4),12u,5459723u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5459736u,5459731u);r4=p;pc=t;goto out;}
L534f18:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(76u+r4),5459739u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5459743u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5459744u);r4=p;}
r6=(392u+r4);
ST(u8,1,(804u+r4),13u,5459752u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5459765u,5459760u);r4=p;pc=t;goto out;}
L534f35:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5459765u);r4=p;}
r7=7379192u;
r6=(620u+r4);
ST(u8,1,(808u+r4),14u,5459778u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5459791u,5459786u);r4=p;pc=t;goto out;}
L534f4f:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(112u+r4),5459794u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5459798u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5459799u);r4=p;}
r6=(504u+r4);
ST(u8,1,(804u+r4),15u,5459807u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5459820u,5459815u);r4=p;pc=t;goto out;}
L534f6c:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=16u;
{u32 x=LD(u32,4,(632u+r4),5459828u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L534f8d;
L534f7d:steps+=3;
r0=LD(u32,4,(612u+r4),5459837u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5459844u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5459850u,5459845u);r4=p;pc=t;goto out;}
L534f8a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L534f8d:steps+=6;
r7=15u;
ST(u32,4,(632u+r4),r7,5459858u);
ST(u32,4,(628u+r4),r3,5459865u);
ST(u8,1,(612u+r4),((r3>>0)&255u),5459872u);
{u32 x=LD(u32,4,(408u+r4),5459879u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L534fc0;
L534fb0:steps+=3;
r1=LD(u32,4,(388u+r4),5459888u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5459895u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5459901u,5459896u);r4=p;pc=t;goto out;}
L534fbd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L534fc0:steps+=5;
ST(u32,4,(408u+r4),r7,5459904u);
ST(u32,4,(404u+r4),r3,5459911u);
ST(u8,1,(388u+r4),((r3>>0)&255u),5459918u);
{u32 x=LD(u32,4,(352u+r4),5459925u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L534fee;
L534fde:steps+=3;
r2=LD(u32,4,(332u+r4),5459934u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5459941u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5459947u,5459942u);r4=p;pc=t;goto out;}
L534feb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L534fee:steps+=5;
ST(u32,4,(352u+r4),r7,5459950u);
ST(u32,4,(348u+r4),r3,5459957u);
ST(u8,1,(332u+r4),((r3>>0)&255u),5459964u);
{u32 x=LD(u32,4,(268u+r4),5459971u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53501c;
L53500c:steps+=3;
r0=LD(u32,4,(248u+r4),5459980u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5459987u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5459993u,5459988u);r4=p;pc=t;goto out;}
L535019:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53501c:steps+=5;
ST(u32,4,(268u+r4),r7,5459996u);
ST(u32,4,(264u+r4),r3,5460003u);
ST(u8,1,(248u+r4),((r3>>0)&255u),5460010u);
{u32 x=LD(u32,4,(212u+r4),5460017u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53504a;
L53503a:steps+=1;
r1=LD(u32,4,(192u+r4),5460026u);
L535041:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5460033u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5460039u,5460034u);r4=p;pc=t;goto out;}
L535047:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L53504a;
L535049:steps+=7;
{u32 x=((r0>>0)&255u),y=(137u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r4=54308u;
{u32 x=LD(u8,1,(13640860u+r1),5460048u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(13640860u+r1),z,5460048u);}
{u32 x=LD(u8,1,(0u+r0),5460054u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5460054u);}
ST(u8,1,(192u+r4),((r3>>0)&255u),5460056u);
{u32 x=LD(u32,4,(240u+r4),5460063u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L535078;
goto L535068;
L53504a:steps+=5;
ST(u32,4,(212u+r4),r7,5460042u);
ST(u32,4,(208u+r4),r3,5460049u);
ST(u8,1,(192u+r4),((r3>>0)&255u),5460056u);
{u32 x=LD(u32,4,(240u+r4),5460063u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L535078;
L535068:steps+=3;
r2=LD(u32,4,(220u+r4),5460072u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5460079u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5460085u,5460080u);r4=p;pc=t;goto out;}
L535075:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L535078:steps+=5;
ST(u32,4,(240u+r4),r7,5460088u);
ST(u32,4,(236u+r4),r3,5460095u);
ST(u8,1,(220u+r4),((r3>>0)&255u),5460102u);
{u32 x=LD(u32,4,(324u+r4),5460109u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5350a6;
L535096:steps+=3;
r0=LD(u32,4,(304u+r4),5460118u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5460125u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5460131u,5460126u);r4=p;pc=t;goto out;}
L5350a3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5350a6:steps+=5;
ST(u32,4,(324u+r4),r7,5460134u);
ST(u32,4,(320u+r4),r3,5460141u);
ST(u8,1,(304u+r4),((r3>>0)&255u),5460148u);
{u32 x=LD(u32,4,(380u+r4),5460155u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5350d4;
L5350c4:steps+=3;
r1=LD(u32,4,(360u+r4),5460164u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5460171u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5460177u,5460172u);r4=p;pc=t;goto out;}
L5350d1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5350d4:steps+=5;
ST(u32,4,(380u+r4),r7,5460180u);
ST(u32,4,(376u+r4),r3,5460187u);
ST(u8,1,(360u+r4),((r3>>0)&255u),5460194u);
{u32 x=LD(u32,4,(688u+r4),5460201u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L535102;
L5350f2:steps+=3;
r2=LD(u32,4,(668u+r4),5460210u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5460217u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5460223u,5460218u);r4=p;pc=t;goto out;}
L5350ff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L535102:steps+=5;
ST(u32,4,(688u+r4),r7,5460226u);
ST(u32,4,(684u+r4),r3,5460233u);
ST(u8,1,(668u+r4),((r3>>0)&255u),5460240u);
{u32 x=LD(u32,4,(436u+r4),5460247u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L535130;
L535120:steps+=3;
r0=LD(u32,4,(416u+r4),5460256u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5460263u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5460269u,5460264u);r4=p;pc=t;goto out;}
L53512d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L535130:steps+=5;
ST(u32,4,(436u+r4),r7,5460272u);
ST(u32,4,(432u+r4),r3,5460279u);
ST(u8,1,(416u+r4),((r3>>0)&255u),5460286u);
{u32 x=LD(u32,4,(296u+r4),5460293u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53515e;
L53514e:steps+=3;
r1=LD(u32,4,(276u+r4),5460302u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5460309u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5460315u,5460310u);r4=p;pc=t;goto out;}
L53515b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53515e:steps+=5;
ST(u32,4,(296u+r4),r7,5460318u);
ST(u32,4,(292u+r4),r3,5460325u);
ST(u8,1,(276u+r4),((r3>>0)&255u),5460332u);
{u32 x=LD(u32,4,(144u+r4),5460339u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L535189;
L53517c:steps+=3;
r2=LD(u32,4,(124u+r4),5460348u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5460352u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5460358u,5460353u);r4=p;pc=t;goto out;}
L535186:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L535189:steps+=6;
ST(u32,4,(144u+r4),r7,5460361u);
ST(u32,4,(140u+r4),r3,5460368u);
ST(u8,1,(124u+r4),((r3>>0)&255u),5460375u);
ST(u8,1,(796u+r4),29u,5460379u);
{u32 x=LD(u32,4,(56u+r4),5460387u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5351b6;
L5351a9:steps+=3;
r0=LD(u32,4,(36u+r4),5460393u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5460397u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5460403u,5460398u);r4=p;pc=t;goto out;}
L5351b3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5351b6:steps+=6;
r6=(40u+r5);
r7=(496u+r4);
ST(u32,4,(56u+r4),15u,5460416u);
ST(u32,4,(52u+r4),r3,5460424u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5460428u);
{u32 t=5437808u,p=r4-4;ST(u32,4,p,5460437u,5460432u);r4=p;pc=t;goto out;}
L5351d5:steps+=5;
{u32 x=15u,p=r4-4;ST(u32,4,p,x,5460437u);r4=p;}
ST(u32,4,(152u+r4),r3,5460439u);
ST(u32,4,(160u+r4),r3,5460446u);
ST(u32,4,(164u+r4),r3,5460453u);
{u32 t=LD(u32,4,(7230372u),5460460u),p=r4-4;ST(u32,4,p,5460466u,5460460u);r4=p;pc=t;goto out;}
L5351f2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5460466u);r4=p;}
{u32 t=LD(u32,4,(7229524u),5460467u),p=r4-4;ST(u32,4,p,5460473u,5460467u);r4=p;pc=t;goto out;}
L5351f9:steps+=4;
{u32 x=32512u,p=r4-4;ST(u32,4,p,x,5460473u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5460478u);r4=p;}
ST(u32,4,(184u+r4),r0,5460479u);
{u32 t=LD(u32,4,(7230328u),5460486u),p=r4-4;ST(u32,4,p,5460492u,5460486u);r4=p;pc=t;goto out;}
L53520c:steps+=4;
{u32 x=32516u,p=r4-4;ST(u32,4,p,x,5460492u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5460497u);r4=p;}
ST(u32,4,(180u+r4),r0,5460498u);
{u32 t=LD(u32,4,(7230360u),5460505u),p=r4-4;ST(u32,4,p,5460511u,5460505u);r4=p;pc=t;goto out;}
L53521f:steps+=6;
r1=LD(u32,4,(7789764u),5460511u);
r2=(148u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5460524u);r4=p;}
ST(u32,4,(172u+r4),r0,5460525u);
ST(u32,4,(168u+r4),r1,5460532u);
ST(u32,4,(156u+r4),5456752u,5460539u);
L535246:steps+=3;
ST(u32,4,(188u+r4),7379252u,5460550u);
ST(u32,4,(184u+r4),r3,5460561u);
{u32 t=LD(u32,4,(7230584u),5460568u),p=r4-4;ST(u32,4,p,5460574u,5460568u);r4=p;pc=t;goto out;}
L53525e:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5460574u);r4=p;}
{u32 x=2194276352u,p=r4-4;ST(u32,4,p,x,5460575u);r4=p;}
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5460584u);r4=p;}
ST(u32,4,(72u+r4),r3,5460585u);
ST(u32,4,(76u+r4),r3,5460589u);
ST(u32,4,(80u+r4),240u,5460593u);
ST(u32,4,(84u+r4),64u,5460601u);
{u32 t=LD(u32,4,(7230368u),5460609u),p=r4-4;ST(u32,4,p,5460615u,5460609u);r4=p;pc=t;goto out;}
L535287:steps+=19;
r1=LD(u32,4,(7789764u),5460615u);
r2=LD(u32,4,(72u+r4),5460621u);
{u32 x=r2,y=(LD(u32,4,(64u+r4),5460625u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(68u+r4),5460629u);
{u32 x=r0,y=(LD(u32,4,(60u+r4),5460633u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5460637u);r4=p;}
r6=LD(u32,4,(7230560u),5460638u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5460644u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5460645u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5460646u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5460647u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5460648u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5460649u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5460651u);r4=p;}
{u32 x=2194276352u,p=r4-4;ST(u32,4,p,x,5460653u);r4=p;}
{u32 x=7379268u,p=r4-4;ST(u32,4,p,x,5460658u);r4=p;}
{u32 x=7379252u,p=r4-4;ST(u32,4,p,x,5460663u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5460668u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5460671u,5460669u);r4=p;pc=t;goto out;}
L5352bf:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5460671u);r4=p;}
{u32 x=4294967275u,p=r4-4;ST(u32,4,p,x,5460672u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5460674u);r4=p;}
ST(u32,4,(24u+r5),r0,5460675u);
{u32 t=LD(u32,4,(7230248u),5460678u),p=r4-4;ST(u32,4,p,5460684u,5460678u);r4=p;pc=t;goto out;}
L5352cc:steps+=7;
r1=LD(u32,4,(24u+r5),5460684u);
r7=LD(u32,4,(7230348u),5460687u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5460693u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5460694u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5460696u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5460697u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5460700u,5460698u);r4=p;pc=t;goto out;}
L5352dc:steps+=6;
r2=LD(u32,4,(24u+r5),5460700u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5460703u);r4=p;}
{u32 x=1000u,p=r4-4;ST(u32,4,p,x,5460704u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5460709u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5460711u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5460714u,5460712u);r4=p;pc=t;goto out;}
L5352ea:steps+=15;
r0=LD(u32,4,(7789764u),5460714u);
r1=LD(u32,4,(24u+r5),5460719u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5460722u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5460723u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5460724u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5460725u);r4=p;}
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5460726u);r4=p;}
{u32 x=224u,p=r4-4;ST(u32,4,p,x,5460728u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5460733u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5460735u);r4=p;}
{u32 x=1342179328u,p=r4-4;ST(u32,4,p,x,5460737u);r4=p;}
{u32 x=7371948u,p=r4-4;ST(u32,4,p,x,5460742u);r4=p;}
{u32 x=7372004u,p=r4-4;ST(u32,4,p,x,5460747u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5460752u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5460755u,5460753u);r4=p;pc=t;goto out;}
L535313:steps+=8;
r2=LD(u32,4,(16u+r5),5460755u);
r7=LD(u32,4,(7230484u),5460758u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5460764u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5460765u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5460766u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5460768u);r4=p;}
ST(u32,4,(28u+r5),r0,5460769u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5460774u,5460772u);r4=p;pc=t;goto out;}
L535326:steps+=12;
r0=LD(u32,4,(7789764u),5460774u);
r1=LD(u32,4,(24u+r5),5460779u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5460782u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5460783u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5460784u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5460786u);r4=p;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,5460787u);r4=p;}
{u32 x=96u,p=r4-4;ST(u32,4,p,x,5460789u);r4=p;}
{u32 x=36u,p=r4-4;ST(u32,4,p,x,5460791u);r4=p;}
{u32 x=72u,p=r4-4;ST(u32,4,p,x,5460793u);r4=p;}
{u32 x=1342177281u,p=r4-4;ST(u32,4,p,x,5460795u);r4=p;}
{u32 x=7372012u,p=r4-4;ST(u32,4,p,x,5460800u);r4=p;}
goto L535345;
L535341:steps+=1;
X->fpc=5460801u;X->fault=2;goto fault;
L535342:steps+=1;
if((sf^of))goto L5353b4;
L535344:steps+=2;
{u32 x=LD(u8,1,(4294967284u+r0),5460804u),y=(((r1>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967284u+r0),z,5460804u);}
if((sf^of))goto L5353b9;
goto L535349;
L535345:steps+=3;
{u32 x=7372020u,p=r4-4;ST(u32,4,p,x,5460805u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5460810u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5460813u,5460811u);r4=p;pc=t;goto out;}
L535349:steps+=2;
{u32 x=LD(u8,1,(4294967295u+r3),5460809u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967295u+r3),z,5460809u);}
X->fpc=5460812u;X->fault=2;goto fault;
L53534d:steps+=6;
r2=LD(u32,4,(8u+r5),5460813u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5460816u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5460817u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5460818u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5460820u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5460823u,5460821u);r4=p;pc=t;goto out;}
L535357:steps+=2;
r3=LD(u32,4,(24u+r5),5460823u);
{u32 t=5456512u,p=r4-4;ST(u32,4,p,5460831u,5460826u);r4=p;pc=t;goto out;}
L53535f:steps+=4;
r0=LD(u32,4,(24u+r5),5460831u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5460834u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5460836u);r4=p;}
{u32 t=LD(u32,4,(7230264u),5460837u),p=r4-4;ST(u32,4,p,5460843u,5460837u);r4=p;pc=t;goto out;}
L53536b:steps+=2;
r6=r5;
{u32 t=5456640u,p=r4-4;ST(u32,4,p,5460850u,5460845u);r4=p;pc=t;goto out;}
L535372:steps+=3;
r1=LD(u32,4,(24u+r5),5460850u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5460853u);r4=p;}
{u32 t=LD(u32,4,(7230244u),5460854u),p=r4-4;ST(u32,4,p,5460860u,5460854u);r4=p;pc=t;goto out;}
L53537c:steps+=5;
r0=LD(u32,4,(432u+r5),5460860u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r5),r3,5460870u);
if(!zf)goto L535dba;
L53538f:steps+=3;
r6=(580u+r4);
r1=(40u+r5);
{u32 t=5438096u,p=r4-4;ST(u32,4,p,5460894u,5460889u);r4=p;pc=t;goto out;}
L53539e:steps+=3;
r0=(80u+r4);
ST(u8,1,(796u+r4),30u,5460898u);
{u32 t=5678080u,p=r4-4;ST(u32,4,p,5460911u,5460906u);r4=p;pc=t;goto out;}
L5353af:steps+=4;
ST(u8,1,(796u+r4),31u,5460911u);
{u32 x=LD(u32,4,(604u+r4),5460919u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(584u+r4),5460927u);
if(!cf)goto L5353cf;
goto L5353c8;
L5353b4:steps+=5;
{u32 x=LD(u8,1,(0u+r0),5460916u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5460916u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5460918u;if(X->exec(X->cpu,38,34359738411ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5460918u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(604u+r4),5460919u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(584u+r4),5460927u);
if(!cf)goto L5353cf;
goto L5353c8;
L5353b9:steps+=5;
{u32 x=((r0>>0)&255u),y=(92u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r0),5460923u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r0),5460925u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5460925u);}
r0=LD(u32,4,(584u+r4),5460927u);
if(!cf)goto L5353cf;
L5353c8:steps+=1;
r0=(584u+r4);
L5353cf:steps+=6;
r2=LD(u32,4,(600u+r4),5460943u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5460950u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5460951u);r4=p;}
r0=(88u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5460956u);r4=p;}
{u32 t=5679088u,p=r4-4;ST(u32,4,p,5460962u,5460957u);r4=p;pc=t;goto out;}
L5353e2:steps+=3;
r7=(524u+r4);
r1=(80u+r4);
{u32 t=5679632u,p=r4-4;ST(u32,4,p,5460978u,5460973u);r4=p;pc=t;goto out;}
L5353f2:steps+=11;
r6=15u;
ST(u8,1,(23u+r4),((r3>>0)&255u),5460983u);
ST(u32,4,(464u+r4),r6,5460987u);
ST(u32,4,(460u+r4),r3,5460994u);
ST(u8,1,(444u+r4),((r3>>0)&255u),5461001u);
ST(u32,4,(576u+r4),r6,5461008u);
ST(u32,4,(572u+r4),r3,5461015u);
ST(u8,1,(556u+r4),((r3>>0)&255u),5461022u);
r0=(80u+r4);
ST(u8,1,(796u+r4),34u,5461033u);
{u32 t=5679840u,p=r4-4;ST(u32,4,p,5461046u,5461041u);r4=p;pc=t;goto out;}
L535436:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5356c5;
L53543e:steps+=2;
ST(u8,1,(24u+r4),32u,5461054u);
goto L535450;
L53544e:steps+=1;
{u32 x=((r0>>0)&255u),y=(0u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L535450:steps+=3;
r7=(608u+r4);
r1=(80u+r4);
{u32 t=5679632u,p=r4-4;ST(u32,4,p,5461088u,5461083u);r4=p;pc=t;goto out;}
L535460:steps+=11;
ST(u32,4,(688u+r4),r6,5461088u);
ST(u32,4,(684u+r4),r3,5461095u);
ST(u8,1,(668u+r4),((r3>>0)&255u),5461102u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5461109u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5461115u);r4=p;}
r2=r7;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5461118u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(808u+r4),36u,5461121u);
{u32 t=4304512u,p=r4-4;ST(u32,4,p,5461134u,5461129u);r4=p;pc=t;goto out;}
L53548e:steps+=3;
r7=r0;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53552e;
L535499:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5461145u);r4=p;}
r1=(1u+r7);
r6=(36u+r4);
r2=(612u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5461166u,5461161u);r4=p;pc=t;goto out;}
L5354ae:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5461166u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5461168u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5461169u);r4=p;}
r1=(676u+r4);
ST(u8,1,(808u+r4),37u,5461177u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5461190u,5461185u);r4=p;pc=t;goto out;}
L5354c6:steps+=3;
ST(u8,1,(796u+r4),36u,5461190u);
{u32 x=LD(u32,4,(56u+r4),5461198u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5354e2;
L5354d5:steps+=3;
r0=LD(u32,4,(36u+r4),5461205u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5461209u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5461215u,5461210u);r4=p;pc=t;goto out;}
L5354df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5354e2:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5461218u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(36u+r4);
r2=(612u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5461237u,5461232u);r4=p;pc=t;goto out;}
L5354f5:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5461237u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5461239u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5461240u);r4=p;}
r1=(620u+r4);
ST(u8,1,(808u+r4),38u,5461248u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5461261u,5461256u);r4=p;pc=t;goto out;}
L53550d:steps+=3;
ST(u8,1,(796u+r4),36u,5461261u);
{u32 x=LD(u32,4,(56u+r4),5461269u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L535529;
L53551c:steps+=3;
r1=LD(u32,4,(36u+r4),5461276u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5461280u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5461286u,5461281u);r4=p;pc=t;goto out;}
L535526:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L535529:steps+=1;
r6=15u;
L53552e:steps+=4;
r7=LD(u32,4,(628u+r4),5461294u);
{u32 x=r7,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(cf)goto L535541;
L53553c:steps+=1;
r1=6u;
L535541:steps+=3;
{u32 x=LD(u32,4,(632u+r4),5461313u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(612u+r4),5461321u);
if(!cf)goto L535559;
L535552:steps+=1;
r0=(612u+r4);
L535559:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5461337u);r4=p;}
{u32 x=7379284u,p=r4-4;ST(u32,4,p,x,5461338u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5461343u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,5461349u,5461344u);r4=p;pc=t;goto out;}
L535565:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L535599;
L53556c:steps+=2;
{u32 x=r7,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L535599;
L535571:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L535599;
L53557d:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5461373u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5461375u);r4=p;}
r2=(672u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5461383u);r4=p;}
r1=(452u+r4);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5461396u,5461391u);r4=p;pc=t;goto out;}
L535594:steps+=1;
goto L535663;
L535599:steps+=3;
{u32 x=r7,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(cf)goto L5355a5;
L5355a0:steps+=1;
r1=10u;
L5355a5:steps+=3;
{u32 x=LD(u32,4,(632u+r4),5461413u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(612u+r4),5461421u);
if(!cf)goto L5355bd;
L5355b6:steps+=1;
r0=(612u+r4);
L5355bd:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5461437u);r4=p;}
{u32 x=7379292u,p=r4-4;ST(u32,4,p,x,5461438u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5461443u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,5461449u,5461444u);r4=p;pc=t;goto out;}
L5355c9:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5355fa;
L5355d0:steps+=2;
{u32 x=r7,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5355fa;
L5355d5:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5355fa;
L5355e1:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5461473u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5461475u);r4=p;}
r0=(672u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5461483u);r4=p;}
r1=(564u+r4);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5461496u,5461491u);r4=p;pc=t;goto out;}
L5355f8:steps+=1;
goto L535663;
L5355fa:steps+=3;
{u32 x=r7,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(cf)goto L535606;
L535601:steps+=1;
r1=11u;
L535606:steps+=3;
{u32 x=LD(u32,4,(632u+r4),5461510u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(612u+r4),5461518u);
if(!cf)goto L53561e;
L535617:steps+=1;
r0=(612u+r4);
L53561e:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5461534u);r4=p;}
{u32 x=7379304u,p=r4-4;ST(u32,4,p,x,5461535u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5461540u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,5461546u,5461541u);r4=p;pc=t;goto out;}
L53562a:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53565a;
L535631:steps+=2;
{u32 x=r7,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53565a;
L535636:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53565a;
L535642:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5461570u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5461572u);r4=p;}
r1=(672u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5461580u);r4=p;}
r1=(464u+r5);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5461592u,5461587u);r4=p;pc=t;goto out;}
L535658:steps+=1;
goto L535663;
L53565a:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L535663;
L53565e:steps+=1;
ST(u8,1,(23u+r4),1u,5461598u);
L535663:steps+=2;
{u32 x=LD(u32,4,(688u+r4),5461603u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53567d;
L53566d:steps+=3;
r2=LD(u32,4,(668u+r4),5461613u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5461620u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5461626u,5461621u);r4=p;pc=t;goto out;}
L53567a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53567d:steps+=6;
ST(u8,1,(796u+r4),34u,5461629u);
{u32 x=LD(u32,4,(632u+r4),5461637u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(688u+r4),r6,5461645u);
ST(u32,4,(684u+r4),r3,5461652u);
ST(u8,1,(668u+r4),((r3>>0)&255u),5461659u);
if(cf)goto L5356b4;
L5356a4:steps+=3;
r0=LD(u32,4,(612u+r4),5461668u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5461675u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5461681u,5461676u);r4=p;pc=t;goto out;}
L5356b1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5356b4:steps+=2;
r0=(80u+r4);
{u32 t=5679840u,p=r4-4;ST(u32,4,p,5461693u,5461688u);r4=p;pc=t;goto out;}
L5356bd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5461072u;goto out_flags;}goto L535450;}
L5356c5:steps+=8;
r1=LD(u32,4,(544u+r4),5461701u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,5461708u);r4=p;}
{u32 x=7379316u,p=r4-4;ST(u32,4,p,x,5461710u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5461715u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5461716u);r4=p;}
r1=(540u+r4);
r7=16u;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5461734u,5461729u);r4=p;pc=t;goto out;}
L5356e6:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53570f;
L5356ef:steps+=7;
r2=LD(u32,4,(544u+r4),5461743u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5461750u);r4=p;}
{u32 x=7379328u,p=r4-4;ST(u32,4,p,x,5461752u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5461757u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5461758u);r4=p;}
r1=(540u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5461771u,5461766u);r4=p;pc=t;goto out;}
L53570b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L535719;
L53570f:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5461775u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L535846;
L535719:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5461785u);r4=p;}
{u32 x=7379336u,p=r4-4;ST(u32,4,p,x,5461786u);r4=p;}
{u32 x=7379360u,p=r4-4;ST(u32,4,p,x,5461791u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5461796u);r4=p;}
{u32 t=LD(u32,4,(7230300u),5461797u),p=r4-4;ST(u32,4,p,5461803u,5461797u);r4=p;pc=t;goto out;}
L53572b:steps+=2;
{u32 x=LD(u32,4,(576u+r4),5461803u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L535744;
L535734:steps+=3;
r0=LD(u32,4,(556u+r4),5461812u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5461819u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5461825u,5461820u);r4=p;pc=t;goto out;}
L535741:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L535744:steps+=5;
{u32 x=LD(u32,4,(464u+r4),5461828u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(576u+r4),r6,5461835u);
ST(u32,4,(572u+r4),r3,5461842u);
ST(u8,1,(556u+r4),((r3>>0)&255u),5461849u);
if(cf)goto L535772;
L535762:steps+=3;
r1=LD(u32,4,(444u+r4),5461858u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5461865u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5461871u,5461866u);r4=p;pc=t;goto out;}
L53576f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L535772:steps+=5;
{u32 x=LD(u32,4,(548u+r4),5461874u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(464u+r4),r6,5461881u);
ST(u32,4,(460u+r4),r3,5461888u);
ST(u8,1,(444u+r4),((r3>>0)&255u),5461895u);
if(cf)goto L5357a0;
L535790:steps+=3;
r2=LD(u32,4,(528u+r4),5461904u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5461911u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5461917u,5461912u);r4=p;pc=t;goto out;}
L53579d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5357a0:steps+=5;
r1=(80u+r4);
ST(u32,4,(548u+r4),r6,5461924u);
ST(u32,4,(544u+r4),r3,5461931u);
ST(u8,1,(528u+r4),((r3>>0)&255u),5461938u);
{u32 t=5678112u,p=r4-4;ST(u32,4,p,5461950u,5461945u);r4=p;pc=t;goto out;}
L5357be:steps+=2;
{u32 x=LD(u32,4,(604u+r4),5461950u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5357d7;
L5357c7:steps+=3;
r0=LD(u32,4,(584u+r4),5461959u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5461966u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5461972u,5461967u);r4=p;pc=t;goto out;}
L5357d4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5357d7:steps+=5;
{u32 x=LD(u32,4,(520u+r4),5461975u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(604u+r4),r6,5461982u);
ST(u32,4,(600u+r4),r3,5461989u);
ST(u8,1,(584u+r4),((r3>>0)&255u),5461996u);
if(cf)goto L535805;
L5357f5:steps+=3;
r1=LD(u32,4,(500u+r4),5462005u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5462012u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5462018u,5462013u);r4=p;pc=t;goto out;}
L535802:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L535805:steps+=5;
{u32 x=LD(u32,4,(492u+r4),5462021u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(520u+r4),r6,5462028u);
ST(u32,4,(516u+r4),r3,5462035u);
ST(u8,1,(500u+r4),((r3>>0)&255u),5462042u);
if(cf)goto L535833;
L535823:steps+=3;
r2=LD(u32,4,(472u+r4),5462051u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5462058u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5462064u,5462059u);r4=p;pc=t;goto out;}
L535830:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L535833:steps+=3;
{u32 x=LD(u32,4,(660u+r4),5462067u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(492u+r4),r6,5462074u);
goto L535e30;
L535846:steps+=7;
r1=LD(u32,4,(544u+r4),5462086u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,5462093u);r4=p;}
{u32 x=7379316u,p=r4-4;ST(u32,4,p,x,5462095u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5462100u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5462101u);r4=p;}
r1=(540u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5462114u,5462109u);r4=p;pc=t;goto out;}
L535862:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5359a7;
L53586a:steps+=2;
{u32 x=LD(u32,4,(576u+r4),5462122u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L535883;
L535873:steps+=3;
r2=LD(u32,4,(556u+r4),5462131u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5462138u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5462144u,5462139u);r4=p;pc=t;goto out;}
L535880:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L535883:steps+=5;
{u32 x=LD(u32,4,(464u+r4),5462147u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(576u+r4),r6,5462154u);
ST(u32,4,(572u+r4),r3,5462161u);
ST(u8,1,(556u+r4),((r3>>0)&255u),5462168u);
if(cf)goto L5358b1;
L5358a1:steps+=3;
r0=LD(u32,4,(444u+r4),5462177u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5462184u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5462190u,5462185u);r4=p;pc=t;goto out;}
L5358ae:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5358b1:steps+=5;
{u32 x=LD(u32,4,(548u+r4),5462193u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(464u+r4),r6,5462200u);
ST(u32,4,(460u+r4),r3,5462207u);
ST(u8,1,(444u+r4),((r3>>0)&255u),5462214u);
if(cf)goto L5358df;
L5358cf:steps+=3;
r1=LD(u32,4,(528u+r4),5462223u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5462230u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5462236u,5462231u);r4=p;pc=t;goto out;}
L5358dc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5358df:steps+=5;
r1=(80u+r4);
ST(u32,4,(548u+r4),r6,5462243u);
ST(u32,4,(544u+r4),r3,5462250u);
ST(u8,1,(528u+r4),((r3>>0)&255u),5462257u);
{u32 t=5678112u,p=r4-4;ST(u32,4,p,5462269u,5462264u);r4=p;pc=t;goto out;}
L5358fd:steps+=2;
{u32 x=LD(u32,4,(604u+r4),5462269u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L535916;
L535906:steps+=3;
r2=LD(u32,4,(584u+r4),5462278u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5462285u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5462291u,5462286u);r4=p;pc=t;goto out;}
L535913:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L535916:steps+=5;
{u32 x=LD(u32,4,(520u+r4),5462294u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(604u+r4),r6,5462301u);
ST(u32,4,(600u+r4),r3,5462308u);
ST(u8,1,(584u+r4),((r3>>0)&255u),5462315u);
if(cf)goto L535944;
L535934:steps+=3;
r0=LD(u32,4,(500u+r4),5462324u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5462331u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5462337u,5462332u);r4=p;pc=t;goto out;}
L535941:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L535944:steps+=5;
{u32 x=LD(u32,4,(492u+r4),5462340u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(520u+r4),r6,5462347u);
ST(u32,4,(516u+r4),r3,5462354u);
ST(u8,1,(500u+r4),((r3>>0)&255u),5462361u);
if(cf)goto L535972;
L535962:steps+=3;
r1=LD(u32,4,(472u+r4),5462370u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5462377u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5462383u,5462378u);r4=p;pc=t;goto out;}
L53596f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L535972:steps+=5;
{u32 x=LD(u32,4,(660u+r4),5462386u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(492u+r4),r6,5462393u);
ST(u32,4,(488u+r4),r3,5462400u);
ST(u8,1,(472u+r4),((r3>>0)&255u),5462407u);
if(cf)goto L5359a0;
L535990:steps+=3;
r2=LD(u32,4,(640u+r4),5462416u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5462423u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5462429u,5462424u);r4=p;pc=t;goto out;}
L53599d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5359a0:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L535e52;
L5359a7:steps+=7;
r0=LD(u32,4,(544u+r4),5462439u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5462446u);r4=p;}
{u32 x=7379328u,p=r4-4;ST(u32,4,p,x,5462448u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5462453u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5462454u);r4=p;}
r1=(540u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5462467u,5462462u);r4=p;pc=t;goto out;}
L5359c3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L535c84;
L5359cb:steps+=7;
r1=LD(u32,4,(460u+r4),5462475u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,5462482u);r4=p;}
{u32 x=7379448u,p=r4-4;ST(u32,4,p,x,5462484u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5462489u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5462490u);r4=p;}
r1=(456u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5462503u,5462498u);r4=p;pc=t;goto out;}
L5359e7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L535a64;
L5359eb:steps+=5;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5462507u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(124u+r4);
r2=(556u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5462527u,5462522u);r4=p;pc=t;goto out;}
L5359ff:steps+=9;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5462527u);r4=p;}
ST(u8,1,(800u+r4),39u,5462529u);
r2=LD(u32,4,(20u+r0),5462537u);
{u32 x=7373404u,p=r4-4;ST(u32,4,p,x,5462540u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5462545u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5462546u);r4=p;}
r1=r0;
ST(u32,4,(44u+r4),1u,5462549u);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5462562u,5462557u);r4=p;pc=t;goto out;}
L535a22:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L535a5d;
L535a26:steps+=5;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5462566u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(36u+r4);
r2=(556u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5462586u,5462581u);r4=p;pc=t;goto out;}
L535a3a:steps+=5;
ST(u32,4,(796u+r4),40u,5462586u);
r6=7373604u;
r1=r0;
ST(u32,4,(28u+r4),3u,5462604u);
{u32 t=4322432u,p=r4-4;ST(u32,4,p,5462617u,5462612u);r4=p;pc=t;goto out;}
L535a59:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L535a64;
L535a5d:steps+=2;
ST(u8,1,(23u+r4),1u,5462621u);
goto L535a68;
L535a64:steps+=1;
ST(u8,1,(23u+r4),((r3>>0)&255u),5462628u);
L535a68:steps+=3;
{u32 x=LD(u8,1,(28u+r4),5462632u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=16u;
if(zf)goto L535a9c;
L535a74:steps+=3;
{u32 x=LD(u32,4,(28u+r4),5462644u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5462644u);}
{u32 x=LD(u32,4,(56u+r4),5462649u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L535a8c;
L535a7f:steps+=3;
r0=LD(u32,4,(36u+r4),5462655u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5462659u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5462665u,5462660u);r4=p;pc=t;goto out;}
L535a89:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L535a8c:steps+=3;
ST(u32,4,(56u+r4),15u,5462668u);
ST(u32,4,(52u+r4),r3,5462676u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5462680u);
L535a9c:steps+=3;
ST(u32,4,(796u+r4),34u,5462684u);
{u32 x=LD(u8,1,(28u+r4),5462695u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L535ac4;
L535aae:steps+=2;
{u32 x=LD(u32,4,(144u+r4),5462702u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L535ac4;
L535ab7:steps+=3;
r1=LD(u32,4,(124u+r4),5462711u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5462715u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5462721u,5462716u);r4=p;pc=t;goto out;}
L535ac1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L535ac4:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5462724u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L535b75;
L535ace:steps+=5;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5462734u);r4=p;}
{u32 x=7379464u,p=r4-4;ST(u32,4,p,x,5462736u);r4=p;}
{u32 x=7379488u,p=r4-4;ST(u32,4,p,x,5462741u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5462746u);r4=p;}
{u32 t=LD(u32,4,(7230300u),5462747u),p=r4-4;ST(u32,4,p,5462753u,5462747u);r4=p;pc=t;goto out;}
L535ae1:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L535c84;
L535aea:steps+=3;
{u32 x=LD(u32,4,(576u+r4),5462762u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(556u+r4),5462770u);
if(!cf)goto L535b02;
L535afb:steps+=1;
r0=(556u+r4);
L535b02:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5462786u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5462788u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5462789u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5462790u);r4=p;}
{u32 x=7379584u,p=r4-4;ST(u32,4,p,x,5462791u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5462796u);r4=p;}
{u32 t=LD(u32,4,(7230224u),5462797u),p=r4-4;ST(u32,4,p,5462803u,5462797u);r4=p;pc=t;goto out;}
L535b13:steps+=2;
r1=(552u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5462815u,5462810u);r4=p;pc=t;goto out;}
L535b1f:steps+=2;
r1=(440u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5462827u,5462822u);r4=p;pc=t;goto out;}
L535b2b:steps+=2;
r1=(524u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5462839u,5462834u);r4=p;pc=t;goto out;}
L535b37:steps+=2;
r1=(80u+r4);
{u32 t=5678112u,p=r4-4;ST(u32,4,p,5462848u,5462843u);r4=p;pc=t;goto out;}
L535b40:steps+=2;
r1=(580u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5462860u,5462855u);r4=p;pc=t;goto out;}
L535b4c:steps+=2;
r1=(496u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5462872u,5462867u);r4=p;pc=t;goto out;}
L535b58:steps+=2;
r1=(468u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5462884u,5462879u);r4=p;pc=t;goto out;}
L535b64:steps+=2;
r1=(636u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5462896u,5462891u);r4=p;pc=t;goto out;}
L535b70:steps+=1;
goto L535e50;
L535b75:steps+=7;
r2=LD(u32,4,(460u+r4),5462901u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5462908u);r4=p;}
{u32 x=7379592u,p=r4-4;ST(u32,4,p,x,5462910u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5462915u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5462916u);r4=p;}
r1=(456u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5462929u,5462924u);r4=p;pc=t;goto out;}
L535b91:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L535bad;
L535b95:steps+=5;
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5462933u);r4=p;}
{u32 x=7379592u,p=r4-4;ST(u32,4,p,x,5462935u);r4=p;}
{u32 x=7379608u,p=r4-4;ST(u32,4,p,x,5462940u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5462945u);r4=p;}
{u32 t=LD(u32,4,(7230300u),5462946u),p=r4-4;ST(u32,4,p,5462952u,5462946u);r4=p;pc=t;goto out;}
L535ba8:steps+=1;
{if(steps>=X->end){pc=5462803u;goto out_flags;}goto L535b13;}
L535bad:steps+=3;
r6=7379648u;
r1=(440u+r4);
{u32 t=4322432u,p=r4-4;ST(u32,4,p,5462974u,5462969u);r4=p;pc=t;goto out;}
L535bbe:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L535bd6;
L535bc2:steps+=5;
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5462978u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5462980u);r4=p;}
{u32 x=7379672u,p=r4-4;ST(u32,4,p,x,5462981u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5462986u);r4=p;}
{u32 t=LD(u32,4,(7230300u),5462987u),p=r4-4;ST(u32,4,p,5462993u,5462987u);r4=p;pc=t;goto out;}
L535bd1:steps+=1;
{if(steps>=X->end){pc=5462803u;goto out_flags;}goto L535b13;}
L535bd6:steps+=3;
r6=7379784u;
r1=(440u+r4);
{u32 t=4322432u,p=r4-4;ST(u32,4,p,5463015u,5463010u);r4=p;pc=t;goto out;}
L535be7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L535c02;
L535beb:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5463019u);r4=p;}
{u32 x=7379804u,p=r4-4;ST(u32,4,p,x,5463020u);r4=p;}
{u32 x=7379824u,p=r4-4;ST(u32,4,p,x,5463025u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5463030u);r4=p;}
{u32 t=LD(u32,4,(7230300u),5463031u),p=r4-4;ST(u32,4,p,5463037u,5463031u);r4=p;pc=t;goto out;}
L535bfd:steps+=1;
{if(steps>=X->end){pc=5462803u;goto out_flags;}goto L535b13;}
L535c02:steps+=3;
r6=7379892u;
r1=(440u+r4);
{u32 t=4322432u,p=r4-4;ST(u32,4,p,5463059u,5463054u);r4=p;pc=t;goto out;}
L535c13:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L535c2e;
L535c17:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5463063u);r4=p;}
{u32 x=7379912u,p=r4-4;ST(u32,4,p,x,5463064u);r4=p;}
{u32 x=7379932u,p=r4-4;ST(u32,4,p,x,5463069u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5463074u);r4=p;}
{u32 t=LD(u32,4,(7230300u),5463075u),p=r4-4;ST(u32,4,p,5463081u,5463075u);r4=p;pc=t;goto out;}
L535c29:steps+=1;
{if(steps>=X->end){pc=5462803u;goto out_flags;}goto L535b13;}
L535c2e:steps+=3;
r6=7379976u;
r1=(440u+r4);
{u32 t=4322432u,p=r4-4;ST(u32,4,p,5463103u,5463098u);r4=p;pc=t;goto out;}
L535c3f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L535c5a;
L535c43:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5463107u);r4=p;}
{u32 x=7379996u,p=r4-4;ST(u32,4,p,x,5463108u);r4=p;}
{u32 x=7380016u,p=r4-4;ST(u32,4,p,x,5463113u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5463118u);r4=p;}
{u32 t=LD(u32,4,(7230300u),5463119u),p=r4-4;ST(u32,4,p,5463125u,5463119u);r4=p;pc=t;goto out;}
L535c55:steps+=1;
{if(steps>=X->end){pc=5462803u;goto out_flags;}goto L535b13;}
L535c5a:steps+=3;
{u32 x=LD(u32,4,(464u+r4),5463130u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(444u+r4),5463137u);
if(!cf)goto L535c71;
L535c6a:steps+=1;
r0=(444u+r4);
L535c71:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5463153u);r4=p;}
{u32 x=7380072u,p=r4-4;ST(u32,4,p,x,5463154u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5463159u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5463160u);r4=p;}
{u32 t=LD(u32,4,(7230300u),5463161u),p=r4-4;ST(u32,4,p,5463167u,5463161u);r4=p;pc=t;goto out;}
L535c7f:steps+=1;
{if(steps>=X->end){pc=5462803u;goto out_flags;}goto L535b13;}
L535c84:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(576u+r4),5463177u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L535ca2;
L535c92:steps+=3;
r0=LD(u32,4,(556u+r4),5463186u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5463193u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5463199u,5463194u);r4=p;pc=t;goto out;}
L535c9f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L535ca2:steps+=6;
{u32 x=LD(u32,4,(464u+r4),5463202u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(576u+r4),r7,5463214u);
ST(u32,4,(572u+r4),r3,5463221u);
ST(u8,1,(556u+r4),((r3>>0)&255u),5463228u);
if(cf)goto L535cd5;
L535cc5:steps+=3;
r1=LD(u32,4,(444u+r4),5463237u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5463244u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5463250u,5463245u);r4=p;pc=t;goto out;}
L535cd2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L535cd5:steps+=5;
{u32 x=LD(u32,4,(548u+r4),5463253u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(464u+r4),r7,5463260u);
ST(u32,4,(460u+r4),r3,5463267u);
ST(u8,1,(444u+r4),((r3>>0)&255u),5463274u);
if(cf)goto L535d03;
L535cf3:steps+=3;
r2=LD(u32,4,(528u+r4),5463283u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5463290u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5463296u,5463291u);r4=p;pc=t;goto out;}
L535d00:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L535d03:steps+=5;
r1=(80u+r4);
ST(u32,4,(548u+r4),r7,5463303u);
ST(u32,4,(544u+r4),r3,5463310u);
ST(u8,1,(528u+r4),((r3>>0)&255u),5463317u);
{u32 t=5678112u,p=r4-4;ST(u32,4,p,5463329u,5463324u);r4=p;pc=t;goto out;}
L535d21:steps+=2;
{u32 x=LD(u32,4,(604u+r4),5463329u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L535d3a;
L535d2a:steps+=3;
r0=LD(u32,4,(584u+r4),5463338u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5463345u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5463351u,5463346u);r4=p;pc=t;goto out;}
L535d37:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L535d3a:steps+=2;
{u32 x=LD(u32,4,(520u+r4),5463354u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L535d53;
L535d43:steps+=3;
r1=LD(u32,4,(500u+r4),5463363u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5463370u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5463376u,5463371u);r4=p;pc=t;goto out;}
L535d50:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L535d53:steps+=5;
{u32 x=LD(u32,4,(492u+r4),5463379u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(520u+r4),r7,5463386u);
ST(u32,4,(516u+r4),r3,5463393u);
ST(u8,1,(500u+r4),((r3>>0)&255u),5463400u);
if(cf)goto L535d81;
L535d71:steps+=3;
r2=LD(u32,4,(472u+r4),5463409u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5463416u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5463422u,5463417u);r4=p;pc=t;goto out;}
L535d7e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L535d81:steps+=5;
{u32 x=LD(u32,4,(660u+r4),5463425u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(492u+r4),r7,5463432u);
ST(u32,4,(488u+r4),r3,5463439u);
ST(u8,1,(472u+r4),((r3>>0)&255u),5463446u);
if(cf){if(steps>=X->end){pc=5462432u;goto out_flags;}goto L5359a0;}
L535da3:steps+=3;
r0=LD(u32,4,(640u+r4),5463459u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5463466u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5463472u,5463467u);r4=p;pc=t;goto out;}
L535db0:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L535e52;
L535dba:steps+=3;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=16u;
if(zf)goto L535dd6;
L535dc4:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5463492u);r4=p;}
{u32 x=7379336u,p=r4-4;ST(u32,4,p,x,5463493u);r4=p;}
{u32 x=7380080u,p=r4-4;ST(u32,4,p,x,5463498u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5463503u);r4=p;}
{u32 t=LD(u32,4,(7230300u),5463504u),p=r4-4;ST(u32,4,p,5463510u,5463504u);r4=p;pc=t;goto out;}
L535dd6:steps+=2;
{u32 x=LD(u32,4,(520u+r4),5463510u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L535def;
L535ddf:steps+=3;
r1=LD(u32,4,(500u+r4),5463519u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5463526u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5463532u,5463527u);r4=p;pc=t;goto out;}
L535dec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L535def:steps+=6;
{u32 x=LD(u32,4,(492u+r4),5463535u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u8,1,(500u+r4),((r3>>0)&255u),5463547u);
ST(u32,4,(516u+r4),r3,5463554u);
ST(u32,4,(520u+r4),r7,5463561u);
if(cf)goto L535e22;
L535e12:steps+=3;
r2=LD(u32,4,(472u+r4),5463570u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5463577u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5463583u,5463578u);r4=p;pc=t;goto out;}
L535e1f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L535e22:steps+=2;
{u32 x=LD(u32,4,(660u+r4),5463586u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(492u+r4),r7,5463593u);
L535e30:steps+=3;
ST(u32,4,(488u+r4),r3,5463600u);
ST(u8,1,(472u+r4),((r3>>0)&255u),5463607u);
if(cf)goto L535e50;
L535e40:steps+=3;
r0=LD(u32,4,(640u+r4),5463616u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5463623u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5463629u,5463624u);r4=p;pc=t;goto out;}
L535e4d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L535e50:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L535e52:steps+=10;
r1=LD(u32,4,(788u+r4),5463634u);
ST(u32,4,(0u+X->fs),r1,5463641u);
{u32 x=LD(u32,4,r4,5463648u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5463649u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5463650u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5463651u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5463652u);r4+=4;r3=x;}
r1=LD(u32,4,(760u+r4),5463653u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5463667u,5463662u);r4=p;pc=t;goto out;}
L535e73:steps+=2;
{u32 x=r4,y=(780u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5463673u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f535e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5463680u:goto L535e80;
case 5463695u:goto L535e8f;
case 5463699u:goto L535e93;
case 5463706u:goto L535e9a;
case 5463723u:goto L535eab;
case 5463738u:goto L535eba;
case 5463757u:goto L535ecd;
case 5463763u:goto L535ed3;
case 5463767u:goto L535ed7;
case 5463774u:goto L535ede;
default:goto out_flags;}
L535e80:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5463680u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5463686u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5463687u);r4=p;}
r1=r6;
{u32 t=5458208u,p=r4-4;ST(u32,4,p,5463695u,5463690u);r4=p;pc=t;goto out;}
L535e8f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L535e9a;
L535e93:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5463701u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5463704u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5463705u);r4+=4;goto out;}
L535e9a:steps+=5;
r0=LD(u32,4,(4u+r6),5463706u);
r7=(520u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5463715u);r4=p;}
r1=r7;
{u32 t=5548416u,p=r4-4;ST(u32,4,p,5463723u,5463718u);r4=p;pc=t;goto out;}
L535eab:steps+=4;
r2=LD(u32,4,(4u+r6),5463723u);
r1=(548u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5463732u);r4=p;}
{u32 t=5548416u,p=r4-4;ST(u32,4,p,5463738u,5463733u);r4=p;pc=t;goto out;}
L535eba:steps+=6;
r1=LD(u32,4,(4u+r6),5463738u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5463741u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5463743u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5463745u);r4=p;}
{u32 x=r1,y=(1792u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5463757u,5463752u);r4=p;pc=t;goto out;}
L535ecd:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5463757u);r4=p;}
{u32 t=5459040u,p=r4-4;ST(u32,4,p,5463763u,5463758u);r4=p;pc=t;goto out;}
L535ed3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5463699u;goto out_flags;}goto L535e93;}
L535ed7:steps+=2;
r0=r6;
{u32 t=5457936u,p=r4-4;ST(u32,4,p,5463774u,5463769u);r4=p;pc=t;goto out;}
L535ede:steps+=6;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(576u+r6),((r0>>0)&255u),5463776u);
{u32 x=LD(u32,4,r4,5463782u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5463785u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5463786u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f535ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5463792u:goto L535ef0;
case 5463855u:goto L535f2f;
case 5463861u:goto L535f35;
case 5463870u:goto L535f3e;
case 5463873u:goto L535f41;
case 5463894u:goto L535f56;
case 5463903u:goto L535f5f;
case 5463906u:goto L535f62;
case 5463925u:goto L535f75;
case 5463934u:goto L535f7e;
case 5463937u:goto L535f81;
default:goto out_flags;}
L535ef0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5463792u);r4=p;}
{u32 x=7112353u,p=r4-4;ST(u32,4,p,x,5463794u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5463799u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5463805u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5463806u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5463807u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5463808u);r4=p;}
r0=LD(u32,4,(7721152u),5463809u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5463816u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5463821u);
r6=r1;
ST(u32,4,(12u+r4),r6,5463829u);
ST(u32,4,(0u+r6),7381928u,5463833u);
r0=(92u+r6);
ST(u32,4,(24u+r4),2u,5463842u);
{u32 t=4730144u,p=r4-4;ST(u32,4,p,5463855u,5463850u);r4=p;pc=t;goto out;}
L535f2f:steps+=2;
{u32 x=LD(u32,4,(88u+r6),5463855u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L535f41;
L535f35:steps+=3;
r0=LD(u32,4,(68u+r6),5463861u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5463864u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5463870u,5463865u);r4=p;pc=t;goto out;}
L535f3e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L535f41:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(88u+r6),15u,5463875u);
ST(u32,4,(84u+r6),r3,5463882u);
ST(u8,1,(68u+r6),((r3>>0)&255u),5463885u);
{u32 x=LD(u32,4,(60u+r6),5463888u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L535f62;
L535f56:steps+=3;
r1=LD(u32,4,(40u+r6),5463894u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5463897u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5463903u,5463898u);r4=p;pc=t;goto out;}
L535f5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L535f62:steps+=5;
ST(u32,4,(60u+r6),15u,5463906u);
ST(u32,4,(56u+r6),r3,5463913u);
ST(u8,1,(40u+r6),((r3>>0)&255u),5463916u);
{u32 x=LD(u32,4,(32u+r6),5463919u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L535f81;
L535f75:steps+=3;
r2=LD(u32,4,(12u+r6),5463925u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5463928u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5463934u,5463929u);r4=p;pc=t;goto out;}
L535f7e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L535f81:steps+=10;
ST(u32,4,(32u+r6),15u,5463937u);
ST(u32,4,(28u+r6),r3,5463944u);
ST(u8,1,(12u+r6),((r3>>0)&255u),5463947u);
r1=LD(u32,4,(16u+r4),5463950u);
ST(u32,4,(0u+X->fs),r1,5463954u);
{u32 x=LD(u32,4,r4,5463961u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5463962u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5463963u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5463967u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f535fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5463968u:goto L535fa0;
case 5464012u:goto L535fcc;
case 5464032u:goto L535fe0;
case 5464105u:goto L536029;
default:goto out_flags;}
L535fa0:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5463968u);r4=p;}
{u32 x=7125274u,p=r4-4;ST(u32,4,p,x,5463970u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5463975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5463981u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5463982u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5463983u);r4=p;}
r0=LD(u32,4,(7721152u),5463984u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5463991u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5463996u);
r6=LD(u32,4,(28u+r4),5464002u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5464006u);r4=p;}
{u32 t=5464176u,p=r4-4;ST(u32,4,p,5464012u,5464007u);r4=p;pc=t;goto out;}
L535fcc:steps+=5;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r2,5464014u);
r0=(108u+r6);
ST(u32,4,(0u+r6),7381940u,5464021u);
{u32 t=5223152u,p=r4-4;ST(u32,4,p,5464032u,5464027u);r4=p;pc=t;goto out;}
L535fe0:steps+=14;
r0=15u;
ST(u32,4,(144u+r6),r0,5464037u);
ST(u32,4,(140u+r6),r2,5464043u);
ST(u8,1,(124u+r6),((r2>>0)&255u),5464049u);
ST(u32,4,(172u+r6),r0,5464052u);
ST(u32,4,(168u+r6),r2,5464058u);
ST(u8,1,(152u+r6),((r2>>0)&255u),5464064u);
ST(u32,4,(200u+r6),r0,5464070u);
ST(u32,4,(196u+r6),r2,5464076u);
ST(u8,1,(180u+r6),((r2>>0)&255u),5464082u);
r0=(224u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5464094u);r4=p;}
ST(u8,1,(24u+r4),4u,5464095u);
{u32 t=5149856u,p=r4-4;ST(u32,4,p,5464105u,5464100u);r4=p;pc=t;goto out;}
L536029:steps+=8;
ST(u32,4,(4u+r6),r2,5464105u);
r0=r6;
r1=LD(u32,4,(12u+r4),5464110u);
ST(u32,4,(0u+X->fs),r1,5464114u);
{u32 x=LD(u32,4,r4,5464121u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5464122u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5464126u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f536050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5464144u:goto L536050;
case 5464153u:goto L536059;
case 5464160u:goto L536060;
case 5464166u:goto L536066;
case 5464169u:goto L536069;
default:goto out_flags;}
L536050:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5464144u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5464147u);r4=p;}
{u32 t=5464384u,p=r4-4;ST(u32,4,p,5464153u,5464148u);r4=p;pc=t;goto out;}
L536059:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5464153u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L536069;
L536060:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5464160u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5464166u,5464161u);r4=p;pc=t;goto out;}
L536066:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L536069:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5464171u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5464172u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f536070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5464176u:goto L536070;
case 5464268u:goto L5360cc;
default:goto out_flags;}
L536070:steps+=27;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5464176u);r4=p;}
{u32 x=7112289u,p=r4-4;ST(u32,4,p,x,5464178u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5464183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5464189u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5464190u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5464191u);r4=p;}
r0=LD(u32,4,(7721152u),5464192u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5464199u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5464204u);
r6=LD(u32,4,(28u+r4),5464210u);
ST(u32,4,(0u+r6),7381928u,5464214u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=15u;
ST(u32,4,(32u+r6),r0,5464227u);
ST(u32,4,(28u+r6),r3,5464230u);
ST(u8,1,(12u+r6),((r3>>0)&255u),5464233u);
ST(u32,4,(20u+r4),r3,5464236u);
ST(u32,4,(60u+r6),r0,5464240u);
ST(u32,4,(56u+r6),r3,5464243u);
ST(u8,1,(40u+r6),((r3>>0)&255u),5464246u);
ST(u32,4,(88u+r6),r0,5464249u);
ST(u32,4,(84u+r6),r3,5464252u);
ST(u8,1,(68u+r6),((r3>>0)&255u),5464255u);
ST(u8,1,(20u+r4),2u,5464258u);
{u32 t=4732192u,p=r4-4;ST(u32,4,p,5464268u,5464263u);r4=p;pc=t;goto out;}
L5360cc:steps+=17;
ST(u32,4,(96u+r6),r0,5464268u);
ST(u8,1,(69u+r0),1u,5464271u);
r0=LD(u32,4,(96u+r6),5464275u);
ST(u32,4,(4u+r0),r0,5464278u);
r0=LD(u32,4,(96u+r6),5464281u);
ST(u32,4,(0u+r0),r0,5464284u);
r0=LD(u32,4,(96u+r6),5464286u);
ST(u32,4,(8u+r0),r0,5464289u);
ST(u32,4,(100u+r6),r3,5464292u);
r0=r6;
r1=LD(u32,4,(12u+r4),5464297u);
ST(u32,4,(0u+X->fs),r1,5464301u);
{u32 x=LD(u32,4,r4,5464308u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5464309u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5464310u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5464314u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f536100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5464320u:goto L536100;
case 5464328u:goto L536108;
case 5464335u:goto L53610f;
case 5464341u:goto L536115;
case 5464344u:goto L536118;
default:goto out_flags;}
L536100:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5464320u);r4=p;}
r6=r1;
{u32 t=5463792u,p=r4-4;ST(u32,4,p,5464328u,5464323u);r4=p;pc=t;goto out;}
L536108:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5464328u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L536118;
L53610f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5464335u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5464341u,5464336u);r4=p;pc=t;goto out;}
L536115:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L536118:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5464346u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5464347u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f536120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5464352u:goto L536120;
case 5464360u:goto L536128;
case 5464367u:goto L53612f;
case 5464373u:goto L536135;
case 5464376u:goto L536138;
default:goto out_flags;}
L536120:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5464352u);r4=p;}
r6=r1;
{u32 t=5464672u,p=r4-4;ST(u32,4,p,5464360u,5464355u);r4=p;pc=t;goto out;}
L536128:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5464360u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L536138;
L53612f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5464367u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5464373u,5464368u);r4=p;pc=t;goto out;}
L536135:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L536138:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5464378u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5464379u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f536140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5464384u:goto L536140;
case 5464439u:goto L536177;
case 5464445u:goto L53617d;
case 5464448u:goto L536180;
case 5464476u:goto L53619c;
case 5464482u:goto L5361a2;
case 5464485u:goto L5361a5;
case 5464512u:goto L5361c0;
case 5464524u:goto L5361cc;
case 5464527u:goto L5361cf;
case 5464559u:goto L5361ef;
case 5464571u:goto L5361fb;
case 5464574u:goto L5361fe;
case 5464601u:goto L536219;
case 5464610u:goto L536222;
case 5464613u:goto L536225;
case 5464636u:goto L53623c;
case 5464651u:goto L53624b;
default:goto out_flags;}
L536140:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5464384u);r4=p;}
{u32 x=7125176u,p=r4-4;ST(u32,4,p,x,5464386u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5464391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5464397u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5464398u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5464399u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5464400u);r4=p;}
r0=LD(u32,4,(7721152u),5464401u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5464408u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5464413u);
r7=LD(u32,4,(32u+r4),5464419u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r4),r3,5464425u);
r0=LD(u32,4,(256u+r7),5464429u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L536180;
L536177:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5464439u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5464445u,5464440u);r4=p;pc=t;goto out;}
L53617d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L536180:steps+=6;
ST(u32,4,(256u+r7),r3,5464448u);
ST(u32,4,(260u+r7),r3,5464454u);
ST(u32,4,(264u+r7),r3,5464460u);
r0=LD(u32,4,(240u+r7),5464466u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5361a5;
L53619c:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5464476u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5464482u,5464477u);r4=p;pc=t;goto out;}
L5361a2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5361a5:steps+=5;
ST(u32,4,(240u+r7),r3,5464485u);
ST(u32,4,(244u+r7),r3,5464491u);
ST(u32,4,(248u+r7),r3,5464497u);
{u32 x=LD(u32,4,(200u+r7),5464503u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5361cf;
L5361c0:steps+=3;
r0=LD(u32,4,(180u+r7),5464512u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5464518u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5464524u,5464519u);r4=p;pc=t;goto out;}
L5361cc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5361cf:steps+=6;
r6=15u;
ST(u32,4,(200u+r7),r6,5464532u);
ST(u32,4,(196u+r7),r3,5464538u);
ST(u8,1,(180u+r7),((r3>>0)&255u),5464544u);
{u32 x=LD(u32,4,(172u+r7),5464550u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5361fe;
L5361ef:steps+=3;
r0=LD(u32,4,(152u+r7),5464559u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5464565u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5464571u,5464566u);r4=p;pc=t;goto out;}
L5361fb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5361fe:steps+=5;
ST(u32,4,(172u+r7),r6,5464574u);
ST(u32,4,(168u+r7),r3,5464580u);
ST(u8,1,(152u+r7),((r3>>0)&255u),5464586u);
{u32 x=LD(u32,4,(144u+r7),5464592u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L536225;
L536219:steps+=3;
r0=LD(u32,4,(124u+r7),5464601u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5464604u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5464610u,5464605u);r4=p;pc=t;goto out;}
L536222:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L536225:steps+=5;
ST(u32,4,(144u+r7),r6,5464613u);
ST(u32,4,(140u+r7),r3,5464619u);
r6=(108u+r7);
ST(u8,1,(124u+r7),((r3>>0)&255u),5464628u);
{u32 t=5223168u,p=r4-4;ST(u32,4,p,5464636u,5464631u);r4=p;pc=t;goto out;}
L53623c:steps+=3;
r1=r7;
ST(u32,4,(24u+r4),4294967295u,5464638u);
{u32 t=5463792u,p=r4-4;ST(u32,4,p,5464651u,5464646u);r4=p;pc=t;goto out;}
L53624b:steps+=8;
r1=LD(u32,4,(16u+r4),5464651u);
ST(u32,4,(0u+X->fs),r1,5464655u);
{u32 x=LD(u32,4,r4,5464662u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5464663u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5464664u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5464665u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5464669u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f536260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5464672u:goto L536260;
case 5464681u:goto L536269;
case 5464693u:goto L536275;
case 5464696u:goto L536278;
case 5464730u:goto L53629a;
case 5464739u:goto L5362a3;
case 5464742u:goto L5362a6;
default:goto out_flags;}
L536260:steps+=2;
{u32 x=LD(u32,4,(168u+r6),5464672u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L536278;
L536269:steps+=3;
r0=LD(u32,4,(148u+r6),5464681u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5464687u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5464693u,5464688u);r4=p;pc=t;goto out;}
L536275:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L536278:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5464696u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(168u+r6),15u,5464699u);
ST(u32,4,(164u+r6),r3,5464709u);
ST(u8,1,(148u+r6),((r3>>0)&255u),5464715u);
{u32 x=LD(u32,4,(140u+r6),5464721u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5362a6;
L53629a:steps+=3;
r1=LD(u32,4,(120u+r6),5464730u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5464733u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5464739u,5464734u);r4=p;pc=t;goto out;}
L5362a3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5362a6:steps+=6;
ST(u32,4,(136u+r6),r3,5464742u);
ST(u32,4,(140u+r6),15u,5464748u);
ST(u8,1,(120u+r6),((r3>>0)&255u),5464758u);
r1=r6;
{u32 x=LD(u32,4,r4,5464763u);r4+=4;r3=x;}
{pc=5463792u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5362d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5464784u:goto L5362d0;
case 5464828u:goto L5362fc;
case 5464869u:goto L536325;
default:goto out_flags;}
L5362d0:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5464784u);r4=p;}
{u32 x=7067208u,p=r4-4;ST(u32,4,p,x,5464786u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5464791u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5464797u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5464798u);r4=p;}
r0=LD(u32,4,(7721152u),5464799u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5464806u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,5464811u);
r6=LD(u32,4,(24u+r4),5464817u);
r1=r6;
{u32 t=6896889u,p=r4-4;ST(u32,4,p,5464828u,5464823u);r4=p;pc=t;goto out;}
L5362fc:steps+=12;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,5464830u);
r1=(12u+r6);
ST(u32,4,(0u+r6),7381976u,5464837u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5464843u);r4=p;}
ST(u32,4,(20u+r1),r0,5464845u);
ST(u32,4,(24u+r1),15u,5464848u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5464855u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),5464856u);
r0=LD(u32,4,(36u+r4),5464859u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5464863u);r4=p;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5464869u,5464864u);r4=p;pc=t;goto out;}
L536325:steps+=7;
r0=r6;
r1=LD(u32,4,(8u+r4),5464871u);
ST(u32,4,(0u+X->fs),r1,5464875u);
{u32 x=LD(u32,4,r4,5464882u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5464883u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5464887u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f536340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5464896u:goto L536340;
case 5464905u:goto L536349;
case 5464914u:goto L536352;
case 5464917u:goto L536355;
case 5464939u:goto L53636b;
case 5464946u:goto L536372;
case 5464952u:goto L536378;
case 5464955u:goto L53637b;
default:goto out_flags;}
L536340:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5464896u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(36u+r6),5464899u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L536355;
L536349:steps+=3;
r0=LD(u32,4,(16u+r6),5464905u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5464908u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5464914u,5464909u);r4=p;pc=t;goto out;}
L536352:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L536355:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5464919u);
ST(u32,4,(32u+r6),r0,5464926u);
r1=r6;
ST(u8,1,(16u+r6),((r0>>0)&255u),5464931u);
{u32 t=6897096u,p=r4-4;ST(u32,4,p,5464939u,5464934u);r4=p;pc=t;goto out;}
L53636b:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5464939u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53637b;
L536372:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5464946u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5464952u,5464947u);r4=p;pc=t;goto out;}
L536378:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53637b:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5464957u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5464958u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f536390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5464976u:goto L536390;
case 5464985u:goto L536399;
default:goto out_flags;}
L536390:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5464976u);r4=p;}
r6=(108u+r1);
{u32 t=5223184u,p=r4-4;ST(u32,4,p,5464985u,5464980u);r4=p;pc=t;goto out;}
L536399:steps+=2;
{u32 x=LD(u32,4,r4,5464985u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5464986u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5363a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5464992u:goto L5363a0;
case 5465002u:goto L5363aa;
case 5465022u:goto L5363be;
default:goto out_flags;}
L5363a0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5464992u);r4=p;}
r6=r1;
r0=LD(u32,4,(108u+r6),5464995u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5363be;
L5363aa:steps+=6;
r1=LD(u32,4,(7893360u),5465002u);
r1=LD(u32,4,(1204u+r1),5465008u);
r2=LD(u32,4,(0u+r1),5465014u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5465016u);r4=p;}
r0=LD(u32,4,(16u+r2),5465017u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5465022u,5465020u);r4=p;pc=t;goto out;}
L5363be:steps+=3;
ST(u32,4,(108u+r6),4294967295u,5465022u);
{u32 x=LD(u32,4,r4,5465029u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5465030u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5363d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5465040u:goto L5363d0;
case 5465050u:goto L5363da;
case 5465058u:goto L5363e2;
case 5465072u:goto L5363f0;
case 5465080u:goto L5363f8;
default:goto out_flags;}
L5363d0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5465040u);r4=p;}
r6=r1;
r1=LD(u32,4,(108u+r6),5465043u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5363e2;
L5363da:steps+=4;
r0=LD(u32,4,(0u+r1),5465050u);
r2=LD(u32,4,(0u+r0),5465052u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5465054u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5465058u,5465056u);r4=p;pc=t;goto out;}
L5363e2:steps+=4;
r1=LD(u32,4,(112u+r6),5465058u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r6),0u,5465063u);
if(zf)goto L5363f8;
L5363f0:steps+=4;
r0=LD(u32,4,(0u+r1),5465072u);
r2=LD(u32,4,(0u+r0),5465074u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5465076u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5465080u,5465078u);r4=p;pc=t;goto out;}
L5363f8:steps+=3;
ST(u32,4,(112u+r6),0u,5465080u);
{u32 x=LD(u32,4,r4,5465087u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5465088u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f536410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5465104u:goto L536410;
case 5465153u:goto L536441;
case 5465191u:goto L536467;
case 5465228u:goto L53648c;
case 5465265u:goto L5364b1;
case 5465358u:goto L53650e;
default:goto out_flags;}
L536410:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5465104u);r4=p;}
{u32 x=7125131u,p=r4-4;ST(u32,4,p,x,5465106u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5465111u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5465117u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5465118u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5465119u);r4=p;}
r0=LD(u32,4,(7721152u),5465120u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5465127u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5465132u);
r6=LD(u32,4,(28u+r4),5465138u);
ST(u32,4,(0u+r6),7381812u,5465142u);
{u32 t=4583968u,p=r4-4;ST(u32,4,p,5465153u,5465148u);r4=p;pc=t;goto out;}
L536441:steps+=12;
ST(u32,4,(8u+r6),r0,5465153u);
ST(u8,1,(41u+r0),1u,5465156u);
r0=LD(u32,4,(8u+r6),5465160u);
ST(u32,4,(4u+r0),r0,5465163u);
r0=LD(u32,4,(8u+r6),5465166u);
ST(u32,4,(0u+r0),r0,5465169u);
r0=LD(u32,4,(8u+r6),5465171u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(8u+r0),r0,5465176u);
ST(u32,4,(12u+r6),r3,5465179u);
ST(u32,4,(20u+r4),r3,5465182u);
{u32 t=6642192u,p=r4-4;ST(u32,4,p,5465191u,5465186u);r4=p;pc=t;goto out;}
L536467:steps+=11;
ST(u32,4,(20u+r6),r0,5465191u);
ST(u8,1,(45u+r0),1u,5465194u);
r0=LD(u32,4,(20u+r6),5465198u);
ST(u32,4,(4u+r0),r0,5465201u);
r0=LD(u32,4,(20u+r6),5465204u);
ST(u32,4,(0u+r0),r0,5465207u);
r0=LD(u32,4,(20u+r6),5465209u);
ST(u32,4,(8u+r0),r0,5465212u);
ST(u32,4,(24u+r6),r3,5465215u);
ST(u8,1,(20u+r4),1u,5465218u);
{u32 t=6642192u,p=r4-4;ST(u32,4,p,5465228u,5465223u);r4=p;pc=t;goto out;}
L53648c:steps+=11;
ST(u32,4,(32u+r6),r0,5465228u);
ST(u8,1,(45u+r0),1u,5465231u);
r0=LD(u32,4,(32u+r6),5465235u);
ST(u32,4,(4u+r0),r0,5465238u);
r0=LD(u32,4,(32u+r6),5465241u);
ST(u32,4,(0u+r0),r0,5465244u);
r0=LD(u32,4,(32u+r6),5465246u);
ST(u32,4,(8u+r0),r0,5465249u);
ST(u32,4,(36u+r6),r3,5465252u);
ST(u8,1,(20u+r4),2u,5465255u);
{u32 t=6642192u,p=r4-4;ST(u32,4,p,5465265u,5465260u);r4=p;pc=t;goto out;}
L5364b1:steps+=24;
ST(u32,4,(44u+r6),r0,5465265u);
ST(u8,1,(45u+r0),1u,5465268u);
r0=LD(u32,4,(44u+r6),5465272u);
ST(u32,4,(4u+r0),r0,5465275u);
r0=LD(u32,4,(44u+r6),5465278u);
ST(u32,4,(0u+r0),r0,5465281u);
r0=LD(u32,4,(44u+r6),5465283u);
ST(u32,4,(8u+r0),r0,5465286u);
ST(u32,4,(48u+r6),r3,5465289u);
r0=15u;
ST(u32,4,(80u+r6),r0,5465297u);
ST(u32,4,(76u+r6),r3,5465300u);
ST(u8,1,(60u+r6),((r3>>0)&255u),5465303u);
ST(u32,4,(116u+r6),r0,5465306u);
ST(u32,4,(112u+r6),r3,5465309u);
ST(u8,1,(96u+r6),((r3>>0)&255u),5465312u);
ST(u32,4,(144u+r6),r0,5465315u);
ST(u32,4,(140u+r6),r3,5465321u);
ST(u8,1,(124u+r6),((r3>>0)&255u),5465327u);
ST(u32,4,(172u+r6),r0,5465330u);
ST(u32,4,(168u+r6),r3,5465336u);
ST(u8,1,(152u+r6),((r3>>0)&255u),5465342u);
ST(u8,1,(20u+r4),7u,5465348u);
{u32 t=5525056u,p=r4-4;ST(u32,4,p,5465358u,5465353u);r4=p;pc=t;goto out;}
L53650e:steps+=26;
ST(u32,4,(184u+r6),r0,5465358u);
ST(u8,1,(53u+r0),1u,5465364u);
r0=LD(u32,4,(184u+r6),5465368u);
ST(u32,4,(4u+r0),r0,5465374u);
r0=LD(u32,4,(184u+r6),5465377u);
ST(u32,4,(0u+r0),r0,5465383u);
r0=LD(u32,4,(184u+r6),5465385u);
ST(u32,4,(8u+r0),r0,5465391u);
r0=LD(u32,4,(32u+r4),5465394u);
ST(u32,4,(188u+r6),r3,5465398u);
ST(u32,4,(196u+r6),r3,5465404u);
ST(u32,4,(200u+r6),r3,5465410u);
ST(u32,4,(88u+r6),r0,5465416u);
ST(u8,1,(84u+r6),((r3>>0)&255u),5465419u);
ST(u32,4,(52u+r6),r3,5465422u);
ST(u8,1,(176u+r6),((r3>>0)&255u),5465425u);
ST(u8,1,(177u+r6),((r3>>0)&255u),5465431u);
ST(u32,4,(192u+r6),r3,5465437u);
r0=r6;
r1=LD(u32,4,(12u+r4),5465445u);
ST(u32,4,(0u+X->fs),r1,5465449u);
{u32 x=LD(u32,4,r4,5465456u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5465457u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5465458u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5465462u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f536580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5465472u:goto L536580;
case 5465480u:goto L536588;
case 5465487u:goto L53658f;
case 5465493u:goto L536595;
case 5465496u:goto L536598;
default:goto out_flags;}
L536580:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5465472u);r4=p;}
r6=r1;
{u32 t=5465536u,p=r4-4;ST(u32,4,p,5465480u,5465475u);r4=p;pc=t;goto out;}
L536588:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5465480u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L536598;
L53658f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5465487u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5465493u,5465488u);r4=p;pc=t;goto out;}
L536595:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L536598:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5465498u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5465499u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5365a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5465504u:goto L5365a0;
default:goto out_flags;}
L5365a0:steps+=1;
{pc=5511728u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5365b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5465520u:goto L5365b0;
default:goto out_flags;}
L5365b0:steps+=1;
{pc=5512336u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5365c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5465536u:goto L5365c0;
case 5465603u:goto L536603;
case 5465613u:goto L53660d;
case 5465621u:goto L536615;
case 5465637u:goto L536625;
case 5465646u:goto L53662e;
case 5465658u:goto L53663a;
case 5465661u:goto L53663d;
case 5465694u:goto L53665e;
case 5465703u:goto L536667;
case 5465706u:goto L53666a;
case 5465731u:goto L536683;
case 5465740u:goto L53668c;
case 5465743u:goto L53668f;
case 5465762u:goto L5366a2;
case 5465771u:goto L5366ab;
case 5465774u:goto L5366ae;
case 5465800u:goto L5366c8;
case 5465812u:goto L5366d4;
case 5465823u:goto L5366df;
case 5465839u:goto L5366ef;
default:goto out_flags;}
L5365c0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5465536u);r4=p;}
{u32 x=7125000u,p=r4-4;ST(u32,4,p,x,5465538u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5465543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5465549u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5465550u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5465551u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5465552u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5465553u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5465554u);r4=p;}
r0=LD(u32,4,(7721152u),5465555u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5465562u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,5465567u);
r6=r1;
ST(u32,4,(20u+r4),r6,5465575u);
ST(u32,4,(0u+r6),7381812u,5465579u);
r7=(16u+r6);
r0=r7;
ST(u32,4,(32u+r4),8u,5465590u);
{u32 t=5465936u,p=r4-4;ST(u32,4,p,5465603u,5465598u);r4=p;pc=t;goto out;}
L536603:steps+=3;
r5=(28u+r6);
r0=r5;
{u32 t=5465936u,p=r4-4;ST(u32,4,p,5465613u,5465608u);r4=p;pc=t;goto out;}
L53660d:steps+=2;
r0=(40u+r6);
{u32 t=5465936u,p=r4-4;ST(u32,4,p,5465621u,5465616u);r4=p;pc=t;goto out;}
L536615:steps+=3;
r0=(180u+r6);
ST(u8,1,(32u+r4),7u,5465627u);
{u32 t=5512336u,p=r4-4;ST(u32,4,p,5465637u,5465632u);r4=p;pc=t;goto out;}
L536625:steps+=2;
{u32 x=LD(u32,4,(172u+r6),5465637u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53663d;
L53662e:steps+=3;
r0=LD(u32,4,(152u+r6),5465646u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5465652u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5465658u,5465653u);r4=p;pc=t;goto out;}
L53663a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53663d:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(172u+r6),15u,5465663u);
ST(u32,4,(168u+r6),r3,5465673u);
ST(u8,1,(152u+r6),((r3>>0)&255u),5465679u);
{u32 x=LD(u32,4,(144u+r6),5465685u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53666a;
L53665e:steps+=3;
r0=LD(u32,4,(124u+r6),5465694u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5465697u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5465703u,5465698u);r4=p;pc=t;goto out;}
L536667:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53666a:steps+=5;
ST(u32,4,(144u+r6),15u,5465706u);
ST(u32,4,(140u+r6),r3,5465716u);
ST(u8,1,(124u+r6),((r3>>0)&255u),5465722u);
{u32 x=LD(u32,4,(116u+r6),5465725u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53668f;
L536683:steps+=3;
r0=LD(u32,4,(96u+r6),5465731u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5465734u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5465740u,5465735u);r4=p;pc=t;goto out;}
L53668c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53668f:steps+=5;
ST(u32,4,(116u+r6),15u,5465743u);
ST(u32,4,(112u+r6),r3,5465750u);
ST(u8,1,(96u+r6),((r3>>0)&255u),5465753u);
{u32 x=LD(u32,4,(80u+r6),5465756u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5366ae;
L5366a2:steps+=3;
r0=LD(u32,4,(60u+r6),5465762u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5465765u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5465771u,5465766u);r4=p;pc=t;goto out;}
L5366ab:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5366ae:steps+=6;
ST(u32,4,(80u+r6),15u,5465774u);
ST(u32,4,(76u+r6),r3,5465781u);
r0=(40u+r6);
ST(u8,1,(60u+r6),((r3>>0)&255u),5465787u);
ST(u8,1,(32u+r4),2u,5465790u);
{u32 t=5511728u,p=r4-4;ST(u32,4,p,5465800u,5465795u);r4=p;pc=t;goto out;}
L5366c8:steps+=3;
r0=r5;
ST(u8,1,(32u+r4),1u,5465802u);
{u32 t=5511728u,p=r4-4;ST(u32,4,p,5465812u,5465807u);r4=p;pc=t;goto out;}
L5366d4:steps+=3;
r0=r7;
ST(u8,1,(32u+r4),((r3>>0)&255u),5465814u);
{u32 t=5511728u,p=r4-4;ST(u32,4,p,5465823u,5465818u);r4=p;pc=t;goto out;}
L5366df:steps+=3;
r0=(4u+r6);
ST(u32,4,(32u+r4),4294967295u,5465826u);
{u32 t=5510112u,p=r4-4;ST(u32,4,p,5465839u,5465834u);r4=p;pc=t;goto out;}
L5366ef:steps+=9;
r1=LD(u32,4,(24u+r4),5465839u);
ST(u32,4,(0u+X->fs),r1,5465843u);
{u32 x=LD(u32,4,r4,5465850u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5465851u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5465852u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5465853u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5465854u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5465858u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f536710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5465872u:goto L536710;
case 5465904u:goto L536730;
case 5465912u:goto L536738;
case 5465916u:goto L53673c;
case 5465921u:goto L536741;
default:goto out_flags;}
L536710:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5465872u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5465881u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5465882u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5465885u);r4=p;}
r7=LD(u32,4,(8u+r6),5465886u);
r0=(16u+r4);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5465896u);r4=p;}
r3=r1;
{u32 t=5502000u,p=r4-4;ST(u32,4,p,5465904u,5465899u);r4=p;pc=t;goto out;}
L536730:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),5465906u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53673c;
L536738:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L536741;
L53673c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5465921u,5465916u);r4=p;pc=t;goto out;}
L536741:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r3),5465923u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5465926u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5465927u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,5465931u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5465934u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5465935u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f536750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5465936u:goto L536750;
case 5465968u:goto L536770;
case 5465979u:goto L53677b;
case 5465983u:goto L53677f;
case 5465988u:goto L536784;
case 5465994u:goto L53678a;
case 5465998u:goto L53678e;
case 5466003u:goto L536793;
case 5466008u:goto L536798;
case 5466013u:goto L53679d;
case 5466023u:goto L5367a7;
case 5466028u:goto L5367ac;
case 5466033u:goto L5367b1;
case 5466040u:goto L5367b8;
case 5466048u:goto L5367c0;
case 5466057u:goto L5367c9;
case 5466067u:goto L5367d3;
case 5466081u:goto L5367e1;
default:goto out_flags;}
L536750:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5465936u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5465945u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5465946u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5465947u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5465950u);
r3=LD(u32,4,(0u+r0),5465953u);
r6=r7;
ST(u32,4,(20u+r4),r3,5465957u);
ST(u32,4,(16u+r4),r6,5465961u);
r1=(0u+r1);
L536770:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r7),5465970u);
ST(u32,4,(28u+r4),r1,5465973u);
if(zf)goto L53677f;
L53677b:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L536784;
L53677f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5465988u,5465983u);r4=p;pc=t;goto out;}
L536784:steps+=2;
{u32 x=r3,y=(LD(u32,4,(28u+r4),5465988u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5367d3;
L53678a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L536793;
L53678e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5466003u,5465998u);r4=p;pc=t;goto out;}
L536793:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5466003u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53679d;
L536798:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5466013u,5466008u);r4=p;pc=t;goto out;}
L53679d:steps+=4;
r1=LD(u32,4,(40u+r3),5466013u);
r2=LD(u32,4,(0u+r1),5466016u);
r0=LD(u32,4,(4u+r2),5466018u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5466023u,5466021u);r4=p;pc=t;goto out;}
L5367a7:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5466023u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5367b1;
L5367ac:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5466033u,5466028u);r4=p;pc=t;goto out;}
L5367b1:steps+=3;
r1=LD(u32,4,(40u+r3),5466033u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5367c0;
L5367b8:steps+=4;
r2=LD(u32,4,(0u+r1),5466040u);
r0=LD(u32,4,(0u+r2),5466042u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5466044u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5466048u,5466046u);r4=p;pc=t;goto out;}
L5367c0:steps+=2;
r6=(16u+r4);
{u32 t=5648416u,p=r4-4;ST(u32,4,p,5466057u,5466052u);r4=p;pc=t;goto out;}
L5367c9:steps+=3;
r3=LD(u32,4,(20u+r4),5466057u);
r6=LD(u32,4,(16u+r4),5466061u);
{if(steps>=X->end){pc=5465968u;goto out_flags;}goto L536770;}
L5367d3:steps+=5;
r1=LD(u32,4,(4u+r7),5466067u);
r2=LD(u32,4,(4u+r1),5466070u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5466073u);r4=p;}
r1=r7;
{u32 t=5511136u,p=r4-4;ST(u32,4,p,5466081u,5466076u);r4=p;pc=t;goto out;}
L5367e1:steps+=13;
r0=LD(u32,4,(4u+r7),5466081u);
ST(u32,4,(4u+r0),r0,5466084u);
r0=LD(u32,4,(4u+r7),5466087u);
ST(u32,4,(8u+r7),0u,5466090u);
ST(u32,4,(0u+r0),r0,5466097u);
r7=LD(u32,4,(4u+r7),5466099u);
ST(u32,4,(8u+r7),r7,5466102u);
{u32 x=LD(u32,4,r4,5466105u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5466106u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5466107u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5466110u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5466111u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f536800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5466112u:goto L536800;
case 5466145u:goto L536821;
case 5466152u:goto L536828;
case 5466156u:goto L53682c;
case 5466161u:goto L536831;
case 5466171u:goto L53683b;
case 5466177u:goto L536841;
case 5466181u:goto L536845;
case 5466186u:goto L53684a;
case 5466195u:goto L536853;
case 5466200u:goto L536858;
case 5466219u:goto L53686b;
case 5466224u:goto L536870;
case 5466227u:goto L536873;
case 5466240u:goto L536880;
case 5466244u:goto L536884;
case 5466248u:goto L536888;
case 5466253u:goto L53688d;
case 5466262u:goto L536896;
case 5466267u:goto L53689b;
case 5466281u:goto L5368a9;
case 5466290u:goto L5368b2;
case 5466302u:goto L5368be;
default:goto out_flags;}
L536800:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5466112u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),5466121u);
r1=LD(u32,4,(4u+r0),5466124u);
r2=LD(u32,4,(0u+r1),5466127u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5466129u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5466130u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5466133u);r4=p;}
r7=LD(u32,4,(12u+r5),5466134u);
ST(u32,4,(20u+r4),r2,5466137u);
ST(u32,4,(16u+r4),r6,5466141u);
L536821:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r0),5466147u);
if(zf)goto L53682c;
L536828:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L536831;
L53682c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5466161u,5466156u);r4=p;pc=t;goto out;}
L536831:steps+=2;
{u32 x=LD(u32,4,(20u+r4),5466161u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5368be;
L53683b:steps+=2;
{u32 x=LD(u32,4,(20u+r7),5466171u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L536884;
L536841:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53684a;
L536845:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5466186u,5466181u);r4=p;pc=t;goto out;}
L53684a:steps+=3;
r0=LD(u32,4,(20u+r4),5466186u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5466190u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L536858;
L536853:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5466200u,5466195u);r4=p;pc=t;goto out;}
L536858:steps+=6;
r1=LD(u32,4,(20u+r4),5466200u);
r1=LD(u32,4,(40u+r1),5466204u);
r2=LD(u32,4,(20u+r7),5466207u);
{u32 x=r1,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(24u+r7),5466213u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L536870;
L53686b:steps+=2;
r0=LD(u32,4,(4u+r7),5466219u);
goto L536873;
L536870:steps+=1;
r0=(4u+r7);
L536873:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5466227u);r4=p;}
r2=LD(u32,4,(20u+r1),5466228u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5466231u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5466232u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5466233u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5466240u,5466235u);r4=p;pc=t;goto out;}
L536880:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5368a9;
L536884:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53688d;
L536888:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5466253u,5466248u);r4=p;pc=t;goto out;}
L53688d:steps+=3;
r0=LD(u32,4,(20u+r4),5466253u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),5466257u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53689b;
L536896:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5466267u,5466262u);r4=p;pc=t;goto out;}
L53689b:steps+=5;
r1=LD(u32,4,(20u+r4),5466267u);
r1=LD(u32,4,(40u+r1),5466271u);
r2=LD(u32,4,(0u+r1),5466274u);
r0=LD(u32,4,(4u+r2),5466276u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5466281u,5466279u);r4=p;pc=t;goto out;}
L5368a9:steps+=2;
r6=(16u+r4);
{u32 t=5648416u,p=r4-4;ST(u32,4,p,5466290u,5466285u);r4=p;pc=t;goto out;}
L5368b2:steps+=3;
r6=LD(u32,4,(16u+r4),5466290u);
r0=LD(u32,4,(8u+r5),5466294u);
{if(steps>=X->end){pc=5466145u;goto out_flags;}goto L536821;}
L5368be:steps+=6;
{u32 x=LD(u32,4,r4,5466302u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5466303u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5466304u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5466307u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5466308u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5368d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5466320u:goto L5368d0;
case 5466342u:goto L5368e6;
case 5466356u:goto L5368f4;
case 5466370u:goto L536902;
case 5466380u:goto L53690c;
default:goto out_flags;}
L5368d0:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5466320u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5466321u);r4=p;}
r7=LD(u32,4,(12u+r4),5466322u);
r6=r1;
r0=LD(u32,4,(0u+r6),5466328u);
r2=LD(u32,4,(28u+r0),5466330u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5466333u);r4=p;}
r1=(16u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5466337u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5466342u,5466340u);r4=p;pc=t;goto out;}
L5368e6:steps+=7;
r0=LD(u32,4,(0u+r6),5466342u);
r2=LD(u32,4,(28u+r0),5466344u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5466347u);r4=p;}
r1=(28u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5466351u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5466356u,5466354u);r4=p;pc=t;goto out;}
L5368f4:steps+=7;
r0=LD(u32,4,(0u+r6),5466356u);
r2=LD(u32,4,(28u+r0),5466358u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5466361u);r4=p;}
r1=(40u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5466365u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5466370u,5466368u);r4=p;pc=t;goto out;}
L536902:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r7;
{u32 t=5501872u,p=r4-4;ST(u32,4,p,5466380u,5466375u);r4=p;pc=t;goto out;}
L53690c:steps+=3;
{u32 x=LD(u32,4,r4,5466380u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5466381u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5466382u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f536920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5466400u:goto L536920;
case 5466434u:goto L536942;
case 5466441u:goto L536949;
case 5466445u:goto L53694d;
case 5466450u:goto L536952;
case 5466458u:goto L53695a;
case 5466467u:goto L536963;
case 5466471u:goto L536967;
case 5466476u:goto L53696c;
case 5466481u:goto L536971;
case 5466486u:goto L536976;
case 5466501u:goto L536985;
case 5466506u:goto L53698a;
case 5466509u:goto L53698d;
case 5466522u:goto L53699a;
case 5466526u:goto L53699e;
case 5466530u:goto L5369a2;
case 5466535u:goto L5369a7;
case 5466540u:goto L5369ac;
case 5466545u:goto L5369b1;
case 5466546u:goto L5369b2;
case 5466556u:goto L5369bc;
case 5466560u:goto L5369c0;
case 5466569u:goto L5369c9;
case 5466578u:goto L5369d2;
case 5466595u:goto L5369e3;
default:goto out_flags;}
L536920:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5466400u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(20u+r0),5466409u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5466412u);r4=p;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5466416u);r4=p;}
r6=LD(u32,4,(0u+r1),5466417u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5466419u);r4=p;}
r7=r0;
ST(u32,4,(12u+r4),r0,5466422u);
ST(u32,4,(20u+r4),r6,5466426u);
ST(u32,4,(16u+r4),r7,5466430u);
L536942:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r0),5466436u);
if(zf)goto L53694d;
L536949:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L536952;
L53694d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5466450u,5466445u);r4=p;pc=t;goto out;}
L536952:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5369e3;
L53695a:steps+=3;
r3=LD(u32,4,(8u+r5),5466458u);
{u32 x=LD(u32,4,(20u+r3),5466461u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53699e;
L536963:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53696c;
L536967:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5466476u,5466471u);r4=p;pc=t;goto out;}
L53696c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5466476u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L536976;
L536971:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5466486u,5466481u);r4=p;pc=t;goto out;}
L536976:steps+=5;
r1=LD(u32,4,(40u+r6),5466486u);
r2=LD(u32,4,(20u+r3),5466489u);
{u32 x=r1,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(24u+r3),5466495u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53698a;
L536985:steps+=2;
r0=LD(u32,4,(4u+r3),5466501u);
goto L53698d;
L53698a:steps+=1;
r0=(4u+r3);
L53698d:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5466509u);r4=p;}
r2=LD(u32,4,(20u+r1),5466510u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5466513u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5466514u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5466515u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5466522u,5466517u);r4=p;pc=t;goto out;}
L53699a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5369c9;
L53699e:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5369a7;
L5369a2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5466535u,5466530u);r4=p;pc=t;goto out;}
L5369a7:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5466535u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5369b1;
L5369ac:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5466545u,5466540u);r4=p;pc=t;goto out;}
L5369b1:steps+=3;
r1=LD(u32,4,(40u+r6),5466545u);
{u32 x=r1,y=(108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=5223376u,p=r4-4;ST(u32,4,p,5466556u,5466551u);r4=p;pc=t;goto out;}
L5369b2:steps+=7;
{u32 x=r6,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(350776513u+r3),5466547u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(350776513u+r3),z,5466547u);}
{u32 x=r2,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5466554u;if(X->exec(X->cpu,52,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5466554u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(2332652736u+r5),5466555u),z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(2332652736u+r5),z,5466555u);}
{u32 x=LD(u8,1,(1547865032u+r3),5466561u),y=(((r1>>0)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1547865032u+r3),z,5466561u);}
{u32 t=r0,p=r4-4;ST(u32,4,p,5466569u,5466567u);r4=p;pc=t;goto out;}
L5369bc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5369c9;
L5369c0:steps+=4;
r2=LD(u32,4,(0u+r0),5466560u);
r1=r0;
r0=LD(u32,4,(92u+r2),5466564u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5466569u,5466567u);r4=p;pc=t;goto out;}
L5369c9:steps+=2;
r6=(16u+r4);
{u32 t=5648416u,p=r4-4;ST(u32,4,p,5466578u,5466573u);r4=p;pc=t;goto out;}
L5369d2:steps+=4;
r6=LD(u32,4,(20u+r4),5466578u);
r7=LD(u32,4,(16u+r4),5466582u);
r0=LD(u32,4,(12u+r4),5466586u);
{if(steps>=X->end){pc=5466434u;goto out_flags;}goto L536942;}
L5369e3:steps+=6;
{u32 x=LD(u32,4,r4,5466595u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5466596u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5466597u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5466600u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5466601u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5369f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5466608u:goto L5369f0;
case 5466642u:goto L536a12;
default:goto out_flags;}
L5369f0:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5466608u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5466611u);r4=p;}
ST(u32,4,(20u+r6),r1,5466613u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5466616u);r4=p;}
{u32 x=r0,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,5466620u);
ST(u32,4,(8u+r4),r1,5466627u);
ST(u8,1,(4u+r6),((r1>>0)&255u),5466631u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5466634u);r4=p;}
r1=r6;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5466642u,5466637u);r4=p;pc=t;goto out;}
L536a12:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5466644u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5466645u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f536a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5466656u:goto L536a20;
default:goto out_flags;}
L536a20:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(84u+r0),5466656u)))<<0)&255u);
{pc=LD(u32,4,r4,5466659u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f536a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5466672u:goto L536a30;
case 5466750u:goto L536a7e;
case 5466761u:goto L536a89;
case 5466773u:goto L536a95;
case 5466778u:goto L536a9a;
case 5466783u:goto L536a9f;
case 5466804u:goto L536ab4;
case 5466822u:goto L536ac6;
case 5466830u:goto L536ace;
case 5466844u:goto L536adc;
case 5466872u:goto L536af8;
case 5466895u:goto L536b0f;
case 5466906u:goto L536b1a;
case 5466916u:goto L536b24;
case 5466919u:goto L536b27;
case 5466960u:goto L536b50;
case 5466970u:goto L536b5a;
case 5466975u:goto L536b5f;
case 5466980u:goto L536b64;
case 5466992u:goto L536b70;
case 5467010u:goto L536b82;
case 5467020u:goto L536b8c;
case 5467023u:goto L536b8f;
case 5467034u:goto L536b9a;
case 5467049u:goto L536ba9;
case 5467075u:goto L536bc3;
case 5467098u:goto L536bda;
case 5467122u:goto L536bf2;
case 5467133u:goto L536bfd;
case 5467143u:goto L536c07;
case 5467146u:goto L536c0a;
case 5467170u:goto L536c22;
case 5467180u:goto L536c2c;
case 5467183u:goto L536c2f;
case 5467205u:goto L536c45;
case 5467218u:goto L536c52;
case 5467221u:goto L536c55;
case 5467256u:goto L536c78;
default:goto out_flags;}
L536a30:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5466672u);r4=p;}
{u32 x=7112206u,p=r4-4;ST(u32,4,p,x,5466674u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5466679u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5466685u);r4=p;}
{u32 x=r4,y=(164u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5466692u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(160u+r4),r0,5466699u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5466706u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5466707u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5466708u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5466709u);r4=p;}
r0=LD(u32,4,(7721152u),5466710u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5466717u);r4=p;}
r0=(184u+r4);
ST(u32,4,(0u+X->fs),r0,5466725u);
r5=LD(u32,4,(200u+r4),5466731u);
{u32 x=LD(u8,1,(84u+r5),5466738u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r1;
if(!zf)goto L536c55;
L536a7e:steps+=4;
r0=LD(u32,4,(52u+r5),5466750u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(84u+r5),1u,5466755u);
if(!zf)goto L536a9a;
L536a89:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5466761u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5466763u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5466764u);r4=p;}
r1=(56u+r5);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5466773u,5466768u);r4=p;pc=t;goto out;}
L536a95:steps+=1;
goto L536c55;
L536a9a:steps+=1;
{u32 t=5396992u,p=r4-4;ST(u32,4,p,5466783u,5466778u);r4=p;pc=t;goto out;}
L536a9f:steps+=6;
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5466785u);r4=p;}
r0=(168u+r4);
{u32 x=7324264u,p=r4-4;ST(u32,4,p,x,5466793u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5466798u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5466804u,5466799u);r4=p;pc=t;goto out;}
L536ab4:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5466807u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5466809u);r4=p;}
r3=(56u+r5);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5466814u);r4=p;}
r1=r3;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5466822u,5466817u);r4=p;pc=t;goto out;}
L536ac6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L536b5f;
L536ace:steps+=3;
{u32 x=7360908u,p=r4-4;ST(u32,4,p,x,5466830u);r4=p;}
r1=(112u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5466844u,5466839u);r4=p;pc=t;goto out;}
L536adc:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5466844u);r4=p;}
r7=(168u+r4);
r6=(84u+r4);
ST(u32,4,(196u+r4),0u,5466856u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5466872u,5466867u);r4=p;pc=t;goto out;}
L536af8:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5466875u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5466877u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5466879u);r4=p;}
r1=r3;
ST(u8,1,(204u+r4),1u,5466882u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5466895u,5466890u);r4=p;pc=t;goto out;}
L536b0f:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(104u+r4),5466900u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L536b27;
L536b1a:steps+=3;
r1=LD(u32,4,(84u+r4),5466906u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5466910u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5466916u,5466911u);r4=p;pc=t;goto out;}
L536b24:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L536b27:steps+=6;
ST(u32,4,(192u+r4),4294967295u,5466919u);
{u32 x=LD(u32,4,(132u+r4),5466930u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),15u,5466937u);
ST(u32,4,(100u+r4),0u,5466945u);
ST(u8,1,(84u+r4),0u,5466953u);
if(cf)goto L536b64;
L536b50:steps+=3;
r2=LD(u32,4,(112u+r4),5466960u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5466964u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5466970u,5466965u);r4=p;pc=t;goto out;}
L536b5a:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L536b64;
L536b5f:steps+=1;
r7=16u;
L536b64:steps+=3;
r0=LD(u32,4,(52u+r5),5466980u);
r6=(108u+r4);
{u32 t=5397008u,p=r4-4;ST(u32,4,p,5466992u,5466987u);r4=p;pc=t;goto out;}
L536b70:steps+=4;
{u32 x=LD(u32,4,(20u+r0),5466992u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),!(cf|zf),5466996u);
{u32 x=LD(u32,4,(132u+r4),5467001u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L536b8f;
L536b82:steps+=3;
r0=LD(u32,4,(112u+r4),5467010u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5467014u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5467020u,5467015u);r4=p;pc=t;goto out;}
L536b8c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L536b8f:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5467023u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L536c55;
L536b9a:steps+=3;
r0=LD(u32,4,(52u+r5),5467034u);
r6=(136u+r4);
{u32 t=5397008u,p=r4-4;ST(u32,4,p,5467049u,5467044u);r4=p;pc=t;goto out;}
L536ba9:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5467049u);r4=p;}
r7=7380152u;
r6=(56u+r4);
ST(u32,4,(196u+r4),2u,5467059u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5467075u,5467070u);r4=p;pc=t;goto out;}
L536bc3:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5467075u);r4=p;}
r7=7370784u;
r6=(32u+r4);
ST(u8,1,(200u+r4),3u,5467085u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5467098u,5467093u);r4=p;pc=t;goto out;}
L536bda:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5467101u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5467105u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5467106u);r4=p;}
r1=r3;
ST(u8,1,(204u+r4),4u,5467109u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5467122u,5467117u);r4=p;pc=t;goto out;}
L536bf2:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),5467127u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L536c0a;
L536bfd:steps+=3;
r1=LD(u32,4,(28u+r4),5467133u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5467137u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5467143u,5467138u);r4=p;pc=t;goto out;}
L536c07:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L536c0a:steps+=6;
{u32 x=LD(u32,4,(76u+r4),5467146u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(48u+r4),r7,5467155u);
ST(u32,4,(44u+r4),r5,5467159u);
ST(u8,1,(28u+r4),0u,5467163u);
if(cf)goto L536c2f;
L536c22:steps+=3;
r2=LD(u32,4,(56u+r4),5467170u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5467174u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5467180u,5467175u);r4=p;pc=t;goto out;}
L536c2c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L536c2f:steps+=5;
{u32 x=LD(u32,4,(160u+r4),5467183u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r7,5467190u);
ST(u32,4,(72u+r4),r5,5467194u);
ST(u8,1,(56u+r4),0u,5467198u);
if(cf)goto L536c55;
L536c45:steps+=3;
r0=LD(u32,4,(140u+r4),5467205u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5467212u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5467218u,5467213u);r4=p;pc=t;goto out;}
L536c52:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L536c55:steps+=11;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(184u+r4),5467223u);
ST(u32,4,(0u+X->fs),r1,5467230u);
{u32 x=LD(u32,4,r4,5467237u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5467238u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5467239u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5467240u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5467241u);r4+=4;r3=x;}
r1=LD(u32,4,(160u+r4),5467242u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5467256u,5467251u);r4=p;pc=t;goto out;}
L536c78:steps+=2;
{u32 x=r4,y=(176u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5467262u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f536c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5467280u:goto L536c90;
case 5467407u:goto L536d0f;
case 5467431u:goto L536d27;
case 5467451u:goto L536d3b;
case 5467461u:goto L536d45;
case 5467464u:goto L536d48;
case 5467486u:goto L536d5e;
case 5467514u:goto L536d7a;
case 5467535u:goto L536d8f;
case 5467544u:goto L536d98;
case 5467554u:goto L536da2;
case 5467557u:goto L536da5;
case 5467564u:goto L536dac;
case 5467577u:goto L536db9;
case 5467599u:goto L536dcf;
case 5467610u:goto L536dda;
case 5467612u:goto L536ddc;
case 5467625u:goto L536de9;
case 5467630u:goto L536dee;
case 5467633u:goto L536df1;
case 5467638u:goto L536df6;
case 5467654u:goto L536e06;
case 5467673u:goto L536e19;
case 5467677u:goto L536e1d;
case 5467683u:goto L536e23;
case 5467701u:goto L536e35;
case 5467735u:goto L536e57;
case 5467745u:goto L536e61;
case 5467755u:goto L536e6b;
case 5467758u:goto L536e6e;
case 5467823u:goto L536eaf;
case 5467849u:goto L536ec9;
case 5467864u:goto L536ed8;
case 5467874u:goto L536ee2;
case 5467877u:goto L536ee5;
case 5467895u:goto L536ef7;
case 5467899u:goto L536efb;
case 5467904u:goto L536f00;
case 5467921u:goto L536f11;
case 5467934u:goto L536f1e;
case 5467963u:goto L536f3b;
case 5467991u:goto L536f57;
case 5468002u:goto L536f62;
case 5468012u:goto L536f6c;
case 5468015u:goto L536f6f;
case 5468053u:goto L536f95;
case 5468063u:goto L536f9f;
case 5468068u:goto L536fa4;
case 5468072u:goto L536fa8;
case 5468077u:goto L536fad;
case 5468082u:goto L536fb2;
case 5468087u:goto L536fb7;
case 5468110u:goto L536fce;
case 5468138u:goto L536fea;
case 5468156u:goto L536ffc;
case 5468166u:goto L537006;
case 5468169u:goto L537009;
case 5468178u:goto L537012;
case 5468198u:goto L537026;
case 5468218u:goto L53703a;
case 5468266u:goto L53706a;
case 5468303u:goto L53708f;
case 5468320u:goto L5370a0;
case 5468330u:goto L5370aa;
case 5468333u:goto L5370ad;
case 5468344u:goto L5370b8;
case 5468383u:goto L5370df;
case 5468401u:goto L5370f1;
case 5468411u:goto L5370fb;
case 5468421u:goto L537105;
case 5468424u:goto L537108;
case 5468449u:goto L537121;
case 5468462u:goto L53712e;
case 5468465u:goto L537131;
case 5468471u:goto L537137;
case 5468499u:goto L537153;
case 5468510u:goto L53715e;
case 5468527u:goto L53716f;
case 5468540u:goto L53717c;
case 5468543u:goto L53717f;
case 5468545u:goto L537181;
case 5468577u:goto L5371a1;
default:goto out_flags;}
L536c90:steps+=35;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5467280u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5467286u);r4=p;}
{u32 x=7124841u,p=r4-4;ST(u32,4,p,x,5467288u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5467293u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5467299u);r4=p;}
{u32 x=r4,y=(168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5467306u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(160u+r4),r0,5467313u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5467320u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5467321u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5467322u);r4=p;}
r0=LD(u32,4,(7721152u),5467323u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5467330u);r4=p;}
r0=(184u+r4);
ST(u32,4,(0u+X->fs),r0,5467338u);
r0=LD(u32,4,(12u+r5),5467344u);
r6=LD(u32,4,(8u+r5),5467347u);
r7=r1;
r1=LD(u32,4,(16u+r5),5467352u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5467357u);r4=p;}
ST(u32,4,(36u+r4),r1,5467359u);
{u32 x=7380164u,p=r4-4;ST(u32,4,p,x,5467363u);r4=p;}
r1=(84u+r4);
ST(u32,4,(32u+r4),r7,5467372u);
ST(u32,4,(36u+r4),r0,5467376u);
ST(u8,1,(178u+r7),((r3>>0)&255u),5467380u);
ST(u32,4,(108u+r4),15u,5467386u);
ST(u32,4,(104u+r4),r3,5467394u);
ST(u8,1,(88u+r4),((r3>>0)&255u),5467398u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5467407u,5467402u);r4=p;pc=t;goto out;}
L536d0f:steps+=6;
r2=(76u+r4);
r1=(116u+r6);
ST(u32,4,(192u+r4),r3,5467414u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5467421u);r4=p;}
ST(u32,4,(40u+r4),r1,5467422u);
{u32 t=4728928u,p=r4-4;ST(u32,4,p,5467431u,5467426u);r4=p;pc=t;goto out;}
L536d27:steps+=4;
ST(u32,4,(192u+r4),4294967295u,5467431u);
{u32 x=LD(u32,4,(100u+r4),5467442u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L536d48;
L536d3b:steps+=3;
r0=LD(u32,4,(80u+r4),5467451u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5467455u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5467461u,5467456u);r4=p;pc=t;goto out;}
L536d45:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L536d48:steps+=6;
r0=15u;
ST(u32,4,(100u+r4),r0,5467469u);
ST(u32,4,(96u+r4),r3,5467473u);
ST(u8,1,(80u+r4),((r3>>0)&255u),5467477u);
{u32 x=LD(u32,4,(20u+r6),5467481u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L536dac;
L536d5e:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5467486u);r4=p;}
{u32 x=7380172u,p=r4-4;ST(u32,4,p,x,5467488u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),r0,5467497u);
ST(u32,4,(104u+r4),r3,5467501u);
ST(u8,1,(88u+r4),((r3>>0)&255u),5467505u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5467514u,5467509u);r4=p;pc=t;goto out;}
L536d7a:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5467514u);r4=p;}
r1=(80u+r4);
ST(u32,4,(196u+r4),1u,5467519u);
{u32 t=5466672u,p=r4-4;ST(u32,4,p,5467535u,5467530u);r4=p;pc=t;goto out;}
L536d8f:steps+=3;
{u32 x=LD(u32,4,(100u+r4),5467535u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L536da5;
L536d98:steps+=3;
r1=LD(u32,4,(80u+r4),5467544u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5467548u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5467554u,5467549u);r4=p;pc=t;goto out;}
L536da2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L536da5:steps+=2;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
goto L537181;
L536dac:steps+=4;
r7=LD(u32,4,(28u+r4),5467564u);
{u32 x=r7,y=(92u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(36u+r4),5467571u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L536ddc;
L536db9:steps+=9;
r0=LD(u32,4,(4u+r7),5467577u);
r1=LD(u32,4,(0u+r0),5467580u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5467582u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5467583u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5467584u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5467585u);r4=p;}
r2=(152u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5467593u);r4=p;}
{u32 t=4730704u,p=r4-4;ST(u32,4,p,5467599u,5467594u);r4=p;pc=t;goto out;}
L536dcf:steps+=3;
r3=LD(u32,4,(36u+r4),5467599u);
r0=r7;
{u32 t=5232624u,p=r4-4;ST(u32,4,p,5467610u,5467605u);r4=p;pc=t;goto out;}
L536dda:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L536ddc:steps+=4;
r7=LD(u32,4,(28u+r4),5467612u);
ST(u8,1,(104u+r7),((r3>>0)&255u),5467616u);
{u32 x=LD(u32,4,(24u+r6),5467619u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L536dee;
L536de9:steps+=2;
r0=LD(u32,4,(4u+r6),5467625u);
goto L536df1;
L536dee:steps+=1;
r0=(4u+r6);
L536df1:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5467633u),y=(33u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L536e23;
L536df6:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5467638u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5467640u);r4=p;}
r1=(64u+r7);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5467644u);r4=p;}
ST(u32,4,(84u+r4),r1,5467645u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5467654u,5467649u);r4=p;pc=t;goto out;}
L536e06:steps+=7;
r0=LD(u32,4,(20u+r6),5467654u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5467657u);r4=p;}
{u32 x=7380192u,p=r4-4;ST(u32,4,p,x,5467659u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5467664u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5467665u);r4=p;}
r1=r6;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5467673u,5467668u);r4=p;pc=t;goto out;}
L536e19:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L536e6e;
L536e1d:steps+=2;
ST(u8,1,(104u+r7),1u,5467677u);
goto L536e6e;
L536e23:steps+=6;
r1=LD(u32,4,(24u+r4),5467683u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5467687u);r4=p;}
{u32 x=r1,y=(120u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5467691u);r4=p;}
r6=(112u+r4);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5467701u,5467696u);r4=p;pc=t;goto out;}
L536e35:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5467704u);r4=p;}
ST(u32,4,(196u+r4),2u,5467706u);
r1=LD(u32,4,(32u+r4),5467717u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5467721u);r4=p;}
{u32 x=r1,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5467725u);r4=p;}
ST(u32,4,(84u+r4),r1,5467726u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5467735u,5467730u);r4=p;pc=t;goto out;}
L536e57:steps+=2;
{u32 x=LD(u32,4,(128u+r4),5467735u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L536e6e;
L536e61:steps+=3;
r2=LD(u32,4,(108u+r4),5467745u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5467749u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5467755u,5467750u);r4=p;pc=t;goto out;}
L536e6b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L536e6e:steps+=12;
r0=15u;
ST(u32,4,(172u+r4),r0,5467763u);
ST(u32,4,(168u+r4),r3,5467770u);
ST(u8,1,(152u+r4),((r3>>0)&255u),5467777u);
ST(u32,4,(192u+r4),3u,5467784u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5467795u);r4=p;}
{u32 x=7373052u,p=r4-4;ST(u32,4,p,x,5467797u);r4=p;}
r1=(52u+r4);
ST(u32,4,(76u+r4),r0,5467806u);
ST(u32,4,(72u+r4),r3,5467810u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5467814u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5467823u,5467818u);r4=p;pc=t;goto out;}
L536eaf:steps+=6;
r0=(36u+r4);
ST(u8,1,(192u+r4),4u,5467827u);
r7=LD(u32,4,(36u+r4),5467835u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5467839u);r4=p;}
r3=(48u+r4);
{u32 t=5499296u,p=r4-4;ST(u32,4,p,5467849u,5467844u);r4=p;pc=t;goto out;}
L536ec9:steps+=3;
ST(u8,1,(192u+r4),3u,5467849u);
{u32 x=LD(u32,4,(68u+r4),5467857u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L536ee5;
L536ed8:steps+=3;
r1=LD(u32,4,(48u+r4),5467864u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5467868u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5467874u,5467869u);r4=p;pc=t;goto out;}
L536ee2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L536ee5:steps+=5;
r3=LD(u32,4,(36u+r4),5467877u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r7),5467883u);
ST(u32,4,(140u+r4),r2,5467886u);
if(zf)goto L536efb;
L536ef7:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L536f00;
L536efb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5467904u,5467899u);r4=p;pc=t;goto out;}
L536f00:steps+=3;
r6=LD(u32,4,(40u+r4),5467904u);
{u32 x=r6,y=(LD(u32,4,(140u+r4),5467908u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L536fa4;
L536f11:steps+=3;
r0=LD(u32,4,(72u+r4),5467921u);
r6=(104u+r4);
{u32 t=5451648u,p=r4-4;ST(u32,4,p,5467934u,5467929u);r4=p;pc=t;goto out;}
L536f1e:steps+=7;
r7=LD(u32,4,(24u+r4),5467934u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5467938u);r4=p;}
r0=(148u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5467945u);r4=p;}
r6=(52u+r4);
ST(u8,1,(200u+r4),5u,5467950u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5467963u,5467958u);r4=p;pc=t;goto out;}
L536f3b:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5467966u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5467968u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5467970u);r4=p;}
r1=(160u+r4);
ST(u8,1,(204u+r4),6u,5467978u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5467991u,5467986u);r4=p;pc=t;goto out;}
L536f57:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(68u+r4),5467996u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L536f6f;
L536f62:steps+=3;
r1=LD(u32,4,(48u+r4),5468002u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5468006u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5468012u,5468007u);r4=p;pc=t;goto out;}
L536f6c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L536f6f:steps+=6;
ST(u8,1,(192u+r4),3u,5468015u);
{u32 x=LD(u32,4,(128u+r4),5468023u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),15u,5468030u);
ST(u32,4,(64u+r4),0u,5468038u);
ST(u8,1,(48u+r4),0u,5468046u);
if(cf)goto L537012;
L536f95:steps+=3;
r2=LD(u32,4,(108u+r4),5468053u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5468057u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5468063u,5468058u);r4=p;pc=t;goto out;}
L536f9f:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L537012;
L536fa4:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L536fad;
L536fa8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5468077u,5468072u);r4=p;pc=t;goto out;}
L536fad:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5468077u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L536fb7;
L536fb2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5468087u,5468082u);r4=p;pc=t;goto out;}
L536fb7:steps+=7;
r0=LD(u32,4,(24u+r4),5468087u);
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5468094u);r4=p;}
{u32 x=r0,y=(148u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5468100u);r4=p;}
r6=(112u+r4);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5468110u,5468105u);r4=p;pc=t;goto out;}
L536fce:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5468113u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5468115u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5468117u);r4=p;}
r1=(160u+r4);
ST(u8,1,(204u+r4),7u,5468125u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5468138u,5468133u);r4=p;pc=t;goto out;}
L536fea:steps+=3;
ST(u8,1,(192u+r4),3u,5468138u);
{u32 x=LD(u32,4,(128u+r4),5468146u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L537009;
L536ffc:steps+=3;
r1=LD(u32,4,(108u+r4),5468156u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5468160u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5468166u,5468161u);r4=p;pc=t;goto out;}
L537006:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L537009:steps+=2;
r7=LD(u32,4,(24u+r4),5468169u);
r6=16u;
L537012:steps+=7;
r3=LD(u32,4,(28u+r4),5468178u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5468182u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5468184u);r4=p;}
r2=(92u+r7);
r1=(36u+r3);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5468192u);r4=p;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5468198u,5468193u);r4=p;pc=t;goto out;}
L537026:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5468198u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5468200u);r4=p;}
r0=(156u+r4);
r1=(8u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5468212u);r4=p;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5468218u,5468213u);r4=p;pc=t;goto out;}
L53703a:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5468218u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5468220u);r4=p;}
r1=(156u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5468229u);r4=p;}
r1=(116u+r4);
ST(u32,4,(140u+r4),15u,5468234u);
ST(u32,4,(136u+r4),0u,5468245u);
ST(u8,1,(120u+r4),0u,5468256u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5468266u,5468261u);r4=p;pc=t;goto out;}
L53706a:steps+=8;
ST(u32,4,(132u+r4),r3,5468266u);
r0=LD(u32,4,(32u+r4),5468273u);
r2=(104u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5468281u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5468282u);r4=p;}
r3=(144u+r4);
ST(u8,1,(200u+r4),8u,5468290u);
{u32 t=5503520u,p=r4-4;ST(u32,4,p,5468303u,5468298u);r4=p;pc=t;goto out;}
L53708f:steps+=3;
ST(u8,1,(192u+r4),3u,5468303u);
{u32 x=LD(u32,4,(128u+r4),5468311u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5370ad;
L5370a0:steps+=3;
r1=LD(u32,4,(108u+r4),5468320u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5468324u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5468330u,5468325u);r4=p;pc=t;goto out;}
L5370aa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5370ad:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(144u+r4),5468335u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L537137;
L5370b8:steps+=8;
{u32 x=25u,p=r4-4;ST(u32,4,p,x,5468344u);r4=p;}
{u32 x=7380204u,p=r4-4;ST(u32,4,p,x,5468346u);r4=p;}
r1=(52u+r4);
ST(u8,1,(178u+r7),1u,5468355u);
ST(u32,4,(76u+r4),15u,5468362u);
ST(u32,4,(72u+r4),r3,5468370u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5468374u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5468383u,5468378u);r4=p;pc=t;goto out;}
L5370df:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5468383u);r4=p;}
r1=(48u+r4);
ST(u8,1,(196u+r4),9u,5468388u);
{u32 t=5466672u,p=r4-4;ST(u32,4,p,5468401u,5468396u);r4=p;pc=t;goto out;}
L5370f1:steps+=3;
{u32 x=LD(u32,4,(68u+r4),5468401u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r0>>0)&255u),5468405u);
if(cf)goto L537108;
L5370fb:steps+=3;
r2=LD(u32,4,(48u+r4),5468411u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5468415u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5468421u,5468416u);r4=p;pc=t;goto out;}
L537105:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L537108:steps+=5;
{u32 x=LD(u32,4,(172u+r4),5468424u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),15u,5468431u);
ST(u32,4,(64u+r4),r3,5468439u);
ST(u8,1,(48u+r4),((r3>>0)&255u),5468443u);
if(cf)goto L537131;
L537121:steps+=3;
r0=LD(u32,4,(152u+r4),5468449u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5468456u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5468462u,5468457u);r4=p;pc=t;goto out;}
L53712e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L537131:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(23u+r4),5468465u)))<<0)&255u);
goto L537181;
L537137:steps+=9;
r7=LD(u32,4,(192u+r7),5468471u);
r3=LD(u32,4,(4u+r7),5468477u);
r2=LD(u32,4,(4u+r3),5468480u);
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5468487u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5468488u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5468489u);r4=p;}
ST(u32,4,(44u+r4),r7,5468490u);
{u32 t=5630848u,p=r4-4;ST(u32,4,p,5468499u,5468494u);r4=p;pc=t;goto out;}
L537153:steps+=3;
r1=LD(u32,4,(32u+r4),5468499u);
r7=r0;
{u32 t=5521888u,p=r4-4;ST(u32,4,p,5468510u,5468505u);r4=p;pc=t;goto out;}
L53715e:steps+=5;
ST(u32,4,(4u+r3),r7,5468510u);
r0=LD(u32,4,(4u+r7),5468513u);
ST(u32,4,(0u+r0),r7,5468516u);
{u32 x=LD(u32,4,(172u+r4),5468518u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53717f;
L53716f:steps+=3;
r1=LD(u32,4,(152u+r4),5468527u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5468534u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5468540u,5468535u);r4=p;pc=t;goto out;}
L53717c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53717f:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L537181:steps+=9;
r1=LD(u32,4,(184u+r4),5468545u);
ST(u32,4,(0u+X->fs),r1,5468552u);
{u32 x=LD(u32,4,r4,5468559u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5468560u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5468561u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5468562u);r4+=4;r3=x;}
r1=LD(u32,4,(160u+r4),5468563u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5468577u,5468572u);r4=p;pc=t;goto out;}
L5371a1:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5468579u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5468580u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5371b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5468592u:goto L5371b0;
case 5468605u:goto L5371bd;
case 5468624u:goto L5371d0;
case 5468631u:goto L5371d7;
default:goto out_flags;}
L5371b0:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5468595u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5468596u);r4=p;}
r3=r0;
r7=r1;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5371d7;
L5371bd:steps+=9;
r0=LD(u32,4,(4u+r7),5468605u);
r1=LD(u32,4,(0u+r0),5468608u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5468610u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5468611u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5468612u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5468613u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5468618u);r4=p;}
{u32 t=4730704u,p=r4-4;ST(u32,4,p,5468624u,5468619u);r4=p;pc=t;goto out;}
L5371d0:steps+=2;
r0=r7;
{u32 t=5232624u,p=r4-4;ST(u32,4,p,5468631u,5468626u);r4=p;pc=t;goto out;}
L5371d7:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,5468633u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5468634u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5468638u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5371e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5468640u:goto L5371e0;
case 5468696u:goto L537218;
case 5468715u:goto L53722b;
case 5468721u:goto L537231;
case 5468736u:goto L537240;
case 5468738u:goto L537242;
case 5468781u:goto L53726d;
case 5468785u:goto L537271;
case 5468797u:goto L53727d;
case 5468809u:goto L537289;
case 5468824u:goto L537298;
case 5468839u:goto L5372a7;
case 5468861u:goto L5372bd;
case 5468872u:goto L5372c8;
case 5468882u:goto L5372d2;
case 5468919u:goto L5372f7;
case 5468947u:goto L537313;
case 5468967u:goto L537327;
case 5468977u:goto L537331;
case 5468980u:goto L537334;
case 5469012u:goto L537354;
case 5469016u:goto L537358;
case 5469021u:goto L53735d;
case 5469027u:goto L537363;
case 5469031u:goto L537367;
case 5469036u:goto L53736c;
case 5469041u:goto L537371;
case 5469046u:goto L537376;
case 5469052u:goto L53737c;
case 5469057u:goto L537381;
case 5469067u:goto L53738b;
case 5469090u:goto L5373a2;
case 5469093u:goto L5373a5;
case 5469112u:goto L5373b8;
case 5469115u:goto L5373bb;
case 5469152u:goto L5373e0;
case 5469174u:goto L5373f6;
case 5469186u:goto L537402;
case 5469196u:goto L53740c;
case 5469199u:goto L53740f;
case 5469231u:goto L53742f;
case 5469235u:goto L537433;
case 5469240u:goto L537438;
case 5469246u:goto L53743e;
case 5469250u:goto L537442;
case 5469255u:goto L537447;
case 5469260u:goto L53744c;
case 5469265u:goto L537451;
case 5469271u:goto L537457;
case 5469276u:goto L53745c;
case 5469279u:goto L53745f;
case 5469298u:goto L537472;
case 5469301u:goto L537475;
default:goto out_flags;}
L5371e0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5468640u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5468646u);r4=p;}
{u32 x=7132619u,p=r4-4;ST(u32,4,p,x,5468648u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5468653u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5468659u);r4=p;}
{u32 x=r4,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5468663u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5468664u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5468665u);r4=p;}
r0=LD(u32,4,(7721152u),5468666u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5468673u);r4=p;}
r0=(104u+r4);
ST(u32,4,(0u+X->fs),r0,5468678u);
r3=r1;
{u32 x=128u,p=r4-4;ST(u32,4,p,x,5468686u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5468696u,5468691u);r4=p;pc=t;goto out;}
L537218:steps+=7;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r7,5468701u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r6,5468709u);
if(zf)goto L537240;
L53722b:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5468715u);r4=p;}
{u32 t=5464176u,p=r4-4;ST(u32,4,p,5468721u,5468716u);r4=p;pc=t;goto out;}
L537231:steps+=3;
ST(u32,4,(0u+r7),7381952u,5468721u);
ST(u32,4,(4u+r7),1u,5468727u);
goto L537242;
L537240:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L537242:steps+=16;
r1=LD(u32,4,(8u+r5),5468738u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r4),r0,5468744u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5468748u;if(X->exec(X->cpu,3,70239902587960ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5468748u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(120u+r7),r6,5468754u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5468757u;if(X->exec(X->cpu,5,68040871903344ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5468757u;}LOAD_REGS;LOAD_FLAGS;
r6=(28u+r3);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5468763u);r4=p;}
ST(u32,4,(108u+r7),r0,5468764u);
r0=LD(u32,4,(0u+r3),5468767u);
r2=LD(u32,4,(0u+r0),5468769u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5468771u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5468772u);r4=p;}
r1=r3;
ST(u32,4,(28u+r4),r7,5468775u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5468781u,5468779u);r4=p;pc=t;goto out;}
L53726d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5372d2;
L537271:steps+=2;
{u32 x=LD(u8,1,(178u+r3),5468785u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L537381;
L53727d:steps+=2;
{u32 x=LD(u8,1,(177u+r3),5468797u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L537381;
L537289:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5468809u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5468811u);r4=p;}
r1=(56u+r3);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5468824u,5468819u);r4=p;pc=t;goto out;}
L537298:steps+=5;
r0=(8u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5468827u);r4=p;}
r1=r6;
ST(u8,1,(84u+r3),0u,5468830u);
{u32 t=5503264u,p=r4-4;ST(u32,4,p,5468839u,5468834u);r4=p;pc=t;goto out;}
L5372a7:steps+=8;
r6=LD(u32,4,(0u+r0),5468839u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5468841u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5468843u);r4=p;}
r1=(64u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5468848u);r4=p;}
r1=(64u+r6);
ST(u32,4,(28u+r4),r6,5468852u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5468861u,5468856u);r4=p;pc=t;goto out;}
L5372bd:steps+=3;
r0=(92u+r7);
r1=(92u+r6);
{u32 t=5468592u,p=r4-4;ST(u32,4,p,5468872u,5468867u);r4=p;pc=t;goto out;}
L5372c8:steps+=5;
r2=LD(u32,4,(0u+r7),5468872u);
r0=LD(u32,4,(0u+r2),5468874u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5468876u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5468882u,5468880u);r4=p;pc=t;goto out;}
L5372d2:steps+=7;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5468882u);r4=p;}
{u32 x=7380232u,p=r4-4;ST(u32,4,p,x,5468884u);r4=p;}
r1=(52u+r4);
ST(u32,4,(76u+r4),15u,5468893u);
ST(u32,4,(72u+r4),0u,5468901u);
ST(u8,1,(56u+r4),0u,5468909u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5468919u,5468914u);r4=p;pc=t;goto out;}
L5372f7:steps+=7;
r7=LD(u32,4,(8u+r5),5468919u);
r1=(28u+r4);
{u32 x=r7,y=(116u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5468929u);r4=p;}
r3=(48u+r4);
ST(u32,4,(116u+r4),1u,5468934u);
{u32 t=5499296u,p=r4-4;ST(u32,4,p,5468947u,5468942u);r4=p;pc=t;goto out;}
L537313:steps+=5;
r3=LD(u32,4,(0u+r0),5468947u);
r6=LD(u32,4,(4u+r0),5468949u);
ST(u32,4,(112u+r4),4294967295u,5468952u);
{u32 x=LD(u32,4,(68u+r4),5468960u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L537334;
L537327:steps+=3;
r2=LD(u32,4,(48u+r4),5468967u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5468971u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5468977u,5468972u);r4=p;pc=t;goto out;}
L537331:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L537334:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r7),5468982u);
ST(u32,4,(68u+r4),15u,5468985u);
ST(u32,4,(64u+r4),0u,5468993u);
ST(u8,1,(48u+r4),0u,5469001u);
ST(u32,4,(24u+r4),r0,5469006u);
if(zf)goto L537358;
L537354:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53735d;
L537358:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5469021u,5469016u);r4=p;pc=t;goto out;}
L53735d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r4),5469021u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5373bb;
L537363:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53736c;
L537367:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5469036u,5469031u);r4=p;pc=t;goto out;}
L53736c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5469036u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L537376;
L537371:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5469046u,5469041u);r4=p;pc=t;goto out;}
L537376:steps+=2;
{u32 x=LD(u32,4,(64u+r6),5469046u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5373a2;
L53737c:steps+=2;
r6=LD(u32,4,(44u+r6),5469052u);
goto L5373a5;
L537381:steps+=5;
r2=LD(u32,4,(0u+r7),5469057u);
r0=LD(u32,4,(0u+r2),5469059u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5469061u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5469067u,5469065u);r4=p;pc=t;goto out;}
L53738b:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(104u+r4),5469069u);
ST(u32,4,(0u+X->fs),r1,5469073u);
{u32 x=LD(u32,4,r4,5469080u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5469081u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5469082u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5469083u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5469086u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5469087u);r4+=8;goto out;}
L5373a2:steps+=1;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5373a5:steps+=6;
r1=LD(u32,4,(16u+r4),5469093u);
{u32 x=r1,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5469100u);r4=p;}
{u32 x=7380240u,p=r4-4;ST(u32,4,p,x,5469101u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5469106u);r4=p;}
{u32 t=6917232u,p=r4-4;ST(u32,4,p,5469112u,5469107u);r4=p;pc=t;goto out;}
L5373b8:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5373bb:steps+=7;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5469115u);r4=p;}
{u32 x=7380244u,p=r4-4;ST(u32,4,p,x,5469117u);r4=p;}
r1=(80u+r4);
ST(u32,4,(104u+r4),15u,5469126u);
ST(u32,4,(100u+r4),0u,5469134u);
ST(u8,1,(84u+r4),0u,5469142u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5469152u,5469147u);r4=p;pc=t;goto out;}
L5373e0:steps+=5;
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5469156u);r4=p;}
r3=(76u+r4);
ST(u32,4,(116u+r4),2u,5469161u);
{u32 t=5499296u,p=r4-4;ST(u32,4,p,5469174u,5469169u);r4=p;pc=t;goto out;}
L5373f6:steps+=4;
{u32 x=LD(u32,4,(96u+r4),5469174u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(0u+r0),5469179u);
r6=LD(u32,4,(4u+r0),5469181u);
if(cf)goto L53740f;
L537402:steps+=3;
r0=LD(u32,4,(76u+r4),5469186u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5469190u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5469196u,5469191u);r4=p;pc=t;goto out;}
L53740c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53740f:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r7),5469201u);
ST(u32,4,(96u+r4),15u,5469204u);
ST(u32,4,(92u+r4),0u,5469212u);
ST(u8,1,(76u+r4),0u,5469220u);
ST(u32,4,(24u+r4),r1,5469225u);
if(zf)goto L537433;
L53742f:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L537438;
L537433:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5469240u,5469235u);r4=p;pc=t;goto out;}
L537438:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r4),5469240u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L537475;
L53743e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L537447;
L537442:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5469255u,5469250u);r4=p;pc=t;goto out;}
L537447:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5469255u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L537451;
L53744c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5469265u,5469260u);r4=p;pc=t;goto out;}
L537451:steps+=2;
{u32 x=LD(u32,4,(64u+r6),5469265u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53745c;
L537457:steps+=2;
r6=LD(u32,4,(44u+r6),5469271u);
goto L53745f;
L53745c:steps+=1;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L53745f:steps+=6;
r2=LD(u32,4,(16u+r4),5469279u);
{u32 x=r2,y=(120u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5469286u);r4=p;}
{u32 x=7324264u,p=r4-4;ST(u32,4,p,x,5469287u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5469292u);r4=p;}
{u32 t=6917232u,p=r4-4;ST(u32,4,p,5469298u,5469293u);r4=p;pc=t;goto out;}
L537472:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L537475:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(104u+r4),5469303u);
ST(u32,4,(0u+X->fs),r1,5469307u);
{u32 x=LD(u32,4,r4,5469314u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5469315u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5469316u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5469317u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5469320u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5469321u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f537490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5469328u:goto L537490;
case 5469350u:goto L5374a6;
case 5469355u:goto L5374ab;
case 5469363u:goto L5374b3;
case 5469368u:goto L5374b8;
case 5469382u:goto L5374c6;
case 5469392u:goto L5374d0;
case 5469400u:goto L5374d8;
case 5469408u:goto L5374e0;
case 5469422u:goto L5374ee;
case 5469426u:goto L5374f2;
case 5469434u:goto L5374fa;
case 5469438u:goto L5374fe;
case 5469450u:goto L53750a;
case 5469463u:goto L537517;
case 5469470u:goto L53751e;
case 5469475u:goto L537523;
case 5469494u:goto L537536;
case 5469512u:goto L537548;
case 5469519u:goto L53754f;
case 5469527u:goto L537557;
default:goto out_flags;}
L537490:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5469328u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5469337u);r4=p;}
r3=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5469340u);r4=p;}
r6=LD(u32,4,(8u+r3),5469341u);
{u32 x=LD(u32,4,(4u+r3),5469344u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5469347u);r4=p;}
if((cf|zf))goto L5374ab;
L5374a6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5469355u,5469350u);r4=p;pc=t;goto out;}
L5374ab:steps+=3;
r7=LD(u32,4,(4u+r3),5469355u);
{u32 x=r7,y=(LD(u32,4,(8u+r3),5469358u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5374b8;
L5374b3:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5469368u,5469363u);r4=p;pc=t;goto out;}
L5374b8:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5469368u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5469369u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5469370u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5469371u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5469376u);r4=p;}
{u32 t=5344384u,p=r4-4;ST(u32,4,p,5469382u,5469377u);r4=p;pc=t;goto out;}
L5374c6:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(12u+r4),44u,5469384u);
r1=(0u+r1);
L5374d0:steps+=2;
r1=LD(u32,4,(8u+r5),5469392u);
{u32 t=4201360u,p=r4-4;ST(u32,4,p,5469400u,5469395u);r4=p;pc=t;goto out;}
L5374d8:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5469402u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,5469408u,5469403u);r4=p;pc=t;goto out;}
L5374e0:steps+=5;
r1=LD(u32,4,(4u+r3),5469408u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5469416u);
if(!zf)goto L5374f2;
L5374ee:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L5374fa;
L5374f2:steps+=3;
r6=LD(u32,4,(8u+r3),5469426u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L5374fa:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L537517;
L5374fe:steps+=5;
r2=LD(u32,4,(12u+r3),5469438u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L537517;
L53750a:steps+=5;
r1=LD(u32,4,(8u+r3),5469450u);
ST(u32,4,(0u+r1),r0,5469453u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r3),r1,5469458u);
goto L537536;
L537517:steps+=3;
r6=LD(u32,4,(8u+r3),5469463u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L537523;
L53751e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5469475u,5469470u);r4=p;pc=t;goto out;}
L537523:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5469475u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5469476u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5469481u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5469486u);r4=p;}
r0=r3;
{u32 t=4304704u,p=r4-4;ST(u32,4,p,5469494u,5469489u);r4=p;pc=t;goto out;}
L537536:steps+=7;
r1=LD(u32,4,(8u+r5),5469494u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5469497u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5469503u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5469504u);r4=p;}
r0=r7;
{u32 t=4304512u,p=r4-4;ST(u32,4,p,5469512u,5469507u);r4=p;pc=t;goto out;}
L537548:steps+=3;
r7=r0;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L537557;
L53754f:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=5469392u;goto out_flags;}goto L5374d0;}
L537557:steps+=6;
{u32 x=LD(u32,4,r4,5469527u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5469528u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5469529u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5469532u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5469533u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f537560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5469536u:goto L537560;
case 5469608u:goto L5375a8;
case 5469626u:goto L5375ba;
case 5469632u:goto L5375c0;
case 5469634u:goto L5375c2;
case 5469666u:goto L5375e2;
case 5469670u:goto L5375e6;
case 5469682u:goto L5375f2;
case 5469694u:goto L5375fe;
case 5469709u:goto L53760d;
case 5469724u:goto L53761c;
case 5469746u:goto L537632;
case 5469757u:goto L53763d;
case 5469761u:goto L537641;
case 5469771u:goto L53764b;
case 5469808u:goto L537670;
case 5469842u:goto L537692;
case 5469850u:goto L53769a;
case 5469854u:goto L53769e;
case 5469859u:goto L5376a3;
case 5469893u:goto L5376c5;
case 5469903u:goto L5376cf;
case 5469906u:goto L5376d2;
case 5469943u:goto L5376f7;
case 5469971u:goto L537713;
case 5469979u:goto L53771b;
case 5469983u:goto L53771f;
case 5469988u:goto L537724;
case 5470022u:goto L537746;
case 5470032u:goto L537750;
case 5470035u:goto L537753;
case 5470072u:goto L537778;
case 5470100u:goto L537794;
case 5470108u:goto L53779c;
case 5470112u:goto L5377a0;
case 5470117u:goto L5377a5;
case 5470151u:goto L5377c7;
case 5470161u:goto L5377d1;
case 5470164u:goto L5377d4;
case 5470201u:goto L5377f9;
case 5470237u:goto L53781d;
case 5470245u:goto L537825;
case 5470249u:goto L537829;
case 5470254u:goto L53782e;
case 5470263u:goto L537837;
case 5470275u:goto L537843;
case 5470279u:goto L537847;
case 5470293u:goto L537855;
case 5470329u:goto L537879;
case 5470337u:goto L537881;
case 5470341u:goto L537885;
case 5470346u:goto L53788a;
case 5470355u:goto L537893;
case 5470367u:goto L53789f;
case 5470371u:goto L5378a3;
case 5470385u:goto L5378b1;
case 5470418u:goto L5378d2;
case 5470426u:goto L5378da;
case 5470430u:goto L5378de;
case 5470435u:goto L5378e3;
case 5470440u:goto L5378e8;
case 5470444u:goto L5378ec;
case 5470448u:goto L5378f0;
case 5470458u:goto L5378fa;
case 5470484u:goto L537914;
case 5470489u:goto L537919;
case 5470513u:goto L537931;
case 5470522u:goto L53793a;
case 5470532u:goto L537944;
case 5470535u:goto L537947;
case 5470556u:goto L53795c;
case 5470561u:goto L537961;
case 5470573u:goto L53796d;
case 5470583u:goto L537977;
case 5470586u:goto L53797a;
case 5470613u:goto L537995;
case 5470629u:goto L5379a5;
case 5470635u:goto L5379ab;
case 5470645u:goto L5379b5;
case 5470648u:goto L5379b8;
case 5470685u:goto L5379dd;
case 5470713u:goto L5379f9;
case 5470721u:goto L537a01;
case 5470725u:goto L537a05;
case 5470730u:goto L537a0a;
case 5470764u:goto L537a2c;
case 5470774u:goto L537a36;
case 5470777u:goto L537a39;
case 5470814u:goto L537a5e;
case 5470842u:goto L537a7a;
case 5470850u:goto L537a82;
case 5470854u:goto L537a86;
case 5470859u:goto L537a8b;
case 5470893u:goto L537aad;
case 5470903u:goto L537ab7;
case 5470906u:goto L537aba;
case 5470943u:goto L537adf;
case 5470971u:goto L537afb;
case 5470979u:goto L537b03;
case 5470983u:goto L537b07;
case 5470988u:goto L537b0c;
case 5471022u:goto L537b2e;
case 5471032u:goto L537b38;
case 5471035u:goto L537b3b;
case 5471072u:goto L537b60;
case 5471097u:goto L537b79;
case 5471120u:goto L537b90;
case 5471130u:goto L537b9a;
case 5471133u:goto L537b9d;
case 5471144u:goto L537ba8;
case 5471148u:goto L537bac;
case 5471153u:goto L537bb1;
case 5471159u:goto L537bb7;
case 5471163u:goto L537bbb;
case 5471168u:goto L537bc0;
case 5471173u:goto L537bc5;
case 5471178u:goto L537bca;
case 5471199u:goto L537bdf;
case 5471230u:goto L537bfe;
case 5471248u:goto L537c10;
case 5471258u:goto L537c1a;
case 5471261u:goto L537c1d;
case 5471313u:goto L537c51;
case 5471338u:goto L537c6a;
case 5471361u:goto L537c81;
case 5471371u:goto L537c8b;
case 5471374u:goto L537c8e;
case 5471385u:goto L537c99;
case 5471389u:goto L537c9d;
case 5471394u:goto L537ca2;
case 5471400u:goto L537ca8;
case 5471404u:goto L537cac;
case 5471409u:goto L537cb1;
case 5471414u:goto L537cb6;
case 5471419u:goto L537cbb;
case 5471425u:goto L537cc1;
case 5471430u:goto L537cc6;
case 5471433u:goto L537cc9;
case 5471454u:goto L537cde;
case 5471457u:goto L537ce1;
case 5471494u:goto L537d06;
case 5471519u:goto L537d1f;
case 5471542u:goto L537d36;
case 5471552u:goto L537d40;
case 5471555u:goto L537d43;
case 5471566u:goto L537d4e;
case 5471570u:goto L537d52;
case 5471575u:goto L537d57;
case 5471581u:goto L537d5d;
case 5471585u:goto L537d61;
case 5471590u:goto L537d66;
case 5471595u:goto L537d6b;
case 5471600u:goto L537d70;
case 5471623u:goto L537d87;
case 5471660u:goto L537dac;
case 5471685u:goto L537dc5;
case 5471708u:goto L537ddc;
case 5471718u:goto L537de6;
case 5471721u:goto L537de9;
case 5471732u:goto L537df4;
case 5471736u:goto L537df8;
case 5471741u:goto L537dfd;
case 5471747u:goto L537e03;
case 5471751u:goto L537e07;
case 5471756u:goto L537e0c;
case 5471761u:goto L537e11;
case 5471766u:goto L537e16;
case 5471787u:goto L537e2b;
case 5471821u:goto L537e4d;
case 5471839u:goto L537e5f;
case 5471849u:goto L537e69;
case 5471852u:goto L537e6c;
case 5471889u:goto L537e91;
case 5471914u:goto L537eaa;
case 5471937u:goto L537ec1;
case 5471947u:goto L537ecb;
case 5471950u:goto L537ece;
case 5471961u:goto L537ed9;
case 5471965u:goto L537edd;
case 5471970u:goto L537ee2;
case 5471976u:goto L537ee8;
case 5471980u:goto L537eec;
case 5471985u:goto L537ef1;
case 5471990u:goto L537ef6;
case 5471995u:goto L537efb;
case 5472001u:goto L537f01;
case 5472006u:goto L537f06;
case 5472009u:goto L537f09;
case 5472015u:goto L537f0f;
case 5472030u:goto L537f1e;
case 5472044u:goto L537f2c;
case 5472081u:goto L537f51;
case 5472106u:goto L537f6a;
case 5472129u:goto L537f81;
case 5472139u:goto L537f8b;
case 5472142u:goto L537f8e;
case 5472153u:goto L537f99;
case 5472157u:goto L537f9d;
case 5472162u:goto L537fa2;
case 5472168u:goto L537fa8;
case 5472172u:goto L537fac;
case 5472177u:goto L537fb1;
case 5472182u:goto L537fb6;
case 5472187u:goto L537fbb;
case 5472193u:goto L537fc1;
case 5472198u:goto L537fc6;
case 5472201u:goto L537fc9;
case 5472207u:goto L537fcf;
case 5472222u:goto L537fde;
case 5472236u:goto L537fec;
case 5472273u:goto L538011;
case 5472298u:goto L53802a;
case 5472325u:goto L538045;
case 5472335u:goto L53804f;
case 5472338u:goto L538052;
case 5472351u:goto L53805f;
case 5472355u:goto L538063;
case 5472360u:goto L538068;
case 5472370u:goto L538072;
case 5472374u:goto L538076;
case 5472379u:goto L53807b;
case 5472383u:goto L53807f;
case 5472388u:goto L538084;
case 5472393u:goto L538089;
case 5472397u:goto L53808d;
case 5472403u:goto L538093;
case 5472408u:goto L538098;
case 5472411u:goto L53809b;
case 5472422u:goto L5380a6;
case 5472433u:goto L5380b1;
case 5472435u:goto L5380b3;
case 5472459u:goto L5380cb;
case 5472479u:goto L5380df;
case 5472483u:goto L5380e3;
case 5472525u:goto L53810d;
case 5472550u:goto L538126;
case 5472573u:goto L53813d;
case 5472583u:goto L538147;
case 5472586u:goto L53814a;
case 5472597u:goto L538155;
case 5472601u:goto L538159;
case 5472606u:goto L53815e;
case 5472616u:goto L538168;
case 5472620u:goto L53816c;
case 5472625u:goto L538171;
case 5472630u:goto L538176;
case 5472635u:goto L53817b;
case 5472645u:goto L538185;
case 5472653u:goto L53818d;
case 5472664u:goto L538198;
case 5472671u:goto L53819f;
case 5472679u:goto L5381a7;
case 5472690u:goto L5381b2;
case 5472697u:goto L5381b9;
case 5472705u:goto L5381c1;
case 5472716u:goto L5381cc;
case 5472723u:goto L5381d3;
case 5472731u:goto L5381db;
case 5472745u:goto L5381e9;
case 5472770u:goto L538202;
case 5472779u:goto L53820b;
case 5472805u:goto L538225;
case 5472808u:goto L538228;
case 5472814u:goto L53822e;
case 5472827u:goto L53823b;
case 5472864u:goto L538260;
case 5472889u:goto L538279;
case 5472920u:goto L538298;
case 5472930u:goto L5382a2;
case 5472933u:goto L5382a5;
case 5472944u:goto L5382b0;
case 5472948u:goto L5382b4;
case 5472953u:goto L5382b9;
case 5472959u:goto L5382bf;
case 5472968u:goto L5382c8;
case 5472977u:goto L5382d1;
case 5472982u:goto L5382d6;
case 5472985u:goto L5382d9;
case 5472991u:goto L5382df;
case 5472998u:goto L5382e6;
case 5473012u:goto L5382f4;
case 5473037u:goto L53830d;
case 5473068u:goto L53832c;
case 5473078u:goto L538336;
case 5473081u:goto L538339;
case 5473088u:goto L538340;
case 5473092u:goto L538344;
case 5473097u:goto L538349;
case 5473103u:goto L53834f;
case 5473112u:goto L538358;
case 5473121u:goto L538361;
case 5473126u:goto L538366;
case 5473129u:goto L538369;
case 5473135u:goto L53836f;
case 5473142u:goto L538376;
case 5473156u:goto L538384;
case 5473181u:goto L53839d;
case 5473212u:goto L5383bc;
case 5473222u:goto L5383c6;
case 5473225u:goto L5383c9;
case 5473232u:goto L5383d0;
case 5473236u:goto L5383d4;
case 5473241u:goto L5383d9;
case 5473247u:goto L5383df;
case 5473266u:goto L5383f2;
case 5473277u:goto L5383fd;
case 5473280u:goto L538400;
case 5473297u:goto L538411;
case 5473328u:goto L538430;
case 5473364u:goto L538454;
case 5473375u:goto L53845f;
case 5473379u:goto L538463;
case 5473384u:goto L538468;
case 5473390u:goto L53846e;
case 5473409u:goto L538481;
case 5473420u:goto L53848c;
case 5473423u:goto L53848f;
case 5473447u:goto L5384a7;
default:goto out_flags;}
L537560:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5469536u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5469542u);r4=p;}
{u32 x=7139508u,p=r4-4;ST(u32,4,p,x,5469544u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5469549u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5469555u);r4=p;}
{u32 x=r4,y=(168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5469562u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5469563u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5469564u);r4=p;}
r0=LD(u32,4,(7721152u),5469565u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5469572u);r4=p;}
r0=(184u+r4);
ST(u32,4,(0u+X->fs),r0,5469580u);
r6=r1;
ST(u32,4,(68u+r4),r6,5469588u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=272u,p=r4-4;ST(u32,4,p,x,5469594u);r4=p;}
ST(u32,4,(76u+r4),r7,5469599u);
{u32 t=6896783u,p=r4-4;ST(u32,4,p,5469608u,5469603u);r4=p;pc=t;goto out;}
L5375a8:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(104u+r4),r0,5469611u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(192u+r4),r7,5469617u);
if(zf)goto L5375c2;
L5375ba:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5469626u);r4=p;}
{u32 t=5463968u,p=r4-4;ST(u32,4,p,5469632u,5469627u);r4=p;pc=t;goto out;}
L5375c0:steps+=1;
r7=r0;
L5375c2:steps+=11;
r1=LD(u32,4,(8u+r5),5469634u);
r3=(16u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5469640u);r4=p;}
ST(u32,4,(196u+r4),4294967295u,5469641u);
r0=LD(u32,4,(0u+r6),5469652u);
r2=LD(u32,4,(0u+r0),5469654u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5469656u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5469657u);r4=p;}
r1=r6;
ST(u32,4,(32u+r4),r7,5469660u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5469666u,5469664u);r4=p;pc=t;goto out;}
L5375e2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53764b;
L5375e6:steps+=2;
{u32 x=LD(u8,1,(178u+r6),5469670u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5378ec;
L5375f2:steps+=2;
{u32 x=LD(u8,1,(177u+r6),5469682u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5378ec;
L5375fe:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5469694u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5469696u);r4=p;}
r1=(56u+r6);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5469709u,5469704u);r4=p;pc=t;goto out;}
L53760d:steps+=5;
r0=(8u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5469712u);r4=p;}
r1=r3;
ST(u8,1,(84u+r6),0u,5469715u);
{u32 t=5503264u,p=r4-4;ST(u32,4,p,5469724u,5469719u);r4=p;pc=t;goto out;}
L53761c:steps+=8;
r3=LD(u32,4,(0u+r0),5469724u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5469726u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5469728u);r4=p;}
r1=(64u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5469733u);r4=p;}
r1=(64u+r3);
ST(u32,4,(32u+r4),r3,5469737u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5469746u,5469741u);r4=p;pc=t;goto out;}
L537632:steps+=3;
r0=(92u+r7);
r1=(92u+r3);
{u32 t=5468592u,p=r4-4;ST(u32,4,p,5469757u,5469752u);r4=p;pc=t;goto out;}
L53763d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53764b;
L537641:steps+=5;
r2=LD(u32,4,(0u+r7),5469761u);
r0=LD(u32,4,(0u+r2),5469763u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5469765u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5469771u,5469769u);r4=p;pc=t;goto out;}
L53764b:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5469771u);r4=p;}
{u32 x=7380248u,p=r4-4;ST(u32,4,p,x,5469773u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),15u,5469782u);
ST(u32,4,(104u+r4),0u,5469790u);
ST(u8,1,(88u+r4),0u,5469798u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5469808u,5469803u);r4=p;pc=t;goto out;}
L537670:steps+=8;
r7=LD(u32,4,(8u+r5),5469808u);
r1=(60u+r4);
{u32 x=r7,y=(116u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(192u+r4),1u,5469818u);
r6=LD(u32,4,(4u+r7),5469829u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5469832u);r4=p;}
r3=(80u+r4);
{u32 t=5499296u,p=r4-4;ST(u32,4,p,5469842u,5469837u);r4=p;pc=t;goto out;}
L537692:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),5469844u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53769e;
L53769a:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5376a3;
L53769e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5469859u,5469854u);r4=p;pc=t;goto out;}
L5376a3:steps+=7;
{u32 x=LD(u32,4,(4u+r3),5469859u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r4),5469862u);
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u32,4,(192u+r4),4294967295u,5469869u);
{u32 x=LD(u32,4,(100u+r4),5469880u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(205u+r0),((r2>>0)&255u),5469885u);
if(cf)goto L5376d2;
L5376c5:steps+=3;
r1=LD(u32,4,(80u+r4),5469893u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5469897u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5469903u,5469898u);r4=p;pc=t;goto out;}
L5376cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5376d2:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5469906u);r4=p;}
{u32 x=7380256u,p=r4-4;ST(u32,4,p,x,5469908u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),15u,5469917u);
ST(u32,4,(104u+r4),0u,5469925u);
ST(u8,1,(88u+r4),0u,5469933u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5469943u,5469938u);r4=p;pc=t;goto out;}
L5376f7:steps+=6;
r2=(60u+r4);
ST(u32,4,(192u+r4),2u,5469947u);
r6=LD(u32,4,(4u+r7),5469958u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5469961u);r4=p;}
r3=(80u+r4);
{u32 t=5499296u,p=r4-4;ST(u32,4,p,5469971u,5469966u);r4=p;pc=t;goto out;}
L537713:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),5469973u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53771f;
L53771b:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L537724;
L53771f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5469988u,5469983u);r4=p;pc=t;goto out;}
L537724:steps+=7;
{u32 x=LD(u32,4,(4u+r3),5469988u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r4),5469991u);
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(192u+r4),4294967295u,5469998u);
{u32 x=LD(u32,4,(100u+r4),5470009u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(206u+r1),((r0>>0)&255u),5470014u);
if(cf)goto L537753;
L537746:steps+=3;
r2=LD(u32,4,(80u+r4),5470022u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5470026u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5470032u,5470027u);r4=p;pc=t;goto out;}
L537750:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L537753:steps+=7;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,5470035u);r4=p;}
{u32 x=7380268u,p=r4-4;ST(u32,4,p,x,5470037u);r4=p;}
r1=(84u+r4);
ST(u32,4,(108u+r4),15u,5470046u);
ST(u32,4,(104u+r4),0u,5470054u);
ST(u8,1,(88u+r4),0u,5470062u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5470072u,5470067u);r4=p;pc=t;goto out;}
L537778:steps+=6;
r0=(60u+r4);
ST(u32,4,(192u+r4),3u,5470076u);
r6=LD(u32,4,(4u+r7),5470087u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5470090u);r4=p;}
r3=(80u+r4);
{u32 t=5499296u,p=r4-4;ST(u32,4,p,5470100u,5470095u);r4=p;pc=t;goto out;}
L537794:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),5470102u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5377a0;
L53779c:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5377a5;
L5377a0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5470117u,5470112u);r4=p;pc=t;goto out;}
L5377a5:steps+=7;
{u32 x=LD(u32,4,(4u+r3),5470117u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r4),5470120u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(192u+r4),4294967295u,5470127u);
{u32 x=LD(u32,4,(100u+r4),5470138u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(208u+r2),((r1>>0)&255u),5470143u);
if(cf)goto L5377d4;
L5377c7:steps+=3;
r0=LD(u32,4,(80u+r4),5470151u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5470155u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5470161u,5470156u);r4=p;pc=t;goto out;}
L5377d1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5377d4:steps+=7;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5470164u);r4=p;}
{u32 x=7380280u,p=r4-4;ST(u32,4,p,x,5470166u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),15u,5470175u);
ST(u32,4,(60u+r4),0u,5470183u);
ST(u8,1,(44u+r4),0u,5470191u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5470201u,5470196u);r4=p;pc=t;goto out;}
L5377f9:steps+=7;
r1=(60u+r4);
ST(u32,4,(192u+r4),4u,5470205u);
r6=LD(u32,4,(4u+r7),5470216u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5470219u);r4=p;}
r3=(36u+r4);
ST(u32,4,(76u+r4),1u,5470224u);
{u32 t=5499296u,p=r4-4;ST(u32,4,p,5470237u,5470232u);r4=p;pc=t;goto out;}
L53781d:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),5470239u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L537829;
L537825:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53782e;
L537829:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5470254u,5470249u);r4=p;pc=t;goto out;}
L53782e:steps+=2;
{u32 x=LD(u32,4,(4u+r3),5470254u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L537914;
L537837:steps+=3;
r2=LD(u32,4,(68u+r4),5470263u);
r1=LD(u32,4,(88u+r2),5470267u);
{u32 t=5615328u,p=r4-4;ST(u32,4,p,5470275u,5470270u);r4=p;pc=t;goto out;}
L537843:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L537893;
L537847:steps+=3;
{u32 x=7380288u,p=r4-4;ST(u32,4,p,x,5470279u);r4=p;}
r1=(120u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5470293u,5470288u);r4=p;pc=t;goto out;}
L537855:steps+=7;
r0=(24u+r4);
ST(u32,4,(192u+r4),5u,5470297u);
r6=LD(u32,4,(4u+r7),5470308u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5470311u);r4=p;}
r3=(120u+r4);
ST(u32,4,(76u+r4),3u,5470316u);
{u32 t=5499296u,p=r4-4;ST(u32,4,p,5470329u,5470324u);r4=p;pc=t;goto out;}
L537879:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),5470331u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L537885;
L537881:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53788a;
L537885:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5470346u,5470341u);r4=p;pc=t;goto out;}
L53788a:steps+=2;
{u32 x=LD(u32,4,(4u+r3),5470346u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L537914;
L537893:steps+=3;
r1=LD(u32,4,(68u+r4),5470355u);
r1=LD(u32,4,(88u+r1),5470359u);
{u32 t=5615328u,p=r4-4;ST(u32,4,p,5470367u,5470362u);r4=p;pc=t;goto out;}
L53789f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5378e8;
L5378a3:steps+=3;
{u32 x=7380300u,p=r4-4;ST(u32,4,p,x,5470371u);r4=p;}
r1=(80u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5470385u,5470380u);r4=p;pc=t;goto out;}
L5378b1:steps+=7;
r2=(104u+r4);
ST(u32,4,(192u+r4),6u,5470389u);
{u32 x=LD(u32,4,(72u+r4),5470400u),y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r4),z,5470400u);}
r6=LD(u32,4,(4u+r7),5470405u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5470408u);r4=p;}
r3=(80u+r4);
{u32 t=5499296u,p=r4-4;ST(u32,4,p,5470418u,5470413u);r4=p;pc=t;goto out;}
L5378d2:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),5470420u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5378de;
L5378da:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5378e3;
L5378de:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5470435u,5470430u);r4=p;pc=t;goto out;}
L5378e3:steps+=2;
{u32 x=LD(u32,4,(4u+r3),5470435u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L537914;
L5378e8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L537919;
L5378ec:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5378fa;
L5378f0:steps+=5;
r2=LD(u32,4,(0u+r7),5470448u);
r0=LD(u32,4,(0u+r2),5470450u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5470452u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5470458u,5470456u);r4=p;pc=t;goto out;}
L5378fa:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(184u+r4),5470460u);
ST(u32,4,(0u+X->fs),r1,5470467u);
{u32 x=LD(u32,4,r4,5470474u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5470475u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5470476u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5470477u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5470480u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5470481u);r4+=8;goto out;}
L537914:steps+=1;
r0=1u;
L537919:steps+=6;
r3=LD(u32,4,(72u+r4),5470489u);
{u32 x=((r3>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r4),5470496u);
ST(u8,1,(209u+r1),((r0>>0)&255u),5470500u);
r6=16u;
if(zf)goto L53795c;
L537931:steps+=3;
{u32 x=r3,y=(4294967291u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(100u+r4),5470516u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L537947;
L53793a:steps+=3;
r2=LD(u32,4,(80u+r4),5470522u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5470526u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5470532u,5470527u);r4=p;pc=t;goto out;}
L537944:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L537947:steps+=3;
ST(u32,4,(100u+r4),15u,5470535u);
ST(u32,4,(96u+r4),0u,5470543u);
ST(u8,1,(80u+r4),0u,5470551u);
L53795c:steps+=2;
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L537995;
L537961:steps+=3;
{u32 x=r3,y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(140u+r4),5470564u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53797a;
L53796d:steps+=3;
r0=LD(u32,4,(120u+r4),5470573u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5470577u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5470583u,5470578u);r4=p;pc=t;goto out;}
L537977:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53797a:steps+=3;
ST(u32,4,(140u+r4),15u,5470586u);
ST(u32,4,(136u+r4),0u,5470597u);
ST(u8,1,(120u+r4),0u,5470608u);
L537995:steps+=3;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(192u+r4),4294967295u,5470616u);
if(zf)goto L5379b8;
L5379a5:steps+=2;
{u32 x=LD(u32,4,(56u+r4),5470629u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5379b8;
L5379ab:steps+=3;
r1=LD(u32,4,(36u+r4),5470635u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5470639u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5470645u,5470640u);r4=p;pc=t;goto out;}
L5379b5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5379b8:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5470648u);r4=p;}
{u32 x=7380312u,p=r4-4;ST(u32,4,p,x,5470650u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),15u,5470659u);
ST(u32,4,(60u+r4),0u,5470667u);
ST(u8,1,(44u+r4),0u,5470675u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5470685u,5470680u);r4=p;pc=t;goto out;}
L5379dd:steps+=6;
r2=(60u+r4);
ST(u32,4,(192u+r4),7u,5470689u);
r6=LD(u32,4,(4u+r7),5470700u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5470703u);r4=p;}
r3=(36u+r4);
{u32 t=5499296u,p=r4-4;ST(u32,4,p,5470713u,5470708u);r4=p;pc=t;goto out;}
L5379f9:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),5470715u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L537a05;
L537a01:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L537a0a;
L537a05:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5470730u,5470725u);r4=p;pc=t;goto out;}
L537a0a:steps+=7;
{u32 x=LD(u32,4,(4u+r3),5470730u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r4),5470733u);
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(192u+r4),4294967295u,5470740u);
{u32 x=LD(u32,4,(56u+r4),5470751u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(207u+r1),((r0>>0)&255u),5470756u);
if(cf)goto L537a39;
L537a2c:steps+=3;
r2=LD(u32,4,(36u+r4),5470764u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5470768u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5470774u,5470769u);r4=p;pc=t;goto out;}
L537a36:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L537a39:steps+=7;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5470777u);r4=p;}
{u32 x=7380324u,p=r4-4;ST(u32,4,p,x,5470779u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),15u,5470788u);
ST(u32,4,(60u+r4),0u,5470796u);
ST(u8,1,(44u+r4),0u,5470804u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5470814u,5470809u);r4=p;pc=t;goto out;}
L537a5e:steps+=6;
r0=(60u+r4);
ST(u32,4,(192u+r4),8u,5470818u);
r6=LD(u32,4,(4u+r7),5470829u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5470832u);r4=p;}
r3=(36u+r4);
{u32 t=5499296u,p=r4-4;ST(u32,4,p,5470842u,5470837u);r4=p;pc=t;goto out;}
L537a7a:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),5470844u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L537a86;
L537a82:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L537a8b;
L537a86:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5470859u,5470854u);r4=p;pc=t;goto out;}
L537a8b:steps+=7;
{u32 x=LD(u32,4,(4u+r3),5470859u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r4),5470862u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(192u+r4),4294967295u,5470869u);
{u32 x=LD(u32,4,(56u+r4),5470880u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(210u+r2),((r1>>0)&255u),5470885u);
if(cf)goto L537aba;
L537aad:steps+=3;
r0=LD(u32,4,(36u+r4),5470893u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5470897u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5470903u,5470898u);r4=p;pc=t;goto out;}
L537ab7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L537aba:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5470906u);r4=p;}
{u32 x=7380340u,p=r4-4;ST(u32,4,p,x,5470908u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),15u,5470917u);
ST(u32,4,(60u+r4),0u,5470925u);
ST(u8,1,(44u+r4),0u,5470933u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5470943u,5470938u);r4=p;pc=t;goto out;}
L537adf:steps+=6;
r1=(60u+r4);
ST(u32,4,(192u+r4),9u,5470947u);
r6=LD(u32,4,(4u+r7),5470958u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5470961u);r4=p;}
r3=(36u+r4);
{u32 t=5499296u,p=r4-4;ST(u32,4,p,5470971u,5470966u);r4=p;pc=t;goto out;}
L537afb:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),5470973u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L537b07;
L537b03:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L537b0c;
L537b07:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5470988u,5470983u);r4=p;pc=t;goto out;}
L537b0c:steps+=7;
{u32 x=LD(u32,4,(4u+r3),5470988u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r4),5470991u);
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u32,4,(192u+r4),4294967295u,5470998u);
{u32 x=LD(u32,4,(56u+r4),5471009u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(204u+r0),((r2>>0)&255u),5471014u);
if(cf)goto L537b3b;
L537b2e:steps+=3;
r1=LD(u32,4,(36u+r4),5471022u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5471026u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5471032u,5471027u);r4=p;pc=t;goto out;}
L537b38:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L537b3b:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5471035u);r4=p;}
{u32 x=7380348u,p=r4-4;ST(u32,4,p,x,5471037u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),15u,5471046u);
ST(u32,4,(60u+r4),0u,5471054u);
ST(u8,1,(44u+r4),0u,5471062u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5471072u,5471067u);r4=p;pc=t;goto out;}
L537b60:steps+=5;
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5471076u);r4=p;}
r3=(36u+r4);
ST(u32,4,(196u+r4),10u,5471081u);
{u32 t=5499296u,p=r4-4;ST(u32,4,p,5471097u,5471092u);r4=p;pc=t;goto out;}
L537b79:steps+=5;
r3=LD(u32,4,(0u+r0),5471097u);
r6=LD(u32,4,(4u+r0),5471099u);
ST(u32,4,(192u+r4),4294967295u,5471102u);
{u32 x=LD(u32,4,(56u+r4),5471113u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L537b9d;
L537b90:steps+=3;
r0=LD(u32,4,(36u+r4),5471120u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5471124u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5471130u,5471125u);r4=p;pc=t;goto out;}
L537b9a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L537b9d:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r7),5471135u);
ST(u32,4,(28u+r4),r1,5471138u);
if(zf)goto L537bac;
L537ba8:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L537bb1;
L537bac:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5471153u,5471148u);r4=p;pc=t;goto out;}
L537bb1:steps+=2;
{u32 x=r6,y=(LD(u32,4,(28u+r4),5471153u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L537c1d;
L537bb7:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L537bc0;
L537bbb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5471168u,5471163u);r4=p;pc=t;goto out;}
L537bc0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5471168u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L537bca;
L537bc5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5471178u,5471173u);r4=p;pc=t;goto out;}
L537bca:steps+=7;
r2=LD(u32,4,(68u+r4),5471178u);
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5471185u);r4=p;}
{u32 x=r2,y=(120u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5471189u);r4=p;}
r6=(40u+r4);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5471199u,5471194u);r4=p;pc=t;goto out;}
L537bdf:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(20u+r4),5471202u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5471206u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5471208u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5471210u);r4=p;}
{u32 x=r1,y=(120u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(204u+r4),11u,5471214u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5471230u,5471225u);r4=p;pc=t;goto out;}
L537bfe:steps+=3;
ST(u32,4,(192u+r4),4294967295u,5471230u);
{u32 x=LD(u32,4,(56u+r4),5471241u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L537c1d;
L537c10:steps+=3;
r0=LD(u32,4,(36u+r4),5471248u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5471252u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5471258u,5471253u);r4=p;pc=t;goto out;}
L537c1a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L537c1d:steps+=10;
r0=LD(u32,4,(20u+r4),5471261u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5471265u);r4=p;}
{u32 x=r0,y=(220u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=7380360u,p=r4-4;ST(u32,4,p,x,5471272u);r4=p;}
r1=(40u+r4);
ST(u32,4,(0u+r0),16777215u,5471281u);
ST(u32,4,(64u+r4),15u,5471287u);
ST(u32,4,(60u+r4),0u,5471295u);
ST(u8,1,(44u+r4),0u,5471303u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5471313u,5471308u);r4=p;pc=t;goto out;}
L537c51:steps+=5;
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5471317u);r4=p;}
r3=(36u+r4);
ST(u32,4,(196u+r4),12u,5471322u);
{u32 t=5499296u,p=r4-4;ST(u32,4,p,5471338u,5471333u);r4=p;pc=t;goto out;}
L537c6a:steps+=5;
r3=LD(u32,4,(0u+r0),5471338u);
r6=LD(u32,4,(4u+r0),5471340u);
ST(u32,4,(192u+r4),4294967295u,5471343u);
{u32 x=LD(u32,4,(56u+r4),5471354u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L537c8e;
L537c81:steps+=3;
r2=LD(u32,4,(36u+r4),5471361u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5471365u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5471371u,5471366u);r4=p;pc=t;goto out;}
L537c8b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L537c8e:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r7),5471376u);
ST(u32,4,(28u+r4),r0,5471379u);
if(zf)goto L537c9d;
L537c99:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L537ca2;
L537c9d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5471394u,5471389u);r4=p;pc=t;goto out;}
L537ca2:steps+=2;
{u32 x=r6,y=(LD(u32,4,(28u+r4),5471394u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L537ce1;
L537ca8:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L537cb1;
L537cac:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5471409u,5471404u);r4=p;pc=t;goto out;}
L537cb1:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5471409u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L537cbb;
L537cb6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5471419u,5471414u);r4=p;pc=t;goto out;}
L537cbb:steps+=2;
{u32 x=LD(u32,4,(64u+r6),5471419u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L537cc6;
L537cc1:steps+=2;
r6=LD(u32,4,(44u+r6),5471425u);
goto L537cc9;
L537cc6:steps+=1;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L537cc9:steps+=6;
r0=LD(u32,4,(20u+r4),5471433u);
{u32 x=r0,y=(220u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5471442u);r4=p;}
{u32 x=7378368u,p=r4-4;ST(u32,4,p,x,5471443u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5471448u);r4=p;}
{u32 t=6917232u,p=r4-4;ST(u32,4,p,5471454u,5471449u);r4=p;pc=t;goto out;}
L537cde:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L537ce1:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5471457u);r4=p;}
{u32 x=7380372u,p=r4-4;ST(u32,4,p,x,5471459u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),15u,5471468u);
ST(u32,4,(60u+r4),0u,5471476u);
ST(u8,1,(44u+r4),0u,5471484u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5471494u,5471489u);r4=p;pc=t;goto out;}
L537d06:steps+=5;
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5471498u);r4=p;}
r3=(36u+r4);
ST(u32,4,(196u+r4),13u,5471503u);
{u32 t=5499296u,p=r4-4;ST(u32,4,p,5471519u,5471514u);r4=p;pc=t;goto out;}
L537d1f:steps+=5;
r3=LD(u32,4,(0u+r0),5471519u);
r6=LD(u32,4,(4u+r0),5471521u);
ST(u32,4,(192u+r4),4294967295u,5471524u);
{u32 x=LD(u32,4,(56u+r4),5471535u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L537d43;
L537d36:steps+=3;
r2=LD(u32,4,(36u+r4),5471542u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5471546u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5471552u,5471547u);r4=p;pc=t;goto out;}
L537d40:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L537d43:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r7),5471557u);
ST(u32,4,(28u+r4),r0,5471560u);
if(zf)goto L537d52;
L537d4e:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L537d57;
L537d52:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5471575u,5471570u);r4=p;pc=t;goto out;}
L537d57:steps+=2;
{u32 x=r6,y=(LD(u32,4,(28u+r4),5471575u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L537d87;
L537d5d:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L537d66;
L537d61:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5471590u,5471585u);r4=p;pc=t;goto out;}
L537d66:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5471590u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L537d70;
L537d6b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5471600u,5471595u);r4=p;pc=t;goto out;}
L537d70:steps+=7;
r1=LD(u32,4,(20u+r4),5471600u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5471604u);r4=p;}
r0=(40u+r6);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5471609u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5471611u);r4=p;}
{u32 x=r1,y=(176u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5471623u,5471618u);r4=p;pc=t;goto out;}
L537d87:steps+=7;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,5471623u);r4=p;}
{u32 x=7380380u,p=r4-4;ST(u32,4,p,x,5471625u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),15u,5471634u);
ST(u32,4,(60u+r4),0u,5471642u);
ST(u8,1,(44u+r4),0u,5471650u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5471660u,5471655u);r4=p;pc=t;goto out;}
L537dac:steps+=5;
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5471664u);r4=p;}
r3=(36u+r4);
ST(u32,4,(196u+r4),14u,5471669u);
{u32 t=5499296u,p=r4-4;ST(u32,4,p,5471685u,5471680u);r4=p;pc=t;goto out;}
L537dc5:steps+=5;
r3=LD(u32,4,(0u+r0),5471685u);
r6=LD(u32,4,(4u+r0),5471687u);
ST(u32,4,(192u+r4),4294967295u,5471690u);
{u32 x=LD(u32,4,(56u+r4),5471701u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L537de9;
L537ddc:steps+=3;
r2=LD(u32,4,(36u+r4),5471708u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5471712u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5471718u,5471713u);r4=p;pc=t;goto out;}
L537de6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L537de9:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r7),5471723u);
ST(u32,4,(28u+r4),r0,5471726u);
if(zf)goto L537df8;
L537df4:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L537dfd;
L537df8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5471741u,5471736u);r4=p;pc=t;goto out;}
L537dfd:steps+=2;
{u32 x=r6,y=(LD(u32,4,(28u+r4),5471741u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L537e6c;
L537e03:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L537e0c;
L537e07:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5471756u,5471751u);r4=p;pc=t;goto out;}
L537e0c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5471756u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L537e16;
L537e11:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5471766u,5471761u);r4=p;pc=t;goto out;}
L537e16:steps+=7;
r1=LD(u32,4,(68u+r4),5471766u);
{u32 x=r6,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5471773u);r4=p;}
{u32 x=r1,y=(120u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5471777u);r4=p;}
r6=(40u+r4);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5471787u,5471782u);r4=p;pc=t;goto out;}
L537e2b:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(20u+r4),5471790u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5471794u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5471796u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5471798u);r4=p;}
{u32 x=r1,y=(148u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(204u+r4),15u,5471805u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5471821u,5471816u);r4=p;pc=t;goto out;}
L537e4d:steps+=3;
ST(u32,4,(192u+r4),4294967295u,5471821u);
{u32 x=LD(u32,4,(56u+r4),5471832u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L537e6c;
L537e5f:steps+=3;
r2=LD(u32,4,(36u+r4),5471839u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5471843u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5471849u,5471844u);r4=p;pc=t;goto out;}
L537e69:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L537e6c:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5471852u);r4=p;}
{u32 x=7380392u,p=r4-4;ST(u32,4,p,x,5471854u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),15u,5471863u);
ST(u32,4,(60u+r4),0u,5471871u);
ST(u8,1,(44u+r4),0u,5471879u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5471889u,5471884u);r4=p;pc=t;goto out;}
L537e91:steps+=5;
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5471893u);r4=p;}
r3=(36u+r4);
ST(u32,4,(196u+r4),16u,5471898u);
{u32 t=5499296u,p=r4-4;ST(u32,4,p,5471914u,5471909u);r4=p;pc=t;goto out;}
L537eaa:steps+=5;
r3=LD(u32,4,(0u+r0),5471914u);
r6=LD(u32,4,(4u+r0),5471916u);
ST(u32,4,(192u+r4),4294967295u,5471919u);
{u32 x=LD(u32,4,(56u+r4),5471930u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L537ece;
L537ec1:steps+=3;
r1=LD(u32,4,(36u+r4),5471937u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5471941u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5471947u,5471942u);r4=p;pc=t;goto out;}
L537ecb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L537ece:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r7),5471952u);
ST(u32,4,(28u+r4),r2,5471955u);
if(zf)goto L537edd;
L537ed9:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L537ee2;
L537edd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5471970u,5471965u);r4=p;pc=t;goto out;}
L537ee2:steps+=2;
{u32 x=r6,y=(LD(u32,4,(28u+r4),5471970u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L537f1e;
L537ee8:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L537ef1;
L537eec:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5471985u,5471980u);r4=p;pc=t;goto out;}
L537ef1:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5471985u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L537efb;
L537ef6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5471995u,5471990u);r4=p;pc=t;goto out;}
L537efb:steps+=2;
{u32 x=LD(u32,4,(64u+r6),5471995u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L537f06;
L537f01:steps+=2;
r6=LD(u32,4,(44u+r6),5472001u);
goto L537f09;
L537f06:steps+=1;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L537f09:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5472009u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,5472015u,5472010u);r4=p;pc=t;goto out;}
L537f0f:steps+=4;
r1=LD(u32,4,(24u+r4),5472015u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(212u+r1),r0,5472022u);
goto L537f2c;
L537f1e:steps+=2;
r2=LD(u32,4,(20u+r4),5472030u);
ST(u32,4,(212u+r2),1u,5472034u);
L537f2c:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5472044u);r4=p;}
{u32 x=7380400u,p=r4-4;ST(u32,4,p,x,5472046u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),15u,5472055u);
ST(u32,4,(60u+r4),0u,5472063u);
ST(u8,1,(44u+r4),0u,5472071u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5472081u,5472076u);r4=p;pc=t;goto out;}
L537f51:steps+=5;
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5472085u);r4=p;}
r3=(36u+r4);
ST(u32,4,(196u+r4),17u,5472090u);
{u32 t=5499296u,p=r4-4;ST(u32,4,p,5472106u,5472101u);r4=p;pc=t;goto out;}
L537f6a:steps+=5;
r3=LD(u32,4,(0u+r0),5472106u);
r6=LD(u32,4,(4u+r0),5472108u);
ST(u32,4,(192u+r4),4294967295u,5472111u);
{u32 x=LD(u32,4,(56u+r4),5472122u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L537f8e;
L537f81:steps+=3;
r1=LD(u32,4,(36u+r4),5472129u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5472133u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5472139u,5472134u);r4=p;pc=t;goto out;}
L537f8b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L537f8e:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r7),5472144u);
ST(u32,4,(28u+r4),r2,5472147u);
if(zf)goto L537f9d;
L537f99:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L537fa2;
L537f9d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5472162u,5472157u);r4=p;pc=t;goto out;}
L537fa2:steps+=2;
{u32 x=r6,y=(LD(u32,4,(28u+r4),5472162u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L537fde;
L537fa8:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L537fb1;
L537fac:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5472177u,5472172u);r4=p;pc=t;goto out;}
L537fb1:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5472177u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L537fbb;
L537fb6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5472187u,5472182u);r4=p;pc=t;goto out;}
L537fbb:steps+=2;
{u32 x=LD(u32,4,(64u+r6),5472187u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L537fc6;
L537fc1:steps+=2;
r6=LD(u32,4,(44u+r6),5472193u);
goto L537fc9;
L537fc6:steps+=1;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L537fc9:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5472201u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,5472207u,5472202u);r4=p;pc=t;goto out;}
L537fcf:steps+=4;
r1=LD(u32,4,(24u+r4),5472207u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(216u+r1),r0,5472214u);
goto L537fec;
L537fde:steps+=2;
r2=LD(u32,4,(20u+r4),5472222u);
ST(u32,4,(216u+r2),1u,5472226u);
L537fec:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5472236u);r4=p;}
{u32 x=7380408u,p=r4-4;ST(u32,4,p,x,5472238u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),15u,5472247u);
ST(u32,4,(60u+r4),0u,5472255u);
ST(u8,1,(44u+r4),0u,5472263u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5472273u,5472268u);r4=p;pc=t;goto out;}
L538011:steps+=5;
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5472277u);r4=p;}
r3=(36u+r4);
ST(u32,4,(196u+r4),18u,5472282u);
{u32 t=5499296u,p=r4-4;ST(u32,4,p,5472298u,5472293u);r4=p;pc=t;goto out;}
L53802a:steps+=6;
r1=LD(u32,4,(4u+r0),5472298u);
r6=LD(u32,4,(0u+r0),5472301u);
ST(u32,4,(192u+r4),4294967295u,5472303u);
{u32 x=LD(u32,4,(56u+r4),5472314u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,5472319u);
if(cf)goto L538052;
L538045:steps+=3;
r2=LD(u32,4,(36u+r4),5472325u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5472329u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5472335u,5472330u);r4=p;pc=t;goto out;}
L53804f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L538052:steps+=5;
r0=LD(u32,4,(4u+r7),5472338u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r0,5472345u);
if(zf)goto L538063;
L53805f:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L538068;
L538063:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5472360u,5472355u);r4=p;pc=t;goto out;}
L538068:steps+=3;
r0=LD(u32,4,(28u+r4),5472360u);
{u32 x=r0,y=(LD(u32,4,(108u+r4),5472364u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5380b3;
L538072:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53807f;
L538076:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5472379u,5472374u);r4=p;pc=t;goto out;}
L53807b:steps+=1;
r0=LD(u32,4,(28u+r4),5472379u);
L53807f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r6),5472383u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53808d;
L538084:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5472393u,5472388u);r4=p;pc=t;goto out;}
L538089:steps+=1;
r0=LD(u32,4,(28u+r4),5472393u);
L53808d:steps+=2;
{u32 x=LD(u32,4,(64u+r0),5472397u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L538098;
L538093:steps+=2;
r6=LD(u32,4,(44u+r0),5472403u);
goto L53809b;
L538098:steps+=1;
r6=(44u+r0);
L53809b:steps+=3;
{u32 x=7380416u,p=r4-4;ST(u32,4,p,x,5472411u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5472416u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5472422u,5472417u);r4=p;pc=t;goto out;}
L5380a6:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53818d;
L5380b1:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5380b3:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r4),5472437u);
r1=(224u+r0);
ST(u32,4,(104u+r4),r1,5472447u);
ST(u32,4,(0u+r1),r3,5472451u);
if(zf)goto L5384a7;
L5380cb:steps+=5;
r1=LD(u32,4,(212u+r0),5472459u);
r0=LD(u32,4,(216u+r0),5472465u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r1,5472473u);
if(!((sf^of)|zf))goto L5380e3;
L5380df:steps+=1;
ST(u32,4,(112u+r4),r0,5472479u);
L5380e3:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5472485u);r4=p;}
{u32 x=7380476u,p=r4-4;ST(u32,4,p,x,5472487u);r4=p;}
r1=(40u+r4);
ST(u32,4,(80u+r4),r0,5472496u);
ST(u32,4,(76u+r4),r0,5472500u);
ST(u32,4,(64u+r4),15u,5472504u);
ST(u32,4,(60u+r4),r0,5472512u);
ST(u8,1,(44u+r4),((r0>>0)&255u),5472516u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5472525u,5472520u);r4=p;pc=t;goto out;}
L53810d:steps+=5;
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5472529u);r4=p;}
r3=(36u+r4);
ST(u32,4,(196u+r4),20u,5472534u);
{u32 t=5499296u,p=r4-4;ST(u32,4,p,5472550u,5472545u);r4=p;pc=t;goto out;}
L538126:steps+=5;
r3=LD(u32,4,(0u+r0),5472550u);
r6=LD(u32,4,(4u+r0),5472552u);
ST(u32,4,(192u+r4),4294967295u,5472555u);
{u32 x=LD(u32,4,(56u+r4),5472566u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53814a;
L53813d:steps+=3;
r0=LD(u32,4,(36u+r4),5472573u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5472577u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5472583u,5472578u);r4=p;pc=t;goto out;}
L538147:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53814a:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r7),5472588u);
ST(u32,4,(64u+r4),r1,5472591u);
if(zf)goto L538159;
L538155:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53815e;
L538159:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5472606u,5472601u);r4=p;pc=t;goto out;}
L53815e:steps+=2;
{u32 x=r6,y=(LD(u32,4,(64u+r4),5472606u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53823b;
L538168:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L538171;
L53816c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5472625u,5472620u);r4=p;pc=t;goto out;}
L538171:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5472625u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53817b;
L538176:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5472635u,5472630u);r4=p;pc=t;goto out;}
L53817b:steps+=2;
{u32 x=LD(u32,4,(64u+r6),5472635u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L538225;
L538185:steps+=2;
r6=LD(u32,4,(44u+r6),5472645u);
goto L538228;
L53818d:steps+=3;
{u32 x=7380424u,p=r4-4;ST(u32,4,p,x,5472653u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5472658u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5472664u,5472659u);r4=p;pc=t;goto out;}
L538198:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5381a7;
L53819f:steps+=2;
r3=(1u+r0);
{if(steps>=X->end){pc=5472435u;goto out_flags;}goto L5380b3;}
L5381a7:steps+=3;
{u32 x=7380432u,p=r4-4;ST(u32,4,p,x,5472679u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5472684u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5472690u,5472685u);r4=p;pc=t;goto out;}
L5381b2:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5381c1;
L5381b9:steps+=2;
r3=(3u+r0);
{if(steps>=X->end){pc=5472435u;goto out_flags;}goto L5380b3;}
L5381c1:steps+=3;
{u32 x=7380440u,p=r4-4;ST(u32,4,p,x,5472705u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5472710u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,5472716u,5472711u);r4=p;pc=t;goto out;}
L5381cc:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5381db;
L5381d3:steps+=2;
r3=(2u+r0);
{if(steps>=X->end){pc=5472435u;goto out_flags;}goto L5380b3;}
L5381db:steps+=3;
{u32 x=7380452u,p=r4-4;ST(u32,4,p,x,5472731u);r4=p;}
r1=(36u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5472745u,5472740u);r4=p;pc=t;goto out;}
L5381e9:steps+=5;
r1=LD(u32,4,(68u+r4),5472745u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5472749u);r4=p;}
r1=(36u+r4);
ST(u32,4,(196u+r4),19u,5472754u);
{u32 t=5466672u,p=r4-4;ST(u32,4,p,5472770u,5472765u);r4=p;pc=t;goto out;}
L538202:steps+=2;
r1=(32u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5472779u,5472774u);r4=p;pc=t;goto out;}
L53820b:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(184u+r4),5472781u);
ST(u32,4,(0u+X->fs),r1,5472788u);
{u32 x=LD(u32,4,r4,5472795u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5472796u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5472797u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5472798u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5472801u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5472802u);r4+=8;goto out;}
L538225:steps+=1;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L538228:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5472808u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,5472814u,5472809u);r4=p;pc=t;goto out;}
L53822e:steps+=3;
r2=LD(u32,4,(24u+r4),5472814u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(228u+r2),r0,5472821u);
L53823b:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5472827u);r4=p;}
{u32 x=7380488u,p=r4-4;ST(u32,4,p,x,5472829u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),15u,5472838u);
ST(u32,4,(60u+r4),0u,5472846u);
ST(u8,1,(44u+r4),0u,5472854u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5472864u,5472859u);r4=p;pc=t;goto out;}
L538260:steps+=5;
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5472868u);r4=p;}
r3=(36u+r4);
ST(u32,4,(196u+r4),21u,5472873u);
{u32 t=5499296u,p=r4-4;ST(u32,4,p,5472889u,5472884u);r4=p;pc=t;goto out;}
L538279:steps+=7;
r6=LD(u32,4,(0u+r0),5472889u);
r3=LD(u32,4,(4u+r0),5472891u);
ST(u32,4,(192u+r4),4294967295u,5472894u);
{u32 x=LD(u32,4,(56u+r4),5472905u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r6,5472910u);
ST(u32,4,(28u+r4),r3,5472914u);
if(cf)goto L5382a5;
L538298:steps+=3;
r1=LD(u32,4,(36u+r4),5472920u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5472924u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5472930u,5472925u);r4=p;pc=t;goto out;}
L5382a2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5382a5:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r7),5472935u);
ST(u32,4,(64u+r4),r2,5472938u);
if(zf)goto L5382b4;
L5382b0:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5382b9;
L5382b4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5472953u,5472948u);r4=p;pc=t;goto out;}
L5382b9:steps+=2;
{u32 x=r3,y=(LD(u32,4,(64u+r4),5472953u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5382e6;
L5382bf:steps+=2;
r6=(24u+r4);
{u32 t=4834464u,p=r4-4;ST(u32,4,p,5472968u,5472963u);r4=p;pc=t;goto out;}
L5382c8:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),5472971u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5382d6;
L5382d1:steps+=2;
r0=LD(u32,4,(4u+r0),5472977u);
goto L5382d9;
L5382d6:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5382d9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5472985u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,5472991u,5472986u);r4=p;pc=t;goto out;}
L5382df:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(72u+r4),r0,5472994u);
L5382e6:steps+=3;
{u32 x=7380500u,p=r4-4;ST(u32,4,p,x,5472998u);r4=p;}
r1=(36u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5473012u,5473007u);r4=p;pc=t;goto out;}
L5382f4:steps+=5;
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5473016u);r4=p;}
r3=(36u+r4);
ST(u32,4,(196u+r4),22u,5473021u);
{u32 t=5499296u,p=r4-4;ST(u32,4,p,5473037u,5473032u);r4=p;pc=t;goto out;}
L53830d:steps+=7;
r6=LD(u32,4,(0u+r0),5473037u);
r1=LD(u32,4,(4u+r0),5473039u);
ST(u32,4,(192u+r4),4294967295u,5473042u);
{u32 x=LD(u32,4,(56u+r4),5473053u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r6,5473058u);
ST(u32,4,(28u+r4),r1,5473062u);
if(cf)goto L538339;
L53832c:steps+=3;
r2=LD(u32,4,(36u+r4),5473068u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5473072u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5473078u,5473073u);r4=p;pc=t;goto out;}
L538336:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L538339:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),5473083u);
if(zf)goto L538344;
L538340:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L538349;
L538344:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5473097u,5473092u);r4=p;pc=t;goto out;}
L538349:steps+=2;
{u32 x=LD(u32,4,(28u+r4),5473097u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L538376;
L53834f:steps+=2;
r6=(24u+r4);
{u32 t=4834464u,p=r4-4;ST(u32,4,p,5473112u,5473107u);r4=p;pc=t;goto out;}
L538358:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r0),5473115u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L538366;
L538361:steps+=2;
r0=LD(u32,4,(4u+r0),5473121u);
goto L538369;
L538366:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L538369:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5473129u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,5473135u,5473130u);r4=p;pc=t;goto out;}
L53836f:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(68u+r4),r0,5473138u);
L538376:steps+=3;
{u32 x=7380512u,p=r4-4;ST(u32,4,p,x,5473142u);r4=p;}
r1=(36u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5473156u,5473151u);r4=p;pc=t;goto out;}
L538384:steps+=5;
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5473160u);r4=p;}
r3=(36u+r4);
ST(u32,4,(196u+r4),23u,5473165u);
{u32 t=5499296u,p=r4-4;ST(u32,4,p,5473181u,5473176u);r4=p;pc=t;goto out;}
L53839d:steps+=7;
r6=LD(u32,4,(0u+r0),5473181u);
r1=LD(u32,4,(4u+r0),5473183u);
ST(u32,4,(192u+r4),4294967295u,5473186u);
{u32 x=LD(u32,4,(56u+r4),5473197u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r6,5473202u);
ST(u32,4,(28u+r4),r1,5473206u);
if(cf)goto L5383c9;
L5383bc:steps+=3;
r2=LD(u32,4,(36u+r4),5473212u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5473216u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5473222u,5473217u);r4=p;pc=t;goto out;}
L5383c6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5383c9:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),5473227u);
if(zf)goto L5383d4;
L5383d0:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5383d9;
L5383d4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5473241u,5473236u);r4=p;pc=t;goto out;}
L5383d9:steps+=2;
{u32 x=LD(u32,4,(28u+r4),5473241u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L538400;
L5383df:steps+=4;
r0=LD(u32,4,(20u+r4),5473247u);
r6=(24u+r4);
r3=(236u+r0);
{u32 t=4834464u,p=r4-4;ST(u32,4,p,5473266u,5473261u);r4=p;pc=t;goto out;}
L5383f2:steps+=4;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5473269u);r4=p;}
r0=r3;
{u32 t=5469328u,p=r4-4;ST(u32,4,p,5473277u,5473272u);r4=p;pc=t;goto out;}
L5383fd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L538400:steps+=3;
{u32 x=7380528u,p=r4-4;ST(u32,4,p,x,5473280u);r4=p;}
r1=(156u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5473297u,5473292u);r4=p;pc=t;goto out;}
L538411:steps+=5;
r1=(144u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5473304u);r4=p;}
r3=(156u+r4);
ST(u32,4,(196u+r4),24u,5473312u);
{u32 t=5499296u,p=r4-4;ST(u32,4,p,5473328u,5473323u);r4=p;pc=t;goto out;}
L538430:steps+=7;
r6=LD(u32,4,(0u+r0),5473328u);
r3=LD(u32,4,(4u+r0),5473330u);
r1=(152u+r4);
ST(u32,4,(24u+r4),r6,5473340u);
ST(u32,4,(28u+r4),r3,5473344u);
ST(u32,4,(192u+r4),4294967295u,5473348u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5473364u,5473359u);r4=p;pc=t;goto out;}
L538454:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r7),5473366u);
ST(u32,4,(64u+r4),r2,5473369u);
if(zf)goto L538463;
L53845f:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L538468;
L538463:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5473384u,5473379u);r4=p;pc=t;goto out;}
L538468:steps+=2;
{u32 x=r3,y=(LD(u32,4,(64u+r4),5473384u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53848f;
L53846e:steps+=4;
r0=LD(u32,4,(20u+r4),5473390u);
r6=(24u+r4);
r7=(252u+r0);
{u32 t=4834464u,p=r4-4;ST(u32,4,p,5473409u,5473404u);r4=p;pc=t;goto out;}
L538481:steps+=4;
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5473412u);r4=p;}
r0=r7;
{u32 t=5469328u,p=r4-4;ST(u32,4,p,5473420u,5473415u);r4=p;pc=t;goto out;}
L53848c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53848f:steps+=8;
r1=LD(u32,4,(68u+r4),5473423u);
r2=LD(u32,4,(72u+r4),5473427u);
r0=LD(u32,4,(104u+r4),5473431u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5473435u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5473436u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5473437u);r4=p;}
r0=LD(u32,4,(124u+r4),5473438u);
{u32 t=5150032u,p=r4-4;ST(u32,4,p,5473447u,5473442u);r4=p;pc=t;goto out;}
L5384a7:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(184u+r4),5473449u);
ST(u32,4,(0u+X->fs),r1,5473456u);
{u32 x=LD(u32,4,r4,5473463u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5473464u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5473465u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5473466u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5473469u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5473470u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
