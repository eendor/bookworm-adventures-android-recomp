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
u32 a1_f578ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5737632u:goto L578ca0;
case 5737713u:goto L578cf1;
case 5737733u:goto L578d05;
case 5737737u:goto L578d09;
case 5737750u:goto L578d16;
case 5737757u:goto L578d1d;
case 5737764u:goto L578d24;
case 5737800u:goto L578d48;
case 5737802u:goto L578d4a;
case 5737804u:goto L578d4c;
case 5737831u:goto L578d67;
case 5737844u:goto L578d74;
case 5737853u:goto L578d7d;
case 5737858u:goto L578d82;
case 5737861u:goto L578d85;
case 5737874u:goto L578d92;
case 5737885u:goto L578d9d;
case 5737903u:goto L578daf;
case 5737924u:goto L578dc4;
case 5737928u:goto L578dc8;
case 5737945u:goto L578dd9;
case 5737968u:goto L578df0;
case 5737977u:goto L578df9;
case 5737986u:goto L578e02;
case 5737993u:goto L578e09;
case 5738002u:goto L578e12;
case 5738026u:goto L578e2a;
case 5738031u:goto L578e2f;
case 5738045u:goto L578e3d;
case 5738066u:goto L578e52;
case 5738086u:goto L578e66;
case 5738098u:goto L578e72;
case 5738117u:goto L578e85;
case 5738121u:goto L578e89;
case 5738135u:goto L578e97;
case 5738142u:goto L578e9e;
case 5738164u:goto L578eb4;
case 5738179u:goto L578ec3;
case 5738183u:goto L578ec7;
case 5738185u:goto L578ec9;
case 5738206u:goto L578ede;
case 5738227u:goto L578ef3;
case 5738253u:goto L578f0d;
case 5738260u:goto L578f14;
case 5738280u:goto L578f28;
case 5738293u:goto L578f35;
case 5738312u:goto L578f48;
case 5738318u:goto L578f4e;
case 5738324u:goto L578f54;
case 5738329u:goto L578f59;
case 5738332u:goto L578f5c;
case 5738347u:goto L578f6b;
case 5738369u:goto L578f81;
case 5738378u:goto L578f8a;
case 5738385u:goto L578f91;
case 5738395u:goto L578f9b;
case 5738417u:goto L578fb1;
case 5738428u:goto L578fbc;
case 5738430u:goto L578fbe;
case 5738432u:goto L578fc0;
case 5738447u:goto L578fcf;
case 5738451u:goto L578fd3;
case 5738471u:goto L578fe7;
case 5738484u:goto L578ff4;
case 5738495u:goto L578fff;
case 5738505u:goto L579009;
case 5738518u:goto L579016;
case 5738527u:goto L57901f;
case 5738535u:goto L579027;
case 5738541u:goto L57902d;
case 5738545u:goto L579031;
case 5738559u:goto L57903f;
case 5738574u:goto L57904e;
case 5738585u:goto L579059;
case 5738590u:goto L57905e;
case 5738612u:goto L579074;
case 5738621u:goto L57907d;
case 5738634u:goto L57908a;
case 5738659u:goto L5790a3;
case 5738677u:goto L5790b5;
case 5738687u:goto L5790bf;
case 5738690u:goto L5790c2;
case 5738719u:goto L5790df;
case 5738730u:goto L5790ea;
case 5738738u:goto L5790f2;
case 5738747u:goto L5790fb;
case 5738754u:goto L579102;
case 5738760u:goto L579108;
case 5738762u:goto L57910a;
case 5738795u:goto L57912b;
case 5738804u:goto L579134;
case 5738808u:goto L579138;
case 5738819u:goto L579143;
case 5738829u:goto L57914d;
case 5738834u:goto L579152;
case 5738837u:goto L579155;
case 5738852u:goto L579164;
case 5738874u:goto L57917a;
case 5738882u:goto L579182;
case 5738892u:goto L57918c;
case 5738895u:goto L57918f;
default:goto out_flags;}
L578ca0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5737632u);r4=p;}
{u32 x=7899263u,p=r4-4;ST(u32,4,p,x,5737634u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5737639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5737645u);r4=p;}
{u32 x=r4,y=(1124u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5737652u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1120u+r4),r0,5737659u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5737666u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5737667u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5737668u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5737669u);r4=p;}
r0=LD(u32,4,(8474856u),5737670u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5737677u);r4=p;}
r0=(1144u+r4);
ST(u32,4,(0u+X->fs),r0,5737685u);
r3=LD(u32,4,(1160u+r4),5737691u);
{u32 x=LD(u8,1,(172u+r3),5737698u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r1;
ST(u32,4,(28u+r4),r7,5737707u);
if(zf)goto L578d67;
L578cf1:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(173u+r3),5737713u)))<<0)&255u);
ST(u8,1,(20u+r4),((r0>>0)&255u),5737719u);
ST(u8,1,(27u+r4),0u,5737723u);
{u32 t=5687616u,p=r4-4;ST(u32,4,p,5737733u,5737728u);r4=p;pc=t;goto out;}
L578d05:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L578d16;
L578d09:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(20u+r4),5737737u)))<<0)&255u);
ST(u8,1,(27u+r4),((r1>>0)&255u),5737741u);
ST(u8,1,(20u+r4),0u,5737745u);
L578d16:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5737750u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5737757u,5737752u);r4=p;pc=t;goto out;}
L578d1d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L578d4a;
L578d24:steps+=10;
r2=LD(u8,1,(175u+r3),5737764u);
r1=LD(u8,1,(174u+r3),5737771u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5737778u);r4=p;}
r2=LD(u32,4,(24u+r4),5737779u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5737783u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5737784u);r4=p;}
r2=LD(u32,4,(180u+r3),5737785u);
r1=(64u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5737794u);r4=p;}
{u32 t=5272736u,p=r4-4;ST(u32,4,p,5737800u,5737795u);r4=p;pc=t;goto out;}
L578d48:steps+=1;
goto L578d4c;
L578d4a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L578d4c:steps+=7;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(176u+r3),5737804u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(27u+r4),5737810u)))<<0)&255u);
r5=r0;
ST(u32,4,(20u+r4),r5,5737816u);
ST(u8,1,(28u+r0),((r2>>0)&255u),5737820u);
ST(u8,1,(29u+r0),((r1>>0)&255u),5737823u);
goto L578fd3;
L578d67:steps+=2;
{u32 x=LD(u32,4,(136u+r3),5737831u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L578f35;
L578d74:steps+=3;
{u32 x=LD(u32,4,(88u+r3),5737844u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(64u+r3);
if(cf)goto L578d82;
L578d7d:steps+=2;
r0=LD(u32,4,(4u+r5),5737853u);
goto L578d85;
L578d82:steps+=1;
r0=(4u+r5);
L578d85:steps+=4;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5737861u);r4=p;}
{u32 x=8118636u,p=r4-4;ST(u32,4,p,x,5737863u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5737868u);r4=p;}
{u32 t=7566613u,p=r4-4;ST(u32,4,p,5737874u,5737869u);r4=p;pc=t;goto out;}
L578d92:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L578e2f;
L578d9d:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5737885u);r4=p;}
r1=5u;
r6=(92u+r4);
r2=r5;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,5737903u,5737898u);r4=p;pc=t;goto out;}
L578daf:steps+=5;
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5737905u);r4=p;}
r0=r7;
ST(u32,4,(1156u+r4),0u,5737908u);
{u32 t=5741056u,p=r4-4;ST(u32,4,p,5737924u,5737919u);r4=p;pc=t;goto out;}
L578dc4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L578e09;
L578dc8:steps+=5;
r0=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5737930u);r4=p;}
r7=8118644u;
r6=(36u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5737945u,5737940u);r4=p;pc=t;goto out;}
L578dd9:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(28u+r4),5737948u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5737952u);r4=p;}
r1=r0;
ST(u8,1,(1156u+r4),1u,5737955u);
{u32 t=5723728u,p=r4-4;ST(u32,4,p,5737968u,5737963u);r4=p;pc=t;goto out;}
L578df0:steps+=3;
r1=r6;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5737977u,5737972u);r4=p;pc=t;goto out;}
L578df9:steps+=2;
r1=(88u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5737986u,5737981u);r4=p;pc=t;goto out;}
L578e02:steps+=2;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
goto L57910a;
L578e09:steps+=4;
r2=LD(u32,4,(0u+r0),5737993u);
r1=r0;
r0=LD(u32,4,(44u+r2),5737997u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5738002u,5738000u);r4=p;pc=t;goto out;}
L578e12:steps+=4;
r1=(88u+r4);
ST(u32,4,(20u+r4),r0,5738006u);
ST(u32,4,(1152u+r4),4294967295u,5738010u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5738026u,5738021u);r4=p;pc=t;goto out;}
L578e2a:steps+=1;
goto L578fcf;
L578e2f:steps+=3;
{u32 x=8118576u,p=r4-4;ST(u32,4,p,x,5738031u);r4=p;}
r1=(92u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5738045u,5738040u);r4=p;pc=t;goto out;}
L578e3d:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5738045u);r4=p;}
r7=(64u+r4);
ST(u32,4,(1156u+r4),2u,5738050u);
{u32 t=5693184u,p=r4-4;ST(u32,4,p,5738066u,5738061u);r4=p;pc=t;goto out;}
L578e52:steps+=5;
r1=(92u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5738070u);r4=p;}
r1=r0;
ST(u8,1,(1160u+r4),3u,5738073u);
{u32 t=5229424u,p=r4-4;ST(u32,4,p,5738086u,5738081u);r4=p;pc=t;goto out;}
L578e66:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
r6=r0;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5738098u,5738093u);r4=p;pc=t;goto out;}
L578e72:steps+=4;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(88u+r4);
ST(u32,4,(1152u+r4),r7,5738105u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5738117u,5738112u);r4=p;pc=t;goto out;}
L578e85:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L578e97;
L578e89:steps+=4;
r1=LD(u32,4,(28u+r4),5738121u);
ST(u32,4,(108u+r3),r6,5738125u);
r2=LD(u32,4,(0u+r1),5738128u);
goto L579102;
L578e97:steps+=2;
{u32 x=80u,p=r4-4;ST(u32,4,p,x,5738135u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5738142u,5738137u);r4=p;pc=t;goto out;}
L578e9e:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,5738145u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1152u+r4),4u,5738151u);
if(zf)goto L578ec7;
L578eb4:steps+=6;
r1=LD(u32,4,(28u+r4),5738164u);
r2=LD(u32,4,(88u+r1),5738168u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5738171u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5738172u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5738173u);r4=p;}
{u32 t=5223168u,p=r4-4;ST(u32,4,p,5738179u,5738174u);r4=p;pc=t;goto out;}
L578ec3:steps+=2;
r6=r0;
goto L578ec9;
L578ec7:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L578ec9:steps+=4;
{u32 x=8118576u,p=r4-4;ST(u32,4,p,x,5738185u);r4=p;}
r1=(92u+r4);
ST(u32,4,(1156u+r4),r7,5738194u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5738206u,5738201u);r4=p;pc=t;goto out;}
L578ede:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5738206u);r4=p;}
r7=(64u+r4);
ST(u32,4,(1156u+r4),5u,5738211u);
{u32 t=5693184u,p=r4-4;ST(u32,4,p,5738227u,5738222u);r4=p;pc=t;goto out;}
L578ef3:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(1152u+r4),6u,5738230u);
r2=LD(u32,4,(0u+r6),5738238u);
r2=LD(u32,4,(92u+r2),5738240u);
r1=(88u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5738247u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5738248u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5738253u,5738251u);r4=p;pc=t;goto out;}
L578f0d:steps+=2;
r1=r7;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5738260u,5738255u);r4=p;pc=t;goto out;}
L578f14:steps+=3;
r1=(88u+r4);
ST(u32,4,(1152u+r4),4294967295u,5738264u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5738280u,5738275u);r4=p;pc=t;goto out;}
L578f28:steps+=3;
r7=LD(u32,4,(28u+r4),5738280u);
ST(u32,4,(20u+r4),r6,5738284u);
goto L578fcf;
L578f35:steps+=7;
r1=LD(u32,4,(88u+r7),5738293u);
r0=LD(u32,4,(0u+r1),5738296u);
r2=LD(u32,4,(260u+r0),5738298u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5738304u);r4=p;}
r5=(116u+r3);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5738309u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5738312u,5738310u);r4=p;pc=t;goto out;}
L578f48:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L578f91;
L578f4e:steps+=2;
{u32 x=LD(u32,4,(24u+r5),5738318u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L578f59;
L578f54:steps+=2;
r5=LD(u32,4,(4u+r5),5738324u);
goto L578f5c;
L578f59:steps+=1;
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L578f5c:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5738332u);r4=p;}
{u32 x=8118456u,p=r4-4;ST(u32,4,p,x,5738333u);r4=p;}
r6=(68u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5738347u,5738342u);r4=p;pc=t;goto out;}
L578f6b:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5738350u);r4=p;}
r1=r0;
ST(u32,4,(1156u+r4),7u,5738353u);
{u32 t=5723728u,p=r4-4;ST(u32,4,p,5738369u,5738364u);r4=p;pc=t;goto out;}
L578f81:steps+=3;
r1=r6;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5738378u,5738373u);r4=p;pc=t;goto out;}
L578f8a:steps+=2;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
goto L57910a;
L578f91:steps+=3;
{u32 x=80u,p=r4-4;ST(u32,4,p,x,5738385u);r4=p;}
ST(u32,4,(112u+r3),r6,5738387u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5738395u,5738390u);r4=p;pc=t;goto out;}
L578f9b:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,5738398u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1152u+r4),8u,5738404u);
if(zf)goto L578fbe;
L578fb1:steps+=5;
r1=(64u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5738420u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5738421u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5738422u);r4=p;}
{u32 t=5224176u,p=r4-4;ST(u32,4,p,5738428u,5738423u);r4=p;pc=t;goto out;}
L578fbc:steps+=1;
goto L578fc0;
L578fbe:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L578fc0:steps+=2;
ST(u32,4,(1152u+r4),4294967295u,5738432u);
ST(u32,4,(20u+r4),r0,5738443u);
L578fcf:steps+=1;
r5=LD(u32,4,(20u+r4),5738447u);
L578fd3:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5738451u);r4=p;}
{u32 x=8508448u,p=r4-4;ST(u32,4,p,x,5738453u);r4=p;}
{u32 x=8508608u,p=r4-4;ST(u32,4,p,x,5738458u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5738463u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5738465u);r4=p;}
{u32 t=7559055u,p=r4-4;ST(u32,4,p,5738471u,5738466u);r4=p;pc=t;goto out;}
L578fe7:steps+=4;
r6=r0;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5790fb;
L578ff4:steps+=3;
r0=LD(u32,4,(20u+r6),5738484u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L579134;
L578fff:steps+=2;
{u32 x=LD(u8,1,(80u+r0),5738495u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L579134;
L579009:steps+=2;
{u32 x=LD(u32,4,(164u+r3),5738505u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5790fb;
L579016:steps+=2;
{u32 x=LD(u32,4,(168u+r3),5738518u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L579027;
L57901f:steps+=2;
r1=LD(u32,4,(148u+r3),5738527u);
goto L57902d;
L579027:steps+=1;
r1=(148u+r3);
L57902d:steps+=1;
r2=(116u+r4);
L579031:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5738545u)))<<0)&255u);
ST(u8,1,(0u+r2),((r0>>0)&255u),5738547u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5738545u;goto out_flags;}goto L579031;}
L57903f:steps+=4;
r2=(116u+r4);
{u32 x=8118692u,p=r4-4;ST(u32,4,p,x,5738563u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5738568u);r4=p;}
{u32 t=7574313u,p=r4-4;ST(u32,4,p,5738574u,5738569u);r4=p;pc=t;goto out;}
L57904e:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5790f2;
L579059:steps+=1;
r7=15u;
L57905e:steps+=5;
r1=r0;
ST(u32,4,(56u+r4),r7,5738592u);
ST(u32,4,(52u+r4),0u,5738596u);
ST(u8,1,(36u+r4),0u,5738604u);
r5=(1u+r1);
L579074:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5738612u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5738612u;goto out_flags;}goto L579074;}
L57907d:steps+=5;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5738623u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5738624u);r4=p;}
r1=(40u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5738634u,5738629u);r4=p;pc=t;goto out;}
L57908a:steps+=7;
ST(u32,4,(1152u+r4),10u,5738634u);
r0=LD(u32,4,(0u+r6),5738645u);
r2=LD(u32,4,(72u+r0),5738647u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5738654u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5738659u,5738657u);r4=p;pc=t;goto out;}
L5790a3:steps+=3;
ST(u32,4,(1152u+r4),4294967295u,5738659u);
{u32 x=LD(u32,4,(56u+r4),5738670u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5790c2;
L5790b5:steps+=3;
r0=LD(u32,4,(36u+r4),5738677u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5738681u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5738687u,5738682u);r4=p;pc=t;goto out;}
L5790bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5790c2:steps+=6;
{u32 x=8118692u,p=r4-4;ST(u32,4,p,x,5738690u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5738695u);r4=p;}
ST(u32,4,(64u+r4),r7,5738697u);
ST(u32,4,(60u+r4),0u,5738701u);
ST(u8,1,(44u+r4),0u,5738709u);
{u32 t=7574313u,p=r4-4;ST(u32,4,p,5738719u,5738714u);r4=p;pc=t;goto out;}
L5790df:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5738590u;goto out_flags;}goto L57905e;}
L5790ea:steps+=2;
r7=LD(u32,4,(28u+r4),5738730u);
r5=LD(u32,4,(20u+r4),5738734u);
L5790f2:steps+=4;
r2=LD(u32,4,(0u+r6),5738738u);
r0=LD(u32,4,(88u+r2),5738740u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5738747u,5738745u);r4=p;pc=t;goto out;}
L5790fb:steps+=3;
ST(u32,4,(108u+r3),r5,5738747u);
r2=LD(u32,4,(0u+r7),5738750u);
r1=r7;
L579102:steps+=3;
r0=LD(u32,4,(52u+r2),5738754u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5738757u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5738760u,5738758u);r4=p;pc=t;goto out;}
L579108:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L57910a:steps+=10;
r1=LD(u32,4,(1144u+r4),5738762u);
ST(u32,4,(0u+X->fs),r1,5738769u);
{u32 x=LD(u32,4,r4,5738776u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5738777u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5738778u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5738779u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5738780u);r4+=4;r3=x;}
r1=LD(u32,4,(1120u+r4),5738781u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5738795u,5738790u);r4=p;pc=t;goto out;}
L57912b:steps+=2;
{u32 x=r4,y=(1136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5738801u);r4+=8;goto out;}
L579134:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L579143;
L579138:steps+=5;
r2=LD(u32,4,(0u+r5),5738808u);
r0=LD(u32,4,(0u+r2),5738811u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5738813u);r4=p;}
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5738819u,5738817u);r4=p;pc=t;goto out;}
L579143:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(88u+r3),5738824u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L579152;
L57914d:steps+=2;
r3=LD(u32,4,(68u+r3),5738829u);
goto L579155;
L579152:steps+=1;
{u32 x=r3,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L579155:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5738837u);r4=p;}
{u32 x=8118668u,p=r4-4;ST(u32,4,p,x,5738838u);r4=p;}
r6=(96u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5738852u,5738847u);r4=p;pc=t;goto out;}
L579164:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5738855u);r4=p;}
r1=r0;
ST(u32,4,(1156u+r4),9u,5738858u);
{u32 t=5723728u,p=r4-4;ST(u32,4,p,5738874u,5738869u);r4=p;pc=t;goto out;}
L57917a:steps+=3;
{u32 x=LD(u32,4,(112u+r4),5738874u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L57918f;
L579182:steps+=3;
r1=LD(u32,4,(92u+r4),5738882u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5738886u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5738892u,5738887u);r4=p;pc=t;goto out;}
L57918c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57918f:steps+=2;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{if(steps>=X->end){pc=5738762u;goto out_flags;}goto L57910a;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5791a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5738912u:goto L5791a0;
case 5738940u:goto L5791bc;
case 5738951u:goto L5791c7;
case 5738955u:goto L5791cb;
case 5738960u:goto L5791d0;
case 5738968u:goto L5791d8;
case 5738980u:goto L5791e4;
case 5738984u:goto L5791e8;
case 5738989u:goto L5791ed;
case 5738994u:goto L5791f2;
case 5738999u:goto L5791f7;
case 5739009u:goto L579201;
case 5739014u:goto L579206;
case 5739026u:goto L579212;
case 5739030u:goto L579216;
case 5739033u:goto L579219;
default:goto out_flags;}
L5791a0:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5738915u);r4=p;}
r3=LD(u32,4,(16u+r4),5738916u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5738920u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5738921u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5738922u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5738927u);r4=p;}
r0=LD(u32,4,(36u+r4),5738928u);
{u32 x=r3,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5773728u,p=r4-4;ST(u32,4,p,5738940u,5738935u);r4=p;pc=t;goto out;}
L5791bc:steps+=4;
r6=LD(u32,4,(16u+r4),5738940u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r3),5738946u);
if(zf)goto L5791cb;
L5791c7:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5791d0;
L5791cb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5738960u,5738955u);r4=p;pc=t;goto out;}
L5791d0:steps+=3;
r7=LD(u32,4,(20u+r4),5738960u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5791e4;
L5791d8:steps+=7;
{u32 x=LD(u32,4,r4,5738968u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5738969u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5738970u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5738973u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5738977u);r4+=12;goto out;}
L5791e4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5791ed;
L5791e8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5738989u,5738984u);r4=p;pc=t;goto out;}
L5791ed:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5738989u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5791f7;
L5791f2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5738999u,5738994u);r4=p;pc=t;goto out;}
L5791f7:steps+=4;
r6=LD(u32,4,(40u+r7),5738999u);
r0=LD(u32,4,(108u+r6),5739002u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L579219;
L579201:steps+=2;
{u32 x=LD(u8,1,(104u+r6),5739009u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5738968u;goto out_flags;}goto L5791d8;}
L579206:steps+=5;
r1=LD(u32,4,(28u+r4),5739014u);
r2=LD(u32,4,(0u+r1),5739018u);
r0=LD(u32,4,(36u+r2),5739020u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5739023u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5739026u,5739024u);r4=p;pc=t;goto out;}
L579212:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5738968u;goto out_flags;}goto L5791d8;}
L579216:steps+=1;
r0=LD(u32,4,(108u+r6),5739030u);
L579219:steps+=6;
{u32 x=LD(u32,4,r4,5739033u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5739034u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5739035u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5739036u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5739040u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f579240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5739072u:goto L579240;
case 5739091u:goto L579253;
case 5739099u:goto L57925b;
case 5739112u:goto L579268;
case 5739131u:goto L57927b;
case 5739135u:goto L57927f;
case 5739140u:goto L579284;
case 5739152u:goto L579290;
case 5739168u:goto L5792a0;
case 5739173u:goto L5792a5;
case 5739190u:goto L5792b6;
case 5739195u:goto L5792bb;
case 5739213u:goto L5792cd;
case 5739218u:goto L5792d2;
case 5739223u:goto L5792d7;
case 5739228u:goto L5792dc;
case 5739237u:goto L5792e5;
case 5739245u:goto L5792ed;
case 5739250u:goto L5792f2;
case 5739259u:goto L5792fb;
case 5739269u:goto L579305;
case 5739279u:goto L57930f;
case 5739286u:goto L579316;
case 5739296u:goto L579320;
case 5739306u:goto L57932a;
case 5739313u:goto L579331;
case 5739321u:goto L579339;
case 5739329u:goto L579341;
case 5739339u:goto L57934b;
case 5739346u:goto L579352;
case 5739360u:goto L579360;
default:goto out_flags;}
L579240:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5739072u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5739078u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5739079u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5739080u);r4=p;}
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5739083u);r4=p;}
r0=r6;
{u32 t=5723712u,p=r4-4;ST(u32,4,p,5739091u,5739086u);r4=p;pc=t;goto out;}
L579253:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L579352;
L57925b:steps+=2;
{u32 x=LD(u32,4,(192u+r6),5739099u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L579352;
L579268:steps+=5;
r1=LD(u32,4,(196u+r6),5739112u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(192u+r6),5739120u);
r7=LD(u32,4,(4u+r0),5739126u);
if(zf)goto L57927f;
L57927b:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L579284;
L57927f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5739140u,5739135u);r4=p;pc=t;goto out;}
L579284:steps+=2;
{u32 x=LD(u32,4,(200u+r6),5739140u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L579352;
L579290:steps+=4;
r7=LD(u32,4,(196u+r6),5739152u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(200u+r6),5739160u);
if(!zf)goto L5792a5;
L5792a0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5739173u,5739168u);r4=p;pc=t;goto out;}
L5792a5:steps+=4;
r0=LD(u32,4,(196u+r6),5739173u);
r1=LD(u32,4,(200u+r6),5739179u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5739185u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5792bb;
L5792b6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5739195u,5739190u);r4=p;pc=t;goto out;}
L5792bb:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(200u+r6),5739197u);
r0=LD(u32,4,(0u+r2),5739203u);
ST(u32,4,(200u+r6),r0,5739205u);
if(!zf)goto L5792d2;
L5792cd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5739218u,5739213u);r4=p;pc=t;goto out;}
L5792d2:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r7),5739218u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5792dc;
L5792d7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5739228u,5739223u);r4=p;pc=t;goto out;}
L5792dc:steps+=3;
r1=LD(u32,4,(8u+r3),5739228u);
{u32 x=LD(u8,1,(104u+r1),5739231u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5739112u;goto out_flags;}goto L579268;}
L5792e5:steps+=3;
r0=LD(u32,4,(4u+r1),5739237u);
{u32 x=r0,y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L579331;
L5792ed:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L579316;
L5792f2:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=5739112u;goto out_flags;}goto L579268;}
L5792fb:steps+=2;
{u32 x=LD(u32,4,(108u+r1),5739259u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5739112u;goto out_flags;}goto L579268;}
L579305:steps+=5;
r2=LD(u32,4,(0u+r6),5739269u);
r0=LD(u32,4,(36u+r2),5739271u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5739274u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5739279u,5739277u);r4=p;pc=t;goto out;}
L57930f:steps+=6;
{u32 x=LD(u32,4,r4,5739279u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5739280u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5739281u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5739284u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5739285u);r4+=4;goto out;}
L579316:steps+=2;
{u32 x=LD(u32,4,(108u+r1),5739286u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5739112u;goto out_flags;}goto L579268;}
L579320:steps+=5;
r2=LD(u32,4,(0u+r6),5739296u);
r0=LD(u32,4,(40u+r2),5739298u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5739301u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5739306u,5739304u);r4=p;pc=t;goto out;}
L57932a:steps+=6;
{u32 x=LD(u32,4,r4,5739306u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5739307u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5739308u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5739311u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5739312u);r4+=4;goto out;}
L579331:steps+=2;
r0=(108u+r1);
{u32 t=5277072u,p=r4-4;ST(u32,4,p,5739321u,5739316u);r4=p;pc=t;goto out;}
L579339:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5739112u;goto out_flags;}goto L579268;}
L579341:steps+=5;
r2=LD(u32,4,(0u+r6),5739329u);
r0=LD(u32,4,(32u+r2),5739331u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5739334u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5739339u,5739337u);r4=p;pc=t;goto out;}
L57934b:steps+=6;
{u32 x=LD(u32,4,r4,5739339u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5739340u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5739341u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5739344u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5739345u);r4+=4;goto out;}
L579352:steps+=7;
{u32 x=LD(u32,4,r4,5739346u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5739347u);r4+=4;r6=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5739350u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5739353u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5739354u);r4+=4;goto out;}
L579360:steps+=1;
{pc=LD(u32,4,r4,5739360u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f579370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5739376u:goto L579370;
case 5739401u:goto L579389;
case 5739421u:goto L57939d;
case 5739434u:goto L5793aa;
default:goto out_flags;}
L579370:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5739376u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5739382u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5739383u);r4=p;}
r6=r1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5739386u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5739388u);r4=p;}
r1=(56u+r6);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5739401u,5739396u);r4=p;pc=t;goto out;}
L579389:steps+=7;
r7=LD(u32,4,(8u+r5),5739401u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5739404u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5739406u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5739408u);r4=p;}
r1=(92u+r6);
ST(u8,1,(84u+r6),0u,5739412u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5739421u,5739416u);r4=p;pc=t;goto out;}
L57939d:steps+=3;
r2=(180u+r6);
r1=r7;
{u32 t=5773904u,p=r4-4;ST(u32,4,p,5739434u,5739429u);r4=p;pc=t;goto out;}
L5793aa:steps+=10;
ST(u32,4,(192u+r6),r0,5739434u);
r1=LD(u32,4,(4u+r0),5739440u);
r1=LD(u32,4,(0u+r1),5739443u);
{u32 x=LD(u32,4,r4,5739445u);r4+=4;r7=x;}
ST(u32,4,(196u+r6),r0,5739446u);
ST(u32,4,(200u+r6),r1,5739452u);
{u32 x=LD(u32,4,r4,5739458u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5739461u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5739462u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5793d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5739472u:goto L5793d0;
case 5739555u:goto L579423;
case 5739563u:goto L57942b;
case 5739568u:goto L579430;
case 5739578u:goto L57943a;
case 5739583u:goto L57943f;
case 5739612u:goto L57945c;
case 5739617u:goto L579461;
case 5739620u:goto L579464;
case 5739639u:goto L579477;
case 5739660u:goto L57948c;
case 5739678u:goto L57949e;
case 5739688u:goto L5794a8;
case 5739691u:goto L5794ab;
case 5739700u:goto L5794b4;
case 5739704u:goto L5794b8;
case 5739718u:goto L5794c6;
case 5739727u:goto L5794cf;
case 5739732u:goto L5794d4;
case 5739742u:goto L5794de;
case 5739747u:goto L5794e3;
case 5739756u:goto L5794ec;
case 5739761u:goto L5794f1;
case 5739778u:goto L579502;
case 5739783u:goto L579507;
case 5739786u:goto L57950a;
case 5739791u:goto L57950f;
case 5739796u:goto L579514;
case 5739799u:goto L579517;
case 5739815u:goto L579527;
case 5739842u:goto L579542;
case 5739847u:goto L579547;
case 5739879u:goto L579567;
case 5739892u:goto L579574;
case 5739899u:goto L57957b;
case 5739931u:goto L57959b;
case 5739954u:goto L5795b2;
case 5739973u:goto L5795c5;
case 5739983u:goto L5795cf;
case 5739988u:goto L5795d4;
case 5740020u:goto L5795f4;
case 5740043u:goto L57960b;
case 5740058u:goto L57961a;
case 5740065u:goto L579621;
case 5740070u:goto L579626;
case 5740102u:goto L579646;
case 5740110u:goto L57964e;
case 5740125u:goto L57965d;
case 5740140u:goto L57966c;
case 5740145u:goto L579671;
case 5740150u:goto L579676;
case 5740153u:goto L579679;
case 5740169u:goto L579689;
case 5740174u:goto L57968e;
case 5740186u:goto L57969a;
case 5740218u:goto L5796ba;
case 5740241u:goto L5796d1;
case 5740248u:goto L5796d8;
case 5740258u:goto L5796e2;
case 5740261u:goto L5796e5;
case 5740283u:goto L5796fb;
case 5740293u:goto L579705;
case 5740301u:goto L57970d;
case 5740333u:goto L57972d;
case 5740359u:goto L579747;
case 5740366u:goto L57974e;
case 5740376u:goto L579758;
case 5740379u:goto L57975b;
case 5740405u:goto L579775;
default:goto out_flags;}
L5793d0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5739472u);r4=p;}
{u32 x=7844112u,p=r4-4;ST(u32,4,p,x,5739474u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5739479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5739485u);r4=p;}
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5739489u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r0,5739496u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5739500u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5739501u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5739502u);r4=p;}
r0=LD(u32,4,(8474856u),5739503u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5739510u);r4=p;}
r0=(124u+r4);
ST(u32,4,(0u+X->fs),r0,5739515u);
r0=LD(u32,4,(140u+r4),5739521u);
r1=(80u+r4);
r3=(92u+r0);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5739535u);r4=p;}
r6=(180u+r0);
ST(u32,4,(72u+r4),r0,5739542u);
ST(u32,4,(56u+r4),r3,5739546u);
{u32 t=5774208u,p=r4-4;ST(u32,4,p,5739555u,5739550u);r4=p;pc=t;goto out;}
L579423:steps+=4;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(0u+r6),5739559u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L579430;
L57942b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5739568u,5739563u);r4=p;pc=t;goto out;}
L579430:steps+=4;
r2=LD(u32,4,(0u+r6),5739568u);
r0=LD(u32,4,(4u+r6),5739570u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5739573u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57943f;
L57943a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5739583u,5739578u);r4=p;pc=t;goto out;}
L57943f:steps+=9;
r5=LD(u32,4,(4u+r6),5739583u);
r0=LD(u32,4,(44u+r5),5739586u);
r1=LD(u32,4,(0u+r0),5739589u);
r0=LD(u32,4,(52u+r4),5739591u);
{u32 x=r5,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(24u+r0),5739598u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r5,5739602u);
ST(u32,4,(64u+r4),r1,5739606u);
if(cf)goto L579461;
L57945c:steps+=2;
r1=LD(u32,4,(4u+r0),5739612u);
goto L579464;
L579461:steps+=1;
r1=(4u+r0);
L579464:steps+=6;
r0=LD(u32,4,(8u+r5),5739620u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5739623u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5739624u);r4=p;}
{u32 x=8118700u,p=r4-4;ST(u32,4,p,x,5739625u);r4=p;}
r6=(100u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5739639u,5739634u);r4=p;pc=t;goto out;}
L579477:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5739642u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5739644u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5739645u);r4=p;}
r1=r7;
ST(u32,4,(144u+r4),r3,5739648u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5739660u,5739655u);r4=p;pc=t;goto out;}
L57948c:steps+=3;
ST(u32,4,(132u+r4),4294967295u,5739660u);
{u32 x=LD(u32,4,(112u+r4),5739671u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5794ab;
L57949e:steps+=3;
r2=LD(u32,4,(92u+r4),5739678u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5739682u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5739688u,5739683u);r4=p;pc=t;goto out;}
L5794a8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5794ab:steps+=3;
r0=LD(u32,4,(4u+r5),5739691u);
ST(u32,4,(76u+r4),r0,5739694u);
goto L5794b8;
L5794b4:steps+=1;
r5=LD(u32,4,(48u+r4),5739700u);
L5794b8:steps+=3;
r6=LD(u32,4,(64u+r4),5739704u);
{u32 x=r6,y=(LD(u32,4,(76u+r4),5739708u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57970d;
L5794c6:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r5),5739718u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r6,5739721u);
if(!zf)goto L5794d4;
L5794cf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5739732u,5739727u);r4=p;pc=t;goto out;}
L5794d4:steps+=4;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(0u+r6),5739734u);
ST(u32,4,(64u+r4),r1,5739736u);
if(!zf)goto L5794e3;
L5794de:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5739747u,5739742u);r4=p;pc=t;goto out;}
L5794e3:steps+=3;
r2=LD(u32,4,(56u+r4),5739747u);
{u32 x=r2,y=(LD(u32,4,(4u+r5),5739751u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5794f1;
L5794ec:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5739761u,5739756u);r4=p;pc=t;goto out;}
L5794f1:steps+=5;
r0=LD(u32,4,(56u+r4),5739761u);
r5=LD(u32,4,(8u+r0),5739765u);
r0=16u;
{u32 x=LD(u32,4,(88u+r5),5739773u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L579507;
L579502:steps+=2;
r1=LD(u32,4,(68u+r5),5739778u);
goto L57950a;
L579507:steps+=1;
r1=(68u+r5);
L57950a:steps+=2;
{u32 x=LD(u32,4,(32u+r5),5739786u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L579514;
L57950f:steps+=2;
r0=LD(u32,4,(12u+r5),5739791u);
goto L579517;
L579514:steps+=1;
r0=(12u+r5);
L579517:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5739799u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5739800u);r4=p;}
{u32 x=8118760u,p=r4-4;ST(u32,4,p,x,5739801u);r4=p;}
r6=(100u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5739815u,5739810u);r4=p;pc=t;goto out;}
L579527:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5739818u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5739820u);r4=p;}
r1=r6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5739823u);r4=p;}
r1=r7;
ST(u32,4,(144u+r4),1u,5739826u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5739842u,5739837u);r4=p;pc=t;goto out;}
L579542:steps+=2;
{u32 x=LD(u8,1,(104u+r5),5739842u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L579574;
L579547:steps+=7;
{u32 x=26u,p=r4-4;ST(u32,4,p,x,5739847u);r4=p;}
{u32 x=8118772u,p=r4-4;ST(u32,4,p,x,5739849u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5739858u);
ST(u32,4,(48u+r4),r3,5739866u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5739870u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5739879u,5739874u);r4=p;pc=t;goto out;}
L579567:steps+=2;
ST(u8,1,(132u+r4),2u,5739879u);
goto L57964e;
L579574:steps+=3;
r5=LD(u32,4,(4u+r5),5739892u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5795cf;
L57957b:steps+=7;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,5739899u);r4=p;}
{u32 x=8118800u,p=r4-4;ST(u32,4,p,x,5739901u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5739910u);
ST(u32,4,(48u+r4),r3,5739918u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5739922u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5739931u,5739926u);r4=p;pc=t;goto out;}
L57959b:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5739931u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5739933u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5739938u);r4=p;}
r1=r7;
ST(u8,1,(144u+r4),3u,5739941u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5739954u,5739949u);r4=p;pc=t;goto out;}
L5795b2:steps+=3;
ST(u8,1,(132u+r4),1u,5739954u);
{u32 x=LD(u32,4,(44u+r4),5739962u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L579679;
L5795c5:steps+=3;
r2=LD(u32,4,(24u+r4),5739973u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5739977u);r4=p;}
goto L579671;
L5795cf:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L579621;
L5795d4:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,5739988u);r4=p;}
{u32 x=8118824u,p=r4-4;ST(u32,4,p,x,5739990u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5739999u);
ST(u32,4,(48u+r4),r3,5740007u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5740011u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5740020u,5740015u);r4=p;pc=t;goto out;}
L5795f4:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5740020u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5740022u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5740027u);r4=p;}
r1=r7;
ST(u8,1,(144u+r4),4u,5740030u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5740043u,5740038u);r4=p;pc=t;goto out;}
L57960b:steps+=3;
ST(u8,1,(132u+r4),1u,5740043u);
{u32 x=LD(u32,4,(44u+r4),5740051u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L579679;
L57961a:steps+=3;
r1=LD(u32,4,(24u+r4),5740058u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5740062u);r4=p;}
goto L579671;
L579621:steps+=2;
{u32 x=r5,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L579679;
L579626:steps+=7;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5740070u);r4=p;}
{u32 x=8118848u,p=r4-4;ST(u32,4,p,x,5740072u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5740081u);
ST(u32,4,(48u+r4),r3,5740089u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5740093u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5740102u,5740097u);r4=p;pc=t;goto out;}
L579646:steps+=1;
ST(u8,1,(132u+r4),5u,5740102u);
L57964e:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5740110u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5740112u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5740117u);r4=p;}
r1=r7;
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5740125u,5740120u);r4=p;pc=t;goto out;}
L57965d:steps+=3;
ST(u8,1,(132u+r4),1u,5740125u);
{u32 x=LD(u32,4,(44u+r4),5740133u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L579679;
L57966c:steps+=2;
r0=LD(u32,4,(24u+r4),5740140u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5740144u);r4=p;}
L579671:steps+=1;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5740150u,5740145u);r4=p;pc=t;goto out;}
L579676:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L579679:steps+=4;
r6=LD(u32,4,(68u+r4),5740153u);
r1=LD(u32,4,(48u+r4),5740157u);
{u32 x=r1,y=(LD(u32,4,(196u+r6),5740161u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57968e;
L579689:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5740174u,5740169u);r4=p;pc=t;goto out;}
L57968e:steps+=3;
r2=LD(u32,4,(64u+r4),5740174u);
{u32 x=r2,y=(LD(u32,4,(200u+r6),5740178u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5796e5;
L57969a:steps+=7;
{u32 x=38u,p=r4-4;ST(u32,4,p,x,5740186u);r4=p;}
{u32 x=8118872u,p=r4-4;ST(u32,4,p,x,5740188u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5740197u);
ST(u32,4,(48u+r4),r3,5740205u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5740209u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5740218u,5740213u);r4=p;pc=t;goto out;}
L5796ba:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5740218u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5740220u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5740225u);r4=p;}
r1=r7;
ST(u8,1,(144u+r4),6u,5740228u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5740241u,5740236u);r4=p;pc=t;goto out;}
L5796d1:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5740241u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5796e5;
L5796d8:steps+=3;
r1=LD(u32,4,(24u+r4),5740248u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5740252u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5740258u,5740253u);r4=p;pc=t;goto out;}
L5796e2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5796e5:steps+=3;
ST(u32,4,(132u+r4),4294967295u,5740261u);
{u32 x=LD(u32,4,(112u+r4),5740272u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5739700u;goto out_flags;}goto L5794b4;}
L5796fb:steps+=3;
r2=LD(u32,4,(92u+r4),5740283u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5740287u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5740293u,5740288u);r4=p;pc=t;goto out;}
L579705:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=5739700u;goto out_flags;}goto L5794b4;}
L57970d:steps+=7;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5740301u);r4=p;}
{u32 x=8118912u,p=r4-4;ST(u32,4,p,x,5740303u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5740312u);
ST(u32,4,(48u+r4),r3,5740320u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5740324u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5740333u,5740328u);r4=p;pc=t;goto out;}
L57972d:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5740333u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5740335u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5740340u);r4=p;}
r1=r7;
ST(u32,4,(144u+r4),7u,5740343u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5740359u,5740354u);r4=p;pc=t;goto out;}
L579747:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5740359u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57975b;
L57974e:steps+=3;
r1=LD(u32,4,(24u+r4),5740366u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5740370u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5740376u,5740371u);r4=p;pc=t;goto out;}
L579758:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57975b:steps+=9;
r1=LD(u32,4,(124u+r4),5740379u);
ST(u32,4,(0u+X->fs),r1,5740383u);
{u32 x=LD(u32,4,r4,5740390u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5740391u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5740392u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5740393u);r4+=4;r3=x;}
r1=LD(u32,4,(100u+r4),5740394u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5740405u,5740400u);r4=p;pc=t;goto out;}
L579775:steps+=2;
{u32 x=r4,y=(120u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5740408u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f579780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5740416u:goto L579780;
case 5740438u:goto L579796;
case 5740456u:goto L5797a8;
case 5740465u:goto L5797b1;
case 5740469u:goto L5797b5;
case 5740476u:goto L5797bc;
case 5740480u:goto L5797c0;
case 5740495u:goto L5797cf;
case 5740506u:goto L5797da;
default:goto out_flags;}
L579780:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5740419u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5740420u);r4=p;}
r6=r1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5740423u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5740425u);r4=p;}
r1=(56u+r6);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5740438u,5740433u);r4=p;pc=t;goto out;}
L579796:steps+=7;
r0=LD(u32,4,(0u+r6),5740438u);
r7=LD(u32,4,(24u+r4),5740440u);
r2=LD(u32,4,(56u+r0),5740444u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5740447u);r4=p;}
r1=r6;
ST(u8,1,(84u+r6),0u,5740450u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5740456u,5740454u);r4=p;pc=t;goto out;}
L5797a8:steps+=4;
r0=LD(u32,4,(0u+r6),5740456u);
r2=LD(u32,4,(48u+r0),5740458u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5740465u,5740463u);r4=p;pc=t;goto out;}
L5797b1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5740456u;goto out_flags;}goto L5797a8;}
L5797b5:steps+=2;
r0=r6;
{u32 t=5723712u,p=r4-4;ST(u32,4,p,5740476u,5740471u);r4=p;pc=t;goto out;}
L5797bc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5797da;
L5797c0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5740480u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5740481u);r4=p;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5740485u);r4=p;}
r3=(20u+r4);
{u32 t=5769952u,p=r4-4;ST(u32,4,p,5740495u,5740490u);r4=p;pc=t;goto out;}
L5797cf:steps+=6;
{u32 x=LD(u32,4,r4,5740495u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5740496u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5740499u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5740503u);r4+=8;goto out;}
L5797da:steps+=5;
{u32 x=LD(u32,4,r4,5740506u);r4+=4;r7=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5740509u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5740513u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5797f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5740528u:goto L5797f0;
case 5740549u:goto L579805;
case 5740562u:goto L579812;
case 5740592u:goto L579830;
case 5740599u:goto L579837;
case 5740603u:goto L57983b;
case 5740608u:goto L579840;
case 5740612u:goto L579844;
case 5740616u:goto L579848;
case 5740621u:goto L57984d;
case 5740626u:goto L579852;
case 5740631u:goto L579857;
case 5740646u:goto L579866;
case 5740651u:goto L57986b;
case 5740654u:goto L57986e;
case 5740667u:goto L57987b;
case 5740671u:goto L57987f;
case 5740676u:goto L579884;
case 5740681u:goto L579889;
case 5740690u:goto L579892;
case 5740704u:goto L5798a0;
default:goto out_flags;}
L5797f0:steps+=9;
r0=LD(u32,4,(8u+r4),5740528u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5740535u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5740536u);r4=p;}
r5=LD(u32,4,(24u+r4),5740537u);
{u32 x=LD(u32,4,(20u+r5),5740541u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5740545u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5740546u);r4=p;}
if(!zf)goto L579812;
L579805:steps+=7;
r0=LD(u32,4,(8u+r0),5740549u);
{u32 x=LD(u32,4,r4,5740552u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5740553u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5740554u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5740555u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5740559u);r4+=12;goto out;}
L579812:steps+=7;
r1=LD(u32,4,(4u+r0),5740562u);
r7=LD(u32,4,(0u+r1),5740565u);
r6=r0;
ST(u32,4,(32u+r4),0u,5740569u);
ST(u32,4,(20u+r4),r7,5740577u);
ST(u32,4,(16u+r4),r6,5740581u);
r4=(0u+r4);
L579830:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r0),5740594u);
if(zf)goto L57983b;
L579837:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L579840;
L57983b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5740608u,5740603u);r4=p;pc=t;goto out;}
L579840:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5798a0;
L579844:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57984d;
L579848:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5740621u,5740616u);r4=p;pc=t;goto out;}
L57984d:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5740621u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L579857;
L579852:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5740631u,5740626u);r4=p;pc=t;goto out;}
L579857:steps+=5;
{u32 x=LD(u32,4,(24u+r5),5740631u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(40u+r7),5740635u);
r2=LD(u32,4,(20u+r5),5740638u);
r1=(36u+r6);
if(cf)goto L57986b;
L579866:steps+=2;
r0=LD(u32,4,(4u+r5),5740646u);
goto L57986e;
L57986b:steps+=1;
r0=(4u+r5);
L57986e:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5740654u);r4=p;}
r2=LD(u32,4,(20u+r1),5740655u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5740658u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5740659u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5740660u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5740667u,5740662u);r4=p;pc=t;goto out;}
L57987b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L579889;
L57987f:steps+=2;
{u32 x=LD(u8,1,(104u+r6),5740671u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L579889;
L579884:steps+=1;
{u32 x=LD(u32,4,(32u+r4),5740676u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,5740676u);}
L579889:steps+=2;
r6=(16u+r4);
{u32 t=5812864u,p=r4-4;ST(u32,4,p,5740690u,5740685u);r4=p;pc=t;goto out;}
L579892:steps+=4;
r7=LD(u32,4,(20u+r4),5740690u);
r6=LD(u32,4,(16u+r4),5740694u);
r0=LD(u32,4,(36u+r4),5740698u);
{if(steps>=X->end){pc=5740592u;goto out_flags;}goto L579830;}
L5798a0:steps+=7;
r0=LD(u32,4,(32u+r4),5740704u);
{u32 x=LD(u32,4,r4,5740708u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5740709u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5740710u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5740711u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5740715u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5798b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5740720u:goto L5798b0;
case 5740731u:goto L5798bb;
default:goto out_flags;}
L5798b0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5740720u);r4=p;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5740724u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5740725u);r4=p;}
{u32 t=5740528u,p=r4-4;ST(u32,4,p,5740731u,5740726u);r4=p;pc=t;goto out;}
L5798bb:steps+=2;
{u32 x=LD(u32,4,r4,5740731u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5740732u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5798c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5740736u:goto L5798c0;
case 5740747u:goto L5798cb;
default:goto out_flags;}
L5798c0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5740736u);r4=p;}
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5740740u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5740741u);r4=p;}
{u32 t=5740528u,p=r4-4;ST(u32,4,p,5740747u,5740742u);r4=p;pc=t;goto out;}
L5798cb:steps+=2;
{u32 x=LD(u32,4,r4,5740747u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5740748u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5798d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5740752u:goto L5798d0;
case 5740763u:goto L5798db;
default:goto out_flags;}
L5798d0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5740752u);r4=p;}
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5740756u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5740757u);r4=p;}
{u32 t=5740528u,p=r4-4;ST(u32,4,p,5740763u,5740758u);r4=p;pc=t;goto out;}
L5798db:steps+=2;
{u32 x=LD(u32,4,r4,5740763u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5740764u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5798e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5740768u:goto L5798e0;
case 5740778u:goto L5798ea;
case 5740789u:goto L5798f5;
case 5740800u:goto L579900;
default:goto out_flags;}
L5798e0:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5740768u);r4=p;}
r1=r6;
r0=r7;
{u32 t=5740720u,p=r4-4;ST(u32,4,p,5740778u,5740773u);r4=p;pc=t;goto out;}
L5798ea:steps+=4;
r3=r0;
r1=r6;
r0=r7;
{u32 t=5740736u,p=r4-4;ST(u32,4,p,5740789u,5740784u);r4=p;pc=t;goto out;}
L5798f5:steps+=4;
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
r0=r7;
{u32 t=5740752u,p=r4-4;ST(u32,4,p,5740800u,5740795u);r4=p;pc=t;goto out;}
L579900:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5740802u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5740803u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f579910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5740816u:goto L579910;
case 5740854u:goto L579936;
case 5740865u:goto L579941;
case 5740869u:goto L579945;
case 5740874u:goto L57994a;
case 5740882u:goto L579952;
case 5740886u:goto L579956;
case 5740891u:goto L57995b;
case 5740896u:goto L579960;
case 5740901u:goto L579965;
case 5740915u:goto L579973;
case 5740924u:goto L57997c;
case 5740932u:goto L579984;
default:goto out_flags;}
L579910:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5740816u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5740825u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5740826u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5740829u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5740834u);r4=p;}
r0=LD(u32,4,(12u+r5),5740835u);
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),0u,5740841u);
{u32 t=5773728u,p=r4-4;ST(u32,4,p,5740854u,5740849u);r4=p;pc=t;goto out;}
L579936:steps+=4;
r6=LD(u32,4,(16u+r4),5740854u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r3),5740860u);
if(zf)goto L579945;
L579941:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57994a;
L579945:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5740874u,5740869u);r4=p;pc=t;goto out;}
L57994a:steps+=3;
r3=LD(u32,4,(20u+r4),5740874u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57997c;
L579952:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57995b;
L579956:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5740891u,5740886u);r4=p;pc=t;goto out;}
L57995b:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5740891u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L579965;
L579960:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5740901u,5740896u);r4=p;pc=t;goto out;}
L579965:steps+=4;
r2=LD(u32,4,(40u+r3),5740901u);
r0=LD(u32,4,(8u+r5),5740904u);
{u32 x=r2,y=(108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=5276768u,p=r4-4;ST(u32,4,p,5740915u,5740910u);r4=p;pc=t;goto out;}
L579973:steps+=6;
{u32 x=LD(u32,4,r4,5740915u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5740916u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5740917u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5740920u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5740921u);r4+=12;goto out;}
L57997c:steps+=2;
r0=LD(u32,4,(8u+r5),5740924u);
{u32 t=5276816u,p=r4-4;ST(u32,4,p,5740932u,5740927u);r4=p;pc=t;goto out;}
L579984:steps+=6;
{u32 x=LD(u32,4,r4,5740932u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5740933u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5740934u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5740937u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5740938u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f579990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5740944u:goto L579990;
case 5740969u:goto L5799a9;
case 5740980u:goto L5799b4;
case 5740984u:goto L5799b8;
case 5740989u:goto L5799bd;
case 5740997u:goto L5799c5;
case 5741001u:goto L5799c9;
case 5741006u:goto L5799ce;
case 5741011u:goto L5799d3;
case 5741016u:goto L5799d8;
case 5741031u:goto L5799e7;
default:goto out_flags;}
L579990:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5740947u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5740948u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5740951u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5740956u);r4=p;}
r0=LD(u32,4,(28u+r4),5740957u);
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5773728u,p=r4-4;ST(u32,4,p,5740969u,5740964u);r4=p;pc=t;goto out;}
L5799a9:steps+=4;
r6=LD(u32,4,(12u+r4),5740969u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r3),5740975u);
if(zf)goto L5799b8;
L5799b4:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5799bd;
L5799b8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5740989u,5740984u);r4=p;pc=t;goto out;}
L5799bd:steps+=3;
r3=LD(u32,4,(16u+r4),5740989u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5799e7;
L5799c5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5799ce;
L5799c9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5741006u,5741001u);r4=p;pc=t;goto out;}
L5799ce:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5741006u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5799d8;
L5799d3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5741016u,5741011u);r4=p;pc=t;goto out;}
L5799d8:steps+=7;
r1=LD(u32,4,(40u+r3),5741016u);
r0=LD(u32,4,(108u+r1),5741019u);
{u32 x=LD(u32,4,r4,5741022u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5741023u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5741024u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5741028u);r4+=8;goto out;}
L5799e7:steps+=6;
{u32 x=LD(u32,4,r4,5741031u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5741032u);r4+=4;r6=x;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5741036u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5741040u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f579a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5741056u:goto L579a00;
case 5741086u:goto L579a1e;
case 5741097u:goto L579a29;
case 5741101u:goto L579a2d;
case 5741106u:goto L579a32;
case 5741114u:goto L579a3a;
case 5741118u:goto L579a3e;
case 5741123u:goto L579a43;
case 5741128u:goto L579a48;
case 5741133u:goto L579a4d;
case 5741148u:goto L579a5c;
default:goto out_flags;}
L579a00:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5741056u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5741065u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5741066u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5741069u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5741074u);r4=p;}
r0=LD(u32,4,(8u+r5),5741075u);
{u32 x=r3,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5773728u,p=r4-4;ST(u32,4,p,5741086u,5741081u);r4=p;pc=t;goto out;}
L579a1e:steps+=4;
r6=LD(u32,4,(16u+r4),5741086u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r3),5741092u);
if(zf)goto L579a2d;
L579a29:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L579a32;
L579a2d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5741106u,5741101u);r4=p;pc=t;goto out;}
L579a32:steps+=3;
r3=LD(u32,4,(20u+r4),5741106u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L579a5c;
L579a3a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L579a43;
L579a3e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5741123u,5741118u);r4=p;pc=t;goto out;}
L579a43:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5741123u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L579a4d;
L579a48:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5741133u,5741128u);r4=p;pc=t;goto out;}
L579a4d:steps+=8;
r1=LD(u32,4,(40u+r3),5741133u);
r0=LD(u32,4,(108u+r1),5741136u);
{u32 x=LD(u32,4,r4,5741139u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5741140u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5741141u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5741144u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5741145u);r4+=8;goto out;}
L579a5c:steps+=7;
{u32 x=LD(u32,4,r4,5741148u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5741149u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5741152u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5741155u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5741156u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f579a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5741168u:goto L579a70;
case 5741241u:goto L579ab9;
case 5741256u:goto L579ac8;
case 5741260u:goto L579acc;
case 5741265u:goto L579ad1;
case 5741275u:goto L579adb;
case 5741279u:goto L579adf;
case 5741284u:goto L579ae4;
case 5741289u:goto L579ae9;
case 5741294u:goto L579aee;
case 5741305u:goto L579af9;
case 5741309u:goto L579afd;
case 5741319u:goto L579b07;
case 5741343u:goto L579b1f;
case 5741352u:goto L579b28;
case 5741358u:goto L579b2e;
case 5741366u:goto L579b36;
case 5741390u:goto L579b4e;
case 5741403u:goto L579b5b;
case 5741408u:goto L579b60;
case 5741411u:goto L579b63;
case 5741426u:goto L579b72;
case 5741448u:goto L579b88;
case 5741465u:goto L579b99;
case 5741475u:goto L579ba3;
case 5741478u:goto L579ba6;
case 5741488u:goto L579bb0;
case 5741510u:goto L579bc6;
case 5741525u:goto L579bd5;
default:goto out_flags;}
L579a70:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5741168u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5741174u);r4=p;}
{u32 x=7856608u,p=r4-4;ST(u32,4,p,x,5741176u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5741181u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5741187u);r4=p;}
{u32 x=r4,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5741191u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5741192u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5741193u);r4=p;}
r0=LD(u32,4,(8474856u),5741194u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5741201u);r4=p;}
r0=(136u+r4);
ST(u32,4,(0u+X->fs),r0,5741209u);
r7=r1;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5741221u);r4=p;}
r0=LD(u32,4,(12u+r5),5741222u);
r3=(16u+r7);
ST(u32,4,(24u+r4),0u,5741228u);
{u32 t=5773728u,p=r4-4;ST(u32,4,p,5741241u,5741236u);r4=p;pc=t;goto out;}
L579ab9:steps+=5;
r6=LD(u32,4,(20u+r4),5741241u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),5741247u);
ST(u32,4,(32u+r4),r1,5741250u);
if(zf)goto L579acc;
L579ac8:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L579ad1;
L579acc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5741265u,5741260u);r4=p;pc=t;goto out;}
L579ad1:steps+=3;
r3=LD(u32,4,(24u+r4),5741265u);
{u32 x=r3,y=(LD(u32,4,(32u+r4),5741269u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L579b4e;
L579adb:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L579ae4;
L579adf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5741284u,5741279u);r4=p;pc=t;goto out;}
L579ae4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5741284u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L579aee;
L579ae9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5741294u,5741289u);r4=p;pc=t;goto out;}
L579aee:steps+=3;
r2=LD(u32,4,(40u+r3),5741294u);
r1=(108u+r2);
{u32 t=5277056u,p=r4-4;ST(u32,4,p,5741305u,5741300u);r4=p;pc=t;goto out;}
L579af9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L579b1f;
L579afd:steps+=3;
r0=LD(u32,4,(8u+r5),5741309u);
r2=r1;
{u32 t=5276768u,p=r4-4;ST(u32,4,p,5741319u,5741314u);r4=p;pc=t;goto out;}
L579b07:steps+=9;
r1=LD(u32,4,(136u+r4),5741319u);
ST(u32,4,(0u+X->fs),r1,5741326u);
{u32 x=LD(u32,4,r4,5741333u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5741334u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5741335u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5741336u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5741339u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5741340u);r4+=12;goto out;}
L579b1f:steps+=2;
{u32 x=LD(u8,1,(176u+r7),5741343u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L579b4e;
L579b28:steps+=2;
{u32 x=LD(u8,1,(104u+r2),5741352u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L579b4e;
L579b2e:steps+=2;
r0=LD(u32,4,(8u+r5),5741358u);
{u32 t=5276816u,p=r4-4;ST(u32,4,p,5741366u,5741361u);r4=p;pc=t;goto out;}
L579b36:steps+=9;
r1=LD(u32,4,(136u+r4),5741366u);
ST(u32,4,(0u+X->fs),r1,5741373u);
{u32 x=LD(u32,4,r4,5741380u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5741381u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5741382u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5741383u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5741386u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5741387u);r4+=12;goto out;}
L579b4e:steps+=4;
r0=LD(u32,4,(12u+r5),5741390u);
r3=16u;
{u32 x=LD(u32,4,(24u+r0),5741398u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L579b60;
L579b5b:steps+=2;
r0=LD(u32,4,(4u+r0),5741403u);
goto L579b63;
L579b60:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L579b63:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5741411u);r4=p;}
{u32 x=8118940u,p=r4-4;ST(u32,4,p,x,5741412u);r4=p;}
r6=(44u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5741426u,5741421u);r4=p;pc=t;goto out;}
L579b72:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5741429u);r4=p;}
r1=r0;
ST(u32,4,(148u+r4),0u,5741432u);
{u32 t=5723728u,p=r4-4;ST(u32,4,p,5741448u,5741443u);r4=p;pc=t;goto out;}
L579b88:steps+=3;
ST(u32,4,(144u+r4),4294967295u,5741448u);
{u32 x=LD(u32,4,(60u+r4),5741459u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L579ba6;
L579b99:steps+=3;
r2=LD(u32,4,(40u+r4),5741465u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5741469u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5741475u,5741470u);r4=p;pc=t;goto out;}
L579ba3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L579ba6:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5741478u);r4=p;}
r6=(68u+r4);
{u32 t=5723664u,p=r4-4;ST(u32,4,p,5741488u,5741483u);r4=p;pc=t;goto out;}
L579bb0:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5741488u);r4=p;}
r0=(96u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5741493u);r4=p;}
ST(u32,4,(152u+r4),1u,5741494u);
{u32 t=5721792u,p=r4-4;ST(u32,4,p,5741510u,5741505u);r4=p;pc=t;goto out;}
L579bc6:steps+=4;
{u32 x=8299632u,p=r4-4;ST(u32,4,p,x,5741510u);r4=p;}
r1=(96u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5741519u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5741525u,5741520u);r4=p;pc=t;goto out;}
L579bd5:steps+=1;
X->fpc=5741525u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f579be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5741536u:goto L579be0;
case 5741587u:goto L579c13;
case 5741627u:goto L579c3b;
default:goto out_flags;}
L579be0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5741536u);r4=p;}
{u32 x=7794392u,p=r4-4;ST(u32,4,p,x,5741538u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5741543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5741549u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5741550u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5741551u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5741552u);r4=p;}
r0=LD(u32,4,(8474856u),5741553u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5741560u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5741565u);
r6=r1;
ST(u32,4,(12u+r4),r6,5741573u);
r7=LD(u32,4,(32u+r4),5741577u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5741581u);r4=p;}
{u32 t=7554844u,p=r4-4;ST(u32,4,p,5741587u,5741582u);r4=p;pc=t;goto out;}
L579c13:steps+=12;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,5741589u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5741593u);r4=p;}
r1=(12u+r6);
ST(u32,4,(0u+r6),8119864u,5741598u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5741604u);r4=p;}
{u32 x=r7,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r1),15u,5741608u);
ST(u32,4,(20u+r1),r0,5741615u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5741618u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),5741619u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5741627u,5741622u);r4=p;pc=t;goto out;}
L579c3b:steps+=8;
r0=r6;
r1=LD(u32,4,(16u+r4),5741629u);
ST(u32,4,(0u+X->fs),r1,5741633u);
{u32 x=LD(u32,4,r4,5741640u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5741641u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5741642u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5741646u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f579c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5741664u:goto L579c60;
case 5741729u:goto L579ca1;
case 5741744u:goto L579cb0;
case 5741748u:goto L579cb4;
case 5741753u:goto L579cb9;
case 5741763u:goto L579cc3;
case 5741767u:goto L579cc7;
case 5741772u:goto L579ccc;
case 5741777u:goto L579cd1;
case 5741782u:goto L579cd6;
case 5741793u:goto L579ce1;
case 5741802u:goto L579cea;
case 5741808u:goto L579cf0;
case 5741810u:goto L579cf2;
case 5741834u:goto L579d0a;
case 5741847u:goto L579d17;
case 5741852u:goto L579d1c;
case 5741855u:goto L579d1f;
case 5741870u:goto L579d2e;
case 5741892u:goto L579d44;
case 5741909u:goto L579d55;
case 5741919u:goto L579d5f;
case 5741922u:goto L579d62;
case 5741932u:goto L579d6c;
case 5741954u:goto L579d82;
case 5741969u:goto L579d91;
default:goto out_flags;}
L579c60:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5741664u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5741670u);r4=p;}
{u32 x=7856544u,p=r4-4;ST(u32,4,p,x,5741672u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5741677u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5741683u);r4=p;}
{u32 x=r4,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5741687u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5741688u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5741689u);r4=p;}
r0=LD(u32,4,(8474856u),5741690u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5741697u);r4=p;}
r0=(136u+r4);
ST(u32,4,(0u+X->fs),r0,5741705u);
r7=r1;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5741717u);r4=p;}
r0=LD(u32,4,(8u+r5),5741718u);
r3=(28u+r7);
{u32 t=5773728u,p=r4-4;ST(u32,4,p,5741729u,5741724u);r4=p;pc=t;goto out;}
L579ca1:steps+=5;
r6=LD(u32,4,(20u+r4),5741729u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),5741735u);
ST(u32,4,(32u+r4),r1,5741738u);
if(zf)goto L579cb4;
L579cb0:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L579cb9;
L579cb4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5741753u,5741748u);r4=p;pc=t;goto out;}
L579cb9:steps+=3;
r3=LD(u32,4,(24u+r4),5741753u);
{u32 x=r3,y=(LD(u32,4,(32u+r4),5741757u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L579d0a;
L579cc3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L579ccc;
L579cc7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5741772u,5741767u);r4=p;pc=t;goto out;}
L579ccc:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5741772u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L579cd6;
L579cd1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5741782u,5741777u);r4=p;pc=t;goto out;}
L579cd6:steps+=4;
r1=LD(u32,4,(40u+r3),5741782u);
r0=LD(u32,4,(108u+r1),5741785u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L579cf2;
L579ce1:steps+=2;
{u32 x=LD(u8,1,(176u+r7),5741793u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L579d0a;
L579cea:steps+=2;
{u32 x=LD(u8,1,(104u+r1),5741802u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L579d0a;
L579cf0:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L579cf2:steps+=9;
r1=LD(u32,4,(136u+r4),5741810u);
ST(u32,4,(0u+X->fs),r1,5741817u);
{u32 x=LD(u32,4,r4,5741824u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5741825u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5741826u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5741827u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5741830u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5741831u);r4+=8;goto out;}
L579d0a:steps+=4;
r0=LD(u32,4,(8u+r5),5741834u);
r3=16u;
{u32 x=LD(u32,4,(24u+r0),5741842u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L579d1c;
L579d17:steps+=2;
r0=LD(u32,4,(4u+r0),5741847u);
goto L579d1f;
L579d1c:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L579d1f:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5741855u);r4=p;}
{u32 x=8118972u,p=r4-4;ST(u32,4,p,x,5741856u);r4=p;}
r6=(44u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5741870u,5741865u);r4=p;pc=t;goto out;}
L579d2e:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5741873u);r4=p;}
r1=r0;
ST(u32,4,(148u+r4),0u,5741876u);
{u32 t=5723728u,p=r4-4;ST(u32,4,p,5741892u,5741887u);r4=p;pc=t;goto out;}
L579d44:steps+=3;
ST(u32,4,(144u+r4),4294967295u,5741892u);
{u32 x=LD(u32,4,(60u+r4),5741903u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L579d62;
L579d55:steps+=3;
r2=LD(u32,4,(40u+r4),5741909u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5741913u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5741919u,5741914u);r4=p;pc=t;goto out;}
L579d5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L579d62:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5741922u);r4=p;}
r6=(68u+r4);
{u32 t=5723664u,p=r4-4;ST(u32,4,p,5741932u,5741927u);r4=p;pc=t;goto out;}
L579d6c:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5741932u);r4=p;}
r0=(96u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5741937u);r4=p;}
ST(u32,4,(152u+r4),1u,5741938u);
{u32 t=5721792u,p=r4-4;ST(u32,4,p,5741954u,5741949u);r4=p;pc=t;goto out;}
L579d82:steps+=4;
{u32 x=8299632u,p=r4-4;ST(u32,4,p,x,5741954u);r4=p;}
r1=(96u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5741963u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5741969u,5741964u);r4=p;pc=t;goto out;}
L579d91:steps+=1;
X->fpc=5741969u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f579da0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5741984u:goto L579da0;
case 5742049u:goto L579de1;
case 5742064u:goto L579df0;
case 5742068u:goto L579df4;
case 5742073u:goto L579df9;
case 5742083u:goto L579e03;
case 5742087u:goto L579e07;
case 5742092u:goto L579e0c;
case 5742097u:goto L579e11;
case 5742102u:goto L579e16;
case 5742112u:goto L579e20;
case 5742120u:goto L579e28;
case 5742125u:goto L579e2d;
case 5742149u:goto L579e45;
case 5742162u:goto L579e52;
case 5742167u:goto L579e57;
case 5742170u:goto L579e5a;
case 5742185u:goto L579e69;
case 5742207u:goto L579e7f;
case 5742224u:goto L579e90;
case 5742234u:goto L579e9a;
case 5742237u:goto L579e9d;
case 5742247u:goto L579ea7;
case 5742269u:goto L579ebd;
case 5742284u:goto L579ecc;
default:goto out_flags;}
L579da0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5741984u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5741990u);r4=p;}
{u32 x=7856480u,p=r4-4;ST(u32,4,p,x,5741992u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5741997u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5742003u);r4=p;}
{u32 x=r4,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5742007u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5742008u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5742009u);r4=p;}
r0=LD(u32,4,(8474856u),5742010u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5742017u);r4=p;}
r0=(136u+r4);
ST(u32,4,(0u+X->fs),r0,5742025u);
r7=r1;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5742037u);r4=p;}
r0=LD(u32,4,(8u+r5),5742038u);
r3=(40u+r7);
{u32 t=5773728u,p=r4-4;ST(u32,4,p,5742049u,5742044u);r4=p;pc=t;goto out;}
L579de1:steps+=5;
r6=LD(u32,4,(20u+r4),5742049u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r3),5742055u);
ST(u32,4,(32u+r4),r1,5742058u);
if(zf)goto L579df4;
L579df0:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L579df9;
L579df4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5742073u,5742068u);r4=p;pc=t;goto out;}
L579df9:steps+=3;
r3=LD(u32,4,(24u+r4),5742073u);
{u32 x=r3,y=(LD(u32,4,(32u+r4),5742077u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L579e45;
L579e03:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L579e0c;
L579e07:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5742092u,5742087u);r4=p;pc=t;goto out;}
L579e0c:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5742092u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L579e16;
L579e11:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5742102u,5742097u);r4=p;pc=t;goto out;}
L579e16:steps+=4;
r1=LD(u32,4,(40u+r3),5742102u);
r0=LD(u32,4,(108u+r1),5742105u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L579e2d;
L579e20:steps+=2;
{u32 x=LD(u8,1,(176u+r7),5742112u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L579e45;
L579e28:steps+=2;
{u32 x=LD(u8,1,(104u+r1),5742120u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L579e45;
L579e2d:steps+=9;
r1=LD(u32,4,(136u+r4),5742125u);
ST(u32,4,(0u+X->fs),r1,5742132u);
{u32 x=LD(u32,4,r4,5742139u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5742140u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5742141u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5742142u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5742145u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5742146u);r4+=8;goto out;}
L579e45:steps+=4;
r0=LD(u32,4,(8u+r5),5742149u);
r3=16u;
{u32 x=LD(u32,4,(24u+r0),5742157u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L579e57;
L579e52:steps+=2;
r0=LD(u32,4,(4u+r0),5742162u);
goto L579e5a;
L579e57:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L579e5a:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5742170u);r4=p;}
{u32 x=8119004u,p=r4-4;ST(u32,4,p,x,5742171u);r4=p;}
r6=(44u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5742185u,5742180u);r4=p;pc=t;goto out;}
L579e69:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5742188u);r4=p;}
r1=r0;
ST(u32,4,(148u+r4),0u,5742191u);
{u32 t=5723728u,p=r4-4;ST(u32,4,p,5742207u,5742202u);r4=p;pc=t;goto out;}
L579e7f:steps+=3;
ST(u32,4,(144u+r4),4294967295u,5742207u);
{u32 x=LD(u32,4,(60u+r4),5742218u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L579e9d;
L579e90:steps+=3;
r2=LD(u32,4,(40u+r4),5742224u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5742228u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5742234u,5742229u);r4=p;pc=t;goto out;}
L579e9a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L579e9d:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5742237u);r4=p;}
r6=(68u+r4);
{u32 t=5723664u,p=r4-4;ST(u32,4,p,5742247u,5742242u);r4=p;pc=t;goto out;}
L579ea7:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5742247u);r4=p;}
r0=(96u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5742252u);r4=p;}
ST(u32,4,(152u+r4),1u,5742253u);
{u32 t=5721792u,p=r4-4;ST(u32,4,p,5742269u,5742264u);r4=p;pc=t;goto out;}
L579ebd:steps+=4;
{u32 x=8299632u,p=r4-4;ST(u32,4,p,x,5742269u);r4=p;}
r1=(96u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5742278u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5742284u,5742279u);r4=p;pc=t;goto out;}
L579ecc:steps+=1;
X->fpc=5742284u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f579ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5742288u:goto L579ed0;
default:goto out_flags;}
L579ed0:steps+=2;
ST(u8,1,(176u+r0),((r1>>0)&255u),5742288u);
{pc=LD(u32,4,r4,5742294u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f579ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5742304u:goto L579ee0;
case 5742330u:goto L579efa;
case 5742341u:goto L579f05;
case 5742345u:goto L579f09;
case 5742350u:goto L579f0e;
case 5742358u:goto L579f16;
case 5742362u:goto L579f1a;
case 5742367u:goto L579f1f;
case 5742372u:goto L579f24;
case 5742377u:goto L579f29;
case 5742387u:goto L579f33;
case 5742392u:goto L579f38;
case 5742397u:goto L579f3d;
case 5742413u:goto L579f4d;
case 5742418u:goto L579f52;
case 5742423u:goto L579f57;
case 5742441u:goto L579f69;
default:goto out_flags;}
L579ee0:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5742307u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5742308u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5742309u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5742312u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5742317u);r4=p;}
r0=LD(u32,4,(32u+r4),5742318u);
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5773728u,p=r4-4;ST(u32,4,p,5742330u,5742325u);r4=p;pc=t;goto out;}
L579efa:steps+=4;
r6=LD(u32,4,(16u+r4),5742330u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r3),5742336u);
if(zf)goto L579f09;
L579f05:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L579f0e;
L579f09:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5742350u,5742345u);r4=p;pc=t;goto out;}
L579f0e:steps+=3;
r7=LD(u32,4,(20u+r4),5742350u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L579f69;
L579f16:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L579f1f;
L579f1a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5742367u,5742362u);r4=p;pc=t;goto out;}
L579f1f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5742367u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L579f29;
L579f24:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5742377u,5742372u);r4=p;pc=t;goto out;}
L579f29:steps+=4;
r1=LD(u32,4,(40u+r7),5742377u);
r2=LD(u32,4,(0u+r1),5742380u);
r0=LD(u32,4,(4u+r2),5742382u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5742387u,5742385u);r4=p;pc=t;goto out;}
L579f33:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5742387u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L579f3d;
L579f38:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5742397u,5742392u);r4=p;pc=t;goto out;}
L579f3d:steps+=5;
r1=LD(u32,4,(32u+r4),5742397u);
r0=LD(u32,4,(40u+r7),5742401u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5742404u);r4=p;}
{u32 x=r0,y=(108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=5276992u,p=r4-4;ST(u32,4,p,5742413u,5742408u);r4=p;pc=t;goto out;}
L579f4d:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5742413u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L579f57;
L579f52:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5742423u,5742418u);r4=p;pc=t;goto out;}
L579f57:steps+=9;
r2=LD(u32,4,(40u+r7),5742423u);
{u32 x=LD(u32,4,r4,5742426u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5742427u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5742430u);r4+=4;r5=x;}
ST(u8,1,(116u+r2),((r0>>0)&255u),5742431u);
{u32 x=LD(u32,4,r4,5742434u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5742438u);r4+=12;goto out;}
L579f69:steps+=7;
{u32 x=LD(u32,4,r4,5742441u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5742442u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5742443u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5742446u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5742450u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f579f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5742464u:goto L579f80;
case 5742490u:goto L579f9a;
case 5742501u:goto L579fa5;
case 5742505u:goto L579fa9;
case 5742510u:goto L579fae;
case 5742518u:goto L579fb6;
case 5742522u:goto L579fba;
case 5742527u:goto L579fbf;
case 5742532u:goto L579fc4;
case 5742537u:goto L579fc9;
case 5742547u:goto L579fd3;
case 5742552u:goto L579fd8;
case 5742557u:goto L579fdd;
case 5742579u:goto L579ff3;
default:goto out_flags;}
L579f80:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5742467u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5742468u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5742469u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5742472u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5742477u);r4=p;}
r0=LD(u32,4,(32u+r4),5742478u);
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5773728u,p=r4-4;ST(u32,4,p,5742490u,5742485u);r4=p;pc=t;goto out;}
L579f9a:steps+=4;
r6=LD(u32,4,(16u+r4),5742490u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r3),5742496u);
if(zf)goto L579fa9;
L579fa5:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L579fae;
L579fa9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5742510u,5742505u);r4=p;pc=t;goto out;}
L579fae:steps+=3;
r7=LD(u32,4,(20u+r4),5742510u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L579ff3;
L579fb6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L579fbf;
L579fba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5742527u,5742522u);r4=p;pc=t;goto out;}
L579fbf:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5742527u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L579fc9;
L579fc4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5742537u,5742532u);r4=p;pc=t;goto out;}
L579fc9:steps+=4;
r1=LD(u32,4,(40u+r7),5742537u);
r2=LD(u32,4,(0u+r1),5742540u);
r0=LD(u32,4,(4u+r2),5742542u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5742547u,5742545u);r4=p;pc=t;goto out;}
L579fd3:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5742547u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L579fdd;
L579fd8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5742557u,5742552u);r4=p;pc=t;goto out;}
L579fdd:steps+=10;
r1=LD(u32,4,(40u+r7),5742557u);
r2=LD(u32,4,(32u+r4),5742560u);
{u32 x=LD(u32,4,r4,5742564u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5742565u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5742566u);r4+=4;r5=x;}
ST(u32,4,(108u+r1),r2,5742567u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5742572u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5742576u);r4+=12;goto out;}
L579ff3:steps+=7;
{u32 x=LD(u32,4,r4,5742579u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5742580u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5742581u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5742584u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5742588u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57a000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5742592u:goto L57a000;
case 5742618u:goto L57a01a;
case 5742629u:goto L57a025;
case 5742633u:goto L57a029;
case 5742638u:goto L57a02e;
case 5742646u:goto L57a036;
case 5742650u:goto L57a03a;
case 5742655u:goto L57a03f;
case 5742660u:goto L57a044;
case 5742665u:goto L57a049;
case 5742675u:goto L57a053;
case 5742680u:goto L57a058;
case 5742685u:goto L57a05d;
case 5742707u:goto L57a073;
default:goto out_flags;}
L57a000:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5742595u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5742596u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5742597u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5742600u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5742605u);r4=p;}
r0=LD(u32,4,(32u+r4),5742606u);
{u32 x=r3,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5773728u,p=r4-4;ST(u32,4,p,5742618u,5742613u);r4=p;pc=t;goto out;}
L57a01a:steps+=4;
r6=LD(u32,4,(16u+r4),5742618u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r3),5742624u);
if(zf)goto L57a029;
L57a025:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57a02e;
L57a029:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5742638u,5742633u);r4=p;pc=t;goto out;}
L57a02e:steps+=3;
r7=LD(u32,4,(20u+r4),5742638u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57a073;
L57a036:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57a03f;
L57a03a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5742655u,5742650u);r4=p;pc=t;goto out;}
L57a03f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5742655u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57a049;
L57a044:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5742665u,5742660u);r4=p;pc=t;goto out;}
L57a049:steps+=4;
r1=LD(u32,4,(40u+r7),5742665u);
r2=LD(u32,4,(0u+r1),5742668u);
r0=LD(u32,4,(4u+r2),5742670u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5742675u,5742673u);r4=p;pc=t;goto out;}
L57a053:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5742675u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57a05d;
L57a058:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5742685u,5742680u);r4=p;pc=t;goto out;}
L57a05d:steps+=9;
r1=LD(u32,4,(40u+r7),5742685u);
{u32 x=LD(u32,4,r4,5742688u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5742689u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5742690u);r4+=4;r5=x;}
ST(u32,4,(108u+r1),0u,5742691u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5742700u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5742704u);r4+=8;goto out;}
L57a073:steps+=7;
{u32 x=LD(u32,4,r4,5742707u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5742708u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5742709u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5742712u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5742716u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57a080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5742720u:goto L57a080;
case 5742771u:goto L57a0b3;
case 5742790u:goto L57a0c6;
case 5742841u:goto L57a0f9;
case 5742852u:goto L57a104;
case 5742873u:goto L57a119;
case 5742884u:goto L57a124;
case 5742888u:goto L57a128;
case 5742893u:goto L57a12d;
case 5742901u:goto L57a135;
case 5742905u:goto L57a139;
case 5742910u:goto L57a13e;
case 5742915u:goto L57a143;
case 5742920u:goto L57a148;
case 5742947u:goto L57a163;
default:goto out_flags;}
L57a080:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5742720u);r4=p;}
{u32 x=7844014u,p=r4-4;ST(u32,4,p,x,5742722u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5742727u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5742733u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5742737u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5742738u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5742739u);r4=p;}
r0=LD(u32,4,(8474856u),5742740u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5742747u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,5742752u);
r3=1u;
{u32 x=LD(u8,1,(8835544u),5742763u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57a104;
L57a0b3:steps+=3;
{u32 x=LD(u32,4,(8835544u),5742771u),y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8835544u),z,5742771u);}
ST(u32,4,(32u+r4),0u,5742777u);
{u32 t=4811392u,p=r4-4;ST(u32,4,p,5742790u,5742785u);r4=p;pc=t;goto out;}
L57a0c6:steps+=11;
ST(u32,4,(8835536u),r0,5742790u);
ST(u8,1,(69u+r0),((r3>>0)&255u),5742795u);
r0=LD(u32,4,(8835536u),5742798u);
ST(u32,4,(4u+r0),r0,5742803u);
r0=LD(u32,4,(8835536u),5742806u);
ST(u32,4,(0u+r0),r0,5742811u);
r0=LD(u32,4,(8835536u),5742813u);
ST(u32,4,(8u+r0),r0,5742818u);
{u32 x=7960064u,p=r4-4;ST(u32,4,p,x,5742821u);r4=p;}
ST(u32,4,(8835540u),0u,5742826u);
{u32 t=7556062u,p=r4-4;ST(u32,4,p,5742841u,5742836u);r4=p;pc=t;goto out;}
L57a0f9:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(32u+r4),4294967295u,5742844u);
L57a104:steps+=6;
r3=LD(u32,4,(40u+r4),5742852u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5742860u);r4=p;}
r0=LD(u32,4,(48u+r4),5742861u);
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5773728u,p=r4-4;ST(u32,4,p,5742873u,5742868u);r4=p;pc=t;goto out;}
L57a119:steps+=4;
r6=LD(u32,4,(16u+r4),5742873u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r3),5742879u);
if(zf)goto L57a128;
L57a124:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57a12d;
L57a128:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5742893u,5742888u);r4=p;pc=t;goto out;}
L57a12d:steps+=3;
r3=LD(u32,4,(20u+r4),5742893u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57a163;
L57a135:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57a13e;
L57a139:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5742910u,5742905u);r4=p;pc=t;goto out;}
L57a13e:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5742910u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57a148;
L57a143:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5742920u,5742915u);r4=p;pc=t;goto out;}
L57a148:steps+=10;
r0=LD(u32,4,(40u+r3),5742920u);
{u32 x=r0,y=(92u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(24u+r4),5742926u);
ST(u32,4,(0u+X->fs),r1,5742930u);
{u32 x=LD(u32,4,r4,5742937u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5742938u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5742939u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5742940u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5742944u);r4+=12;goto out;}
L57a163:steps+=9;
r0=8835532u;
r1=LD(u32,4,(24u+r4),5742952u);
ST(u32,4,(0u+X->fs),r1,5742956u);
{u32 x=LD(u32,4,r4,5742963u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5742964u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5742965u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5742966u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5742970u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57a180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5742976u:goto L57a180;
default:goto out_flags;}
L57a180:steps+=3;
ST(u32,4,(0u+r0),0u,5742976u);
ST(u32,4,(4u+r0),0u,5742982u);
{pc=LD(u32,4,r4,5742989u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57a190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5742992u:goto L57a190;
default:goto out_flags;}
L57a190:steps+=3;
ST(u32,4,(0u+r0),r1,5742992u);
ST(u32,4,(4u+r0),r2,5742994u);
{pc=LD(u32,4,r4,5742997u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57a1e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5743072u:goto L57a1e0;
case 5743113u:goto L57a209;
case 5743133u:goto L57a21d;
case 5743185u:goto L57a251;
case 5743188u:goto L57a254;
default:goto out_flags;}
L57a1e0:steps+=11;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5743072u);r4=p;}
{u32 x=7865614u,p=r4-4;ST(u32,4,p,x,5743074u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5743079u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5743085u);r4=p;}
r0=LD(u32,4,(8474856u),5743086u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5743093u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,5743098u);
{u32 x=LD(u8,1,(8835664u),5743104u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57a254;
L57a209:steps+=3;
{u32 x=LD(u32,4,(8835664u),5743113u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8835664u),z,5743113u);}
ST(u32,4,(12u+r4),0u,5743120u);
{u32 t=5830672u,p=r4-4;ST(u32,4,p,5743133u,5743128u);r4=p;pc=t;goto out;}
L57a21d:steps+=11;
ST(u32,4,(8765636u),r0,5743133u);
ST(u8,1,(57u+r0),1u,5743138u);
r0=LD(u32,4,(8765636u),5743142u);
ST(u32,4,(4u+r0),r0,5743147u);
r0=LD(u32,4,(8765636u),5743150u);
ST(u32,4,(0u+r0),r0,5743155u);
r0=LD(u32,4,(8765636u),5743157u);
ST(u32,4,(8u+r0),r0,5743162u);
{u32 x=7960096u,p=r4-4;ST(u32,4,p,x,5743165u);r4=p;}
ST(u32,4,(8765640u),0u,5743170u);
{u32 t=7556062u,p=r4-4;ST(u32,4,p,5743185u,5743180u);r4=p;pc=t;goto out;}
L57a251:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57a254:steps+=6;
r0=8765632u;
r1=LD(u32,4,(4u+r4),5743193u);
ST(u32,4,(0u+X->fs),r1,5743197u);
{u32 x=LD(u32,4,r4,5743204u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5743208u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57a280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5743232u:goto L57a280;
case 5743246u:goto L57a28e;
case 5743250u:goto L57a292;
case 5743252u:goto L57a294;
case 5743260u:goto L57a29c;
case 5743262u:goto L57a29e;
case 5743287u:goto L57a2b7;
default:goto out_flags;}
L57a280:steps+=7;
r2=LD(u32,4,(24u+r0),5743232u);
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5743238u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5743239u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5743240u);r4=p;}
r1=(4u+r0);
if(cf)goto L57a292;
L57a28e:steps+=2;
r7=LD(u32,4,(0u+r1),5743246u);
goto L57a294;
L57a292:steps+=1;
r7=r1;
L57a294:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r0),5743255u);
if(cf)goto L57a29e;
L57a29c:steps+=1;
r1=LD(u32,4,(0u+r1),5743260u);
L57a29e:steps+=9;
r2=LD(u32,4,(20u+r4),5743262u);
r6=LD(u32,4,(16u+r4),5743266u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5743270u);r4=p;}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(0u+r7+(r0<<0));
r0=LD(u32,4,(28u+r4),5743276u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5743280u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5743281u);r4=p;}
{u32 t=5852976u,p=r4-4;ST(u32,4,p,5743287u,5743282u);r4=p;pc=t;goto out;}
L57a2b7:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5743294u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5743297u);r4+=4;r6=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5743300u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5743301u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57a2d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5743312u:goto L57a2d0;
case 5743335u:goto L57a2e7;
case 5743339u:goto L57a2eb;
case 5743344u:goto L57a2f0;
case 5743349u:goto L57a2f5;
case 5743354u:goto L57a2fa;
case 5743359u:goto L57a2ff;
case 5743362u:goto L57a302;
case 5743368u:goto L57a308;
case 5743372u:goto L57a30c;
case 5743377u:goto L57a311;
case 5743382u:goto L57a316;
case 5743387u:goto L57a31b;
case 5743392u:goto L57a320;
case 5743395u:goto L57a323;
case 5743405u:goto L57a32d;
case 5743412u:goto L57a334;
case 5743419u:goto L57a33b;
case 5743429u:goto L57a345;
case 5743433u:goto L57a349;
case 5743452u:goto L57a35c;
case 5743457u:goto L57a361;
case 5743460u:goto L57a364;
case 5743483u:goto L57a37b;
case 5743491u:goto L57a383;
case 5743500u:goto L57a38c;
case 5743507u:goto L57a393;
case 5743509u:goto L57a395;
case 5743519u:goto L57a39f;
case 5743527u:goto L57a3a7;
case 5743533u:goto L57a3ad;
case 5743541u:goto L57a3b5;
case 5743547u:goto L57a3bb;
case 5743556u:goto L57a3c4;
default:goto out_flags;}
L57a2d0:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5743315u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5743316u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5743317u);r4=p;}
r6=LD(u32,4,(20u+r7),5743318u);
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=16u;
if(((sf^of)|zf))goto L57a33b;
L57a2e7:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57a30c;
L57a2eb:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r7),5743339u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L57a2f5;
L57a2f0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5743349u,5743344u);r4=p;pc=t;goto out;}
L57a2f5:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5743349u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57a2ff;
L57a2fa:steps+=2;
r0=LD(u32,4,(4u+r7),5743354u);
goto L57a302;
L57a2ff:steps+=1;
r0=(4u+r7);
L57a302:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),5743362u),y=(44u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57a30c;
L57a308:steps+=2;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
goto L57a334;
L57a30c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r7),5743372u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L57a316;
L57a311:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5743382u,5743377u);r4=p;pc=t;goto out;}
L57a316:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5743382u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57a320;
L57a31b:steps+=2;
r0=LD(u32,4,(4u+r7),5743387u);
goto L57a323;
L57a320:steps+=1;
r0=(4u+r7);
L57a323:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0+(r6<<0)),5743395u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5743399u);r4=p;}
{u32 t=7569064u,p=r4-4;ST(u32,4,p,5743405u,5743400u);r4=p;pc=t;goto out;}
L57a32d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57a33b;
L57a334:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5743335u;goto out_flags;}goto L57a2e7;}
L57a33b:steps+=4;
r1=LD(u32,4,(20u+r7),5743419u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57a3c4;
L57a345:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57a3c4;
L57a349:steps+=6;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(24u+r7),5743439u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r3,5743442u);
ST(u32,4,(16u+r4),r3,5743446u);
if(cf)goto L57a361;
L57a35c:steps+=2;
r0=LD(u32,4,(4u+r7),5743452u);
goto L57a364;
L57a361:steps+=1;
r0=(4u+r7);
L57a364:steps+=8;
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5743464u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5743469u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=8104780u,p=r4-4;ST(u32,4,p,x,5743472u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5743477u);r4=p;}
{u32 t=7573500u,p=r4-4;ST(u32,4,p,5743483u,5743478u);r4=p;pc=t;goto out;}
L57a37b:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57a3c4;
L57a383:steps+=4;
r0=LD(u32,4,(20u+r7),5743491u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!(cf|zf))goto L57a395;
L57a38c:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5743500u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5743501u);r4=p;}
{u32 t=4201296u,p=r4-4;ST(u32,4,p,5743507u,5743502u);r4=p;pc=t;goto out;}
L57a393:steps+=1;
goto L57a39f;
L57a395:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5743509u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5743513u);r4=p;}
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5743519u,5743514u);r4=p;pc=t;goto out;}
L57a39f:steps+=3;
r0=LD(u32,4,(24u+r4),5743519u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57a3ad;
L57a3a7:steps+=2;
r2=LD(u32,4,(12u+r4),5743527u);
ST(u32,4,(0u+r0),r2,5743531u);
L57a3ad:steps+=3;
r0=LD(u32,4,(28u+r4),5743533u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57a3bb;
L57a3b5:steps+=2;
r1=LD(u32,4,(16u+r4),5743541u);
ST(u32,4,(0u+r0),r1,5743545u);
L57a3bb:steps+=6;
{u32 x=LD(u32,4,r4,5743547u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5743548u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5743551u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5743555u);r4+=4;goto out;}
L57a3c4:steps+=6;
{u32 x=LD(u32,4,r4,5743556u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5743557u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5743560u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5743564u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57a3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5743568u:goto L57a3d0;
case 5743660u:goto L57a42c;
case 5743669u:goto L57a435;
case 5743693u:goto L57a44d;
case 5743706u:goto L57a45a;
case 5743730u:goto L57a472;
case 5743739u:goto L57a47b;
case 5743752u:goto L57a488;
case 5743776u:goto L57a4a0;
case 5743783u:goto L57a4a7;
case 5743795u:goto L57a4b3;
case 5743796u:goto L57a4b4;
case 5743810u:goto L57a4c2;
case 5743825u:goto L57a4d1;
case 5743839u:goto L57a4df;
case 5743853u:goto L57a4ed;
case 5743863u:goto L57a4f7;
case 5743866u:goto L57a4fa;
case 5743882u:goto L57a50a;
case 5743895u:goto L57a517;
case 5743902u:goto L57a51e;
case 5743912u:goto L57a528;
case 5743915u:goto L57a52b;
case 5743946u:goto L57a54a;
default:goto out_flags;}
L57a3d0:steps+=27;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5743568u);r4=p;}
{u32 x=7875216u,p=r4-4;ST(u32,4,p,x,5743570u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5743575u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5743581u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5743585u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,5743592u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5743596u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5743597u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5743598u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5743599u);r4=p;}
r0=LD(u32,4,(8474856u),5743600u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5743607u);r4=p;}
r0=(100u+r4);
ST(u32,4,(0u+X->fs),r0,5743612u);
r5=LD(u32,4,(116u+r4),5743618u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5743622u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8119032u,p=r4-4;ST(u32,4,p,x,5743626u);r4=p;}
r1=(76u+r4);
ST(u32,4,(36u+r4),r5,5743635u);
ST(u32,4,(100u+r4),15u,5743639u);
ST(u32,4,(96u+r4),r3,5743647u);
ST(u8,1,(80u+r4),((r3>>0)&255u),5743651u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5743660u,5743655u);r4=p;pc=t;goto out;}
L57a42c:steps+=2;
ST(u32,4,(108u+r4),r3,5743660u);
{u32 t=5743072u,p=r4-4;ST(u32,4,p,5743669u,5743664u);r4=p;pc=t;goto out;}
L57a435:steps+=8;
ST(u32,4,(32u+r4),r0,5743669u);
r0=LD(u32,4,(120u+r4),5743673u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5743677u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5743678u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5743679u);r4=p;}
r0=(80u+r4);
ST(u8,1,(35u+r4),((r3>>0)&255u),5743684u);
{u32 t=5743232u,p=r4-4;ST(u32,4,p,5743693u,5743688u);r4=p;pc=t;goto out;}
L57a44d:steps+=4;
r6=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57a517;
L57a45a:steps+=6;
r1=(10u+r6);
r0=r1;
ST(u32,4,(64u+r4),15u,5743711u);
ST(u32,4,(60u+r4),r3,5743719u);
ST(u8,1,(44u+r4),((r3>>0)&255u),5743723u);
r7=(1u+r0);
L57a472:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5743730u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5743730u;goto out_flags;}goto L57a472;}
L57a47b:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5743741u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5743742u);r4=p;}
r1=(48u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5743752u,5743747u);r4=p;pc=t;goto out;}
L57a488:steps+=7;
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5743756u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5743761u);r4=p;}
r7=(48u+r4);
ST(u8,1,(116u+r4),1u,5743766u);
{u32 t=5743312u,p=r4-4;ST(u32,4,p,5743776u,5743771u);r4=p;pc=t;goto out;}
L57a4a0:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57a4df;
L57a4a7:steps+=3;
r5=LD(u32,4,(36u+r4),5743783u);
{u32 x=r5,y=(4105u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57a4b4;
L57a4b3:steps+=1;

L57a4b4:steps+=4;
r0=LD(u32,4,(32u+r4),5743796u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5743800u);r4=p;}
r1=(44u+r4);
{u32 t=5775376u,p=r4-4;ST(u32,4,p,5743810u,5743805u);r4=p;pc=t;goto out;}
L57a4c2:steps+=4;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(24u+r4);
r7=(4294967291u+r6);
{u32 t=5775136u,p=r4-4;ST(u32,4,p,5743825u,5743820u);r4=p;pc=t;goto out;}
L57a4d1:steps+=4;
ST(u32,4,(0u+r0),r7,5743825u);
ST(u32,4,(4u+r0),r5,5743827u);
r5=LD(u32,4,(28u+r4),5743830u);
ST(u8,1,(23u+r4),1u,5743834u);
L57a4df:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(108u+r4),((r3>>0)&255u),5743842u);
{u32 x=LD(u32,4,(64u+r4),5743846u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57a4fa;
L57a4ed:steps+=3;
r1=LD(u32,4,(44u+r4),5743853u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5743857u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5743863u,5743858u);r4=p;pc=t;goto out;}
L57a4f7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57a4fa:steps+=6;
r2=LD(u32,4,(120u+r4),5743866u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5743870u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5743871u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5743872u);r4=p;}
r0=(80u+r4);
{u32 t=5743232u,p=r4-4;ST(u32,4,p,5743882u,5743877u);r4=p;pc=t;goto out;}
L57a50a:steps+=4;
r6=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5743706u;goto out_flags;}goto L57a45a;}
L57a517:steps+=2;
{u32 x=LD(u32,4,(92u+r4),5743895u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57a52b;
L57a51e:steps+=3;
r0=LD(u32,4,(72u+r4),5743902u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5743906u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5743912u,5743907u);r4=p;pc=t;goto out;}
L57a528:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57a52b:steps+=11;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(23u+r4),5743915u)))<<0)&255u);
r1=LD(u32,4,(100u+r4),5743919u);
ST(u32,4,(0u+X->fs),r1,5743923u);
{u32 x=LD(u32,4,r4,5743930u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5743931u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5743932u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5743933u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5743934u);r4+=4;r3=x;}
r1=LD(u32,4,(76u+r4),5743935u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5743946u,5743941u);r4=p;pc=t;goto out;}
L57a54a:steps+=2;
{u32 x=r4,y=(92u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5743949u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57a550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5743952u:goto L57a550;
case 5744008u:goto L57a588;
case 5744013u:goto L57a58d;
case 5744016u:goto L57a590;
case 5744032u:goto L57a5a0;
case 5744042u:goto L57a5aa;
case 5744046u:goto L57a5ae;
case 5744053u:goto L57a5b5;
case 5744059u:goto L57a5bb;
case 5744066u:goto L57a5c2;
case 5744073u:goto L57a5c9;
case 5744077u:goto L57a5cd;
case 5744083u:goto L57a5d3;
case 5744099u:goto L57a5e3;
case 5744104u:goto L57a5e8;
case 5744108u:goto L57a5ec;
case 5744115u:goto L57a5f3;
case 5744118u:goto L57a5f6;
case 5744119u:goto L57a5f7;
default:goto out_flags;}
L57a550:steps+=20;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5743955u);r4=p;}
r5=LD(u32,4,(7963020u),5743956u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5743964u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5743965u);r4=p;}
ST(u32,4,(12u+r4),r0,5743966u);
ST(u32,4,(16u+r4),r0,5743970u);
ST(u32,4,(20u+r4),r0,5743974u);
ST(u32,4,(24u+r4),r0,5743978u);
ST(u32,4,(28u+r4),r0,5743982u);
ST(u32,4,(32u+r4),r0,5743986u);
ST(u32,4,(36u+r4),r0,5743990u);
{u32 x=28u,p=r4-4;ST(u32,4,p,x,5743994u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5744000u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5744003u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5744008u,5744006u);r4=p;pc=t;goto out;}
L57a588:steps+=2;
{u32 x=r0,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57a5f7;
L57a58d:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5744013u);r4=p;}
r7=r7;
L57a590:steps+=4;
{u32 x=LD(u32,4,(32u+r4),5744016u),y=(4096u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(16u+r4),5744024u);
r3=r0;
if(!zf)goto L57a5d3;
L57a5a0:steps+=2;
{u32 x=LD(u32,4,(40u+r4),5744032u),y=(16777216u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57a5d3;
L57a5aa:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57a5cd;
L57a5ae:steps+=3;
r1=(0u+r7+(r6<<0));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57a5bb;
L57a5b5:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),5744053u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L57a5d3;
L57a5bb:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5744059u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5744060u);r4=p;}
{u32 t=5743568u,p=r4-4;ST(u32,4,p,5744066u,5744061u);r4=p;pc=t;goto out;}
L57a5c2:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57a5f6;
L57a5c9:steps+=1;
r0=LD(u32,4,(16u+r4),5744073u);
L57a5cd:steps+=2;
r7=LD(u32,4,(28u+r4),5744077u);
r6=r3;
L57a5d3:steps+=7;
r2=LD(u32,4,(28u+r4),5744083u);
{u32 x=28u,p=r4-4;ST(u32,4,p,x,5744087u);r4=p;}
r1=(20u+r4);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5744095u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5744096u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5744099u,5744097u);r4=p;pc=t;goto out;}
L57a5e3:steps+=2;
{u32 x=r0,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5744016u;goto out_flags;}goto L57a590;}
L57a5e8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57a5f6;
L57a5ec:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5744108u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5744109u);r4=p;}
{u32 t=5743568u,p=r4-4;ST(u32,4,p,5744115u,5744110u);r4=p;pc=t;goto out;}
L57a5f3:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57a5f6:steps+=1;
{u32 x=LD(u32,4,r4,5744118u);r4+=4;r3=x;}
L57a5f7:steps+=5;
{u32 x=LD(u32,4,r4,5744119u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5744120u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5744121u);r4+=4;r5=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5744125u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57a600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5744128u:goto L57a600;
case 5744138u:goto L57a60a;
case 5744145u:goto L57a611;
case 5744167u:goto L57a627;
case 5744169u:goto L57a629;
case 5744190u:goto L57a63e;
case 5744211u:goto L57a653;
default:goto out_flags;}
L57a600:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5744128u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5744129u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5744130u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5744131u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5744138u,5744133u);r4=p;pc=t;goto out;}
L57a60a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57a627;
L57a611:steps+=5;
ST(u32,4,(40u+r0),15u,5744145u);
ST(u32,4,(36u+r0),0u,5744152u);
ST(u8,1,(20u+r0),0u,5744159u);
r6=r0;
goto L57a629;
L57a627:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L57a629:steps+=8;
r5=LD(u32,4,(7963052u),5744169u);
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5744179u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5744180u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5744182u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5744184u);r4=p;}
ST(u8,1,(0u+r6),0u,5744185u);
{u32 t=r5,p=r4-4;ST(u32,4,p,5744190u,5744188u);r4=p;pc=t;goto out;}
L57a63e:steps+=9;
r2=LD(u32,4,(8u+r4),5744190u);
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5744198u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5744199u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5744200u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5744202u);r4=p;}
ST(u8,1,(0u+r7),0u,5744203u);
ST(u32,4,(1u+r7),r6,5744206u);
{u32 t=r5,p=r4-4;ST(u32,4,p,5744211u,5744209u);r4=p;pc=t;goto out;}
L57a653:steps+=5;
r0=r6;
{u32 x=LD(u32,4,r4,5744213u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5744214u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5744215u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5744216u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57a660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5744224u:goto L57a660;
default:goto out_flags;}
L57a660:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(40u+r0),15u,5744226u);
ST(u32,4,(36u+r0),r1,5744233u);
ST(u8,1,(20u+r0),((r1>>0)&255u),5744236u);
{pc=LD(u32,4,r4,5744239u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57a670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5744240u:goto L57a670;
case 5744299u:goto L57a6ab;
case 5744305u:goto L57a6b1;
case 5744336u:goto L57a6d0;
case 5744345u:goto L57a6d9;
case 5744358u:goto L57a6e6;
case 5744379u:goto L57a6fb;
case 5744387u:goto L57a703;
case 5744395u:goto L57a70b;
case 5744405u:goto L57a715;
case 5744414u:goto L57a71e;
case 5744424u:goto L57a728;
case 5744427u:goto L57a72b;
case 5744454u:goto L57a746;
default:goto out_flags;}
L57a670:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5744240u);r4=p;}
{u32 x=7875160u,p=r4-4;ST(u32,4,p,x,5744242u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5744247u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5744253u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5744257u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5744264u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5744268u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5744269u);r4=p;}
r0=LD(u32,4,(8474856u),5744270u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5744277u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,5744282u);
{u32 x=LD(u32,4,(8546912u),5744288u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(!zf)goto L57a6b1;
L57a6ab:steps+=1;
ST(u32,4,(8546912u),r6,5744299u);
L57a6b1:steps+=7;
r1=(15u+r6);
r0=r1;
ST(u32,4,(40u+r4),15u,5744310u);
ST(u32,4,(36u+r4),0u,5744318u);
ST(u8,1,(20u+r4),0u,5744326u);
r7=(1u+r0);
r7=r7;
L57a6d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5744336u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5744336u;goto out_flags;}goto L57a6d0;}
L57a6d9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5744347u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5744348u);r4=p;}
r1=(24u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5744358u,5744353u);r4=p;pc=t;goto out;}
L57a6e6:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5744358u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5744360u);r4=p;}
r7=(24u+r4);
ST(u32,4,(64u+r4),0u,5744366u);
{u32 t=5743312u,p=r4-4;ST(u32,4,p,5744379u,5744374u);r4=p;pc=t;goto out;}
L57a6fb:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=5743072u,p=r4-4;ST(u32,4,p,5744387u,5744382u);r4=p;pc=t;goto out;}
L57a703:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5744387u);r4=p;}
r1=r7;
{u32 t=5775376u,p=r4-4;ST(u32,4,p,5744395u,5744390u);r4=p;pc=t;goto out;}
L57a70b:steps+=3;
r7=r6;
ST(u8,1,(0u+r0),1u,5744397u);
{u32 t=5744128u,p=r4-4;ST(u32,4,p,5744405u,5744400u);r4=p;pc=t;goto out;}
L57a715:steps+=3;
{u32 x=LD(u32,4,(40u+r4),5744405u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L57a72b;
L57a71e:steps+=3;
r0=LD(u32,4,(20u+r4),5744414u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5744418u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5744424u,5744419u);r4=p;pc=t;goto out;}
L57a728:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57a72b:steps+=9;
r0=r6;
r1=LD(u32,4,(48u+r4),5744429u);
ST(u32,4,(0u+X->fs),r1,5744433u);
{u32 x=LD(u32,4,r4,5744440u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5744441u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5744442u);r4+=4;r6=x;}
r1=LD(u32,4,(32u+r4),5744443u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5744454u,5744449u);r4=p;pc=t;goto out;}
L57a746:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5744457u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57a750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5744464u:goto L57a750;
case 5744469u:goto L57a755;
case 5744476u:goto L57a75c;
case 5744484u:goto L57a764;
case 5744488u:goto L57a768;
default:goto out_flags;}
L57a750:steps+=2;
{u32 x=LD(u8,1,(0u+r6),5744464u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57a75c;
L57a755:steps+=2;
r1=r6;
{u32 t=5744240u,p=r4-4;ST(u32,4,p,5744476u,5744471u);r4=p;pc=t;goto out;}
L57a75c:steps+=3;
r0=LD(u32,4,(1u+r6),5744476u);
{u32 x=LD(u8,1,(0u+r0),5744479u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57a768;
L57a764:steps+=2;
r0=LD(u32,4,(4u+r0),5744484u);
{pc=LD(u32,4,r4,5744487u);r4+=4;goto out;}
L57a768:steps+=2;
r0=LD(u32,4,(4u+r4),5744488u);
{pc=LD(u32,4,r4,5744492u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57a770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5744496u:goto L57a770;
case 5744501u:goto L57a775;
case 5744508u:goto L57a77c;
case 5744516u:goto L57a784;
case 5744520u:goto L57a788;
default:goto out_flags;}
L57a770:steps+=2;
{u32 x=LD(u8,1,(0u+r6),5744496u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57a77c;
L57a775:steps+=2;
r1=r6;
{u32 t=5744240u,p=r4-4;ST(u32,4,p,5744508u,5744503u);r4=p;pc=t;goto out;}
L57a77c:steps+=3;
r0=LD(u32,4,(1u+r6),5744508u);
{u32 x=LD(u8,1,(0u+r0),5744511u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57a788;
L57a784:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5744516u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5744516u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5744519u);r4+=4;goto out;}
L57a788:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5744520u;if(X->exec(X->cpu,4,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5744520u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5744524u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57a790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5744528u:goto L57a790;
case 5744543u:goto L57a79f;
case 5744572u:goto L57a7bc;
case 5744580u:goto L57a7c4;
case 5744586u:goto L57a7ca;
case 5744590u:goto L57a7ce;
case 5744594u:goto L57a7d2;
default:goto out_flags;}
L57a790:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5744528u;if(X->exec(X->cpu,4,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5744528u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5744535u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5744535u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5744496u,p=r4-4;ST(u32,4,p,5744543u,5744538u);r4=p;pc=t;goto out;}
L57a79f:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=5744543u;if(X->exec(X->cpu,5,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5744543u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5744550u;if(X->exec(X->cpu,4,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5744550u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5744554u);r4+=4;goto out;}
L57a7bc:steps+=3;
r0=LD(u32,4,(1u+r6),5744572u);
{u32 x=LD(u8,1,(0u+r0),5744575u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57a7d2;
L57a7c4:steps+=2;
{u32 x=LD(u32,4,(40u+r0),5744580u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57a7ce;
L57a7ca:steps+=2;
r0=LD(u32,4,(20u+r0),5744586u);
{pc=LD(u32,4,r4,5744589u);r4+=4;goto out;}
L57a7ce:steps+=2;
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5744593u);r4+=4;goto out;}
L57a7d2:steps+=2;
r0=LD(u32,4,(4u+r4),5744594u);
{pc=LD(u32,4,r4,5744598u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57a800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5744640u:goto L57a800;
case 5744720u:goto L57a850;
case 5744727u:goto L57a857;
case 5744736u:goto L57a860;
case 5744756u:goto L57a874;
case 5744765u:goto L57a87d;
case 5744772u:goto L57a884;
case 5744777u:goto L57a889;
case 5744792u:goto L57a898;
case 5744797u:goto L57a89d;
case 5744816u:goto L57a8b0;
case 5744830u:goto L57a8be;
case 5744834u:goto L57a8c2;
case 5744839u:goto L57a8c7;
case 5744847u:goto L57a8cf;
case 5744851u:goto L57a8d3;
case 5744856u:goto L57a8d8;
case 5744861u:goto L57a8dd;
case 5744866u:goto L57a8e2;
case 5744878u:goto L57a8ee;
case 5744888u:goto L57a8f8;
case 5744891u:goto L57a8fb;
case 5744898u:goto L57a902;
case 5744911u:goto L57a90f;
case 5744921u:goto L57a919;
case 5744924u:goto L57a91c;
case 5744930u:goto L57a922;
case 5744935u:goto L57a927;
case 5744940u:goto L57a92c;
case 5744949u:goto L57a935;
case 5744961u:goto L57a941;
case 5744971u:goto L57a94b;
case 5744990u:goto L57a95e;
case 5744994u:goto L57a962;
case 5744998u:goto L57a966;
case 5745002u:goto L57a96a;
case 5745006u:goto L57a96e;
case 5745010u:goto L57a972;
case 5745020u:goto L57a97c;
case 5745024u:goto L57a980;
case 5745044u:goto L57a994;
case 5745056u:goto L57a9a0;
case 5745067u:goto L57a9ab;
case 5745081u:goto L57a9b9;
case 5745085u:goto L57a9bd;
case 5745089u:goto L57a9c1;
case 5745094u:goto L57a9c6;
case 5745099u:goto L57a9cb;
case 5745110u:goto L57a9d6;
case 5745114u:goto L57a9da;
case 5745121u:goto L57a9e1;
case 5745127u:goto L57a9e7;
case 5745131u:goto L57a9eb;
case 5745139u:goto L57a9f3;
case 5745165u:goto L57aa0d;
default:goto out_flags;}
L57a800:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5744640u);r4=p;}
{u32 x=7801432u,p=r4-4;ST(u32,4,p,x,5744642u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5744647u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5744653u);r4=p;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5744657u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r0,5744664u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5744668u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5744669u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5744670u);r4=p;}
r0=LD(u32,4,(8474856u),5744671u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5744678u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,5744683u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r7),r3,5744693u);
r0=LD(u8,1,(0u+r6),5744695u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5744698u);r4=p;}
ST(u32,4,(28u+r4),r6,5744699u);
ST(u32,4,(24u+r4),10u,5744703u);
ST(u8,1,(23u+r4),((r3>>0)&255u),5744711u);
{u32 t=7568702u,p=r4-4;ST(u32,4,p,5744720u,5744715u);r4=p;pc=t;goto out;}
L57a850:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57a860;
L57a857:steps+=2;
{u32 x=LD(u8,1,(0u+r6),5744727u),y=(95u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57a922;
L57a860:steps+=4;
ST(u32,4,(60u+r4),15u,5744736u);
ST(u32,4,(56u+r4),r3,5744744u);
ST(u8,1,(40u+r4),((r3>>0)&255u),5744748u);
ST(u32,4,(76u+r4),r3,5744752u);
L57a874:steps+=3;
r1=LD(u8,1,(0u+r6),5744756u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5744759u);r4=p;}
{u32 t=7569556u,p=r4-4;ST(u32,4,p,5744765u,5744760u);r4=p;pc=t;goto out;}
L57a87d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57a889;
L57a884:steps+=2;
{u32 x=LD(u8,1,(0u+r6),5744772u),y=(95u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57a89d;
L57a889:steps+=5;
r2=LD(u8,1,(0u+r6),5744777u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5744780u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5744781u);r4=p;}
r1=(44u+r4);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5744792u,5744787u);r4=p;pc=t;goto out;}
L57a898:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=5744756u;goto out_flags;}goto L57a874;}
L57a89d:steps+=5;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5744801u);r4=p;}
r0=(40u+r4);
r3=8761096u;
{u32 t=4951984u,p=r4-4;ST(u32,4,p,5744816u,5744811u);r4=p;pc=t;goto out;}
L57a8b0:steps+=4;
r6=LD(u32,4,(28u+r4),5744816u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(8761100u),5744822u);
if(zf)goto L57a8c2;
L57a8be:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57a8c7;
L57a8c2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5744839u,5744834u);r4=p;pc=t;goto out;}
L57a8c7:steps+=3;
r3=LD(u32,4,(32u+r4),5744839u);
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57a902;
L57a8cf:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57a8d8;
L57a8d3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5744856u,5744851u);r4=p;pc=t;goto out;}
L57a8d8:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5744856u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57a8e2;
L57a8dd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5744866u,5744861u);r4=p;pc=t;goto out;}
L57a8e2:steps+=4;
{u32 x=LD(u32,4,(60u+r4),5744866u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(40u+r3),5744871u);
ST(u32,4,(0u+r7),r1,5744874u);
if(cf)goto L57a8fb;
L57a8ee:steps+=3;
r2=LD(u32,4,(40u+r4),5744878u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5744882u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5744888u,5744883u);r4=p;pc=t;goto out;}
L57a8f8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57a8fb:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L57a9f3;
L57a902:steps+=4;
r5=16u;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(60u+r4),5744905u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57a91c;
L57a90f:steps+=3;
r0=LD(u32,4,(40u+r4),5744911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5744915u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5744921u,5744916u);r4=p;pc=t;goto out;}
L57a919:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57a91c:steps+=2;
r6=LD(u32,4,(24u+r4),5744924u);
goto L57a927;
L57a922:steps+=1;
r5=16u;
L57a927:steps+=2;
{u32 x=LD(u8,1,(0u+r6),5744935u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57a935;
L57a92c:steps+=2;
r3=1u;
ST(u8,1,(19u+r4),((r3>>0)&255u),5744945u);
L57a935:steps+=4;
r1=LD(u32,4,(20u+r4),5744949u);
{u32 x=r1,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6+(r3<<0)),5744956u)))<<0)&255u);
if(!zf)goto L57a95e;
L57a941:steps+=4;
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(9u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L57a9b9;
L57a94b:steps+=7;
r1=LD(u32,4,(0u+r7),5744971u);
r0=(u32)(i32)(i8)(((r0>>0)&255u));
r2=(0u+r1+(r1<<2));
r1=(4294967248u+r0+(r2<<1));
ST(u32,4,(0u+r7),r1,5744983u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=5744949u;goto out_flags;}goto L57a935;}
L57a95e:steps+=2;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57a9b9;
L57a962:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L57a96a;
L57a966:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L57a980;
L57a96a:steps+=2;
{u32 x=((r0>>0)&255u),y=(65u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L57a972;
L57a96e:steps+=2;
{u32 x=((r0>>0)&255u),y=(70u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L57a97c;
L57a972:steps+=4;
r2=(r2&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(5u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L57a9b9;
L57a97c:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L57a994;
L57a980:steps+=8;
r1=LD(u32,4,(0u+r7),5745024u);
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r7),r1,5745037u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=5744949u;goto out_flags;}goto L57a935;}
L57a994:steps+=5;
r1=LD(u32,4,(0u+r7),5745044u);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=((r0>>0)&255u),y=(70u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(u32)(i32)(i8)(((r0>>0)&255u));
if(!((sf^of)|zf))goto L57a9ab;
L57a9a0:steps+=4;
r0=(4294967241u+r1+(r2<<0));
ST(u32,4,(0u+r7),r0,5745060u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=5744949u;goto out_flags;}goto L57a935;}
L57a9ab:steps+=4;
r0=(4294967209u+r1+(r2<<0));
ST(u32,4,(0u+r7),r0,5745071u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=5744949u;goto out_flags;}goto L57a935;}
L57a9b9:steps+=2;
{u32 x=((r0>>0)&255u),y=(120u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57a9c1;
L57a9bd:steps+=2;
{u32 x=((r0>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57a9d6;
L57a9c1:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57a9d6;
L57a9c6:steps+=2;
{u32 x=LD(u32,4,(0u+r7),5745094u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57a9d6;
L57a9cb:steps+=3;
ST(u32,4,(20u+r4),r5,5745099u);
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=5744949u;goto out_flags;}goto L57a935;}
L57a9d6:steps+=2;
{u32 x=((r0>>0)&255u),y=(41u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57a9eb;
L57a9da:steps+=2;
{u32 x=LD(u8,1,(19u+r4),5745114u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57a9e7;
L57a9e1:steps+=3;
r1=LD(u32,4,(0u+r7),5745121u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r7),r1,5745125u);
L57a9e7:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L57a9f3;
L57a9eb:steps+=2;
ST(u32,4,(0u+r7),0u,5745131u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L57a9f3:steps+=9;
r1=LD(u32,4,(68u+r4),5745139u);
ST(u32,4,(0u+X->fs),r1,5745143u);
{u32 x=LD(u32,4,r4,5745150u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5745151u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5745152u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5745153u);r4+=4;r3=x;}
r1=LD(u32,4,(48u+r4),5745154u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5745165u,5745160u);r4=p;pc=t;goto out;}
L57aa0d:steps+=2;
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5745168u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57aa20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5745184u:goto L57aa20;
case 5745199u:goto L57aa2f;
case 5745206u:goto L57aa36;
case 5745220u:goto L57aa44;
case 5745225u:goto L57aa49;
case 5745258u:goto L57aa6a;
case 5745263u:goto L57aa6f;
case 5745281u:goto L57aa81;
case 5745286u:goto L57aa86;
case 5745319u:goto L57aaa7;
case 5745321u:goto L57aaa9;
case 5745328u:goto L57aab0;
case 5745333u:goto L57aab5;
case 5745340u:goto L57aabc;
case 5745347u:goto L57aac3;
case 5745353u:goto L57aac9;
case 5745359u:goto L57aacf;
default:goto out_flags;}
L57aa20:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5745184u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5745185u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5745185u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5745187u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5745188u;if(X->exec(X->cpu,30,66666482368512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5745188u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(0u+r6),5745194u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57aa36;
L57aa2f:steps+=2;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
r0=1u;
L57aa36:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r6<<0)),5745206u)))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5745209u;if(X->exec(X->cpu,4,70239903327928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5745209u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r1>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L57aa6a;
L57aa44:steps+=2;
{u32 x=((r1>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L57aa6a;
L57aa49:steps+=12;
r1=(u32)(i32)(i8)(((r1>>0)&255u));
{u32 x=r1,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r4),r1,5745231u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5745238u;if(X->exec(X->cpu,17,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5745238u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5745242u;if(X->exec(X->cpu,4,66666482368512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5745242u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5745244u;if(X->exec(X->cpu,27,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5745244u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5745246u;if(X->exec(X->cpu,39,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5745246u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5745248u;if(X->exec(X->cpu,5,66666482368512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5745248u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r6<<0)),5745250u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=5745220u;goto out_flags;}goto L57aa44;}
L57aa6a:steps+=2;
{u32 x=((r1>>0)&255u),y=(46u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57aaa9;
L57aa6f:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r0+(r6<<0)),5745263u)))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5745267u;if(X->exec(X->cpu,4,70239903327920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5745267u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L57aaa7;
L57aa81:steps+=2;
{u32 x=((r1>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L57aaa7;
L57aa86:steps+=12;
r1=(u32)(i32)(i8)(((r1>>0)&255u));
{u32 x=r1,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r4),r1,5745292u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5745299u;if(X->exec(X->cpu,17,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5745299u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5745303u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5745303u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5745305u;if(X->exec(X->cpu,18,66666482368512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5745305u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5745307u;if(X->exec(X->cpu,5,66666482368512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5745307u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r6<<0)),5745309u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5745315u;if(X->exec(X->cpu,20,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5745315u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of)){if(steps>=X->end){pc=5745281u;goto out_flags;}goto L57aa81;}
L57aaa7:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5745319u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5745319u;}LOAD_REGS;LOAD_FLAGS;
L57aaa9:steps+=3;
{u32 x=((r1>>0)&255u),y=(41u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5745324u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5745324u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L57aac3;
L57aab0:steps+=2;
{u32 x=((r1>>0)&255u),y=(102u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57aabc;
L57aab5:steps+=2;
{u32 x=LD(u8,1,(1u+r0+(r6<<0)),5745333u),y=(41u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57aac3;
L57aabc:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=5745340u;if(X->exec(X->cpu,5,66666482368512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5745340u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5745344u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5745345u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5745346u);r4+=4;goto out;}
L57aac3:steps+=3;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5745349u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5745349u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L57aacf;
L57aac9:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5745353u;if(X->exec(X->cpu,4,66666482368512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5745353u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5745355u;if(X->exec(X->cpu,70,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5745355u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5745357u;if(X->exec(X->cpu,5,66666482368512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5745357u;}LOAD_REGS;LOAD_FLAGS;
L57aacf:steps+=4;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5745361u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5745362u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5745363u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57aae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5745376u:goto L57aae0;
case 5745381u:goto L57aae5;
case 5745384u:goto L57aae8;
case 5745396u:goto L57aaf4;
case 5745408u:goto L57ab00;
case 5745415u:goto L57ab07;
case 5745438u:goto L57ab1e;
case 5745452u:goto L57ab2c;
case 5745463u:goto L57ab37;
case 5745465u:goto L57ab39;
case 5745476u:goto L57ab44;
case 5745478u:goto L57ab46;
case 5745489u:goto L57ab51;
case 5745491u:goto L57ab53;
case 5745502u:goto L57ab5e;
case 5745504u:goto L57ab60;
case 5745508u:goto L57ab64;
case 5745512u:goto L57ab68;
case 5745522u:goto L57ab72;
case 5745527u:goto L57ab77;
case 5745541u:goto L57ab85;
case 5745548u:goto L57ab8c;
case 5745552u:goto L57ab90;
case 5745566u:goto L57ab9e;
case 5745573u:goto L57aba5;
case 5745577u:goto L57aba9;
default:goto out_flags;}
L57aae0:steps+=2;
{u32 x=LD(u8,1,(0u+r3),5745376u),y=(34u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57aae8;
L57aae5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5745383u);r4+=4;goto out;}
L57aae8:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5745384u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5745385u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5745387u);r4=p;}
r1=r7;
{u32 t=4201296u,p=r4-4;ST(u32,4,p,5745396u,5745391u);r4=p;pc=t;goto out;}
L57aaf4:steps+=2;
r6=1u;
r4=(0u+r4);
L57ab00:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6+(r3<<0)),5745408u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57ab60;
L57ab07:steps+=6;
r0=(u32)(i32)(i8)(LD(u8,1,(1u+r6+(r3<<0)),5745415u));
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(34u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(82u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L57aba9;
L57ab1e:steps+=2;
r0=LD(u8,1,(5745604u+r0),5745438u);
{pc=LD(u32,4,(5745584u+(r0<<2)),5745445u);if(steps>=X->end)goto out_flags;goto dispatch;}
L57ab2c:steps+=4;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5745452u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5745454u);r4=p;}
r1=r7;
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5745463u,5745458u);r4=p;pc=t;goto out;}
L57ab37:steps+=1;
{if(steps>=X->end){pc=5745408u;goto out_flags;}goto L57ab00;}
L57ab39:steps+=4;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,5745465u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5745467u);r4=p;}
r1=r7;
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5745476u,5745471u);r4=p;pc=t;goto out;}
L57ab44:steps+=1;
{if(steps>=X->end){pc=5745408u;goto out_flags;}goto L57ab00;}
L57ab46:steps+=4;
{u32 x=92u,p=r4-4;ST(u32,4,p,x,5745478u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5745480u);r4=p;}
r1=r7;
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5745489u,5745484u);r4=p;pc=t;goto out;}
L57ab51:steps+=1;
{if(steps>=X->end){pc=5745408u;goto out_flags;}goto L57ab00;}
L57ab53:steps+=4;
{u32 x=34u,p=r4-4;ST(u32,4,p,x,5745491u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5745493u);r4=p;}
r1=r7;
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5745502u,5745497u);r4=p;pc=t;goto out;}
L57ab5e:steps+=1;
{if(steps>=X->end){pc=5745408u;goto out_flags;}goto L57ab00;}
L57ab60:steps+=2;
{u32 x=((r0>>0)&255u),y=(34u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57ab77;
L57ab64:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57aba9;
L57ab68:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5745512u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5745513u);r4=p;}
r1=r7;
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5745522u,5745517u);r4=p;pc=t;goto out;}
L57ab72:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=5745408u;goto out_flags;}goto L57ab00;}
L57ab77:steps+=4;
r1=LD(u8,1,(1u+r6+(r3<<0)),5745527u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5745535u);r4=p;}
{u32 t=7569311u,p=r4-4;ST(u32,4,p,5745541u,5745536u);r4=p;pc=t;goto out;}
L57ab85:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57aba5;
L57ab8c:steps+=1;
r4=(0u+r4);
L57ab90:steps+=4;
r2=LD(u8,1,(1u+r6+(r3<<0)),5745552u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5745560u);r4=p;}
{u32 t=7569311u,p=r4-4;ST(u32,4,p,5745566u,5745561u);r4=p;pc=t;goto out;}
L57ab9e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5745552u;goto out_flags;}goto L57ab90;}
L57aba5:steps+=3;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5745575u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5745576u);r4+=4;goto out;}
L57aba9:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5745579u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5745580u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57ac20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5745696u:goto L57ac20;
case 5745727u:goto L57ac3f;
case 5745782u:goto L57ac76;
case 5745803u:goto L57ac8b;
case 5745843u:goto L57acb3;
case 5745852u:goto L57acbc;
case 5745875u:goto L57acd3;
case 5745888u:goto L57ace0;
case 5745912u:goto L57acf8;
case 5745925u:goto L57ad05;
case 5745928u:goto L57ad08;
case 5745933u:goto L57ad0d;
case 5745977u:goto L57ad39;
case 5746000u:goto L57ad50;
case 5746007u:goto L57ad57;
case 5746011u:goto L57ad5b;
case 5746016u:goto L57ad60;
case 5746024u:goto L57ad68;
case 5746028u:goto L57ad6c;
case 5746033u:goto L57ad71;
case 5746038u:goto L57ad76;
case 5746043u:goto L57ad7b;
case 5746053u:goto L57ad85;
case 5746065u:goto L57ad91;
case 5746070u:goto L57ad96;
case 5746120u:goto L57adc8;
case 5746141u:goto L57addd;
case 5746152u:goto L57ade8;
case 5746154u:goto L57adea;
case 5746162u:goto L57adf2;
case 5746178u:goto L57ae02;
case 5746188u:goto L57ae0c;
case 5746207u:goto L57ae1f;
case 5746231u:goto L57ae37;
case 5746273u:goto L57ae61;
case 5746280u:goto L57ae68;
case 5746296u:goto L57ae78;
case 5746318u:goto L57ae8e;
case 5746342u:goto L57aea6;
case 5746356u:goto L57aeb4;
case 5746383u:goto L57aecf;
case 5746404u:goto L57aee4;
case 5746416u:goto L57aef0;
case 5746420u:goto L57aef4;
case 5746437u:goto L57af05;
case 5746446u:goto L57af0e;
case 5746454u:goto L57af16;
case 5746464u:goto L57af20;
case 5746468u:goto L57af24;
case 5746492u:goto L57af3c;
case 5746496u:goto L57af40;
case 5746506u:goto L57af4a;
case 5746511u:goto L57af4f;
case 5746516u:goto L57af54;
case 5746521u:goto L57af59;
case 5746527u:goto L57af5f;
case 5746532u:goto L57af64;
case 5746573u:goto L57af8d;
case 5746600u:goto L57afa8;
case 5746613u:goto L57afb5;
case 5746637u:goto L57afcd;
case 5746658u:goto L57afe2;
case 5746665u:goto L57afe9;
case 5746676u:goto L57aff4;
case 5746689u:goto L57b001;
case 5746713u:goto L57b019;
case 5746733u:goto L57b02d;
case 5746757u:goto L57b045;
case 5746769u:goto L57b051;
case 5746782u:goto L57b05e;
case 5746785u:goto L57b061;
case 5746810u:goto L57b07a;
case 5746820u:goto L57b084;
case 5746833u:goto L57b091;
case 5746836u:goto L57b094;
case 5746848u:goto L57b0a0;
case 5746852u:goto L57b0a4;
case 5746877u:goto L57b0bd;
case 5746886u:goto L57b0c6;
case 5746927u:goto L57b0ef;
case 5746954u:goto L57b10a;
case 5746963u:goto L57b113;
case 5746987u:goto L57b12b;
case 5747008u:goto L57b140;
case 5747015u:goto L57b147;
case 5747031u:goto L57b157;
case 5747039u:goto L57b15f;
case 5747048u:goto L57b168;
case 5747057u:goto L57b171;
case 5747072u:goto L57b180;
case 5747076u:goto L57b184;
case 5747100u:goto L57b19c;
case 5747105u:goto L57b1a1;
case 5747110u:goto L57b1a6;
case 5747116u:goto L57b1ac;
case 5747157u:goto L57b1d5;
case 5747184u:goto L57b1f0;
case 5747193u:goto L57b1f9;
case 5747217u:goto L57b211;
case 5747238u:goto L57b226;
case 5747245u:goto L57b22d;
case 5747261u:goto L57b23d;
case 5747270u:goto L57b246;
case 5747275u:goto L57b24b;
case 5747285u:goto L57b255;
case 5747299u:goto L57b263;
case 5747306u:goto L57b26a;
case 5747315u:goto L57b273;
case 5747331u:goto L57b283;
case 5747340u:goto L57b28c;
case 5747354u:goto L57b29a;
case 5747368u:goto L57b2a8;
case 5747379u:goto L57b2b3;
case 5747394u:goto L57b2c2;
case 5747409u:goto L57b2d1;
case 5747413u:goto L57b2d5;
case 5747418u:goto L57b2da;
case 5747422u:goto L57b2de;
case 5747428u:goto L57b2e4;
case 5747432u:goto L57b2e8;
case 5747437u:goto L57b2ed;
case 5747441u:goto L57b2f1;
case 5747450u:goto L57b2fa;
case 5747455u:goto L57b2ff;
case 5747459u:goto L57b303;
case 5747472u:goto L57b310;
case 5747481u:goto L57b319;
case 5747483u:goto L57b31b;
case 5747490u:goto L57b322;
case 5747494u:goto L57b326;
case 5747499u:goto L57b32b;
case 5747509u:goto L57b335;
case 5747516u:goto L57b33c;
case 5747521u:goto L57b341;
case 5747534u:goto L57b34e;
case 5747539u:goto L57b353;
case 5747556u:goto L57b364;
case 5747567u:goto L57b36f;
case 5747572u:goto L57b374;
case 5747592u:goto L57b388;
case 5747658u:goto L57b3ca;
case 5747662u:goto L57b3ce;
case 5747673u:goto L57b3d9;
case 5747677u:goto L57b3dd;
case 5747686u:goto L57b3e6;
case 5747694u:goto L57b3ee;
case 5747703u:goto L57b3f7;
case 5747710u:goto L57b3fe;
case 5747747u:goto L57b423;
case 5747768u:goto L57b438;
case 5747781u:goto L57b445;
case 5747784u:goto L57b448;
case 5747788u:goto L57b44c;
case 5747809u:goto L57b461;
case 5747838u:goto L57b47e;
case 5747858u:goto L57b492;
case 5747882u:goto L57b4aa;
case 5747903u:goto L57b4bf;
case 5747916u:goto L57b4cc;
case 5747919u:goto L57b4cf;
case 5747928u:goto L57b4d8;
case 5747945u:goto L57b4e9;
case 5747966u:goto L57b4fe;
case 5747973u:goto L57b505;
case 5747997u:goto L57b51d;
case 5748023u:goto L57b537;
case 5748032u:goto L57b540;
case 5748045u:goto L57b54d;
case 5748048u:goto L57b550;
case 5748094u:goto L57b57e;
case 5748118u:goto L57b596;
case 5748130u:goto L57b5a2;
case 5748143u:goto L57b5af;
case 5748146u:goto L57b5b2;
case 5748180u:goto L57b5d4;
case 5748193u:goto L57b5e1;
case 5748203u:goto L57b5eb;
case 5748252u:goto L57b61c;
case 5748285u:goto L57b63d;
case 5748308u:goto L57b654;
case 5748316u:goto L57b65c;
case 5748321u:goto L57b661;
case 5748324u:goto L57b664;
case 5748340u:goto L57b674;
case 5748346u:goto L57b67a;
case 5748356u:goto L57b684;
case 5748359u:goto L57b687;
case 5748383u:goto L57b69f;
case 5748393u:goto L57b6a9;
case 5748396u:goto L57b6ac;
case 5748418u:goto L57b6c2;
case 5748431u:goto L57b6cf;
case 5748434u:goto L57b6d2;
case 5748454u:goto L57b6e6;
case 5748478u:goto L57b6fe;
case 5748490u:goto L57b70a;
case 5748503u:goto L57b717;
case 5748506u:goto L57b71a;
case 5748532u:goto L57b734;
case 5748543u:goto L57b73f;
case 5748553u:goto L57b749;
case 5748572u:goto L57b75c;
case 5748620u:goto L57b78c;
case 5748653u:goto L57b7ad;
case 5748666u:goto L57b7ba;
case 5748671u:goto L57b7bf;
case 5748674u:goto L57b7c2;
case 5748689u:goto L57b7d1;
case 5748695u:goto L57b7d7;
case 5748705u:goto L57b7e1;
case 5748708u:goto L57b7e4;
case 5748730u:goto L57b7fa;
case 5748736u:goto L57b800;
case 5748743u:goto L57b807;
case 5748746u:goto L57b80a;
case 5748759u:goto L57b817;
case 5748772u:goto L57b824;
case 5748779u:goto L57b82b;
case 5748789u:goto L57b835;
case 5748802u:goto L57b842;
case 5748805u:goto L57b845;
case 5748807u:goto L57b847;
case 5748839u:goto L57b867;
default:goto out_flags;}
L57ac20:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5745696u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5745702u);r4=p;}
{u32 x=7896413u,p=r4-4;ST(u32,4,p,x,5745704u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5745709u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5745715u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5745716u);r4=p;}
r0=9164u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,5745727u,5745722u);r4=p;pc=t;goto out;}
L57ac3f:steps+=14;
r0=LD(u32,4,(8474856u),5745727u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(9160u+r4),r0,5745734u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5745741u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5745742u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5745743u);r4=p;}
r0=LD(u32,4,(8474856u),5745744u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5745751u);r4=p;}
r0=(9184u+r4);
ST(u32,4,(0u+X->fs),r0,5745759u);
r0=LD(u32,4,(8546904u),5745765u);
{u32 x=r0,y=(LD(u32,4,(8546908u),5745770u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L57ad0d;
L57ac76:steps+=5;
{u32 x=256u,p=r4-4;ST(u32,4,p,x,5745782u);r4=p;}
r1=(216u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5745794u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5745795u);r4=p;}
{u32 t=LD(u32,4,(7963000u),5745797u),p=r4-4;ST(u32,4,p,5745803u,5745797u);r4=p;pc=t;goto out;}
L57ac8b:steps+=5;
r0=(212u+r4);
ST(u32,4,(180u+r4),15u,5745810u);
ST(u32,4,(176u+r4),0u,5745821u);
ST(u8,1,(160u+r4),0u,5745832u);
r2=(1u+r0);
L57acb3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5745843u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5745843u;goto out_flags;}goto L57acb3;}
L57acbc:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5745854u);r4=p;}
r2=(216u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5745862u);r4=p;}
r1=(164u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5745875u,5745870u);r4=p;pc=t;goto out;}
L57acd3:steps+=3;
r0=(156u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5745882u);r4=p;}
{u32 t=5695632u,p=r4-4;ST(u32,4,p,5745888u,5745883u);r4=p;pc=t;goto out;}
L57ace0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(180u+r4),5745891u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8546904u),r0,5745899u);
ST(u32,4,(8546908u),r2,5745904u);
if(cf)goto L57ad08;
L57acf8:steps+=3;
r1=LD(u32,4,(160u+r4),5745912u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5745919u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5745925u,5745920u);r4=p;pc=t;goto out;}
L57ad05:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57ad08:steps+=1;
{u32 t=5743952u,p=r4-4;ST(u32,4,p,5745933u,5745928u);r4=p;pc=t;goto out;}
L57ad0d:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(31u+r4),0u,5745935u);
ST(u32,4,(208u+r4),15u,5745940u);
ST(u32,4,(204u+r4),r0,5745951u);
ST(u8,1,(188u+r4),((r0>>0)&255u),5745958u);
ST(u32,4,(9192u+r4),r0,5745965u);
{u32 t=5743072u,p=r4-4;ST(u32,4,p,5745977u,5745972u);r4=p;pc=t;goto out;}
L57ad39:steps+=8;
r1=LD(u32,4,(4u+r0),5745977u);
r1=LD(u32,4,(0u+r1),5745980u);
r3=r0;
r6=r1;
ST(u32,4,(60u+r4),r0,5745986u);
ST(u32,4,(44u+r4),r3,5745990u);
ST(u32,4,(48u+r4),r6,5745994u);
r7=r7;
L57ad50:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r0),5746002u);
if(zf)goto L57ad5b;
L57ad57:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57ad60;
L57ad5b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5746016u,5746011u);r4=p;pc=t;goto out;}
L57ad60:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57b734;
L57ad68:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57ad71;
L57ad6c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5746033u,5746028u);r4=p;pc=t;goto out;}
L57ad71:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5746033u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57ad7b;
L57ad76:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5746043u,5746038u);r4=p;pc=t;goto out;}
L57ad7b:steps+=2;
{u32 x=LD(u8,1,(40u+r6),5746043u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57b4cf;
L57ad85:steps+=4;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5746053u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(44u+r6);
ST(u32,4,(52u+r4),r7,5746059u);
if(!zf)goto L57ad96;
L57ad91:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5746070u,5746065u);r4=p;pc=t;goto out;}
L57ad96:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5746070u);r4=p;}
r0=(12u+r6);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5746075u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5746077u);r4=p;}
r1=(140u+r4);
ST(u32,4,(164u+r4),15u,5746085u);
ST(u32,4,(160u+r4),0u,5746096u);
ST(u8,1,(144u+r4),0u,5746107u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5746120u,5746115u);r4=p;pc=t;goto out;}
L57adc8:steps+=4;
r2=(128u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5746127u);r4=p;}
ST(u8,1,(9196u+r4),1u,5746128u);
{u32 t=5695632u,p=r4-4;ST(u32,4,p,5746141u,5746136u);r4=p;pc=t;goto out;}
L57addd:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(8546908u),5746144u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L57ae02;
L57ade8:steps+=1;
if(!((sf^of)|zf))goto L57adf2;
L57adea:steps+=2;
{u32 x=r0,y=(LD(u32,4,(8546904u),5746154u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L57ae02;
L57adf2:steps+=3;
ST(u32,4,(8546904u),r0,5746162u);
ST(u32,4,(8546908u),r2,5746167u);
ST(u8,1,(31u+r4),1u,5746173u);
L57ae02:steps+=2;
{u32 x=LD(u32,4,(204u+r4),5746178u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L57ae1f;
L57ae0c:steps+=4;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5746188u);r4=p;}
{u32 x=8119044u,p=r4-4;ST(u32,4,p,x,5746190u);r4=p;}
r1=(192u+r4);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5746207u,5746202u);r4=p;pc=t;goto out;}
L57ae1f:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5746207u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5746209u);r4=p;}
r0=(136u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5746218u);r4=p;}
r1=(196u+r4);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5746231u,5746226u);r4=p;pc=t;goto out;}
L57ae37:steps+=9;
r0=LD(u32,4,(4u+r7),5746231u);
r1=LD(u32,4,(0u+r0),5746234u);
r0=LD(u32,4,(132u+r4),5746236u);
r3=16u;
{u32 x=LD(u32,4,(152u+r4),5746248u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),1u,5746255u);
ST(u32,4,(36u+r4),r1,5746263u);
ST(u32,4,(32u+r4),r7,5746267u);
if(!cf)goto L57ae68;
L57ae61:steps+=1;
r0=(132u+r4);
L57ae68:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5746280u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5746282u);r4=p;}
r2=(220u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5746290u);r4=p;}
{u32 t=5334128u,p=r4-4;ST(u32,4,p,5746296u,5746291u);r4=p;pc=t;goto out;}
L57ae78:steps+=3;
ST(u8,1,(9192u+r4),2u,5746296u);
{u32 x=LD(u32,4,(300u+r4),5746304u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57b5eb;
L57ae8e:steps+=4;
r0=LD(u32,4,(212u+r4),5746318u);
r0=LD(u32,4,(4u+r0),5746325u);
{u32 x=LD(u8,1,(220u+r4+(r0<<0)),5746328u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57b47e;
L57aea6:steps+=3;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5746342u);r4=p;}
r1=(216u+r4+(r0<<0));
{u32 t=5338208u,p=r4-4;ST(u32,4,p,5746356u,5746351u);r4=p;pc=t;goto out;}
L57aeb4:steps+=7;
r1=(980u+r4);
r2=(212u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5746370u);r4=p;}
{u32 x=8192u,p=r4-4;ST(u32,4,p,x,5746371u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5746376u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5746377u);r4=p;}
{u32 t=5338512u,p=r4-4;ST(u32,4,p,5746383u,5746378u);r4=p;pc=t;goto out;}
L57aecf:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(980u+r4),5746387u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,5746394u);
if(zf)goto L57b461;
L57aee4:steps+=1;
goto L57aef4;
L57aef0:steps+=1;
r0=LD(u32,4,(24u+r4),5746416u);
L57aef4:steps+=4;
r1=(u32)(i32)(i8)(LD(u8,1,(980u+r4+(r7<<0)),5746420u));
{u32 x=r1,y=(34u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,5746431u);
if(zf)goto L57af24;
L57af05:steps+=2;
{u32 x=r1,y=(47u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57b15f;
L57af0e:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57b44c;
L57af16:steps+=1;
goto L57b0a4;
L57af20:steps+=1;
r7=LD(u32,4,(20u+r4),5746464u);
L57af24:steps+=6;
r0=(u32)(i32)(i8)(LD(u8,1,(981u+r4+(r7<<0)),5746468u));
r1=LD(u32,4,(24u+r4),5746476u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(92u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,5746486u);
if(!zf)goto L57af4a;
L57af3c:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5746468u;goto out_flags;}goto L57af24;}
L57af40:steps+=2;
ST(u32,4,(24u+r4),0u,5746496u);
{if(steps>=X->end){pc=5746468u;goto out_flags;}goto L57af24;}
L57af4a:steps+=2;
{u32 x=r0,y=(34u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57af59;
L57af4f:steps+=2;
{u32 x=r1,y=(92u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5746468u;goto out_flags;}goto L57af24;}
L57af54:steps+=1;
goto L57b44c;
L57af59:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5746468u;goto out_flags;}goto L57af24;}
L57af5f:steps+=2;
{u32 x=r1,y=(92u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57afcd;
L57af64:steps+=8;
r0=LD(u32,4,(212u+r4),5746532u);
r1=LD(u32,4,(4u+r0),5746539u);
{u32 x=LD(u32,4,(16u+r4),5746542u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5746542u);}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5746547u);r4=p;}
r1=(216u+r4+(r1<<0));
ST(u32,4,(24u+r4),4294967295u,5746556u);
ST(u32,4,(28u+r4),r3,5746564u);
{u32 t=5338208u,p=r4-4;ST(u32,4,p,5746573u,5746568u);r4=p;pc=t;goto out;}
L57af8d:steps+=7;
r1=(980u+r4);
r2=(212u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5746587u);r4=p;}
{u32 x=8192u,p=r4-4;ST(u32,4,p,x,5746588u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5746593u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5746594u);r4=p;}
{u32 t=5338512u,p=r4-4;ST(u32,4,p,5746600u,5746595u);r4=p;pc=t;goto out;}
L57afa8:steps+=2;
{u32 x=LD(u8,1,(980u+r4),5746600u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5746464u;goto out_flags;}goto L57af20;}
L57afb5:steps+=4;
r0=LD(u32,4,(212u+r4),5746613u);
r1=LD(u32,4,(4u+r0),5746620u);
{u32 x=LD(u8,1,(220u+r4+(r1<<0)),5746623u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5746464u;goto out_flags;}goto L57af20;}
L57afcd:steps+=4;
r0=LD(u32,4,(132u+r4),5746637u);
r6=16u;
{u32 x=LD(u32,4,(152u+r4),5746649u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L57afe9;
L57afe2:steps+=1;
r0=(132u+r4);
L57afe9:steps+=4;
r2=LD(u32,4,(16u+r4),5746665u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5746669u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5746670u);r4=p;}
{u32 x=8119052u,p=r4-4;ST(u32,4,p,x,5746671u);r4=p;}
L57aff4:steps+=3;
r0=(480u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5746683u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5746689u,5746684u);r4=p;pc=t;goto out;}
L57b001:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5746692u);r4=p;}
{u32 x=8119100u,p=r4-4;ST(u32,4,p,x,5746693u);r4=p;}
r1=(476u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5746705u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5746706u);r4=p;}
{u32 t=LD(u32,4,(7963496u),5746707u),p=r4-4;ST(u32,4,p,5746713u,5746707u);r4=p;pc=t;goto out;}
L57b019:steps+=3;
r1=(304u+r4);
ST(u8,1,(9192u+r4),1u,5746720u);
{u32 t=5334368u,p=r4-4;ST(u32,4,p,5746733u,5746728u);r4=p;pc=t;goto out;}
L57b02d:steps+=4;
r2=(304u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5746740u);r4=p;}
ST(u32,4,(308u+r4),7964476u,5746741u);
{u32 t=7470944u,p=r4-4;ST(u32,4,p,5746757u,5746752u);r4=p;pc=t;goto out;}
L57b045:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(152u+r4),5746760u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57b061;
L57b051:steps+=3;
r0=LD(u32,4,(132u+r4),5746769u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5746776u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5746782u,5746777u);r4=p;pc=t;goto out;}
L57b05e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57b061:steps+=3;
{u32 x=LD(u32,4,(208u+r4),5746785u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(152u+r4),15u,5746792u);
ST(u32,4,(148u+r4),r3,5746803u);
L57b07a:steps+=2;
ST(u8,1,(132u+r4),0u,5746810u);
if(cf)goto L57b094;
L57b084:steps+=3;
r1=LD(u32,4,(188u+r4),5746820u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5746827u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5746833u,5746828u);r4=p;pc=t;goto out;}
L57b091:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57b094:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L57b847;
L57b0a0:steps+=1;
r7=LD(u32,4,(20u+r4),5746848u);
L57b0a4:steps+=7;
r0=(u32)(i32)(i8)(LD(u8,1,(981u+r4+(r7<<0)),5746852u));
r1=LD(u32,4,(24u+r4),5746860u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,5746871u);
if(!zf){if(steps>=X->end){pc=5746852u;goto out_flags;}goto L57b0a4;}
L57b0bd:steps+=2;
{u32 x=r1,y=(92u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57b157;
L57b0c6:steps+=8;
r2=LD(u32,4,(212u+r4),5746886u);
r1=LD(u32,4,(4u+r2),5746893u);
{u32 x=LD(u32,4,(16u+r4),5746896u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5746896u);}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5746901u);r4=p;}
r1=(216u+r4+(r1<<0));
ST(u32,4,(24u+r4),4294967295u,5746910u);
ST(u32,4,(28u+r4),r3,5746918u);
{u32 t=5338208u,p=r4-4;ST(u32,4,p,5746927u,5746922u);r4=p;pc=t;goto out;}
L57b0ef:steps+=7;
r1=(212u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5746934u);r4=p;}
{u32 x=8192u,p=r4-4;ST(u32,4,p,x,5746935u);r4=p;}
r0=(988u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5746947u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5746948u);r4=p;}
{u32 t=5338512u,p=r4-4;ST(u32,4,p,5746954u,5746949u);r4=p;pc=t;goto out;}
L57b10a:steps+=2;
{u32 x=LD(u8,1,(980u+r4),5746954u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5746848u;goto out_flags;}goto L57b0a0;}
L57b113:steps+=4;
r2=LD(u32,4,(212u+r4),5746963u);
r0=LD(u32,4,(4u+r2),5746970u);
{u32 x=LD(u8,1,(220u+r4+(r0<<0)),5746973u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5746848u;goto out_flags;}goto L57b0a0;}
L57b12b:steps+=4;
r0=LD(u32,4,(132u+r4),5746987u);
r6=16u;
{u32 x=LD(u32,4,(152u+r4),5746999u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L57b147;
L57b140:steps+=1;
r0=(132u+r4);
L57b147:steps+=5;
r2=LD(u32,4,(16u+r4),5747015u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5747019u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5747020u);r4=p;}
{u32 x=8119116u,p=r4-4;ST(u32,4,p,x,5747021u);r4=p;}
{if(steps>=X->end){pc=5746676u;goto out_flags;}goto L57aff4;}
L57b157:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L57b44c;
L57b15f:steps+=2;
{u32 x=r1,y=(42u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57b23d;
L57b168:steps+=2;
{u32 x=r0,y=(47u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57b44c;
L57b171:steps+=1;
goto L57b184;
L57b180:steps+=1;
r7=LD(u32,4,(20u+r4),5747072u);
L57b184:steps+=6;
r0=(u32)(i32)(i8)(LD(u8,1,(981u+r4+(r7<<0)),5747076u));
r1=LD(u32,4,(24u+r4),5747084u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(47u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,5747094u);
if(!zf)goto L57b1a6;
L57b19c:steps+=2;
{u32 x=r1,y=(42u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5747076u;goto out_flags;}goto L57b184;}
L57b1a1:steps+=1;
goto L57b44c;
L57b1a6:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5747076u;goto out_flags;}goto L57b184;}
L57b1ac:steps+=8;
r1=LD(u32,4,(212u+r4),5747116u);
r1=LD(u32,4,(4u+r1),5747123u);
{u32 x=LD(u32,4,(16u+r4),5747126u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5747126u);}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5747131u);r4=p;}
r1=(216u+r4+(r1<<0));
ST(u32,4,(24u+r4),4294967295u,5747140u);
ST(u32,4,(28u+r4),r3,5747148u);
{u32 t=5338208u,p=r4-4;ST(u32,4,p,5747157u,5747152u);r4=p;pc=t;goto out;}
L57b1d5:steps+=7;
r2=(980u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5747164u);r4=p;}
{u32 x=8192u,p=r4-4;ST(u32,4,p,x,5747165u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5747170u);r4=p;}
r0=(224u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5747178u);r4=p;}
{u32 t=5338512u,p=r4-4;ST(u32,4,p,5747184u,5747179u);r4=p;pc=t;goto out;}
L57b1f0:steps+=2;
{u32 x=LD(u8,1,(980u+r4),5747184u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5747072u;goto out_flags;}goto L57b180;}
L57b1f9:steps+=4;
r1=LD(u32,4,(212u+r4),5747193u);
r2=LD(u32,4,(4u+r1),5747200u);
{u32 x=LD(u8,1,(220u+r4+(r2<<0)),5747203u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5747072u;goto out_flags;}goto L57b180;}
L57b211:steps+=4;
r0=LD(u32,4,(132u+r4),5747217u);
r6=16u;
{u32 x=LD(u32,4,(152u+r4),5747229u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L57b22d;
L57b226:steps+=1;
r0=(132u+r4);
L57b22d:steps+=5;
r2=LD(u32,4,(16u+r4),5747245u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5747249u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5747250u);r4=p;}
{u32 x=8119168u,p=r4-4;ST(u32,4,p,x,5747251u);r4=p;}
{if(steps>=X->end){pc=5746676u;goto out_flags;}goto L57aff4;}
L57b23d:steps+=2;
{u32 x=r1,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57b44c;
L57b246:steps+=2;
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L57b26a;
L57b24b:steps+=2;
{u32 x=LD(u8,1,(979u+r4+(r7<<0)),5747275u),y=(77u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57b26a;
L57b255:steps+=3;
r0=LD(u8,1,(978u+r4+(r7<<0)),5747285u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5747293u);r4=p;}
{u32 t=7568702u,p=r4-4;ST(u32,4,p,5747299u,5747294u);r4=p;pc=t;goto out;}
L57b263:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57b2c2;
L57b26a:steps+=2;
{u32 x=r7,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L57b44c;
L57b273:steps+=3;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(979u+r4+(r7<<0)),5747315u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(49u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L57b44c;
L57b283:steps+=2;
{u32 x=((r3>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L57b44c;
L57b28c:steps+=2;
{u32 x=LD(u8,1,(978u+r4+(r7<<0)),5747340u),y=(77u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57b44c;
L57b29a:steps+=3;
r1=LD(u8,1,(977u+r4+(r7<<0)),5747354u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5747362u);r4=p;}
{u32 t=7568702u,p=r4-4;ST(u32,4,p,5747368u,5747363u);r4=p;pc=t;goto out;}
L57b2a8:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57b44c;
L57b2b3:steps+=4;
r0=(u32)(i32)(i8)(((r3>>0)&255u));
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57b44c;
L57b2c2:steps+=5;
r0=LD(u32,4,(32u+r4),5747394u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(52u+r4),5747400u);
r3=LD(u32,4,(4u+r6),5747404u);
if(zf)goto L57b2d5;
L57b2d1:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57b2de;
L57b2d5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5747418u,5747413u);r4=p;pc=t;goto out;}
L57b2da:steps+=1;
r0=LD(u32,4,(32u+r4),5747418u);
L57b2de:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5747422u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57b31b;
L57b2e4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57b2f1;
L57b2e8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5747437u,5747432u);r4=p;pc=t;goto out;}
L57b2ed:steps+=1;
r0=LD(u32,4,(32u+r4),5747437u);
L57b2f1:steps+=3;
r2=LD(u32,4,(36u+r4),5747441u);
{u32 x=r2,y=(LD(u32,4,(4u+r0),5747445u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57b303;
L57b2fa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5747455u,5747450u);r4=p;pc=t;goto out;}
L57b2ff:steps+=1;
r0=LD(u32,4,(32u+r4),5747455u);
L57b303:steps+=4;
r1=LD(u32,4,(36u+r4),5747459u);
r2=LD(u32,4,(20u+r1),5747463u);
{u32 x=r2,y=(LD(u32,4,(16u+r4),5747466u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L57b31b;
L57b310:steps+=2;
r6=(32u+r4);
{u32 t=5815952u,p=r4-4;ST(u32,4,p,5747481u,5747476u);r4=p;pc=t;goto out;}
L57b319:steps+=1;
{if(steps>=X->end){pc=5747394u;goto out_flags;}goto L57b2c2;}
L57b31b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5747485u);
if(zf)goto L57b326;
L57b322:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57b32b;
L57b326:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5747499u,5747494u);r4=p;pc=t;goto out;}
L57b32b:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5747499u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57b44c;
L57b335:steps+=2;
{u32 x=LD(u32,4,(32u+r4),5747509u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57b341;
L57b33c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5747521u,5747516u);r4=p;pc=t;goto out;}
L57b341:steps+=4;
r0=LD(u32,4,(32u+r4),5747521u);
r1=LD(u32,4,(36u+r4),5747525u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),5747529u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57b353;
L57b34e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5747539u,5747534u);r4=p;pc=t;goto out;}
L57b353:steps+=4;
r2=LD(u32,4,(16u+r4),5747539u);
r0=LD(u32,4,(36u+r4),5747543u);
{u32 x=LD(u32,4,(20u+r0),5747547u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57b44c;
L57b364:steps+=4;
r2=LD(u32,4,(32u+r4),5747556u);
r1=r0;
{u32 x=r1,y=(LD(u32,4,(4u+r2),5747562u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57b374;
L57b36f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5747572u,5747567u);r4=p;pc=t;goto out;}
L57b374:steps+=5;
r0=LD(u32,4,(36u+r4),5747572u);
r1=LD(u32,4,(16u+r0),5747576u);
r6=(32u+r4);
ST(u32,4,(56u+r4),r1,5747583u);
{u32 t=5815952u,p=r4-4;ST(u32,4,p,5747592u,5747587u);r4=p;pc=t;goto out;}
L57b388:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5747592u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5747592u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5747596u;if(X->exec(X->cpu,5,67216238182492ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5747596u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(40u+r4),r0,5747600u);
ST(u32,4,(180u+r4),15u,5747604u);
ST(u32,4,(176u+r4),r0,5747615u);
ST(u8,1,(160u+r4),((r0>>0)&255u),5747622u);
r6=(981u+r4+(r7<<0));
r7=(156u+r4);
r3=r6;
ST(u8,1,(9192u+r4),3u,5747645u);
{u32 t=5745376u,p=r4-4;ST(u32,4,p,5747658u,5747653u);r4=p;pc=t;goto out;}
L57b3ca:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57b3ee;
L57b3ce:steps+=3;
r7=(40u+r4);
r1=r6;
{u32 t=5744640u,p=r4-4;ST(u32,4,p,5747673u,5747668u);r4=p;pc=t;goto out;}
L57b3d9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57b3ee;
L57b3dd:steps+=2;
r2=(92u+r4);
{u32 t=5745184u,p=r4-4;ST(u32,4,p,5747686u,5747681u);r4=p;pc=t;goto out;}
L57b3e6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57b4e9;
L57b3ee:steps+=3;
r6=LD(u32,4,(56u+r4),5747694u);
{u32 x=LD(u8,1,(0u+r6),5747698u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57b3fe;
L57b3f7:steps+=2;
r1=r6;
{u32 t=5744240u,p=r4-4;ST(u32,4,p,5747710u,5747705u);r4=p;pc=t;goto out;}
L57b3fe:steps+=11;
r6=LD(u32,4,(1u+r6),5747710u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5747713u;if(X->exec(X->cpu,4,67216238182492ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5747713u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(40u+r4),5747717u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5747721u;if(X->exec(X->cpu,5,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5747721u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5747724u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5747726u);r4=p;}
r0=(164u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5747735u);r4=p;}
r1=(16u+r6);
ST(u32,4,(4u+r6),r2,5747739u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5747747u,5747742u);r4=p;pc=t;goto out;}
L57b423:steps+=4;
ST(u8,1,(0u+r6),1u,5747747u);
ST(u8,1,(9192u+r4),2u,5747750u);
{u32 x=LD(u32,4,(180u+r4),5747758u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57b448;
L57b438:steps+=3;
r1=LD(u32,4,(160u+r4),5747768u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5747775u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5747781u,5747776u);r4=p;pc=t;goto out;}
L57b445:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57b448:steps+=1;
r7=LD(u32,4,(20u+r4),5747784u);
L57b44c:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(980u+r4+(r7<<0)),5747791u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,5747799u);
if(!zf){if(steps>=X->end){pc=5746416u;goto out_flags;}goto L57aef0;}
L57b461:steps+=5;
r2=LD(u32,4,(212u+r4),5747809u);
r0=LD(u32,4,(4u+r2),5747816u);
{u32 x=LD(u32,4,(16u+r4),5747819u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5747819u);}
{u32 x=LD(u8,1,(220u+r4+(r0<<0)),5747824u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5746342u;goto out_flags;}goto L57aea6;}
L57b47e:steps+=3;
r1=(304u+r4);
ST(u8,1,(9192u+r4),1u,5747845u);
{u32 t=5334368u,p=r4-4;ST(u32,4,p,5747858u,5747853u);r4=p;pc=t;goto out;}
L57b492:steps+=4;
r0=(304u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5747865u);r4=p;}
ST(u32,4,(308u+r4),7964476u,5747866u);
{u32 t=7470944u,p=r4-4;ST(u32,4,p,5747882u,5747877u);r4=p;pc=t;goto out;}
L57b4aa:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(9192u+r4),0u,5747885u);
{u32 x=LD(u32,4,(152u+r4),5747893u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57b4cf;
L57b4bf:steps+=3;
r1=LD(u32,4,(132u+r4),5747903u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5747910u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5747916u,5747911u);r4=p;pc=t;goto out;}
L57b4cc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57b4cf:steps+=2;
r6=(44u+r4);
{u32 t=5815744u,p=r4-4;ST(u32,4,p,5747928u,5747923u);r4=p;pc=t;goto out;}
L57b4d8:steps+=4;
r6=LD(u32,4,(48u+r4),5747928u);
r3=LD(u32,4,(44u+r4),5747932u);
r0=LD(u32,4,(60u+r4),5747936u);
{if(steps>=X->end){pc=5746000u;goto out_flags;}goto L57ad50;}
L57b4e9:steps+=4;
r0=LD(u32,4,(132u+r4),5747945u);
r6=16u;
{u32 x=LD(u32,4,(152u+r4),5747957u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L57b505;
L57b4fe:steps+=1;
r0=(132u+r4);
L57b505:steps+=7;
r2=LD(u32,4,(16u+r4),5747973u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5747977u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5747978u);r4=p;}
r0=(476u+r4);
{u32 x=8119216u,p=r4-4;ST(u32,4,p,x,5747986u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5747991u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5747997u,5747992u);r4=p;pc=t;goto out;}
L57b51d:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5748000u);r4=p;}
{u32 x=8119100u,p=r4-4;ST(u32,4,p,x,5748001u);r4=p;}
r1=(476u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5748013u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5748016u);r4=p;}
{u32 t=LD(u32,4,(7963496u),5748017u),p=r4-4;ST(u32,4,p,5748023u,5748017u);r4=p;pc=t;goto out;}
L57b537:steps+=2;
{u32 x=LD(u32,4,(180u+r4),5748023u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57b550;
L57b540:steps+=3;
r2=LD(u32,4,(160u+r4),5748032u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5748039u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5748045u,5748040u);r4=p;pc=t;goto out;}
L57b54d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57b550:steps+=7;
r7=15u;
r1=(304u+r4);
ST(u32,4,(180u+r4),r7,5748060u);
ST(u32,4,(176u+r4),r3,5748067u);
ST(u8,1,(160u+r4),((r3>>0)&255u),5748074u);
ST(u8,1,(9192u+r4),1u,5748081u);
{u32 t=5334368u,p=r4-4;ST(u32,4,p,5748094u,5748089u);r4=p;pc=t;goto out;}
L57b57e:steps+=4;
r0=(304u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5748101u);r4=p;}
ST(u32,4,(308u+r4),7964476u,5748102u);
{u32 t=7470944u,p=r4-4;ST(u32,4,p,5748118u,5748113u);r4=p;pc=t;goto out;}
L57b596:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(152u+r4),5748121u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57b5b2;
L57b5a2:steps+=3;
r1=LD(u32,4,(132u+r4),5748130u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5748137u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5748143u,5748138u);r4=p;pc=t;goto out;}
L57b5af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57b5b2:steps+=5;
{u32 x=LD(u32,4,(208u+r4),5748146u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(152u+r4),r7,5748153u);
ST(u32,4,(148u+r4),r3,5748160u);
ST(u8,1,(132u+r4),((r3>>0)&255u),5748167u);
if(cf){if(steps>=X->end){pc=5746836u;goto out_flags;}goto L57b094;}
L57b5d4:steps+=3;
r2=LD(u32,4,(188u+r4),5748180u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5748187u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5748193u,5748188u);r4=p;pc=t;goto out;}
L57b5e1:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L57b847;
L57b5eb:steps+=7;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,5748203u);r4=p;}
{u32 x=8119288u,p=r4-4;ST(u32,4,p,x,5748205u);r4=p;}
r1=(164u+r4);
ST(u32,4,(188u+r4),15u,5748217u);
ST(u32,4,(184u+r4),0u,5748228u);
ST(u8,1,(168u+r4),0u,5748239u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5748252u,5748247u);r4=p;pc=t;goto out;}
L57b61c:steps+=7;
r0=(128u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5748259u);r4=p;}
r1=(160u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5748267u);r4=p;}
r6=(72u+r4);
ST(u8,1,(9200u+r4),4u,5748272u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5748285u,5748280u);r4=p;pc=t;goto out;}
L57b63d:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5748285u);r4=p;}
r7=8119272u;
r6=(112u+r4);
ST(u8,1,(9204u+r4),5u,5748295u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5748308u,5748303u);r4=p;pc=t;goto out;}
L57b654:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),5748311u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57b661;
L57b65c:steps+=2;
r0=LD(u32,4,(4u+r0),5748316u);
goto L57b664;
L57b661:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L57b664:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5748324u);r4=p;}
{u32 x=8119256u,p=r4-4;ST(u32,4,p,x,5748325u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5748330u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5748333u);r4=p;}
{u32 t=LD(u32,4,(7963496u),5748334u),p=r4-4;ST(u32,4,p,5748340u,5748334u);r4=p;pc=t;goto out;}
L57b674:steps+=2;
{u32 x=LD(u32,4,(124u+r4),5748340u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57b687;
L57b67a:steps+=3;
r2=LD(u32,4,(104u+r4),5748346u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5748350u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5748356u,5748351u);r4=p;pc=t;goto out;}
L57b684:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57b687:steps+=6;
{u32 x=LD(u32,4,(88u+r4),5748359u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(124u+r4),r7,5748368u);
ST(u32,4,(120u+r4),r6,5748372u);
ST(u8,1,(104u+r4),0u,5748376u);
if(cf)goto L57b6ac;
L57b69f:steps+=3;
r0=LD(u32,4,(68u+r4),5748383u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5748387u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5748393u,5748388u);r4=p;pc=t;goto out;}
L57b6a9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57b6ac:steps+=5;
{u32 x=LD(u32,4,(180u+r4),5748396u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r7,5748403u);
ST(u32,4,(84u+r4),r6,5748407u);
ST(u8,1,(68u+r4),0u,5748411u);
if(cf)goto L57b6d2;
L57b6c2:steps+=3;
r1=LD(u32,4,(160u+r4),5748418u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5748425u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5748431u,5748426u);r4=p;pc=t;goto out;}
L57b6cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57b6d2:steps+=3;
r1=(304u+r4);
ST(u8,1,(9192u+r4),1u,5748441u);
{u32 t=5334368u,p=r4-4;ST(u32,4,p,5748454u,5748449u);r4=p;pc=t;goto out;}
L57b6e6:steps+=4;
r2=(304u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5748461u);r4=p;}
ST(u32,4,(308u+r4),7964476u,5748462u);
{u32 t=7470944u,p=r4-4;ST(u32,4,p,5748478u,5748473u);r4=p;pc=t;goto out;}
L57b6fe:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(152u+r4),5748481u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57b71a;
L57b70a:steps+=3;
r0=LD(u32,4,(132u+r4),5748490u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5748497u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5748503u,5748498u);r4=p;pc=t;goto out;}
L57b717:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57b71a:steps+=4;
{u32 x=LD(u32,4,(208u+r4),5748506u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(152u+r4),r7,5748513u);
ST(u32,4,(148u+r4),r6,5748520u);
{if(steps>=X->end){pc=5746810u;goto out_flags;}goto L57b07a;}
L57b734:steps+=2;
{u32 x=LD(u8,1,(31u+r4),5748532u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57b82b;
L57b73f:steps+=2;
{u32 x=LD(u32,4,(204u+r4),5748543u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57b75c;
L57b749:steps+=4;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5748553u);r4=p;}
{u32 x=8118056u,p=r4-4;ST(u32,4,p,x,5748555u);r4=p;}
r1=(192u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5748572u,5748567u);r4=p;pc=t;goto out;}
L57b75c:steps+=9;
{u32 x=54u,p=r4-4;ST(u32,4,p,x,5748572u);r4=p;}
r3=15u;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=8119328u,p=r4-4;ST(u32,4,p,x,5748581u);r4=p;}
r1=(136u+r4);
ST(u32,4,(160u+r4),r3,5748593u);
ST(u32,4,(156u+r4),r7,5748600u);
ST(u8,1,(140u+r4),0u,5748607u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5748620u,5748615u);r4=p;pc=t;goto out;}
L57b78c:steps+=7;
r2=(184u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5748627u);r4=p;}
r0=(132u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5748635u);r4=p;}
r6=(72u+r4);
ST(u8,1,(9200u+r4),6u,5748640u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5748653u,5748648u);r4=p;pc=t;goto out;}
L57b7ad:steps+=4;
r6=16u;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),5748661u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57b7bf;
L57b7ba:steps+=2;
r0=LD(u32,4,(4u+r0),5748666u);
goto L57b7c2;
L57b7bf:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L57b7c2:steps+=5;
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5748674u);r4=p;}
{u32 x=8119312u,p=r4-4;ST(u32,4,p,x,5748676u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5748681u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5748682u);r4=p;}
{u32 t=LD(u32,4,(7963496u),5748683u),p=r4-4;ST(u32,4,p,5748689u,5748683u);r4=p;pc=t;goto out;}
L57b7d1:steps+=2;
{u32 x=LD(u32,4,(88u+r4),5748689u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57b7e4;
L57b7d7:steps+=3;
r1=LD(u32,4,(68u+r4),5748695u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5748699u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5748705u,5748700u);r4=p;pc=t;goto out;}
L57b7e1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57b7e4:steps+=5;
{u32 x=LD(u32,4,(152u+r4),5748708u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,5748715u);
ST(u32,4,(84u+r4),r7,5748719u);
ST(u8,1,(68u+r4),0u,5748723u);
if(cf)goto L57b80a;
L57b7fa:steps+=3;
r2=LD(u32,4,(132u+r4),5748730u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5748737u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5748743u,5748738u);r4=p;pc=t;goto out;}
L57b800:steps+=7;
{u32 x=LD(u8,1,(4294967272u+r2),5748736u),y=(((r2>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967272u+r2),z,5748736u);}
{u32 x=r2,y=(LD(u32,4,(3296919579u+r1),5748739u))&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r0=(r0&4294902015u)|((((u32)(36u))<<8)&65280u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5748749u;if(X->exec(X->cpu,3,65996467470336ull,17179869185ull,0ull)){X->fault=3;*X->steps=steps;return 5748749u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u8,1,(0u+r0),5748751u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,5748751u);}
if(cf){if(steps>=X->end){pc=5746836u;goto out_flags;}goto L57b094;}
goto L57b817;
L57b807:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57b80a:steps+=2;
{u32 x=LD(u32,4,(208u+r4),5748746u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5746836u;goto out_flags;}goto L57b094;}
L57b817:steps+=3;
r0=LD(u32,4,(188u+r4),5748759u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5748766u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5748772u,5748767u);r4=p;pc=t;goto out;}
L57b824:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L57b847;
L57b82b:steps+=2;
{u32 x=LD(u32,4,(208u+r4),5748779u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57b845;
L57b835:steps+=3;
r1=LD(u32,4,(188u+r4),5748789u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5748796u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5748802u,5748797u);r4=p;pc=t;goto out;}
L57b842:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57b845:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L57b847:steps+=9;
r1=LD(u32,4,(9184u+r4),5748807u);
ST(u32,4,(0u+X->fs),r1,5748814u);
{u32 x=LD(u32,4,r4,5748821u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5748822u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5748823u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5748824u);r4+=4;r3=x;}
r1=LD(u32,4,(9160u+r4),5748825u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5748839u,5748834u);r4=p;pc=t;goto out;}
L57b867:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5748841u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5748842u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57b870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5748848u:goto L57b870;
default:goto out_flags;}
L57b870:steps+=3;
ST(u32,4,(0u+r0),8119876u,5748848u);
ST(u8,1,(4u+r0),0u,5748854u);
{pc=LD(u32,4,r4,5748858u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57b880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5748864u:goto L57b880;
case 5748872u:goto L57b888;
case 5748879u:goto L57b88f;
case 5748885u:goto L57b895;
case 5748888u:goto L57b898;
default:goto out_flags;}
L57b880:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5748864u);r4=p;}
r6=r1;
{u32 t=5748896u,p=r4-4;ST(u32,4,p,5748872u,5748867u);r4=p;pc=t;goto out;}
L57b888:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5748872u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57b898;
L57b88f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5748879u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5748885u,5748880u);r4=p;pc=t;goto out;}
L57b895:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57b898:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5748890u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5748891u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57b8a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5748896u:goto L57b8a0;
default:goto out_flags;}
L57b8a0:steps+=2;
ST(u32,4,(0u+r1),8119876u,5748896u);
{pc=LD(u32,4,r4,5748902u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57b8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5748912u:goto L57b8b0;
case 5748917u:goto L57b8b5;
default:goto out_flags;}
L57b8b0:steps+=1;
{u32 t=5748848u,p=r4-4;ST(u32,4,p,5748917u,5748912u);r4=p;pc=t;goto out;}
L57b8b5:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),8119888u,5748919u);
ST(u32,4,(32u+r0),15u,5748925u);
ST(u32,4,(28u+r0),r1,5748932u);
ST(u8,1,(12u+r0),((r1>>0)&255u),5748935u);
ST(u8,1,(4u+r0),((r1>>0)&255u),5748938u);
ST(u32,4,(36u+r0),r1,5748941u);
{pc=LD(u32,4,r4,5748944u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57b8e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5748960u:goto L57b8e0;
case 5748968u:goto L57b8e8;
case 5748975u:goto L57b8ef;
case 5748981u:goto L57b8f5;
case 5748984u:goto L57b8f8;
default:goto out_flags;}
L57b8e0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5748960u);r4=p;}
r6=r1;
{u32 t=5749136u,p=r4-4;ST(u32,4,p,5748968u,5748963u);r4=p;pc=t;goto out;}
L57b8e8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5748968u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57b8f8;
L57b8ef:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5748975u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5748981u,5748976u);r4=p;pc=t;goto out;}
L57b8f5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57b8f8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5748986u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5748987u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57b900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5748992u:goto L57b900;
case 5749043u:goto L57b933;
case 5749083u:goto L57b95b;
case 5749096u:goto L57b968;
case 5749106u:goto L57b972;
case 5749109u:goto L57b975;
default:goto out_flags;}
L57b900:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5748992u);r4=p;}
{u32 x=7794352u,p=r4-4;ST(u32,4,p,x,5748994u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5748999u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5749005u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5749006u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5749007u);r4=p;}
r0=LD(u32,4,(8474856u),5749008u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5749015u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5749020u);
ST(u32,4,(8u+r4),r6,5749026u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
ST(u32,4,(20u+r4),r3,5749034u);
{u32 t=5748848u,p=r4-4;ST(u32,4,p,5749043u,5749038u);r4=p;pc=t;goto out;}
L57b933:steps+=11;
ST(u8,1,(20u+r4),1u,5749043u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5749048u);r4=p;}
r1=(8u+r6);
ST(u32,4,(0u+r6),8119888u,5749053u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5749059u);r4=p;}
r0=(36u+r4);
ST(u32,4,(24u+r1),15u,5749064u);
ST(u32,4,(20u+r1),r3,5749071u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5749074u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),5749075u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5749083u,5749078u);r4=p;pc=t;goto out;}
L57b95b:steps+=4;
{u32 x=LD(u32,4,(52u+r4),5749083u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r3>>0)&255u),5749088u);
ST(u32,4,(36u+r6),r3,5749091u);
if(cf)goto L57b975;
L57b968:steps+=3;
r1=LD(u32,4,(32u+r4),5749096u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5749100u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5749106u,5749101u);r4=p;pc=t;goto out;}
L57b972:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57b975:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),5749111u);
ST(u32,4,(0u+X->fs),r1,5749115u);
{u32 x=LD(u32,4,r4,5749122u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5749123u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5749127u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57b990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5749136u:goto L57b990;
case 5749197u:goto L57b9cd;
case 5749205u:goto L57b9d5;
case 5749211u:goto L57b9db;
case 5749220u:goto L57b9e4;
case 5749223u:goto L57b9e7;
case 5749248u:goto L57ba00;
default:goto out_flags;}
L57b990:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5749136u);r4=p;}
{u32 x=7789635u,p=r4-4;ST(u32,4,p,x,5749138u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5749143u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5749149u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5749150u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5749151u);r4=p;}
r0=LD(u32,4,(8474856u),5749152u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5749159u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5749164u);
r6=r1;
ST(u32,4,(8u+r4),r6,5749172u);
ST(u32,4,(0u+r6),8119888u,5749176u);
ST(u32,4,(20u+r4),1u,5749182u);
r1=LD(u32,4,(36u+r6),5749190u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57b9d5;
L57b9cd:steps+=4;
r0=LD(u32,4,(0u+r1),5749197u);
r2=LD(u32,4,(0u+r0),5749199u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5749201u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5749205u,5749203u);r4=p;pc=t;goto out;}
L57b9d5:steps+=2;
{u32 x=LD(u32,4,(32u+r6),5749205u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57b9e7;
L57b9db:steps+=3;
r0=LD(u32,4,(12u+r6),5749211u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5749214u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5749220u,5749215u);r4=p;pc=t;goto out;}
L57b9e4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57b9e7:steps+=5;
ST(u32,4,(32u+r6),15u,5749223u);
ST(u32,4,(28u+r6),0u,5749230u);
r1=r6;
ST(u8,1,(12u+r6),0u,5749239u);
{u32 t=5748896u,p=r4-4;ST(u32,4,p,5749248u,5749243u);r4=p;pc=t;goto out;}
L57ba00:steps+=6;
r1=LD(u32,4,(12u+r4),5749248u);
ST(u32,4,(0u+X->fs),r1,5749252u);
{u32 x=LD(u32,4,r4,5749259u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5749260u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5749264u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57ba20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5749280u:goto L57ba20;
case 5749324u:goto L57ba4c;
case 5749343u:goto L57ba5f;
case 5749349u:goto L57ba65;
case 5749353u:goto L57ba69;
case 5749355u:goto L57ba6b;
case 5749369u:goto L57ba79;
case 5749379u:goto L57ba83;
case 5749382u:goto L57ba86;
default:goto out_flags;}
L57ba20:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5749280u);r4=p;}
{u32 x=7794299u,p=r4-4;ST(u32,4,p,x,5749282u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5749287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5749293u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5749294u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5749295u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5749296u);r4=p;}
r0=LD(u32,4,(8474856u),5749297u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5749304u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5749309u);
r7=r1;
{u32 x=40u,p=r4-4;ST(u32,4,p,x,5749317u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5749324u,5749319u);r4=p;pc=t;goto out;}
L57ba4c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,5749327u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,5749333u);
if(zf)goto L57ba69;
L57ba5f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5749343u);r4=p;}
{u32 t=5749408u,p=r4-4;ST(u32,4,p,5749349u,5749344u);r4=p;pc=t;goto out;}
L57ba65:steps+=2;
r6=r0;
goto L57ba6b;
L57ba69:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L57ba6b:steps+=3;
ST(u32,4,(24u+r4),4294967295u,5749355u);
{u32 x=LD(u32,4,(36u+r7),5749363u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57ba86;
L57ba79:steps+=4;
r1=LD(u32,4,(36u+r7),5749369u);
r0=LD(u32,4,(0u+r1),5749372u);
r2=LD(u32,4,(4u+r0),5749374u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5749379u,5749377u);r4=p;pc=t;goto out;}
L57ba83:steps+=1;
ST(u32,4,(36u+r6),r0,5749379u);
L57ba86:steps+=8;
r0=r6;
r1=LD(u32,4,(16u+r4),5749384u);
ST(u32,4,(0u+X->fs),r1,5749388u);
{u32 x=LD(u32,4,r4,5749395u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5749396u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5749397u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5749401u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57baa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5749408u:goto L57baa0;
case 5749497u:goto L57baf9;
default:goto out_flags;}
L57baa0:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5749408u);r4=p;}
{u32 x=7794248u,p=r4-4;ST(u32,4,p,x,5749410u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5749415u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5749421u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5749422u);r4=p;}
r0=LD(u32,4,(8474856u),5749423u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5749430u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,5749435u);
r6=LD(u32,4,(24u+r4),5749441u);
ST(u32,4,(0u+r6),8119876u,5749445u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(4u+r7),5749451u)))<<0)&255u);
ST(u8,1,(4u+r6),((r0>>0)&255u),5749454u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,5749459u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5749463u);r4=p;}
r1=(8u+r6);
ST(u32,4,(0u+r6),8119888u,5749468u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5749474u);r4=p;}
r2=(8u+r7);
ST(u32,4,(24u+r1),15u,5749478u);
ST(u32,4,(20u+r1),r0,5749485u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5749488u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),5749489u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5749497u,5749492u);r4=p;pc=t;goto out;}
L57baf9:steps+=9;
r0=LD(u32,4,(36u+r7),5749497u);
ST(u32,4,(36u+r6),r0,5749500u);
r0=r6;
r1=LD(u32,4,(8u+r4),5749505u);
ST(u32,4,(0u+X->fs),r1,5749509u);
{u32 x=LD(u32,4,r4,5749516u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5749517u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5749521u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57bb20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5749536u:goto L57bb20;
default:goto out_flags;}
L57bb20:steps+=4;
ST(u32,4,(0u+r0),8119876u,5749536u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(4u+r1),5749542u)))<<0)&255u);
ST(u8,1,(4u+r0),((r2>>0)&255u),5749545u);
{pc=LD(u32,4,r4,5749548u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57bb30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5749552u:goto L57bb30;
case 5749593u:goto L57bb59;
default:goto out_flags;}
L57bb30:steps+=11;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5749552u);r4=p;}
{u32 x=7843960u,p=r4-4;ST(u32,4,p,x,5749554u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5749559u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5749565u);r4=p;}
r0=LD(u32,4,(8474856u),5749566u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5749573u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,5749578u);
r0=LD(u32,4,(20u+r4),5749584u);
{u32 t=5748848u,p=r4-4;ST(u32,4,p,5749593u,5749588u);r4=p;pc=t;goto out;}
L57bb59:steps+=11;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),8119900u,5749595u);
ST(u32,4,(12u+r0),r1,5749601u);
ST(u32,4,(16u+r0),r1,5749604u);
ST(u32,4,(20u+r0),r1,5749607u);
ST(u8,1,(4u+r0),1u,5749610u);
r1=LD(u32,4,(4u+r4),5749614u);
ST(u32,4,(0u+X->fs),r1,5749618u);
{u32 x=LD(u32,4,r4,5749625u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5749629u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57bb80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5749632u:goto L57bb80;
case 5749640u:goto L57bb88;
case 5749647u:goto L57bb8f;
case 5749653u:goto L57bb95;
case 5749656u:goto L57bb98;
default:goto out_flags;}
L57bb80:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5749632u);r4=p;}
r6=r1;
{u32 t=5749664u,p=r4-4;ST(u32,4,p,5749640u,5749635u);r4=p;pc=t;goto out;}
L57bb88:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5749640u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57bb98;
L57bb8f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5749647u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5749653u,5749648u);r4=p;pc=t;goto out;}
L57bb95:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57bb98:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5749658u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5749659u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57bba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5749664u:goto L57bba0;
case 5749728u:goto L57bbe0;
case 5749735u:goto L57bbe7;
case 5749747u:goto L57bbf3;
case 5749751u:goto L57bbf7;
case 5749763u:goto L57bc03;
case 5749768u:goto L57bc08;
case 5749778u:goto L57bc12;
case 5749786u:goto L57bc1a;
case 5749791u:goto L57bc1f;
case 5749797u:goto L57bc25;
case 5749803u:goto L57bc2b;
case 5749806u:goto L57bc2e;
case 5749834u:goto L57bc4a;
default:goto out_flags;}
L57bba0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5749664u);r4=p;}
{u32 x=7788355u,p=r4-4;ST(u32,4,p,x,5749666u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5749671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5749677u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5749678u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5749679u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5749680u);r4=p;}
r0=LD(u32,4,(8474856u),5749681u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5749688u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5749693u);
r6=r1;
ST(u32,4,(12u+r4),r6,5749701u);
ST(u32,4,(0u+r6),8119900u,5749705u);
ST(u32,4,(24u+r4),1u,5749711u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r4=(0u+r4);
L57bbe0:steps+=3;
r1=LD(u32,4,(12u+r6),5749728u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57bc1f;
L57bbe7:steps+=5;
r0=LD(u32,4,(16u+r6),5749735u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L57bc1f;
L57bbf3:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57bc03;
L57bbf7:steps+=5;
r0=LD(u32,4,(16u+r6),5749751u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57bc08;
L57bc03:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5749768u,5749763u);r4=p;pc=t;goto out;}
L57bc08:steps+=4;
r0=LD(u32,4,(12u+r6),5749768u);
r1=LD(u32,4,(0u+r0+(r7<<2)),5749771u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57bc1a;
L57bc12:steps+=4;
r2=LD(u32,4,(0u+r1),5749778u);
r0=LD(u32,4,(0u+r2),5749780u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5749782u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5749786u,5749784u);r4=p;pc=t;goto out;}
L57bc1a:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=5749728u;goto out_flags;}goto L57bbe0;}
L57bc1f:steps+=3;
r0=r1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57bc2e;
L57bc25:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5749797u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5749803u,5749798u);r4=p;pc=t;goto out;}
L57bc2b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57bc2e:steps+=5;
r1=r6;
ST(u32,4,(12u+r6),0u,5749808u);
ST(u32,4,(16u+r6),0u,5749815u);
ST(u32,4,(20u+r6),0u,5749822u);
{u32 t=5748896u,p=r4-4;ST(u32,4,p,5749834u,5749829u);r4=p;pc=t;goto out;}
L57bc4a:steps+=7;
r1=LD(u32,4,(16u+r4),5749834u);
ST(u32,4,(0u+X->fs),r1,5749838u);
{u32 x=LD(u32,4,r4,5749845u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5749846u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5749847u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5749851u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57bc60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5749856u:goto L57bc60;
case 5749903u:goto L57bc8f;
case 5749938u:goto L57bcb2;
case 5749945u:goto L57bcb9;
case 5749957u:goto L57bcc5;
case 5749961u:goto L57bcc9;
case 5749973u:goto L57bcd5;
case 5749978u:goto L57bcda;
case 5749991u:goto L57bce7;
case 5750004u:goto L57bcf4;
case 5750015u:goto L57bcff;
default:goto out_flags;}
L57bc60:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5749856u);r4=p;}
{u32 x=7843923u,p=r4-4;ST(u32,4,p,x,5749858u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5749863u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5749869u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5749870u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5749871u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5749872u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5749873u);r4=p;}
r0=LD(u32,4,(8474856u),5749874u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5749881u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5749886u);
r2=LD(u32,4,(36u+r4),5749892u);
r0=r2;
{u32 t=5748848u,p=r4-4;ST(u32,4,p,5749903u,5749898u);r4=p;pc=t;goto out;}
L57bc8f:steps+=11;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,5749905u);
r6=(8u+r2);
ST(u32,4,(0u+r2),8119900u,5749912u);
ST(u32,4,(4u+r6),r3,5749918u);
ST(u32,4,(8u+r6),r3,5749921u);
ST(u32,4,(12u+r6),r3,5749924u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(28u+r4),((r0>>0)&255u),5749929u);
ST(u8,1,(4u+r2),((r0>>0)&255u),5749933u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L57bcb2:steps+=3;
r1=LD(u32,4,(12u+r7),5749938u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57bcff;
L57bcb9:steps+=5;
r0=LD(u32,4,(16u+r7),5749945u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L57bcff;
L57bcc5:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57bcd5;
L57bcc9:steps+=5;
r0=LD(u32,4,(16u+r7),5749961u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57bcda;
L57bcd5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5749978u,5749973u);r4=p;pc=t;goto out;}
L57bcda:steps+=5;
r0=LD(u32,4,(12u+r7),5749978u);
r1=LD(u32,4,(0u+r0+(r5<<2)),5749981u);
r2=LD(u32,4,(0u+r1),5749984u);
r0=LD(u32,4,(4u+r2),5749986u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5749991u,5749989u);r4=p;pc=t;goto out;}
L57bce7:steps+=3;
r3=(16u+r4);
ST(u32,4,(16u+r4),r0,5749995u);
{u32 t=5280528u,p=r4-4;ST(u32,4,p,5750004u,5749999u);r4=p;pc=t;goto out;}
L57bcf4:steps+=4;
r2=LD(u32,4,(36u+r4),5750004u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=5749938u;goto out_flags;}goto L57bcb2;}
L57bcff:steps+=9;
r0=r2;
r1=LD(u32,4,(20u+r4),5750017u);
ST(u32,4,(0u+X->fs),r1,5750021u);
{u32 x=LD(u32,4,r4,5750028u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5750029u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5750030u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5750031u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5750035u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57bd20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5750048u:goto L57bd20;
case 5750068u:goto L57bd34;
case 5750075u:goto L57bd3b;
case 5750087u:goto L57bd47;
case 5750091u:goto L57bd4b;
case 5750103u:goto L57bd57;
case 5750108u:goto L57bd5c;
case 5750118u:goto L57bd66;
case 5750126u:goto L57bd6e;
case 5750131u:goto L57bd73;
case 5750138u:goto L57bd7a;
case 5750143u:goto L57bd7f;
case 5750151u:goto L57bd87;
case 5750156u:goto L57bd8c;
case 5750160u:goto L57bd90;
case 5750186u:goto L57bdaa;
case 5750195u:goto L57bdb3;
case 5750198u:goto L57bdb6;
case 5750205u:goto L57bdbd;
case 5750208u:goto L57bdc0;
case 5750222u:goto L57bdce;
case 5750238u:goto L57bdde;
case 5750242u:goto L57bde2;
case 5750254u:goto L57bdee;
case 5750259u:goto L57bdf3;
case 5750272u:goto L57be00;
case 5750283u:goto L57be0b;
case 5750287u:goto L57be0f;
case 5750295u:goto L57be17;
case 5750299u:goto L57be1b;
case 5750311u:goto L57be27;
case 5750327u:goto L57be37;
case 5750334u:goto L57be3e;
case 5750339u:goto L57be43;
case 5750358u:goto L57be56;
case 5750366u:goto L57be5e;
default:goto out_flags;}
L57bd20:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5750048u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5750057u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5750058u);r4=p;}
r6=LD(u32,4,(8u+r5),5750059u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5750062u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L57bd34:steps+=3;
r1=LD(u32,4,(4u+r6),5750068u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57bd73;
L57bd3b:steps+=5;
r0=LD(u32,4,(8u+r6),5750075u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L57bd73;
L57bd47:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57bd57;
L57bd4b:steps+=5;
r0=LD(u32,4,(8u+r6),5750091u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57bd5c;
L57bd57:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5750108u,5750103u);r4=p;pc=t;goto out;}
L57bd5c:steps+=4;
r0=LD(u32,4,(4u+r6),5750108u);
r1=LD(u32,4,(0u+r0+(r7<<2)),5750111u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57bd6e;
L57bd66:steps+=4;
r2=LD(u32,4,(0u+r1),5750118u);
r0=LD(u32,4,(0u+r2),5750120u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5750122u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5750126u,5750124u);r4=p;pc=t;goto out;}
L57bd6e:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=5750068u;goto out_flags;}goto L57bd34;}
L57bd73:steps+=3;
r3=LD(u32,4,(8u+r6),5750131u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L57bd7f;
L57bd7a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5750143u,5750138u);r4=p;pc=t;goto out;}
L57bd7f:steps+=3;
r7=LD(u32,4,(4u+r6),5750143u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5750146u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L57bd8c;
L57bd87:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5750156u,5750151u);r4=p;pc=t;goto out;}
L57bd8c:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57bdbd;
L57bd90:steps+=8;
r0=LD(u32,4,(8u+r6),5750160u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+(r0<<2));
r2=(0u+r1+(r7<<0));
ST(u32,4,(12u+r4),r2,5750180u);
if(((sf^of)|zf))goto L57bdb6;
L57bdaa:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5750186u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5750187u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5750188u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5750189u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5750195u,5750190u);r4=p;pc=t;goto out;}
L57bdb3:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57bdb6:steps+=2;
r0=LD(u32,4,(12u+r4),5750198u);
ST(u32,4,(8u+r6),r0,5750202u);
L57bdbd:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}

