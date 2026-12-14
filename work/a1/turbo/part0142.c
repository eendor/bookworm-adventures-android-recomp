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
u32 a1_f68dcc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6872256u:goto L68dcc0;
case 6872336u:goto L68dd10;
case 6872345u:goto L68dd19;
case 6872362u:goto L68dd2a;
case 6872400u:goto L68dd50;
case 6872410u:goto L68dd5a;
case 6872414u:goto L68dd5e;
case 6872419u:goto L68dd63;
case 6872451u:goto L68dd83;
case 6872461u:goto L68dd8d;
case 6872464u:goto L68dd90;
case 6872469u:goto L68dd95;
case 6872496u:goto L68ddb0;
case 6872505u:goto L68ddb9;
case 6872518u:goto L68ddc6;
case 6872541u:goto L68dddd;
case 6872547u:goto L68dde3;
case 6872557u:goto L68dded;
case 6872560u:goto L68ddf0;
default:goto out_flags;}
L68dcc0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6872256u);r4=p;}
{u32 x=7885552u,p=r4-4;ST(u32,4,p,x,6872258u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6872263u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872269u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6872273u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6872274u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6872275u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6872276u);r4=p;}
r0=LD(u32,4,(8474856u),6872277u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872284u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6872289u);
r0=LD(u32,4,(108u+r4),6872295u);
ST(u32,4,(0u+r0),8139324u,6872299u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8139324u;
ST(u32,4,(56u+r4),15u,6872312u);
ST(u32,4,(52u+r4),r3,6872320u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6872324u);
r1=(1u+r0);
goto L68dd10;
L68dd10:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6872336u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6872336u;goto out_flags;}goto L68dd10;}
L68dd19:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872347u);r4=p;}
{u32 x=8139324u,p=r4-4;ST(u32,4,p,x,6872348u);r4=p;}
r1=(40u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6872362u,6872357u);r4=p;pc=t;goto out;}
L68dd2a:steps+=9;
ST(u32,4,(100u+r4),r3,6872362u);
r6=LD(u32,4,(8547524u),6872366u);
r5=LD(u32,4,(472u+r6),6872372u);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6872388u);r4=p;}
r0=(36u+r4);
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,6872400u,6872395u);r4=p;pc=t;goto out;}
L68dd50:steps+=5;
r7=r0;
r0=LD(u32,4,(0u+r7),6872402u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68dd5e;
L68dd5a:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68dd63;
L68dd5e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6872419u,6872414u);r4=p;pc=t;goto out;}
L68dd63:steps+=8;
{u32 x=LD(u32,4,(4u+r7),6872419u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),6872422u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,6872434u);
{u32 x=LD(u32,4,(56u+r4),6872442u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),6872446u);
if(cf)goto L68dd90;
L68dd83:steps+=3;
r0=LD(u32,4,(36u+r4),6872451u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872455u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6872461u,6872456u);r4=p;pc=t;goto out;}
L68dd8d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68dd90:steps+=2;
{u32 x=LD(u8,1,(4u+r6),6872464u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68ddf0;
L68dd95:steps+=7;
r1=LD(u32,4,(0u+r6),6872469u);
r0=r1;
ST(u32,4,(84u+r4),15u,6872473u);
ST(u32,4,(80u+r4),r3,6872481u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6872485u);
r7=(1u+r0);
r4=(0u+r4);
L68ddb0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6872496u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6872496u;goto out_flags;}goto L68ddb0;}
L68ddb9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872507u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6872508u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6872518u,6872513u);r4=p;pc=t;goto out;}
L68ddc6:steps+=5;
{u32 x=6874208u,p=r4-4;ST(u32,4,p,x,6872518u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6872527u);r4=p;}
ST(u32,4,(108u+r4),1u,6872528u);
{u32 t=7151696u,p=r4-4;ST(u32,4,p,6872541u,6872536u);r4=p;pc=t;goto out;}
L68dddd:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6872541u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68ddf0;
L68dde3:steps+=3;
r2=LD(u32,4,(64u+r4),6872547u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6872551u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6872557u,6872552u);r4=p;pc=t;goto out;}
L68dded:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68ddf0:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),6872562u);
ST(u32,4,(0u+X->fs),r1,6872566u);
{u32 x=LD(u32,4,r4,6872573u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6872574u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6872575u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6872576u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6872577u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6872581u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68de10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6872592u:goto L68de10;
case 6872672u:goto L68de60;
case 6872681u:goto L68de69;
case 6872698u:goto L68de7a;
case 6872736u:goto L68dea0;
case 6872746u:goto L68deaa;
case 6872750u:goto L68deae;
case 6872755u:goto L68deb3;
case 6872787u:goto L68ded3;
case 6872797u:goto L68dedd;
case 6872800u:goto L68dee0;
case 6872805u:goto L68dee5;
case 6872832u:goto L68df00;
case 6872841u:goto L68df09;
case 6872854u:goto L68df16;
case 6872877u:goto L68df2d;
case 6872883u:goto L68df33;
case 6872893u:goto L68df3d;
case 6872896u:goto L68df40;
default:goto out_flags;}
L68de10:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6872592u);r4=p;}
{u32 x=7885504u,p=r4-4;ST(u32,4,p,x,6872594u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6872599u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872605u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6872609u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6872610u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6872611u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6872612u);r4=p;}
r0=LD(u32,4,(8474856u),6872613u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872620u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6872625u);
r0=LD(u32,4,(108u+r4),6872631u);
ST(u32,4,(0u+r0),8139504u,6872635u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8139504u;
ST(u32,4,(56u+r4),15u,6872648u);
ST(u32,4,(52u+r4),r3,6872656u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6872660u);
r1=(1u+r0);
goto L68de60;
L68de60:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6872672u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6872672u;goto out_flags;}goto L68de60;}
L68de69:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872683u);r4=p;}
{u32 x=8139504u,p=r4-4;ST(u32,4,p,x,6872684u);r4=p;}
r1=(40u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6872698u,6872693u);r4=p;pc=t;goto out;}
L68de7a:steps+=9;
ST(u32,4,(100u+r4),r3,6872698u);
r6=LD(u32,4,(8547524u),6872702u);
r5=LD(u32,4,(472u+r6),6872708u);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6872724u);r4=p;}
r0=(36u+r4);
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,6872736u,6872731u);r4=p;pc=t;goto out;}
L68dea0:steps+=5;
r7=r0;
r0=LD(u32,4,(0u+r7),6872738u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68deae;
L68deaa:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68deb3;
L68deae:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6872755u,6872750u);r4=p;pc=t;goto out;}
L68deb3:steps+=8;
{u32 x=LD(u32,4,(4u+r7),6872755u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),6872758u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,6872770u);
{u32 x=LD(u32,4,(56u+r4),6872778u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),6872782u);
if(cf)goto L68dee0;
L68ded3:steps+=3;
r0=LD(u32,4,(36u+r4),6872787u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872791u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6872797u,6872792u);r4=p;pc=t;goto out;}
L68dedd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68dee0:steps+=2;
{u32 x=LD(u8,1,(4u+r6),6872800u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68df40;
L68dee5:steps+=7;
r1=LD(u32,4,(0u+r6),6872805u);
r0=r1;
ST(u32,4,(84u+r4),15u,6872809u);
ST(u32,4,(80u+r4),r3,6872817u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6872821u);
r7=(1u+r0);
r4=(0u+r4);
L68df00:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6872832u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6872832u;goto out_flags;}goto L68df00;}
L68df09:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872843u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6872844u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6872854u,6872849u);r4=p;pc=t;goto out;}
L68df16:steps+=5;
{u32 x=6874288u,p=r4-4;ST(u32,4,p,x,6872854u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6872863u);r4=p;}
ST(u32,4,(108u+r4),1u,6872864u);
{u32 t=7151696u,p=r4-4;ST(u32,4,p,6872877u,6872872u);r4=p;pc=t;goto out;}
L68df2d:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6872877u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68df40;
L68df33:steps+=3;
r2=LD(u32,4,(64u+r4),6872883u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6872887u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6872893u,6872888u);r4=p;pc=t;goto out;}
L68df3d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68df40:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),6872898u);
ST(u32,4,(0u+X->fs),r1,6872902u);
{u32 x=LD(u32,4,r4,6872909u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6872910u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6872911u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6872912u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6872913u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6872917u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68df60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6872928u:goto L68df60;
case 6873008u:goto L68dfb0;
case 6873017u:goto L68dfb9;
case 6873034u:goto L68dfca;
case 6873072u:goto L68dff0;
case 6873082u:goto L68dffa;
case 6873086u:goto L68dffe;
case 6873091u:goto L68e003;
case 6873123u:goto L68e023;
case 6873133u:goto L68e02d;
case 6873136u:goto L68e030;
case 6873141u:goto L68e035;
case 6873168u:goto L68e050;
case 6873177u:goto L68e059;
case 6873190u:goto L68e066;
case 6873213u:goto L68e07d;
case 6873219u:goto L68e083;
case 6873229u:goto L68e08d;
case 6873232u:goto L68e090;
default:goto out_flags;}
L68df60:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6872928u);r4=p;}
{u32 x=7885456u,p=r4-4;ST(u32,4,p,x,6872930u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6872935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872941u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6872945u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6872946u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6872947u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6872948u);r4=p;}
r0=LD(u32,4,(8474856u),6872949u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6872956u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6872961u);
r0=LD(u32,4,(108u+r4),6872967u);
ST(u32,4,(0u+r0),8139928u,6872971u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8139928u;
ST(u32,4,(56u+r4),15u,6872984u);
ST(u32,4,(52u+r4),r3,6872992u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6872996u);
r1=(1u+r0);
goto L68dfb0;
L68dfb0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6873008u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6873008u;goto out_flags;}goto L68dfb0;}
L68dfb9:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873019u);r4=p;}
{u32 x=8139928u,p=r4-4;ST(u32,4,p,x,6873020u);r4=p;}
r1=(40u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6873034u,6873029u);r4=p;pc=t;goto out;}
L68dfca:steps+=9;
ST(u32,4,(100u+r4),r3,6873034u);
r6=LD(u32,4,(8547524u),6873038u);
r5=LD(u32,4,(472u+r6),6873044u);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6873060u);r4=p;}
r0=(36u+r4);
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,6873072u,6873067u);r4=p;pc=t;goto out;}
L68dff0:steps+=5;
r7=r0;
r0=LD(u32,4,(0u+r7),6873074u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68dffe;
L68dffa:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68e003;
L68dffe:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6873091u,6873086u);r4=p;pc=t;goto out;}
L68e003:steps+=8;
{u32 x=LD(u32,4,(4u+r7),6873091u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),6873094u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,6873106u);
{u32 x=LD(u32,4,(56u+r4),6873114u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),6873118u);
if(cf)goto L68e030;
L68e023:steps+=3;
r0=LD(u32,4,(36u+r4),6873123u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873127u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6873133u,6873128u);r4=p;pc=t;goto out;}
L68e02d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68e030:steps+=2;
{u32 x=LD(u8,1,(4u+r6),6873136u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68e090;
L68e035:steps+=7;
r1=LD(u32,4,(0u+r6),6873141u);
r0=r1;
ST(u32,4,(84u+r4),15u,6873145u);
ST(u32,4,(80u+r4),r3,6873153u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6873157u);
r7=(1u+r0);
r4=(0u+r4);
L68e050:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6873168u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6873168u;goto out_flags;}goto L68e050;}
L68e059:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873179u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6873180u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6873190u,6873185u);r4=p;pc=t;goto out;}
L68e066:steps+=5;
{u32 x=6874368u,p=r4-4;ST(u32,4,p,x,6873190u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6873199u);r4=p;}
ST(u32,4,(108u+r4),1u,6873200u);
{u32 t=7151696u,p=r4-4;ST(u32,4,p,6873213u,6873208u);r4=p;pc=t;goto out;}
L68e07d:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6873213u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68e090;
L68e083:steps+=3;
r2=LD(u32,4,(64u+r4),6873219u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6873223u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6873229u,6873224u);r4=p;pc=t;goto out;}
L68e08d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68e090:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),6873234u);
ST(u32,4,(0u+X->fs),r1,6873238u);
{u32 x=LD(u32,4,r4,6873245u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6873246u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6873247u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6873248u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6873249u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6873253u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68e0b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6873264u:goto L68e0b0;
case 6873344u:goto L68e100;
case 6873353u:goto L68e109;
case 6873370u:goto L68e11a;
case 6873408u:goto L68e140;
case 6873418u:goto L68e14a;
case 6873422u:goto L68e14e;
case 6873427u:goto L68e153;
case 6873459u:goto L68e173;
case 6873469u:goto L68e17d;
case 6873472u:goto L68e180;
case 6873477u:goto L68e185;
case 6873504u:goto L68e1a0;
case 6873513u:goto L68e1a9;
case 6873526u:goto L68e1b6;
case 6873549u:goto L68e1cd;
case 6873555u:goto L68e1d3;
case 6873565u:goto L68e1dd;
case 6873568u:goto L68e1e0;
default:goto out_flags;}
L68e0b0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6873264u);r4=p;}
{u32 x=7885408u,p=r4-4;ST(u32,4,p,x,6873266u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6873271u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873277u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6873281u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6873282u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6873283u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6873284u);r4=p;}
r0=LD(u32,4,(8474856u),6873285u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873292u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6873297u);
r0=LD(u32,4,(108u+r4),6873303u);
ST(u32,4,(0u+r0),8140100u,6873307u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8140100u;
ST(u32,4,(56u+r4),15u,6873320u);
ST(u32,4,(52u+r4),r3,6873328u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6873332u);
r1=(1u+r0);
goto L68e100;
L68e100:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6873344u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6873344u;goto out_flags;}goto L68e100;}
L68e109:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873355u);r4=p;}
{u32 x=8140100u,p=r4-4;ST(u32,4,p,x,6873356u);r4=p;}
r1=(40u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6873370u,6873365u);r4=p;pc=t;goto out;}
L68e11a:steps+=9;
ST(u32,4,(100u+r4),r3,6873370u);
r6=LD(u32,4,(8547524u),6873374u);
r5=LD(u32,4,(472u+r6),6873380u);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6873396u);r4=p;}
r0=(36u+r4);
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,6873408u,6873403u);r4=p;pc=t;goto out;}
L68e140:steps+=5;
r7=r0;
r0=LD(u32,4,(0u+r7),6873410u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68e14e;
L68e14a:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68e153;
L68e14e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6873427u,6873422u);r4=p;pc=t;goto out;}
L68e153:steps+=8;
{u32 x=LD(u32,4,(4u+r7),6873427u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),6873430u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,6873442u);
{u32 x=LD(u32,4,(56u+r4),6873450u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),6873454u);
if(cf)goto L68e180;
L68e173:steps+=3;
r0=LD(u32,4,(36u+r4),6873459u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873463u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6873469u,6873464u);r4=p;pc=t;goto out;}
L68e17d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68e180:steps+=2;
{u32 x=LD(u8,1,(4u+r6),6873472u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68e1e0;
L68e185:steps+=7;
r1=LD(u32,4,(0u+r6),6873477u);
r0=r1;
ST(u32,4,(84u+r4),15u,6873481u);
ST(u32,4,(80u+r4),r3,6873489u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6873493u);
r7=(1u+r0);
r4=(0u+r4);
L68e1a0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6873504u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6873504u;goto out_flags;}goto L68e1a0;}
L68e1a9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873515u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6873516u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6873526u,6873521u);r4=p;pc=t;goto out;}
L68e1b6:steps+=5;
{u32 x=6874448u,p=r4-4;ST(u32,4,p,x,6873526u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6873535u);r4=p;}
ST(u32,4,(108u+r4),1u,6873536u);
{u32 t=7151696u,p=r4-4;ST(u32,4,p,6873549u,6873544u);r4=p;pc=t;goto out;}
L68e1cd:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6873549u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68e1e0;
L68e1d3:steps+=3;
r2=LD(u32,4,(64u+r4),6873555u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6873559u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6873565u,6873560u);r4=p;pc=t;goto out;}
L68e1dd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68e1e0:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),6873570u);
ST(u32,4,(0u+X->fs),r1,6873574u);
{u32 x=LD(u32,4,r4,6873581u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6873582u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6873583u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6873584u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6873585u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6873589u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68e200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6873600u:goto L68e200;
case 6873680u:goto L68e250;
case 6873689u:goto L68e259;
case 6873706u:goto L68e26a;
case 6873744u:goto L68e290;
case 6873754u:goto L68e29a;
case 6873758u:goto L68e29e;
case 6873763u:goto L68e2a3;
case 6873795u:goto L68e2c3;
case 6873805u:goto L68e2cd;
case 6873808u:goto L68e2d0;
case 6873813u:goto L68e2d5;
case 6873840u:goto L68e2f0;
case 6873849u:goto L68e2f9;
case 6873862u:goto L68e306;
case 6873885u:goto L68e31d;
case 6873891u:goto L68e323;
case 6873901u:goto L68e32d;
case 6873904u:goto L68e330;
default:goto out_flags;}
L68e200:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6873600u);r4=p;}
{u32 x=7885360u,p=r4-4;ST(u32,4,p,x,6873602u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6873607u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873613u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6873617u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6873618u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6873619u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6873620u);r4=p;}
r0=LD(u32,4,(8474856u),6873621u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873628u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6873633u);
r0=LD(u32,4,(108u+r4),6873639u);
ST(u32,4,(0u+r0),8140148u,6873643u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8140148u;
ST(u32,4,(56u+r4),15u,6873656u);
ST(u32,4,(52u+r4),r3,6873664u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6873668u);
r1=(1u+r0);
goto L68e250;
L68e250:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6873680u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6873680u;goto out_flags;}goto L68e250;}
L68e259:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873691u);r4=p;}
{u32 x=8140148u,p=r4-4;ST(u32,4,p,x,6873692u);r4=p;}
r1=(40u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6873706u,6873701u);r4=p;pc=t;goto out;}
L68e26a:steps+=9;
ST(u32,4,(100u+r4),r3,6873706u);
r6=LD(u32,4,(8547524u),6873710u);
r5=LD(u32,4,(472u+r6),6873716u);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6873732u);r4=p;}
r0=(36u+r4);
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,6873744u,6873739u);r4=p;pc=t;goto out;}
L68e290:steps+=5;
r7=r0;
r0=LD(u32,4,(0u+r7),6873746u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68e29e;
L68e29a:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68e2a3;
L68e29e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6873763u,6873758u);r4=p;pc=t;goto out;}
L68e2a3:steps+=8;
{u32 x=LD(u32,4,(4u+r7),6873763u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),6873766u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,6873778u);
{u32 x=LD(u32,4,(56u+r4),6873786u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),6873790u);
if(cf)goto L68e2d0;
L68e2c3:steps+=3;
r0=LD(u32,4,(36u+r4),6873795u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873799u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6873805u,6873800u);r4=p;pc=t;goto out;}
L68e2cd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68e2d0:steps+=2;
{u32 x=LD(u8,1,(4u+r6),6873808u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68e330;
L68e2d5:steps+=7;
r1=LD(u32,4,(0u+r6),6873813u);
r0=r1;
ST(u32,4,(84u+r4),15u,6873817u);
ST(u32,4,(80u+r4),r3,6873825u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6873829u);
r7=(1u+r0);
r4=(0u+r4);
L68e2f0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6873840u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6873840u;goto out_flags;}goto L68e2f0;}
L68e2f9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6873851u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6873852u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6873862u,6873857u);r4=p;pc=t;goto out;}
L68e306:steps+=5;
{u32 x=6874528u,p=r4-4;ST(u32,4,p,x,6873862u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6873871u);r4=p;}
ST(u32,4,(108u+r4),1u,6873872u);
{u32 t=7151696u,p=r4-4;ST(u32,4,p,6873885u,6873880u);r4=p;pc=t;goto out;}
L68e31d:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6873885u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68e330;
L68e323:steps+=3;
r2=LD(u32,4,(64u+r4),6873891u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6873895u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6873901u,6873896u);r4=p;pc=t;goto out;}
L68e32d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68e330:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),6873906u);
ST(u32,4,(0u+X->fs),r1,6873910u);
{u32 x=LD(u32,4,r4,6873917u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6873918u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6873919u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6873920u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6873921u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6873925u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68e350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6873936u:goto L68e350;
default:goto out_flags;}
L68e350:steps+=2;
r0=8039484u;
{pc=LD(u32,4,r4,6873941u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68e360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6873952u:goto L68e360;
default:goto out_flags;}
L68e360:steps+=2;
r0=8039484u;
{pc=LD(u32,4,r4,6873957u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68e370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6873968u:goto L68e370;
default:goto out_flags;}
L68e370:steps+=2;
r0=8039484u;
{pc=LD(u32,4,r4,6873973u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68e380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6873984u:goto L68e380;
default:goto out_flags;}
L68e380:steps+=2;
r0=8039484u;
{pc=LD(u32,4,r4,6873989u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68e390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6874000u:goto L68e390;
default:goto out_flags;}
L68e390:steps+=2;
r0=8039484u;
{pc=LD(u32,4,r4,6874005u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68e3a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6874016u:goto L68e3a0;
default:goto out_flags;}
L68e3a0:steps+=2;
r0=8039484u;
{pc=LD(u32,4,r4,6874021u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68e3b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6874032u:goto L68e3b0;
default:goto out_flags;}
L68e3b0:steps+=2;
r0=8039484u;
{pc=LD(u32,4,r4,6874037u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68e3c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6874048u:goto L68e3c0;
case 6874060u:goto L68e3cc;
case 6874064u:goto L68e3d0;
case 6874068u:goto L68e3d4;
case 6874075u:goto L68e3db;
case 6874080u:goto L68e3e0;
case 6874084u:goto L68e3e4;
case 6874092u:goto L68e3ec;
case 6874095u:goto L68e3ef;
case 6874101u:goto L68e3f5;
case 6874111u:goto L68e3ff;
default:goto out_flags;}
L68e3c0:steps+=4;
r1=LD(u32,4,(4u+r4),6874048u);
r0=LD(u32,4,(12u+r1),6874052u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6874055u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L68e3d0;
L68e3cc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68e3d4;
L68e3d0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L68e3ef;
L68e3d4:steps+=3;
r1=LD(u32,4,(0u+r0),6874068u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L68e3ec;
L68e3db:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L68e3e4;
L68e3e0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L68e3ef;
L68e3e4:steps+=3;
r0=LD(u32,4,(8u+r0),6874084u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L68e3ef;
L68e3ec:steps+=1;
r0=LD(u32,4,(8u+r0),6874092u);
L68e3ef:steps+=3;
r0=LD(u32,4,(0u+r0),6874095u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68e3ff;
L68e3f5:steps+=5;
r2=LD(u32,4,(0u+r0),6874101u);
r1=r0;
r0=LD(u32,4,(0u+r2),6874105u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6874107u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6874111u,6874109u);r4=p;pc=t;goto out;}
L68e3ff:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6874113u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68e410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6874128u:goto L68e410;
case 6874140u:goto L68e41c;
case 6874144u:goto L68e420;
case 6874148u:goto L68e424;
case 6874155u:goto L68e42b;
case 6874160u:goto L68e430;
case 6874164u:goto L68e434;
case 6874172u:goto L68e43c;
case 6874175u:goto L68e43f;
case 6874181u:goto L68e445;
case 6874191u:goto L68e44f;
default:goto out_flags;}
L68e410:steps+=4;
r1=LD(u32,4,(4u+r4),6874128u);
r0=LD(u32,4,(12u+r1),6874132u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6874135u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L68e420;
L68e41c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68e424;
L68e420:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L68e43f;
L68e424:steps+=3;
r1=LD(u32,4,(0u+r0),6874148u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L68e43c;
L68e42b:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L68e434;
L68e430:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L68e43f;
L68e434:steps+=3;
r0=LD(u32,4,(8u+r0),6874164u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L68e43f;
L68e43c:steps+=1;
r0=LD(u32,4,(8u+r0),6874172u);
L68e43f:steps+=3;
r0=LD(u32,4,(0u+r0),6874175u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68e44f;
L68e445:steps+=5;
r2=LD(u32,4,(0u+r0),6874181u);
r1=r0;
r0=LD(u32,4,(0u+r2),6874185u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6874187u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6874191u,6874189u);r4=p;pc=t;goto out;}
L68e44f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6874193u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68e460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6874208u:goto L68e460;
case 6874220u:goto L68e46c;
case 6874224u:goto L68e470;
case 6874228u:goto L68e474;
case 6874235u:goto L68e47b;
case 6874240u:goto L68e480;
case 6874244u:goto L68e484;
case 6874252u:goto L68e48c;
case 6874255u:goto L68e48f;
case 6874261u:goto L68e495;
case 6874271u:goto L68e49f;
default:goto out_flags;}
L68e460:steps+=4;
r1=LD(u32,4,(4u+r4),6874208u);
r0=LD(u32,4,(12u+r1),6874212u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6874215u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L68e470;
L68e46c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68e474;
L68e470:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L68e48f;
L68e474:steps+=3;
r1=LD(u32,4,(0u+r0),6874228u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L68e48c;
L68e47b:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L68e484;
L68e480:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L68e48f;
L68e484:steps+=3;
r0=LD(u32,4,(8u+r0),6874244u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L68e48f;
L68e48c:steps+=1;
r0=LD(u32,4,(8u+r0),6874252u);
L68e48f:steps+=3;
r0=LD(u32,4,(0u+r0),6874255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68e49f;
L68e495:steps+=5;
r2=LD(u32,4,(0u+r0),6874261u);
r1=r0;
r0=LD(u32,4,(0u+r2),6874265u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6874267u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6874271u,6874269u);r4=p;pc=t;goto out;}
L68e49f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6874273u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68e4b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6874288u:goto L68e4b0;
case 6874300u:goto L68e4bc;
case 6874304u:goto L68e4c0;
case 6874308u:goto L68e4c4;
case 6874315u:goto L68e4cb;
case 6874320u:goto L68e4d0;
case 6874324u:goto L68e4d4;
case 6874332u:goto L68e4dc;
case 6874335u:goto L68e4df;
case 6874341u:goto L68e4e5;
case 6874351u:goto L68e4ef;
default:goto out_flags;}
L68e4b0:steps+=4;
r1=LD(u32,4,(4u+r4),6874288u);
r0=LD(u32,4,(12u+r1),6874292u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6874295u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L68e4c0;
L68e4bc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68e4c4;
L68e4c0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L68e4df;
L68e4c4:steps+=3;
r1=LD(u32,4,(0u+r0),6874308u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L68e4dc;
L68e4cb:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L68e4d4;
L68e4d0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L68e4df;
L68e4d4:steps+=3;
r0=LD(u32,4,(8u+r0),6874324u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L68e4df;
L68e4dc:steps+=1;
r0=LD(u32,4,(8u+r0),6874332u);
L68e4df:steps+=3;
r0=LD(u32,4,(0u+r0),6874335u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68e4ef;
L68e4e5:steps+=5;
r2=LD(u32,4,(0u+r0),6874341u);
r1=r0;
r0=LD(u32,4,(0u+r2),6874345u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6874347u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6874351u,6874349u);r4=p;pc=t;goto out;}
L68e4ef:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6874353u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68e500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6874368u:goto L68e500;
case 6874380u:goto L68e50c;
case 6874384u:goto L68e510;
case 6874388u:goto L68e514;
case 6874395u:goto L68e51b;
case 6874400u:goto L68e520;
case 6874404u:goto L68e524;
case 6874412u:goto L68e52c;
case 6874415u:goto L68e52f;
case 6874421u:goto L68e535;
case 6874431u:goto L68e53f;
default:goto out_flags;}
L68e500:steps+=4;
r1=LD(u32,4,(4u+r4),6874368u);
r0=LD(u32,4,(12u+r1),6874372u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6874375u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L68e510;
L68e50c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68e514;
L68e510:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L68e52f;
L68e514:steps+=3;
r1=LD(u32,4,(0u+r0),6874388u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L68e52c;
L68e51b:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L68e524;
L68e520:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L68e52f;
L68e524:steps+=3;
r0=LD(u32,4,(8u+r0),6874404u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L68e52f;
L68e52c:steps+=1;
r0=LD(u32,4,(8u+r0),6874412u);
L68e52f:steps+=3;
r0=LD(u32,4,(0u+r0),6874415u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68e53f;
L68e535:steps+=5;
r2=LD(u32,4,(0u+r0),6874421u);
r1=r0;
r0=LD(u32,4,(0u+r2),6874425u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6874427u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6874431u,6874429u);r4=p;pc=t;goto out;}
L68e53f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6874433u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68e550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6874448u:goto L68e550;
case 6874460u:goto L68e55c;
case 6874464u:goto L68e560;
case 6874468u:goto L68e564;
case 6874475u:goto L68e56b;
case 6874480u:goto L68e570;
case 6874484u:goto L68e574;
case 6874492u:goto L68e57c;
case 6874495u:goto L68e57f;
case 6874501u:goto L68e585;
case 6874511u:goto L68e58f;
default:goto out_flags;}
L68e550:steps+=4;
r1=LD(u32,4,(4u+r4),6874448u);
r0=LD(u32,4,(12u+r1),6874452u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6874455u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L68e560;
L68e55c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68e564;
L68e560:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L68e57f;
L68e564:steps+=3;
r1=LD(u32,4,(0u+r0),6874468u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L68e57c;
L68e56b:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L68e574;
L68e570:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L68e57f;
L68e574:steps+=3;
r0=LD(u32,4,(8u+r0),6874484u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L68e57f;
L68e57c:steps+=1;
r0=LD(u32,4,(8u+r0),6874492u);
L68e57f:steps+=3;
r0=LD(u32,4,(0u+r0),6874495u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68e58f;
L68e585:steps+=5;
r2=LD(u32,4,(0u+r0),6874501u);
r1=r0;
r0=LD(u32,4,(0u+r2),6874505u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6874507u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6874511u,6874509u);r4=p;pc=t;goto out;}
L68e58f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6874513u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68e5a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6874528u:goto L68e5a0;
case 6874540u:goto L68e5ac;
case 6874544u:goto L68e5b0;
case 6874548u:goto L68e5b4;
case 6874555u:goto L68e5bb;
case 6874560u:goto L68e5c0;
case 6874564u:goto L68e5c4;
case 6874572u:goto L68e5cc;
case 6874575u:goto L68e5cf;
case 6874581u:goto L68e5d5;
case 6874591u:goto L68e5df;
default:goto out_flags;}
L68e5a0:steps+=4;
r1=LD(u32,4,(4u+r4),6874528u);
r0=LD(u32,4,(12u+r1),6874532u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6874535u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L68e5b0;
L68e5ac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68e5b4;
L68e5b0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L68e5cf;
L68e5b4:steps+=3;
r1=LD(u32,4,(0u+r0),6874548u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L68e5cc;
L68e5bb:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L68e5c4;
L68e5c0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L68e5cf;
L68e5c4:steps+=3;
r0=LD(u32,4,(8u+r0),6874564u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L68e5cf;
L68e5cc:steps+=1;
r0=LD(u32,4,(8u+r0),6874572u);
L68e5cf:steps+=3;
r0=LD(u32,4,(0u+r0),6874575u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L68e5df;
L68e5d5:steps+=5;
r2=LD(u32,4,(0u+r0),6874581u);
r1=r0;
r0=LD(u32,4,(0u+r2),6874585u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6874587u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6874591u,6874589u);r4=p;pc=t;goto out;}
L68e5df:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6874593u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68e5f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6874608u:goto L68e5f0;
case 6874664u:goto L68e628;
case 6874671u:goto L68e62f;
case 6874686u:goto L68e63e;
case 6874698u:goto L68e64a;
case 6874704u:goto L68e650;
case 6874708u:goto L68e654;
case 6874740u:goto L68e674;
case 6874749u:goto L68e67d;
case 6874766u:goto L68e68e;
case 6874800u:goto L68e6b0;
case 6874809u:goto L68e6b9;
case 6874822u:goto L68e6c6;
case 6874859u:goto L68e6eb;
case 6874870u:goto L68e6f6;
case 6874880u:goto L68e700;
case 6874883u:goto L68e703;
case 6874905u:goto L68e719;
case 6874915u:goto L68e723;
case 6874918u:goto L68e726;
default:goto out_flags;}
L68e5f0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6874608u);r4=p;}
{u32 x=7919883u,p=r4-4;ST(u32,4,p,x,6874610u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6874615u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6874621u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6874625u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6874626u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6874627u);r4=p;}
r0=LD(u32,4,(8474856u),6874628u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6874635u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6874640u);
r5=LD(u32,4,(92u+r4),6874646u);
r0=LD(u32,4,(0u+r5),6874650u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6874655u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68e726;
L68e628:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6874664u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6874671u,6874666u);r4=p;pc=t;goto out;}
L68e62f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6874674u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6874680u);
if(zf)goto L68e650;
L68e63e:steps+=3;
{u32 x=4275504u,p=r4-4;ST(u32,4,p,x,6874686u);r4=p;}
r6=r0;
{u32 t=4265568u,p=r4-4;ST(u32,4,p,6874698u,6874693u);r4=p;pc=t;goto out;}
L68e64a:steps+=2;
ST(u32,4,(92u+r4),r0,6874698u);
goto L68e654;
L68e650:steps+=1;
ST(u32,4,(92u+r4),r3,6874704u);
L68e654:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6874708u);
r0=8039944u;
ST(u32,4,(72u+r4),15u,6874721u);
ST(u32,4,(68u+r4),r3,6874729u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6874733u);
r2=(1u+r0);
L68e674:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6874740u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6874740u;goto out_flags;}goto L68e674;}
L68e67d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6874751u);r4=p;}
{u32 x=8039944u,p=r4-4;ST(u32,4,p,x,6874752u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6874766u,6874761u);r4=p;pc=t;goto out;}
L68e68e:steps+=8;
ST(u32,4,(84u+r4),1u,6874766u);
r1=LD(u32,4,(0u+r5),6874774u);
r1=LD(u32,4,(0u+r1),6874777u);
r0=r1;
ST(u32,4,(44u+r4),15u,6874781u);
ST(u32,4,(40u+r4),r3,6874789u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6874793u);
r6=(1u+r0);
L68e6b0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6874800u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6874800u;goto out_flags;}goto L68e6b0;}
L68e6b9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6874811u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6874812u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6874822u,6874817u);r4=p;pc=t;goto out;}
L68e6c6:steps+=11;
ST(u8,1,(84u+r4),2u,6874822u);
r2=LD(u32,4,(92u+r4),6874827u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6874831u);r4=p;}
r2=LD(u32,4,(8547524u),6874832u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6874838u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6874847u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6874852u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6874853u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6874859u,6874854u);r4=p;pc=t;goto out;}
L68e6eb:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6874864u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68e703;
L68e6f6:steps+=3;
r0=LD(u32,4,(24u+r4),6874870u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6874874u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6874880u,6874875u);r4=p;pc=t;goto out;}
L68e700:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68e703:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6874883u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6874887u);
ST(u32,4,(40u+r4),r3,6874895u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6874899u);
if(cf)goto L68e726;
L68e719:steps+=3;
r1=LD(u32,4,(52u+r4),6874905u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6874909u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6874915u,6874910u);r4=p;pc=t;goto out;}
L68e723:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68e726:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6874920u);
ST(u32,4,(0u+X->fs),r1,6874924u);
{u32 x=LD(u32,4,r4,6874931u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6874932u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6874933u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6874934u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6874938u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68e740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6874944u:goto L68e740;
case 6874999u:goto L68e777;
case 6875006u:goto L68e77e;
case 6875023u:goto L68e78f;
case 6875042u:goto L68e7a2;
case 6875060u:goto L68e7b4;
case 6875062u:goto L68e7b6;
case 6875094u:goto L68e7d6;
case 6875103u:goto L68e7df;
case 6875120u:goto L68e7f0;
case 6875153u:goto L68e811;
case 6875162u:goto L68e81a;
case 6875175u:goto L68e827;
case 6875208u:goto L68e848;
case 6875219u:goto L68e853;
case 6875229u:goto L68e85d;
case 6875232u:goto L68e860;
case 6875254u:goto L68e876;
case 6875264u:goto L68e880;
case 6875267u:goto L68e883;
case 6875292u:goto L68e89c;
default:goto out_flags;}
L68e740:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6874944u);r4=p;}
{u32 x=7919819u,p=r4-4;ST(u32,4,p,x,6874946u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6874951u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6874957u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6874961u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6874962u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6874963u);r4=p;}
r0=LD(u32,4,(8474856u),6874964u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6874971u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6874976u);
r7=LD(u32,4,(100u+r4),6874982u);
r0=LD(u32,4,(0u+r7),6874986u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6874990u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68e89c;
L68e777:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6874999u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6875006u,6875001u);r4=p;pc=t;goto out;}
L68e77e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6875011u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6875017u);
if(zf)goto L68e7b4;
L68e78f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),8039068u,6875027u);
ST(u32,4,(20u+r4),r6,6875033u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6875042u,6875037u);r4=p;pc=t;goto out;}
L68e7a2:steps+=4;
ST(u32,4,(0u+r6),8041952u,6875042u);
ST(u32,4,(4u+r6),4275440u,6875048u);
ST(u32,4,(8u+r6),r3,6875055u);
goto L68e7b6;
L68e7b4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L68e7b6:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6875062u);
r0=8039956u;
ST(u32,4,(80u+r4),15u,6875075u);
ST(u32,4,(76u+r4),r3,6875083u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6875087u);
r2=(1u+r0);
L68e7d6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6875094u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6875094u;goto out_flags;}goto L68e7d6;}
L68e7df:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6875105u);r4=p;}
{u32 x=8039956u,p=r4-4;ST(u32,4,p,x,6875106u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6875120u,6875115u);r4=p;pc=t;goto out;}
L68e7f0:steps+=8;
ST(u32,4,(92u+r4),1u,6875120u);
r1=LD(u32,4,(0u+r7),6875128u);
r1=LD(u32,4,(0u+r1),6875130u);
r0=r1;
ST(u32,4,(52u+r4),15u,6875134u);
ST(u32,4,(48u+r4),r3,6875142u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6875146u);
r7=(1u+r0);
L68e811:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6875153u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6875153u;goto out_flags;}goto L68e811;}
L68e81a:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6875164u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6875165u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6875175u,6875170u);r4=p;pc=t;goto out;}
L68e827:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6875175u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6875176u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6875185u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6875190u);
r1=LD(u32,4,(8547524u),6875195u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6875201u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6875202u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6875208u,6875203u);r4=p;pc=t;goto out;}
L68e848:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6875213u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68e860;
L68e853:steps+=3;
r2=LD(u32,4,(32u+r4),6875219u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6875223u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6875229u,6875224u);r4=p;pc=t;goto out;}
L68e85d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68e860:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6875232u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6875236u);
ST(u32,4,(48u+r4),r3,6875244u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6875248u);
if(cf)goto L68e883;
L68e876:steps+=3;
r0=LD(u32,4,(60u+r4),6875254u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6875258u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6875264u,6875259u);r4=p;pc=t;goto out;}
L68e880:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68e883:steps+=9;
r0=LD(u32,4,(100u+r4),6875267u);
r1=LD(u32,4,(84u+r4),6875271u);
ST(u32,4,(0u+X->fs),r1,6875275u);
{u32 x=LD(u32,4,r4,6875282u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6875283u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6875284u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6875285u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6875289u);r4+=8;goto out;}
L68e89c:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6875294u);
ST(u32,4,(0u+X->fs),r1,6875298u);
{u32 x=LD(u32,4,r4,6875305u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6875306u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6875307u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6875308u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6875312u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68e8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6875328u:goto L68e8c0;
case 6875384u:goto L68e8f8;
case 6875391u:goto L68e8ff;
case 6875406u:goto L68e90e;
case 6875418u:goto L68e91a;
case 6875424u:goto L68e920;
case 6875428u:goto L68e924;
case 6875460u:goto L68e944;
case 6875469u:goto L68e94d;
case 6875486u:goto L68e95e;
case 6875520u:goto L68e980;
case 6875529u:goto L68e989;
case 6875542u:goto L68e996;
case 6875579u:goto L68e9bb;
case 6875590u:goto L68e9c6;
case 6875600u:goto L68e9d0;
case 6875603u:goto L68e9d3;
case 6875625u:goto L68e9e9;
case 6875635u:goto L68e9f3;
case 6875638u:goto L68e9f6;
default:goto out_flags;}
L68e8c0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6875328u);r4=p;}
{u32 x=7919755u,p=r4-4;ST(u32,4,p,x,6875330u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6875335u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6875341u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6875345u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6875346u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6875347u);r4=p;}
r0=LD(u32,4,(8474856u),6875348u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6875355u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6875360u);
r5=LD(u32,4,(92u+r4),6875366u);
r0=LD(u32,4,(0u+r5),6875370u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6875375u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68e9f6;
L68e8f8:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6875384u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6875391u,6875386u);r4=p;pc=t;goto out;}
L68e8ff:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6875394u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6875400u);
if(zf)goto L68e920;
L68e90e:steps+=3;
{u32 x=4275696u,p=r4-4;ST(u32,4,p,x,6875406u);r4=p;}
r6=r0;
{u32 t=4265728u,p=r4-4;ST(u32,4,p,6875418u,6875413u);r4=p;pc=t;goto out;}
L68e91a:steps+=2;
ST(u32,4,(92u+r4),r0,6875418u);
goto L68e924;
L68e920:steps+=1;
ST(u32,4,(92u+r4),r3,6875424u);
L68e924:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6875428u);
r0=8039964u;
ST(u32,4,(72u+r4),15u,6875441u);
ST(u32,4,(68u+r4),r3,6875449u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6875453u);
r2=(1u+r0);
L68e944:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6875460u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6875460u;goto out_flags;}goto L68e944;}
L68e94d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6875471u);r4=p;}
{u32 x=8039964u,p=r4-4;ST(u32,4,p,x,6875472u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6875486u,6875481u);r4=p;pc=t;goto out;}
L68e95e:steps+=8;
ST(u32,4,(84u+r4),1u,6875486u);
r1=LD(u32,4,(0u+r5),6875494u);
r1=LD(u32,4,(0u+r1),6875497u);
r0=r1;
ST(u32,4,(44u+r4),15u,6875501u);
ST(u32,4,(40u+r4),r3,6875509u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6875513u);
r6=(1u+r0);
L68e980:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6875520u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6875520u;goto out_flags;}goto L68e980;}
L68e989:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6875531u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6875532u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6875542u,6875537u);r4=p;pc=t;goto out;}
L68e996:steps+=11;
ST(u8,1,(84u+r4),2u,6875542u);
r2=LD(u32,4,(92u+r4),6875547u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6875551u);r4=p;}
r2=LD(u32,4,(8547524u),6875552u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6875558u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6875567u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6875572u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6875573u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6875579u,6875574u);r4=p;pc=t;goto out;}
L68e9bb:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6875584u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68e9d3;
L68e9c6:steps+=3;
r0=LD(u32,4,(24u+r4),6875590u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6875594u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6875600u,6875595u);r4=p;pc=t;goto out;}
L68e9d0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68e9d3:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6875603u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6875607u);
ST(u32,4,(40u+r4),r3,6875615u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6875619u);
if(cf)goto L68e9f6;
L68e9e9:steps+=3;
r1=LD(u32,4,(52u+r4),6875625u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6875629u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6875635u,6875630u);r4=p;pc=t;goto out;}
L68e9f3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68e9f6:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6875640u);
ST(u32,4,(0u+X->fs),r1,6875644u);
{u32 x=LD(u32,4,r4,6875651u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6875652u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6875653u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6875654u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6875658u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ea10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6875664u:goto L68ea10;
case 6875719u:goto L68ea47;
case 6875726u:goto L68ea4e;
case 6875743u:goto L68ea5f;
case 6875762u:goto L68ea72;
case 6875780u:goto L68ea84;
case 6875782u:goto L68ea86;
case 6875814u:goto L68eaa6;
case 6875823u:goto L68eaaf;
case 6875840u:goto L68eac0;
case 6875873u:goto L68eae1;
case 6875882u:goto L68eaea;
case 6875895u:goto L68eaf7;
case 6875928u:goto L68eb18;
case 6875939u:goto L68eb23;
case 6875949u:goto L68eb2d;
case 6875952u:goto L68eb30;
case 6875974u:goto L68eb46;
case 6875984u:goto L68eb50;
case 6875987u:goto L68eb53;
case 6876012u:goto L68eb6c;
default:goto out_flags;}
L68ea10:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6875664u);r4=p;}
{u32 x=7919691u,p=r4-4;ST(u32,4,p,x,6875666u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6875671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6875677u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6875681u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6875682u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6875683u);r4=p;}
r0=LD(u32,4,(8474856u),6875684u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6875691u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6875696u);
r7=LD(u32,4,(100u+r4),6875702u);
r0=LD(u32,4,(0u+r7),6875706u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6875710u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68eb6c;
L68ea47:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6875719u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6875726u,6875721u);r4=p;pc=t;goto out;}
L68ea4e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6875731u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6875737u);
if(zf)goto L68ea84;
L68ea5f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),8039068u,6875747u);
ST(u32,4,(20u+r4),r6,6875753u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6875762u,6875757u);r4=p;pc=t;goto out;}
L68ea72:steps+=4;
ST(u32,4,(0u+r6),8041976u,6875762u);
ST(u32,4,(4u+r6),5358768u,6875768u);
ST(u32,4,(8u+r6),r3,6875775u);
goto L68ea86;
L68ea84:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L68ea86:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6875782u);
r0=8039976u;
ST(u32,4,(80u+r4),15u,6875795u);
ST(u32,4,(76u+r4),r3,6875803u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6875807u);
r2=(1u+r0);
L68eaa6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6875814u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6875814u;goto out_flags;}goto L68eaa6;}
L68eaaf:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6875825u);r4=p;}
{u32 x=8039976u,p=r4-4;ST(u32,4,p,x,6875826u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6875840u,6875835u);r4=p;pc=t;goto out;}
L68eac0:steps+=8;
ST(u32,4,(92u+r4),1u,6875840u);
r1=LD(u32,4,(0u+r7),6875848u);
r1=LD(u32,4,(0u+r1),6875850u);
r0=r1;
ST(u32,4,(52u+r4),15u,6875854u);
ST(u32,4,(48u+r4),r3,6875862u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6875866u);
r7=(1u+r0);
L68eae1:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6875873u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6875873u;goto out_flags;}goto L68eae1;}
L68eaea:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6875884u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6875885u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6875895u,6875890u);r4=p;pc=t;goto out;}
L68eaf7:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6875895u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6875896u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6875905u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6875910u);
r1=LD(u32,4,(8547524u),6875915u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6875921u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6875922u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6875928u,6875923u);r4=p;pc=t;goto out;}
L68eb18:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6875933u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68eb30;
L68eb23:steps+=3;
r2=LD(u32,4,(32u+r4),6875939u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6875943u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6875949u,6875944u);r4=p;pc=t;goto out;}
L68eb2d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68eb30:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6875952u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6875956u);
ST(u32,4,(48u+r4),r3,6875964u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6875968u);
if(cf)goto L68eb53;
L68eb46:steps+=3;
r0=LD(u32,4,(60u+r4),6875974u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6875978u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6875984u,6875979u);r4=p;pc=t;goto out;}
L68eb50:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68eb53:steps+=9;
r0=LD(u32,4,(100u+r4),6875987u);
r1=LD(u32,4,(84u+r4),6875991u);
ST(u32,4,(0u+X->fs),r1,6875995u);
{u32 x=LD(u32,4,r4,6876002u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6876003u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6876004u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6876005u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6876009u);r4+=8;goto out;}
L68eb6c:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6876014u);
ST(u32,4,(0u+X->fs),r1,6876018u);
{u32 x=LD(u32,4,r4,6876025u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6876026u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6876027u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6876028u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6876032u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68eb90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6876048u:goto L68eb90;
case 6876101u:goto L68ebc5;
case 6876108u:goto L68ebcc;
case 6876123u:goto L68ebdb;
case 6876140u:goto L68ebec;
case 6876146u:goto L68ebf2;
case 6876150u:goto L68ebf6;
case 6876180u:goto L68ec14;
case 6876189u:goto L68ec1d;
case 6876202u:goto L68ec2a;
case 6876230u:goto L68ec46;
case 6876239u:goto L68ec4f;
case 6876252u:goto L68ec5c;
case 6876288u:goto L68ec80;
case 6876299u:goto L68ec8b;
case 6876309u:goto L68ec95;
case 6876312u:goto L68ec98;
case 6876334u:goto L68ecae;
case 6876344u:goto L68ecb8;
case 6876347u:goto L68ecbb;
default:goto out_flags;}
L68eb90:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6876048u);r4=p;}
{u32 x=7919627u,p=r4-4;ST(u32,4,p,x,6876050u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6876055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876061u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6876065u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6876066u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6876067u);r4=p;}
r0=LD(u32,4,(8474856u),6876068u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876075u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6876080u);
r5=LD(u32,4,(92u+r4),6876086u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6876092u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68ecbb;
L68ebc5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6876101u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6876108u,6876103u);r4=p;pc=t;goto out;}
L68ebcc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6876111u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6876117u);
if(zf)goto L68ebf2;
L68ebdb:steps+=6;
r1=LD(u32,4,(100u+r4),6876123u);
r2=LD(u32,4,(96u+r4),6876127u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6876131u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6876132u);r4=p;}
r6=r0;
{u32 t=6922448u,p=r4-4;ST(u32,4,p,6876140u,6876135u);r4=p;pc=t;goto out;}
L68ebec:steps+=2;
ST(u32,4,(92u+r4),r0,6876140u);
goto L68ebf6;
L68ebf2:steps+=1;
ST(u32,4,(92u+r4),r3,6876146u);
L68ebf6:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6876150u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6876165u);
ST(u32,4,(68u+r4),r3,6876169u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6876173u);
r2=(1u+r0);
L68ec14:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6876180u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6876180u;goto out_flags;}goto L68ec14;}
L68ec1d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876191u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6876192u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6876202u,6876197u);r4=p;pc=t;goto out;}
L68ec2a:steps+=7;
ST(u32,4,(84u+r4),1u,6876202u);
r1=LD(u32,4,(0u+r5),6876210u);
r0=r1;
ST(u32,4,(44u+r4),r6,6876215u);
ST(u32,4,(40u+r4),r3,6876219u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6876223u);
r6=(1u+r0);
L68ec46:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6876230u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6876230u;goto out_flags;}goto L68ec46;}
L68ec4f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876241u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6876242u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6876252u,6876247u);r4=p;pc=t;goto out;}
L68ec5c:steps+=11;
ST(u8,1,(84u+r4),2u,6876252u);
r0=LD(u32,4,(92u+r4),6876257u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876261u);r4=p;}
r0=LD(u32,4,(8547524u),6876262u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6876267u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6876276u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6876281u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876282u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6876288u,6876283u);r4=p;pc=t;goto out;}
L68ec80:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6876293u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68ec98;
L68ec8b:steps+=3;
r1=LD(u32,4,(24u+r4),6876299u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6876303u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6876309u,6876304u);r4=p;pc=t;goto out;}
L68ec95:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68ec98:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6876312u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6876316u);
ST(u32,4,(40u+r4),r3,6876324u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6876328u);
if(cf)goto L68ecbb;
L68ecae:steps+=3;
r2=LD(u32,4,(52u+r4),6876334u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6876338u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6876344u,6876339u);r4=p;pc=t;goto out;}
L68ecb8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68ecbb:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6876349u);
ST(u32,4,(0u+X->fs),r1,6876353u);
{u32 x=LD(u32,4,r4,6876360u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6876361u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6876362u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6876363u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6876367u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ece0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6876384u:goto L68ece0;
case 6876437u:goto L68ed15;
case 6876444u:goto L68ed1c;
case 6876459u:goto L68ed2b;
case 6876476u:goto L68ed3c;
case 6876482u:goto L68ed42;
case 6876486u:goto L68ed46;
case 6876516u:goto L68ed64;
case 6876525u:goto L68ed6d;
case 6876538u:goto L68ed7a;
case 6876566u:goto L68ed96;
case 6876575u:goto L68ed9f;
case 6876588u:goto L68edac;
case 6876624u:goto L68edd0;
case 6876635u:goto L68eddb;
case 6876645u:goto L68ede5;
case 6876648u:goto L68ede8;
case 6876670u:goto L68edfe;
case 6876680u:goto L68ee08;
case 6876683u:goto L68ee0b;
default:goto out_flags;}
L68ece0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6876384u);r4=p;}
{u32 x=7919563u,p=r4-4;ST(u32,4,p,x,6876386u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6876391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876397u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6876401u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6876402u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6876403u);r4=p;}
r0=LD(u32,4,(8474856u),6876404u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876411u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6876416u);
r5=LD(u32,4,(92u+r4),6876422u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6876428u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68ee0b;
L68ed15:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6876437u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6876444u,6876439u);r4=p;pc=t;goto out;}
L68ed1c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6876447u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6876453u);
if(zf)goto L68ed42;
L68ed2b:steps+=6;
r1=LD(u32,4,(100u+r4),6876459u);
r2=LD(u32,4,(96u+r4),6876463u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6876467u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6876468u);r4=p;}
r6=r0;
{u32 t=6922544u,p=r4-4;ST(u32,4,p,6876476u,6876471u);r4=p;pc=t;goto out;}
L68ed3c:steps+=2;
ST(u32,4,(92u+r4),r0,6876476u);
goto L68ed46;
L68ed42:steps+=1;
ST(u32,4,(92u+r4),r3,6876482u);
L68ed46:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6876486u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6876501u);
ST(u32,4,(68u+r4),r3,6876505u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6876509u);
r2=(1u+r0);
L68ed64:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6876516u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6876516u;goto out_flags;}goto L68ed64;}
L68ed6d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876527u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6876528u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6876538u,6876533u);r4=p;pc=t;goto out;}
L68ed7a:steps+=7;
ST(u32,4,(84u+r4),1u,6876538u);
r1=LD(u32,4,(0u+r5),6876546u);
r0=r1;
ST(u32,4,(44u+r4),r6,6876551u);
ST(u32,4,(40u+r4),r3,6876555u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6876559u);
r6=(1u+r0);
L68ed96:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6876566u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6876566u;goto out_flags;}goto L68ed96;}
L68ed9f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876577u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6876578u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6876588u,6876583u);r4=p;pc=t;goto out;}
L68edac:steps+=11;
ST(u8,1,(84u+r4),2u,6876588u);
r0=LD(u32,4,(92u+r4),6876593u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876597u);r4=p;}
r0=LD(u32,4,(8547524u),6876598u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6876603u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6876612u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6876617u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876618u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6876624u,6876619u);r4=p;pc=t;goto out;}
L68edd0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6876629u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68ede8;
L68eddb:steps+=3;
r1=LD(u32,4,(24u+r4),6876635u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6876639u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6876645u,6876640u);r4=p;pc=t;goto out;}
L68ede5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68ede8:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6876648u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6876652u);
ST(u32,4,(40u+r4),r3,6876660u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6876664u);
if(cf)goto L68ee0b;
L68edfe:steps+=3;
r2=LD(u32,4,(52u+r4),6876670u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6876674u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6876680u,6876675u);r4=p;pc=t;goto out;}
L68ee08:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68ee0b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6876685u);
ST(u32,4,(0u+X->fs),r1,6876689u);
{u32 x=LD(u32,4,r4,6876696u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6876697u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6876698u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6876699u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6876703u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ee30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6876720u:goto L68ee30;
case 6876773u:goto L68ee65;
case 6876780u:goto L68ee6c;
case 6876795u:goto L68ee7b;
case 6876812u:goto L68ee8c;
case 6876818u:goto L68ee92;
case 6876822u:goto L68ee96;
case 6876852u:goto L68eeb4;
case 6876861u:goto L68eebd;
case 6876874u:goto L68eeca;
case 6876902u:goto L68eee6;
case 6876911u:goto L68eeef;
case 6876924u:goto L68eefc;
case 6876960u:goto L68ef20;
case 6876971u:goto L68ef2b;
case 6876981u:goto L68ef35;
case 6876984u:goto L68ef38;
case 6877006u:goto L68ef4e;
case 6877016u:goto L68ef58;
case 6877019u:goto L68ef5b;
default:goto out_flags;}
L68ee30:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6876720u);r4=p;}
{u32 x=7919499u,p=r4-4;ST(u32,4,p,x,6876722u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6876727u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876733u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6876737u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6876738u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6876739u);r4=p;}
r0=LD(u32,4,(8474856u),6876740u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876747u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6876752u);
r5=LD(u32,4,(92u+r4),6876758u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6876764u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68ef5b;
L68ee65:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6876773u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6876780u,6876775u);r4=p;pc=t;goto out;}
L68ee6c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6876783u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6876789u);
if(zf)goto L68ee92;
L68ee7b:steps+=6;
r1=LD(u32,4,(100u+r4),6876795u);
r2=LD(u32,4,(96u+r4),6876799u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6876803u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6876804u);r4=p;}
r6=r0;
{u32 t=6922640u,p=r4-4;ST(u32,4,p,6876812u,6876807u);r4=p;pc=t;goto out;}
L68ee8c:steps+=2;
ST(u32,4,(92u+r4),r0,6876812u);
goto L68ee96;
L68ee92:steps+=1;
ST(u32,4,(92u+r4),r3,6876818u);
L68ee96:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6876822u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6876837u);
ST(u32,4,(68u+r4),r3,6876841u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6876845u);
r2=(1u+r0);
L68eeb4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6876852u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6876852u;goto out_flags;}goto L68eeb4;}
L68eebd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876863u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6876864u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6876874u,6876869u);r4=p;pc=t;goto out;}
L68eeca:steps+=7;
ST(u32,4,(84u+r4),1u,6876874u);
r1=LD(u32,4,(0u+r5),6876882u);
r0=r1;
ST(u32,4,(44u+r4),r6,6876887u);
ST(u32,4,(40u+r4),r3,6876891u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6876895u);
r6=(1u+r0);
L68eee6:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6876902u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6876902u;goto out_flags;}goto L68eee6;}
L68eeef:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876913u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6876914u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6876924u,6876919u);r4=p;pc=t;goto out;}
L68eefc:steps+=11;
ST(u8,1,(84u+r4),2u,6876924u);
r0=LD(u32,4,(92u+r4),6876929u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876933u);r4=p;}
r0=LD(u32,4,(8547524u),6876934u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6876939u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6876948u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6876953u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6876954u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6876960u,6876955u);r4=p;pc=t;goto out;}
L68ef20:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6876965u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68ef38;
L68ef2b:steps+=3;
r1=LD(u32,4,(24u+r4),6876971u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6876975u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6876981u,6876976u);r4=p;pc=t;goto out;}
L68ef35:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68ef38:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6876984u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6876988u);
ST(u32,4,(40u+r4),r3,6876996u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6877000u);
if(cf)goto L68ef5b;
L68ef4e:steps+=3;
r2=LD(u32,4,(52u+r4),6877006u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6877010u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6877016u,6877011u);r4=p;pc=t;goto out;}
L68ef58:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68ef5b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6877021u);
ST(u32,4,(0u+X->fs),r1,6877025u);
{u32 x=LD(u32,4,r4,6877032u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6877033u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6877034u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6877035u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6877039u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ef80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6877056u:goto L68ef80;
case 6877109u:goto L68efb5;
case 6877116u:goto L68efbc;
case 6877131u:goto L68efcb;
case 6877148u:goto L68efdc;
case 6877154u:goto L68efe2;
case 6877158u:goto L68efe6;
case 6877188u:goto L68f004;
case 6877197u:goto L68f00d;
case 6877210u:goto L68f01a;
case 6877238u:goto L68f036;
case 6877247u:goto L68f03f;
case 6877260u:goto L68f04c;
case 6877296u:goto L68f070;
case 6877307u:goto L68f07b;
case 6877317u:goto L68f085;
case 6877320u:goto L68f088;
case 6877342u:goto L68f09e;
case 6877352u:goto L68f0a8;
case 6877355u:goto L68f0ab;
default:goto out_flags;}
L68ef80:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6877056u);r4=p;}
{u32 x=7919435u,p=r4-4;ST(u32,4,p,x,6877058u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6877063u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6877069u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6877073u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6877074u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6877075u);r4=p;}
r0=LD(u32,4,(8474856u),6877076u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6877083u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6877088u);
r5=LD(u32,4,(92u+r4),6877094u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6877100u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68f0ab;
L68efb5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6877109u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6877116u,6877111u);r4=p;pc=t;goto out;}
L68efbc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6877119u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6877125u);
if(zf)goto L68efe2;
L68efcb:steps+=6;
r1=LD(u32,4,(100u+r4),6877131u);
r2=LD(u32,4,(96u+r4),6877135u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6877139u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6877140u);r4=p;}
r6=r0;
{u32 t=6922736u,p=r4-4;ST(u32,4,p,6877148u,6877143u);r4=p;pc=t;goto out;}
L68efdc:steps+=2;
ST(u32,4,(92u+r4),r0,6877148u);
goto L68efe6;
L68efe2:steps+=1;
ST(u32,4,(92u+r4),r3,6877154u);
L68efe6:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6877158u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6877173u);
ST(u32,4,(68u+r4),r3,6877177u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6877181u);
r2=(1u+r0);
L68f004:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6877188u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6877188u;goto out_flags;}goto L68f004;}
L68f00d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6877199u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6877200u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6877210u,6877205u);r4=p;pc=t;goto out;}
L68f01a:steps+=7;
ST(u32,4,(84u+r4),1u,6877210u);
r1=LD(u32,4,(0u+r5),6877218u);
r0=r1;
ST(u32,4,(44u+r4),r6,6877223u);
ST(u32,4,(40u+r4),r3,6877227u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6877231u);
r6=(1u+r0);
L68f036:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6877238u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6877238u;goto out_flags;}goto L68f036;}
L68f03f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6877249u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6877250u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6877260u,6877255u);r4=p;pc=t;goto out;}
L68f04c:steps+=11;
ST(u8,1,(84u+r4),2u,6877260u);
r0=LD(u32,4,(92u+r4),6877265u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6877269u);r4=p;}
r0=LD(u32,4,(8547524u),6877270u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6877275u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6877284u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6877289u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6877290u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6877296u,6877291u);r4=p;pc=t;goto out;}
L68f070:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6877301u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68f088;
L68f07b:steps+=3;
r1=LD(u32,4,(24u+r4),6877307u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6877311u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6877317u,6877312u);r4=p;pc=t;goto out;}
L68f085:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68f088:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6877320u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6877324u);
ST(u32,4,(40u+r4),r3,6877332u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6877336u);
if(cf)goto L68f0ab;
L68f09e:steps+=3;
r2=LD(u32,4,(52u+r4),6877342u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6877346u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6877352u,6877347u);r4=p;pc=t;goto out;}
L68f0a8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68f0ab:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6877357u);
ST(u32,4,(0u+X->fs),r1,6877361u);
{u32 x=LD(u32,4,r4,6877368u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6877369u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6877370u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6877371u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6877375u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68f0d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6877392u:goto L68f0d0;
case 6877445u:goto L68f105;
case 6877452u:goto L68f10c;
case 6877467u:goto L68f11b;
case 6877484u:goto L68f12c;
case 6877490u:goto L68f132;
case 6877494u:goto L68f136;
case 6877524u:goto L68f154;
case 6877533u:goto L68f15d;
case 6877546u:goto L68f16a;
case 6877574u:goto L68f186;
case 6877583u:goto L68f18f;
case 6877596u:goto L68f19c;
case 6877632u:goto L68f1c0;
case 6877643u:goto L68f1cb;
case 6877653u:goto L68f1d5;
case 6877656u:goto L68f1d8;
case 6877678u:goto L68f1ee;
case 6877688u:goto L68f1f8;
case 6877691u:goto L68f1fb;
default:goto out_flags;}
L68f0d0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6877392u);r4=p;}
{u32 x=7919371u,p=r4-4;ST(u32,4,p,x,6877394u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6877399u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6877405u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6877409u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6877410u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6877411u);r4=p;}
r0=LD(u32,4,(8474856u),6877412u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6877419u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6877424u);
r5=LD(u32,4,(92u+r4),6877430u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6877436u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68f1fb;
L68f105:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6877445u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6877452u,6877447u);r4=p;pc=t;goto out;}
L68f10c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6877455u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6877461u);
if(zf)goto L68f132;
L68f11b:steps+=6;
r1=LD(u32,4,(100u+r4),6877467u);
r2=LD(u32,4,(96u+r4),6877471u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6877475u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6877476u);r4=p;}
r6=r0;
{u32 t=6922832u,p=r4-4;ST(u32,4,p,6877484u,6877479u);r4=p;pc=t;goto out;}
L68f12c:steps+=2;
ST(u32,4,(92u+r4),r0,6877484u);
goto L68f136;
L68f132:steps+=1;
ST(u32,4,(92u+r4),r3,6877490u);
L68f136:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6877494u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6877509u);
ST(u32,4,(68u+r4),r3,6877513u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6877517u);
r2=(1u+r0);
L68f154:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6877524u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6877524u;goto out_flags;}goto L68f154;}
L68f15d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6877535u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6877536u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6877546u,6877541u);r4=p;pc=t;goto out;}
L68f16a:steps+=7;
ST(u32,4,(84u+r4),1u,6877546u);
r1=LD(u32,4,(0u+r5),6877554u);
r0=r1;
ST(u32,4,(44u+r4),r6,6877559u);
ST(u32,4,(40u+r4),r3,6877563u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6877567u);
r6=(1u+r0);
L68f186:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6877574u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6877574u;goto out_flags;}goto L68f186;}
L68f18f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6877585u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6877586u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6877596u,6877591u);r4=p;pc=t;goto out;}
L68f19c:steps+=11;
ST(u8,1,(84u+r4),2u,6877596u);
r0=LD(u32,4,(92u+r4),6877601u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6877605u);r4=p;}
r0=LD(u32,4,(8547524u),6877606u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6877611u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6877620u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6877625u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6877626u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6877632u,6877627u);r4=p;pc=t;goto out;}
L68f1c0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6877637u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68f1d8;
L68f1cb:steps+=3;
r1=LD(u32,4,(24u+r4),6877643u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6877647u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6877653u,6877648u);r4=p;pc=t;goto out;}
L68f1d5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68f1d8:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6877656u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6877660u);
ST(u32,4,(40u+r4),r3,6877668u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6877672u);
if(cf)goto L68f1fb;
L68f1ee:steps+=3;
r2=LD(u32,4,(52u+r4),6877678u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6877682u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6877688u,6877683u);r4=p;pc=t;goto out;}
L68f1f8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68f1fb:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6877693u);
ST(u32,4,(0u+X->fs),r1,6877697u);
{u32 x=LD(u32,4,r4,6877704u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6877705u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6877706u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6877707u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6877711u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68f220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6877728u:goto L68f220;
case 6877781u:goto L68f255;
case 6877788u:goto L68f25c;
case 6877803u:goto L68f26b;
case 6877820u:goto L68f27c;
case 6877826u:goto L68f282;
case 6877830u:goto L68f286;
case 6877862u:goto L68f2a6;
case 6877871u:goto L68f2af;
case 6877888u:goto L68f2c0;
case 6877920u:goto L68f2e0;
case 6877929u:goto L68f2e9;
case 6877942u:goto L68f2f6;
case 6877978u:goto L68f31a;
case 6877989u:goto L68f325;
case 6877999u:goto L68f32f;
case 6878002u:goto L68f332;
case 6878024u:goto L68f348;
case 6878034u:goto L68f352;
case 6878037u:goto L68f355;
default:goto out_flags;}
L68f220:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6877728u);r4=p;}
{u32 x=7919307u,p=r4-4;ST(u32,4,p,x,6877730u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6877735u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6877741u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6877745u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6877746u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6877747u);r4=p;}
r0=LD(u32,4,(8474856u),6877748u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6877755u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6877760u);
r5=LD(u32,4,(92u+r4),6877766u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6877772u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68f355;
L68f255:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6877781u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6877788u,6877783u);r4=p;pc=t;goto out;}
L68f25c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6877791u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6877797u);
if(zf)goto L68f282;
L68f26b:steps+=6;
r1=LD(u32,4,(100u+r4),6877803u);
r2=LD(u32,4,(96u+r4),6877807u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6877811u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6877812u);r4=p;}
r6=r0;
{u32 t=6922928u,p=r4-4;ST(u32,4,p,6877820u,6877815u);r4=p;pc=t;goto out;}
L68f27c:steps+=2;
ST(u32,4,(92u+r4),r0,6877820u);
goto L68f286;
L68f282:steps+=1;
ST(u32,4,(92u+r4),r3,6877826u);
L68f286:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6877830u);
r0=8039644u;
ST(u32,4,(72u+r4),15u,6877843u);
ST(u32,4,(68u+r4),r3,6877851u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6877855u);
r2=(1u+r0);
L68f2a6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6877862u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6877862u;goto out_flags;}goto L68f2a6;}
L68f2af:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6877873u);r4=p;}
{u32 x=8039644u,p=r4-4;ST(u32,4,p,x,6877874u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6877888u,6877883u);r4=p;pc=t;goto out;}
L68f2c0:steps+=7;
ST(u32,4,(84u+r4),1u,6877888u);
r1=LD(u32,4,(0u+r5),6877896u);
r0=r1;
ST(u32,4,(44u+r4),15u,6877901u);
ST(u32,4,(40u+r4),r3,6877909u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6877913u);
r6=(1u+r0);
L68f2e0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6877920u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6877920u;goto out_flags;}goto L68f2e0;}
L68f2e9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6877931u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6877932u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6877942u,6877937u);r4=p;pc=t;goto out;}
L68f2f6:steps+=11;
ST(u8,1,(84u+r4),2u,6877942u);
r0=LD(u32,4,(92u+r4),6877947u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6877951u);r4=p;}
r0=LD(u32,4,(8547524u),6877952u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6877957u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6877966u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6877971u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6877972u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6877978u,6877973u);r4=p;pc=t;goto out;}
L68f31a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6877983u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68f332;
L68f325:steps+=3;
r1=LD(u32,4,(24u+r4),6877989u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6877993u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6877999u,6877994u);r4=p;pc=t;goto out;}
L68f32f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68f332:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6878002u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6878006u);
ST(u32,4,(40u+r4),r3,6878014u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6878018u);
if(cf)goto L68f355;
L68f348:steps+=3;
r2=LD(u32,4,(52u+r4),6878024u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6878028u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6878034u,6878029u);r4=p;pc=t;goto out;}
L68f352:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68f355:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6878039u);
ST(u32,4,(0u+X->fs),r1,6878043u);
{u32 x=LD(u32,4,r4,6878050u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6878051u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6878052u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6878053u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6878057u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68f370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6878064u:goto L68f370;
case 6878117u:goto L68f3a5;
case 6878124u:goto L68f3ac;
case 6878139u:goto L68f3bb;
case 6878156u:goto L68f3cc;
case 6878162u:goto L68f3d2;
case 6878166u:goto L68f3d6;
case 6878198u:goto L68f3f6;
case 6878207u:goto L68f3ff;
case 6878224u:goto L68f410;
case 6878256u:goto L68f430;
case 6878265u:goto L68f439;
case 6878278u:goto L68f446;
case 6878314u:goto L68f46a;
case 6878325u:goto L68f475;
case 6878335u:goto L68f47f;
case 6878338u:goto L68f482;
case 6878360u:goto L68f498;
case 6878370u:goto L68f4a2;
case 6878373u:goto L68f4a5;
default:goto out_flags;}
L68f370:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6878064u);r4=p;}
{u32 x=7919243u,p=r4-4;ST(u32,4,p,x,6878066u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6878071u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6878077u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6878081u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6878082u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6878083u);r4=p;}
r0=LD(u32,4,(8474856u),6878084u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6878091u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6878096u);
r5=LD(u32,4,(92u+r4),6878102u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6878108u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68f4a5;
L68f3a5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6878117u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6878124u,6878119u);r4=p;pc=t;goto out;}
L68f3ac:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6878127u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6878133u);
if(zf)goto L68f3d2;
L68f3bb:steps+=6;
r1=LD(u32,4,(100u+r4),6878139u);
r2=LD(u32,4,(96u+r4),6878143u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6878147u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6878148u);r4=p;}
r6=r0;
{u32 t=6923024u,p=r4-4;ST(u32,4,p,6878156u,6878151u);r4=p;pc=t;goto out;}
L68f3cc:steps+=2;
ST(u32,4,(92u+r4),r0,6878156u);
goto L68f3d6;
L68f3d2:steps+=1;
ST(u32,4,(92u+r4),r3,6878162u);
L68f3d6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6878166u);
r0=8039692u;
ST(u32,4,(72u+r4),15u,6878179u);
ST(u32,4,(68u+r4),r3,6878187u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6878191u);
r2=(1u+r0);
L68f3f6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6878198u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6878198u;goto out_flags;}goto L68f3f6;}
L68f3ff:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6878209u);r4=p;}
{u32 x=8039692u,p=r4-4;ST(u32,4,p,x,6878210u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6878224u,6878219u);r4=p;pc=t;goto out;}
L68f410:steps+=7;
ST(u32,4,(84u+r4),1u,6878224u);
r1=LD(u32,4,(0u+r5),6878232u);
r0=r1;
ST(u32,4,(44u+r4),15u,6878237u);
ST(u32,4,(40u+r4),r3,6878245u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6878249u);
r6=(1u+r0);
L68f430:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6878256u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6878256u;goto out_flags;}goto L68f430;}
L68f439:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6878267u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6878268u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6878278u,6878273u);r4=p;pc=t;goto out;}
L68f446:steps+=11;
ST(u8,1,(84u+r4),2u,6878278u);
r0=LD(u32,4,(92u+r4),6878283u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6878287u);r4=p;}
r0=LD(u32,4,(8547524u),6878288u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6878293u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6878302u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6878307u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6878308u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6878314u,6878309u);r4=p;pc=t;goto out;}
L68f46a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6878319u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68f482;
L68f475:steps+=3;
r1=LD(u32,4,(24u+r4),6878325u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6878329u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6878335u,6878330u);r4=p;pc=t;goto out;}
L68f47f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68f482:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6878338u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6878342u);
ST(u32,4,(40u+r4),r3,6878350u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6878354u);
if(cf)goto L68f4a5;
L68f498:steps+=3;
r2=LD(u32,4,(52u+r4),6878360u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6878364u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6878370u,6878365u);r4=p;pc=t;goto out;}
L68f4a2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68f4a5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6878375u);
ST(u32,4,(0u+X->fs),r1,6878379u);
{u32 x=LD(u32,4,r4,6878386u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6878387u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6878388u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6878389u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6878393u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68f4c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6878400u:goto L68f4c0;
case 6878453u:goto L68f4f5;
case 6878460u:goto L68f4fc;
case 6878475u:goto L68f50b;
case 6878492u:goto L68f51c;
case 6878498u:goto L68f522;
case 6878502u:goto L68f526;
case 6878534u:goto L68f546;
case 6878543u:goto L68f54f;
case 6878560u:goto L68f560;
case 6878592u:goto L68f580;
case 6878601u:goto L68f589;
case 6878614u:goto L68f596;
case 6878650u:goto L68f5ba;
case 6878661u:goto L68f5c5;
case 6878671u:goto L68f5cf;
case 6878674u:goto L68f5d2;
case 6878696u:goto L68f5e8;
case 6878706u:goto L68f5f2;
case 6878709u:goto L68f5f5;
default:goto out_flags;}
L68f4c0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6878400u);r4=p;}
{u32 x=7919179u,p=r4-4;ST(u32,4,p,x,6878402u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6878407u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6878413u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6878417u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6878418u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6878419u);r4=p;}
r0=LD(u32,4,(8474856u),6878420u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6878427u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6878432u);
r5=LD(u32,4,(92u+r4),6878438u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6878444u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68f5f5;
L68f4f5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6878453u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6878460u,6878455u);r4=p;pc=t;goto out;}
L68f4fc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6878463u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6878469u);
if(zf)goto L68f522;
L68f50b:steps+=6;
r1=LD(u32,4,(100u+r4),6878475u);
r2=LD(u32,4,(96u+r4),6878479u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6878483u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6878484u);r4=p;}
r6=r0;
{u32 t=6923152u,p=r4-4;ST(u32,4,p,6878492u,6878487u);r4=p;pc=t;goto out;}
L68f51c:steps+=2;
ST(u32,4,(92u+r4),r0,6878492u);
goto L68f526;
L68f522:steps+=1;
ST(u32,4,(92u+r4),r3,6878498u);
L68f526:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6878502u);
r0=8039732u;
ST(u32,4,(72u+r4),15u,6878515u);
ST(u32,4,(68u+r4),r3,6878523u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6878527u);
r2=(1u+r0);
L68f546:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6878534u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6878534u;goto out_flags;}goto L68f546;}
L68f54f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6878545u);r4=p;}
{u32 x=8039732u,p=r4-4;ST(u32,4,p,x,6878546u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6878560u,6878555u);r4=p;pc=t;goto out;}
L68f560:steps+=7;
ST(u32,4,(84u+r4),1u,6878560u);
r1=LD(u32,4,(0u+r5),6878568u);
r0=r1;
ST(u32,4,(44u+r4),15u,6878573u);
ST(u32,4,(40u+r4),r3,6878581u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6878585u);
r6=(1u+r0);
L68f580:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6878592u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6878592u;goto out_flags;}goto L68f580;}
L68f589:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6878603u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6878604u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6878614u,6878609u);r4=p;pc=t;goto out;}
L68f596:steps+=11;
ST(u8,1,(84u+r4),2u,6878614u);
r0=LD(u32,4,(92u+r4),6878619u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6878623u);r4=p;}
r0=LD(u32,4,(8547524u),6878624u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6878629u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6878638u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6878643u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6878644u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6878650u,6878645u);r4=p;pc=t;goto out;}
L68f5ba:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6878655u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68f5d2;
L68f5c5:steps+=3;
r1=LD(u32,4,(24u+r4),6878661u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6878665u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6878671u,6878666u);r4=p;pc=t;goto out;}
L68f5cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68f5d2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6878674u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6878678u);
ST(u32,4,(40u+r4),r3,6878686u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6878690u);
if(cf)goto L68f5f5;
L68f5e8:steps+=3;
r2=LD(u32,4,(52u+r4),6878696u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6878700u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6878706u,6878701u);r4=p;pc=t;goto out;}
L68f5f2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68f5f5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6878711u);
ST(u32,4,(0u+X->fs),r1,6878715u);
{u32 x=LD(u32,4,r4,6878722u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6878723u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6878724u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6878725u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6878729u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68f610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6878736u:goto L68f610;
case 6878789u:goto L68f645;
case 6878796u:goto L68f64c;
case 6878811u:goto L68f65b;
case 6878828u:goto L68f66c;
case 6878834u:goto L68f672;
case 6878838u:goto L68f676;
case 6878868u:goto L68f694;
case 6878877u:goto L68f69d;
case 6878890u:goto L68f6aa;
case 6878918u:goto L68f6c6;
case 6878927u:goto L68f6cf;
case 6878940u:goto L68f6dc;
case 6878976u:goto L68f700;
case 6878987u:goto L68f70b;
case 6878997u:goto L68f715;
case 6879000u:goto L68f718;
case 6879022u:goto L68f72e;
case 6879032u:goto L68f738;
case 6879035u:goto L68f73b;
default:goto out_flags;}
L68f610:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6878736u);r4=p;}
{u32 x=7919115u,p=r4-4;ST(u32,4,p,x,6878738u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6878743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6878749u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6878753u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6878754u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6878755u);r4=p;}
r0=LD(u32,4,(8474856u),6878756u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6878763u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6878768u);
r5=LD(u32,4,(92u+r4),6878774u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6878780u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68f73b;
L68f645:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6878789u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6878796u,6878791u);r4=p;pc=t;goto out;}
L68f64c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6878799u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6878805u);
if(zf)goto L68f672;
L68f65b:steps+=6;
r1=LD(u32,4,(100u+r4),6878811u);
r2=LD(u32,4,(96u+r4),6878815u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6878819u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6878820u);r4=p;}
r6=r0;
{u32 t=6923248u,p=r4-4;ST(u32,4,p,6878828u,6878823u);r4=p;pc=t;goto out;}
L68f66c:steps+=2;
ST(u32,4,(92u+r4),r0,6878828u);
goto L68f676;
L68f672:steps+=1;
ST(u32,4,(92u+r4),r3,6878834u);
L68f676:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6878838u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6878853u);
ST(u32,4,(68u+r4),r3,6878857u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6878861u);
r2=(1u+r0);
L68f694:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6878868u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6878868u;goto out_flags;}goto L68f694;}
L68f69d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6878879u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6878880u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6878890u,6878885u);r4=p;pc=t;goto out;}
L68f6aa:steps+=7;
ST(u32,4,(84u+r4),1u,6878890u);
r1=LD(u32,4,(0u+r5),6878898u);
r0=r1;
ST(u32,4,(44u+r4),r6,6878903u);
ST(u32,4,(40u+r4),r3,6878907u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6878911u);
r6=(1u+r0);
L68f6c6:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6878918u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6878918u;goto out_flags;}goto L68f6c6;}
L68f6cf:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6878929u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6878930u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6878940u,6878935u);r4=p;pc=t;goto out;}
L68f6dc:steps+=11;
ST(u8,1,(84u+r4),2u,6878940u);
r0=LD(u32,4,(92u+r4),6878945u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6878949u);r4=p;}
r0=LD(u32,4,(8547524u),6878950u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6878955u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6878964u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6878969u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6878970u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6878976u,6878971u);r4=p;pc=t;goto out;}
L68f700:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6878981u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68f718;
L68f70b:steps+=3;
r1=LD(u32,4,(24u+r4),6878987u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6878991u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6878997u,6878992u);r4=p;pc=t;goto out;}
L68f715:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68f718:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6879000u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6879004u);
ST(u32,4,(40u+r4),r3,6879012u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6879016u);
if(cf)goto L68f73b;
L68f72e:steps+=3;
r2=LD(u32,4,(52u+r4),6879022u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6879026u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6879032u,6879027u);r4=p;pc=t;goto out;}
L68f738:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68f73b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6879037u);
ST(u32,4,(0u+X->fs),r1,6879041u);
{u32 x=LD(u32,4,r4,6879048u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6879049u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6879050u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6879051u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6879055u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68f760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6879072u:goto L68f760;
case 6879125u:goto L68f795;
case 6879132u:goto L68f79c;
case 6879147u:goto L68f7ab;
case 6879164u:goto L68f7bc;
case 6879170u:goto L68f7c2;
case 6879174u:goto L68f7c6;
case 6879206u:goto L68f7e6;
case 6879215u:goto L68f7ef;
case 6879232u:goto L68f800;
case 6879264u:goto L68f820;
case 6879273u:goto L68f829;
case 6879286u:goto L68f836;
case 6879322u:goto L68f85a;
case 6879333u:goto L68f865;
case 6879343u:goto L68f86f;
case 6879346u:goto L68f872;
case 6879368u:goto L68f888;
case 6879378u:goto L68f892;
case 6879381u:goto L68f895;
default:goto out_flags;}
L68f760:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6879072u);r4=p;}
{u32 x=7919051u,p=r4-4;ST(u32,4,p,x,6879074u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6879079u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6879085u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6879089u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6879090u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6879091u);r4=p;}
r0=LD(u32,4,(8474856u),6879092u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6879099u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6879104u);
r5=LD(u32,4,(92u+r4),6879110u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6879116u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68f895;
L68f795:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6879125u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6879132u,6879127u);r4=p;pc=t;goto out;}
L68f79c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6879135u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6879141u);
if(zf)goto L68f7c2;
L68f7ab:steps+=6;
r1=LD(u32,4,(100u+r4),6879147u);
r2=LD(u32,4,(96u+r4),6879151u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6879155u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6879156u);r4=p;}
r6=r0;
{u32 t=6923344u,p=r4-4;ST(u32,4,p,6879164u,6879159u);r4=p;pc=t;goto out;}
L68f7bc:steps+=2;
ST(u32,4,(92u+r4),r0,6879164u);
goto L68f7c6;
L68f7c2:steps+=1;
ST(u32,4,(92u+r4),r3,6879170u);
L68f7c6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6879174u);
r0=8039820u;
ST(u32,4,(72u+r4),15u,6879187u);
ST(u32,4,(68u+r4),r3,6879195u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6879199u);
r2=(1u+r0);
L68f7e6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6879206u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6879206u;goto out_flags;}goto L68f7e6;}
L68f7ef:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6879217u);r4=p;}
{u32 x=8039820u,p=r4-4;ST(u32,4,p,x,6879218u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6879232u,6879227u);r4=p;pc=t;goto out;}
L68f800:steps+=7;
ST(u32,4,(84u+r4),1u,6879232u);
r1=LD(u32,4,(0u+r5),6879240u);
r0=r1;
ST(u32,4,(44u+r4),15u,6879245u);
ST(u32,4,(40u+r4),r3,6879253u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6879257u);
r6=(1u+r0);
L68f820:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6879264u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6879264u;goto out_flags;}goto L68f820;}
L68f829:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6879275u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6879276u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6879286u,6879281u);r4=p;pc=t;goto out;}
L68f836:steps+=11;
ST(u8,1,(84u+r4),2u,6879286u);
r0=LD(u32,4,(92u+r4),6879291u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6879295u);r4=p;}
r0=LD(u32,4,(8547524u),6879296u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6879301u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6879310u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6879315u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6879316u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6879322u,6879317u);r4=p;pc=t;goto out;}
L68f85a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6879327u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68f872;
L68f865:steps+=3;
r1=LD(u32,4,(24u+r4),6879333u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6879337u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6879343u,6879338u);r4=p;pc=t;goto out;}
L68f86f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68f872:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6879346u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6879350u);
ST(u32,4,(40u+r4),r3,6879358u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6879362u);
if(cf)goto L68f895;
L68f888:steps+=3;
r2=LD(u32,4,(52u+r4),6879368u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6879372u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6879378u,6879373u);r4=p;pc=t;goto out;}
L68f892:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68f895:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6879383u);
ST(u32,4,(0u+X->fs),r1,6879387u);
{u32 x=LD(u32,4,r4,6879394u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6879395u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6879396u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6879397u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6879401u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68f8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6879408u:goto L68f8b0;
case 6879461u:goto L68f8e5;
case 6879468u:goto L68f8ec;
case 6879483u:goto L68f8fb;
case 6879500u:goto L68f90c;
case 6879506u:goto L68f912;
case 6879510u:goto L68f916;
case 6879542u:goto L68f936;
case 6879551u:goto L68f93f;
case 6879568u:goto L68f950;
case 6879600u:goto L68f970;
case 6879609u:goto L68f979;
case 6879622u:goto L68f986;
case 6879658u:goto L68f9aa;
case 6879669u:goto L68f9b5;
case 6879679u:goto L68f9bf;
case 6879682u:goto L68f9c2;
case 6879704u:goto L68f9d8;
case 6879714u:goto L68f9e2;
case 6879717u:goto L68f9e5;
default:goto out_flags;}
L68f8b0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6879408u);r4=p;}
{u32 x=7918987u,p=r4-4;ST(u32,4,p,x,6879410u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6879415u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6879421u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6879425u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6879426u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6879427u);r4=p;}
r0=LD(u32,4,(8474856u),6879428u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6879435u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6879440u);
r5=LD(u32,4,(92u+r4),6879446u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6879452u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68f9e5;
L68f8e5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6879461u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6879468u,6879463u);r4=p;pc=t;goto out;}
L68f8ec:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6879471u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6879477u);
if(zf)goto L68f912;
L68f8fb:steps+=6;
r1=LD(u32,4,(100u+r4),6879483u);
r2=LD(u32,4,(96u+r4),6879487u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6879491u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6879492u);r4=p;}
r6=r0;
{u32 t=6923440u,p=r4-4;ST(u32,4,p,6879500u,6879495u);r4=p;pc=t;goto out;}
L68f90c:steps+=2;
ST(u32,4,(92u+r4),r0,6879500u);
goto L68f916;
L68f912:steps+=1;
ST(u32,4,(92u+r4),r3,6879506u);
L68f916:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6879510u);
r0=8039836u;
ST(u32,4,(72u+r4),15u,6879523u);
ST(u32,4,(68u+r4),r3,6879531u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6879535u);
r2=(1u+r0);
L68f936:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6879542u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6879542u;goto out_flags;}goto L68f936;}
L68f93f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6879553u);r4=p;}
{u32 x=8039836u,p=r4-4;ST(u32,4,p,x,6879554u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6879568u,6879563u);r4=p;pc=t;goto out;}
L68f950:steps+=7;
ST(u32,4,(84u+r4),1u,6879568u);
r1=LD(u32,4,(0u+r5),6879576u);
r0=r1;
ST(u32,4,(44u+r4),15u,6879581u);
ST(u32,4,(40u+r4),r3,6879589u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6879593u);
r6=(1u+r0);
L68f970:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6879600u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6879600u;goto out_flags;}goto L68f970;}
L68f979:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6879611u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6879612u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6879622u,6879617u);r4=p;pc=t;goto out;}
L68f986:steps+=11;
ST(u8,1,(84u+r4),2u,6879622u);
r0=LD(u32,4,(92u+r4),6879627u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6879631u);r4=p;}
r0=LD(u32,4,(8547524u),6879632u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6879637u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6879646u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6879651u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6879652u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6879658u,6879653u);r4=p;pc=t;goto out;}
L68f9aa:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6879663u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68f9c2;
L68f9b5:steps+=3;
r1=LD(u32,4,(24u+r4),6879669u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6879673u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6879679u,6879674u);r4=p;pc=t;goto out;}
L68f9bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68f9c2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6879682u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6879686u);
ST(u32,4,(40u+r4),r3,6879694u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6879698u);
if(cf)goto L68f9e5;
L68f9d8:steps+=3;
r2=LD(u32,4,(52u+r4),6879704u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6879708u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6879714u,6879709u);r4=p;pc=t;goto out;}
L68f9e2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68f9e5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6879719u);
ST(u32,4,(0u+X->fs),r1,6879723u);
{u32 x=LD(u32,4,r4,6879730u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6879731u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6879732u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6879733u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6879737u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68fa00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6879744u:goto L68fa00;
case 6879797u:goto L68fa35;
case 6879804u:goto L68fa3c;
case 6879819u:goto L68fa4b;
case 6879836u:goto L68fa5c;
case 6879842u:goto L68fa62;
case 6879846u:goto L68fa66;
case 6879878u:goto L68fa86;
case 6879887u:goto L68fa8f;
case 6879904u:goto L68faa0;
case 6879936u:goto L68fac0;
case 6879945u:goto L68fac9;
case 6879958u:goto L68fad6;
case 6879994u:goto L68fafa;
case 6880005u:goto L68fb05;
case 6880015u:goto L68fb0f;
case 6880018u:goto L68fb12;
case 6880040u:goto L68fb28;
case 6880050u:goto L68fb32;
case 6880053u:goto L68fb35;
default:goto out_flags;}
L68fa00:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6879744u);r4=p;}
{u32 x=7918923u,p=r4-4;ST(u32,4,p,x,6879746u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6879751u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6879757u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6879761u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6879762u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6879763u);r4=p;}
r0=LD(u32,4,(8474856u),6879764u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6879771u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6879776u);
r5=LD(u32,4,(92u+r4),6879782u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6879788u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68fb35;
L68fa35:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6879797u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6879804u,6879799u);r4=p;pc=t;goto out;}
L68fa3c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6879807u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6879813u);
if(zf)goto L68fa62;
L68fa4b:steps+=6;
r1=LD(u32,4,(100u+r4),6879819u);
r2=LD(u32,4,(96u+r4),6879823u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6879827u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6879828u);r4=p;}
r6=r0;
{u32 t=6923536u,p=r4-4;ST(u32,4,p,6879836u,6879831u);r4=p;pc=t;goto out;}
L68fa5c:steps+=2;
ST(u32,4,(92u+r4),r0,6879836u);
goto L68fa66;
L68fa62:steps+=1;
ST(u32,4,(92u+r4),r3,6879842u);
L68fa66:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6879846u);
r0=8039864u;
ST(u32,4,(72u+r4),15u,6879859u);
ST(u32,4,(68u+r4),r3,6879867u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6879871u);
r2=(1u+r0);
L68fa86:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6879878u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6879878u;goto out_flags;}goto L68fa86;}
L68fa8f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6879889u);r4=p;}
{u32 x=8039864u,p=r4-4;ST(u32,4,p,x,6879890u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6879904u,6879899u);r4=p;pc=t;goto out;}
L68faa0:steps+=7;
ST(u32,4,(84u+r4),1u,6879904u);
r1=LD(u32,4,(0u+r5),6879912u);
r0=r1;
ST(u32,4,(44u+r4),15u,6879917u);
ST(u32,4,(40u+r4),r3,6879925u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6879929u);
r6=(1u+r0);
L68fac0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6879936u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6879936u;goto out_flags;}goto L68fac0;}
L68fac9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6879947u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6879948u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6879958u,6879953u);r4=p;pc=t;goto out;}
L68fad6:steps+=11;
ST(u8,1,(84u+r4),2u,6879958u);
r0=LD(u32,4,(92u+r4),6879963u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6879967u);r4=p;}
r0=LD(u32,4,(8547524u),6879968u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6879973u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6879982u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6879987u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6879988u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6879994u,6879989u);r4=p;pc=t;goto out;}
L68fafa:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6879999u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68fb12;
L68fb05:steps+=3;
r1=LD(u32,4,(24u+r4),6880005u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6880009u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6880015u,6880010u);r4=p;pc=t;goto out;}
L68fb0f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68fb12:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6880018u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6880022u);
ST(u32,4,(40u+r4),r3,6880030u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6880034u);
if(cf)goto L68fb35;
L68fb28:steps+=3;
r2=LD(u32,4,(52u+r4),6880040u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6880044u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6880050u,6880045u);r4=p;pc=t;goto out;}
L68fb32:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68fb35:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6880055u);
ST(u32,4,(0u+X->fs),r1,6880059u);
{u32 x=LD(u32,4,r4,6880066u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6880067u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6880068u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6880069u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6880073u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68fb50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6880080u:goto L68fb50;
case 6880133u:goto L68fb85;
case 6880140u:goto L68fb8c;
case 6880155u:goto L68fb9b;
case 6880172u:goto L68fbac;
case 6880178u:goto L68fbb2;
case 6880182u:goto L68fbb6;
case 6880214u:goto L68fbd6;
case 6880223u:goto L68fbdf;
case 6880240u:goto L68fbf0;
case 6880272u:goto L68fc10;
case 6880281u:goto L68fc19;
case 6880294u:goto L68fc26;
case 6880330u:goto L68fc4a;
case 6880341u:goto L68fc55;
case 6880351u:goto L68fc5f;
case 6880354u:goto L68fc62;
case 6880376u:goto L68fc78;
case 6880386u:goto L68fc82;
case 6880389u:goto L68fc85;
default:goto out_flags;}
L68fb50:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6880080u);r4=p;}
{u32 x=7918859u,p=r4-4;ST(u32,4,p,x,6880082u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6880087u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6880093u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6880097u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6880098u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6880099u);r4=p;}
r0=LD(u32,4,(8474856u),6880100u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6880107u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6880112u);
r5=LD(u32,4,(92u+r4),6880118u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6880124u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68fc85;
L68fb85:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6880133u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6880140u,6880135u);r4=p;pc=t;goto out;}
L68fb8c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6880143u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6880149u);
if(zf)goto L68fbb2;
L68fb9b:steps+=6;
r1=LD(u32,4,(100u+r4),6880155u);
r2=LD(u32,4,(96u+r4),6880159u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6880163u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6880164u);r4=p;}
r6=r0;
{u32 t=6923632u,p=r4-4;ST(u32,4,p,6880172u,6880167u);r4=p;pc=t;goto out;}
L68fbac:steps+=2;
ST(u32,4,(92u+r4),r0,6880172u);
goto L68fbb6;
L68fbb2:steps+=1;
ST(u32,4,(92u+r4),r3,6880178u);
L68fbb6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6880182u);
r0=8039876u;
ST(u32,4,(72u+r4),15u,6880195u);
ST(u32,4,(68u+r4),r3,6880203u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6880207u);
r2=(1u+r0);
L68fbd6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6880214u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6880214u;goto out_flags;}goto L68fbd6;}
L68fbdf:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6880225u);r4=p;}
{u32 x=8039876u,p=r4-4;ST(u32,4,p,x,6880226u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6880240u,6880235u);r4=p;pc=t;goto out;}
L68fbf0:steps+=7;
ST(u32,4,(84u+r4),1u,6880240u);
r1=LD(u32,4,(0u+r5),6880248u);
r0=r1;
ST(u32,4,(44u+r4),15u,6880253u);
ST(u32,4,(40u+r4),r3,6880261u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6880265u);
r6=(1u+r0);
L68fc10:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6880272u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6880272u;goto out_flags;}goto L68fc10;}
L68fc19:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6880283u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6880284u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6880294u,6880289u);r4=p;pc=t;goto out;}
L68fc26:steps+=11;
ST(u8,1,(84u+r4),2u,6880294u);
r0=LD(u32,4,(92u+r4),6880299u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6880303u);r4=p;}
r0=LD(u32,4,(8547524u),6880304u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6880309u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6880318u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6880323u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6880324u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6880330u,6880325u);r4=p;pc=t;goto out;}
L68fc4a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6880335u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68fc62;
L68fc55:steps+=3;
r1=LD(u32,4,(24u+r4),6880341u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6880345u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6880351u,6880346u);r4=p;pc=t;goto out;}
L68fc5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68fc62:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6880354u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6880358u);
ST(u32,4,(40u+r4),r3,6880366u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6880370u);
if(cf)goto L68fc85;
L68fc78:steps+=3;
r2=LD(u32,4,(52u+r4),6880376u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6880380u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6880386u,6880381u);r4=p;pc=t;goto out;}
L68fc82:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68fc85:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6880391u);
ST(u32,4,(0u+X->fs),r1,6880395u);
{u32 x=LD(u32,4,r4,6880402u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6880403u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6880404u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6880405u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6880409u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68fca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6880416u:goto L68fca0;
case 6880469u:goto L68fcd5;
case 6880476u:goto L68fcdc;
case 6880491u:goto L68fceb;
case 6880508u:goto L68fcfc;
case 6880514u:goto L68fd02;
case 6880518u:goto L68fd06;
case 6880548u:goto L68fd24;
case 6880557u:goto L68fd2d;
case 6880570u:goto L68fd3a;
case 6880598u:goto L68fd56;
case 6880607u:goto L68fd5f;
case 6880620u:goto L68fd6c;
case 6880656u:goto L68fd90;
case 6880667u:goto L68fd9b;
case 6880677u:goto L68fda5;
case 6880680u:goto L68fda8;
case 6880702u:goto L68fdbe;
case 6880712u:goto L68fdc8;
case 6880715u:goto L68fdcb;
default:goto out_flags;}
L68fca0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6880416u);r4=p;}
{u32 x=7918795u,p=r4-4;ST(u32,4,p,x,6880418u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6880423u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6880429u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6880433u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6880434u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6880435u);r4=p;}
r0=LD(u32,4,(8474856u),6880436u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6880443u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6880448u);
r5=LD(u32,4,(92u+r4),6880454u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6880460u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68fdcb;
L68fcd5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6880469u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6880476u,6880471u);r4=p;pc=t;goto out;}
L68fcdc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6880479u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6880485u);
if(zf)goto L68fd02;
L68fceb:steps+=6;
r1=LD(u32,4,(100u+r4),6880491u);
r2=LD(u32,4,(96u+r4),6880495u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6880499u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6880500u);r4=p;}
r6=r0;
{u32 t=6923728u,p=r4-4;ST(u32,4,p,6880508u,6880503u);r4=p;pc=t;goto out;}
L68fcfc:steps+=2;
ST(u32,4,(92u+r4),r0,6880508u);
goto L68fd06;
L68fd02:steps+=1;
ST(u32,4,(92u+r4),r3,6880514u);
L68fd06:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6880518u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6880533u);
ST(u32,4,(68u+r4),r3,6880537u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6880541u);
r2=(1u+r0);
L68fd24:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6880548u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6880548u;goto out_flags;}goto L68fd24;}
L68fd2d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6880559u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6880560u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6880570u,6880565u);r4=p;pc=t;goto out;}
L68fd3a:steps+=7;
ST(u32,4,(84u+r4),1u,6880570u);
r1=LD(u32,4,(0u+r5),6880578u);
r0=r1;
ST(u32,4,(44u+r4),r6,6880583u);
ST(u32,4,(40u+r4),r3,6880587u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6880591u);
r6=(1u+r0);
L68fd56:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6880598u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6880598u;goto out_flags;}goto L68fd56;}
L68fd5f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6880609u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6880610u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6880620u,6880615u);r4=p;pc=t;goto out;}
L68fd6c:steps+=11;
ST(u8,1,(84u+r4),2u,6880620u);
r0=LD(u32,4,(92u+r4),6880625u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6880629u);r4=p;}
r0=LD(u32,4,(8547524u),6880630u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6880635u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6880644u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6880649u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6880650u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6880656u,6880651u);r4=p;pc=t;goto out;}
L68fd90:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6880661u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68fda8;
L68fd9b:steps+=3;
r1=LD(u32,4,(24u+r4),6880667u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6880671u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6880677u,6880672u);r4=p;pc=t;goto out;}
L68fda5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68fda8:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6880680u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6880684u);
ST(u32,4,(40u+r4),r3,6880692u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6880696u);
if(cf)goto L68fdcb;
L68fdbe:steps+=3;
r2=LD(u32,4,(52u+r4),6880702u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6880706u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6880712u,6880707u);r4=p;pc=t;goto out;}
L68fdc8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68fdcb:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6880717u);
ST(u32,4,(0u+X->fs),r1,6880721u);
{u32 x=LD(u32,4,r4,6880728u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6880729u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6880730u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6880731u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6880735u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68fdf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6880752u:goto L68fdf0;
case 6880805u:goto L68fe25;
case 6880812u:goto L68fe2c;
case 6880827u:goto L68fe3b;
case 6880844u:goto L68fe4c;
case 6880850u:goto L68fe52;
case 6880854u:goto L68fe56;
case 6880886u:goto L68fe76;
case 6880895u:goto L68fe7f;
case 6880912u:goto L68fe90;
case 6880944u:goto L68feb0;
case 6880953u:goto L68feb9;
case 6880966u:goto L68fec6;
case 6881002u:goto L68feea;
case 6881013u:goto L68fef5;
case 6881023u:goto L68feff;
case 6881026u:goto L68ff02;
case 6881048u:goto L68ff18;
case 6881058u:goto L68ff22;
case 6881061u:goto L68ff25;
default:goto out_flags;}
L68fdf0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6880752u);r4=p;}
{u32 x=7918731u,p=r4-4;ST(u32,4,p,x,6880754u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6880759u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6880765u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6880769u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6880770u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6880771u);r4=p;}
r0=LD(u32,4,(8474856u),6880772u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6880779u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6880784u);
r5=LD(u32,4,(92u+r4),6880790u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6880796u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L68ff25;
L68fe25:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6880805u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6880812u,6880807u);r4=p;pc=t;goto out;}
L68fe2c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6880815u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6880821u);
if(zf)goto L68fe52;
L68fe3b:steps+=6;
r1=LD(u32,4,(100u+r4),6880827u);
r2=LD(u32,4,(96u+r4),6880831u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6880835u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6880836u);r4=p;}
r6=r0;
{u32 t=6923824u,p=r4-4;ST(u32,4,p,6880844u,6880839u);r4=p;pc=t;goto out;}
L68fe4c:steps+=2;
ST(u32,4,(92u+r4),r0,6880844u);
goto L68fe56;
L68fe52:steps+=1;
ST(u32,4,(92u+r4),r3,6880850u);
L68fe56:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6880854u);
r0=8040004u;
ST(u32,4,(72u+r4),15u,6880867u);
ST(u32,4,(68u+r4),r3,6880875u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6880879u);
r2=(1u+r0);
L68fe76:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6880886u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6880886u;goto out_flags;}goto L68fe76;}
L68fe7f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6880897u);r4=p;}
{u32 x=8040004u,p=r4-4;ST(u32,4,p,x,6880898u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6880912u,6880907u);r4=p;pc=t;goto out;}
L68fe90:steps+=7;
ST(u32,4,(84u+r4),1u,6880912u);
r1=LD(u32,4,(0u+r5),6880920u);
r0=r1;
ST(u32,4,(44u+r4),15u,6880925u);
ST(u32,4,(40u+r4),r3,6880933u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6880937u);
r6=(1u+r0);
L68feb0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6880944u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6880944u;goto out_flags;}goto L68feb0;}
L68feb9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6880955u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6880956u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6880966u,6880961u);r4=p;pc=t;goto out;}
L68fec6:steps+=11;
ST(u8,1,(84u+r4),2u,6880966u);
r0=LD(u32,4,(92u+r4),6880971u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6880975u);r4=p;}
r0=LD(u32,4,(8547524u),6880976u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6880981u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6880990u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6880995u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6880996u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6881002u,6880997u);r4=p;pc=t;goto out;}
L68feea:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6881007u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L68ff02;
L68fef5:steps+=3;
r1=LD(u32,4,(24u+r4),6881013u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6881017u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6881023u,6881018u);r4=p;pc=t;goto out;}
L68feff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68ff02:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6881026u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6881030u);
ST(u32,4,(40u+r4),r3,6881038u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6881042u);
if(cf)goto L68ff25;
L68ff18:steps+=3;
r2=LD(u32,4,(52u+r4),6881048u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6881052u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6881058u,6881053u);r4=p;pc=t;goto out;}
L68ff22:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L68ff25:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6881063u);
ST(u32,4,(0u+X->fs),r1,6881067u);
{u32 x=LD(u32,4,r4,6881074u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6881075u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6881076u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6881077u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6881081u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f68ff40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6881088u:goto L68ff40;
case 6881144u:goto L68ff78;
case 6881151u:goto L68ff7f;
case 6881166u:goto L68ff8e;
case 6881178u:goto L68ff9a;
case 6881184u:goto L68ffa0;
case 6881188u:goto L68ffa4;
case 6881220u:goto L68ffc4;
case 6881229u:goto L68ffcd;
case 6881246u:goto L68ffde;
case 6881280u:goto L690000;
case 6881289u:goto L690009;
case 6881302u:goto L690016;
case 6881312u:goto L690020;
case 6881339u:goto L69003b;
case 6881348u:goto L690044;
case 6881350u:goto L690046;
case 6881357u:goto L69004d;
case 6881360u:goto L690050;
case 6881363u:goto L690053;
case 6881377u:goto L690061;
case 6881380u:goto L690064;
case 6881384u:goto L690068;
case 6881385u:goto L690069;
case 6881387u:goto L69006b;
case 6881388u:goto L69006c;
case 6881395u:goto L690073;
case 6881396u:goto L690074;
case 6881398u:goto L690076;
case 6881399u:goto L690077;
case 6881405u:goto L69007d;
default:goto out_flags;}
L68ff40:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6881088u);r4=p;}
{u32 x=7918667u,p=r4-4;ST(u32,4,p,x,6881090u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6881095u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881101u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6881105u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6881106u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6881107u);r4=p;}
r0=LD(u32,4,(8474856u),6881108u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881115u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6881120u);
r5=LD(u32,4,(92u+r4),6881126u);
r0=LD(u32,4,(0u+r5),6881130u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6881135u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L690076;
L68ff78:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6881144u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6881151u,6881146u);r4=p;pc=t;goto out;}
L68ff7f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6881154u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6881160u);
if(zf)goto L68ffa0;
L68ff8e:steps+=3;
{u32 x=4275504u,p=r4-4;ST(u32,4,p,x,6881166u);r4=p;}
r6=r0;
{u32 t=4265568u,p=r4-4;ST(u32,4,p,6881178u,6881173u);r4=p;pc=t;goto out;}
L68ff9a:steps+=2;
ST(u32,4,(92u+r4),r0,6881178u);
goto L68ffa4;
L68ffa0:steps+=1;
ST(u32,4,(92u+r4),r3,6881184u);
L68ffa4:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6881188u);
r0=8039944u;
ST(u32,4,(72u+r4),15u,6881201u);
ST(u32,4,(68u+r4),r3,6881209u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6881213u);
r2=(1u+r0);
L68ffc4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6881220u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6881220u;goto out_flags;}goto L68ffc4;}
L68ffcd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881231u);r4=p;}
{u32 x=8039944u,p=r4-4;ST(u32,4,p,x,6881232u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6881246u,6881241u);r4=p;pc=t;goto out;}
L68ffde:steps+=8;
ST(u32,4,(84u+r4),1u,6881246u);
r1=LD(u32,4,(0u+r5),6881254u);
r1=LD(u32,4,(0u+r1),6881257u);
r0=r1;
ST(u32,4,(44u+r4),15u,6881261u);
ST(u32,4,(40u+r4),r3,6881269u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6881273u);
r6=(1u+r0);
L690000:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6881280u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6881280u;goto out_flags;}goto L690000;}
L690009:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881291u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6881292u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6881302u,6881297u);r4=p;pc=t;goto out;}
L690016:steps+=3;
ST(u8,1,(84u+r4),2u,6881302u);
r2=LD(u32,4,(92u+r4),6881307u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6881311u);r4=p;}
L690020:steps+=8;
r2=LD(u32,4,(8547524u),6881312u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6881318u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881327u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6881332u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6881333u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6881339u,6881334u);r4=p;pc=t;goto out;}
L69003b:steps+=2;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6881344u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L690044:steps+=1;
if(cf)goto L690053;
L690046:steps+=3;
r0=LD(u32,4,(24u+r4),6881350u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881354u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6881360u,6881355u);r4=p;pc=t;goto out;}
L69004d:steps+=2;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&255u),y=(LD(u8,1,(0u+r0),6881358u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L690050:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L690053:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6881363u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6881367u);
ST(u32,4,(40u+r4),r3,6881375u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6881379u);
if(cf)goto L690076;
goto L690069;
L690061:steps+=3;
{u32 x=((r0>>0)&255u),y=(40u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(24u+r4),((r3>>0)&255u),6881379u);
if(cf)goto L690076;
goto L690069;
L690064:steps+=3;
{u32 x=LD(u32,4,r4,6881380u);r4+=4;r4=x;}
{u32 x=((r0>>0)&255u),y=(24u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
if(cf)goto L690076;
goto L690069;
L690068:steps+=3;
{u32 x=r0,y=(874794123u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6881389u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6881395u,6881390u);r4=p;pc=t;goto out;}
L690069:steps+=3;
r1=LD(u32,4,(52u+r4),6881385u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6881389u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6881395u,6881390u);r4=p;pc=t;goto out;}
L69006b:steps+=3;
{u32 x=((r0>>0)&255u),y=(52u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6881389u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6881395u,6881390u);r4=p;pc=t;goto out;}
L69006c:steps+=2;
{u32 x=((r0>>0)&255u),y=(81u)&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6881395u,6881390u);r4=p;pc=t;goto out;}
L690073:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L690076;
L690074:steps+=1;
X->fpc=6881396u;X->fault=2;goto fault;
L690076:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6881400u);
ST(u32,4,(0u+X->fs),r1,6881404u);
{u32 x=LD(u32,4,r4,6881411u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6881412u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6881413u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6881414u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6881418u);r4+=8;goto out;}
L690077:steps+=1;
X->fpc=6881399u;X->fault=2;goto fault;
L69007d:steps+=7;
ST(u32,4,(0u),r1,6881405u);
{u32 x=LD(u32,4,r4,6881411u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6881412u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6881413u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6881414u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6881418u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f690090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6881424u:goto L690090;
case 6881479u:goto L6900c7;
case 6881486u:goto L6900ce;
case 6881503u:goto L6900df;
case 6881522u:goto L6900f2;
case 6881540u:goto L690104;
case 6881542u:goto L690106;
case 6881574u:goto L690126;
case 6881583u:goto L69012f;
case 6881600u:goto L690140;
case 6881633u:goto L690161;
case 6881642u:goto L69016a;
case 6881655u:goto L690177;
case 6881688u:goto L690198;
case 6881699u:goto L6901a3;
case 6881709u:goto L6901ad;
case 6881712u:goto L6901b0;
case 6881734u:goto L6901c6;
case 6881744u:goto L6901d0;
case 6881747u:goto L6901d3;
case 6881772u:goto L6901ec;
default:goto out_flags;}
L690090:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6881424u);r4=p;}
{u32 x=7918603u,p=r4-4;ST(u32,4,p,x,6881426u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6881431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881437u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6881441u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6881442u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6881443u);r4=p;}
r0=LD(u32,4,(8474856u),6881444u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881451u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6881456u);
r7=LD(u32,4,(100u+r4),6881462u);
r0=LD(u32,4,(0u+r7),6881466u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6881470u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6901ec;
L6900c7:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6881479u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6881486u,6881481u);r4=p;pc=t;goto out;}
L6900ce:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6881491u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6881497u);
if(zf)goto L690104;
L6900df:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),8039068u,6881507u);
ST(u32,4,(20u+r4),r6,6881513u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6881522u,6881517u);r4=p;pc=t;goto out;}
L6900f2:steps+=4;
ST(u32,4,(0u+r6),8041952u,6881522u);
ST(u32,4,(4u+r6),4275440u,6881528u);
ST(u32,4,(8u+r6),r3,6881535u);
goto L690106;
L690104:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L690106:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6881542u);
r0=8039956u;
ST(u32,4,(80u+r4),15u,6881555u);
ST(u32,4,(76u+r4),r3,6881563u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6881567u);
r2=(1u+r0);
L690126:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6881574u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6881574u;goto out_flags;}goto L690126;}
L69012f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881585u);r4=p;}
{u32 x=8039956u,p=r4-4;ST(u32,4,p,x,6881586u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6881600u,6881595u);r4=p;pc=t;goto out;}
L690140:steps+=8;
ST(u32,4,(92u+r4),1u,6881600u);
r1=LD(u32,4,(0u+r7),6881608u);
r1=LD(u32,4,(0u+r1),6881610u);
r0=r1;
ST(u32,4,(52u+r4),15u,6881614u);
ST(u32,4,(48u+r4),r3,6881622u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6881626u);
r7=(1u+r0);
L690161:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6881633u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6881633u;goto out_flags;}goto L690161;}
L69016a:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881644u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6881645u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6881655u,6881650u);r4=p;pc=t;goto out;}
L690177:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6881655u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6881656u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6881665u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6881670u);
r1=LD(u32,4,(8547524u),6881675u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881681u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6881682u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6881688u,6881683u);r4=p;pc=t;goto out;}
L690198:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6881693u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6901b0;
L6901a3:steps+=3;
r2=LD(u32,4,(32u+r4),6881699u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6881703u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6881709u,6881704u);r4=p;pc=t;goto out;}
L6901ad:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6901b0:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6881712u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6881716u);
ST(u32,4,(48u+r4),r3,6881724u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6881728u);
if(cf)goto L6901d3;
L6901c6:steps+=3;
r0=LD(u32,4,(60u+r4),6881734u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881738u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6881744u,6881739u);r4=p;pc=t;goto out;}
L6901d0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6901d3:steps+=9;
r0=LD(u32,4,(100u+r4),6881747u);
r1=LD(u32,4,(84u+r4),6881751u);
ST(u32,4,(0u+X->fs),r1,6881755u);
{u32 x=LD(u32,4,r4,6881762u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6881763u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6881764u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6881765u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6881769u);r4+=8;goto out;}
L6901ec:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6881774u);
ST(u32,4,(0u+X->fs),r1,6881778u);
{u32 x=LD(u32,4,r4,6881785u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6881786u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6881787u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6881788u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6881792u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f690210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6881808u:goto L690210;
case 6881864u:goto L690248;
case 6881871u:goto L69024f;
case 6881886u:goto L69025e;
case 6881898u:goto L69026a;
case 6881904u:goto L690270;
case 6881908u:goto L690274;
case 6881940u:goto L690294;
case 6881949u:goto L69029d;
case 6881966u:goto L6902ae;
case 6882000u:goto L6902d0;
case 6882009u:goto L6902d9;
case 6882022u:goto L6902e6;
case 6882059u:goto L69030b;
case 6882070u:goto L690316;
case 6882080u:goto L690320;
case 6882083u:goto L690323;
case 6882105u:goto L690339;
case 6882115u:goto L690343;
case 6882118u:goto L690346;
default:goto out_flags;}
L690210:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6881808u);r4=p;}
{u32 x=7918539u,p=r4-4;ST(u32,4,p,x,6881810u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6881815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881821u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6881825u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6881826u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6881827u);r4=p;}
r0=LD(u32,4,(8474856u),6881828u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881835u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6881840u);
r5=LD(u32,4,(92u+r4),6881846u);
r0=LD(u32,4,(0u+r5),6881850u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6881855u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L690346;
L690248:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6881864u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6881871u,6881866u);r4=p;pc=t;goto out;}
L69024f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6881874u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6881880u);
if(zf)goto L690270;
L69025e:steps+=3;
{u32 x=4275696u,p=r4-4;ST(u32,4,p,x,6881886u);r4=p;}
r6=r0;
{u32 t=4265728u,p=r4-4;ST(u32,4,p,6881898u,6881893u);r4=p;pc=t;goto out;}
L69026a:steps+=2;
ST(u32,4,(92u+r4),r0,6881898u);
goto L690274;
L690270:steps+=1;
ST(u32,4,(92u+r4),r3,6881904u);
L690274:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6881908u);
r0=8039964u;
ST(u32,4,(72u+r4),15u,6881921u);
ST(u32,4,(68u+r4),r3,6881929u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6881933u);
r2=(1u+r0);
L690294:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6881940u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6881940u;goto out_flags;}goto L690294;}
L69029d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6881951u);r4=p;}
{u32 x=8039964u,p=r4-4;ST(u32,4,p,x,6881952u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6881966u,6881961u);r4=p;pc=t;goto out;}
L6902ae:steps+=8;
ST(u32,4,(84u+r4),1u,6881966u);
r1=LD(u32,4,(0u+r5),6881974u);
r1=LD(u32,4,(0u+r1),6881977u);
r0=r1;
ST(u32,4,(44u+r4),15u,6881981u);
ST(u32,4,(40u+r4),r3,6881989u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6881993u);
r6=(1u+r0);
L6902d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6882000u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6882000u;goto out_flags;}goto L6902d0;}
L6902d9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6882011u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6882012u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6882022u,6882017u);r4=p;pc=t;goto out;}
L6902e6:steps+=11;
ST(u8,1,(84u+r4),2u,6882022u);
r2=LD(u32,4,(92u+r4),6882027u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6882031u);r4=p;}
r2=LD(u32,4,(8547524u),6882032u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6882038u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6882047u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6882052u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6882053u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6882059u,6882054u);r4=p;pc=t;goto out;}
L69030b:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6882064u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L690323;
L690316:steps+=3;
r0=LD(u32,4,(24u+r4),6882070u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6882074u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6882080u,6882075u);r4=p;pc=t;goto out;}
L690320:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L690323:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6882083u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6882087u);
ST(u32,4,(40u+r4),r3,6882095u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6882099u);
if(cf)goto L690346;
L690339:steps+=3;
r1=LD(u32,4,(52u+r4),6882105u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6882109u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6882115u,6882110u);r4=p;pc=t;goto out;}
L690343:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L690346:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6882120u);
ST(u32,4,(0u+X->fs),r1,6882124u);
{u32 x=LD(u32,4,r4,6882131u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6882132u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6882133u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6882134u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6882138u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f690360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6882144u:goto L690360;
case 6882199u:goto L690397;
case 6882206u:goto L69039e;
case 6882223u:goto L6903af;
case 6882242u:goto L6903c2;
case 6882260u:goto L6903d4;
case 6882262u:goto L6903d6;
case 6882294u:goto L6903f6;
case 6882303u:goto L6903ff;
case 6882320u:goto L690410;
case 6882353u:goto L690431;
case 6882362u:goto L69043a;
case 6882375u:goto L690447;
case 6882408u:goto L690468;
case 6882419u:goto L690473;
case 6882429u:goto L69047d;
case 6882432u:goto L690480;
case 6882454u:goto L690496;
case 6882464u:goto L6904a0;
case 6882467u:goto L6904a3;
case 6882492u:goto L6904bc;
default:goto out_flags;}
L690360:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6882144u);r4=p;}
{u32 x=7918475u,p=r4-4;ST(u32,4,p,x,6882146u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6882151u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6882157u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6882161u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6882162u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6882163u);r4=p;}
r0=LD(u32,4,(8474856u),6882164u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6882171u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6882176u);
r7=LD(u32,4,(100u+r4),6882182u);
r0=LD(u32,4,(0u+r7),6882186u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6882190u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6904bc;
L690397:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6882199u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6882206u,6882201u);r4=p;pc=t;goto out;}
L69039e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6882211u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6882217u);
if(zf)goto L6903d4;
L6903af:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),8039068u,6882227u);
ST(u32,4,(20u+r4),r6,6882233u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6882242u,6882237u);r4=p;pc=t;goto out;}
L6903c2:steps+=4;
ST(u32,4,(0u+r6),8041976u,6882242u);
ST(u32,4,(4u+r6),5358768u,6882248u);
ST(u32,4,(8u+r6),r3,6882255u);
goto L6903d6;
L6903d4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6903d6:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6882262u);
r0=8039976u;
ST(u32,4,(80u+r4),15u,6882275u);
ST(u32,4,(76u+r4),r3,6882283u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6882287u);
r2=(1u+r0);
L6903f6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6882294u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6882294u;goto out_flags;}goto L6903f6;}
L6903ff:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6882305u);r4=p;}
{u32 x=8039976u,p=r4-4;ST(u32,4,p,x,6882306u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6882320u,6882315u);r4=p;pc=t;goto out;}
L690410:steps+=8;
ST(u32,4,(92u+r4),1u,6882320u);
r1=LD(u32,4,(0u+r7),6882328u);
r1=LD(u32,4,(0u+r1),6882330u);
r0=r1;
ST(u32,4,(52u+r4),15u,6882334u);
ST(u32,4,(48u+r4),r3,6882342u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6882346u);
r7=(1u+r0);
L690431:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6882353u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6882353u;goto out_flags;}goto L690431;}
L69043a:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6882364u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6882365u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6882375u,6882370u);r4=p;pc=t;goto out;}
L690447:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6882375u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6882376u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6882385u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6882390u);
r1=LD(u32,4,(8547524u),6882395u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6882401u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6882402u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6882408u,6882403u);r4=p;pc=t;goto out;}
L690468:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6882413u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L690480;
L690473:steps+=3;
r2=LD(u32,4,(32u+r4),6882419u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6882423u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6882429u,6882424u);r4=p;pc=t;goto out;}
L69047d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L690480:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6882432u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6882436u);
ST(u32,4,(48u+r4),r3,6882444u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6882448u);
if(cf)goto L6904a3;
L690496:steps+=3;
r0=LD(u32,4,(60u+r4),6882454u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6882458u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6882464u,6882459u);r4=p;pc=t;goto out;}
L6904a0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6904a3:steps+=9;
r0=LD(u32,4,(100u+r4),6882467u);
r1=LD(u32,4,(84u+r4),6882471u);
ST(u32,4,(0u+X->fs),r1,6882475u);
{u32 x=LD(u32,4,r4,6882482u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6882483u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6882484u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6882485u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6882489u);r4+=8;goto out;}
L6904bc:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6882494u);
ST(u32,4,(0u+X->fs),r1,6882498u);
{u32 x=LD(u32,4,r4,6882505u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6882506u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6882507u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6882508u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6882512u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6904e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6882528u:goto L6904e0;
case 6882581u:goto L690515;
case 6882588u:goto L69051c;
case 6882603u:goto L69052b;
case 6882620u:goto L69053c;
case 6882626u:goto L690542;
case 6882630u:goto L690546;
case 6882660u:goto L690564;
case 6882669u:goto L69056d;
case 6882682u:goto L69057a;
case 6882710u:goto L690596;
case 6882719u:goto L69059f;
case 6882732u:goto L6905ac;
case 6882768u:goto L6905d0;
case 6882779u:goto L6905db;
case 6882789u:goto L6905e5;
case 6882792u:goto L6905e8;
case 6882814u:goto L6905fe;
case 6882824u:goto L690608;
case 6882827u:goto L69060b;
default:goto out_flags;}
L6904e0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6882528u);r4=p;}
{u32 x=7918411u,p=r4-4;ST(u32,4,p,x,6882530u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6882535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6882541u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6882545u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6882546u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6882547u);r4=p;}
r0=LD(u32,4,(8474856u),6882548u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6882555u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6882560u);
r5=LD(u32,4,(92u+r4),6882566u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6882572u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69060b;
L690515:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6882581u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6882588u,6882583u);r4=p;pc=t;goto out;}
L69051c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6882591u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6882597u);
if(zf)goto L690542;
L69052b:steps+=6;
r1=LD(u32,4,(100u+r4),6882603u);
r2=LD(u32,4,(96u+r4),6882607u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6882611u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6882612u);r4=p;}
r6=r0;
{u32 t=6923936u,p=r4-4;ST(u32,4,p,6882620u,6882615u);r4=p;pc=t;goto out;}
L69053c:steps+=2;
ST(u32,4,(92u+r4),r0,6882620u);
goto L690546;
L690542:steps+=1;
ST(u32,4,(92u+r4),r3,6882626u);
L690546:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6882630u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6882645u);
ST(u32,4,(68u+r4),r3,6882649u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6882653u);
r2=(1u+r0);
L690564:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6882660u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6882660u;goto out_flags;}goto L690564;}
L69056d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6882671u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6882672u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6882682u,6882677u);r4=p;pc=t;goto out;}
L69057a:steps+=7;
ST(u32,4,(84u+r4),1u,6882682u);
r1=LD(u32,4,(0u+r5),6882690u);
r0=r1;
ST(u32,4,(44u+r4),r6,6882695u);
ST(u32,4,(40u+r4),r3,6882699u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6882703u);
r6=(1u+r0);
L690596:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6882710u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6882710u;goto out_flags;}goto L690596;}
L69059f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6882721u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6882722u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6882732u,6882727u);r4=p;pc=t;goto out;}
L6905ac:steps+=11;
ST(u8,1,(84u+r4),2u,6882732u);
r0=LD(u32,4,(92u+r4),6882737u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6882741u);r4=p;}
r0=LD(u32,4,(8547524u),6882742u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6882747u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6882756u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6882761u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6882762u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6882768u,6882763u);r4=p;pc=t;goto out;}
L6905d0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6882773u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6905e8;
L6905db:steps+=3;
r1=LD(u32,4,(24u+r4),6882779u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6882783u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6882789u,6882784u);r4=p;pc=t;goto out;}
L6905e5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6905e8:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6882792u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6882796u);
ST(u32,4,(40u+r4),r3,6882804u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6882808u);
if(cf)goto L69060b;
L6905fe:steps+=3;
r2=LD(u32,4,(52u+r4),6882814u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6882818u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6882824u,6882819u);r4=p;pc=t;goto out;}
L690608:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69060b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6882829u);
ST(u32,4,(0u+X->fs),r1,6882833u);
{u32 x=LD(u32,4,r4,6882840u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6882841u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6882842u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6882843u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6882847u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f690630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6882864u:goto L690630;
case 6882917u:goto L690665;
case 6882924u:goto L69066c;
case 6882939u:goto L69067b;
case 6882956u:goto L69068c;
case 6882962u:goto L690692;
case 6882966u:goto L690696;
case 6882996u:goto L6906b4;
case 6883005u:goto L6906bd;
case 6883018u:goto L6906ca;
case 6883046u:goto L6906e6;
case 6883055u:goto L6906ef;
case 6883068u:goto L6906fc;
case 6883104u:goto L690720;
case 6883115u:goto L69072b;
case 6883125u:goto L690735;
case 6883128u:goto L690738;
case 6883150u:goto L69074e;
case 6883160u:goto L690758;
case 6883163u:goto L69075b;
default:goto out_flags;}
L690630:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6882864u);r4=p;}
{u32 x=7918347u,p=r4-4;ST(u32,4,p,x,6882866u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6882871u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6882877u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6882881u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6882882u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6882883u);r4=p;}
r0=LD(u32,4,(8474856u),6882884u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6882891u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6882896u);
r5=LD(u32,4,(92u+r4),6882902u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6882908u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69075b;
L690665:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6882917u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6882924u,6882919u);r4=p;pc=t;goto out;}
L69066c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6882927u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6882933u);
if(zf)goto L690692;
L69067b:steps+=6;
r1=LD(u32,4,(100u+r4),6882939u);
r2=LD(u32,4,(96u+r4),6882943u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6882947u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6882948u);r4=p;}
r6=r0;
{u32 t=6924032u,p=r4-4;ST(u32,4,p,6882956u,6882951u);r4=p;pc=t;goto out;}
L69068c:steps+=2;
ST(u32,4,(92u+r4),r0,6882956u);
goto L690696;
L690692:steps+=1;
ST(u32,4,(92u+r4),r3,6882962u);
L690696:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6882966u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6882981u);
ST(u32,4,(68u+r4),r3,6882985u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6882989u);
r2=(1u+r0);
L6906b4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6882996u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6882996u;goto out_flags;}goto L6906b4;}
L6906bd:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6883007u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6883008u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6883018u,6883013u);r4=p;pc=t;goto out;}
L6906ca:steps+=7;
ST(u32,4,(84u+r4),1u,6883018u);
r1=LD(u32,4,(0u+r5),6883026u);
r0=r1;
ST(u32,4,(44u+r4),r6,6883031u);
ST(u32,4,(40u+r4),r3,6883035u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6883039u);
r6=(1u+r0);
L6906e6:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6883046u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6883046u;goto out_flags;}goto L6906e6;}
L6906ef:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6883057u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6883058u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6883068u,6883063u);r4=p;pc=t;goto out;}
L6906fc:steps+=11;
ST(u8,1,(84u+r4),2u,6883068u);
r0=LD(u32,4,(92u+r4),6883073u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6883077u);r4=p;}
r0=LD(u32,4,(8547524u),6883078u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6883083u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6883092u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6883097u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6883098u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6883104u,6883099u);r4=p;pc=t;goto out;}
L690720:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6883109u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L690738;
L69072b:steps+=3;
r1=LD(u32,4,(24u+r4),6883115u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6883119u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6883125u,6883120u);r4=p;pc=t;goto out;}
L690735:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L690738:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6883128u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6883132u);
ST(u32,4,(40u+r4),r3,6883140u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6883144u);
if(cf)goto L69075b;
L69074e:steps+=3;
r2=LD(u32,4,(52u+r4),6883150u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6883154u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6883160u,6883155u);r4=p;pc=t;goto out;}
L690758:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69075b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6883165u);
ST(u32,4,(0u+X->fs),r1,6883169u);
{u32 x=LD(u32,4,r4,6883176u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6883177u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6883178u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6883179u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6883183u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f690780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6883200u:goto L690780;
case 6883253u:goto L6907b5;
case 6883260u:goto L6907bc;
case 6883275u:goto L6907cb;
case 6883292u:goto L6907dc;
case 6883298u:goto L6907e2;
case 6883302u:goto L6907e6;
case 6883332u:goto L690804;
case 6883341u:goto L69080d;
case 6883354u:goto L69081a;
case 6883382u:goto L690836;
case 6883391u:goto L69083f;
case 6883404u:goto L69084c;
case 6883440u:goto L690870;
case 6883451u:goto L69087b;
case 6883461u:goto L690885;
case 6883464u:goto L690888;
case 6883486u:goto L69089e;
case 6883496u:goto L6908a8;
case 6883499u:goto L6908ab;
default:goto out_flags;}
L690780:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6883200u);r4=p;}
{u32 x=7918283u,p=r4-4;ST(u32,4,p,x,6883202u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6883207u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6883213u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6883217u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6883218u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6883219u);r4=p;}
r0=LD(u32,4,(8474856u),6883220u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6883227u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6883232u);
r5=LD(u32,4,(92u+r4),6883238u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6883244u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6908ab;
L6907b5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6883253u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6883260u,6883255u);r4=p;pc=t;goto out;}
L6907bc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6883263u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6883269u);
if(zf)goto L6907e2;
L6907cb:steps+=6;
r1=LD(u32,4,(100u+r4),6883275u);
r2=LD(u32,4,(96u+r4),6883279u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6883283u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6883284u);r4=p;}
r6=r0;
{u32 t=6924128u,p=r4-4;ST(u32,4,p,6883292u,6883287u);r4=p;pc=t;goto out;}
L6907dc:steps+=2;
ST(u32,4,(92u+r4),r0,6883292u);
goto L6907e6;
L6907e2:steps+=1;
ST(u32,4,(92u+r4),r3,6883298u);
L6907e6:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6883302u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6883317u);
ST(u32,4,(68u+r4),r3,6883321u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6883325u);
r2=(1u+r0);
L690804:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6883332u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6883332u;goto out_flags;}goto L690804;}
L69080d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6883343u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6883344u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6883354u,6883349u);r4=p;pc=t;goto out;}
L69081a:steps+=7;
ST(u32,4,(84u+r4),1u,6883354u);
r1=LD(u32,4,(0u+r5),6883362u);
r0=r1;
ST(u32,4,(44u+r4),r6,6883367u);
ST(u32,4,(40u+r4),r3,6883371u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6883375u);
r6=(1u+r0);
L690836:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6883382u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6883382u;goto out_flags;}goto L690836;}
L69083f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6883393u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6883394u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6883404u,6883399u);r4=p;pc=t;goto out;}
L69084c:steps+=11;
ST(u8,1,(84u+r4),2u,6883404u);
r0=LD(u32,4,(92u+r4),6883409u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6883413u);r4=p;}
r0=LD(u32,4,(8547524u),6883414u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6883419u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6883428u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6883433u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6883434u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6883440u,6883435u);r4=p;pc=t;goto out;}
L690870:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6883445u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L690888;
L69087b:steps+=3;
r1=LD(u32,4,(24u+r4),6883451u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6883455u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6883461u,6883456u);r4=p;pc=t;goto out;}
L690885:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L690888:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6883464u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6883468u);
ST(u32,4,(40u+r4),r3,6883476u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6883480u);
if(cf)goto L6908ab;
L69089e:steps+=3;
r2=LD(u32,4,(52u+r4),6883486u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6883490u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6883496u,6883491u);r4=p;pc=t;goto out;}
L6908a8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6908ab:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6883501u);
ST(u32,4,(0u+X->fs),r1,6883505u);
{u32 x=LD(u32,4,r4,6883512u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6883513u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6883514u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6883515u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6883519u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6908d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6883536u:goto L6908d0;
case 6883589u:goto L690905;
case 6883596u:goto L69090c;
case 6883611u:goto L69091b;
case 6883628u:goto L69092c;
case 6883634u:goto L690932;
case 6883638u:goto L690936;
case 6883668u:goto L690954;
case 6883677u:goto L69095d;
case 6883690u:goto L69096a;
case 6883718u:goto L690986;
case 6883727u:goto L69098f;
case 6883740u:goto L69099c;
case 6883776u:goto L6909c0;
case 6883787u:goto L6909cb;
case 6883797u:goto L6909d5;
case 6883800u:goto L6909d8;
case 6883822u:goto L6909ee;
case 6883832u:goto L6909f8;
case 6883835u:goto L6909fb;
default:goto out_flags;}
L6908d0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6883536u);r4=p;}
{u32 x=7918219u,p=r4-4;ST(u32,4,p,x,6883538u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6883543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6883549u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6883553u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6883554u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6883555u);r4=p;}
r0=LD(u32,4,(8474856u),6883556u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6883563u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6883568u);
r5=LD(u32,4,(92u+r4),6883574u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6883580u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6909fb;
L690905:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6883589u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6883596u,6883591u);r4=p;pc=t;goto out;}
L69090c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6883599u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6883605u);
if(zf)goto L690932;
L69091b:steps+=6;
r1=LD(u32,4,(100u+r4),6883611u);
r2=LD(u32,4,(96u+r4),6883615u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6883619u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6883620u);r4=p;}
r6=r0;
{u32 t=6924224u,p=r4-4;ST(u32,4,p,6883628u,6883623u);r4=p;pc=t;goto out;}
L69092c:steps+=2;
ST(u32,4,(92u+r4),r0,6883628u);
goto L690936;
L690932:steps+=1;
ST(u32,4,(92u+r4),r3,6883634u);
L690936:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6883638u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6883653u);
ST(u32,4,(68u+r4),r3,6883657u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6883661u);
r2=(1u+r0);
L690954:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6883668u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6883668u;goto out_flags;}goto L690954;}
L69095d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6883679u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6883680u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6883690u,6883685u);r4=p;pc=t;goto out;}
L69096a:steps+=7;
ST(u32,4,(84u+r4),1u,6883690u);
r1=LD(u32,4,(0u+r5),6883698u);
r0=r1;
ST(u32,4,(44u+r4),r6,6883703u);
ST(u32,4,(40u+r4),r3,6883707u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6883711u);
r6=(1u+r0);
L690986:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6883718u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6883718u;goto out_flags;}goto L690986;}
L69098f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6883729u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6883730u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6883740u,6883735u);r4=p;pc=t;goto out;}
L69099c:steps+=11;
ST(u8,1,(84u+r4),2u,6883740u);
r0=LD(u32,4,(92u+r4),6883745u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6883749u);r4=p;}
r0=LD(u32,4,(8547524u),6883750u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6883755u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6883764u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6883769u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6883770u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6883776u,6883771u);r4=p;pc=t;goto out;}
L6909c0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6883781u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6909d8;
L6909cb:steps+=3;
r1=LD(u32,4,(24u+r4),6883787u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6883791u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6883797u,6883792u);r4=p;pc=t;goto out;}
L6909d5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6909d8:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6883800u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6883804u);
ST(u32,4,(40u+r4),r3,6883812u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6883816u);
if(cf)goto L6909fb;
L6909ee:steps+=3;
r2=LD(u32,4,(52u+r4),6883822u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6883826u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6883832u,6883827u);r4=p;pc=t;goto out;}
L6909f8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6909fb:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6883837u);
ST(u32,4,(0u+X->fs),r1,6883841u);
{u32 x=LD(u32,4,r4,6883848u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6883849u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6883850u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6883851u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6883855u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f690a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6883872u:goto L690a20;
case 6883925u:goto L690a55;
case 6883932u:goto L690a5c;
case 6883947u:goto L690a6b;
case 6883964u:goto L690a7c;
case 6883970u:goto L690a82;
case 6883974u:goto L690a86;
case 6884004u:goto L690aa4;
case 6884013u:goto L690aad;
case 6884026u:goto L690aba;
case 6884054u:goto L690ad6;
case 6884063u:goto L690adf;
case 6884076u:goto L690aec;
case 6884112u:goto L690b10;
case 6884123u:goto L690b1b;
case 6884133u:goto L690b25;
case 6884136u:goto L690b28;
case 6884158u:goto L690b3e;
case 6884168u:goto L690b48;
case 6884171u:goto L690b4b;
default:goto out_flags;}
L690a20:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6883872u);r4=p;}
{u32 x=7918155u,p=r4-4;ST(u32,4,p,x,6883874u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6883879u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6883885u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6883889u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6883890u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6883891u);r4=p;}
r0=LD(u32,4,(8474856u),6883892u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6883899u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6883904u);
r5=LD(u32,4,(92u+r4),6883910u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6883916u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L690b4b;
L690a55:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6883925u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6883932u,6883927u);r4=p;pc=t;goto out;}
L690a5c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6883935u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6883941u);
if(zf)goto L690a82;
L690a6b:steps+=6;
r1=LD(u32,4,(100u+r4),6883947u);
r2=LD(u32,4,(96u+r4),6883951u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6883955u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6883956u);r4=p;}
r6=r0;
{u32 t=6924320u,p=r4-4;ST(u32,4,p,6883964u,6883959u);r4=p;pc=t;goto out;}
L690a7c:steps+=2;
ST(u32,4,(92u+r4),r0,6883964u);
goto L690a86;
L690a82:steps+=1;
ST(u32,4,(92u+r4),r3,6883970u);
L690a86:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6883974u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6883989u);
ST(u32,4,(68u+r4),r3,6883993u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6883997u);
r2=(1u+r0);
L690aa4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6884004u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6884004u;goto out_flags;}goto L690aa4;}
L690aad:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6884015u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6884016u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6884026u,6884021u);r4=p;pc=t;goto out;}
L690aba:steps+=7;
ST(u32,4,(84u+r4),1u,6884026u);
r1=LD(u32,4,(0u+r5),6884034u);
r0=r1;
ST(u32,4,(44u+r4),r6,6884039u);
ST(u32,4,(40u+r4),r3,6884043u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6884047u);
r6=(1u+r0);
L690ad6:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6884054u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6884054u;goto out_flags;}goto L690ad6;}
L690adf:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6884065u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6884066u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6884076u,6884071u);r4=p;pc=t;goto out;}
L690aec:steps+=11;
ST(u8,1,(84u+r4),2u,6884076u);
r0=LD(u32,4,(92u+r4),6884081u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6884085u);r4=p;}
r0=LD(u32,4,(8547524u),6884086u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6884091u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6884100u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6884105u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6884106u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6884112u,6884107u);r4=p;pc=t;goto out;}
L690b10:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6884117u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L690b28;
L690b1b:steps+=3;
r1=LD(u32,4,(24u+r4),6884123u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6884127u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6884133u,6884128u);r4=p;pc=t;goto out;}
L690b25:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L690b28:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6884136u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6884140u);
ST(u32,4,(40u+r4),r3,6884148u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6884152u);
if(cf)goto L690b4b;
L690b3e:steps+=3;
r2=LD(u32,4,(52u+r4),6884158u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6884162u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6884168u,6884163u);r4=p;pc=t;goto out;}
L690b48:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L690b4b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6884173u);
ST(u32,4,(0u+X->fs),r1,6884177u);
{u32 x=LD(u32,4,r4,6884184u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6884185u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6884186u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6884187u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6884191u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f690b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6884208u:goto L690b70;
case 6884261u:goto L690ba5;
case 6884268u:goto L690bac;
case 6884283u:goto L690bbb;
case 6884300u:goto L690bcc;
case 6884306u:goto L690bd2;
case 6884310u:goto L690bd6;
case 6884342u:goto L690bf6;
case 6884351u:goto L690bff;
case 6884368u:goto L690c10;
case 6884400u:goto L690c30;
case 6884409u:goto L690c39;
case 6884422u:goto L690c46;
case 6884458u:goto L690c6a;
case 6884469u:goto L690c75;
case 6884479u:goto L690c7f;
case 6884482u:goto L690c82;
case 6884504u:goto L690c98;
case 6884514u:goto L690ca2;
case 6884517u:goto L690ca5;
default:goto out_flags;}
L690b70:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6884208u);r4=p;}
{u32 x=7918091u,p=r4-4;ST(u32,4,p,x,6884210u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6884215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6884221u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6884225u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6884226u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6884227u);r4=p;}
r0=LD(u32,4,(8474856u),6884228u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6884235u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6884240u);
r5=LD(u32,4,(92u+r4),6884246u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6884252u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L690ca5;
L690ba5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6884261u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6884268u,6884263u);r4=p;pc=t;goto out;}
L690bac:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6884271u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6884277u);
if(zf)goto L690bd2;
L690bbb:steps+=6;
r1=LD(u32,4,(100u+r4),6884283u);
r2=LD(u32,4,(96u+r4),6884287u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6884291u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6884292u);r4=p;}
r6=r0;
{u32 t=6924416u,p=r4-4;ST(u32,4,p,6884300u,6884295u);r4=p;pc=t;goto out;}
L690bcc:steps+=2;
ST(u32,4,(92u+r4),r0,6884300u);
goto L690bd6;
L690bd2:steps+=1;
ST(u32,4,(92u+r4),r3,6884306u);
L690bd6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6884310u);
r0=8039644u;
ST(u32,4,(72u+r4),15u,6884323u);
ST(u32,4,(68u+r4),r3,6884331u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6884335u);
r2=(1u+r0);
L690bf6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6884342u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6884342u;goto out_flags;}goto L690bf6;}
L690bff:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6884353u);r4=p;}
{u32 x=8039644u,p=r4-4;ST(u32,4,p,x,6884354u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6884368u,6884363u);r4=p;pc=t;goto out;}
L690c10:steps+=7;
ST(u32,4,(84u+r4),1u,6884368u);
r1=LD(u32,4,(0u+r5),6884376u);
r0=r1;
ST(u32,4,(44u+r4),15u,6884381u);
ST(u32,4,(40u+r4),r3,6884389u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6884393u);
r6=(1u+r0);
L690c30:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6884400u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6884400u;goto out_flags;}goto L690c30;}
L690c39:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6884411u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6884412u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6884422u,6884417u);r4=p;pc=t;goto out;}
L690c46:steps+=11;
ST(u8,1,(84u+r4),2u,6884422u);
r0=LD(u32,4,(92u+r4),6884427u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6884431u);r4=p;}
r0=LD(u32,4,(8547524u),6884432u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6884437u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6884446u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6884451u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6884452u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6884458u,6884453u);r4=p;pc=t;goto out;}
L690c6a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6884463u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L690c82;
L690c75:steps+=3;
r1=LD(u32,4,(24u+r4),6884469u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6884473u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6884479u,6884474u);r4=p;pc=t;goto out;}
L690c7f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L690c82:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6884482u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6884486u);
ST(u32,4,(40u+r4),r3,6884494u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6884498u);
if(cf)goto L690ca5;
L690c98:steps+=3;
r2=LD(u32,4,(52u+r4),6884504u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6884508u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6884514u,6884509u);r4=p;pc=t;goto out;}
L690ca2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L690ca5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6884519u);
ST(u32,4,(0u+X->fs),r1,6884523u);
{u32 x=LD(u32,4,r4,6884530u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6884531u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6884532u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6884533u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6884537u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f690cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6884544u:goto L690cc0;
case 6884597u:goto L690cf5;
case 6884604u:goto L690cfc;
case 6884619u:goto L690d0b;
case 6884636u:goto L690d1c;
case 6884642u:goto L690d22;
case 6884646u:goto L690d26;
case 6884678u:goto L690d46;
case 6884687u:goto L690d4f;
case 6884704u:goto L690d60;
case 6884736u:goto L690d80;
case 6884745u:goto L690d89;
case 6884758u:goto L690d96;
case 6884794u:goto L690dba;
case 6884805u:goto L690dc5;
case 6884815u:goto L690dcf;
case 6884818u:goto L690dd2;
case 6884840u:goto L690de8;
case 6884850u:goto L690df2;
case 6884853u:goto L690df5;
default:goto out_flags;}
L690cc0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6884544u);r4=p;}
{u32 x=7918027u,p=r4-4;ST(u32,4,p,x,6884546u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6884551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6884557u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6884561u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6884562u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6884563u);r4=p;}
r0=LD(u32,4,(8474856u),6884564u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6884571u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6884576u);
r5=LD(u32,4,(92u+r4),6884582u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6884588u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L690df5;
L690cf5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6884597u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6884604u,6884599u);r4=p;pc=t;goto out;}
L690cfc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6884607u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6884613u);
if(zf)goto L690d22;
L690d0b:steps+=6;
r1=LD(u32,4,(100u+r4),6884619u);
r2=LD(u32,4,(96u+r4),6884623u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6884627u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6884628u);r4=p;}
r6=r0;
{u32 t=6924512u,p=r4-4;ST(u32,4,p,6884636u,6884631u);r4=p;pc=t;goto out;}
L690d1c:steps+=2;
ST(u32,4,(92u+r4),r0,6884636u);
goto L690d26;
L690d22:steps+=1;
ST(u32,4,(92u+r4),r3,6884642u);
L690d26:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6884646u);
r0=8039692u;
ST(u32,4,(72u+r4),15u,6884659u);
ST(u32,4,(68u+r4),r3,6884667u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6884671u);
r2=(1u+r0);
L690d46:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6884678u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6884678u;goto out_flags;}goto L690d46;}
L690d4f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6884689u);r4=p;}
{u32 x=8039692u,p=r4-4;ST(u32,4,p,x,6884690u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6884704u,6884699u);r4=p;pc=t;goto out;}
L690d60:steps+=7;
ST(u32,4,(84u+r4),1u,6884704u);
r1=LD(u32,4,(0u+r5),6884712u);
r0=r1;
ST(u32,4,(44u+r4),15u,6884717u);
ST(u32,4,(40u+r4),r3,6884725u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6884729u);
r6=(1u+r0);
L690d80:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6884736u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6884736u;goto out_flags;}goto L690d80;}
L690d89:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6884747u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6884748u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6884758u,6884753u);r4=p;pc=t;goto out;}
L690d96:steps+=11;
ST(u8,1,(84u+r4),2u,6884758u);
r0=LD(u32,4,(92u+r4),6884763u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6884767u);r4=p;}
r0=LD(u32,4,(8547524u),6884768u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6884773u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6884782u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6884787u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6884788u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6884794u,6884789u);r4=p;pc=t;goto out;}
L690dba:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6884799u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L690dd2;
L690dc5:steps+=3;
r1=LD(u32,4,(24u+r4),6884805u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6884809u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6884815u,6884810u);r4=p;pc=t;goto out;}
L690dcf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L690dd2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6884818u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6884822u);
ST(u32,4,(40u+r4),r3,6884830u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6884834u);
if(cf)goto L690df5;
L690de8:steps+=3;
r2=LD(u32,4,(52u+r4),6884840u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6884844u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6884850u,6884845u);r4=p;pc=t;goto out;}
L690df2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L690df5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6884855u);
ST(u32,4,(0u+X->fs),r1,6884859u);
{u32 x=LD(u32,4,r4,6884866u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6884867u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6884868u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6884869u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6884873u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f690e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6884880u:goto L690e10;
case 6884933u:goto L690e45;
case 6884940u:goto L690e4c;
case 6884955u:goto L690e5b;
case 6884972u:goto L690e6c;
case 6884978u:goto L690e72;
case 6884982u:goto L690e76;
case 6885014u:goto L690e96;
case 6885023u:goto L690e9f;
case 6885040u:goto L690eb0;
case 6885072u:goto L690ed0;
case 6885081u:goto L690ed9;
case 6885094u:goto L690ee6;
case 6885130u:goto L690f0a;
case 6885141u:goto L690f15;
case 6885151u:goto L690f1f;
case 6885154u:goto L690f22;
case 6885176u:goto L690f38;
case 6885186u:goto L690f42;
case 6885189u:goto L690f45;
default:goto out_flags;}
L690e10:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6884880u);r4=p;}
{u32 x=7917963u,p=r4-4;ST(u32,4,p,x,6884882u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6884887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6884893u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6884897u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6884898u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6884899u);r4=p;}
r0=LD(u32,4,(8474856u),6884900u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6884907u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6884912u);
r5=LD(u32,4,(92u+r4),6884918u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6884924u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L690f45;
L690e45:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6884933u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6884940u,6884935u);r4=p;pc=t;goto out;}
L690e4c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6884943u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6884949u);
if(zf)goto L690e72;
L690e5b:steps+=6;
r1=LD(u32,4,(100u+r4),6884955u);
r2=LD(u32,4,(96u+r4),6884959u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6884963u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6884964u);r4=p;}
r6=r0;
{u32 t=6924640u,p=r4-4;ST(u32,4,p,6884972u,6884967u);r4=p;pc=t;goto out;}
L690e6c:steps+=2;
ST(u32,4,(92u+r4),r0,6884972u);
goto L690e76;
L690e72:steps+=1;
ST(u32,4,(92u+r4),r3,6884978u);
L690e76:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6884982u);
r0=8039732u;
ST(u32,4,(72u+r4),15u,6884995u);
ST(u32,4,(68u+r4),r3,6885003u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6885007u);
r2=(1u+r0);
L690e96:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6885014u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6885014u;goto out_flags;}goto L690e96;}
L690e9f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6885025u);r4=p;}
{u32 x=8039732u,p=r4-4;ST(u32,4,p,x,6885026u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6885040u,6885035u);r4=p;pc=t;goto out;}
L690eb0:steps+=7;
ST(u32,4,(84u+r4),1u,6885040u);
r1=LD(u32,4,(0u+r5),6885048u);
r0=r1;
ST(u32,4,(44u+r4),15u,6885053u);
ST(u32,4,(40u+r4),r3,6885061u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6885065u);
r6=(1u+r0);
L690ed0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6885072u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6885072u;goto out_flags;}goto L690ed0;}
L690ed9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6885083u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6885084u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6885094u,6885089u);r4=p;pc=t;goto out;}
L690ee6:steps+=11;
ST(u8,1,(84u+r4),2u,6885094u);
r0=LD(u32,4,(92u+r4),6885099u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6885103u);r4=p;}
r0=LD(u32,4,(8547524u),6885104u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6885109u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6885118u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6885123u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6885124u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6885130u,6885125u);r4=p;pc=t;goto out;}
L690f0a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6885135u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L690f22;
L690f15:steps+=3;
r1=LD(u32,4,(24u+r4),6885141u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6885145u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6885151u,6885146u);r4=p;pc=t;goto out;}
L690f1f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L690f22:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6885154u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6885158u);
ST(u32,4,(40u+r4),r3,6885166u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6885170u);
if(cf)goto L690f45;
L690f38:steps+=3;
r2=LD(u32,4,(52u+r4),6885176u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6885180u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6885186u,6885181u);r4=p;pc=t;goto out;}
L690f42:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L690f45:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6885191u);
ST(u32,4,(0u+X->fs),r1,6885195u);
{u32 x=LD(u32,4,r4,6885202u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6885203u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6885204u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6885205u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6885209u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f690f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6885216u:goto L690f60;
case 6885269u:goto L690f95;
case 6885276u:goto L690f9c;
case 6885291u:goto L690fab;
case 6885308u:goto L690fbc;
case 6885314u:goto L690fc2;
case 6885318u:goto L690fc6;
case 6885348u:goto L690fe4;
case 6885357u:goto L690fed;
case 6885370u:goto L690ffa;
case 6885398u:goto L691016;
case 6885407u:goto L69101f;
case 6885420u:goto L69102c;
case 6885456u:goto L691050;
case 6885467u:goto L69105b;
case 6885477u:goto L691065;
case 6885480u:goto L691068;
case 6885502u:goto L69107e;
case 6885512u:goto L691088;
case 6885515u:goto L69108b;
default:goto out_flags;}
L690f60:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6885216u);r4=p;}
{u32 x=7917899u,p=r4-4;ST(u32,4,p,x,6885218u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6885223u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6885229u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6885233u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6885234u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6885235u);r4=p;}
r0=LD(u32,4,(8474856u),6885236u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6885243u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6885248u);
r5=LD(u32,4,(92u+r4),6885254u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6885260u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69108b;
L690f95:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6885269u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6885276u,6885271u);r4=p;pc=t;goto out;}
L690f9c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6885279u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6885285u);
if(zf)goto L690fc2;
L690fab:steps+=6;
r1=LD(u32,4,(100u+r4),6885291u);
r2=LD(u32,4,(96u+r4),6885295u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6885299u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6885300u);r4=p;}
r6=r0;
{u32 t=6924736u,p=r4-4;ST(u32,4,p,6885308u,6885303u);r4=p;pc=t;goto out;}
L690fbc:steps+=2;
ST(u32,4,(92u+r4),r0,6885308u);
goto L690fc6;
L690fc2:steps+=1;
ST(u32,4,(92u+r4),r3,6885314u);
L690fc6:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6885318u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6885333u);
ST(u32,4,(68u+r4),r3,6885337u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6885341u);
r2=(1u+r0);
L690fe4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6885348u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6885348u;goto out_flags;}goto L690fe4;}
L690fed:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6885359u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6885360u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6885370u,6885365u);r4=p;pc=t;goto out;}
L690ffa:steps+=7;
ST(u32,4,(84u+r4),1u,6885370u);
r1=LD(u32,4,(0u+r5),6885378u);
r0=r1;
ST(u32,4,(44u+r4),r6,6885383u);
ST(u32,4,(40u+r4),r3,6885387u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6885391u);
r6=(1u+r0);
L691016:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6885398u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6885398u;goto out_flags;}goto L691016;}
L69101f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6885409u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6885410u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6885420u,6885415u);r4=p;pc=t;goto out;}
L69102c:steps+=11;
ST(u8,1,(84u+r4),2u,6885420u);
r0=LD(u32,4,(92u+r4),6885425u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6885429u);r4=p;}
r0=LD(u32,4,(8547524u),6885430u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6885435u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6885444u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6885449u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6885450u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6885456u,6885451u);r4=p;pc=t;goto out;}
L691050:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6885461u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L691068;
L69105b:steps+=3;
r1=LD(u32,4,(24u+r4),6885467u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6885471u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6885477u,6885472u);r4=p;pc=t;goto out;}
L691065:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L691068:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6885480u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6885484u);
ST(u32,4,(40u+r4),r3,6885492u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6885496u);
if(cf)goto L69108b;
L69107e:steps+=3;
r2=LD(u32,4,(52u+r4),6885502u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6885506u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6885512u,6885507u);r4=p;pc=t;goto out;}
L691088:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69108b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6885517u);
ST(u32,4,(0u+X->fs),r1,6885521u);
{u32 x=LD(u32,4,r4,6885528u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6885529u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6885530u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6885531u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6885535u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6910b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6885552u:goto L6910b0;
case 6885605u:goto L6910e5;
case 6885612u:goto L6910ec;
case 6885627u:goto L6910fb;
case 6885644u:goto L69110c;
case 6885650u:goto L691112;
case 6885654u:goto L691116;
case 6885686u:goto L691136;
case 6885695u:goto L69113f;
case 6885712u:goto L691150;
case 6885744u:goto L691170;
case 6885753u:goto L691179;
case 6885766u:goto L691186;
case 6885802u:goto L6911aa;
case 6885813u:goto L6911b5;
case 6885823u:goto L6911bf;
case 6885826u:goto L6911c2;
case 6885848u:goto L6911d8;
case 6885858u:goto L6911e2;
case 6885861u:goto L6911e5;
default:goto out_flags;}
L6910b0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6885552u);r4=p;}
{u32 x=7917835u,p=r4-4;ST(u32,4,p,x,6885554u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6885559u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6885565u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6885569u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6885570u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6885571u);r4=p;}
r0=LD(u32,4,(8474856u),6885572u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6885579u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6885584u);
r5=LD(u32,4,(92u+r4),6885590u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6885596u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6911e5;
L6910e5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6885605u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6885612u,6885607u);r4=p;pc=t;goto out;}
L6910ec:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6885615u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6885621u);
if(zf)goto L691112;
L6910fb:steps+=6;
r1=LD(u32,4,(100u+r4),6885627u);
r2=LD(u32,4,(96u+r4),6885631u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6885635u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6885636u);r4=p;}
r6=r0;
{u32 t=6924832u,p=r4-4;ST(u32,4,p,6885644u,6885639u);r4=p;pc=t;goto out;}
L69110c:steps+=2;
ST(u32,4,(92u+r4),r0,6885644u);
goto L691116;
L691112:steps+=1;
ST(u32,4,(92u+r4),r3,6885650u);
L691116:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6885654u);
r0=8039820u;
ST(u32,4,(72u+r4),15u,6885667u);
ST(u32,4,(68u+r4),r3,6885675u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6885679u);
r2=(1u+r0);
L691136:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6885686u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6885686u;goto out_flags;}goto L691136;}
L69113f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6885697u);r4=p;}
{u32 x=8039820u,p=r4-4;ST(u32,4,p,x,6885698u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6885712u,6885707u);r4=p;pc=t;goto out;}
L691150:steps+=7;
ST(u32,4,(84u+r4),1u,6885712u);
r1=LD(u32,4,(0u+r5),6885720u);
r0=r1;
ST(u32,4,(44u+r4),15u,6885725u);
ST(u32,4,(40u+r4),r3,6885733u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6885737u);
r6=(1u+r0);
L691170:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6885744u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6885744u;goto out_flags;}goto L691170;}
L691179:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6885755u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6885756u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6885766u,6885761u);r4=p;pc=t;goto out;}
L691186:steps+=11;
ST(u8,1,(84u+r4),2u,6885766u);
r0=LD(u32,4,(92u+r4),6885771u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6885775u);r4=p;}
r0=LD(u32,4,(8547524u),6885776u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6885781u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6885790u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6885795u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6885796u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6885802u,6885797u);r4=p;pc=t;goto out;}
L6911aa:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6885807u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6911c2;
L6911b5:steps+=3;
r1=LD(u32,4,(24u+r4),6885813u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6885817u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6885823u,6885818u);r4=p;pc=t;goto out;}
L6911bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6911c2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6885826u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6885830u);
ST(u32,4,(40u+r4),r3,6885838u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6885842u);
if(cf)goto L6911e5;
L6911d8:steps+=3;
r2=LD(u32,4,(52u+r4),6885848u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6885852u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6885858u,6885853u);r4=p;pc=t;goto out;}
L6911e2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6911e5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6885863u);
ST(u32,4,(0u+X->fs),r1,6885867u);
{u32 x=LD(u32,4,r4,6885874u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6885875u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6885876u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6885877u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6885881u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f691200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6885888u:goto L691200;
case 6885941u:goto L691235;
case 6885948u:goto L69123c;
case 6885963u:goto L69124b;
case 6885980u:goto L69125c;
case 6885986u:goto L691262;
case 6885990u:goto L691266;
case 6886022u:goto L691286;
case 6886031u:goto L69128f;
case 6886048u:goto L6912a0;
case 6886080u:goto L6912c0;
case 6886089u:goto L6912c9;
case 6886102u:goto L6912d6;
case 6886138u:goto L6912fa;
case 6886149u:goto L691305;
case 6886159u:goto L69130f;
case 6886162u:goto L691312;
case 6886184u:goto L691328;
case 6886194u:goto L691332;
case 6886197u:goto L691335;
default:goto out_flags;}
L691200:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6885888u);r4=p;}
{u32 x=7917771u,p=r4-4;ST(u32,4,p,x,6885890u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6885895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6885901u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6885905u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6885906u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6885907u);r4=p;}
r0=LD(u32,4,(8474856u),6885908u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6885915u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6885920u);
r5=LD(u32,4,(92u+r4),6885926u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6885932u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L691335;
L691235:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6885941u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6885948u,6885943u);r4=p;pc=t;goto out;}
L69123c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6885951u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6885957u);
if(zf)goto L691262;
L69124b:steps+=6;
r1=LD(u32,4,(100u+r4),6885963u);
r2=LD(u32,4,(96u+r4),6885967u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6885971u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6885972u);r4=p;}
r6=r0;
{u32 t=6924928u,p=r4-4;ST(u32,4,p,6885980u,6885975u);r4=p;pc=t;goto out;}
L69125c:steps+=2;
ST(u32,4,(92u+r4),r0,6885980u);
goto L691266;
L691262:steps+=1;
ST(u32,4,(92u+r4),r3,6885986u);
L691266:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6885990u);
r0=8039836u;
ST(u32,4,(72u+r4),15u,6886003u);
ST(u32,4,(68u+r4),r3,6886011u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6886015u);
r2=(1u+r0);
L691286:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6886022u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6886022u;goto out_flags;}goto L691286;}
L69128f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6886033u);r4=p;}
{u32 x=8039836u,p=r4-4;ST(u32,4,p,x,6886034u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6886048u,6886043u);r4=p;pc=t;goto out;}
L6912a0:steps+=7;
ST(u32,4,(84u+r4),1u,6886048u);
r1=LD(u32,4,(0u+r5),6886056u);
r0=r1;
ST(u32,4,(44u+r4),15u,6886061u);
ST(u32,4,(40u+r4),r3,6886069u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6886073u);
r6=(1u+r0);
L6912c0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6886080u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6886080u;goto out_flags;}goto L6912c0;}
L6912c9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6886091u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6886092u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6886102u,6886097u);r4=p;pc=t;goto out;}
L6912d6:steps+=11;
ST(u8,1,(84u+r4),2u,6886102u);
r0=LD(u32,4,(92u+r4),6886107u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6886111u);r4=p;}
r0=LD(u32,4,(8547524u),6886112u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6886117u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6886126u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6886131u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6886132u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6886138u,6886133u);r4=p;pc=t;goto out;}
L6912fa:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6886143u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L691312;
L691305:steps+=3;
r1=LD(u32,4,(24u+r4),6886149u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6886153u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6886159u,6886154u);r4=p;pc=t;goto out;}
L69130f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L691312:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6886162u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6886166u);
ST(u32,4,(40u+r4),r3,6886174u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6886178u);
if(cf)goto L691335;
L691328:steps+=3;
r2=LD(u32,4,(52u+r4),6886184u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6886188u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6886194u,6886189u);r4=p;pc=t;goto out;}
L691332:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L691335:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6886199u);
ST(u32,4,(0u+X->fs),r1,6886203u);
{u32 x=LD(u32,4,r4,6886210u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6886211u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6886212u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6886213u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6886217u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f691350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6886224u:goto L691350;
case 6886277u:goto L691385;
case 6886284u:goto L69138c;
case 6886299u:goto L69139b;
case 6886316u:goto L6913ac;
case 6886322u:goto L6913b2;
case 6886326u:goto L6913b6;
case 6886358u:goto L6913d6;
case 6886367u:goto L6913df;
case 6886384u:goto L6913f0;
case 6886416u:goto L691410;
case 6886425u:goto L691419;
case 6886438u:goto L691426;
case 6886474u:goto L69144a;
case 6886485u:goto L691455;
case 6886495u:goto L69145f;
case 6886498u:goto L691462;
case 6886520u:goto L691478;
case 6886530u:goto L691482;
case 6886533u:goto L691485;
default:goto out_flags;}
L691350:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6886224u);r4=p;}
{u32 x=7917707u,p=r4-4;ST(u32,4,p,x,6886226u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6886231u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6886237u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6886241u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6886242u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6886243u);r4=p;}
r0=LD(u32,4,(8474856u),6886244u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6886251u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6886256u);
r5=LD(u32,4,(92u+r4),6886262u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6886268u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L691485;
L691385:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6886277u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6886284u,6886279u);r4=p;pc=t;goto out;}
L69138c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6886287u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6886293u);
if(zf)goto L6913b2;
L69139b:steps+=6;
r1=LD(u32,4,(100u+r4),6886299u);
r2=LD(u32,4,(96u+r4),6886303u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6886307u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6886308u);r4=p;}
r6=r0;
{u32 t=6925024u,p=r4-4;ST(u32,4,p,6886316u,6886311u);r4=p;pc=t;goto out;}
L6913ac:steps+=2;
ST(u32,4,(92u+r4),r0,6886316u);
goto L6913b6;
L6913b2:steps+=1;
ST(u32,4,(92u+r4),r3,6886322u);
L6913b6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6886326u);
r0=8039864u;
ST(u32,4,(72u+r4),15u,6886339u);
ST(u32,4,(68u+r4),r3,6886347u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6886351u);
r2=(1u+r0);
L6913d6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6886358u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6886358u;goto out_flags;}goto L6913d6;}
L6913df:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6886369u);r4=p;}
{u32 x=8039864u,p=r4-4;ST(u32,4,p,x,6886370u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6886384u,6886379u);r4=p;pc=t;goto out;}
L6913f0:steps+=7;
ST(u32,4,(84u+r4),1u,6886384u);
r1=LD(u32,4,(0u+r5),6886392u);
r0=r1;
ST(u32,4,(44u+r4),15u,6886397u);
ST(u32,4,(40u+r4),r3,6886405u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6886409u);
r6=(1u+r0);
L691410:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6886416u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6886416u;goto out_flags;}goto L691410;}
L691419:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6886427u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6886428u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6886438u,6886433u);r4=p;pc=t;goto out;}
L691426:steps+=11;
ST(u8,1,(84u+r4),2u,6886438u);
r0=LD(u32,4,(92u+r4),6886443u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6886447u);r4=p;}
r0=LD(u32,4,(8547524u),6886448u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6886453u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6886462u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6886467u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6886468u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6886474u,6886469u);r4=p;pc=t;goto out;}
L69144a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6886479u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L691462;
L691455:steps+=3;
r1=LD(u32,4,(24u+r4),6886485u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6886489u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6886495u,6886490u);r4=p;pc=t;goto out;}
L69145f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L691462:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6886498u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6886502u);
ST(u32,4,(40u+r4),r3,6886510u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6886514u);
if(cf)goto L691485;
L691478:steps+=3;
r2=LD(u32,4,(52u+r4),6886520u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6886524u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6886530u,6886525u);r4=p;pc=t;goto out;}
L691482:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L691485:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6886535u);
ST(u32,4,(0u+X->fs),r1,6886539u);
{u32 x=LD(u32,4,r4,6886546u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6886547u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6886548u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6886549u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6886553u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6914a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6886560u:goto L6914a0;
case 6886613u:goto L6914d5;
case 6886620u:goto L6914dc;
case 6886635u:goto L6914eb;
case 6886652u:goto L6914fc;
case 6886658u:goto L691502;
case 6886662u:goto L691506;
case 6886694u:goto L691526;
case 6886703u:goto L69152f;
case 6886720u:goto L691540;
case 6886752u:goto L691560;
case 6886761u:goto L691569;
case 6886774u:goto L691576;
case 6886810u:goto L69159a;
case 6886821u:goto L6915a5;
case 6886831u:goto L6915af;
case 6886834u:goto L6915b2;
case 6886856u:goto L6915c8;
case 6886866u:goto L6915d2;
case 6886869u:goto L6915d5;
default:goto out_flags;}
L6914a0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6886560u);r4=p;}
{u32 x=7917643u,p=r4-4;ST(u32,4,p,x,6886562u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6886567u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6886573u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6886577u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6886578u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6886579u);r4=p;}
r0=LD(u32,4,(8474856u),6886580u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6886587u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6886592u);
r5=LD(u32,4,(92u+r4),6886598u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6886604u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6915d5;
L6914d5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6886613u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6886620u,6886615u);r4=p;pc=t;goto out;}
L6914dc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6886623u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6886629u);
if(zf)goto L691502;
L6914eb:steps+=6;
r1=LD(u32,4,(100u+r4),6886635u);
r2=LD(u32,4,(96u+r4),6886639u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6886643u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6886644u);r4=p;}
r6=r0;
{u32 t=6925120u,p=r4-4;ST(u32,4,p,6886652u,6886647u);r4=p;pc=t;goto out;}
L6914fc:steps+=2;
ST(u32,4,(92u+r4),r0,6886652u);
goto L691506;
L691502:steps+=1;
ST(u32,4,(92u+r4),r3,6886658u);
L691506:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6886662u);
r0=8039876u;
ST(u32,4,(72u+r4),15u,6886675u);
ST(u32,4,(68u+r4),r3,6886683u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6886687u);
r2=(1u+r0);
L691526:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6886694u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6886694u;goto out_flags;}goto L691526;}
L69152f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6886705u);r4=p;}
{u32 x=8039876u,p=r4-4;ST(u32,4,p,x,6886706u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6886720u,6886715u);r4=p;pc=t;goto out;}
L691540:steps+=7;
ST(u32,4,(84u+r4),1u,6886720u);
r1=LD(u32,4,(0u+r5),6886728u);
r0=r1;
ST(u32,4,(44u+r4),15u,6886733u);
ST(u32,4,(40u+r4),r3,6886741u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6886745u);
r6=(1u+r0);
L691560:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6886752u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6886752u;goto out_flags;}goto L691560;}
L691569:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6886763u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6886764u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6886774u,6886769u);r4=p;pc=t;goto out;}
L691576:steps+=11;
ST(u8,1,(84u+r4),2u,6886774u);
r0=LD(u32,4,(92u+r4),6886779u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6886783u);r4=p;}
r0=LD(u32,4,(8547524u),6886784u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6886789u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6886798u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6886803u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6886804u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6886810u,6886805u);r4=p;pc=t;goto out;}
L69159a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6886815u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6915b2;
L6915a5:steps+=3;
r1=LD(u32,4,(24u+r4),6886821u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6886825u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6886831u,6886826u);r4=p;pc=t;goto out;}
L6915af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6915b2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6886834u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6886838u);
ST(u32,4,(40u+r4),r3,6886846u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6886850u);
if(cf)goto L6915d5;
L6915c8:steps+=3;
r2=LD(u32,4,(52u+r4),6886856u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6886860u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6886866u,6886861u);r4=p;pc=t;goto out;}
L6915d2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6915d5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6886871u);
ST(u32,4,(0u+X->fs),r1,6886875u);
{u32 x=LD(u32,4,r4,6886882u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6886883u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6886884u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6886885u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6886889u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6915f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6886896u:goto L6915f0;
case 6886949u:goto L691625;
case 6886956u:goto L69162c;
case 6886971u:goto L69163b;
case 6886988u:goto L69164c;
case 6886994u:goto L691652;
case 6886998u:goto L691656;
case 6887028u:goto L691674;
case 6887037u:goto L69167d;
case 6887050u:goto L69168a;
case 6887078u:goto L6916a6;
case 6887087u:goto L6916af;
case 6887100u:goto L6916bc;
case 6887136u:goto L6916e0;
case 6887147u:goto L6916eb;
case 6887157u:goto L6916f5;
case 6887160u:goto L6916f8;
case 6887182u:goto L69170e;
case 6887192u:goto L691718;
case 6887195u:goto L69171b;
default:goto out_flags;}
L6915f0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6886896u);r4=p;}
{u32 x=7917579u,p=r4-4;ST(u32,4,p,x,6886898u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6886903u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6886909u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6886913u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6886914u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6886915u);r4=p;}
r0=LD(u32,4,(8474856u),6886916u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6886923u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6886928u);
r5=LD(u32,4,(92u+r4),6886934u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6886940u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L69171b;
L691625:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6886949u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6886956u,6886951u);r4=p;pc=t;goto out;}
L69162c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6886959u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6886965u);
if(zf)goto L691652;
L69163b:steps+=6;
r1=LD(u32,4,(100u+r4),6886971u);
r2=LD(u32,4,(96u+r4),6886975u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6886979u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6886980u);r4=p;}
r6=r0;
{u32 t=6925216u,p=r4-4;ST(u32,4,p,6886988u,6886983u);r4=p;pc=t;goto out;}
L69164c:steps+=2;
ST(u32,4,(92u+r4),r0,6886988u);
goto L691656;
L691652:steps+=1;
ST(u32,4,(92u+r4),r3,6886994u);
L691656:steps+=7;
ST(u32,4,(84u+r4),4294967295u,6886998u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,6887013u);
ST(u32,4,(68u+r4),r3,6887017u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6887021u);
r2=(1u+r0);
L691674:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6887028u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6887028u;goto out_flags;}goto L691674;}
L69167d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887039u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6887040u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6887050u,6887045u);r4=p;pc=t;goto out;}
L69168a:steps+=7;
ST(u32,4,(84u+r4),1u,6887050u);
r1=LD(u32,4,(0u+r5),6887058u);
r0=r1;
ST(u32,4,(44u+r4),r6,6887063u);
ST(u32,4,(40u+r4),r3,6887067u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6887071u);
r6=(1u+r0);
L6916a6:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6887078u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6887078u;goto out_flags;}goto L6916a6;}
L6916af:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887089u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6887090u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6887100u,6887095u);r4=p;pc=t;goto out;}
L6916bc:steps+=11;
ST(u8,1,(84u+r4),2u,6887100u);
r0=LD(u32,4,(92u+r4),6887105u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887109u);r4=p;}
r0=LD(u32,4,(8547524u),6887110u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6887115u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6887124u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6887129u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887130u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6887136u,6887131u);r4=p;pc=t;goto out;}
L6916e0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6887141u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6916f8;
L6916eb:steps+=3;
r1=LD(u32,4,(24u+r4),6887147u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6887151u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6887157u,6887152u);r4=p;pc=t;goto out;}
L6916f5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6916f8:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6887160u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6887164u);
ST(u32,4,(40u+r4),r3,6887172u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6887176u);
if(cf)goto L69171b;
L69170e:steps+=3;
r2=LD(u32,4,(52u+r4),6887182u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6887186u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6887192u,6887187u);r4=p;pc=t;goto out;}
L691718:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L69171b:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6887197u);
ST(u32,4,(0u+X->fs),r1,6887201u);
{u32 x=LD(u32,4,r4,6887208u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6887209u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6887210u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6887211u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6887215u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f691740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6887232u:goto L691740;
case 6887285u:goto L691775;
case 6887292u:goto L69177c;
case 6887307u:goto L69178b;
case 6887324u:goto L69179c;
case 6887330u:goto L6917a2;
case 6887334u:goto L6917a6;
case 6887366u:goto L6917c6;
case 6887375u:goto L6917cf;
case 6887392u:goto L6917e0;
case 6887424u:goto L691800;
case 6887433u:goto L691809;
case 6887446u:goto L691816;
case 6887482u:goto L69183a;
case 6887493u:goto L691845;
case 6887503u:goto L69184f;
case 6887506u:goto L691852;
case 6887528u:goto L691868;
case 6887538u:goto L691872;
case 6887541u:goto L691875;
default:goto out_flags;}
L691740:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6887232u);r4=p;}
{u32 x=7917515u,p=r4-4;ST(u32,4,p,x,6887234u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6887239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887245u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6887249u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6887250u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6887251u);r4=p;}
r0=LD(u32,4,(8474856u),6887252u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887259u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6887264u);
r5=LD(u32,4,(92u+r4),6887270u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6887276u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L691875;
L691775:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6887285u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6887292u,6887287u);r4=p;pc=t;goto out;}
L69177c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6887295u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6887301u);
if(zf)goto L6917a2;
L69178b:steps+=6;
r1=LD(u32,4,(100u+r4),6887307u);
r2=LD(u32,4,(96u+r4),6887311u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6887315u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6887316u);r4=p;}
r6=r0;
{u32 t=6925312u,p=r4-4;ST(u32,4,p,6887324u,6887319u);r4=p;pc=t;goto out;}
L69179c:steps+=2;
ST(u32,4,(92u+r4),r0,6887324u);
goto L6917a6;
L6917a2:steps+=1;
ST(u32,4,(92u+r4),r3,6887330u);
L6917a6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6887334u);
r0=8040004u;
ST(u32,4,(72u+r4),15u,6887347u);
ST(u32,4,(68u+r4),r3,6887355u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6887359u);
r2=(1u+r0);
L6917c6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6887366u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6887366u;goto out_flags;}goto L6917c6;}
L6917cf:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887377u);r4=p;}
{u32 x=8040004u,p=r4-4;ST(u32,4,p,x,6887378u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6887392u,6887387u);r4=p;pc=t;goto out;}
L6917e0:steps+=7;
ST(u32,4,(84u+r4),1u,6887392u);
r1=LD(u32,4,(0u+r5),6887400u);
r0=r1;
ST(u32,4,(44u+r4),15u,6887405u);
ST(u32,4,(40u+r4),r3,6887413u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6887417u);
r6=(1u+r0);
L691800:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6887424u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6887424u;goto out_flags;}goto L691800;}
L691809:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887435u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6887436u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6887446u,6887441u);r4=p;pc=t;goto out;}
L691816:steps+=11;
ST(u8,1,(84u+r4),2u,6887446u);
r0=LD(u32,4,(92u+r4),6887451u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887455u);r4=p;}
r0=LD(u32,4,(8547524u),6887456u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6887461u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6887470u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6887475u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887476u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6887482u,6887477u);r4=p;pc=t;goto out;}
L69183a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6887487u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L691852;
L691845:steps+=3;
r1=LD(u32,4,(24u+r4),6887493u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6887497u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6887503u,6887498u);r4=p;pc=t;goto out;}
L69184f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L691852:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6887506u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6887510u);
ST(u32,4,(40u+r4),r3,6887518u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6887522u);
if(cf)goto L691875;
L691868:steps+=3;
r2=LD(u32,4,(52u+r4),6887528u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6887532u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6887538u,6887533u);r4=p;pc=t;goto out;}
L691872:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L691875:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6887543u);
ST(u32,4,(0u+X->fs),r1,6887547u);
{u32 x=LD(u32,4,r4,6887554u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6887555u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6887556u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6887557u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6887561u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f691890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6887568u:goto L691890;
case 6887624u:goto L6918c8;
case 6887631u:goto L6918cf;
case 6887646u:goto L6918de;
case 6887658u:goto L6918ea;
case 6887664u:goto L6918f0;
case 6887668u:goto L6918f4;
case 6887700u:goto L691914;
case 6887709u:goto L69191d;
case 6887726u:goto L69192e;
case 6887760u:goto L691950;
case 6887769u:goto L691959;
case 6887782u:goto L691966;
case 6887819u:goto L69198b;
case 6887830u:goto L691996;
case 6887840u:goto L6919a0;
case 6887843u:goto L6919a3;
case 6887865u:goto L6919b9;
case 6887875u:goto L6919c3;
case 6887878u:goto L6919c6;
default:goto out_flags;}
L691890:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6887568u);r4=p;}
{u32 x=7917451u,p=r4-4;ST(u32,4,p,x,6887570u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6887575u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887581u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6887585u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6887586u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6887587u);r4=p;}
r0=LD(u32,4,(8474856u),6887588u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887595u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6887600u);
r5=LD(u32,4,(92u+r4),6887606u);
r0=LD(u32,4,(0u+r5),6887610u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6887615u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6919c6;
L6918c8:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6887624u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6887631u,6887626u);r4=p;pc=t;goto out;}
L6918cf:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6887634u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6887640u);
if(zf)goto L6918f0;
L6918de:steps+=3;
{u32 x=4275504u,p=r4-4;ST(u32,4,p,x,6887646u);r4=p;}
r6=r0;
{u32 t=4265568u,p=r4-4;ST(u32,4,p,6887658u,6887653u);r4=p;pc=t;goto out;}
L6918ea:steps+=2;
ST(u32,4,(92u+r4),r0,6887658u);
goto L6918f4;
L6918f0:steps+=1;
ST(u32,4,(92u+r4),r3,6887664u);
L6918f4:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6887668u);
r0=8039944u;
ST(u32,4,(72u+r4),15u,6887681u);
ST(u32,4,(68u+r4),r3,6887689u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6887693u);
r2=(1u+r0);
L691914:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6887700u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6887700u;goto out_flags;}goto L691914;}
L69191d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887711u);r4=p;}
{u32 x=8039944u,p=r4-4;ST(u32,4,p,x,6887712u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6887726u,6887721u);r4=p;pc=t;goto out;}
L69192e:steps+=8;
ST(u32,4,(84u+r4),1u,6887726u);
r1=LD(u32,4,(0u+r5),6887734u);
r1=LD(u32,4,(0u+r1),6887737u);
r0=r1;
ST(u32,4,(44u+r4),15u,6887741u);
ST(u32,4,(40u+r4),r3,6887749u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6887753u);
r6=(1u+r0);
L691950:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6887760u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6887760u;goto out_flags;}goto L691950;}
L691959:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887771u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6887772u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6887782u,6887777u);r4=p;pc=t;goto out;}
L691966:steps+=11;
ST(u8,1,(84u+r4),2u,6887782u);
r2=LD(u32,4,(92u+r4),6887787u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6887791u);r4=p;}
r2=LD(u32,4,(8547524u),6887792u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6887798u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887807u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6887812u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6887813u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6887819u,6887814u);r4=p;pc=t;goto out;}
L69198b:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6887824u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6919a3;
L691996:steps+=3;
r0=LD(u32,4,(24u+r4),6887830u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887834u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6887840u,6887835u);r4=p;pc=t;goto out;}
L6919a0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6919a3:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6887843u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6887847u);
ST(u32,4,(40u+r4),r3,6887855u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6887859u);
if(cf)goto L6919c6;
L6919b9:steps+=3;
r1=LD(u32,4,(52u+r4),6887865u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6887869u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6887875u,6887870u);r4=p;pc=t;goto out;}
L6919c3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6919c6:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6887880u);
ST(u32,4,(0u+X->fs),r1,6887884u);
{u32 x=LD(u32,4,r4,6887891u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6887892u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6887893u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6887894u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6887898u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6919e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6887904u:goto L6919e0;
case 6887959u:goto L691a17;
case 6887966u:goto L691a1e;
case 6887983u:goto L691a2f;
case 6888002u:goto L691a42;
case 6888020u:goto L691a54;
case 6888022u:goto L691a56;
case 6888054u:goto L691a76;
case 6888063u:goto L691a7f;
case 6888080u:goto L691a90;
case 6888113u:goto L691ab1;
case 6888122u:goto L691aba;
case 6888135u:goto L691ac7;
case 6888168u:goto L691ae8;
case 6888179u:goto L691af3;
case 6888189u:goto L691afd;
case 6888192u:goto L691b00;
case 6888214u:goto L691b16;
case 6888224u:goto L691b20;
case 6888227u:goto L691b23;
case 6888252u:goto L691b3c;
default:goto out_flags;}
L6919e0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6887904u);r4=p;}
{u32 x=7917387u,p=r4-4;ST(u32,4,p,x,6887906u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6887911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887917u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6887921u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6887922u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6887923u);r4=p;}
r0=LD(u32,4,(8474856u),6887924u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6887931u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6887936u);
r7=LD(u32,4,(100u+r4),6887942u);
r0=LD(u32,4,(0u+r7),6887946u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6887950u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L691b3c;
L691a17:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6887959u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6887966u,6887961u);r4=p;pc=t;goto out;}
L691a1e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6887971u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6887977u);
if(zf)goto L691a54;
L691a2f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),8039068u,6887987u);
ST(u32,4,(20u+r4),r6,6887993u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6888002u,6887997u);r4=p;pc=t;goto out;}
L691a42:steps+=4;
ST(u32,4,(0u+r6),8041952u,6888002u);
ST(u32,4,(4u+r6),4275440u,6888008u);
ST(u32,4,(8u+r6),r3,6888015u);
goto L691a56;
L691a54:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L691a56:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6888022u);
r0=8039956u;
ST(u32,4,(80u+r4),15u,6888035u);
ST(u32,4,(76u+r4),r3,6888043u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6888047u);
r2=(1u+r0);
L691a76:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6888054u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6888054u;goto out_flags;}goto L691a76;}
L691a7f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6888065u);r4=p;}
{u32 x=8039956u,p=r4-4;ST(u32,4,p,x,6888066u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6888080u,6888075u);r4=p;pc=t;goto out;}
L691a90:steps+=8;
ST(u32,4,(92u+r4),1u,6888080u);
r1=LD(u32,4,(0u+r7),6888088u);
r1=LD(u32,4,(0u+r1),6888090u);
r0=r1;
ST(u32,4,(52u+r4),15u,6888094u);
ST(u32,4,(48u+r4),r3,6888102u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6888106u);
r7=(1u+r0);
L691ab1:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6888113u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6888113u;goto out_flags;}goto L691ab1;}
L691aba:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6888124u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6888125u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6888135u,6888130u);r4=p;pc=t;goto out;}
L691ac7:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6888135u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6888136u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6888145u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6888150u);
r1=LD(u32,4,(8547524u),6888155u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6888161u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6888162u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6888168u,6888163u);r4=p;pc=t;goto out;}
L691ae8:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6888173u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L691b00;
L691af3:steps+=3;
r2=LD(u32,4,(32u+r4),6888179u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6888183u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6888189u,6888184u);r4=p;pc=t;goto out;}
L691afd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L691b00:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6888192u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6888196u);
ST(u32,4,(48u+r4),r3,6888204u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6888208u);
if(cf)goto L691b23;
L691b16:steps+=3;
r0=LD(u32,4,(60u+r4),6888214u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6888218u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6888224u,6888219u);r4=p;pc=t;goto out;}
L691b20:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L691b23:steps+=9;
r0=LD(u32,4,(100u+r4),6888227u);
r1=LD(u32,4,(84u+r4),6888231u);
ST(u32,4,(0u+X->fs),r1,6888235u);
{u32 x=LD(u32,4,r4,6888242u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6888243u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6888244u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6888245u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6888249u);r4+=8;goto out;}
L691b3c:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6888254u);
ST(u32,4,(0u+X->fs),r1,6888258u);
{u32 x=LD(u32,4,r4,6888265u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6888266u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6888267u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6888268u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6888272u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f691b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6888288u:goto L691b60;
case 6888344u:goto L691b98;
case 6888351u:goto L691b9f;
case 6888366u:goto L691bae;
case 6888378u:goto L691bba;
case 6888384u:goto L691bc0;
case 6888388u:goto L691bc4;
case 6888420u:goto L691be4;
case 6888429u:goto L691bed;
case 6888446u:goto L691bfe;
case 6888480u:goto L691c20;
case 6888489u:goto L691c29;
case 6888502u:goto L691c36;
case 6888539u:goto L691c5b;
case 6888550u:goto L691c66;
case 6888560u:goto L691c70;
case 6888563u:goto L691c73;
case 6888585u:goto L691c89;
case 6888595u:goto L691c93;
case 6888598u:goto L691c96;
default:goto out_flags;}
L691b60:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6888288u);r4=p;}
{u32 x=7917323u,p=r4-4;ST(u32,4,p,x,6888290u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6888295u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6888301u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6888305u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6888306u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6888307u);r4=p;}
r0=LD(u32,4,(8474856u),6888308u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6888315u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,6888320u);
r5=LD(u32,4,(92u+r4),6888326u);
r0=LD(u32,4,(0u+r5),6888330u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6888335u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L691c96;
L691b98:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6888344u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6888351u,6888346u);r4=p;pc=t;goto out;}
L691b9f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,6888354u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,6888360u);
if(zf)goto L691bc0;
L691bae:steps+=3;
{u32 x=4275696u,p=r4-4;ST(u32,4,p,x,6888366u);r4=p;}
r6=r0;
{u32 t=4265728u,p=r4-4;ST(u32,4,p,6888378u,6888373u);r4=p;pc=t;goto out;}
L691bba:steps+=2;
ST(u32,4,(92u+r4),r0,6888378u);
goto L691bc4;
L691bc0:steps+=1;
ST(u32,4,(92u+r4),r3,6888384u);
L691bc4:steps+=6;
ST(u32,4,(84u+r4),4294967295u,6888388u);
r0=8039964u;
ST(u32,4,(72u+r4),15u,6888401u);
ST(u32,4,(68u+r4),r3,6888409u);
ST(u8,1,(52u+r4),((r3>>0)&255u),6888413u);
r2=(1u+r0);
L691be4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6888420u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6888420u;goto out_flags;}goto L691be4;}
L691bed:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6888431u);r4=p;}
{u32 x=8039964u,p=r4-4;ST(u32,4,p,x,6888432u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6888446u,6888441u);r4=p;pc=t;goto out;}
L691bfe:steps+=8;
ST(u32,4,(84u+r4),1u,6888446u);
r1=LD(u32,4,(0u+r5),6888454u);
r1=LD(u32,4,(0u+r1),6888457u);
r0=r1;
ST(u32,4,(44u+r4),15u,6888461u);
ST(u32,4,(40u+r4),r3,6888469u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6888473u);
r6=(1u+r0);
L691c20:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6888480u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6888480u;goto out_flags;}goto L691c20;}
L691c29:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6888491u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6888492u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6888502u,6888497u);r4=p;pc=t;goto out;}
L691c36:steps+=11;
ST(u8,1,(84u+r4),2u,6888502u);
r2=LD(u32,4,(92u+r4),6888507u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6888511u);r4=p;}
r2=LD(u32,4,(8547524u),6888512u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6888518u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6888527u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6888532u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6888533u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6888539u,6888534u);r4=p;pc=t;goto out;}
L691c5b:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),6888544u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L691c73;
L691c66:steps+=3;
r0=LD(u32,4,(24u+r4),6888550u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6888554u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6888560u,6888555u);r4=p;pc=t;goto out;}
L691c70:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L691c73:steps+=5;
{u32 x=LD(u32,4,(72u+r4),6888563u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,6888567u);
ST(u32,4,(40u+r4),r3,6888575u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6888579u);
if(cf)goto L691c96;
L691c89:steps+=3;
r1=LD(u32,4,(52u+r4),6888585u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6888589u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6888595u,6888590u);r4=p;pc=t;goto out;}
L691c93:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L691c96:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),6888600u);
ST(u32,4,(0u+X->fs),r1,6888604u);
{u32 x=LD(u32,4,r4,6888611u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6888612u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6888613u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6888614u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6888618u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f691cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6888624u:goto L691cb0;
case 6888679u:goto L691ce7;
case 6888686u:goto L691cee;
case 6888703u:goto L691cff;
case 6888722u:goto L691d12;
case 6888740u:goto L691d24;
case 6888742u:goto L691d26;
case 6888774u:goto L691d46;
case 6888783u:goto L691d4f;
case 6888800u:goto L691d60;
case 6888833u:goto L691d81;
case 6888842u:goto L691d8a;
case 6888855u:goto L691d97;
case 6888888u:goto L691db8;
case 6888899u:goto L691dc3;
case 6888909u:goto L691dcd;
case 6888912u:goto L691dd0;
case 6888934u:goto L691de6;
case 6888944u:goto L691df0;
case 6888947u:goto L691df3;
case 6888972u:goto L691e0c;
default:goto out_flags;}
L691cb0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6888624u);r4=p;}
{u32 x=7917259u,p=r4-4;ST(u32,4,p,x,6888626u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6888631u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6888637u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6888641u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6888642u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6888643u);r4=p;}
r0=LD(u32,4,(8474856u),6888644u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6888651u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6888656u);
r7=LD(u32,4,(100u+r4),6888662u);
r0=LD(u32,4,(0u+r7),6888666u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6888670u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L691e0c;
L691ce7:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6888679u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6888686u,6888681u);r4=p;pc=t;goto out;}
L691cee:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6888691u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6888697u);
if(zf)goto L691d24;
L691cff:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),8039068u,6888707u);
ST(u32,4,(20u+r4),r6,6888713u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,6888722u,6888717u);r4=p;pc=t;goto out;}
L691d12:steps+=4;
ST(u32,4,(0u+r6),8041976u,6888722u);
ST(u32,4,(4u+r6),5358768u,6888728u);
ST(u32,4,(8u+r6),r3,6888735u);
goto L691d26;
L691d24:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L691d26:steps+=6;
ST(u32,4,(92u+r4),4294967295u,6888742u);
r0=8039976u;
ST(u32,4,(80u+r4),15u,6888755u);
ST(u32,4,(76u+r4),r3,6888763u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6888767u);
r2=(1u+r0);
L691d46:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6888774u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6888774u;goto out_flags;}goto L691d46;}
L691d4f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6888785u);r4=p;}
{u32 x=8039976u,p=r4-4;ST(u32,4,p,x,6888786u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6888800u,6888795u);r4=p;pc=t;goto out;}
L691d60:steps+=8;
ST(u32,4,(92u+r4),1u,6888800u);
r1=LD(u32,4,(0u+r7),6888808u);
r1=LD(u32,4,(0u+r1),6888810u);
r0=r1;
ST(u32,4,(52u+r4),15u,6888814u);
ST(u32,4,(48u+r4),r3,6888822u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6888826u);
r7=(1u+r0);
L691d81:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6888833u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6888833u;goto out_flags;}goto L691d81;}
L691d8a:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6888844u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6888845u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6888855u,6888850u);r4=p;pc=t;goto out;}
L691d97:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6888855u);r4=p;}
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,6888856u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6888865u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6888870u);
r1=LD(u32,4,(8547524u),6888875u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6888881u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6888882u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,6888888u,6888883u);r4=p;pc=t;goto out;}
L691db8:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6888893u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L691dd0;
L691dc3:steps+=3;
r2=LD(u32,4,(32u+r4),6888899u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6888903u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6888909u,6888904u);r4=p;pc=t;goto out;}
L691dcd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L691dd0:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6888912u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6888916u);
ST(u32,4,(48u+r4),r3,6888924u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6888928u);
if(cf)goto L691df3;
L691de6:steps+=3;
r0=LD(u32,4,(60u+r4),6888934u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6888938u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6888944u,6888939u);r4=p;pc=t;goto out;}
L691df0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L691df3:steps+=9;
r0=LD(u32,4,(100u+r4),6888947u);
r1=LD(u32,4,(84u+r4),6888951u);
ST(u32,4,(0u+X->fs),r1,6888955u);
{u32 x=LD(u32,4,r4,6888962u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6888963u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6888964u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6888965u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6888969u);r4+=8;goto out;}
L691e0c:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6888974u);
ST(u32,4,(0u+X->fs),r1,6888978u);
{u32 x=LD(u32,4,r4,6888985u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6888986u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6888987u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6888988u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6888992u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