L57bdc0:steps+=4;
r7=LD(u32,4,(12u+r5),5750208u);
r1=LD(u32,4,(12u+r7),5750211u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57be5e;
L57bdce:steps+=5;
r0=LD(u32,4,(16u+r7),5750222u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L57be5e;
L57bdde:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57bdee;
L57bde2:steps+=5;
r0=LD(u32,4,(16u+r7),5750242u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57bdf3;
L57bdee:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5750259u,5750254u);r4=p;pc=t;goto out;}
L57bdf3:steps+=5;
r1=LD(u32,4,(12u+r7),5750259u);
r1=LD(u32,4,(0u+r1+(r3<<2)),5750262u);
r2=LD(u32,4,(0u+r1),5750265u);
r0=LD(u32,4,(4u+r2),5750267u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5750272u,5750270u);r4=p;pc=t;goto out;}
L57be00:steps+=4;
r1=LD(u32,4,(4u+r6),5750272u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,5750277u);
if(!zf)goto L57be0f;
L57be0b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L57be17;
L57be0f:steps+=3;
r7=LD(u32,4,(8u+r6),5750287u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
L57be17:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57be37;
L57be1b:steps+=5;
r2=LD(u32,4,(12u+r6),5750299u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L57be37;
L57be27:steps+=6;
r1=LD(u32,4,(8u+r6),5750311u);
ST(u32,4,(0u+r1),r0,5750314u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,5750319u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=5750208u;goto out_flags;}goto L57bdc0;}
L57be37:steps+=3;
r7=LD(u32,4,(8u+r6),5750327u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L57be43;
L57be3e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5750339u,5750334u);r4=p;pc=t;goto out;}
L57be43:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5750339u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5750340u);r4=p;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5750345u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5750350u);r4=p;}
r0=r6;
{u32 t=5287680u,p=r4-4;ST(u32,4,p,5750358u,5750353u);r4=p;pc=t;goto out;}
L57be56:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=5750208u;goto out_flags;}goto L57bdc0;}
L57be5e:steps+=7;
r0=LD(u32,4,(8u+r5),5750366u);
{u32 x=LD(u32,4,r4,5750369u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5750370u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5750371u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5750374u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5750375u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57be70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5750384u:goto L57be70;
case 5750427u:goto L57be9b;
case 5750446u:goto L57beae;
case 5750452u:goto L57beb4;
case 5750469u:goto L57bec5;
default:goto out_flags;}
L57be70:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5750384u);r4=p;}
{u32 x=7856427u,p=r4-4;ST(u32,4,p,x,5750386u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5750391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5750397u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5750398u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5750399u);r4=p;}
r0=LD(u32,4,(8474856u),5750400u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5750407u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5750412u);
r7=r1;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5750420u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5750427u,5750422u);r4=p;pc=t;goto out;}
L57be9b:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r4),r0,5750430u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,5750436u);
if(zf)goto L57bec5;
L57beae:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5750446u);r4=p;}
{u32 t=5749856u,p=r4-4;ST(u32,4,p,5750452u,5750447u);r4=p;pc=t;goto out;}
L57beb4:steps+=6;
r1=LD(u32,4,(12u+r4),5750452u);
ST(u32,4,(0u+X->fs),r1,5750456u);
{u32 x=LD(u32,4,r4,5750463u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5750464u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5750468u);r4+=4;goto out;}
L57bec5:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r4),5750471u);
ST(u32,4,(0u+X->fs),r1,5750475u);
{u32 x=LD(u32,4,r4,5750482u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5750483u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5750487u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57bee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5750496u:goto L57bee0;
case 5750579u:goto L57bf33;
default:goto out_flags;}
L57bee0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5750496u);r4=p;}
{u32 x=7843862u,p=r4-4;ST(u32,4,p,x,5750498u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5750503u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5750509u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5750510u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5750511u);r4=p;}
r0=LD(u32,4,(8474856u),5750512u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5750519u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5750524u);
r6=LD(u32,4,(28u+r4),5750530u);
ST(u32,4,(0u+r6),8119912u,5750534u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=15u;
ST(u32,4,(32u+r6),r0,5750547u);
ST(u32,4,(28u+r6),r3,5750550u);
ST(u8,1,(12u+r6),((r3>>0)&255u),5750553u);
ST(u32,4,(20u+r4),r3,5750556u);
ST(u32,4,(64u+r6),r0,5750560u);
ST(u32,4,(60u+r6),r3,5750563u);
ST(u8,1,(44u+r6),((r3>>0)&255u),5750566u);
ST(u8,1,(20u+r4),1u,5750569u);
{u32 t=5827904u,p=r4-4;ST(u32,4,p,5750579u,5750574u);r4=p;pc=t;goto out;}
L57bf33:steps+=18;
ST(u32,4,(72u+r6),r0,5750579u);
ST(u8,1,(45u+r0),1u,5750582u);
r0=LD(u32,4,(72u+r6),5750586u);
ST(u32,4,(4u+r0),r0,5750589u);
r0=LD(u32,4,(72u+r6),5750592u);
ST(u32,4,(0u+r0),r0,5750595u);
r0=LD(u32,4,(72u+r6),5750597u);
ST(u32,4,(8u+r0),r0,5750600u);
ST(u32,4,(76u+r6),r3,5750603u);
ST(u32,4,(4u+r6),1u,5750606u);
r0=r6;
r1=LD(u32,4,(12u+r4),5750615u);
ST(u32,4,(0u+X->fs),r1,5750619u);
{u32 x=LD(u32,4,r4,5750626u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5750627u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5750628u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5750632u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57bf70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5750640u:goto L57bf70;
case 5750648u:goto L57bf78;
case 5750655u:goto L57bf7f;
case 5750661u:goto L57bf85;
case 5750664u:goto L57bf88;
default:goto out_flags;}
L57bf70:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5750640u);r4=p;}
r6=r1;
{u32 t=5750688u,p=r4-4;ST(u32,4,p,5750648u,5750643u);r4=p;pc=t;goto out;}
L57bf78:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5750648u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57bf88;
L57bf7f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5750655u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5750661u,5750656u);r4=p;pc=t;goto out;}
L57bf85:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57bf88:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5750666u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5750667u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57bfa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5750688u:goto L57bfa0;
case 5750751u:goto L57bfdf;
case 5750757u:goto L57bfe5;
case 5750766u:goto L57bfee;
case 5750769u:goto L57bff1;
case 5750790u:goto L57c006;
case 5750799u:goto L57c00f;
case 5750802u:goto L57c012;
default:goto out_flags;}
L57bfa0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5750688u);r4=p;}
{u32 x=7856374u,p=r4-4;ST(u32,4,p,x,5750690u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5750695u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5750701u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5750702u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5750703u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5750704u);r4=p;}
r0=LD(u32,4,(8474856u),5750705u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5750712u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5750717u);
r6=r1;
ST(u32,4,(12u+r4),r6,5750725u);
ST(u32,4,(0u+r6),8119912u,5750729u);
r0=(68u+r6);
ST(u32,4,(24u+r4),1u,5750738u);
{u32 t=5791920u,p=r4-4;ST(u32,4,p,5750751u,5750746u);r4=p;pc=t;goto out;}
L57bfdf:steps+=2;
{u32 x=LD(u32,4,(64u+r6),5750751u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57bff1;
L57bfe5:steps+=3;
r0=LD(u32,4,(44u+r6),5750757u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5750760u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5750766u,5750761u);r4=p;pc=t;goto out;}
L57bfee:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57bff1:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(64u+r6),15u,5750771u);
ST(u32,4,(60u+r6),r3,5750778u);
ST(u8,1,(44u+r6),((r3>>0)&255u),5750781u);
{u32 x=LD(u32,4,(32u+r6),5750784u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57c012;
L57c006:steps+=3;
r1=LD(u32,4,(12u+r6),5750790u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5750793u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5750799u,5750794u);r4=p;pc=t;goto out;}
L57c00f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57c012:steps+=10;
ST(u32,4,(32u+r6),15u,5750802u);
ST(u32,4,(28u+r6),r3,5750809u);
ST(u8,1,(12u+r6),((r3>>0)&255u),5750812u);
r1=LD(u32,4,(16u+r4),5750815u);
ST(u32,4,(0u+X->fs),r1,5750819u);
{u32 x=LD(u32,4,r4,5750826u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5750827u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5750828u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5750832u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57c040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5750848u:goto L57c040;
case 5750854u:goto L57c046;
case 5750871u:goto L57c057;
default:goto out_flags;}
L57c040:steps+=2;
{u32 x=LD(u32,4,(28u+r1),5750848u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57c057;
L57c046:steps+=6;
r0=LD(u32,4,(4u+r4),5750854u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5750858u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5750860u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5750862u);r4=p;}
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5750871u,5750866u);r4=p;pc=t;goto out;}
L57c057:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5750873u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57c060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5750880u:goto L57c060;
case 5750949u:goto L57c0a5;
case 5750972u:goto L57c0bc;
case 5750983u:goto L57c0c7;
case 5750987u:goto L57c0cb;
case 5750992u:goto L57c0d0;
case 5751000u:goto L57c0d8;
case 5751004u:goto L57c0dc;
case 5751009u:goto L57c0e1;
case 5751014u:goto L57c0e6;
case 5751019u:goto L57c0eb;
case 5751029u:goto L57c0f5;
case 5751039u:goto L57c0ff;
case 5751042u:goto L57c102;
case 5751046u:goto L57c106;
case 5751053u:goto L57c10d;
case 5751063u:goto L57c117;
case 5751066u:goto L57c11a;
case 5751068u:goto L57c11c;
case 5751094u:goto L57c136;
default:goto out_flags;}
L57c060:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5750880u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5750886u);r4=p;}
{u32 x=7821416u,p=r4-4;ST(u32,4,p,x,5750888u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5750893u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5750899u);r4=p;}
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5750903u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,5750910u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5750914u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5750915u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5750916u);r4=p;}
r0=LD(u32,4,(8474856u),5750917u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5750924u);r4=p;}
r0=(64u+r4);
ST(u32,4,(0u+X->fs),r0,5750929u);
r3=LD(u32,4,(8u+r5),5750935u);
r7=(28u+r4);
r6=r1;
{u32 t=5689024u,p=r4-4;ST(u32,4,p,5750949u,5750944u);r4=p;pc=t;goto out;}
L57c0a5:steps+=6;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5750953u);r4=p;}
r3=(68u+r6);
r0=r7;
ST(u32,4,(76u+r4),0u,5750959u);
{u32 t=5281712u,p=r4-4;ST(u32,4,p,5750972u,5750967u);r4=p;pc=t;goto out;}
L57c0bc:steps+=4;
r6=LD(u32,4,(20u+r4),5750972u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r3),5750978u);
if(zf)goto L57c0cb;
L57c0c7:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57c0d0;
L57c0cb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5750992u,5750987u);r4=p;pc=t;goto out;}
L57c0d0:steps+=3;
r3=LD(u32,4,(24u+r4),5750992u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57c106;
L57c0d8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57c0e1;
L57c0dc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5751009u,5751004u);r4=p;pc=t;goto out;}
L57c0e1:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5751009u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57c0eb;
L57c0e6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5751019u,5751014u);r4=p;pc=t;goto out;}
L57c0eb:steps+=3;
{u32 x=LD(u32,4,(52u+r4),5751019u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(40u+r3),5751024u);
if(cf)goto L57c102;
L57c0f5:steps+=3;
r1=LD(u32,4,(32u+r4),5751029u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5751033u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5751039u,5751034u);r4=p;pc=t;goto out;}
L57c0ff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57c102:steps+=2;
r0=r3;
goto L57c11c;
L57c106:steps+=2;
{u32 x=LD(u32,4,(52u+r4),5751046u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57c11a;
L57c10d:steps+=3;
r2=LD(u32,4,(32u+r4),5751053u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5751057u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5751063u,5751058u);r4=p;pc=t;goto out;}
L57c117:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57c11a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L57c11c:steps+=9;
r1=LD(u32,4,(64u+r4),5751068u);
ST(u32,4,(0u+X->fs),r1,5751072u);
{u32 x=LD(u32,4,r4,5751079u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5751080u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5751081u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5751082u);r4+=4;r3=x;}
r1=LD(u32,4,(40u+r4),5751083u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5751094u,5751089u);r4=p;pc=t;goto out;}
L57c136:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5751096u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5751097u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57c140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5751104u:goto L57c140;
case 5751115u:goto L57c14b;
case 5751119u:goto L57c14f;
case 5751121u:goto L57c151;
case 5751126u:goto L57c156;
case 5751131u:goto L57c15b;
case 5751135u:goto L57c15f;
case 5751137u:goto L57c161;
case 5751142u:goto L57c166;
case 5751147u:goto L57c16b;
case 5751151u:goto L57c16f;
case 5751153u:goto L57c171;
case 5751158u:goto L57c176;
case 5751163u:goto L57c17b;
case 5751167u:goto L57c17f;
case 5751169u:goto L57c181;
case 5751174u:goto L57c186;
case 5751179u:goto L57c18b;
case 5751183u:goto L57c18f;
case 5751185u:goto L57c191;
case 5751190u:goto L57c196;
case 5751195u:goto L57c19b;
case 5751197u:goto L57c19d;
case 5751202u:goto L57c1a2;
case 5751205u:goto L57c1a5;
default:goto out_flags;}
L57c140:steps+=4;
r2=LD(u32,4,(24u+r0),5751104u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57c14f;
L57c14b:steps+=2;
r1=LD(u32,4,(0u+r0),5751115u);
goto L57c151;
L57c14f:steps+=1;
r1=r0;
L57c151:steps+=2;
{u32 x=LD(u8,1,(0u+r1),5751121u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L57c166;
L57c156:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57c15f;
L57c15b:steps+=2;
r1=LD(u32,4,(0u+r0),5751131u);
goto L57c161;
L57c15f:steps+=1;
r1=r0;
L57c161:steps+=2;
{u32 x=LD(u8,1,(0u+r1),5751137u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L57c1a5;
L57c166:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57c16f;
L57c16b:steps+=2;
r1=LD(u32,4,(0u+r0),5751147u);
goto L57c171;
L57c16f:steps+=1;
r1=r0;
L57c171:steps+=2;
{u32 x=LD(u8,1,(0u+r1),5751153u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57c1a5;
L57c176:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57c17f;
L57c17b:steps+=2;
r1=LD(u32,4,(0u+r0),5751163u);
goto L57c181;
L57c17f:steps+=1;
r1=r0;
L57c181:steps+=2;
{u32 x=LD(u8,1,(0u+r1),5751169u),y=(43u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57c1a5;
L57c186:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57c18f;
L57c18b:steps+=2;
r1=LD(u32,4,(0u+r0),5751179u);
goto L57c191;
L57c18f:steps+=1;
r1=r0;
L57c191:steps+=2;
{u32 x=LD(u8,1,(0u+r1),5751185u),y=(39u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57c1a5;
L57c196:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57c19d;
L57c19b:steps+=1;
r0=LD(u32,4,(0u+r0),5751195u);
L57c19d:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5751197u),y=(34u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57c1a5;
L57c1a2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5751204u);r4+=4;goto out;}
L57c1a5:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,5751210u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57c1b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5751216u:goto L57c1b0;
case 5751286u:goto L57c1f6;
case 5751291u:goto L57c1fb;
case 5751293u:goto L57c1fd;
case 5751298u:goto L57c202;
case 5751303u:goto L57c207;
case 5751308u:goto L57c20c;
case 5751310u:goto L57c20e;
case 5751315u:goto L57c213;
case 5751340u:goto L57c22c;
case 5751345u:goto L57c231;
case 5751350u:goto L57c236;
case 5751355u:goto L57c23b;
case 5751357u:goto L57c23d;
case 5751410u:goto L57c272;
case 5751417u:goto L57c279;
case 5751421u:goto L57c27d;
case 5751426u:goto L57c282;
case 5751432u:goto L57c288;
case 5751437u:goto L57c28d;
case 5751439u:goto L57c28f;
case 5751455u:goto L57c29f;
case 5751465u:goto L57c2a9;
case 5751469u:goto L57c2ad;
case 5751474u:goto L57c2b2;
case 5751480u:goto L57c2b8;
case 5751485u:goto L57c2bd;
case 5751487u:goto L57c2bf;
case 5751496u:goto L57c2c8;
case 5751500u:goto L57c2cc;
case 5751516u:goto L57c2dc;
case 5751520u:goto L57c2e0;
case 5751525u:goto L57c2e5;
case 5751530u:goto L57c2ea;
case 5751536u:goto L57c2f0;
case 5751541u:goto L57c2f5;
case 5751543u:goto L57c2f7;
case 5751549u:goto L57c2fd;
case 5751556u:goto L57c304;
case 5751561u:goto L57c309;
case 5751566u:goto L57c30e;
case 5751572u:goto L57c314;
case 5751577u:goto L57c319;
case 5751579u:goto L57c31b;
case 5751595u:goto L57c32b;
case 5751597u:goto L57c32d;
case 5751614u:goto L57c33e;
case 5751618u:goto L57c342;
case 5751652u:goto L57c364;
case 5751659u:goto L57c36b;
case 5751669u:goto L57c375;
case 5751672u:goto L57c378;
case 5751702u:goto L57c396;
default:goto out_flags;}
L57c1b0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5751216u);r4=p;}
{u32 x=7801384u,p=r4-4;ST(u32,4,p,x,5751218u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5751223u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5751229u);r4=p;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5751233u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r0,5751240u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5751244u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5751245u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5751246u);r4=p;}
r0=LD(u32,4,(8474856u),5751247u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5751254u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,5751259u);
r0=LD(u32,4,(24u+r7),5751265u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,5751273u);
ST(u32,4,(24u+r4),r6,5751277u);
r5=(4u+r7);
if(cf)goto L57c1fb;
L57c1f6:steps+=2;
r1=LD(u32,4,(0u+r5),5751286u);
goto L57c1fd;
L57c1fb:steps+=1;
r1=r5;
L57c1fd:steps+=2;
{u32 x=LD(u8,1,(0u+r1),5751293u),y=(39u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57c231;
L57c202:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57c20c;
L57c207:steps+=2;
r1=LD(u32,4,(0u+r5),5751303u);
goto L57c20e;
L57c20c:steps+=1;
r1=r5;
L57c20e:steps+=2;
{u32 x=LD(u8,1,(0u+r1),5751310u),y=(34u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57c231;
L57c213:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5751315u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5751317u);r4=p;}
ST(u32,4,(24u+r2),15u,5751318u);
ST(u32,4,(20u+r2),r6,5751325u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5751328u);r4=p;}
r1=r2;
ST(u8,1,(4u+r2),0u,5751331u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5751340u,5751335u);r4=p;pc=t;goto out;}
L57c22c:steps+=1;
goto L57c378;
L57c231:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57c23b;
L57c236:steps+=2;
r0=LD(u32,4,(0u+r5),5751350u);
goto L57c23d;
L57c23b:steps+=1;
r0=r5;
L57c23d:steps+=13;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5751357u)))<<0)&255u);
ST(u8,1,(24u+r4),((r0>>0)&255u),5751359u);
ST(u32,4,(52u+r4),15u,5751363u);
ST(u32,4,(48u+r4),r6,5751371u);
ST(u8,1,(32u+r4),0u,5751375u);
ST(u32,4,(68u+r4),r6,5751380u);
r0=LD(u32,4,(20u+r7),5751384u);
r6=1u;
r1=(4294967295u+r0);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(19u+r4),0u,5751399u);
if((cf|zf))goto L57c342;
L57c272:steps+=2;
{u32 x=LD(u8,1,(19u+r4),5751410u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57c2a9;
L57c279:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L57c282;
L57c27d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5751426u,5751421u);r4=p;pc=t;goto out;}
L57c282:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5751426u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57c28d;
L57c288:steps+=2;
r0=LD(u32,4,(0u+r5),5751432u);
goto L57c28f;
L57c28d:steps+=1;
r0=r5;
L57c28f:steps+=5;
r2=LD(u8,1,(0u+r0+(r6<<0)),5751439u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5751443u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5751444u);r4=p;}
r1=(36u+r4);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5751455u,5751450u);r4=p;pc=t;goto out;}
L57c29f:steps+=2;
ST(u8,1,(19u+r4),0u,5751455u);
goto L57c32d;
L57c2a9:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L57c2b2;
L57c2ad:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5751474u,5751469u);r4=p;pc=t;goto out;}
L57c2b2:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5751474u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57c2bd;
L57c2b8:steps+=2;
r0=LD(u32,4,(0u+r5),5751480u);
goto L57c2bf;
L57c2bd:steps+=1;
r0=r5;
L57c2bf:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(24u+r4),5751487u)))<<0)&255u);
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),5751491u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57c2e0;
L57c2c8:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57c2dc;
L57c2cc:steps+=5;
r2=LD(u32,4,(24u+r4),5751500u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5751504u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5751505u);r4=p;}
r1=(36u+r4);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5751516u,5751511u);r4=p;pc=t;goto out;}
L57c2dc:steps+=2;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
goto L57c32d;
L57c2e0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r7),5751520u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L57c2ea;
L57c2e5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5751530u,5751525u);r4=p;pc=t;goto out;}
L57c2ea:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5751530u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57c2f5;
L57c2f0:steps+=2;
r0=LD(u32,4,(0u+r5),5751536u);
goto L57c2f7;
L57c2f5:steps+=1;
r0=r5;
L57c2f7:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),5751543u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57c304;
L57c2fd:steps+=2;
ST(u8,1,(19u+r4),1u,5751549u);
goto L57c32b;
L57c304:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r7),5751556u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L57c30e;
L57c309:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5751566u,5751561u);r4=p;pc=t;goto out;}
L57c30e:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5751566u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57c319;
L57c314:steps+=2;
r0=LD(u32,4,(0u+r5),5751572u);
goto L57c31b;
L57c319:steps+=1;
r0=r5;
L57c31b:steps+=5;
r0=LD(u8,1,(0u+r0+(r6<<0)),5751579u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5751583u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5751584u);r4=p;}
r1=(36u+r4);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5751595u,5751590u);r4=p;pc=t;goto out;}
L57c32b:steps+=1;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
L57c32d:steps+=5;
r0=LD(u32,4,(20u+r7),5751597u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(4294967295u+r0);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5751410u;goto out_flags;}goto L57c272;}
L57c33e:steps+=1;
r2=LD(u32,4,(20u+r4),5751614u);
L57c342:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5751618u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5751620u);r4=p;}
r0=(36u+r4);
ST(u32,4,(24u+r2),15u,5751626u);
ST(u32,4,(20u+r2),0u,5751633u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5751640u);r4=p;}
r1=r2;
ST(u8,1,(4u+r2),0u,5751643u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5751652u,5751647u);r4=p;pc=t;goto out;}
L57c364:steps+=2;
{u32 x=LD(u32,4,(52u+r4),5751652u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57c378;
L57c36b:steps+=3;
r1=LD(u32,4,(32u+r4),5751659u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5751663u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5751669u,5751664u);r4=p;pc=t;goto out;}
L57c375:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57c378:steps+=10;
r0=LD(u32,4,(20u+r4),5751672u);
r1=LD(u32,4,(60u+r4),5751676u);
ST(u32,4,(0u+X->fs),r1,5751680u);
{u32 x=LD(u32,4,r4,5751687u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5751688u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5751689u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5751690u);r4+=4;r3=x;}
r1=LD(u32,4,(40u+r4),5751691u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5751702u,5751697u);r4=p;pc=t;goto out;}
L57c396:steps+=2;
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5751705u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57c3a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5751712u:goto L57c3a0;
case 5751804u:goto L57c3fc;
case 5751809u:goto L57c401;
case 5751817u:goto L57c409;
case 5751822u:goto L57c40e;
case 5751838u:goto L57c41e;
case 5751840u:goto L57c420;
case 5751855u:goto L57c42f;
case 5751871u:goto L57c43f;
case 5751875u:goto L57c443;
case 5751887u:goto L57c44f;
case 5751892u:goto L57c454;
case 5751915u:goto L57c46b;
case 5751922u:goto L57c472;
case 5751942u:goto L57c486;
case 5751948u:goto L57c48c;
case 5751950u:goto L57c48e;
case 5751974u:goto L57c4a6;
case 5751981u:goto L57c4ad;
case 5751995u:goto L57c4bb;
case 5752000u:goto L57c4c0;
case 5752026u:goto L57c4da;
case 5752034u:goto L57c4e2;
case 5752050u:goto L57c4f2;
case 5752054u:goto L57c4f6;
case 5752066u:goto L57c502;
case 5752071u:goto L57c507;
case 5752122u:goto L57c53a;
case 5752147u:goto L57c553;
case 5752165u:goto L57c565;
case 5752169u:goto L57c569;
case 5752178u:goto L57c572;
case 5752183u:goto L57c577;
case 5752187u:goto L57c57b;
case 5752196u:goto L57c584;
case 5752205u:goto L57c58d;
case 5752209u:goto L57c591;
case 5752216u:goto L57c598;
case 5752241u:goto L57c5b1;
case 5752263u:goto L57c5c7;
case 5752270u:goto L57c5ce;
case 5752279u:goto L57c5d7;
case 5752295u:goto L57c5e7;
case 5752322u:goto L57c602;
case 5752333u:goto L57c60d;
case 5752337u:goto L57c611;
case 5752342u:goto L57c616;
case 5752352u:goto L57c620;
case 5752361u:goto L57c629;
case 5752373u:goto L57c635;
case 5752390u:goto L57c646;
case 5752402u:goto L57c652;
case 5752404u:goto L57c654;
case 5752411u:goto L57c65b;
case 5752432u:goto L57c670;
case 5752453u:goto L57c685;
case 5752460u:goto L57c68c;
case 5752466u:goto L57c692;
case 5752468u:goto L57c694;
case 5752489u:goto L57c6a9;
case 5752493u:goto L57c6ad;
case 5752514u:goto L57c6c2;
case 5752524u:goto L57c6cc;
case 5752527u:goto L57c6cf;
case 5752566u:goto L57c6f6;
case 5752585u:goto L57c709;
case 5752611u:goto L57c723;
case 5752633u:goto L57c739;
case 5752640u:goto L57c740;
case 5752649u:goto L57c749;
case 5752661u:goto L57c755;
case 5752670u:goto L57c75e;
case 5752674u:goto L57c762;
case 5752676u:goto L57c764;
case 5752709u:goto L57c785;
default:goto out_flags;}
L57c3a0:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5751712u);r4=p;}
{u32 x=7856298u,p=r4-4;ST(u32,4,p,x,5751714u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5751719u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5751725u);r4=p;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5751732u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(144u+r4),r0,5751739u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5751746u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5751747u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5751748u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5751749u);r4=p;}
r0=LD(u32,4,(8474856u),5751750u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5751757u);r4=p;}
r0=(168u+r4);
ST(u32,4,(0u+X->fs),r0,5751765u);
r0=LD(u32,4,(188u+r4),5751771u);
r7=LD(u32,4,(16u+r0),5751778u);
{u32 x=LD(u32,4,(12u+r0),5751781u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(184u+r4),5751784u);
r6=(8u+r0);
ST(u32,4,(36u+r4),r1,5751794u);
ST(u32,4,(28u+r4),r6,5751798u);
if((cf|zf))goto L57c401;
L57c3fc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5751809u,5751804u);r4=p;pc=t;goto out;}
L57c401:steps+=3;
r3=LD(u32,4,(4u+r6),5751809u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),5751812u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L57c40e;
L57c409:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5751822u,5751817u);r4=p;pc=t;goto out;}
L57c40e:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5751822u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5751823u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5751824u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5751825u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5751830u);r4=p;}
r3=r6;
{u32 t=5791632u,p=r4-4;ST(u32,4,p,5751838u,5751833u);r4=p;pc=t;goto out;}
L57c41e:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L57c420:steps+=4;
r1=LD(u32,4,(12u+r5),5751840u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r3,5751845u);
if(zf)goto L57c762;
L57c42f:steps+=5;
r0=LD(u32,4,(16u+r5),5751855u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L57c762;
L57c43f:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57c44f;
L57c443:steps+=5;
r0=LD(u32,4,(16u+r5),5751875u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57c454;
L57c44f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5751892u,5751887u);r4=p;pc=t;goto out;}
L57c454:steps+=5;
r1=LD(u32,4,(12u+r5),5751892u);
r2=LD(u32,4,(0u+r1+(r3<<2)),5751895u);
{u32 x=LD(u8,1,(4u+r2),5751898u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=(0u+(r3<<2));
if(zf)goto L57c4f2;
L57c46b:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5751915u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5751922u,5751917u);r4=p;pc=t;goto out;}
L57c472:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,5751925u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(176u+r4),r7,5751933u);
if(zf)goto L57c48e;
L57c486:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5751942u);r4=p;}
{u32 t=5749552u,p=r4-4;ST(u32,4,p,5751948u,5751943u);r4=p;pc=t;goto out;}
L57c48c:steps+=1;
r7=r0;
L57c48e:steps+=4;
ST(u32,4,(176u+r4),4294967295u,5751950u);
r3=(24u+r4);
ST(u32,4,(24u+r4),r7,5751965u);
{u32 t=5280528u,p=r4-4;ST(u32,4,p,5751974u,5751969u);r4=p;pc=t;goto out;}
L57c4a6:steps+=3;
r1=LD(u32,4,(12u+r5),5751974u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57c4bb;
L57c4ad:steps+=5;
r0=LD(u32,4,(16u+r5),5751981u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(32u+r4),5751989u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57c4c0;
L57c4bb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5752000u,5751995u);r4=p;pc=t;goto out;}
L57c4c0:steps+=10;
r1=LD(u32,4,(32u+r4),5752000u);
r0=LD(u32,4,(12u+r5),5752004u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),5752013u);
r1=LD(u32,4,(36u+r4),5752015u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5752019u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5752020u);r4=p;}
{u32 t=5751712u,p=r4-4;ST(u32,4,p,5752026u,5752021u);r4=p;pc=t;goto out;}
L57c4da:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57c75e;
L57c4e2:steps+=4;
r3=LD(u32,4,(32u+r4),5752034u);
r6=LD(u32,4,(28u+r4),5752038u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=5751840u;goto out_flags;}goto L57c420;}
L57c4f2:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57c502;
L57c4f6:steps+=5;
r0=LD(u32,4,(16u+r5),5752054u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57c507;
L57c502:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5752071u,5752066u);r4=p;pc=t;goto out;}
L57c507:steps+=12;
r0=LD(u32,4,(12u+r5),5752071u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),5752076u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5752078u);r4=p;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5752083u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5752085u);r4=p;}
r1=(120u+r4);
ST(u32,4,(144u+r4),15u,5752090u);
ST(u32,4,(140u+r4),0u,5752101u);
ST(u8,1,(124u+r4),0u,5752112u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5752122u,5752117u);r4=p;pc=t;goto out;}
L57c53a:steps+=3;
ST(u32,4,(176u+r4),1u,5752122u);
{u32 x=LD(u32,4,(128u+r4),5752133u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L57c6ad;
L57c553:steps+=5;
r2=LD(u32,4,(132u+r4),5752147u);
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(112u+r4),5752157u);
r1=r0;
if(!cf)goto L57c569;
L57c565:steps+=1;
r1=(112u+r4);
L57c569:steps+=2;
{u32 x=LD(u8,1,(0u+r1),5752169u),y=(39u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57c654;
L57c572:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L57c57b;
L57c577:steps+=1;
r0=(112u+r4);
L57c57b:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5752187u),y=(34u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57c654;
L57c584:steps+=2;
r0=(108u+r4);
{u32 t=5751104u,p=r4-4;ST(u32,4,p,5752205u,5752200u);r4=p;pc=t;goto out;}
L57c58d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57c5d7;
L57c591:steps+=2;
{u32 x=40u,p=r4-4;ST(u32,4,p,x,5752209u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5752216u,5752211u);r4=p;pc=t;goto out;}
L57c598:steps+=6;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r7,5752221u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(176u+r4),3u,5752227u);
if(zf)goto L57c692;
L57c5b1:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(136u+r4);
r1=r4;
ST(u32,4,(76u+r4),r4,5752253u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5752257u);r4=p;}
{u32 t=4201104u,p=r4-4;ST(u32,4,p,5752263u,5752258u);r4=p;pc=t;goto out;}
L57c5c7:steps+=2;
r6=r7;
{u32 t=5748992u,p=r4-4;ST(u32,4,p,5752270u,5752265u);r4=p;pc=t;goto out;}
L57c5ce:steps+=2;
r6=LD(u32,4,(28u+r4),5752270u);
goto L57c694;
L57c5d7:steps+=3;
r3=(108u+r4);
r7=(136u+r4);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,5752295u,5752290u);r4=p;pc=t;goto out;}
L57c5e7:steps+=7;
r3=LD(u32,4,(36u+r4),5752295u);
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5752303u);r4=p;}
{u32 x=r3,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r7;
ST(u8,1,(180u+r4),4u,5752309u);
{u32 t=5281712u,p=r4-4;ST(u32,4,p,5752322u,5752317u);r4=p;pc=t;goto out;}
L57c602:steps+=4;
r0=LD(u32,4,(40u+r4),5752322u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),5752328u);
if(zf)goto L57c611;
L57c60d:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57c616;
L57c611:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5752342u,5752337u);r4=p;pc=t;goto out;}
L57c616:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5752342u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57c6f6;
L57c620:steps+=2;
r6=(40u+r4);
{u32 t=5282864u,p=r4-4;ST(u32,4,p,5752361u,5752356u);r4=p;pc=t;goto out;}
L57c629:steps+=5;
r0=LD(u32,4,(28u+r0),5752361u);
r2=LD(u32,4,(0u+r0),5752364u);
r1=r0;
r0=LD(u32,4,(4u+r2),5752368u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5752373u,5752371u);r4=p;pc=t;goto out;}
L57c635:steps+=4;
r6=LD(u32,4,(28u+r4),5752373u);
r3=(24u+r4);
ST(u32,4,(24u+r4),r0,5752381u);
{u32 t=5280528u,p=r4-4;ST(u32,4,p,5752390u,5752385u);r4=p;pc=t;goto out;}
L57c646:steps+=2;
r1=(136u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5752402u,5752397u);r4=p;pc=t;goto out;}
L57c652:steps+=1;
goto L57c6ad;
L57c654:steps+=2;
{u32 x=40u,p=r4-4;ST(u32,4,p,x,5752404u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5752411u,5752406u);r4=p;pc=t;goto out;}
L57c65b:steps+=6;
r3=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r4),r3,5752416u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(176u+r4),2u,5752422u);
if(zf)goto L57c692;
L57c670:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=(136u+r4);
r2=r4;
ST(u32,4,(52u+r4),r4,5752444u);
{u32 t=5751216u,p=r4-4;ST(u32,4,p,5752453u,5752448u);r4=p;pc=t;goto out;}
L57c685:steps+=2;
r6=r3;
{u32 t=5748992u,p=r4-4;ST(u32,4,p,5752460u,5752455u);r4=p;pc=t;goto out;}
L57c68c:steps+=2;
r6=LD(u32,4,(28u+r4),5752460u);
goto L57c694;
L57c692:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L57c694:steps+=4;
ST(u8,1,(176u+r4),1u,5752468u);
r3=(24u+r4);
ST(u32,4,(24u+r4),r0,5752480u);
{u32 t=5280528u,p=r4-4;ST(u32,4,p,5752489u,5752484u);r4=p;pc=t;goto out;}
L57c6a9:steps+=1;
r6=LD(u32,4,(28u+r4),5752489u);
L57c6ad:steps+=3;
ST(u32,4,(176u+r4),4294967295u,5752493u);
{u32 x=LD(u32,4,(132u+r4),5752504u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57c6cf;
L57c6c2:steps+=3;
r1=LD(u32,4,(112u+r4),5752514u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5752518u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5752524u,5752519u);r4=p;pc=t;goto out;}
L57c6cc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57c6cf:steps+=6;
r3=LD(u32,4,(32u+r4),5752527u);
ST(u32,4,(132u+r4),15u,5752531u);
ST(u32,4,(128u+r4),0u,5752542u);
ST(u8,1,(112u+r4),0u,5752553u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=5751840u;goto out_flags;}goto L57c420;}
L57c6f6:steps+=5;
r2=(108u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5752570u);r4=p;}
r7=8119388u;
r6=(84u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5752585u,5752580u);r4=p;pc=t;goto out;}
L57c709:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5752588u);r4=p;}
r7=8119384u;
r6=(56u+r4);
ST(u8,1,(180u+r4),5u,5752598u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5752611u,5752606u);r4=p;pc=t;goto out;}
L57c723:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(36u+r4),5752614u);
ST(u8,1,(176u+r4),6u,5752618u);
r2=LD(u32,4,(0u+r1),5752626u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5752628u);r4=p;}
r0=LD(u32,4,(0u+r2),5752629u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5752633u,5752631u);r4=p;pc=t;goto out;}
L57c739:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5752640u,5752635u);r4=p;pc=t;goto out;}
L57c740:steps+=2;
r1=(80u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5752649u,5752644u);r4=p;pc=t;goto out;}
L57c749:steps+=2;
r1=(136u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5752661u,5752656u);r4=p;pc=t;goto out;}
L57c755:steps+=2;
r1=(108u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5752670u,5752665u);r4=p;pc=t;goto out;}
L57c75e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L57c764;
L57c762:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L57c764:steps+=10;
r1=LD(u32,4,(168u+r4),5752676u);
ST(u32,4,(0u+X->fs),r1,5752683u);
{u32 x=LD(u32,4,r4,5752690u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5752691u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5752692u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5752693u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5752694u);r4+=4;r3=x;}
r1=LD(u32,4,(144u+r4),5752695u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5752709u,5752704u);r4=p;pc=t;goto out;}
L57c785:steps+=2;
{u32 x=r4,y=(160u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5752715u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57c790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5752720u:goto L57c790;
case 5752801u:goto L57c7e1;
case 5752832u:goto L57c800;
case 5752841u:goto L57c809;
case 5752858u:goto L57c81a;
case 5752864u:goto L57c820;
case 5752875u:goto L57c82b;
case 5752891u:goto L57c83b;
case 5752895u:goto L57c83f;
case 5752903u:goto L57c847;
case 5752912u:goto L57c850;
case 5752929u:goto L57c861;
case 5752936u:goto L57c868;
case 5752948u:goto L57c874;
case 5752953u:goto L57c879;
case 5752979u:goto L57c893;
case 5752997u:goto L57c8a5;
case 5753008u:goto L57c8b0;
case 5753018u:goto L57c8ba;
case 5753021u:goto L57c8bd;
case 5753029u:goto L57c8c5;
case 5753040u:goto L57c8d0;
case 5753049u:goto L57c8d9;
case 5753066u:goto L57c8ea;
case 5753094u:goto L57c906;
case 5753105u:goto L57c911;
case 5753115u:goto L57c91b;
case 5753123u:goto L57c923;
case 5753130u:goto L57c92a;
case 5753143u:goto L57c937;
case 5753171u:goto L57c953;
case 5753187u:goto L57c963;
case 5753201u:goto L57c971;
case 5753211u:goto L57c97b;
case 5753214u:goto L57c97e;
case 5753236u:goto L57c994;
case 5753246u:goto L57c99e;
case 5753249u:goto L57c9a1;
case 5753253u:goto L57c9a5;
case 5753280u:goto L57c9c0;
case 5753282u:goto L57c9c2;
case 5753309u:goto L57c9dd;
default:goto out_flags;}
L57c790:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5752720u);r4=p;}
{u32 x=7843792u,p=r4-4;ST(u32,4,p,x,5752722u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5752727u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5752733u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5752737u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,5752744u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5752748u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5752749u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5752750u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5752751u);r4=p;}
r0=LD(u32,4,(8474856u),5752752u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5752759u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,5752764u);
r6=LD(u32,4,(112u+r4),5752770u);
r5=LD(u32,4,(108u+r4),5752774u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r6),5752780u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,5752783u);
ST(u32,4,(24u+r4),r5,5752787u);
ST(u32,4,(28u+r4),r3,5752791u);
if(zf)goto L57c923;
L57c7e1:steps+=6;
r0=8057860u;
ST(u32,4,(84u+r4),15u,5752806u);
ST(u32,4,(80u+r4),r3,5752814u);
ST(u8,1,(64u+r4),((r3>>0)&255u),5752818u);
r2=(1u+r0);
r4=(0u+r4);
L57c800:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5752832u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5752832u;goto out_flags;}goto L57c800;}
L57c809:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5752843u);r4=p;}
{u32 x=8057860u,p=r4-4;ST(u32,4,p,x,5752844u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5752858u,5752853u);r4=p;pc=t;goto out;}
L57c81a:steps+=2;
ST(u32,4,(100u+r4),r3,5752858u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L57c820:steps+=3;
r1=LD(u32,4,(12u+r6),5752864u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57c8c5;
L57c82b:steps+=5;
r0=LD(u32,4,(16u+r6),5752875u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L57c8c5;
L57c83b:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57c861;
L57c83f:steps+=2;
r0=8119412u;
r2=(1u+r0);
L57c847:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5752903u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5752903u;goto out_flags;}goto L57c847;}
L57c850:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5752914u);r4=p;}
{u32 x=8119412u,p=r4-4;ST(u32,4,p,x,5752915u);r4=p;}
r1=(68u+r4);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5752929u,5752924u);r4=p;pc=t;goto out;}
L57c861:steps+=3;
r1=LD(u32,4,(12u+r6),5752929u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57c874;
L57c868:steps+=5;
r0=LD(u32,4,(16u+r6),5752936u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57c879;
L57c874:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5752953u,5752948u);r4=p;pc=t;goto out;}
L57c879:steps+=9;
r0=LD(u32,4,(12u+r6),5752953u);
r1=LD(u32,4,(0u+r0+(r7<<2)),5752956u);
r0=(0u+r0+(r7<<2));
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5752962u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5752964u);r4=p;}
r1=LD(u32,4,(28u+r4),5752965u);
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5752973u);r4=p;}
{u32 t=5752720u,p=r4-4;ST(u32,4,p,5752979u,5752974u);r4=p;pc=t;goto out;}
L57c893:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5752979u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5752981u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5752982u);r4=p;}
r1=(72u+r4);
ST(u8,1,(112u+r4),1u,5752987u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,5752997u,5752992u);r4=p;pc=t;goto out;}
L57c8a5:steps+=3;
ST(u8,1,(100u+r4),((r3>>0)&255u),5752997u);
{u32 x=LD(u32,4,(56u+r4),5753001u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57c8bd;
L57c8b0:steps+=3;
r0=LD(u32,4,(36u+r4),5753008u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5753012u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5753018u,5753013u);r4=p;pc=t;goto out;}
L57c8ba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57c8bd:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=5752864u;goto out_flags;}goto L57c820;}
L57c8c5:steps+=3;
r0=8057856u;
r2=(1u+r0);
r1=(0u+r1);
L57c8d0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5753040u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5753040u;goto out_flags;}goto L57c8d0;}
L57c8d9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5753051u);r4=p;}
{u32 x=8057856u,p=r4-4;ST(u32,4,p,x,5753052u);r4=p;}
r1=(68u+r4);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,5753066u,5753061u);r4=p;pc=t;goto out;}
L57c8ea:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5753066u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5753068u);r4=p;}
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5753073u);r4=p;}
ST(u32,4,(24u+r5),15u,5753074u);
ST(u32,4,(20u+r5),r3,5753081u);
r1=r5;
ST(u8,1,(4u+r5),((r3>>0)&255u),5753086u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5753094u,5753089u);r4=p;pc=t;goto out;}
L57c906:steps+=2;
{u32 x=LD(u32,4,(84u+r4),5753094u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57c9c0;
L57c911:steps+=3;
r2=LD(u32,4,(64u+r4),5753105u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5753109u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5753115u,5753110u);r4=p;pc=t;goto out;}
L57c91b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L57c9c0;
L57c923:steps+=3;
r0=LD(u32,4,(36u+r6),5753123u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57c9a5;
L57c92a:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5753130u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5753132u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5753137u);r4=p;}
{u32 t=5752720u,p=r4-4;ST(u32,4,p,5753143u,5753138u);r4=p;pc=t;goto out;}
L57c937:steps+=7;
r5=r0;
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5753148u);r4=p;}
r7=8119416u;
r6=(64u+r4);
ST(u32,4,(104u+r4),2u,5753158u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5753171u,5753166u);r4=p;pc=t;goto out;}
L57c953:steps+=5;
r6=LD(u32,4,(28u+r4),5753171u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5753175u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5753176u);r4=p;}
ST(u8,1,(112u+r4),3u,5753177u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5753187u,5753182u);r4=p;pc=t;goto out;}
L57c963:steps+=4;
r7=16u;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(84u+r4),5753195u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57c97e;
L57c971:steps+=3;
r1=LD(u32,4,(64u+r4),5753201u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5753205u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5753211u,5753206u);r4=p;pc=t;goto out;}
L57c97b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57c97e:steps+=5;
{u32 x=LD(u32,4,(56u+r4),5753214u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),15u,5753218u);
ST(u32,4,(80u+r4),r3,5753226u);
ST(u8,1,(64u+r4),((r3>>0)&255u),5753230u);
if(cf)goto L57c9a1;
L57c994:steps+=3;
r2=LD(u32,4,(36u+r4),5753236u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5753240u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5753246u,5753241u);r4=p;pc=t;goto out;}
L57c99e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57c9a1:steps+=2;
r0=r6;
goto L57c9c2;
L57c9a5:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5753253u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5753255u);r4=p;}
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r5),15u,5753259u);
ST(u32,4,(20u+r5),r3,5753266u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5753269u);r4=p;}
r1=r5;
ST(u8,1,(4u+r5),((r3>>0)&255u),5753272u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5753280u,5753275u);r4=p;pc=t;goto out;}
L57c9c0:steps+=1;
r0=r5;
L57c9c2:steps+=10;
r1=LD(u32,4,(92u+r4),5753282u);
ST(u32,4,(0u+X->fs),r1,5753286u);
{u32 x=LD(u32,4,r4,5753293u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5753294u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5753295u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5753296u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5753297u);r4+=4;r3=x;}
r1=LD(u32,4,(68u+r4),5753298u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5753309u,5753304u);r4=p;pc=t;goto out;}
L57c9dd:steps+=2;
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5753312u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57c9f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5753328u:goto L57c9f0;
case 5753399u:goto L57ca37;
case 5753405u:goto L57ca3d;
case 5753411u:goto L57ca43;
case 5753449u:goto L57ca69;
case 5753471u:goto L57ca7f;
case 5753475u:goto L57ca83;
case 5753481u:goto L57ca89;
case 5753490u:goto L57ca92;
case 5753494u:goto L57ca96;
case 5753506u:goto L57caa2;
case 5753513u:goto L57caa9;
case 5753526u:goto L57cab6;
case 5753531u:goto L57cabb;
case 5753543u:goto L57cac7;
case 5753552u:goto L57cad0;
case 5753559u:goto L57cad7;
case 5753569u:goto L57cae1;
case 5753572u:goto L57cae4;
case 5753574u:goto L57cae6;
case 5753600u:goto L57cb00;
default:goto out_flags;}
L57c9f0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5753328u);r4=p;}
{u32 x=7821368u,p=r4-4;ST(u32,4,p,x,5753330u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5753335u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5753341u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5753345u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,5753352u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5753356u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5753357u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5753358u);r4=p;}
r0=LD(u32,4,(8474856u),5753359u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5753366u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,5753371u);
r5=LD(u32,4,(92u+r4),5753377u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5753381u);r4=p;}
r7=r1;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5753385u);r4=p;}
r1=r5;
r6=r2;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5753399u,5753394u);r4=p;pc=t;goto out;}
L57ca37:steps+=2;
{u32 x=LD(u8,1,(4u+r6),5753399u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57ca92;
L57ca3d:steps+=2;
{u32 x=LD(u32,4,(36u+r6),5753405u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57ca92;
L57ca43:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5753411u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5753413u);r4=p;}
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5753418u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,5753423u);
ST(u32,4,(76u+r4),0u,5753431u);
ST(u8,1,(60u+r4),0u,5753439u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5753449u,5753444u);r4=p;pc=t;goto out;}
L57ca69:steps+=7;
ST(u32,4,(84u+r4),0u,5753449u);
r0=LD(u32,4,(0u+r7),5753457u);
r2=LD(u32,4,(4u+r0),5753459u);
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5753466u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5753471u,5753469u);r4=p;pc=t;goto out;}
L57ca7f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57caa9;
L57ca83:steps+=2;
{u32 x=LD(u8,1,(4u+r0),5753475u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57ca96;
L57ca89:steps+=2;
r1=(44u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5753490u,5753485u);r4=p;pc=t;goto out;}
L57ca92:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L57cae6;
L57ca96:steps+=3;
r7=(8u+r0);
r2=(16u+r4);
{u32 t=5751216u,p=r4-4;ST(u32,4,p,5753506u,5753501u);r4=p;pc=t;goto out;}
L57caa2:steps+=2;
ST(u8,1,(84u+r4),1u,5753506u);
goto L57cabb;
L57caa9:steps+=3;
r7=(44u+r4);
r2=(16u+r4);
{u32 t=5751216u,p=r4-4;ST(u32,4,p,5753526u,5753521u);r4=p;pc=t;goto out;}
L57cab6:steps+=1;
ST(u8,1,(84u+r4),2u,5753526u);
L57cabb:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5753531u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5753533u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5753535u);r4=p;}
r1=r5;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5753543u,5753538u);r4=p;pc=t;goto out;}
L57cac7:steps+=2;
r1=(16u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5753552u,5753547u);r4=p;pc=t;goto out;}
L57cad0:steps+=2;
{u32 x=LD(u32,4,(68u+r4),5753552u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57cae4;
L57cad7:steps+=3;
r0=LD(u32,4,(48u+r4),5753559u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5753563u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5753569u,5753564u);r4=p;pc=t;goto out;}
L57cae1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57cae4:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L57cae6:steps+=9;
r1=LD(u32,4,(76u+r4),5753574u);
ST(u32,4,(0u+X->fs),r1,5753578u);
{u32 x=LD(u32,4,r4,5753585u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5753586u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5753587u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5753588u);r4+=4;r5=x;}
r1=LD(u32,4,(56u+r4),5753589u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5753600u,5753595u);r4=p;pc=t;goto out;}
L57cb00:steps+=2;
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5753603u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57cb10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5753616u:goto L57cb10;
case 5753687u:goto L57cb57;
case 5753693u:goto L57cb5d;
case 5753700u:goto L57cb64;
case 5753740u:goto L57cb8c;
case 5753762u:goto L57cba2;
case 5753766u:goto L57cba6;
case 5753772u:goto L57cbac;
case 5753781u:goto L57cbb5;
case 5753785u:goto L57cbb9;
case 5753797u:goto L57cbc5;
case 5753804u:goto L57cbcc;
case 5753817u:goto L57cbd9;
case 5753822u:goto L57cbde;
case 5753834u:goto L57cbea;
case 5753843u:goto L57cbf3;
case 5753850u:goto L57cbfa;
case 5753860u:goto L57cc04;
case 5753863u:goto L57cc07;
case 5753865u:goto L57cc09;
case 5753891u:goto L57cc23;
default:goto out_flags;}
L57cb10:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5753616u);r4=p;}
{u32 x=7821304u,p=r4-4;ST(u32,4,p,x,5753618u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5753623u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5753629u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5753633u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,5753640u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5753644u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5753645u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5753646u);r4=p;}
r0=LD(u32,4,(8474856u),5753647u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5753654u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,5753659u);
r5=LD(u32,4,(92u+r4),5753665u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5753669u);r4=p;}
r7=r1;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5753673u);r4=p;}
r1=r5;
r6=r2;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5753687u,5753682u);r4=p;pc=t;goto out;}
L57cb57:steps+=2;
{u32 x=LD(u8,1,(4u+r6),5753687u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57cbb5;
L57cb5d:steps+=3;
r0=LD(u32,4,(36u+r6),5753693u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57cbb5;
L57cb64:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5753700u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5753702u);r4=p;}
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5753707u);r4=p;}
r1=(56u+r4);
ST(u32,4,(0u+r3),r0,5753712u);
ST(u32,4,(80u+r4),15u,5753714u);
ST(u32,4,(76u+r4),0u,5753722u);
ST(u8,1,(60u+r4),0u,5753730u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5753740u,5753735u);r4=p;pc=t;goto out;}
L57cb8c:steps+=7;
ST(u32,4,(84u+r4),0u,5753740u);
r0=LD(u32,4,(0u+r7),5753748u);
r2=LD(u32,4,(4u+r0),5753750u);
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5753757u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5753762u,5753760u);r4=p;pc=t;goto out;}
L57cba2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57cbcc;
L57cba6:steps+=2;
{u32 x=LD(u8,1,(4u+r0),5753766u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57cbb9;
L57cbac:steps+=2;
r1=(44u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5753781u,5753776u);r4=p;pc=t;goto out;}
L57cbb5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L57cc09;
L57cbb9:steps+=3;
r7=(8u+r0);
r2=(16u+r4);
{u32 t=5751216u,p=r4-4;ST(u32,4,p,5753797u,5753792u);r4=p;pc=t;goto out;}
L57cbc5:steps+=2;
ST(u8,1,(84u+r4),1u,5753797u);
goto L57cbde;
L57cbcc:steps+=3;
r7=(44u+r4);
r2=(16u+r4);
{u32 t=5751216u,p=r4-4;ST(u32,4,p,5753817u,5753812u);r4=p;pc=t;goto out;}
L57cbd9:steps+=1;
ST(u8,1,(84u+r4),2u,5753817u);
L57cbde:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5753822u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5753824u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5753826u);r4=p;}
r1=r5;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5753834u,5753829u);r4=p;pc=t;goto out;}
L57cbea:steps+=2;
r1=(16u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5753843u,5753838u);r4=p;pc=t;goto out;}
L57cbf3:steps+=2;
{u32 x=LD(u32,4,(68u+r4),5753843u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57cc07;
L57cbfa:steps+=3;
r0=LD(u32,4,(48u+r4),5753850u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5753854u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5753860u,5753855u);r4=p;pc=t;goto out;}
L57cc04:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57cc07:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L57cc09:steps+=9;
r1=LD(u32,4,(76u+r4),5753865u);
ST(u32,4,(0u+X->fs),r1,5753869u);
{u32 x=LD(u32,4,r4,5753876u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5753877u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5753878u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5753879u);r4+=4;r5=x;}
r1=LD(u32,4,(56u+r4),5753880u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5753891u,5753886u);r4=p;pc=t;goto out;}
L57cc23:steps+=2;
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5753894u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57cc30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5753904u:goto L57cc30;
case 5753990u:goto L57cc86;
case 5753994u:goto L57cc8a;
case 5754001u:goto L57cc91;
case 5754011u:goto L57cc9b;
case 5754014u:goto L57cc9e;
case 5754018u:goto L57cca2;
case 5754053u:goto L57ccc5;
case 5754058u:goto L57ccca;
case 5754065u:goto L57ccd1;
case 5754072u:goto L57ccd8;
case 5754082u:goto L57cce2;
case 5754089u:goto L57cce9;
case 5754096u:goto L57ccf0;
case 5754106u:goto L57ccfa;
case 5754109u:goto L57ccfd;
case 5754111u:goto L57ccff;
case 5754136u:goto L57cd18;
default:goto out_flags;}
L57cc30:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5753904u);r4=p;}
{u32 x=7843720u,p=r4-4;ST(u32,4,p,x,5753906u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5753911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5753917u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5753921u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5753928u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5753932u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5753933u);r4=p;}
r0=LD(u32,4,(8474856u),5753934u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5753941u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,5753946u);
r6=LD(u32,4,(64u+r4),5753952u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r6),r3,5753958u);
ST(u32,4,(40u+r4),15u,5753960u);
ST(u32,4,(36u+r4),r3,5753968u);
ST(u8,1,(20u+r4),((r3>>0)&255u),5753972u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5753980u);r4=p;}
ST(u32,4,(60u+r4),r3,5753981u);
{u32 t=5753328u,p=r4-4;ST(u32,4,p,5753990u,5753985u);r4=p;pc=t;goto out;}
L57cc86:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57cca2;
L57cc8a:steps+=2;
{u32 x=LD(u32,4,(40u+r4),5753994u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57cc9e;
L57cc91:steps+=3;
r1=LD(u32,4,(20u+r4),5754001u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5754005u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5754011u,5754006u);r4=p;pc=t;goto out;}
L57cc9b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57cc9e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L57ccff;
L57cca2:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(40u+r4),r4,5754023u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5754027u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5754029u);r4=p;}
r2=(52u+r4);
ST(u32,4,(24u+r1),15u,5754034u);
ST(u32,4,(20u+r1),r3,5754041u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5754044u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),5754045u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5754053u,5754048u);r4=p;pc=t;goto out;}
L57ccc5:steps+=1;
{u32 t=5690992u,p=r4-4;ST(u32,4,p,5754058u,5754053u);r4=p;pc=t;goto out;}
L57ccca:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57cce9;
L57ccd1:steps+=2;
{u32 x=LD(u32,4,(40u+r4),5754065u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5754014u;goto out_flags;}goto L57cc9e;}
L57ccd8:steps+=3;
r0=LD(u32,4,(20u+r4),5754072u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5754076u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5754082u,5754077u);r4=p;pc=t;goto out;}
L57cce2:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L57ccff;
L57cce9:steps+=2;
{u32 x=LD(u32,4,(40u+r4),5754089u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57ccfd;
L57ccf0:steps+=3;
r1=LD(u32,4,(20u+r4),5754096u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5754100u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5754106u,5754101u);r4=p;pc=t;goto out;}
L57ccfa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57ccfd:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L57ccff:steps+=8;
r1=LD(u32,4,(48u+r4),5754111u);
ST(u32,4,(0u+X->fs),r1,5754115u);
{u32 x=LD(u32,4,r4,5754122u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5754123u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5754124u);r4+=4;r3=x;}
r1=LD(u32,4,(32u+r4),5754125u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5754136u,5754131u);r4=p;pc=t;goto out;}
L57cd18:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5754139u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57cd20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5754144u:goto L57cd20;
case 5754232u:goto L57cd78;
case 5754236u:goto L57cd7c;
case 5754243u:goto L57cd83;
case 5754253u:goto L57cd8d;
case 5754256u:goto L57cd90;
case 5754260u:goto L57cd94;
case 5754295u:goto L57cdb7;
case 5754300u:goto L57cdbc;
case 5754307u:goto L57cdc3;
case 5754314u:goto L57cdca;
case 5754324u:goto L57cdd4;
case 5754331u:goto L57cddb;
case 5754338u:goto L57cde2;
case 5754348u:goto L57cdec;
case 5754351u:goto L57cdef;
case 5754353u:goto L57cdf1;
case 5754378u:goto L57ce0a;
default:goto out_flags;}
L57cd20:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5754144u);r4=p;}
{u32 x=7843672u,p=r4-4;ST(u32,4,p,x,5754146u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5754151u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5754157u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5754161u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5754168u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5754172u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5754173u);r4=p;}
r0=LD(u32,4,(8474856u),5754174u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5754181u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,5754186u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5754192u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5754192u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(64u+r4),5754194u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5754200u;if(X->exec(X->cpu,5,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5754200u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(40u+r4),15u,5754202u);
ST(u32,4,(36u+r4),r3,5754210u);
ST(u8,1,(20u+r4),((r3>>0)&255u),5754214u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5754222u);r4=p;}
ST(u32,4,(60u+r4),r3,5754223u);
{u32 t=5753328u,p=r4-4;ST(u32,4,p,5754232u,5754227u);r4=p;pc=t;goto out;}
L57cd78:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57cd94;
L57cd7c:steps+=2;
{u32 x=LD(u32,4,(40u+r4),5754236u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57cd90;
L57cd83:steps+=3;
r1=LD(u32,4,(20u+r4),5754243u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5754247u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5754253u,5754248u);r4=p;pc=t;goto out;}
L57cd8d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57cd90:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L57cdf1;
L57cd94:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(40u+r4),r4,5754265u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5754269u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5754271u);r4=p;}
r2=(52u+r4);
ST(u32,4,(24u+r1),15u,5754276u);
ST(u32,4,(20u+r1),r3,5754283u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5754286u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),5754287u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5754295u,5754290u);r4=p;pc=t;goto out;}
L57cdb7:steps+=1;
{u32 t=5691712u,p=r4-4;ST(u32,4,p,5754300u,5754295u);r4=p;pc=t;goto out;}
L57cdbc:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57cddb;
L57cdc3:steps+=2;
{u32 x=LD(u32,4,(40u+r4),5754307u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5754256u;goto out_flags;}goto L57cd90;}
L57cdca:steps+=3;
r0=LD(u32,4,(20u+r4),5754314u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5754318u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5754324u,5754319u);r4=p;pc=t;goto out;}
L57cdd4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L57cdf1;
L57cddb:steps+=2;
{u32 x=LD(u32,4,(40u+r4),5754331u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57cdef;
L57cde2:steps+=3;
r1=LD(u32,4,(20u+r4),5754338u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5754342u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5754348u,5754343u);r4=p;pc=t;goto out;}
L57cdec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57cdef:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L57cdf1:steps+=8;
r1=LD(u32,4,(48u+r4),5754353u);
ST(u32,4,(0u+X->fs),r1,5754357u);
{u32 x=LD(u32,4,r4,5754364u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5754365u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5754366u);r4+=4;r3=x;}
r1=LD(u32,4,(32u+r4),5754367u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5754378u,5754373u);r4=p;pc=t;goto out;}
L57ce0a:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5754381u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57ce10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5754384u:goto L57ce10;
case 5754473u:goto L57ce69;
case 5754477u:goto L57ce6d;
case 5754484u:goto L57ce74;
case 5754494u:goto L57ce7e;
case 5754497u:goto L57ce81;
case 5754504u:goto L57ce88;
case 5754519u:goto L57ce97;
case 5754523u:goto L57ce9b;
case 5754534u:goto L57cea6;
case 5754545u:goto L57ceb1;
case 5754555u:goto L57cebb;
case 5754559u:goto L57cebf;
case 5754570u:goto L57ceca;
case 5754581u:goto L57ced5;
case 5754591u:goto L57cedf;
case 5754595u:goto L57cee3;
case 5754606u:goto L57ceee;
case 5754613u:goto L57cef5;
case 5754623u:goto L57ceff;
case 5754627u:goto L57cf03;
case 5754638u:goto L57cf0e;
case 5754645u:goto L57cf15;
case 5754655u:goto L57cf1f;
case 5754659u:goto L57cf23;
case 5754670u:goto L57cf2e;
case 5754677u:goto L57cf35;
case 5754687u:goto L57cf3f;
case 5754691u:goto L57cf43;
case 5754702u:goto L57cf4e;
case 5754709u:goto L57cf55;
case 5754718u:goto L57cf5e;
case 5754722u:goto L57cf62;
case 5754734u:goto L57cf6e;
case 5754736u:goto L57cf70;
case 5754745u:goto L57cf79;
case 5754755u:goto L57cf83;
case 5754758u:goto L57cf86;
case 5754760u:goto L57cf88;
case 5754784u:goto L57cfa0;
default:goto out_flags;}
L57ce10:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5754384u);r4=p;}
{u32 x=7843624u,p=r4-4;ST(u32,4,p,x,5754386u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5754391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5754397u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5754401u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5754408u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5754412u);r4=p;}
r0=LD(u32,4,(8474856u),5754413u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5754420u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5754425u);
ST(u8,1,(0u+r6),0u,5754431u);
ST(u32,4,(32u+r4),15u,5754434u);
ST(u32,4,(28u+r4),0u,5754442u);
ST(u8,1,(12u+r4),0u,5754450u);
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5754459u);r4=p;}
ST(u32,4,(52u+r4),0u,5754460u);
{u32 t=5753328u,p=r4-4;ST(u32,4,p,5754473u,5754468u);r4=p;pc=t;goto out;}
L57ce69:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57ce88;
L57ce6d:steps+=2;
{u32 x=LD(u32,4,(32u+r4),5754477u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57ce81;
L57ce74:steps+=3;
r1=LD(u32,4,(12u+r4),5754484u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5754488u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5754494u,5754489u);r4=p;pc=t;goto out;}
L57ce7e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57ce81:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L57cf88;
L57ce88:steps+=4;
r0=LD(u32,4,(12u+r4),5754504u);
r7=16u;
{u32 x=LD(u32,4,(32u+r4),5754513u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L57ce9b;
L57ce97:steps+=1;
r0=(12u+r4);
L57ce9b:steps+=3;
{u32 x=8102420u,p=r4-4;ST(u32,4,p,x,5754523u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5754528u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5754534u,5754529u);r4=p;pc=t;goto out;}
L57cea6:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57cf70;
L57ceb1:steps+=3;
{u32 x=LD(u32,4,(32u+r4),5754545u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(12u+r4),5754549u);
if(!cf)goto L57cebf;
L57cebb:steps+=1;
r0=(12u+r4);
L57cebf:steps+=3;
{u32 x=8119420u,p=r4-4;ST(u32,4,p,x,5754559u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5754564u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5754570u,5754565u);r4=p;pc=t;goto out;}
L57ceca:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57cf70;
L57ced5:steps+=3;
{u32 x=LD(u32,4,(32u+r4),5754581u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(12u+r4),5754585u);
if(!cf)goto L57cee3;
L57cedf:steps+=1;
r0=(12u+r4);
L57cee3:steps+=3;
{u32 x=8050012u,p=r4-4;ST(u32,4,p,x,5754595u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5754600u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5754606u,5754601u);r4=p;pc=t;goto out;}
L57ceee:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57cf70;
L57cef5:steps+=3;
{u32 x=LD(u32,4,(32u+r4),5754613u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(12u+r4),5754617u);
if(!cf)goto L57cf03;
L57ceff:steps+=1;
r0=(12u+r4);
L57cf03:steps+=3;
{u32 x=8102428u,p=r4-4;ST(u32,4,p,x,5754627u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5754632u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5754638u,5754633u);r4=p;pc=t;goto out;}
L57cf0e:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57cf62;
L57cf15:steps+=3;
{u32 x=LD(u32,4,(32u+r4),5754645u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(12u+r4),5754649u);
if(!cf)goto L57cf23;
L57cf1f:steps+=1;
r0=(12u+r4);
L57cf23:steps+=3;
{u32 x=8119424u,p=r4-4;ST(u32,4,p,x,5754659u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5754664u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5754670u,5754665u);r4=p;pc=t;goto out;}
L57cf2e:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57cf62;
L57cf35:steps+=3;
{u32 x=LD(u32,4,(32u+r4),5754677u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(12u+r4),5754681u);
if(!cf)goto L57cf43;
L57cf3f:steps+=1;
r0=(12u+r4);
L57cf43:steps+=3;
{u32 x=8109700u,p=r4-4;ST(u32,4,p,x,5754691u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5754696u);r4=p;}
{u32 t=7557488u,p=r4-4;ST(u32,4,p,5754702u,5754697u);r4=p;pc=t;goto out;}
L57cf4e:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57cf62;
L57cf55:steps+=2;
r1=(8u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5754718u,5754713u);r4=p;pc=t;goto out;}
L57cf5e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L57cf88;
L57cf62:steps+=3;
r1=(8u+r4);
ST(u8,1,(0u+r6),1u,5754726u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5754734u,5754729u);r4=p;pc=t;goto out;}
L57cf6e:steps+=1;
goto L57cf86;
L57cf70:steps+=3;
{u32 x=LD(u32,4,(32u+r4),5754736u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(0u+r6),0u,5754740u);
if(cf)goto L57cf86;
L57cf79:steps+=3;
r2=LD(u32,4,(12u+r4),5754745u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5754749u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5754755u,5754750u);r4=p;pc=t;goto out;}
L57cf83:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57cf86:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L57cf88:steps+=7;
r1=LD(u32,4,(40u+r4),5754760u);
ST(u32,4,(0u+X->fs),r1,5754764u);
{u32 x=LD(u32,4,r4,5754771u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5754772u);r4+=4;r7=x;}
r1=LD(u32,4,(28u+r4),5754773u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5754784u,5754779u);r4=p;pc=t;goto out;}
L57cfa0:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5754787u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f57cfb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5754800u:goto L57cfb0;
case 5754880u:goto L57d000;
case 5754885u:goto L57d005;
case 5754897u:goto L57d011;
case 5754902u:goto L57d016;
case 5754906u:goto L57d01a;
case 5754922u:goto L57d02a;
case 5754932u:goto L57d034;
case 5754949u:goto L57d045;
case 5754962u:goto L57d052;
case 5754970u:goto L57d05a;
case 5754979u:goto L57d063;
case 5755024u:goto L57d090;
case 5755048u:goto L57d0a8;
case 5755056u:goto L57d0b0;
case 5755075u:goto L57d0c3;
case 5755101u:goto L57d0dd;
case 5755123u:goto L57d0f3;
case 5755134u:goto L57d0fe;
case 5755144u:goto L57d108;
case 5755147u:goto L57d10b;
case 5755168u:goto L57d120;
case 5755178u:goto L57d12a;
case 5755181u:goto L57d12d;
case 5755190u:goto L57d136;
case 5755200u:goto L57d140;
case 5755203u:goto L57d143;
case 5755222u:goto L57d156;
case 5755242u:goto L57d16a;
case 5755249u:goto L57d171;
case 5755259u:goto L57d17b;
case 5755264u:goto L57d180;
case 5755266u:goto L57d182;
case 5755281u:goto L57d191;
case 5755283u:goto L57d193;
case 5755294u:goto L57d19e;
case 5755306u:goto L57d1aa;
case 5755310u:goto L57d1ae;
case 5755322u:goto L57d1ba;
case 5755327u:goto L57d1bf;
case 5755339u:goto L57d1cb;
case 5755343u:goto L57d1cf;
case 5755355u:goto L57d1db;
case 5755360u:goto L57d1e0;
case 5755375u:goto L57d1ef;
case 5755380u:goto L57d1f4;
case 5755388u:goto L57d1fc;
case 5755393u:goto L57d201;
case 5755401u:goto L57d209;
case 5755406u:goto L57d20e;
case 5755422u:goto L57d21e;
case 5755427u:goto L57d223;
case 5755447u:goto L57d237;
case 5755449u:goto L57d239;
case 5755478u:goto L57d256;
default:goto out_flags;}
L57cfb0:steps+=26;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5754800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5754806u);r4=p;}
{u32 x=7865552u,p=r4-4;ST(u32,4,p,x,5754808u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5754813u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5754819u);r4=p;}
{u32 x=r4,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5754826u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(120u+r4),r0,5754833u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5754837u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5754838u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5754839u);r4=p;}
r0=LD(u32,4,(8474856u),5754840u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5754847u);r4=p;}
r0=(144u+r4);
ST(u32,4,(0u+X->fs),r0,5754855u);
r0=LD(u32,4,(8u+r5),5754861u);
r6=r2;
r3=LD(u32,4,(8u+r6),5754866u);
{u32 x=LD(u32,4,(4u+r6),5754869u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5754872u);
r7=r1;
if((cf|zf))goto L57d005;
L57d000:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5754885u,5754880u);r4=p;pc=t;goto out;}
L57d005:steps+=4;
r0=LD(u32,4,(4u+r6),5754885u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),5754888u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5754891u);
if((cf|zf))goto L57d01a;
L57d011:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5754902u,5754897u);r4=p;pc=t;goto out;}
L57d016:steps+=1;
r0=LD(u32,4,(20u+r4),5754902u);
L57d01a:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5754906u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5754907u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5754908u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5754909u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5754914u);r4=p;}
r3=r6;
{u32 t=4216880u,p=r4-4;ST(u32,4,p,5754922u,5754917u);r4=p;pc=t;goto out;}
L57d02a:steps+=3;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5754926u);r4=p;}
{u32 t=5749552u,p=r4-4;ST(u32,4,p,5754932u,5754927u);r4=p;pc=t;goto out;}
L57d034:steps+=3;
ST(u32,4,(152u+r4),0u,5754932u);
{u32 x=LD(u8,1,(4u+r7),5754943u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57d063;
L57d045:steps+=5;
r1=LD(u32,4,(16u+r4),5754949u);
r0=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5754955u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5754956u);r4=p;}
{u32 t=5751712u,p=r4-4;ST(u32,4,p,5754962u,5754957u);r4=p;pc=t;goto out;}
L57d052:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57d156;
L57d05a:steps+=2;
r7=(28u+r4);
goto L57d191;
L57d063:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5754979u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5754981u);r4=p;}
{u32 x=r7,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=15u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5754991u);r4=p;}
r1=(120u+r4);
ST(u32,4,(144u+r4),r3,5754996u);
ST(u32,4,(140u+r4),0u,5755003u);
ST(u8,1,(124u+r4),0u,5755014u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5755024u,5755019u);r4=p;pc=t;goto out;}
L57d090:steps+=7;
r1=LD(u32,4,(16u+r4),5755024u);
ST(u8,1,(152u+r4),1u,5755028u);
r2=LD(u32,4,(0u+r1),5755036u);
r2=LD(u32,4,(4u+r2),5755038u);
r0=(108u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5755045u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5755048u,5755046u);r4=p;pc=t;goto out;}
L57d0a8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57d171;
L57d0b0:steps+=5;
r0=(108u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5755060u);r4=p;}
r7=8119388u;
r6=(84u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5755075u,5755070u);r4=p;pc=t;goto out;}
L57d0c3:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5755078u);r4=p;}
r7=8119384u;
r6=(56u+r4);
ST(u8,1,(156u+r4),2u,5755088u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5755101u,5755096u);r4=p;pc=t;goto out;}
L57d0dd:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(16u+r4),5755104u);
ST(u8,1,(152u+r4),3u,5755108u);
r2=LD(u32,4,(0u+r1),5755116u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5755118u);r4=p;}
r0=LD(u32,4,(0u+r2),5755119u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5755123u,5755121u);r4=p;pc=t;goto out;}
L57d0f3:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(76u+r4),5755128u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57d10b;
L57d0fe:steps+=3;
r1=LD(u32,4,(56u+r4),5755134u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5755138u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5755144u,5755139u);r4=p;pc=t;goto out;}
L57d108:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57d10b:steps+=6;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(104u+r4),5755149u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r3,5755153u);
ST(u32,4,(72u+r4),r7,5755157u);
ST(u8,1,(56u+r4),0u,5755161u);
if(cf)goto L57d12d;
L57d120:steps+=3;
r2=LD(u32,4,(84u+r4),5755168u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5755172u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5755178u,5755173u);r4=p;pc=t;goto out;}
L57d12a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57d12d:steps+=2;
{u32 x=LD(u32,4,(132u+r4),5755181u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57d143;
L57d136:steps+=3;
r0=LD(u32,4,(112u+r4),5755190u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5755194u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5755200u,5755195u);r4=p;pc=t;goto out;}
L57d140:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L57d143:steps+=3;
ST(u32,4,(132u+r4),r3,5755203u);
ST(u32,4,(128u+r4),r7,5755210u);
ST(u8,1,(112u+r4),0u,5755217u);
L57d156:steps+=3;
r1=(28u+r4);
ST(u32,4,(152u+r4),4294967295u,5755226u);
{u32 t=5749664u,p=r4-4;ST(u32,4,p,5755242u,5755237u);r4=p;pc=t;goto out;}
L57d16a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L57d239;
L57d171:steps+=3;
{u32 x=LD(u8,1,(4u+r0),5755249u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(108u+r4);
if(!zf)goto L57d182;
L57d17b:steps+=1;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5755264u,5755259u);r4=p;pc=t;goto out;}
L57d180:steps+=1;
{if(steps>=X->end){pc=5755222u;goto out_flags;}goto L57d156;}
L57d182:steps+=3;
r7=r0;
ST(u8,1,(152u+r4),0u,5755268u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5755281u,5755276u);r4=p;pc=t;goto out;}
L57d191:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L57d193:steps+=3;
r1=LD(u32,4,(12u+r7),5755283u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57d223;
L57d19e:steps+=5;
r0=LD(u32,4,(16u+r7),5755294u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L57d223;
L57d1aa:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57d1ba;
L57d1ae:steps+=5;
r0=LD(u32,4,(16u+r7),5755310u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57d1bf;
L57d1ba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5755327u,5755322u);r4=p;pc=t;goto out;}
L57d1bf:steps+=4;
r1=LD(u32,4,(12u+r7),5755327u);
r2=LD(u32,4,(0u+r1+(r3<<2)),5755330u);
{u32 x=LD(u8,1,(4u+r2),5755333u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L57d1f4;
L57d1cb:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L57d1db;
L57d1cf:steps+=5;
r0=LD(u32,4,(16u+r7),5755343u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L57d1e0;
L57d1db:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5755360u,5755355u);r4=p;pc=t;goto out;}
L57d1e0:steps+=5;
r0=LD(u32,4,(12u+r7),5755360u);
r1=LD(u32,4,(0u+r0+(r3<<2)),5755363u);
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5755369u);r4=p;}
{u32 t=4214528u,p=r4-4;ST(u32,4,p,5755375u,5755370u);r4=p;pc=t;goto out;}
L57d1ef:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=5755283u;goto out_flags;}goto L57d193;}
L57d1f4:steps+=3;
r3=LD(u32,4,(8u+r6),5755380u);
{u32 x=LD(u32,4,(4u+r6),5755383u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L57d201;
L57d1fc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5755393u,5755388u);r4=p;pc=t;goto out;}
L57d201:steps+=3;
r7=LD(u32,4,(4u+r6),5755393u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5755396u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L57d20e;
L57d209:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5755406u,5755401u);r4=p;pc=t;goto out;}
L57d20e:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5755406u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5755407u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5755408u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5755409u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5755414u);r4=p;}
r3=r6;
{u32 t=4216880u,p=r4-4;ST(u32,4,p,5755422u,5755417u);r4=p;pc=t;goto out;}
L57d21e:steps+=1;
{if(steps>=X->end){pc=5755222u;goto out_flags;}goto L57d156;}
L57d223:steps+=3;
r1=(28u+r4);
ST(u32,4,(152u+r4),4294967295u,5755431u);
{u32 t=5749664u,p=r4-4;ST(u32,4,p,5755447u,5755442u);r4=p;pc=t;goto out;}
L57d237:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L57d239:steps+=9;
r1=LD(u32,4,(144u+r4),5755449u);
ST(u32,4,(0u+X->fs),r1,5755456u);
{u32 x=LD(u32,4,r4,5755463u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5755464u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5755465u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5755466u);r4+=4;r3=x;}
r1=LD(u32,4,(120u+r4),5755467u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5755478u,5755473u);r4=p;pc=t;goto out;}
L57d256:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5755480u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5755481u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
