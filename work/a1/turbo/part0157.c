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
u32 a1_f6cd7e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7133152u:goto L6cd7e0;
case 7133204u:goto L6cd814;
case 7133213u:goto L6cd81d;
case 7133226u:goto L6cd82a;
case 7133248u:goto L6cd840;
case 7133257u:goto L6cd849;
case 7133270u:goto L6cd856;
case 7133288u:goto L6cd868;
case 7133302u:goto L6cd876;
case 7133312u:goto L6cd880;
case 7133315u:goto L6cd883;
case 7133333u:goto L6cd895;
case 7133343u:goto L6cd89f;
case 7133346u:goto L6cd8a2;
case 7133360u:goto L6cd8b0;
case 7133364u:goto L6cd8b4;
case 7133368u:goto L6cd8b8;
case 7133382u:goto L6cd8c6;
case 7133386u:goto L6cd8ca;
case 7133392u:goto L6cd8d0;
case 7133395u:goto L6cd8d3;
case 7133410u:goto L6cd8e2;
default:goto out_flags;}
L6cd7e0:steps+=18;
{u32 x=r4,y=(92u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7133155u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(88u+r4),r0,7133162u);
r0=LD(u32,4,(96u+r4),7133166u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7133170u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7133171u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7133172u);r4=p;}
ST(u32,4,(12u+r4),r0,7133173u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=15u;
r0=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7133186u);r4=p;}
r6=r2;
ST(u32,4,(72u+r4),r5,7133189u);
ST(u32,4,(68u+r4),r3,7133193u);
ST(u8,1,(52u+r4),((r3>>0)&255u),7133197u);
r7=(1u+r0);
L6cd814:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7133204u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7133204u;goto out_flags;}goto L6cd814;}
L6cd81d:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7133215u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7133216u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7133226u,7133221u);r4=p;pc=t;goto out;}
L6cd82a:steps+=6;
r0=r6;
ST(u32,4,(44u+r4),r5,7133228u);
ST(u32,4,(40u+r4),r3,7133232u);
ST(u8,1,(24u+r4),((r3>>0)&255u),7133236u);
r2=(1u+r0);
goto L6cd840;
L6cd840:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7133248u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7133248u;goto out_flags;}goto L6cd840;}
L6cd849:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7133259u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7133260u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7133270u,7133265u);r4=p;pc=t;goto out;}
L6cd856:steps+=5;
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7133274u);r4=p;}
r2=(52u+r4);
r1=(24u+r4);
{u32 t=7130784u,p=r4-4;ST(u32,4,p,7133288u,7133283u);r4=p;pc=t;goto out;}
L6cd868:steps+=4;
r7=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r4),7133296u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cd883;
L6cd876:steps+=3;
r2=LD(u32,4,(24u+r4),7133302u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7133306u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7133312u,7133307u);r4=p;pc=t;goto out;}
L6cd880:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cd883:steps+=5;
{u32 x=LD(u32,4,(72u+r4),7133315u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r5,7133319u);
ST(u32,4,(40u+r4),r3,7133323u);
ST(u8,1,(24u+r4),((r3>>0)&255u),7133327u);
if(cf)goto L6cd8a2;
L6cd895:steps+=3;
r0=LD(u32,4,(52u+r4),7133333u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7133337u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7133343u,7133338u);r4=p;pc=t;goto out;}
L6cd89f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cd8a2:steps+=5;
r6=LD(u32,4,(100u+r4),7133346u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(80u+r4),7133352u);
r1=r5;
if(!cf)goto L6cd8b4;
L6cd8b0:steps+=1;
r1=(80u+r4);
L6cd8b4:steps+=1;
r2=LD(u32,4,(16u+r4),7133364u);
L6cd8b8:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7133368u)))<<0)&255u);
ST(u8,1,(0u+r2),((r0>>0)&255u),7133370u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7133368u;goto out_flags;}goto L6cd8b8;}
L6cd8c6:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cd8d3;
L6cd8ca:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7133386u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7133392u,7133387u);r4=p;pc=t;goto out;}
L6cd8d0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cd8d3:steps+=7;
r1=LD(u32,4,(104u+r4),7133395u);
{u32 x=LD(u32,4,r4,7133399u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7133400u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7133401u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7133402u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7133410u,7133405u);r4=p;pc=t;goto out;}
L6cd8e2:steps+=2;
{u32 x=r4,y=(92u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7133413u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cd8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7133424u:goto L6cd8f0;
case 7133436u:goto L6cd8fc;
case 7133445u:goto L6cd905;
case 7133451u:goto L6cd90b;
case 7133456u:goto L6cd910;
case 7133459u:goto L6cd913;
case 7133470u:goto L6cd91e;
case 7133482u:goto L6cd92a;
case 7133493u:goto L6cd935;
case 7133511u:goto L6cd947;
default:goto out_flags;}
L6cd8f0:steps+=3;
r1=LD(u32,4,(8547524u),7133424u);
{u32 x=LD(u32,4,(112u+r1),7133430u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cd947;
L6cd8fc:steps+=3;
r0=LD(u32,4,(8547516u),7133436u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cd92a;
L6cd905:steps+=2;
{u32 x=LD(u32,4,(116u+r1),7133445u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cd910;
L6cd90b:steps+=2;
r0=LD(u32,4,(96u+r1),7133451u);
goto L6cd913;
L6cd910:steps+=1;
r0=(96u+r1);
L6cd913:steps+=3;
{u32 x=8104788u,p=r4-4;ST(u32,4,p,x,7133459u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7133464u);r4=p;}
{u32 t=7560181u,p=r4-4;ST(u32,4,p,7133470u,7133465u);r4=p;pc=t;goto out;}
L6cd91e:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8547516u),r0,7133475u);
if(zf)goto L6cd947;
L6cd92a:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7133482u);r4=p;}
r0=LD(u32,4,(8u+r4),7133483u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7133487u);r4=p;}
{u32 t=7583306u,p=r4-4;ST(u32,4,p,7133493u,7133488u);r4=p;pc=t;goto out;}
L6cd935:steps+=4;
r1=LD(u32,4,(8547516u),7133493u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4u+r4),r1,7133502u);
{pc=7570999u;goto out_flags;}
L6cd947:steps+=1;
{pc=LD(u32,4,r4,7133511u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cd980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7133568u:goto L6cd980;
case 7133615u:goto L6cd9af;
case 7133622u:goto L6cd9b6;
case 7133626u:goto L6cd9ba;
case 7133641u:goto L6cd9c9;
case 7133646u:goto L6cd9ce;
case 7133660u:goto L6cd9dc;
case 7133665u:goto L6cd9e1;
case 7133674u:goto L6cd9ea;
case 7133693u:goto L6cd9fd;
case 7133700u:goto L6cda04;
case 7133703u:goto L6cda07;
case 7133708u:goto L6cda0c;
case 7133712u:goto L6cda10;
case 7133720u:goto L6cda18;
case 7133732u:goto L6cda24;
case 7133743u:goto L6cda2f;
case 7133748u:goto L6cda34;
case 7133758u:goto L6cda3e;
case 7133763u:goto L6cda43;
case 7133773u:goto L6cda4d;
case 7133778u:goto L6cda52;
case 7133787u:goto L6cda5b;
case 7133793u:goto L6cda61;
case 7133813u:goto L6cda75;
default:goto out_flags;}
L6cd980:steps+=14;
{u32 x=r4,y=(168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7133574u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(164u+r4),r0,7133581u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7133588u);r4=p;}
r5=LD(u32,4,(176u+r4),7133589u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7133596u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7133597u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7133598u);r4=p;}
r6=160u;
r0=(16u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7133608u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7133609u);r4=p;}
{u32 t=7577952u,p=r4-4;ST(u32,4,p,7133615u,7133610u);r4=p;pc=t;goto out;}
L6cd9af:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6cda04;
L6cd9b6:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6cda04;
L6cd9ba:steps+=4;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7133630u);r4=p;}
ST(u8,1,(12u+r4+(r0<<0)),0u,7133631u);
{u32 t=7133424u,p=r4-4;ST(u32,4,p,7133641u,7133636u);r4=p;pc=t;goto out;}
L6cd9c9:steps+=1;
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7133646u,7133641u);r4=p;pc=t;goto out;}
L6cd9ce:steps+=5;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7133649u);r4=p;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7133654u);r4=p;}
{u32 t=7583306u,p=r4-4;ST(u32,4,p,7133660u,7133655u);r4=p;pc=t;goto out;}
L6cd9dc:steps+=1;
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7133665u,7133660u);r4=p;pc=t;goto out;}
L6cd9e1:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7133668u);r4=p;}
{u32 t=7570999u,p=r4-4;ST(u32,4,p,7133674u,7133669u);r4=p;pc=t;goto out;}
L6cd9ea:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7133677u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7133678u);r4+=4;r5=x;}
r1=LD(u32,4,(164u+r4),7133679u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7133693u,7133688u);r4=p;pc=t;goto out;}
L6cd9fd:steps+=2;
{u32 x=r4,y=(168u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7133699u);r4+=4;goto out;}
L6cda04:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7133700u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6cda07:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cda10;
L6cda0c:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6cda34;
L6cda10:steps+=2;
{u32 x=r6,y=(1000000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6cda34;
L6cda18:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(1u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7133725u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7133726u);r4=p;}
{u32 t=7562740u,p=r4-4;ST(u32,4,p,7133732u,7133727u);r4=p;pc=t;goto out;}
L6cda24:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7133732u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7133733u);r4=p;}
r7=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7133736u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7133737u);r4=p;}
{u32 t=7577952u,p=r4-4;ST(u32,4,p,7133743u,7133738u);r4=p;pc=t;goto out;}
L6cda2f:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7133703u;goto out_flags;}goto L6cda07;}
L6cda34:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7133748u);r4=p;}
ST(u8,1,(0u+r7+(r0<<0)),0u,7133749u);
{u32 t=7133424u,p=r4-4;ST(u32,4,p,7133758u,7133753u);r4=p;pc=t;goto out;}
L6cda3e:steps+=1;
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7133763u,7133758u);r4=p;pc=t;goto out;}
L6cda43:steps+=4;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7133766u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7133767u);r4=p;}
{u32 t=7583306u,p=r4-4;ST(u32,4,p,7133773u,7133768u);r4=p;pc=t;goto out;}
L6cda4d:steps+=1;
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7133778u,7133773u);r4=p;pc=t;goto out;}
L6cda52:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7133781u);r4=p;}
{u32 t=7570999u,p=r4-4;ST(u32,4,p,7133787u,7133782u);r4=p;pc=t;goto out;}
L6cda5b:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7133787u);r4=p;}
{u32 t=7562106u,p=r4-4;ST(u32,4,p,7133793u,7133788u);r4=p;pc=t;goto out;}
L6cda61:steps+=7;
r1=LD(u32,4,(196u+r4),7133793u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7133803u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7133804u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7133805u);r4+=4;r5=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7133813u,7133808u);r4=p;pc=t;goto out;}
L6cda75:steps+=2;
{u32 x=r4,y=(168u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7133819u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cda80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7133824u:goto L6cda80;
case 7133839u:goto L6cda8f;
default:goto out_flags;}
L6cda80:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7133824u);r4=p;}
r3=LD(u32,4,(8u+r4),7133825u);
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7133833u);r4=p;}
{u32 t=7133568u,p=r4-4;ST(u32,4,p,7133839u,7133834u);r4=p;pc=t;goto out;}
L6cda8f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7133842u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7133843u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cdaa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7133856u:goto L6cdaa0;
case 7133887u:goto L6cdabf;
case 7133894u:goto L6cdac6;
case 7133923u:goto L6cdae3;
case 7133958u:goto L6cdb06;
case 7133996u:goto L6cdb2c;
case 7134000u:goto L6cdb30;
case 7134031u:goto L6cdb4f;
case 7134045u:goto L6cdb5d;
case 7134053u:goto L6cdb65;
case 7134062u:goto L6cdb6e;
case 7134070u:goto L6cdb76;
case 7134078u:goto L6cdb7e;
case 7134102u:goto L6cdb96;
case 7134109u:goto L6cdb9d;
case 7134113u:goto L6cdba1;
case 7134121u:goto L6cdba9;
case 7134124u:goto L6cdbac;
case 7134159u:goto L6cdbcf;
case 7134174u:goto L6cdbde;
case 7134179u:goto L6cdbe3;
case 7134187u:goto L6cdbeb;
case 7134192u:goto L6cdbf0;
case 7134196u:goto L6cdbf4;
case 7134204u:goto L6cdbfc;
case 7134206u:goto L6cdbfe;
case 7134217u:goto L6cdc09;
case 7134224u:goto L6cdc10;
case 7134228u:goto L6cdc14;
case 7134236u:goto L6cdc1c;
case 7134241u:goto L6cdc21;
case 7134251u:goto L6cdc2b;
case 7134259u:goto L6cdc33;
case 7134273u:goto L6cdc41;
case 7134278u:goto L6cdc46;
case 7134287u:goto L6cdc4f;
case 7134290u:goto L6cdc52;
case 7134296u:goto L6cdc58;
case 7134304u:goto L6cdc60;
case 7134314u:goto L6cdc6a;
case 7134319u:goto L6cdc6f;
case 7134328u:goto L6cdc78;
case 7134346u:goto L6cdc8a;
case 7134358u:goto L6cdc96;
case 7134367u:goto L6cdc9f;
case 7134373u:goto L6cdca5;
case 7134378u:goto L6cdcaa;
case 7134390u:goto L6cdcb6;
case 7134393u:goto L6cdcb9;
case 7134404u:goto L6cdcc4;
case 7134416u:goto L6cdcd0;
case 7134427u:goto L6cdcdb;
case 7134439u:goto L6cdce7;
case 7134442u:goto L6cdcea;
case 7134447u:goto L6cdcef;
case 7134461u:goto L6cdcfd;
case 7134466u:goto L6cdd02;
case 7134475u:goto L6cdd0b;
case 7134492u:goto L6cdd1c;
case 7134529u:goto L6cdd41;
case 7134546u:goto L6cdd52;
case 7134553u:goto L6cdd59;
case 7134563u:goto L6cdd63;
case 7134566u:goto L6cdd66;
case 7134600u:goto L6cdd88;
default:goto out_flags;}
L6cdaa0:steps+=10;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),7133859u);
{u32 x=LD(u8,1,(236u+r0),7133864u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(204u+r0),7133871u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7133877u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7133878u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7133879u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7133880u);r4=p;}
ST(u32,4,(24u+r4),r1,7133881u);
if(!zf)goto L6cdac6;
L6cdabf:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7133887u);r4=p;}
{u32 t=7174352u,p=r4-4;ST(u32,4,p,7133894u,7133889u);r4=p;pc=t;goto out;}
L6cdac6:steps+=8;
r7=LD(u32,4,(60u+r4),7133894u);
r3=LD(u32,4,(8u+r7),7133898u);
{u32 x=r3,y=(LD(u32,4,(12u+r7),7133901u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8156684u,p=r4-4;ST(u32,4,p,x,7133904u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=r7;
ST(u32,4,(24u+r4),r3,7133914u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7133923u,7133918u);r4=p;pc=t;goto out;}
L6cdae3:steps+=12;
r1=LD(u32,4,(8u+r7),7133923u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7133933u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7133934u);r4=p;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7133939u);r4=p;}
r0=(64u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7133943u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7133944u);r4=p;}
ST(u32,4,(80u+r4),0u,7133945u);
{u32 t=7434144u,p=r4-4;ST(u32,4,p,7133958u,7133953u);r4=p;pc=t;goto out;}
L6cdb06:steps+=12;
r1=LD(u32,4,(8u+r7),7133958u);
r2=LD(u32,4,(0u+r0),7133961u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7133966u);
r2=LD(u32,4,(8u+r0),7133968u);
ST(u32,4,(8u+r1),r2,7133971u);
r0=LD(u32,4,(12u+r0),7133974u);
r5=1u;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r1),r0,7133987u);
if((sf^of))goto L6cdc8a;
L6cdb2c:steps+=1;
r4=(0u+r4);
L6cdb30:steps+=11;
r0=LD(u32,4,(8u+r7),7134000u);
r1=LD(u32,4,(4294967280u+r0),7134003u);
ST(u32,4,(0u+r0),r1,7134006u);
r2=LD(u32,4,(4294967288u+r0),7134008u);
ST(u32,4,(8u+r0),r2,7134011u);
r1=LD(u32,4,(4294967292u+r0),7134014u);
ST(u32,4,(12u+r0),r1,7134017u);
{u32 x=LD(u32,4,(8u+r7),7134020u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7134020u);}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(8u+r7),7134026u);
if(((sf^of)|zf))goto L6cdb5d;
L6cdb4f:steps+=5;
r1=LD(u32,4,(12u+r7),7134031u);
r0=r5;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r0+(r1<<0));
goto L6cdbac;
L6cdb5d:steps+=2;
{u32 x=r5,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6cdb6e;
L6cdb65:steps+=4;
r0=r5;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6cdbac;
L6cdb6e:steps+=2;
{u32 x=r5,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cdba9;
L6cdb76:steps+=2;
{u32 x=r5,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cdba1;
L6cdb7e:steps+=8;
r1=LD(u32,4,(12u+r7),7134078u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(8u+r1),7134084u);
r6=LD(u8,1,(7u+r1),7134087u);
r0=4294957294u;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6cdb9d;
L6cdb96:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6cdbac;
L6cdb9d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6cdbac;
L6cdba1:steps+=3;
r0=LD(u32,4,(16u+r7),7134113u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6cdbac;
L6cdba9:steps+=1;
r0=(64u+r7);
L6cdbac:steps+=13;
r1=LD(u32,4,(0u+r0),7134124u);
ST(u32,4,(0u+r2),r1,7134126u);
r1=LD(u32,4,(8u+r0),7134128u);
ST(u32,4,(8u+r2),r1,7134131u);
r0=LD(u32,4,(12u+r0),7134134u);
ST(u32,4,(12u+r2),r0,7134137u);
{u32 x=LD(u32,4,(8u+r7),7134140u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7134140u);}
r0=LD(u32,4,(8u+r7),7134144u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7134147u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7134152u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7134153u);r4=p;}
{u32 t=7380736u,p=r4-4;ST(u32,4,p,7134159u,7134154u);r4=p;pc=t;goto out;}
L6cdbcf:steps+=4;
r6=LD(u32,4,(8u+r7),7134159u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6cdcaa;
L6cdbde:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7134174u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cdbeb;
L6cdbe3:steps+=3;
r6=LD(u32,4,(8u+r6),7134179u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6cdc14;
L6cdbeb:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7134192u,7134187u);r4=p;pc=t;goto out;}
L6cdbf0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cdbfc;
L6cdbf4:steps+=3;
r6=LD(u32,4,(8u+r6),7134196u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6cdbfe;
L6cdbfc:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6cdbfe:steps+=4;
r0=LD(u32,4,(16u+r7),7134206u);
r1=LD(u32,4,(60u+r0),7134209u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7134212u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cdc14;
L6cdc09:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7134224u,7134219u);r4=p;pc=t;goto out;}
L6cdc10:steps+=1;
r3=LD(u32,4,(20u+r4),7134224u);
L6cdc14:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cdcaa;
L6cdc1c:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6cdc52;
L6cdc21:steps+=2;
{u32 x=8156968u,p=r4-4;ST(u32,4,p,x,7134241u);r4=p;}
{u32 t=7133424u,p=r4-4;ST(u32,4,p,7134251u,7134246u);r4=p;pc=t;goto out;}
L6cdc2b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7134259u,7134254u);r4=p;pc=t;goto out;}
L6cdc33:steps+=4;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7134262u);r4=p;}
{u32 x=8156968u,p=r4-4;ST(u32,4,p,x,7134263u);r4=p;}
{u32 t=7583306u,p=r4-4;ST(u32,4,p,7134273u,7134268u);r4=p;pc=t;goto out;}
L6cdc41:steps+=1;
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7134278u,7134273u);r4=p;pc=t;goto out;}
L6cdc46:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7134281u);r4=p;}
{u32 t=7570999u,p=r4-4;ST(u32,4,p,7134287u,7134282u);r4=p;pc=t;goto out;}
L6cdc4f:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cdc52:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7134290u);r4=p;}
{u32 t=7133424u,p=r4-4;ST(u32,4,p,7134296u,7134291u);r4=p;pc=t;goto out;}
L6cdc58:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7134304u,7134299u);r4=p;pc=t;goto out;}
L6cdc60:steps+=4;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7134307u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7134308u);r4=p;}
{u32 t=7583306u,p=r4-4;ST(u32,4,p,7134314u,7134309u);r4=p;pc=t;goto out;}
L6cdc6a:steps+=1;
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7134319u,7134314u);r4=p;pc=t;goto out;}
L6cdc6f:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7134322u);r4=p;}
{u32 t=7570999u,p=r4-4;ST(u32,4,p,7134328u,7134323u);r4=p;pc=t;goto out;}
L6cdc78:steps+=5;
{u32 x=LD(u32,4,(8u+r7),7134328u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7134328u);}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=7134000u;goto out_flags;}goto L6cdb30;}
L6cdc8a:steps+=3;
r1=LD(u32,4,(8547524u),7134346u);
{u32 x=LD(u32,4,(112u+r1),7134352u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cdcea;
L6cdc96:steps+=3;
r0=LD(u32,4,(8547516u),7134358u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cdcd0;
L6cdc9f:steps+=2;
{u32 x=LD(u32,4,(116u+r1),7134367u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cdcb6;
L6cdca5:steps+=2;
r1=LD(u32,4,(96u+r1),7134373u);
goto L6cdcb9;
L6cdcaa:steps+=3;
{u32 x=8156924u,p=r4-4;ST(u32,4,p,x,7134378u);r4=p;}
r0=r7;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7134390u,7134385u);r4=p;pc=t;goto out;}
L6cdcb6:steps+=1;
{u32 x=r1,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6cdcb9:steps+=3;
{u32 x=8104788u,p=r4-4;ST(u32,4,p,x,7134393u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7134398u);r4=p;}
{u32 t=7560181u,p=r4-4;ST(u32,4,p,7134404u,7134399u);r4=p;pc=t;goto out;}
L6cdcc4:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8547516u),r0,7134409u);
if(zf)goto L6cdcea;
L6cdcd0:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7134416u);r4=p;}
{u32 x=8047720u,p=r4-4;ST(u32,4,p,x,7134417u);r4=p;}
{u32 t=7583306u,p=r4-4;ST(u32,4,p,7134427u,7134422u);r4=p;pc=t;goto out;}
L6cdcdb:steps+=3;
r2=LD(u32,4,(8547516u),7134427u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7134433u);r4=p;}
{u32 t=7570999u,p=r4-4;ST(u32,4,p,7134439u,7134434u);r4=p;pc=t;goto out;}
L6cdce7:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cdcea:steps+=1;
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7134447u,7134442u);r4=p;pc=t;goto out;}
L6cdcef:steps+=4;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7134450u);r4=p;}
{u32 x=8047720u,p=r4-4;ST(u32,4,p,x,7134451u);r4=p;}
{u32 t=7583306u,p=r4-4;ST(u32,4,p,7134461u,7134456u);r4=p;pc=t;goto out;}
L6cdcfd:steps+=1;
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7134466u,7134461u);r4=p;pc=t;goto out;}
L6cdd02:steps+=3;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7134469u);r4=p;}
{u32 t=7570999u,p=r4-4;ST(u32,4,p,7134475u,7134470u);r4=p;pc=t;goto out;}
L6cdd0b:steps+=4;
r0=LD(u32,4,(8547524u),7134475u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(236u+r0),7134483u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cdd88;
L6cdd1c:steps+=11;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7134494u);r4=p;}
{u32 x=r0,y=(176u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7134501u);r4=p;}
r6=15u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7134507u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),r6,7134512u);
ST(u32,4,(60u+r4),r3,7134516u);
ST(u8,1,(44u+r4),((r3>>0)&255u),7134520u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7134529u,7134524u);r4=p;pc=t;goto out;}
L6cdd41:steps+=5;
r0=LD(u32,4,(8547524u),7134529u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7134534u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7134536u);r4=p;}
r7=(36u+r4);
{u32 t=7173728u,p=r4-4;ST(u32,4,p,7134546u,7134541u);r4=p;pc=t;goto out;}
L6cdd52:steps+=2;
{u32 x=LD(u32,4,(52u+r4),7134546u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cdd66;
L6cdd59:steps+=3;
r1=LD(u32,4,(32u+r4),7134553u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7134557u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7134563u,7134558u);r4=p;pc=t;goto out;}
L6cdd63:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cdd66:steps+=7;
r2=LD(u32,4,(24u+r4),7134566u);
ST(u32,4,(52u+r4),r6,7134570u);
r6=LD(u32,4,(8547524u),7134574u);
ST(u32,4,(48u+r4),r3,7134580u);
ST(u8,1,(32u+r4),0u,7134584u);
ST(u32,4,(204u+r6),r2,7134589u);
{u32 t=7174080u,p=r4-4;ST(u32,4,p,7134600u,7134595u);r4=p;pc=t;goto out;}
L6cdd88:steps+=7;
{u32 x=LD(u32,4,r4,7134600u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7134601u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7134602u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7134605u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7134609u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cdda0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7134624u:goto L6cdda0;
case 7134641u:goto L6cddb1;
case 7134673u:goto L6cddd1;
case 7134737u:goto L6cde11;
case 7134748u:goto L6cde1c;
case 7134753u:goto L6cde21;
case 7134779u:goto L6cde3b;
case 7134790u:goto L6cde46;
case 7134815u:goto L6cde5f;
case 7134828u:goto L6cde6c;
default:goto out_flags;}
L6cdda0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7134624u);r4=p;}
r6=LD(u32,4,(8u+r4),7134625u);
{u32 x=8156972u,p=r4-4;ST(u32,4,p,x,7134629u);r4=p;}
r0=r6;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7134641u,7134636u);r4=p;pc=t;goto out;}
L6cddb1:steps+=11;
r2=LD(u32,4,(8u+r6),7134641u);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7134648u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7134649u);r4=p;}
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7134654u);r4=p;}
r0=(64u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7134658u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7134659u);r4=p;}
ST(u32,4,(32u+r4),0u,7134660u);
{u32 t=7434144u,p=r4-4;ST(u32,4,p,7134673u,7134668u);r4=p;pc=t;goto out;}
L6cddd1:steps+=23;
r2=LD(u32,4,(0u+r0),7134673u);
r1=LD(u32,4,(8u+r6),7134675u);
ST(u32,4,(4294967280u+r1),r2,7134678u);
r2=LD(u32,4,(8u+r0),7134681u);
ST(u32,4,(4294967288u+r1),r2,7134684u);
r0=LD(u32,4,(12u+r0),7134687u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r1),r0,7134693u);
r0=LD(u32,4,(12u+r6),7134696u);
r2=LD(u32,4,(0u+r0),7134699u);
r1=LD(u32,4,(8u+r6),7134701u);
ST(u32,4,(0u+r1),r2,7134704u);
r2=LD(u32,4,(8u+r0),7134706u);
ST(u32,4,(8u+r1),r2,7134709u);
r0=LD(u32,4,(12u+r0),7134712u);
ST(u32,4,(12u+r1),r0,7134715u);
{u32 x=LD(u32,4,(8u+r6),7134718u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7134718u);}
r0=LD(u32,4,(8u+r6),7134722u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7134725u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7134730u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7134731u);r4=p;}
{u32 t=7380736u,p=r4-4;ST(u32,4,p,7134737u,7134732u);r4=p;pc=t;goto out;}
L6cde11:steps+=4;
r0=LD(u32,4,(8u+r6),7134737u);
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6cde3b;
L6cde1c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7134748u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cde3b;
L6cde21:steps+=9;
r1=LD(u32,4,(12u+r6),7134753u);
ST(u32,4,(8u+r6),r0,7134756u);
r2=LD(u32,4,(0u+r1),7134759u);
ST(u32,4,(0u+r0),r2,7134761u);
r2=LD(u32,4,(8u+r1),7134763u);
ST(u32,4,(8u+r0),r2,7134766u);
r1=LD(u32,4,(12u+r1),7134769u);
ST(u32,4,(12u+r0),r1,7134772u);
{u32 x=LD(u32,4,(8u+r6),7134775u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7134775u);}
L6cde3b:steps+=4;
r0=LD(u32,4,(12u+r6),7134779u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7134785u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6cde5f;
L6cde46:steps+=9;
r2=LD(u32,4,(0u+r0),7134790u);
ST(u32,4,(4294967280u+r0),r2,7134792u);
r1=LD(u32,4,(8u+r0),7134795u);
ST(u32,4,(4294967288u+r0),r1,7134798u);
r2=LD(u32,4,(12u+r0),7134801u);
ST(u32,4,(4294967292u+r0),r2,7134804u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7134810u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7134790u;goto out_flags;}goto L6cde46;}
L6cde5f:steps+=4;
{u32 x=LD(u32,4,(8u+r6),7134815u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7134815u);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7134819u);r4=p;}
r1=r6;
{u32 t=7345632u,p=r4-4;ST(u32,4,p,7134828u,7134823u);r4=p;pc=t;goto out;}
L6cde6c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7134831u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7134832u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cde80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7134848u:goto L6cde80;
case 7134863u:goto L6cde8f;
case 7134872u:goto L6cde98;
case 7134881u:goto L6cdea1;
case 7134892u:goto L6cdeac;
default:goto out_flags;}
L6cde80:steps+=3;
r1=LD(u32,4,(8547524u),7134848u);
{u32 x=LD(u8,1,(132u+r1),7134854u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cdeac;
L6cde8f:steps+=2;
{u32 x=LD(u8,1,(236u+r1),7134863u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cdeac;
L6cde98:steps+=2;
{u32 x=LD(u8,1,(288u+r1),7134872u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cdeac;
L6cdea1:steps+=5;
r0=LD(u32,4,(0u+r1),7134881u);
r2=LD(u32,4,(64u+r0),7134883u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7134886u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7134888u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7134892u,7134890u);r4=p;pc=t;goto out;}
L6cdeac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7134894u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cdeb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7134896u:goto L6cdeb0;
case 7134913u:goto L6cdec1;
default:goto out_flags;}
L6cdeb0:steps+=6;
r1=LD(u32,4,(8547524u),7134896u);
r0=LD(u32,4,(0u+r1),7134902u);
r2=LD(u32,4,(68u+r0),7134904u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7134907u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7134909u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7134913u,7134911u);r4=p;pc=t;goto out;}
L6cdec1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7134915u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cded0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7134928u:goto L6cded0;
case 7134970u:goto L6cdefa;
case 7134991u:goto L6cdf0f;
case 7135007u:goto L6cdf1f;
case 7135014u:goto L6cdf26;
case 7135023u:goto L6cdf2f;
case 7135032u:goto L6cdf38;
case 7135046u:goto L6cdf46;
case 7135055u:goto L6cdf4f;
case 7135064u:goto L6cdf58;
case 7135071u:goto L6cdf5f;
case 7135073u:goto L6cdf61;
case 7135077u:goto L6cdf65;
case 7135088u:goto L6cdf70;
case 7135101u:goto L6cdf7d;
case 7135113u:goto L6cdf89;
case 7135124u:goto L6cdf94;
case 7135138u:goto L6cdfa2;
case 7135151u:goto L6cdfaf;
case 7135164u:goto L6cdfbc;
case 7135174u:goto L6cdfc6;
case 7135187u:goto L6cdfd3;
case 7135191u:goto L6cdfd7;
case 7135207u:goto L6cdfe7;
case 7135216u:goto L6cdff0;
case 7135230u:goto L6cdffe;
case 7135246u:goto L6ce00e;
case 7135255u:goto L6ce017;
case 7135271u:goto L6ce027;
case 7135300u:goto L6ce044;
case 7135328u:goto L6ce060;
case 7135335u:goto L6ce067;
case 7135358u:goto L6ce07e;
case 7135365u:goto L6ce085;
case 7135386u:goto L6ce09a;
case 7135402u:goto L6ce0aa;
default:goto out_flags;}
L6cded0:steps+=11;
{u32 x=r4,y=(268u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7134934u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(264u+r4),r0,7134941u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7134948u);r4=p;}
r3=LD(u32,4,(276u+r4),7134949u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7134956u);r4=p;}
r6=LD(u32,4,(284u+r4),7134957u);
r0=LD(u32,4,(0u+r6),7134964u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cdf26;
L6cdefa:steps+=6;
r1=LD(u32,4,(8547524u),7134970u);
r0=LD(u32,4,(0u+r1),7134976u);
r2=LD(u32,4,(116u+r0),7134978u);
{u32 x=LD(u32,4,(136u+r1),7134981u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r1),z,7134981u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7134988u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7134991u,7134989u);r4=p;pc=t;goto out;}
L6cdf0f:steps+=5;
{u32 x=LD(u32,4,r4,7134991u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7134992u);r4+=4;r3=x;}
r1=LD(u32,4,(264u+r4),7134993u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7135007u,7135002u);r4=p;pc=t;goto out;}
L6cdf1f:steps+=2;
{u32 x=r4,y=(268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7135013u);r4+=4;goto out;}
L6cdf26:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ce085;
L6cdf2f:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ce085;
L6cdf38:steps+=3;
r0=LD(u32,4,(8547524u),7135032u);
{u32 x=LD(u8,1,(133u+r0),7135037u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cdf5f;
L6cdf46:steps+=2;
{u32 x=LD(u8,1,(132u+r0),7135046u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cdf5f;
L6cdf4f:steps+=2;
{u32 x=LD(u32,4,(136u+r0),7135055u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6cdf5f;
L6cdf58:steps+=2;
r1=1u;
goto L6cdf61;
L6cdf5f:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6cdf61:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cdfaf;
L6cdf65:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6cdf70;
L6cdf70:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8547528u+r0),7135088u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7135088u;goto out_flags;}goto L6cdf70;}
L6cdf7d:steps+=3;
{u32 x=8042528u,p=r4-4;ST(u32,4,p,x,7135101u);r4=p;}
r0=r6;
{u32 t=7281056u,p=r4-4;ST(u32,4,p,7135113u,7135108u);r4=p;pc=t;goto out;}
L6cdf89:steps+=3;
r1=LD(u32,4,(16u+r6),7135113u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=8547528u;
L6cdf94:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7135124u)))<<0)&255u);
ST(u8,1,(0u+r2),((r0>>0)&255u),7135126u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7135124u;goto out_flags;}goto L6cdf94;}
L6cdfa2:steps+=3;
r0=LD(u32,4,(20u+r6),7135138u);
ST(u32,4,(8547784u),r0,7135141u);
r0=LD(u32,4,(8547524u),7135146u);
L6cdfaf:steps+=2;
{u32 x=LD(u8,1,(132u+r0),7135151u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ce067;
L6cdfbc:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(133u+r0),7135164u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cdffe;
L6cdfc6:steps+=2;
{u32 x=LD(u32,4,(136u+r0),7135174u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6ce067;
L6cdfd3:steps+=2;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cdffe;
L6cdfd7:steps+=3;
r1=(140u+r0);
r6=8547528u;
{u32 t=5343552u,p=r4-4;ST(u32,4,p,7135207u,7135202u);r4=p;pc=t;goto out;}
L6cdfe7:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8547524u),7135209u);
if(zf)goto L6cdffe;
L6cdff0:steps+=3;
r1=LD(u32,4,(8547784u),7135216u);
{u32 x=r1,y=(LD(u32,4,(168u+r0),7135222u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ce067;
L6cdffe:steps+=3;
{u32 x=LD(u8,1,(288u+r0),7135230u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(132u+r0),0u,7135237u);
if(!zf)goto L6ce067;
L6ce00e:steps+=2;
{u32 x=LD(u32,4,(128u+r0),7135246u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ce067;
L6ce017:steps+=3;
{u32 x=8547528u,p=r4-4;ST(u32,4,p,x,7135255u);r4=p;}
r1=(140u+r0);
{u32 t=4214160u,p=r4-4;ST(u32,4,p,7135271u,7135266u);r4=p;pc=t;goto out;}
L6ce027:steps+=8;
r1=LD(u32,4,(8547524u),7135271u);
r2=LD(u32,4,(8547784u),7135277u);
r0=LD(u32,4,(0u+r1),7135283u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7135285u);r4=p;}
ST(u32,4,(168u+r1),r2,7135287u);
r2=LD(u32,4,(64u+r0),7135293u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7135296u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7135300u,7135298u);r4=p;pc=t;goto out;}
L6ce044:steps+=7;
r0=LD(u32,4,(8547524u),7135300u);
ST(u8,1,(134u+r0),1u,7135305u);
{u32 x=LD(u32,4,r4,7135312u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7135313u);r4+=4;r3=x;}
r1=LD(u32,4,(264u+r4),7135314u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7135328u,7135323u);r4=p;pc=t;goto out;}
L6ce060:steps+=2;
{u32 x=r4,y=(268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7135334u);r4+=4;goto out;}
L6ce067:steps+=6;
ST(u8,1,(134u+r0),0u,7135335u);
{u32 x=LD(u32,4,r4,7135342u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7135343u);r4+=4;r3=x;}
r1=LD(u32,4,(264u+r4),7135344u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7135358u,7135353u);r4=p;pc=t;goto out;}
L6ce07e:steps+=2;
{u32 x=r4,y=(268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7135364u);r4+=4;goto out;}
L6ce085:steps+=6;
r1=LD(u32,4,(8547524u),7135365u);
r2=LD(u32,4,(0u+r1),7135371u);
r0=LD(u32,4,(120u+r2),7135373u);
{u32 x=LD(u32,4,(136u+r1),7135376u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(136u+r1),z,7135376u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7135383u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7135386u,7135384u);r4=p;pc=t;goto out;}
L6ce09a:steps+=5;
r1=LD(u32,4,(272u+r4),7135386u);
{u32 x=LD(u32,4,r4,7135393u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7135394u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7135402u,7135397u);r4=p;pc=t;goto out;}
L6ce0aa:steps+=2;
{u32 x=r4,y=(268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7135408u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ce0c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7135424u:goto L6ce0c0;
case 7135463u:goto L6ce0e7;
case 7135478u:goto L6ce0f6;
case 7135490u:goto L6ce102;
case 7135501u:goto L6ce10d;
case 7135505u:goto L6ce111;
case 7135516u:goto L6ce11c;
case 7135541u:goto L6ce135;
case 7135550u:goto L6ce13e;
case 7135576u:goto L6ce158;
case 7135589u:goto L6ce165;
case 7135593u:goto L6ce169;
case 7135619u:goto L6ce183;
case 7135627u:goto L6ce18b;
case 7135632u:goto L6ce190;
case 7135648u:goto L6ce1a0;
case 7135653u:goto L6ce1a5;
case 7135663u:goto L6ce1af;
case 7135674u:goto L6ce1ba;
case 7135678u:goto L6ce1be;
case 7135711u:goto L6ce1df;
case 7135716u:goto L6ce1e4;
case 7135729u:goto L6ce1f1;
case 7135742u:goto L6ce1fe;
case 7135749u:goto L6ce205;
case 7135755u:goto L6ce20b;
case 7135760u:goto L6ce210;
case 7135776u:goto L6ce220;
case 7135781u:goto L6ce225;
case 7135800u:goto L6ce238;
case 7135805u:goto L6ce23d;
case 7135844u:goto L6ce264;
case 7135851u:goto L6ce26b;
case 7135861u:goto L6ce275;
case 7135864u:goto L6ce278;
case 7135879u:goto L6ce287;
default:goto out_flags;}
L6ce0c0:steps+=13;
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7135427u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,7135434u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7135438u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7135439u);r4=p;}
r5=LD(u32,4,(80u+r4),7135440u);
r0=LD(u32,4,(32u+r5),7135444u);
{u32 x=LD(u8,1,(24u+r0),7135447u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7135451u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7135452u);r4=p;}
ST(u32,4,(20u+r4),r5,7135453u);
if(!zf)goto L6ce278;
L6ce0e7:steps+=5;
r1=r0;
r2=(52u+r4);
{u32 x=r1,y=(25u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7135472u);r4=p;}
{u32 t=7127680u,p=r4-4;ST(u32,4,p,7135478u,7135473u);r4=p;pc=t;goto out;}
L6ce0f6:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=(52u+r4);
{u32 t=7127584u,p=r4-4;ST(u32,4,p,7135490u,7135485u);r4=p;pc=t;goto out;}
L6ce102:steps+=3;
{u32 x=LD(u32,4,(76u+r4),7135490u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(56u+r4),7135495u);
if(!cf)goto L6ce111;
L6ce10d:steps+=1;
r7=(56u+r4);
L6ce111:steps+=3;
r0=LD(u32,4,(8547524u),7135505u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7135510u);r4=p;}
{u32 t=7197424u,p=r4-4;ST(u32,4,p,7135516u,7135511u);r4=p;pc=t;goto out;}
L6ce11c:steps+=9;
r6=LD(u32,4,(44u+r0),7135516u);
r2=LD(u32,4,(4u+r6),7135519u);
r7=(40u+r0);
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7135529u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7135530u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7135531u);r4=p;}
ST(u32,4,(28u+r4),r0,7135532u);
{u32 t=7236448u,p=r4-4;ST(u32,4,p,7135541u,7135536u);r4=p;pc=t;goto out;}
L6ce135:steps+=3;
r1=r7;
r3=r0;
{u32 t=7236512u,p=r4-4;ST(u32,4,p,7135550u,7135545u);r4=p;pc=t;goto out;}
L6ce13e:steps+=6;
ST(u32,4,(4u+r6),r3,7135550u);
r0=LD(u32,4,(4u+r3),7135553u);
ST(u32,4,(0u+r0),r3,7135556u);
{u32 x=LD(u32,4,(52u+r5),7135558u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,7135562u);
if(((sf^of)|zf))goto L6ce264;
L6ce158:steps+=4;
r7=LD(u32,4,(16u+r4),7135576u);
{u32 x=r7,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(16u+r4),r7,7135583u);
goto L6ce169;
L6ce165:steps+=1;
r5=LD(u32,4,(20u+r4),7135589u);
L6ce169:steps+=10;
r0=LD(u32,4,(20u+r5),7135593u);
r1=LD(u32,4,(24u+r4),7135596u);
r5=LD(u32,4,(0u+r0+(r1<<2)),7135600u);
r0=LD(u32,4,(0u+r7),7135603u);
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=r5;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6ce1f1;
L6ce183:steps+=3;
r6=LD(u32,4,(8u+r7),7135619u);
{u32 x=r6,y=(LD(u32,4,(12u+r7),7135622u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6ce190;
L6ce18b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7135632u,7135627u);r4=p;pc=t;goto out;}
L6ce190:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r6,7135634u);
ST(u32,4,(36u+r4),0u,7135638u);
if(!zf)goto L6ce1a5;
L6ce1a0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7135653u,7135648u);r4=p;pc=t;goto out;}
L6ce1a5:steps+=4;
r0=LD(u32,4,(0u+r7),7135653u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r7,7135657u);
if((cf|zf))goto L6ce1be;
L6ce1af:steps+=3;
r7=r0;
r6=(28u+r4);
{u32 t=4343328u,p=r4-4;ST(u32,4,p,7135674u,7135669u);r4=p;pc=t;goto out;}
L6ce1ba:steps+=1;
r7=LD(u32,4,(16u+r4),7135674u);
L6ce1be:steps+=10;
r2=LD(u32,4,(32u+r4),7135678u);
r0=LD(u32,4,(36u+r4),7135682u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7135686u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r4),7135690u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r4;
ST(u32,4,(0u+r6),0u,7135697u);
ST(u32,4,(4u+r6),r2,7135703u);
ST(u32,4,(8u+r6),r0,7135706u);
if(!zf)goto L6ce1e4;
L6ce1df:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7135716u,7135711u);r4=p;pc=t;goto out;}
L6ce1e4:steps+=4;
r1=LD(u32,4,(44u+r4),7135716u);
r0=r7;
ST(u32,4,(0u+r6),r1,7135722u);
{u32 t=4327184u,p=r4-4;ST(u32,4,p,7135729u,7135724u);r4=p;pc=t;goto out;}
L6ce1f1:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7135729u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7135734u);r4=p;}
r0=r7;
{u32 t=4322160u,p=r4-4;ST(u32,4,p,7135742u,7135737u);r4=p;pc=t;goto out;}
L6ce1fe:steps+=3;
r6=r0;
{u32 x=LD(u32,4,(0u+r6),7135744u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ce20b;
L6ce205:steps+=2;
{u32 x=LD(u32,4,(4u+r6),7135749u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ce210;
L6ce20b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7135760u,7135755u);r4=p;pc=t;goto out;}
L6ce210:steps+=6;
r0=LD(u32,4,(0u+r6),7135760u);
r3=LD(u32,4,(8u+r0),7135762u);
r5=LD(u32,4,(8u+r6),7135765u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(LD(u32,4,(8u+r0),7135771u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6ce225;
L6ce220:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7135781u,7135776u);r4=p;pc=t;goto out;}
L6ce225:steps+=8;
r0=LD(u32,4,(4u+r6),7135781u);
r1=LD(u32,4,(0u+r6),7135784u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r1),7135796u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ce23d;
L6ce238:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7135805u,7135800u);r4=p;pc=t;goto out;}
L6ce23d:steps+=11;
r1=LD(u32,4,(8u+r6),7135805u);
r0=LD(u32,4,(4u+r6),7135808u);
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(20u+r4),7135818u);
{u32 x=LD(u32,4,(0u+r0),7135822u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7135822u);}
r0=LD(u32,4,(24u+r4),7135824u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(52u+r1),7135831u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,7135834u);
if((sf^of)){if(steps>=X->end){pc=7135589u;goto out_flags;}goto L6ce165;}
L6ce264:steps+=2;
{u32 x=LD(u32,4,(76u+r4),7135844u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ce278;
L6ce26b:steps+=3;
r2=LD(u32,4,(56u+r4),7135851u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7135855u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7135861u,7135856u);r4=p;pc=t;goto out;}
L6ce275:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ce278:steps+=7;
r1=LD(u32,4,(80u+r4),7135864u);
{u32 x=LD(u32,4,r4,7135868u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7135869u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7135870u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7135871u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7135879u,7135874u);r4=p;pc=t;goto out;}
L6ce287:steps+=2;
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7135882u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ce290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7135888u:goto L6ce290;
case 7135915u:goto L6ce2ab;
case 7135932u:goto L6ce2bc;
case 7135944u:goto L6ce2c8;
case 7135955u:goto L6ce2d3;
case 7135959u:goto L6ce2d7;
case 7135971u:goto L6ce2e3;
case 7135984u:goto L6ce2f0;
case 7135991u:goto L6ce2f7;
case 7135996u:goto L6ce2fc;
case 7136000u:goto L6ce300;
case 7136005u:goto L6ce305;
case 7136010u:goto L6ce30a;
case 7136026u:goto L6ce31a;
case 7136031u:goto L6ce31f;
case 7136036u:goto L6ce324;
case 7136040u:goto L6ce328;
case 7136051u:goto L6ce333;
case 7136061u:goto L6ce33d;
case 7136064u:goto L6ce340;
case 7136075u:goto L6ce34b;
default:goto out_flags;}
L6ce290:steps+=7;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7135891u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,7135898u);
r0=LD(u32,4,(36u+r4),7135902u);
{u32 x=LD(u8,1,(0u+r0),7135906u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ce340;
L6ce2ab:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7135915u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7135916u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7135917u);r4=p;}
r1=(1u+r0);
r0=(12u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7135925u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7135926u);r4=p;}
{u32 t=7127680u,p=r4-4;ST(u32,4,p,7135932u,7135927u);r4=p;pc=t;goto out;}
L6ce2bc:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=(16u+r4);
{u32 t=7127584u,p=r4-4;ST(u32,4,p,7135944u,7135939u);r4=p;pc=t;goto out;}
L6ce2c8:steps+=3;
{u32 x=LD(u32,4,(40u+r4),7135944u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(20u+r4),7135949u);
if(!cf)goto L6ce2d7;
L6ce2d3:steps+=1;
r7=(20u+r4);
L6ce2d7:steps+=3;
r1=LD(u32,4,(8547524u),7135959u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7135965u);r4=p;}
{u32 t=7197424u,p=r4-4;ST(u32,4,p,7135971u,7135966u);r4=p;pc=t;goto out;}
L6ce2e3:steps+=5;
r5=r0;
r2=LD(u32,4,(32u+r5),7135973u);
r7=LD(u32,4,(0u+r2),7135976u);
r6=(28u+r5);
r1=(0u+r1);
L6ce2f0:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),7135986u);
if(zf)goto L6ce2fc;
L6ce2f7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7135996u,7135991u);r4=p;pc=t;goto out;}
L6ce2fc:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ce328;
L6ce300:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),7136000u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ce30a;
L6ce305:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7136010u,7136005u);r4=p;pc=t;goto out;}
L6ce30a:steps+=5;
r0=LD(u32,4,(8547524u),7136010u);
r2=(8u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7136018u);r4=p;}
r1=r5;
{u32 t=7196176u,p=r4-4;ST(u32,4,p,7136026u,7136021u);r4=p;pc=t;goto out;}
L6ce31a:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),7136026u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ce324;
L6ce31f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7136036u,7136031u);r4=p;pc=t;goto out;}
L6ce324:steps+=2;
r7=LD(u32,4,(0u+r7),7136036u);
{if(steps>=X->end){pc=7135984u;goto out_flags;}goto L6ce2f0;}
L6ce328:steps+=6;
{u32 x=LD(u32,4,(40u+r4),7136040u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7136045u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7136046u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7136047u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7136048u);r4+=4;r3=x;}
if(cf)goto L6ce340;
L6ce333:steps+=3;
r1=LD(u32,4,(4u+r4),7136051u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7136055u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7136061u,7136056u);r4=p;pc=t;goto out;}
L6ce33d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ce340:steps+=3;
r1=LD(u32,4,(28u+r4),7136064u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7136075u,7136070u);r4=p;pc=t;goto out;}
L6ce34b:steps+=2;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7136078u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ce350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7136080u:goto L6ce350;
case 7136114u:goto L6ce372;
case 7136127u:goto L6ce37f;
case 7136143u:goto L6ce38f;
case 7136155u:goto L6ce39b;
case 7136166u:goto L6ce3a6;
case 7136170u:goto L6ce3aa;
case 7136181u:goto L6ce3b5;
case 7136210u:goto L6ce3d2;
case 7136228u:goto L6ce3e4;
case 7136232u:goto L6ce3e8;
case 7136237u:goto L6ce3ed;
case 7136247u:goto L6ce3f7;
case 7136261u:goto L6ce405;
case 7136263u:goto L6ce407;
case 7136277u:goto L6ce415;
case 7136291u:goto L6ce423;
case 7136314u:goto L6ce43a;
case 7136323u:goto L6ce443;
case 7136332u:goto L6ce44c;
case 7136344u:goto L6ce458;
case 7136351u:goto L6ce45f;
case 7136356u:goto L6ce464;
case 7136364u:goto L6ce46c;
case 7136369u:goto L6ce471;
case 7136374u:goto L6ce476;
case 7136390u:goto L6ce486;
case 7136407u:goto L6ce497;
case 7136465u:goto L6ce4d1;
case 7136479u:goto L6ce4df;
case 7136495u:goto L6ce4ef;
case 7136511u:goto L6ce4ff;
case 7136525u:goto L6ce50d;
case 7136536u:goto L6ce518;
case 7136555u:goto L6ce52b;
case 7136571u:goto L6ce53b;
case 7136577u:goto L6ce541;
case 7136580u:goto L6ce544;
case 7136584u:goto L6ce548;
case 7136589u:goto L6ce54d;
case 7136594u:goto L6ce552;
case 7136601u:goto L6ce559;
case 7136611u:goto L6ce563;
case 7136621u:goto L6ce56d;
case 7136624u:goto L6ce570;
case 7136636u:goto L6ce57c;
default:goto out_flags;}
L6ce350:steps+=10;
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7136083u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(108u+r4),r0,7136090u);
r0=LD(u32,4,(116u+r4),7136094u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7136098u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(80u+r0),7136101u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,7136104u);
if(zf)goto L6ce570;
L6ce372:steps+=3;
r1=LD(u32,4,(32u+r0),7136114u);
{u32 x=LD(u8,1,(24u+r1),7136117u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ce570;
L6ce37f:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7136127u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7136128u);r4=p;}
r2=(92u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7136133u);r4=p;}
{u32 x=r1,y=(25u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7136137u);r4=p;}
{u32 t=7127680u,p=r4-4;ST(u32,4,p,7136143u,7136138u);r4=p;pc=t;goto out;}
L6ce38f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=(96u+r4);
{u32 t=7127584u,p=r4-4;ST(u32,4,p,7136155u,7136150u);r4=p;pc=t;goto out;}
L6ce39b:steps+=3;
{u32 x=LD(u32,4,(120u+r4),7136155u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(100u+r4),7136160u);
if(!cf)goto L6ce3aa;
L6ce3a6:steps+=1;
r7=(100u+r4);
L6ce3aa:steps+=3;
r0=LD(u32,4,(8547524u),7136170u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7136175u);r4=p;}
{u32 t=7197424u,p=r4-4;ST(u32,4,p,7136181u,7136176u);r4=p;pc=t;goto out;}
L6ce3b5:steps+=12;
r7=r0;
r0=LD(u32,4,(44u+r7),7136183u);
r6=(40u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7136189u);r4=p;}
r1=r0;
r1=LD(u32,4,(0u+r1),7136192u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7136194u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7136195u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7136196u);r4=p;}
r2=(40u+r4);
r3=(32u+r4);
{u32 t=7261056u,p=r4-4;ST(u32,4,p,7136210u,7136205u);r4=p;pc=t;goto out;}
L6ce3d2:steps+=6;
r3=LD(u32,4,(32u+r4),7136210u);
r2=LD(u32,4,(4u+r6),7136214u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r2,7136222u);
if(zf)goto L6ce3e8;
L6ce3e4:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ce3ed;
L6ce3e8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7136237u,7136232u);r4=p;pc=t;goto out;}
L6ce3ed:steps+=3;
r0=LD(u32,4,(20u+r4),7136237u);
{u32 x=r0,y=(LD(u32,4,(64u+r4),7136241u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ce407;
L6ce3f7:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7136247u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7136248u);r4=p;}
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7136253u);r4=p;}
r3=r6;
{u32 t=7209632u,p=r4-4;ST(u32,4,p,7136261u,7136256u);r4=p;pc=t;goto out;}
L6ce405:steps+=1;
goto L6ce44c;
L6ce407:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7136263u);r4=p;}
r1=(32u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7136277u,7136272u);r4=p;pc=t;goto out;}
L6ce415:steps+=3;
{u32 x=8156988u,p=r4-4;ST(u32,4,p,x,7136277u);r4=p;}
r1=(72u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7136291u,7136286u);r4=p;pc=t;goto out;}
L6ce423:steps+=8;
r1=LD(u32,4,(8547524u),7136291u);
r2=LD(u32,4,(0u+r1),7136297u);
r2=LD(u32,4,(8u+r2),7136299u);
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7136306u);r4=p;}
r0=(72u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7136311u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7136314u,7136312u);r4=p;pc=t;goto out;}
L6ce43a:steps+=2;
r1=(68u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7136323u,7136318u);r4=p;pc=t;goto out;}
L6ce443:steps+=2;
r1=(28u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7136332u,7136327u);r4=p;pc=t;goto out;}
L6ce44c:steps+=4;
r0=LD(u32,4,(32u+r7),7136332u);
r3=LD(u32,4,(0u+r0),7136335u);
r6=(28u+r7);
ST(u32,4,(16u+r4),r6,7136340u);
L6ce458:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r6),7136346u);
if(zf)goto L6ce464;
L6ce45f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7136356u,7136351u);r4=p;pc=t;goto out;}
L6ce464:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ce559;
L6ce46c:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),7136364u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ce476;
L6ce471:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7136374u,7136369u);r4=p;pc=t;goto out;}
L6ce476:steps+=4;
r0=LD(u32,4,(20u+r3),7136374u);
r1=LD(u32,4,(24u+r4),7136377u);
{u32 x=r0,y=(LD(u32,4,(12u+r1),7136381u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ce548;
L6ce486:steps+=5;
r2=LD(u32,4,(48u+r1),7136390u);
r1=LD(u32,4,(12u+r1),7136393u);
r2=(0u+r1+(r2<<2));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ce548;
L6ce497:steps+=15;
r1=LD(u32,4,(16u+r3),7136407u);
{u32 x=19u,p=r4-4;ST(u32,4,p,x,7136410u);r4=p;}
r2=(32u+r4);
ST(u16,2,(32u+r3),1u,7136416u);
ST(u32,4,(0u+r0),r1,7136422u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7136424u);r4=p;}
ST(u32,4,(20u+r3),r5,7136425u);
ST(u32,4,(36u+r4),8160884u,7136428u);
ST(u32,4,(44u+r4),r5,7136436u);
ST(u32,4,(48u+r4),r5,7136440u);
ST(u32,4,(52u+r4),r5,7136444u);
ST(u32,4,(56u+r4),r5,7136448u);
ST(u32,4,(60u+r4),r5,7136452u);
ST(u32,4,(64u+r4),r5,7136456u);
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7136465u,7136460u);r4=p;pc=t;goto out;}
L6ce4d1:steps+=5;
r6=LD(u32,4,(24u+r3),7136465u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7136468u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7136473u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7136479u,7136474u);r4=p;pc=t;goto out;}
L6ce4df:steps+=6;
r1=r6;
{u32 k=(8u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7136484u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7136489u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7136495u,7136490u);r4=p;pc=t;goto out;}
L6ce4ef:steps+=6;
r0=r6;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7136500u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7136505u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7136511u,7136506u);r4=p;pc=t;goto out;}
L6ce4ff:steps+=5;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7136514u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7136519u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7136525u,7136520u);r4=p;pc=t;goto out;}
L6ce50d:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7136525u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7136530u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7136536u,7136531u);r4=p;pc=t;goto out;}
L6ce518:steps+=5;
r1=LD(u32,4,(8547524u),7136536u);
r6=LD(u32,4,(4u+r1),7136542u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7136545u);r4=p;}
r7=(32u+r4);
{u32 t=7313632u,p=r4-4;ST(u32,4,p,7136555u,7136550u);r4=p;pc=t;goto out;}
L6ce52b:steps+=4;
r0=LD(u32,4,(36u+r4),7136555u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),8160884u,7136561u);
if(zf)goto L6ce544;
L6ce53b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7136571u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7136577u,7136572u);r4=p;pc=t;goto out;}
L6ce541:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ce544:steps+=1;
r6=LD(u32,4,(16u+r4),7136580u);
L6ce548:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),7136584u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ce552;
L6ce54d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7136594u,7136589u);r4=p;pc=t;goto out;}
L6ce552:steps+=2;
r3=LD(u32,4,(0u+r3),7136594u);
{if(steps>=X->end){pc=7136344u;goto out_flags;}goto L6ce458;}
L6ce559:steps+=5;
{u32 x=LD(u32,4,(120u+r4),7136601u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7136606u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7136607u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7136608u);r4+=4;r3=x;}
if(cf)goto L6ce570;
L6ce563:steps+=3;
r2=LD(u32,4,(88u+r4),7136611u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7136615u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7136621u,7136616u);r4=p;pc=t;goto out;}
L6ce56d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ce570:steps+=4;
r1=LD(u32,4,(112u+r4),7136624u);
{u32 x=LD(u32,4,r4,7136628u);r4+=4;r5=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7136636u,7136631u);r4=p;pc=t;goto out;}
L6ce57c:steps+=2;
{u32 x=r4,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7136639u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ce580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7136640u:goto L6ce580;
case 7136689u:goto L6ce5b1;
case 7136701u:goto L6ce5bd;
case 7136706u:goto L6ce5c2;
case 7136712u:goto L6ce5c8;
case 7136743u:goto L6ce5e7;
case 7136761u:goto L6ce5f9;
case 7136766u:goto L6ce5fe;
case 7136771u:goto L6ce603;
case 7136779u:goto L6ce60b;
case 7136789u:goto L6ce615;
case 7136792u:goto L6ce618;
case 7136797u:goto L6ce61d;
case 7136808u:goto L6ce628;
case 7136820u:goto L6ce634;
case 7136829u:goto L6ce63d;
case 7136860u:goto L6ce65c;
case 7136877u:goto L6ce66d;
case 7136888u:goto L6ce678;
case 7136916u:goto L6ce694;
case 7136927u:goto L6ce69f;
case 7136956u:goto L6ce6bc;
case 7136977u:goto L6ce6d1;
case 7136987u:goto L6ce6db;
case 7137024u:goto L6ce700;
case 7137040u:goto L6ce710;
case 7137049u:goto L6ce719;
case 7137063u:goto L6ce727;
case 7137073u:goto L6ce731;
case 7137088u:goto L6ce740;
case 7137109u:goto L6ce755;
case 7137118u:goto L6ce75e;
case 7137137u:goto L6ce771;
case 7137151u:goto L6ce77f;
case 7137159u:goto L6ce787;
case 7137175u:goto L6ce797;
case 7137181u:goto L6ce79d;
case 7137190u:goto L6ce7a6;
case 7137199u:goto L6ce7af;
case 7137205u:goto L6ce7b5;
case 7137210u:goto L6ce7ba;
case 7137241u:goto L6ce7d9;
case 7137258u:goto L6ce7ea;
case 7137269u:goto L6ce7f5;
case 7137293u:goto L6ce80d;
case 7137300u:goto L6ce814;
case 7137311u:goto L6ce81f;
case 7137318u:goto L6ce826;
case 7137320u:goto L6ce828;
case 7137330u:goto L6ce832;
case 7137341u:goto L6ce83d;
case 7137411u:goto L6ce883;
case 7137425u:goto L6ce891;
case 7137438u:goto L6ce89e;
case 7137445u:goto L6ce8a5;
case 7137455u:goto L6ce8af;
case 7137458u:goto L6ce8b2;
case 7137498u:goto L6ce8da;
case 7137505u:goto L6ce8e1;
case 7137511u:goto L6ce8e7;
case 7137517u:goto L6ce8ed;
case 7137530u:goto L6ce8fa;
case 7137537u:goto L6ce901;
case 7137584u:goto L6ce930;
case 7137596u:goto L6ce93c;
case 7137610u:goto L6ce94a;
case 7137634u:goto L6ce962;
case 7137641u:goto L6ce969;
case 7137647u:goto L6ce96f;
case 7137661u:goto L6ce97d;
case 7137665u:goto L6ce981;
case 7137683u:goto L6ce993;
default:goto out_flags;}
L6ce580:steps+=15;
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7136646u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(140u+r4),r0,7136653u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7136660u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7136661u);r4=p;}
r5=LD(u32,4,(156u+r4),7136662u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7136669u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7136670u);r4=p;}
r7=LD(u32,4,(8547524u),7136671u);
r1=LD(u32,4,(64u+r7),7136677u);
r3=(64u+r7);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ce5bd;
L6ce5b1:steps+=5;
r0=LD(u32,4,(68u+r7),7136689u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ce5c8;
L6ce5bd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7136706u,7136701u);r4=p;pc=t;goto out;}
L6ce5c2:steps+=1;
r7=LD(u32,4,(8547524u),7136706u);
L6ce5c8:steps+=8;
{u32 x=LD(u32,4,(128u+r7),7136712u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r3),7136718u);
r5=LD(u32,4,(0u+r0+(r5<<2)),7136720u);
r0=LD(u32,4,(8u+r5),7136723u);
r3=LD(u32,4,(4u+r5),7136726u);
ST(u32,4,(24u+r4),r5,7136729u);
ST(u32,4,(32u+r4),r0,7136733u);
if(!zf)goto L6ce981;
L6ce5e7:steps+=6;
{u32 x=LD(u32,4,(0u+r3),7136743u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,7136743u);}
r1=LD(u32,4,(68u+r3),7136746u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(0u+r3),7136752u);
ST(u8,1,(18u+r4),1u,7136754u);
if(zf)goto L6ce615;
L6ce5f9:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6ce60b;
L6ce5fe:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L6ce628;
L6ce603:steps+=4;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7136772u;if(X->exec(X->cpu,31,66872640798792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7136772u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
goto L6ce618;
L6ce60b:steps+=3;
{u32 x=r0,y=(LD(u32,4,(72u+r3),7136779u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(18u+r4),!(sf^of),7136782u);
goto L6ce61d;
L6ce615:steps+=1;
{u32 x=r0,y=(LD(u32,4,(72u+r3),7136789u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L6ce618:steps+=1;
ST(u8,1,(18u+r4),zf,7136792u);
L6ce61d:steps+=2;
{u32 x=LD(u8,1,(18u+r4),7136797u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ce8ed;
L6ce628:steps+=3;
r0=LD(u32,4,(32u+r3),7136808u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6ce7ba;
L6ce634:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6ce8ed;
L6ce63d:steps+=10;
r7=LD(u32,4,(120u+r7),7136829u);
r5=LD(u32,4,(8u+r7),7136832u);
{u32 x=r5,y=(LD(u32,4,(12u+r7),7136835u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7136838u);r4=p;}
r1=(4u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7136842u);r4=p;}
r7=8157032u;
r6=(72u+r4);
{u32 k=(4u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 t=4547104u,p=r4-4;ST(u32,4,p,7136860u,7136855u);r4=p;pc=t;goto out;}
L6ce65c:steps+=5;
r1=LD(u32,4,(8547524u),7136860u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7136869u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7136870u);r4=p;}
{u32 t=7192448u,p=r4-4;ST(u32,4,p,7136877u,7136872u);r4=p;pc=t;goto out;}
L6ce66d:steps+=3;
r1=r6;
ST(u8,1,(19u+r4),((r0>>0)&255u),7136879u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7136888u,7136883u);r4=p;pc=t;goto out;}
L6ce678:steps+=8;
r7=LD(u32,4,(8547524u),7136888u);
r0=LD(u32,4,(120u+r7),7136894u);
r6=LD(u32,4,(8u+r0),7136897u);
{u32 x=r6,y=(LD(u32,4,(12u+r0),7136900u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6ce7b5;
L6ce694:steps+=2;
{u32 x=LD(u8,1,(19u+r4),7136916u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ce7b5;
L6ce69f:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),15u,7136929u);
ST(u32,4,(112u+r4),0u,7136937u);
ST(u8,1,(96u+r4),0u,7136945u);
if(((sf^of)|zf))goto L6ce771;
L6ce6bc:steps+=8;
r0=r6;
r5=r6;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r5,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r4),r0,7136967u);
ST(u32,4,(28u+r4),r6,7136971u);
goto L6ce6db;
L6ce6d1:steps+=2;
r7=LD(u32,4,(8547524u),7136977u);
r0=LD(u32,4,(20u+r4),7136983u);
L6ce6db:steps+=6;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),15u,7136989u);
ST(u32,4,(144u+r4),0u,7137000u);
ST(u8,1,(128u+r4),0u,7137011u);
r7=LD(u32,4,(120u+r7),7137019u);
if(((sf^of)|zf))goto L6ce710;
L6ce700:steps+=6;
r2=LD(u32,4,(12u+r7),7137024u);
r1=(4294967280u+r2+(r0<<0));
{u32 x=r1,y=(LD(u32,4,(8u+r7),7137031u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6ce719;
L6ce710:steps+=3;
r0=r5;
r1=r7;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7137049u,7137044u);r4=p;pc=t;goto out;}
L6ce719:steps+=5;
r1=(124u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7137053u);r4=p;}
r2=r0;
r1=r7;
{u32 t=7383136u,p=r4-4;ST(u32,4,p,7137063u,7137058u);r4=p;pc=t;goto out;}
L6ce727:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(112u+r4),7137066u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6ce740;
L6ce731:steps+=4;
r2=(92u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7137077u);r4=p;}
r2=8119412u;
{u32 t=4321424u,p=r4-4;ST(u32,4,p,7137088u,7137083u);r4=p;pc=t;goto out;}
L6ce740:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7137088u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7137090u);r4=p;}
r0=(132u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7137099u);r4=p;}
r1=(104u+r4);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,7137109u,7137104u);r4=p;pc=t;goto out;}
L6ce755:steps+=2;
r1=(124u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7137118u,7137113u);r4=p;pc=t;goto out;}
L6ce75e:steps+=4;
{u32 x=LD(u32,4,(20u+r4),7137118u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,7137118u);}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(28u+r4),7137126u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,7137126u);}
if(!zf){if(steps>=X->end){pc=7136977u;goto out_flags;}goto L6ce6d1;}
L6ce771:steps+=4;
r7=(40u+r3);
r0=r7;
r1=(92u+r4);
{u32 t=5619824u,p=r4-4;ST(u32,4,p,7137151u,7137146u);r4=p;pc=t;goto out;}
L6ce77f:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(18u+r4),((r0>>0)&255u),7137153u);
if(zf)goto L6ce797;
L6ce787:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7137159u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7137161u);r4=p;}
r1=(100u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7137167u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7137175u,7137170u);r4=p;pc=t;goto out;}
L6ce797:steps+=2;
{u32 x=LD(u8,1,(36u+r3),7137175u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ce7a6;
L6ce79d:steps+=2;
ST(u8,1,(36u+r3),0u,7137181u);
ST(u8,1,(18u+r4),0u,7137185u);
L6ce7a6:steps+=2;
r1=(92u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7137199u,7137194u);r4=p;pc=t;goto out;}
L6ce7af:steps+=1;
r7=LD(u32,4,(8547524u),7137199u);
L6ce7b5:steps+=2;
r0=LD(u32,4,(120u+r7),7137205u);
goto L6ce828;
L6ce7ba:steps+=10;
r7=LD(u32,4,(120u+r7),7137210u);
r5=LD(u32,4,(8u+r7),7137213u);
{u32 x=r5,y=(LD(u32,4,(12u+r7),7137216u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7137219u);r4=p;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7137223u);r4=p;}
r7=8157032u;
r6=(44u+r4);
{u32 k=(4u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 t=4547104u,p=r4-4;ST(u32,4,p,7137241u,7137236u);r4=p;pc=t;goto out;}
L6ce7d9:steps+=5;
r1=LD(u32,4,(8547524u),7137241u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7137250u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7137251u);r4=p;}
{u32 t=7192448u,p=r4-4;ST(u32,4,p,7137258u,7137253u);r4=p;pc=t;goto out;}
L6ce7ea:steps+=3;
r1=r6;
ST(u8,1,(19u+r4),((r0>>0)&255u),7137260u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7137269u,7137264u);r4=p;pc=t;goto out;}
L6ce7f5:steps+=8;
r7=LD(u32,4,(8547524u),7137269u);
r3=LD(u32,4,(120u+r7),7137275u);
r6=LD(u32,4,(8u+r3),7137278u);
{u32 x=r6,y=(LD(u32,4,(12u+r3),7137281u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6ce826;
L6ce80d:steps+=2;
{u32 x=LD(u8,1,(19u+r4),7137293u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ce826;
L6ce814:steps+=4;
r0=r6;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
{u32 t=7272048u,p=r4-4;ST(u32,4,p,7137311u,7137306u);r4=p;pc=t;goto out;}
L6ce81f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(18u+r4),!zf,7137313u);
L6ce826:steps+=1;
r0=r3;
L6ce828:steps+=3;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7270768u,p=r4-4;ST(u32,4,p,7137330u,7137325u);r4=p;pc=t;goto out;}
L6ce832:steps+=2;
{u32 x=LD(u8,1,(19u+r4),7137330u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ce8e7;
L6ce83d:steps+=12;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7137343u);r4=p;}
r2=(128u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7137352u);r4=p;}
ST(u32,4,(132u+r4),8160884u,7137353u);
ST(u32,4,(140u+r4),r0,7137364u);
ST(u32,4,(144u+r4),r0,7137371u);
ST(u32,4,(148u+r4),r0,7137378u);
ST(u32,4,(152u+r4),r0,7137385u);
ST(u32,4,(156u+r4),r0,7137392u);
ST(u32,4,(160u+r4),r0,7137399u);
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7137411u,7137406u);r4=p;pc=t;goto out;}
L6ce883:steps+=3;
{u32 x=8157040u,p=r4-4;ST(u32,4,p,x,7137411u);r4=p;}
r1=(96u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7137425u,7137420u);r4=p;pc=t;goto out;}
L6ce891:steps+=3;
r7=(92u+r4);
r3=(124u+r4);
{u32 t=7277344u,p=r4-4;ST(u32,4,p,7137438u,7137433u);r4=p;pc=t;goto out;}
L6ce89e:steps+=2;
{u32 x=LD(u32,4,(116u+r4),7137438u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ce8b2;
L6ce8a5:steps+=3;
r0=LD(u32,4,(96u+r4),7137445u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7137449u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7137455u,7137450u);r4=p;pc=t;goto out;}
L6ce8af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ce8b2:steps+=9;
r1=LD(u32,4,(8547524u),7137458u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(112u+r4),r0,7137466u);
ST(u8,1,(96u+r4),((r0>>0)&255u),7137470u);
ST(u32,4,(116u+r4),15u,7137474u);
r6=LD(u32,4,(4u+r1),7137482u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7137485u);r4=p;}
r7=(128u+r4);
{u32 t=7313632u,p=r4-4;ST(u32,4,p,7137498u,7137493u);r4=p;pc=t;goto out;}
L6ce8da:steps+=2;
r1=r7;
{u32 t=7276640u,p=r4-4;ST(u32,4,p,7137505u,7137500u);r4=p;pc=t;goto out;}
L6ce8e1:steps+=1;
r7=LD(u32,4,(8547524u),7137505u);
L6ce8e7:steps+=2;
r5=LD(u32,4,(24u+r4),7137511u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6ce8ed:steps+=2;
{u32 x=LD(u8,1,(134u+r7),7137517u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ce96f;
L6ce8fa:steps+=2;
{u32 x=LD(u8,1,(18u+r4),7137530u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ce96f;
L6ce901:steps+=11;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,7137537u);r4=p;}
r2=(96u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7137543u);r4=p;}
ST(u32,4,(100u+r4),8160884u,7137544u);
ST(u32,4,(108u+r4),r6,7137552u);
ST(u32,4,(112u+r4),r6,7137556u);
ST(u32,4,(116u+r4),r6,7137560u);
ST(u32,4,(120u+r4),r6,7137564u);
ST(u32,4,(124u+r4),r6,7137568u);
ST(u32,4,(128u+r4),r6,7137572u);
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7137584u,7137579u);r4=p;pc=t;goto out;}
L6ce930:steps+=3;
r0=LD(u32,4,(16u+r5),7137584u);
r7=(92u+r4);
{u32 t=7277296u,p=r4-4;ST(u32,4,p,7137596u,7137591u);r4=p;pc=t;goto out;}
L6ce93c:steps+=4;
r0=LD(u32,4,(8547524u),7137596u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7137601u);r4=p;}
r6=LD(u32,4,(4u+r0),7137602u);
{u32 t=7313632u,p=r4-4;ST(u32,4,p,7137610u,7137605u);r4=p;pc=t;goto out;}
L6ce94a:steps+=7;
r1=LD(u32,4,(8547524u),7137610u);
r2=LD(u32,4,(0u+r1),7137616u);
r0=LD(u32,4,(64u+r2),7137618u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7137621u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7137623u);r4=p;}
ST(u8,1,(132u+r1),0u,7137625u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7137634u,7137632u);r4=p;pc=t;goto out;}
L6ce962:steps+=2;
r1=r7;
{u32 t=7276640u,p=r4-4;ST(u32,4,p,7137641u,7137636u);r4=p;pc=t;goto out;}
L6ce969:steps+=1;
r7=LD(u32,4,(8547524u),7137641u);
L6ce96f:steps+=3;
{u32 x=LD(u8,1,(237u+r7),7137647u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=32797u;
if(!zf)goto L6ce981;
L6ce97d:steps+=1;
r0=LD(u32,4,(32u+r4),7137661u);
L6ce981:steps+=7;
r1=LD(u32,4,(156u+r4),7137665u);
{u32 x=LD(u32,4,r4,7137672u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7137673u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7137674u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7137675u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7137683u,7137678u);r4=p;pc=t;goto out;}
L6ce993:steps+=2;
{u32 x=r4,y=(144u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7137689u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ce9a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7137696u:goto L6ce9a0;
default:goto out_flags;}
L6ce9a0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7137698u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ce9b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7137712u:goto L6ce9b0;
case 7137727u:goto L6ce9bf;
case 7137738u:goto L6ce9ca;
default:goto out_flags;}
L6ce9b0:steps+=3;
r1=LD(u32,4,(8547524u),7137712u);
{u32 x=LD(u8,1,(236u+r1),7137718u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ce9ca;
L6ce9bf:steps+=5;
r0=LD(u32,4,(0u+r1),7137727u);
r2=LD(u32,4,(76u+r0),7137729u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7137732u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7137734u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7137738u,7137736u);r4=p;pc=t;goto out;}
L6ce9ca:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7137740u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ce9d1(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7137745u:goto L6ce9d1;
default:goto out_flags;}
L6ce9d1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7137747u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ce9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7137760u:goto L6ce9e0;
case 7137785u:goto L6ce9f9;
case 7137789u:goto L6ce9fd;
case 7137794u:goto L6cea02;
case 7137807u:goto L6cea0f;
case 7137827u:goto L6cea23;
case 7137847u:goto L6cea37;
case 7137858u:goto L6cea42;
case 7137862u:goto L6cea46;
case 7137867u:goto L6cea4b;
case 7137877u:goto L6cea55;
case 7137889u:goto L6cea61;
case 7137898u:goto L6cea6a;
case 7137909u:goto L6cea75;
case 7137923u:goto L6cea83;
case 7137928u:goto L6cea88;
case 7137933u:goto L6cea8d;
case 7137938u:goto L6cea92;
case 7137943u:goto L6cea97;
case 7137948u:goto L6cea9c;
case 7137951u:goto L6cea9f;
case 7137961u:goto L6ceaa9;
case 7137976u:goto L6ceab8;
case 7137980u:goto L6ceabc;
case 7137984u:goto L6ceac0;
case 7137989u:goto L6ceac5;
case 7137998u:goto L6ceace;
case 7138002u:goto L6cead2;
case 7138007u:goto L6cead7;
case 7138009u:goto L6cead9;
case 7138014u:goto L6ceade;
case 7138016u:goto L6ceae0;
default:goto out_flags;}
L6ce9e0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7137760u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8u+r5),7137766u);
r0=LD(u32,4,(12u+r1),7137769u);
r2=LD(u32,4,(8u+r1),7137772u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7137780u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7137781u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7137782u);r4=p;}
if(!cf)goto L6cea02;
L6ce9f9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cea02;
L6ce9fd:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7137789u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cea0f;
L6cea02:steps+=4;
{u32 x=8085880u,p=r4-4;ST(u32,4,p,x,7137794u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7137799u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7137801u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7137807u,7137802u);r4=p;pc=t;goto out;}
L6cea0f:steps+=9;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,y=(r6)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6cea37;
L6cea23:steps+=10;
r2=LD(u32,4,(8u+r6),7137827u);
r3=7u;
ST(u8,1,(7u+r2),((r3>>0)&255u),7137835u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7137840u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7137841u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7137842u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7137845u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7137846u);r4+=4;goto out;}
L6cea37:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6cead7;
L6cea42:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ceab8;
L6cea46:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7137862u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ceab8;
L6cea4b:steps+=2;
r0=2u;
{u32 t=7272112u,p=r4-4;ST(u32,4,p,7137877u,7137872u);r4=p;pc=t;goto out;}
L6cea55:steps+=4;
r7=r0;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7),7137879u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ceae0;
L6cea61:steps+=3;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7137892u);r4=p;}
{u32 t=7559555u,p=r4-4;ST(u32,4,p,7137898u,7137893u);r4=p;pc=t;goto out;}
L6cea6a:steps+=4;
{u32 x=r0,y=(4294967197u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6cea9f;
L6cea75:steps+=2;
r1=LD(u8,1,(7138060u+r0),7137909u);
{pc=LD(u32,4,(7138032u+(r1<<2)),7137916u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6cea83:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6cea9f;
L6cea88:steps+=2;
{u32 x=r3,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6cea9f;
L6cea8d:steps+=2;
{u32 x=r3,y=(4u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6cea9f;
L6cea92:steps+=2;
{u32 x=r3,y=(8u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6cea9f;
L6cea97:steps+=2;
{u32 x=r3,y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6cea9f;
L6cea9c:steps+=1;
{u32 x=r3,y=(32u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6cea9f:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r7),7137951u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7137889u;goto out_flags;}goto L6cea61;}
L6ceaa9:steps+=9;
r2=LD(u32,4,(8u+r6),7137961u);
ST(u8,1,(7u+r2),((r3>>0)&255u),7137964u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7137969u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7137970u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7137971u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7137974u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7137975u);r4+=4;goto out;}
L6ceab8:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6cead7;
L6ceabc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cead7;
L6ceac0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7137984u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cead2;
L6ceac5:steps+=2;
r7=(16u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7137998u,7137993u);r4=p;pc=t;goto out;}
L6ceace:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cead7;
L6cead2:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7138002u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7138002u;}LOAD_REGS;LOAD_FLAGS;
goto L6cead9;
L6cead7:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7138007u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7138007u;}LOAD_REGS;LOAD_FLAGS;
L6cead9:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7138014u,7138009u);r4=p;pc=t;goto out;}
L6ceade:steps+=1;
r3=r0;
L6ceae0:steps+=9;
r2=LD(u32,4,(8u+r6),7138016u);
{u32 x=LD(u32,4,r4,7138019u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7138020u);r4+=4;r6=x;}
ST(u8,1,(7u+r2),((r3>>0)&255u),7138021u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7138026u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7138029u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7138030u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ceb30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7138096u:goto L6ceb30;
case 7138155u:goto L6ceb6b;
case 7138161u:goto L6ceb71;
case 7138165u:goto L6ceb75;
case 7138197u:goto L6ceb95;
case 7138211u:goto L6ceba3;
case 7138215u:goto L6ceba7;
case 7138223u:goto L6cebaf;
case 7138233u:goto L6cebb9;
case 7138243u:goto L6cebc3;
case 7138246u:goto L6cebc6;
case 7138251u:goto L6cebcb;
case 7138275u:goto L6cebe3;
default:goto out_flags;}
L6ceb30:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7138096u);r4=p;}
{u32 x=7873880u,p=r4-4;ST(u32,4,p,x,7138098u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7138103u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7138109u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7138113u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,7138120u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7138124u);r4=p;}
r0=LD(u32,4,(8474856u),7138125u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7138132u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,7138137u);
r6=LD(u32,4,(56u+r4),7138143u);
r2=LD(u32,4,(12u+r6),7138147u);
{u32 x=r2,y=(LD(u32,4,(8u+r6),7138150u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ceb71;
L6ceb6b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ceb75;
L6ceb71:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6cebcb;
L6ceb75:steps+=8;
ST(u32,4,(32u+r4),15u,7138165u);
ST(u32,4,(28u+r4),r0,7138173u);
ST(u8,1,(12u+r4),((r0>>0)&255u),7138177u);
ST(u32,4,(48u+r4),r0,7138181u);
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7138189u);r4=p;}
r1=r6;
{u32 t=7383136u,p=r4-4;ST(u32,4,p,7138197u,7138192u);r4=p;pc=t;goto out;}
L6ceb95:steps+=4;
r0=LD(u32,4,(16u+r4),7138197u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(32u+r4),7138204u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ceba7;
L6ceba3:steps+=1;
r0=(12u+r4);
L6ceba7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7138215u);r4=p;}
r0=r6;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7138223u,7138218u);r4=p;pc=t;goto out;}
L6cebaf:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(32u+r4),7138226u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cebc6;
L6cebb9:steps+=3;
r1=LD(u32,4,(12u+r4),7138233u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7138237u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7138243u,7138238u);r4=p;pc=t;goto out;}
L6cebc3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cebc6:steps+=1;
r0=1u;
L6cebcb:steps+=7;
r1=LD(u32,4,(40u+r4),7138251u);
ST(u32,4,(0u+X->fs),r1,7138255u);
{u32 x=LD(u32,4,r4,7138262u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7138263u);r4+=4;r6=x;}
r1=LD(u32,4,(28u+r4),7138264u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7138275u,7138270u);r4=p;pc=t;goto out;}
L6cebe3:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7138278u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cebf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7138288u:goto L6cebf0;
case 7138309u:goto L6cec05;
case 7138313u:goto L6cec09;
case 7138318u:goto L6cec0e;
case 7138331u:goto L6cec1b;
default:goto out_flags;}
L6cebf0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7138288u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7138294u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7138295u);r4=p;}
r6=LD(u32,4,(8u+r5),7138296u);
r0=LD(u32,4,(12u+r6),7138299u);
r1=LD(u32,4,(8u+r6),7138302u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6cec0e;
L6cec05:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cec0e;
L6cec09:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7138313u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cec1b;
L6cec0e:steps+=4;
{u32 x=8085880u,p=r4-4;ST(u32,4,p,x,7138318u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7138323u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7138325u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7138331u,7138326u);r4=p;pc=t;goto out;}
L6cec1b:steps+=15;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(8u+r2),7138337u);
r2=LD(u8,1,(7u+r0),7138340u);
ST(u32,4,(4u+r4),r2,7138344u);
ST(u32,4,(0u+r1),3u,7138348u);
r0=1u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7138359u;if(X->exec(X->cpu,17,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7138359u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7138363u;if(X->exec(X->cpu,5,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7138363u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(8u+r6),7138366u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7138366u);}
{u32 x=LD(u32,4,r4,7138370u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7138373u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7138374u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cec50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7138384u:goto L6cec50;
case 7138450u:goto L6cec92;
case 7138458u:goto L6cec9a;
case 7138467u:goto L6ceca3;
case 7138523u:goto L6cecdb;
case 7138558u:goto L6cecfe;
case 7138567u:goto L6ced07;
case 7138581u:goto L6ced15;
case 7138599u:goto L6ced27;
case 7138603u:goto L6ced2b;
case 7138615u:goto L6ced37;
case 7138624u:goto L6ced40;
case 7138632u:goto L6ced48;
case 7138640u:goto L6ced50;
case 7138651u:goto L6ced5b;
case 7138659u:goto L6ced63;
case 7138667u:goto L6ced6b;
case 7138671u:goto L6ced6f;
case 7138680u:goto L6ced78;
case 7138688u:goto L6ced80;
case 7138694u:goto L6ced86;
case 7138702u:goto L6ced8e;
case 7138727u:goto L6ceda7;
case 7138732u:goto L6cedac;
case 7138744u:goto L6cedb8;
case 7138776u:goto L6cedd8;
case 7138791u:goto L6cede7;
case 7138810u:goto L6cedfa;
case 7138815u:goto L6cedff;
case 7138818u:goto L6cee02;
case 7138830u:goto L6cee0e;
case 7138860u:goto L6cee2c;
case 7138864u:goto L6cee30;
case 7138876u:goto L6cee3c;
case 7138883u:goto L6cee43;
case 7138907u:goto L6cee5b;
case 7138925u:goto L6cee6d;
case 7138928u:goto L6cee70;
case 7138952u:goto L6cee88;
case 7138957u:goto L6cee8d;
case 7138970u:goto L6cee9a;
default:goto out_flags;}
L6cec50:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7138384u);r4=p;}
{u32 x=7909672u,p=r4-4;ST(u32,4,p,x,7138386u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7138391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7138397u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7138401u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,7138408u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7138412u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7138413u);r4=p;}
r0=LD(u32,4,(8474856u),7138414u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7138421u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,7138426u);
r6=LD(u32,4,(68u+r4),7138432u);
r0=LD(u32,4,(12u+r6),7138436u);
r1=LD(u32,4,(8u+r6),7138439u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6cee8d;
L6cec92:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ced40;
L6cec9a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7138458u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ced40;
L6ceca3:steps+=19;
r2=LD(u32,4,(0u+r0),7138467u);
ST(u32,4,(0u+r1),r2,7138469u);
r2=LD(u32,4,(8u+r0),7138471u);
ST(u32,4,(8u+r1),r2,7138474u);
r0=LD(u32,4,(12u+r0),7138477u);
ST(u32,4,(12u+r1),r0,7138480u);
r7=16u;
{u32 x=LD(u32,4,(8u+r6),7138488u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7138488u);}
r0=LD(u32,4,(8u+r6),7138491u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7138498u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7138499u);r4=p;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7138504u);r4=p;}
r1=(64u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7138508u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7138509u);r4=p;}
ST(u32,4,(36u+r4),0u,7138510u);
{u32 t=7434144u,p=r4-4;ST(u32,4,p,7138523u,7138518u);r4=p;pc=t;goto out;}
L6cecdb:steps+=12;
r2=LD(u32,4,(0u+r0),7138523u);
r1=LD(u32,4,(8u+r6),7138525u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7138530u);
r2=LD(u32,4,(8u+r0),7138532u);
ST(u32,4,(8u+r1),r2,7138535u);
r0=LD(u32,4,(12u+r0),7138538u);
ST(u32,4,(12u+r1),r0,7138541u);
r0=LD(u32,4,(8u+r6),7138544u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6cee0e;
L6cecfe:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7138558u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cee0e;
L6ced07:steps+=3;
{u32 x=8157080u,p=r4-4;ST(u32,4,p,x,7138567u);r4=p;}
r1=(24u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7138581u,7138576u);r4=p;pc=t;goto out;}
L6ced15:steps+=4;
ST(u32,4,(60u+r4),0u,7138581u);
{u32 x=LD(u32,4,(44u+r4),7138589u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(24u+r4),7138593u);
if(!cf)goto L6ced2b;
L6ced27:steps+=1;
r7=(24u+r4);
L6ced2b:steps+=3;
r0=1u;
r1=r6;
{u32 t=7272112u,p=r4-4;ST(u32,4,p,7138615u,7138610u);r4=p;pc=t;goto out;}
L6ced37:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7138615u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7138616u);r4=p;}
r0=r6;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7138624u,7138619u);r4=p;pc=t;goto out;}
L6ced40:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6cee8d;
L6ced48:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cee8d;
L6ced50:steps+=3;
r2=LD(u32,4,(0u+r0),7138640u);
{u32 x=r2,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cee8d;
L6ced5b:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6cee30;
L6ced63:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cee30;
L6ced6b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L6ced80;
L6ced6f:steps+=2;
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L6cee30;
L6ced78:steps+=3;
r2=LD(u32,4,(8u+r0),7138680u);
r0=LD(u32,4,(8u+r2),7138683u);
goto L6ced86;
L6ced80:steps+=2;
r0=LD(u32,4,(8u+r0),7138688u);
r0=LD(u32,4,(12u+r0),7138691u);
L6ced86:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cee30;
L6ced8e:steps+=7;
ST(u32,4,(8u+r1),r0,7138702u);
ST(u32,4,(0u+r1),6u,7138705u);
r7=16u;
{u32 x=LD(u32,4,(8u+r6),7138716u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7138716u);}
r0=LD(u32,4,(8u+r6),7138719u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6cee02;
L6ceda7:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7138727u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cee02;
L6cedac:steps+=3;
{u32 x=8157108u,p=r4-4;ST(u32,4,p,x,7138732u);r4=p;}
r0=r6;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7138744u,7138739u);r4=p;pc=t;goto out;}
L6cedb8:steps+=11;
r0=LD(u32,4,(8u+r6),7138744u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7138751u);r4=p;}
r1=(4294967264u+r0);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7138755u);r4=p;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7138760u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7138761u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7138762u);r4=p;}
ST(u32,4,(36u+r4),0u,7138763u);
{u32 t=7434144u,p=r4-4;ST(u32,4,p,7138776u,7138771u);r4=p;pc=t;goto out;}
L6cedd8:steps+=6;
r1=LD(u32,4,(8u+r6),7138776u);
r2=LD(u32,4,(0u+r0),7138779u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7138783u);
r2=LD(u32,4,(8u+r0),7138785u);
ST(u32,4,(8u+r1),r2,7138788u);
L6cede7:steps+=7;
r0=LD(u32,4,(12u+r0),7138791u);
ST(u32,4,(12u+r1),r0,7138794u);
r1=LD(u32,4,(8u+r6),7138797u);
r0=(4294967280u+r1);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cedff;
L6cedfa:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7138810u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cee3c;
L6cedff:steps+=1;
r0=(4294967264u+r1);
L6cee02:steps+=3;
ST(u32,4,(8u+r6),r0,7138818u);
ST(u32,4,(0u+r0),0u,7138821u);
{u32 x=LD(u32,4,(8u+r6),7138827u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7138827u);}
L6cee0e:steps+=9;
r0=1u;
r1=LD(u32,4,(52u+r4),7138835u);
ST(u32,4,(0u+X->fs),r1,7138839u);
{u32 x=LD(u32,4,r4,7138846u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7138847u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7138848u);r4+=4;r6=x;}
r1=LD(u32,4,(36u+r4),7138849u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7138860u,7138855u);r4=p;pc=t;goto out;}
L6cee2c:steps+=2;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7138863u);r4+=4;goto out;}
L6cee30:steps+=3;
ST(u32,4,(0u+r1),0u,7138864u);
{u32 x=LD(u32,4,(8u+r6),7138870u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7138870u);}
{if(steps>=X->end){pc=7138830u;goto out_flags;}goto L6cee0e;}
L6cee3c:steps+=3;
r0=(4294967280u+r1);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6cee5b;
L6cee43:steps+=9;
r1=LD(u32,4,(0u+r0),7138883u);
ST(u32,4,(4294967280u+r0),r1,7138885u);
r2=LD(u32,4,(8u+r0),7138888u);
ST(u32,4,(4294967288u+r0),r2,7138891u);
r1=LD(u32,4,(12u+r0),7138894u);
ST(u32,4,(4294967292u+r0),r1,7138897u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7138902u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7138883u;goto out_flags;}goto L6cee43;}
L6cee5b:steps+=6;
r2=4294967280u;
{u32 x=LD(u32,4,(8u+r6),7138912u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7138912u);}
r1=LD(u32,4,(8u+r6),7138915u);
r0=(4294967280u+r1);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6cee88;
L6cee6d:steps+=1;
r1=(0u+r1);
L6cee70:steps+=9;
r1=LD(u32,4,(0u+r0),7138928u);
ST(u32,4,(4294967280u+r0),r1,7138930u);
r1=LD(u32,4,(8u+r0),7138933u);
ST(u32,4,(4294967288u+r0),r1,7138936u);
r1=LD(u32,4,(12u+r0),7138939u);
ST(u32,4,(4294967292u+r0),r1,7138942u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7138947u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7138928u;goto out_flags;}goto L6cee70;}
L6cee88:steps+=2;
{u32 x=LD(u32,4,(8u+r6),7138952u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7138952u);}
{if(steps>=X->end){pc=7138830u;goto out_flags;}goto L6cee0e;}
L6cee8d:steps+=4;
{u32 x=8157116u,p=r4-4;ST(u32,4,p,x,7138957u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7138962u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7138964u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7138970u,7138965u);r4=p;pc=t;goto out;}
L6cee9a:steps+=1;
X->fpc=7138970u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ceea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7138976u:goto L6ceea0;
case 7138999u:goto L6ceeb7;
case 7139003u:goto L6ceebb;
case 7139008u:goto L6ceec0;
case 7139020u:goto L6ceecc;
case 7139027u:goto L6ceed3;
case 7139031u:goto L6ceed7;
case 7139039u:goto L6ceedf;
case 7139041u:goto L6ceee1;
case 7139052u:goto L6ceeec;
case 7139057u:goto L6ceef1;
case 7139061u:goto L6ceef5;
case 7139065u:goto L6ceef9;
case 7139080u:goto L6cef08;
case 7139091u:goto L6cef13;
case 7139095u:goto L6cef17;
case 7139100u:goto L6cef1c;
case 7139109u:goto L6cef25;
case 7139113u:goto L6cef29;
case 7139124u:goto L6cef34;
case 7139135u:goto L6cef3f;
case 7139139u:goto L6cef43;
case 7139144u:goto L6cef48;
case 7139153u:goto L6cef51;
case 7139157u:goto L6cef55;
case 7139171u:goto L6cef63;
case 7139181u:goto L6cef6d;
case 7139214u:goto L6cef8e;
case 7139216u:goto L6cef90;
case 7139240u:goto L6cefa8;
case 7139244u:goto L6cefac;
case 7139249u:goto L6cefb1;
case 7139261u:goto L6cefbd;
case 7139265u:goto L6cefc1;
case 7139270u:goto L6cefc6;
case 7139275u:goto L6cefcb;
case 7139280u:goto L6cefd0;
case 7139291u:goto L6cefdb;
case 7139298u:goto L6cefe2;
case 7139304u:goto L6cefe8;
case 7139308u:goto L6cefec;
case 7139316u:goto L6ceff4;
case 7139326u:goto L6ceffe;
case 7139330u:goto L6cf002;
case 7139335u:goto L6cf007;
case 7139339u:goto L6cf00b;
case 7139348u:goto L6cf014;
case 7139353u:goto L6cf019;
case 7139387u:goto L6cf03b;
case 7139424u:goto L6cf060;
case 7139488u:goto L6cf0a0;
case 7139501u:goto L6cf0ad;
case 7139526u:goto L6cf0c6;
case 7139535u:goto L6cf0cf;
case 7139541u:goto L6cf0d5;
case 7139554u:goto L6cf0e2;
case 7139567u:goto L6cf0ef;
default:goto out_flags;}
L6ceea0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7138976u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7138985u);r4=p;}
r3=LD(u32,4,(8u+r5),7138986u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7138989u);r4=p;}
r6=LD(u32,4,(12u+r3),7138990u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),7138993u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7138996u);r4=p;}
if(!cf)goto L6ceef9;
L6ceeb7:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ceef9;
L6ceebb:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7139003u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ceecc;
L6ceec0:steps+=4;
r6=LD(u32,4,(8u+r6),7139008u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r6,7139014u);
goto L6ceef5;
L6ceecc:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7139027u,7139022u);r4=p;pc=t;goto out;}
L6ceed3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ceedf;
L6ceed7:steps+=3;
r6=LD(u32,4,(8u+r6),7139031u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6ceee1;
L6ceedf:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6ceee1:steps+=4;
r0=LD(u32,4,(16u+r3),7139041u);
r1=LD(u32,4,(60u+r0),7139044u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7139047u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ceef1;
L6ceeec:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7139057u,7139052u);r4=p;pc=t;goto out;}
L6ceef1:steps+=1;
ST(u32,4,(16u+r4),r6,7139057u);
L6ceef5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cef08;
L6ceef9:steps+=5;
r2=LD(u32,4,(7980676u),7139065u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7139071u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7139072u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7139074u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7139080u,7139075u);r4=p;pc=t;goto out;}
L6cef08:steps+=4;
r0=LD(u32,4,(12u+r3),7139080u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),7139086u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6cef63;
L6cef13:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cef63;
L6cef17:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7139095u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cef29;
L6cef1c:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7139109u,7139104u);r4=p;pc=t;goto out;}
L6cef25:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cef63;
L6cef29:steps+=4;
r0=LD(u32,4,(8u+r0),7139113u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,7139118u);
if(!zf)goto L6cef6d;
L6cef34:steps+=4;
r0=LD(u32,4,(12u+r3),7139124u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),7139130u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6cef55;
L6cef3f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cef55;
L6cef43:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7139139u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cef6d;
L6cef48:steps+=2;
r7=(48u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7139153u,7139148u);r4=p;pc=t;goto out;}
L6cef51:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cef6d;
L6cef55:steps+=5;
r0=LD(u32,4,(7980672u),7139157u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7139162u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7139163u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7139165u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7139171u,7139166u);r4=p;pc=t;goto out;}
L6cef63:steps+=2;
ST(u32,4,(12u+r4),0u,7139171u);
{if(steps>=X->end){pc=7139124u;goto out_flags;}goto L6cef34;}
L6cef6d:steps+=7;
r1=LD(u32,4,(12u+r4),7139181u);
r6=LD(u32,4,(8547524u),7139185u);
{u32 x=r6,y=(480u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(20u+r4);
r0=(24u+r4);
ST(u32,4,(20u+r4),r1,7139205u);
{u32 t=7214224u,p=r4-4;ST(u32,4,p,7139214u,7139209u);r4=p;pc=t;goto out;}
L6cef8e:steps+=1;
r7=r7;
L6cef90:steps+=6;
r0=LD(u32,4,(8547524u),7139216u);
r6=LD(u32,4,(24u+r4),7139221u);
r7=LD(u32,4,(484u+r0),7139225u);
{u32 x=r0,y=(480u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cefac;
L6cefa8:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cefb1;
L6cefac:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7139249u,7139244u);r4=p;pc=t;goto out;}
L6cefb1:steps+=3;
r3=LD(u32,4,(28u+r4),7139249u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cf03b;
L6cefbd:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cefc6;
L6cefc1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7139270u,7139265u);r4=p;pc=t;goto out;}
L6cefc6:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),7139270u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cefd0;
L6cefcb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7139280u,7139275u);r4=p;pc=t;goto out;}
L6cefd0:steps+=4;
r3=LD(u32,4,(16u+r3),7139280u);
r2=LD(u32,4,(12u+r4),7139283u);
{u32 x=LD(u32,4,(0u+r3),7139287u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cf03b;
L6cefdb:steps+=2;
r1=LD(u32,4,(16u+r4),7139291u);
r0=LD(u32,4,(12u+r3),7139295u);
L6cefe2:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7139298u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(0u+r1),7139300u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cf002;
L6cefe8:steps+=2;
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ceffe;
L6cefec:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1u+r0),7139308u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(1u+r1),7139311u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cf002;
L6ceff4:steps+=4;
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7139298u;goto out_flags;}goto L6cefe2;}
L6ceffe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6cf007;
L6cf002:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6cf007:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cf019;
L6cf00b:steps+=2;
r6=(24u+r4);
{u32 t=7244544u,p=r4-4;ST(u32,4,p,7139348u,7139343u);r4=p;pc=t;goto out;}
L6cf014:steps+=1;
{if(steps>=X->end){pc=7139216u;goto out_flags;}goto L6cef90;}
L6cf019:steps+=13;
r1=LD(u32,4,(8u+r5),7139353u);
r0=LD(u32,4,(8u+r1),7139356u);
ST(u32,4,(0u+r0),8u,7139359u);
r2=LD(u32,4,(4u+r3),7139365u);
ST(u32,4,(8u+r0),r2,7139368u);
{u32 x=LD(u32,4,(8u+r1),7139371u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,7139371u);}
r0=1u;
{u32 x=LD(u32,4,r4,7139380u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7139381u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7139382u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7139385u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7139386u);r4+=4;goto out;}
L6cf03b:steps+=11;
r0=LD(u32,4,(8u+r5),7139387u);
r1=LD(u32,4,(8u+r0),7139390u);
{u32 x=LD(u32,4,r4,7139393u);r4+=4;r7=x;}
ST(u32,4,(0u+r1),0u,7139394u);
{u32 x=LD(u32,4,(8u+r0),7139400u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7139400u);}
{u32 x=LD(u32,4,r4,7139404u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7139410u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7139413u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7139414u);r4+=4;goto out;}
L6cf060:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7139424u);r4=p;}
r5=r4;
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,7139427u);r4=p;}
{u32 x=8448344u,p=r4-4;ST(u32,4,p,x,7139429u);r4=p;}
{u32 x=7631664u,p=r4-4;ST(u32,4,p,x,7139434u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7139439u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7139445u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7139449u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7139450u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7139451u);r4=p;}
r0=LD(u32,4,(8474856u),7139452u);
{u32 x=LD(u32,4,(4294967288u+r5),7139457u),y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967288u+r5),z,7139457u);}
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7139462u);r4=p;}
r0=(4294967280u+r5);
ST(u32,4,(0u+X->fs),r0,7139466u);
ST(u32,4,(4294967272u+r5),r4,7139472u);
r6=1u;
r3=LD(u32,4,(8u+r5),7139480u);
{u32 t=7285936u,p=r4-4;ST(u32,4,p,7139488u,7139483u);r4=p;pc=t;goto out;}
L6cf0a0:steps+=3;
ST(u32,4,(4294967292u+r5),0u,7139488u);
{u32 x=LD(u8,1,(4u+r0),7139495u),y=(6u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cf0c6;
L6cf0ad:steps+=6;
r1=LD(u32,4,(8u+r3),7139501u);
ST(u32,4,(0u+r1),6u,7139504u);
ST(u32,4,(8u+r1),r0,7139510u);
{u32 x=LD(u32,4,(8u+r3),7139513u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7139513u);}
ST(u32,4,(4294967292u+r5),4294967294u,7139517u);
goto L6cf0ef;
L6cf0c6:steps+=2;
ST(u32,4,(4294967292u+r5),4294967294u,7139526u);
goto L6cf0e2;
L6cf0cf:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,7139540u);r4+=4;goto out;}
L6cf0d5:steps+=3;
r4=LD(u32,4,(4294967272u+r5),7139541u);
ST(u32,4,(4294967292u+r5),4294967294u,7139544u);
r3=LD(u32,4,(8u+r5),7139551u);
L6cf0e2:steps+=3;
r0=LD(u32,4,(8u+r3),7139554u);
ST(u32,4,(0u+r0),0u,7139557u);
{u32 x=LD(u32,4,(8u+r3),7139563u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7139563u);}
L6cf0ef:steps+=10;
r0=1u;
r1=LD(u32,4,(4294967280u+r5),7139572u);
ST(u32,4,(0u+X->fs),r1,7139575u);
{u32 x=LD(u32,4,r4,7139582u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7139583u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7139584u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7139585u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7139588u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7139589u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cf110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7139600u:goto L6cf110;
case 7139619u:goto L6cf123;
case 7139627u:goto L6cf12b;
case 7139638u:goto L6cf136;
case 7139649u:goto L6cf141;
case 7139657u:goto L6cf149;
case 7139666u:goto L6cf152;
case 7139696u:goto L6cf170;
case 7139710u:goto L6cf17e;
case 7139717u:goto L6cf185;
case 7139726u:goto L6cf18e;
case 7139734u:goto L6cf196;
case 7139740u:goto L6cf19c;
case 7139748u:goto L6cf1a4;
case 7139774u:goto L6cf1be;
case 7139783u:goto L6cf1c7;
case 7139795u:goto L6cf1d3;
case 7139827u:goto L6cf1f3;
case 7139865u:goto L6cf219;
case 7139873u:goto L6cf221;
case 7139883u:goto L6cf22b;
case 7139888u:goto L6cf230;
case 7139913u:goto L6cf249;
case 7139931u:goto L6cf25b;
case 7139936u:goto L6cf260;
case 7139961u:goto L6cf279;
case 7139979u:goto L6cf28b;
case 7139992u:goto L6cf298;
case 7140003u:goto L6cf2a3;
case 7140016u:goto L6cf2b0;
case 7140027u:goto L6cf2bb;
case 7140040u:goto L6cf2c8;
case 7140048u:goto L6cf2d0;
case 7140056u:goto L6cf2d8;
case 7140065u:goto L6cf2e1;
case 7140072u:goto L6cf2e8;
case 7140076u:goto L6cf2ec;
case 7140081u:goto L6cf2f1;
case 7140091u:goto L6cf2fb;
case 7140095u:goto L6cf2ff;
case 7140101u:goto L6cf305;
case 7140112u:goto L6cf310;
case 7140135u:goto L6cf327;
case 7140139u:goto L6cf32b;
case 7140146u:goto L6cf332;
case 7140162u:goto L6cf342;
case 7140180u:goto L6cf354;
case 7140193u:goto L6cf361;
case 7140206u:goto L6cf36e;
default:goto out_flags;}
L6cf110:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7139600u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7139601u);r4=p;}
r6=r0;
r0=LD(u32,4,(12u+r6),7139604u);
r1=LD(u32,4,(8u+r6),7139607u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7139612u);r4=p;}
if(!cf)goto L6cf361;
L6cf123:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cf2c8;
L6cf12b:steps+=3;
r2=LD(u32,4,(0u+r0),7139627u);
{u32 x=r2,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cf2c8;
L6cf136:steps+=3;
r2=(16u+r0);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6cf2bb;
L6cf141:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cf2bb;
L6cf149:steps+=2;
{u32 x=LD(u32,4,(0u+r2),7139657u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cf2bb;
L6cf152:steps+=10;
r2=LD(u32,4,(0u+r0),7139666u);
ST(u32,4,(0u+r1),r2,7139668u);
r2=LD(u32,4,(8u+r0),7139670u);
ST(u32,4,(8u+r1),r2,7139673u);
r0=LD(u32,4,(12u+r0),7139676u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7139679u);r4=p;}
ST(u32,4,(12u+r1),r0,7139680u);
{u32 x=LD(u32,4,(8u+r6),7139683u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7139683u);}
r5=1u;
r4=(0u+r4);
L6cf170:steps+=4;
r0=LD(u32,4,(8u+r6),7139696u);
r1=(4294967280u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cf298;
L6cf17e:steps+=3;
r2=LD(u32,4,(0u+r1),7139710u);
{u32 x=r2,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L6cf196;
L6cf185:steps+=2;
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L6cf298;
L6cf18e:steps+=3;
r1=LD(u32,4,(8u+r1),7139726u);
r1=LD(u32,4,(8u+r1),7139729u);
goto L6cf19c;
L6cf196:steps+=2;
r2=LD(u32,4,(8u+r1),7139734u);
r1=LD(u32,4,(12u+r2),7139737u);
L6cf19c:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cf298;
L6cf1a4:steps+=7;
ST(u32,4,(8u+r0),r1,7139748u);
ST(u32,4,(0u+r0),6u,7139751u);
{u32 x=LD(u32,4,(8u+r6),7139757u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7139757u);}
r7=LD(u32,4,(8u+r6),7139761u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=7271136u,p=r4-4;ST(u32,4,p,7139774u,7139769u);r4=p;pc=t;goto out;}
L6cf1be:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cf2a3;
L6cf1c7:steps+=3;
{u32 x=8157108u,p=r4-4;ST(u32,4,p,x,7139783u);r4=p;}
r0=r6;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7139795u,7139790u);r4=p;pc=t;goto out;}
L6cf1d3:steps+=11;
r0=LD(u32,4,(8u+r6),7139795u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7139802u);r4=p;}
r1=(4294967264u+r0);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7139806u);r4=p;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7139811u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7139812u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7139813u);r4=p;}
ST(u32,4,(36u+r4),0u,7139814u);
{u32 t=7434144u,p=r4-4;ST(u32,4,p,7139827u,7139822u);r4=p;pc=t;goto out;}
L6cf1f3:steps+=12;
r2=LD(u32,4,(0u+r0),7139827u);
r1=LD(u32,4,(8u+r6),7139829u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7139835u);
r2=LD(u32,4,(8u+r0),7139837u);
ST(u32,4,(8u+r1),r2,7139840u);
r0=LD(u32,4,(12u+r0),7139843u);
ST(u32,4,(12u+r1),r0,7139846u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2u;
{u32 t=7271552u,p=r4-4;ST(u32,4,p,7139865u,7139860u);r4=p;pc=t;goto out;}
L6cf219:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cf2b0;
L6cf221:steps+=4;
r1=LD(u32,4,(8u+r6),7139873u);
r0=(4294967280u+r1);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6cf249;
L6cf22b:steps+=1;
goto L6cf230;
L6cf230:steps+=9;
r1=LD(u32,4,(0u+r0),7139888u);
ST(u32,4,(4294967280u+r0),r1,7139890u);
r2=LD(u32,4,(8u+r0),7139893u);
ST(u32,4,(4294967288u+r0),r2,7139896u);
r1=LD(u32,4,(12u+r0),7139899u);
ST(u32,4,(4294967292u+r0),r1,7139902u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7139908u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7139888u;goto out_flags;}goto L6cf230;}
L6cf249:steps+=6;
r2=4294967280u;
{u32 x=LD(u32,4,(8u+r6),7139918u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7139918u);}
r1=LD(u32,4,(8u+r6),7139921u);
r0=(4294967280u+r1);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6cf279;
L6cf25b:steps+=1;
goto L6cf260;
L6cf260:steps+=9;
r1=LD(u32,4,(0u+r0),7139936u);
ST(u32,4,(4294967280u+r0),r1,7139938u);
r1=LD(u32,4,(8u+r0),7139941u);
ST(u32,4,(4294967288u+r0),r1,7139944u);
r1=LD(u32,4,(12u+r0),7139947u);
ST(u32,4,(4294967292u+r0),r1,7139950u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7139956u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7139936u;goto out_flags;}goto L6cf260;}
L6cf279:steps+=5;
{u32 x=LD(u32,4,(8u+r6),7139961u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7139961u);}
r0=LD(u32,4,(8u+r6),7139964u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7139696u;goto out_flags;}goto L6cf170;}
L6cf28b:steps+=8;
{u32 x=LD(u32,4,r4,7139979u);r4+=4;r5=x;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,7139983u);
{u32 x=LD(u32,4,r4,7139986u);r4+=4;r7=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,7139989u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7139990u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7139991u);r4+=4;goto out;}
L6cf298:steps+=7;
{u32 x=LD(u32,4,(8u+r6),7139992u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7139992u);}
{u32 x=LD(u32,4,r4,7139996u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7139997u);r4+=4;r7=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,7140000u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7140001u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7140002u);r4+=4;goto out;}
L6cf2a3:steps+=8;
{u32 x=r7,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,r4,7140006u);r4+=4;r5=x;}
ST(u32,4,(8u+r6),r7,7140007u);
{u32 x=LD(u32,4,r4,7140010u);r4+=4;r7=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,7140013u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7140014u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7140015u);r4+=4;goto out;}
L6cf2b0:steps+=7;
{u32 x=LD(u32,4,(8u+r6),7140016u),y=(4294967248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7140016u);}
{u32 x=LD(u32,4,r4,7140020u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7140021u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,7140024u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7140025u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7140026u);r4+=4;goto out;}
L6cf2bb:steps+=4;
{u32 x=8085880u,p=r4-4;ST(u32,4,p,x,7140027u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7140032u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7140034u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7140040u,7140035u);r4=p;pc=t;goto out;}
L6cf2c8:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6cf361;
L6cf2d0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cf361;
L6cf2d8:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7140056u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cf361;
L6cf2e1:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6cf354;
L6cf2e8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cf354;
L6cf2ec:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7140076u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cf354;
L6cf2f1:steps+=2;
r0=1u;
{u32 t=7273696u,p=r4-4;ST(u32,4,p,7140091u,7140086u);r4=p;pc=t;goto out;}
L6cf2fb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cf305;
L6cf2ff:steps+=5;
{u32 x=LD(u32,4,r4,7140095u);r4+=4;r7=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,7140098u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7140099u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7140100u);r4+=4;goto out;}
L6cf305:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7140101u);r4=p;}
r0=4294957296u;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,7140112u,7140107u);r4=p;pc=t;goto out;}
L6cf310:steps+=9;
r0=LD(u32,4,(12u+r6),7140112u);
r2=LD(u32,4,(8u+r6),7140115u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(4294967280u+r2);
if(zf)goto L6cf342;
L6cf327:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cf342;
L6cf32b:steps+=2;
r0=r7;
{u32 t=7305680u,p=r4-4;ST(u32,4,p,7140146u,7140141u);r4=p;pc=t;goto out;}
L6cf332:steps+=9;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r7,7140150u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,7140156u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7140159u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7140160u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7140161u);r4+=4;goto out;}
L6cf342:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r7,7140168u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,7140174u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7140177u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7140178u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7140179u);r4+=4;goto out;}
L6cf354:steps+=4;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7140180u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7140185u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7140187u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7140193u,7140188u);r4=p;pc=t;goto out;}
L6cf361:steps+=4;
{u32 x=8157132u,p=r4-4;ST(u32,4,p,x,7140193u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7140198u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7140200u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7140206u,7140201u);r4=p;pc=t;goto out;}
L6cf36e:steps+=1;
X->fpc=7140206u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cf370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7140208u:goto L6cf370;
case 7140220u:goto L6cf37c;
default:goto out_flags;}
L6cf370:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7140208u);r4=p;}
r6=LD(u32,4,(8u+r4),7140209u);
r0=r6;
{u32 t=7139600u,p=r4-4;ST(u32,4,p,7140220u,7140215u);r4=p;pc=t;goto out;}
L6cf37c:steps+=12;
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=0u;
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r6),7140231u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r0),1u,7140237u);
ST(u32,4,(8u+r0),r1,7140243u);
{u32 x=LD(u32,4,(8u+r6),7140246u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7140246u);}
r0=1u;
{u32 x=LD(u32,4,r4,7140255u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7140256u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cf3b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7140272u:goto L6cf3b0;
case 7140290u:goto L6cf3c2;
case 7140294u:goto L6cf3c6;
case 7140299u:goto L6cf3cb;
case 7140307u:goto L6cf3d3;
case 7140312u:goto L6cf3d8;
case 7140316u:goto L6cf3dc;
case 7140324u:goto L6cf3e4;
case 7140326u:goto L6cf3e6;
case 7140337u:goto L6cf3f1;
case 7140344u:goto L6cf3f8;
case 7140368u:goto L6cf410;
case 7140377u:goto L6cf419;
case 7140390u:goto L6cf426;
case 7140401u:goto L6cf431;
case 7140405u:goto L6cf435;
case 7140420u:goto L6cf444;
case 7140427u:goto L6cf44b;
case 7140437u:goto L6cf455;
case 7140440u:goto L6cf458;
default:goto out_flags;}
L6cf3b0:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7140275u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7140276u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7140277u);r4=p;}
r7=LD(u32,4,(44u+r4),7140278u);
r6=LD(u32,4,(8u+r7),7140282u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L6cf3c6;
L6cf3c2:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6cf3f8;
L6cf3c6:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7140294u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cf3d3;
L6cf3cb:steps+=3;
r6=LD(u32,4,(8u+r6),7140299u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6cf3f8;
L6cf3d3:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7140312u,7140307u);r4=p;pc=t;goto out;}
L6cf3d8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cf3e4;
L6cf3dc:steps+=3;
r6=LD(u32,4,(8u+r6),7140316u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6cf3e6;
L6cf3e4:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6cf3e6:steps+=4;
r0=LD(u32,4,(16u+r7),7140326u);
r1=LD(u32,4,(60u+r0),7140329u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7140332u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cf3f8;
L6cf3f1:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7140344u,7140339u);r4=p;pc=t;goto out;}
L6cf3f8:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
ST(u32,4,(36u+r4),15u,7140348u);
ST(u32,4,(32u+r4),r3,7140356u);
ST(u8,1,(16u+r4),((r3>>0)&255u),7140360u);
r2=(1u+r0);

L6cf410:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7140368u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7140368u;goto out_flags;}goto L6cf410;}
L6cf419:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7140379u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7140380u);r4=p;}
r1=(20u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7140390u,7140385u);r4=p;pc=t;goto out;}
L6cf426:steps+=3;
{u32 x=LD(u32,4,(36u+r4),7140390u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(16u+r4),7140395u);
if(!cf)goto L6cf435;
L6cf431:steps+=1;
r0=(16u+r4);
L6cf435:steps+=5;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7140405u);r4=p;}
{u32 x=8157148u,p=r4-4;ST(u32,4,p,x,7140407u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7140412u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7140413u);r4=p;}
{u32 t=LD(u32,4,(7963496u),7140414u),p=r4-4;ST(u32,4,p,7140420u,7140414u);r4=p;pc=t;goto out;}
L6cf444:steps+=2;
{u32 x=LD(u32,4,(36u+r4),7140420u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cf458;
L6cf44b:steps+=3;
r2=LD(u32,4,(16u+r4),7140427u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7140431u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7140437u,7140432u);r4=p;pc=t;goto out;}
L6cf455:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cf458:steps+=6;
{u32 x=LD(u32,4,r4,7140440u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7140441u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7140444u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7140448u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cf470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7140464u:goto L6cf470;
case 7140552u:goto L6cf4c8;
case 7140560u:goto L6cf4d0;
case 7140576u:goto L6cf4e0;
case 7140588u:goto L6cf4ec;
case 7140632u:goto L6cf518;
case 7140639u:goto L6cf51f;
case 7140657u:goto L6cf531;
case 7140667u:goto L6cf53b;
case 7140670u:goto L6cf53e;
case 7140682u:goto L6cf54a;
case 7140704u:goto L6cf560;
case 7140712u:goto L6cf568;
case 7140717u:goto L6cf56d;
case 7140730u:goto L6cf57a;
case 7140749u:goto L6cf58d;
case 7140767u:goto L6cf59f;
case 7140777u:goto L6cf5a9;
case 7140780u:goto L6cf5ac;
case 7140816u:goto L6cf5d0;
case 7140833u:goto L6cf5e1;
case 7140843u:goto L6cf5eb;
case 7140846u:goto L6cf5ee;
case 7140862u:goto L6cf5fe;
case 7140868u:goto L6cf604;
case 7140903u:goto L6cf627;
default:goto out_flags;}
L6cf470:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7140464u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7140470u);r4=p;}
{u32 x=7907462u,p=r4-4;ST(u32,4,p,x,7140472u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7140477u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7140483u);r4=p;}
{u32 x=r4,y=(168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7140490u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(160u+r4),r0,7140497u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7140504u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7140505u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7140506u);r4=p;}
r0=LD(u32,4,(8474856u),7140507u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7140514u);r4=p;}
r0=(184u+r4);
ST(u32,4,(0u+X->fs),r0,7140522u);
r6=LD(u32,4,(8u+r5),7140528u);
r7=(76u+r4);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
ST(u32,4,(16u+r4),0u,7140539u);
{u32 t=7279824u,p=r4-4;ST(u32,4,p,7140552u,7140547u);r4=p;pc=t;goto out;}
L6cf4c8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cf5fe;
L6cf4d0:steps+=4;
{u32 x=8042528u,p=r4-4;ST(u32,4,p,x,7140560u);r4=p;}
r0=(80u+r4);
r3=r6;
{u32 t=7281056u,p=r4-4;ST(u32,4,p,7140576u,7140571u);r4=p;pc=t;goto out;}
L6cf4e0:steps+=4;
r0=LD(u32,4,(96u+r4),7140576u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(0u+r0),7140583u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cf54a;
L6cf4ec:steps+=12;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=15u;
ST(u32,4,(72u+r4),r7,7140595u);
ST(u32,4,(68u+r4),r3,7140599u);
ST(u8,1,(52u+r4),((r3>>0)&255u),7140603u);
r1=(48u+r4);
ST(u32,4,(192u+r4),r3,7140611u);
r2=LD(u32,4,(96u+r4),7140618u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7140622u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7140623u);r4=p;}
r1=(1u+r0);
{u32 t=7294384u,p=r4-4;ST(u32,4,p,7140632u,7140627u);r4=p;pc=t;goto out;}
L6cf518:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cf56d;
L6cf51f:steps+=3;
ST(u32,4,(192u+r4),4294967295u,7140639u);
{u32 x=LD(u32,4,(72u+r4),7140650u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cf53e;
L6cf531:steps+=3;
r0=LD(u32,4,(52u+r4),7140657u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7140661u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7140667u,7140662u);r4=p;pc=t;goto out;}
L6cf53b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cf53e:steps+=3;
ST(u32,4,(72u+r4),r7,7140670u);
ST(u32,4,(68u+r4),r3,7140674u);
ST(u8,1,(52u+r4),((r3>>0)&255u),7140678u);
L6cf54a:steps+=6;
r1=LD(u32,4,(16u+r4),7140682u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(76u+r4);
r2=r6;
ST(u32,4,(16u+r4),r1,7140695u);
{u32 t=7279824u,p=r4-4;ST(u32,4,p,7140704u,7140699u);r4=p;pc=t;goto out;}
L6cf560:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7140560u;goto out_flags;}goto L6cf4d0;}
L6cf568:steps+=1;
goto L6cf5fe;
L6cf56d:steps+=3;
r7=(48u+r4);
r0=(20u+r4);
{u32 t=7127424u,p=r4-4;ST(u32,4,p,7140730u,7140725u);r4=p;pc=t;goto out;}
L6cf57a:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7140730u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7140732u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7140733u);r4=p;}
r1=r7;
ST(u8,1,(204u+r4),1u,7140736u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7140749u,7140744u);r4=p;pc=t;goto out;}
L6cf58d:steps+=4;
r7=16u;
ST(u8,1,(192u+r4),((r3>>0)&255u),7140754u);
{u32 x=LD(u32,4,(44u+r4),7140761u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cf5ac;
L6cf59f:steps+=3;
r1=LD(u32,4,(24u+r4),7140767u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7140771u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7140777u,7140772u);r4=p;pc=t;goto out;}
L6cf5a9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cf5ac:steps+=10;
r1=LD(u32,4,(8547524u),7140780u);
ST(u32,4,(44u+r4),15u,7140786u);
ST(u32,4,(40u+r4),r3,7140794u);
ST(u8,1,(24u+r4),((r3>>0)&255u),7140798u);
r2=LD(u32,4,(0u+r1),7140802u);
r2=LD(u32,4,(60u+r2),7140804u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,7140807u);r4=p;}
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7140813u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7140816u,7140814u);r4=p;pc=t;goto out;}
L6cf5d0:steps+=3;
ST(u32,4,(192u+r4),4294967295u,7140816u);
{u32 x=LD(u32,4,(72u+r4),7140827u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cf5ee;
L6cf5e1:steps+=3;
r0=LD(u32,4,(52u+r4),7140833u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7140837u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7140843u,7140838u);r4=p;pc=t;goto out;}
L6cf5eb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cf5ee:steps+=3;
ST(u32,4,(72u+r4),15u,7140846u);
ST(u32,4,(68u+r4),r3,7140854u);
ST(u8,1,(52u+r4),((r3>>0)&255u),7140858u);
L6cf5fe:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7140862u);r4=p;}
{u32 t=7304528u,p=r4-4;ST(u32,4,p,7140868u,7140863u);r4=p;pc=t;goto out;}
L6cf604:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(184u+r4),7140871u);
ST(u32,4,(0u+X->fs),r1,7140878u);
{u32 x=LD(u32,4,r4,7140885u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7140886u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7140887u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7140888u);r4+=4;r3=x;}
r1=LD(u32,4,(160u+r4),7140889u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7140903u,7140898u);r4=p;pc=t;goto out;}
L6cf627:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7140905u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7140906u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cf630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7140912u:goto L6cf630;
case 7140990u:goto L6cf67e;
case 7140998u:goto L6cf686;
case 7141006u:goto L6cf68e;
case 7141013u:goto L6cf695;
case 7141021u:goto L6cf69d;
case 7141028u:goto L6cf6a4;
case 7141030u:goto L6cf6a6;
case 7141075u:goto L6cf6d3;
case 7141082u:goto L6cf6da;
case 7141089u:goto L6cf6e1;
case 7141093u:goto L6cf6e5;
case 7141097u:goto L6cf6e9;
case 7141102u:goto L6cf6ee;
case 7141110u:goto L6cf6f6;
case 7141117u:goto L6cf6fd;
case 7141121u:goto L6cf701;
case 7141129u:goto L6cf709;
case 7141131u:goto L6cf70b;
case 7141142u:goto L6cf716;
case 7141149u:goto L6cf71d;
case 7141151u:goto L6cf71f;
case 7141156u:goto L6cf724;
case 7141165u:goto L6cf72d;
case 7141171u:goto L6cf733;
case 7141178u:goto L6cf73a;
case 7141187u:goto L6cf743;
case 7141193u:goto L6cf749;
case 7141212u:goto L6cf75c;
case 7141221u:goto L6cf765;
case 7141227u:goto L6cf76b;
case 7141236u:goto L6cf774;
case 7141239u:goto L6cf777;
case 7141252u:goto L6cf784;
case 7141264u:goto L6cf790;
case 7141272u:goto L6cf798;
case 7141286u:goto L6cf7a6;
case 7141314u:goto L6cf7c2;
case 7141323u:goto L6cf7cb;
case 7141335u:goto L6cf7d7;
case 7141340u:goto L6cf7dc;
case 7141361u:goto L6cf7f1;
case 7141371u:goto L6cf7fb;
case 7141374u:goto L6cf7fe;
case 7141378u:goto L6cf802;
case 7141408u:goto L6cf820;
case 7141415u:goto L6cf827;
case 7141429u:goto L6cf835;
case 7141470u:goto L6cf85e;
case 7141497u:goto L6cf879;
case 7141527u:goto L6cf897;
case 7141538u:goto L6cf8a2;
case 7141548u:goto L6cf8ac;
case 7141551u:goto L6cf8af;
case 7141574u:goto L6cf8c6;
case 7141584u:goto L6cf8d0;
case 7141587u:goto L6cf8d3;
case 7141612u:goto L6cf8ec;
case 7141622u:goto L6cf8f6;
case 7141625u:goto L6cf8f9;
case 7141637u:goto L6cf905;
case 7141666u:goto L6cf922;
case 7141700u:goto L6cf944;
case 7141705u:goto L6cf949;
case 7141727u:goto L6cf95f;
case 7141732u:goto L6cf964;
case 7141747u:goto L6cf973;
case 7141752u:goto L6cf978;
case 7141761u:goto L6cf981;
default:goto out_flags;}
L6cf630:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7140912u);r4=p;}
{u32 x=7909608u,p=r4-4;ST(u32,4,p,x,7140914u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7140919u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7140925u);r4=p;}
{u32 x=r4,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7140932u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(124u+r4),r0,7140939u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7140943u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7140944u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7140945u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7140946u);r4=p;}
r0=LD(u32,4,(8474856u),7140947u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7140954u);r4=p;}
r0=(148u+r4);
ST(u32,4,(0u+X->fs),r0,7140962u);
r0=LD(u32,4,(8547524u),7140968u);
r5=LD(u32,4,(164u+r4),7140973u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(288u+r0),7140982u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cf695;
L6cf67e:steps+=2;
{u32 x=LD(u32,4,(312u+r0),7140990u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cf68e;
L6cf686:steps+=2;
{u32 x=LD(u8,1,(320u+r0),7140998u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cf695;
L6cf68e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6cf802;
L6cf695:steps+=3;
r1=LD(u32,4,(4u+r0),7141013u);
{u32 x=LD(u32,4,(60u+r1),7141016u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cf6a6;
L6cf69d:steps+=2;
r3=r0;
{u32 t=7185824u,p=r4-4;ST(u32,4,p,7141028u,7141023u);r4=p;pc=t;goto out;}
L6cf6a4:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6cf6a6:steps+=9;
ST(u32,4,(140u+r4),15u,7141030u);
ST(u32,4,(136u+r4),r3,7141041u);
ST(u8,1,(120u+r4),((r3>>0)&255u),7141048u);
ST(u32,4,(156u+r4),r3,7141052u);
r0=LD(u32,4,(8u+r5),7141059u);
r2=r0;
{u32 x=r2,y=(LD(u32,4,(12u+r5),7141064u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6cf733;
L6cf6d3:steps+=3;
r6=(4294967280u+r0);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cf733;
L6cf6da:steps+=3;
r0=LD(u32,4,(0u+r6),7141082u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cf733;
L6cf6e1:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cf6e9;
L6cf6e5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6cf71f;
L6cf6e9:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cf6f6;
L6cf6ee:steps+=3;
r6=LD(u32,4,(8u+r6),7141102u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6cf71f;
L6cf6f6:steps+=2;
r7=r5;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7141117u,7141112u);r4=p;pc=t;goto out;}
L6cf6fd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cf709;
L6cf701:steps+=3;
r6=LD(u32,4,(8u+r6),7141121u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6cf70b;
L6cf709:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6cf70b:steps+=4;
r0=LD(u32,4,(16u+r5),7141131u);
r1=LD(u32,4,(60u+r0),7141134u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7141137u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cf71f;
L6cf716:steps+=2;
r3=r5;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7141149u,7141144u);r4=p;pc=t;goto out;}
L6cf71d:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6cf71f:steps+=2;
r0=r6;
r2=(1u+r0);
L6cf724:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7141156u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7141156u;goto out_flags;}goto L6cf724;}
L6cf72d:steps+=4;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7141167u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7141168u);r4=p;}
goto L6cf73a;
L6cf733:steps+=2;
{u32 x=45u,p=r4-4;ST(u32,4,p,x,7141171u);r4=p;}
{u32 x=8157176u,p=r4-4;ST(u32,4,p,x,7141173u);r4=p;}
L6cf73a:steps+=2;
r1=(124u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7141187u,7141182u);r4=p;pc=t;goto out;}
L6cf743:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7141187u);r4=p;}
{u32 t=7140464u,p=r4-4;ST(u32,4,p,7141193u,7141188u);r4=p;pc=t;goto out;}
L6cf749:steps+=6;
r6=LD(u32,4,(7962760u),7141193u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,7141202u);r4=p;}
{u32 x=4294967285u,p=r4-4;ST(u32,4,p,x,7141204u);r4=p;}
ST(u32,4,(36u+r4),r0,7141206u);
{u32 t=r6,p=r4-4;ST(u32,4,p,7141212u,7141210u);r4=p;pc=t;goto out;}
L6cf75c:steps+=3;
r7=LD(u32,4,(7962764u),7141212u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7141218u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7141221u,7141219u);r4=p;pc=t;goto out;}
L6cf765:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7141221u);r4=p;}
{u32 t=7133856u,p=r4-4;ST(u32,4,p,7141227u,7141222u);r4=p;pc=t;goto out;}
L6cf76b:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7u,p=r4-4;ST(u32,4,p,x,7141230u);r4=p;}
{u32 x=4294967285u,p=r4-4;ST(u32,4,p,x,7141232u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7141236u,7141234u);r4=p;pc=t;goto out;}
L6cf774:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7141236u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,7141239u,7141237u);r4=p;pc=t;goto out;}
L6cf777:steps+=3;
r0=LD(u32,4,(8547524u),7141239u);
{u32 x=LD(u8,1,(236u+r0),7141244u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cf7d7;
L6cf784:steps+=2;
{u32 x=LD(u8,1,(288u+r0),7141252u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cf827;
L6cf790:steps+=2;
{u32 x=LD(u8,1,(320u+r0),7141264u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cf7d7;
L6cf798:steps+=3;
{u32 x=8157224u,p=r4-4;ST(u32,4,p,x,7141272u);r4=p;}
r1=(64u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7141286u,7141281u);r4=p;pc=t;goto out;}
L6cf7a6:steps+=8;
ST(u8,1,(156u+r4),1u,7141286u);
r1=LD(u32,4,(8547524u),7141294u);
r2=LD(u32,4,(0u+r1),7141300u);
r2=LD(u32,4,(60u+r2),7141302u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,7141305u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7141311u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7141314u,7141312u);r4=p;pc=t;goto out;}
L6cf7c2:steps+=2;
r1=(60u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,7141323u,7141318u);r4=p;pc=t;goto out;}
L6cf7cb:steps+=2;
r0=LD(u32,4,(8547524u),7141323u);
ST(u8,1,(320u+r0),1u,7141328u);
L6cf7d7:steps+=1;
r6=16u;
L6cf7dc:steps+=4;
{u32 x=LD(u32,4,(140u+r4),7141340u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(8840192u),((r3>>0)&255u),7141347u);
ST(u32,4,(8840164u),r3,7141353u);
if(cf)goto L6cf7fe;
L6cf7f1:steps+=3;
r1=LD(u32,4,(120u+r4),7141361u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7141365u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7141371u,7141366u);r4=p;pc=t;goto out;}
L6cf7fb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cf7fe:steps+=1;
r0=LD(u32,4,(28u+r4),7141374u);
L6cf802:steps+=10;
r1=LD(u32,4,(148u+r4),7141378u);
ST(u32,4,(0u+X->fs),r1,7141385u);
{u32 x=LD(u32,4,r4,7141392u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7141393u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7141394u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7141395u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7141396u);r4+=4;r3=x;}
r1=LD(u32,4,(124u+r4),7141397u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7141408u,7141403u);r4=p;pc=t;goto out;}
L6cf820:steps+=2;
{u32 x=r4,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7141414u);r4+=4;goto out;}
L6cf827:steps+=3;
{u32 x=8157344u,p=r4-4;ST(u32,4,p,x,7141415u);r4=p;}
r1=(64u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7141429u,7141424u);r4=p;pc=t;goto out;}
L6cf835:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7141429u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7141431u);r4=p;}
r1=(124u+r4);
ST(u8,1,(164u+r4),2u,7141436u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7141444u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,7141449u);
ST(u32,4,(64u+r4),r3,7141457u);
ST(u8,1,(48u+r4),((r3>>0)&255u),7141461u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7141470u,7141465u);r4=p;pc=t;goto out;}
L6cf85e:steps+=6;
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7141474u);r4=p;}
r7=8157272u;
r6=(92u+r4);
ST(u8,1,(160u+r4),3u,7141484u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7141497u,7141492u);r4=p;pc=t;goto out;}
L6cf879:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(156u+r4),4u,7141500u);
r1=LD(u32,4,(8547524u),7141508u);
r2=LD(u32,4,(0u+r1),7141514u);
r2=LD(u32,4,(4u+r2),7141516u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7141519u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7141524u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7141527u,7141525u);r4=p;pc=t;goto out;}
L6cf897:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(112u+r4),7141532u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cf8af;
L6cf8a2:steps+=3;
r0=LD(u32,4,(92u+r4),7141538u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7141542u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7141548u,7141543u);r4=p;pc=t;goto out;}
L6cf8ac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cf8af:steps+=6;
{u32 x=LD(u32,4,(56u+r4),7141551u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(112u+r4),r7,7141560u);
ST(u32,4,(108u+r4),r3,7141564u);
ST(u8,1,(92u+r4),((r3>>0)&255u),7141568u);
if(cf)goto L6cf8d3;
L6cf8c6:steps+=3;
r1=LD(u32,4,(36u+r4),7141574u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7141578u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7141584u,7141579u);r4=p;pc=t;goto out;}
L6cf8d0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cf8d3:steps+=6;
ST(u8,1,(156u+r4),((r3>>0)&255u),7141587u);
{u32 x=LD(u32,4,(84u+r4),7141594u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r7,7141598u);
ST(u32,4,(52u+r4),r3,7141602u);
ST(u8,1,(36u+r4),((r3>>0)&255u),7141606u);
if(cf)goto L6cf8f9;
L6cf8ec:steps+=3;
r2=LD(u32,4,(64u+r4),7141612u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7141616u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7141622u,7141617u);r4=p;pc=t;goto out;}
L6cf8f6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cf8f9:steps+=3;
{u32 x=8157364u,p=r4-4;ST(u32,4,p,x,7141625u);r4=p;}
r0=r5;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7141637u,7141632u);r4=p;pc=t;goto out;}
L6cf905:steps+=12;
r2=LD(u32,4,(8u+r5),7141637u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7141647u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7141648u);r4=p;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7141651u);r4=p;}
r0=(64u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7141655u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7141656u);r4=p;}
ST(u32,4,(44u+r4),r3,7141657u);
{u32 t=7434144u,p=r4-4;ST(u32,4,p,7141666u,7141661u);r4=p;pc=t;goto out;}
L6cf922:steps+=12;
r1=LD(u32,4,(8u+r5),7141666u);
r2=LD(u32,4,(0u+r0),7141669u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7141673u);
r2=LD(u32,4,(8u+r0),7141675u);
ST(u32,4,(8u+r1),r2,7141678u);
r0=LD(u32,4,(12u+r0),7141681u);
ST(u32,4,(12u+r1),r0,7141684u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r5;
{u32 t=7271888u,p=r4-4;ST(u32,4,p,7141700u,7141695u);r4=p;pc=t;goto out;}
L6cf944:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7141705u,7141700u);r4=p;pc=t;goto out;}
L6cf949:steps+=5;
{u32 x=LD(u32,4,(8u+r5),7141705u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7141705u);}
r1=LD(u32,4,(8547524u),7141709u);
r2=LD(u32,4,(4u+r1),7141715u);
{u32 x=LD(u32,4,(60u+r2),7141718u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7141340u;goto out_flags;}goto L6cf7dc;}
L6cf95f:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cf978;
L6cf964:steps+=7;
r0=LD(u32,4,(12u+r5),7141732u);
ST(u32,4,(8u+r5),r0,7141735u);
r2=LD(u32,4,(0u+r1),7141738u);
r0=LD(u32,4,(64u+r2),7141740u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7141743u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7141744u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7141747u,7141745u);r4=p;pc=t;goto out;}
L6cf973:steps+=1;
{if(steps>=X->end){pc=7141340u;goto out_flags;}goto L6cf7dc;}
L6cf978:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7141340u;goto out_flags;}goto L6cf7dc;}
L6cf981:steps+=1;
X->fpc=7141761u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cf990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7141776u:goto L6cf990;
case 7141793u:goto L6cf9a1;
default:goto out_flags;}
L6cf990:steps+=6;
r1=LD(u32,4,(8547524u),7141776u);
r0=LD(u32,4,(0u+r1),7141782u);
r2=LD(u32,4,(68u+r0),7141784u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7141787u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7141789u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7141793u,7141791u);r4=p;pc=t;goto out;}
L6cf9a1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7141795u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cf9b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7141808u:goto L6cf9b0;
case 7141876u:goto L6cf9f4;
case 7141902u:goto L6cfa0e;
case 7141907u:goto L6cfa13;
case 7141911u:goto L6cfa17;
case 7141918u:goto L6cfa1e;
case 7141923u:goto L6cfa23;
case 7141931u:goto L6cfa2b;
case 7141934u:goto L6cfa2e;
case 7141937u:goto L6cfa31;
case 7141951u:goto L6cfa3f;
default:goto out_flags;}
L6cf9b0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7141808u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7141814u);r4=p;}
{u32 x=7788264u,p=r4-4;ST(u32,4,p,x,7141816u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7141821u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7141827u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7141831u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7141832u);r4=p;}
r0=LD(u32,4,(8474856u),7141833u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7141840u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,7141845u);
r0=LD(u32,4,(8547524u),7141851u);
r1=(12u+r4);
{u32 x=r0,y=(448u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7141865u);r4=p;}
ST(u32,4,(24u+r4),r0,7141866u);
{u32 t=LD(u32,4,(7963036u),7141870u),p=r4-4;ST(u32,4,p,7141876u,7141870u);r4=p;pc=t;goto out;}
L6cf9f4:steps+=7;
r2=LD(u32,4,(8u+r5),7141876u);
ST(u32,4,(40u+r4),0u,7141879u);
r0=LD(u32,4,(12u+r2),7141887u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r0),7141893u);
{u32 x=LD(u8,1,(7u+r0),7141896u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cfa13;
L6cfa0e:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6cfa17;
L6cfa13:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6cfa2e;
L6cfa17:steps+=3;
r1=LD(u32,4,(0u+r0),7141911u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6cfa2b;
L6cfa1e:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=7141907u;goto out_flags;}goto L6cfa13;}
L6cfa23:steps+=3;
r0=LD(u32,4,(8u+r0),7141923u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6cfa2e;
L6cfa2b:steps+=1;
r0=LD(u32,4,(8u+r0),7141931u);
L6cfa2e:steps+=2;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7141934u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7141937u,7141935u);r4=p;pc=t;goto out;}
L6cfa31:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=(12u+r4);
r7=r0;
{u32 t=7332816u,p=r4-4;ST(u32,4,p,7141951u,7141946u);r4=p;pc=t;goto out;}
L6cfa3f:steps+=9;
r0=r7;
r1=LD(u32,4,(32u+r4),7141953u);
ST(u32,4,(0u+X->fs),r1,7141957u);
{u32 x=LD(u32,4,r4,7141964u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7141965u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7141966u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7141969u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7141970u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cfa60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7141984u:goto L6cfa60;
case 7142007u:goto L6cfa77;
case 7142012u:goto L6cfa7c;
case 7142016u:goto L6cfa80;
case 7142023u:goto L6cfa87;
case 7142028u:goto L6cfa8c;
case 7142032u:goto L6cfa90;
case 7142040u:goto L6cfa98;
case 7142043u:goto L6cfa9b;
case 7142052u:goto L6cfaa4;
case 7142057u:goto L6cfaa9;
case 7142061u:goto L6cfaad;
case 7142068u:goto L6cfab4;
case 7142073u:goto L6cfab9;
case 7142077u:goto L6cfabd;
case 7142085u:goto L6cfac5;
case 7142088u:goto L6cfac8;
case 7142117u:goto L6cfae5;
case 7142121u:goto L6cfae9;
case 7142130u:goto L6cfaf2;
case 7142138u:goto L6cfafa;
case 7142144u:goto L6cfb00;
case 7142169u:goto L6cfb19;
case 7142179u:goto L6cfb23;
case 7142192u:goto L6cfb30;
case 7142205u:goto L6cfb3d;
default:goto out_flags;}
L6cfa60:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7141987u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7141988u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7141989u);r4=p;}
r6=LD(u32,4,(24u+r4),7141990u);
r5=LD(u32,4,(12u+r6),7141994u);
r0=LD(u32,4,(4294967288u+r5),7141997u);
{u32 x=LD(u8,1,(7u+r0),7142000u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7142004u);r4=p;}
if(cf)goto L6cfa7c;
L6cfa77:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6cfa80;
L6cfa7c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6cfa9b;
L6cfa80:steps+=3;
r1=LD(u32,4,(0u+r0),7142016u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6cfa98;
L6cfa87:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6cfa90;
L6cfa8c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6cfa9b;
L6cfa90:steps+=3;
r7=LD(u32,4,(8u+r0),7142032u);
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6cfa9b;
L6cfa98:steps+=1;
r7=LD(u32,4,(8u+r0),7142040u);
L6cfa9b:steps+=3;
r0=LD(u32,4,(4294967288u+r5),7142043u);
{u32 x=LD(u8,1,(7u+r0),7142046u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cfaa9;
L6cfaa4:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L6cfaad;
L6cfaa9:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6cfac8;
L6cfaad:steps+=3;
r1=LD(u32,4,(0u+r0),7142061u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6cfac5;
L6cfab4:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6cfabd;
L6cfab9:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6cfac8;
L6cfabd:steps+=3;
r3=LD(u32,4,(8u+r0),7142077u);
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L6cfac8;
L6cfac5:steps+=1;
r3=LD(u32,4,(8u+r0),7142085u);
L6cfac8:steps+=6;
r1=LD(u32,4,(8547524u),7142088u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7142098u);r4=p;}
r0=1u;
ST(u32,4,(24u+r4),0u,7142104u);
{u32 t=7157344u,p=r4-4;ST(u32,4,p,7142117u,7142112u);r4=p;pc=t;goto out;}
L6cfae5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cfaf2;
L6cfae9:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7142121u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7142122u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7142124u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7142130u,7142125u);r4=p;pc=t;goto out;}
L6cfaf2:steps+=3;
r1=(16u+r5);
{u32 x=r1,y=(LD(u32,4,(8u+r6),7142133u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6cfb19;
L6cfafa:steps+=1;
r3=(0u+r3);
L6cfb00:steps+=9;
r2=LD(u32,4,(0u+r1),7142144u);
ST(u32,4,(4294967280u+r1),r2,7142146u);
r2=LD(u32,4,(8u+r1),7142149u);
ST(u32,4,(4294967288u+r1),r2,7142152u);
r2=LD(u32,4,(12u+r1),7142155u);
ST(u32,4,(4294967292u+r1),r2,7142158u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r6),7142164u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7142144u;goto out_flags;}goto L6cfb00;}
L6cfb19:steps+=4;
{u32 x=LD(u32,4,(8u+r6),7142169u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7142169u);}
r0=LD(u32,4,(0u+r0),7142173u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cfb30;
L6cfb23:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7142179u);r4=p;}
{u32 x=8157380u,p=r4-4;ST(u32,4,p,x,7142180u);r4=p;}
r0=r6;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7142192u,7142187u);r4=p;pc=t;goto out;}
L6cfb30:steps+=6;
r1=LD(u32,4,(20u+r4),7142192u);
r2=LD(u32,4,(4u+r3),7142196u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7142201u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7142202u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7142205u,7142203u);r4=p;pc=t;goto out;}
L6cfb3d:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7142208u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7142209u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7142210u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7142211u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7142215u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cfb50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7142224u:goto L6cfb50;
case 7142279u:goto L6cfb87;
case 7142283u:goto L6cfb8b;
case 7142293u:goto L6cfb95;
case 7142300u:goto L6cfb9c;
case 7142305u:goto L6cfba1;
case 7142315u:goto L6cfbab;
case 7142323u:goto L6cfbb3;
case 7142326u:goto L6cfbb6;
case 7142330u:goto L6cfbba;
case 7142355u:goto L6cfbd3;
case 7142368u:goto L6cfbe0;
case 7142392u:goto L6cfbf8;
case 7142396u:goto L6cfbfc;
case 7142401u:goto L6cfc01;
case 7142413u:goto L6cfc0d;
case 7142417u:goto L6cfc11;
case 7142422u:goto L6cfc16;
case 7142427u:goto L6cfc1b;
case 7142432u:goto L6cfc20;
case 7142441u:goto L6cfc29;
case 7142450u:goto L6cfc32;
case 7142452u:goto L6cfc34;
case 7142477u:goto L6cfc4d;
case 7142487u:goto L6cfc57;
case 7142505u:goto L6cfc69;
case 7142510u:goto L6cfc6e;
case 7142515u:goto L6cfc73;
case 7142524u:goto L6cfc7c;
case 7142530u:goto L6cfc82;
case 7142552u:goto L6cfc98;
case 7142557u:goto L6cfc9d;
case 7142579u:goto L6cfcb3;
case 7142589u:goto L6cfcbd;
case 7142603u:goto L6cfccb;
case 7142623u:goto L6cfcdf;
case 7142651u:goto L6cfcfb;
case 7142662u:goto L6cfd06;
case 7142672u:goto L6cfd10;
case 7142675u:goto L6cfd13;
case 7142698u:goto L6cfd2a;
case 7142708u:goto L6cfd34;
case 7142711u:goto L6cfd37;
default:goto out_flags;}
L6cfb50:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7142224u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7142230u);r4=p;}
{u32 x=7815136u,p=r4-4;ST(u32,4,p,x,7142232u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7142237u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7142243u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7142247u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7142248u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7142249u);r4=p;}
r0=LD(u32,4,(8474856u),7142250u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7142257u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,7142262u);
r1=LD(u32,4,(8u+r5),7142268u);
r0=LD(u32,4,(12u+r1),7142271u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),7142274u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6cfb8b;
L6cfb87:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cfb95;
L6cfb8b:steps+=2;
ST(u32,4,(16u+r4),0u,7142283u);
goto L6cfbba;
L6cfb95:steps+=3;
r1=LD(u32,4,(0u+r0),7142293u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6cfbb3;
L6cfb9c:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6cfbab;
L6cfba1:steps+=2;
ST(u32,4,(16u+r4),0u,7142305u);
goto L6cfbba;
L6cfbab:steps+=3;
r0=LD(u32,4,(8u+r0),7142315u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6cfbb6;
L6cfbb3:steps+=1;
r0=LD(u32,4,(8u+r0),7142323u);
L6cfbb6:steps+=1;
ST(u32,4,(16u+r4),r0,7142326u);
L6cfbba:steps+=5;
r6=LD(u32,4,(8547524u),7142330u);
r3=LD(u32,4,(16u+r4),7142336u);
{u32 x=r6,y=(480u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(20u+r4);
{u32 t=7214224u,p=r4-4;ST(u32,4,p,7142355u,7142350u);r4=p;pc=t;goto out;}
L6cfbd3:steps+=1;
goto L6cfbe0;
L6cfbe0:steps+=6;
r0=LD(u32,4,(8547524u),7142368u);
r6=LD(u32,4,(20u+r4),7142373u);
r7=LD(u32,4,(484u+r0),7142377u);
{u32 x=r0,y=(480u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cfbfc;
L6cfbf8:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cfc01;
L6cfbfc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7142401u,7142396u);r4=p;pc=t;goto out;}
L6cfc01:steps+=3;
r3=LD(u32,4,(24u+r4),7142401u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cfcb3;
L6cfc0d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cfc16;
L6cfc11:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7142422u,7142417u);r4=p;pc=t;goto out;}
L6cfc16:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),7142422u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cfc20;
L6cfc1b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7142432u,7142427u);r4=p;pc=t;goto out;}
L6cfc20:steps+=3;
r7=LD(u32,4,(16u+r4),7142432u);
{u32 x=r7,y=(LD(u32,4,(16u+r3),7142436u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cfc34;
L6cfc29:steps+=2;
r6=(20u+r4);
{u32 t=7244544u,p=r4-4;ST(u32,4,p,7142450u,7142445u);r4=p;pc=t;goto out;}
L6cfc32:steps+=1;
{if(steps>=X->end){pc=7142368u;goto out_flags;}goto L6cfbe0;}
L6cfc34:steps+=8;
r2=LD(u32,4,(8547524u),7142452u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7142458u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7142459u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7142464u);r4=p;}
{u32 x=r2,y=(480u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7142471u);r4=p;}
{u32 t=7213472u,p=r4-4;ST(u32,4,p,7142477u,7142472u);r4=p;pc=t;goto out;}
L6cfc4d:steps+=2;
{u32 x=LD(u8,1,(8u+r7),7142477u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cfd37;
L6cfc57:steps+=6;
r1=LD(u32,4,(8u+r5),7142487u);
r0=LD(u32,4,(12u+r1),7142490u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r0),7142496u);
{u32 x=LD(u8,1,(7u+r0),7142499u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cfc98;
L6cfc69:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6cfc98;
L6cfc6e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7142510u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cfc98;
L6cfc73:steps+=3;
r0=LD(u32,4,(8u+r0),7142515u);
{u32 x=LD(u8,1,(6u+r0),7142518u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cfc98;
L6cfc7c:steps+=3;
r0=LD(u32,4,(12u+r0),7142524u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7142527u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7142530u,7142528u);r4=p;pc=t;goto out;}
L6cfc82:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(88u+r4),7142533u);
ST(u32,4,(0u+X->fs),r1,7142537u);
{u32 x=LD(u32,4,r4,7142544u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7142545u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7142546u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7142547u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7142550u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7142551u);r4+=4;goto out;}
L6cfc98:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7142554u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7142557u,7142555u);r4=p;pc=t;goto out;}
L6cfc9d:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(88u+r4),7142560u);
ST(u32,4,(0u+X->fs),r1,7142564u);
{u32 x=LD(u32,4,r4,7142571u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7142572u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7142573u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7142574u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7142577u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7142578u);r4+=4;goto out;}
L6cfcb3:steps+=3;
r0=LD(u32,4,(16u+r4),7142579u);
{u32 x=LD(u8,1,(8u+r0),7142583u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cfd37;
L6cfcbd:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7142589u);r4=p;}
r1=(60u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7142603u,7142598u);r4=p;pc=t;goto out;}
L6cfccb:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=8157436u,p=r4-4;ST(u32,4,p,x,7142605u);r4=p;}
r1=(32u+r4);
ST(u32,4,(100u+r4),r7,7142614u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,7142623u,7142618u);r4=p;pc=t;goto out;}
L6cfcdf:steps+=9;
ST(u8,1,(96u+r4),1u,7142623u);
r1=LD(u32,4,(8547524u),7142628u);
r2=LD(u32,4,(0u+r1),7142634u);
r2=LD(u32,4,(4u+r2),7142636u);
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7142643u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7142648u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7142651u,7142649u);r4=p;pc=t;goto out;}
L6cfcfb:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),7142656u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6cfd13;
L6cfd06:steps+=3;
r0=LD(u32,4,(32u+r4),7142662u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7142666u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7142672u,7142667u);r4=p;pc=t;goto out;}
L6cfd10:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cfd13:steps+=5;
{u32 x=LD(u32,4,(80u+r4),7142675u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,7142679u);
ST(u32,4,(48u+r4),r7,7142687u);
ST(u8,1,(32u+r4),0u,7142691u);
if(cf)goto L6cfd37;
L6cfd2a:steps+=3;
r1=LD(u32,4,(60u+r4),7142698u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7142702u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7142708u,7142703u);r4=p;pc=t;goto out;}
L6cfd34:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cfd37:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(88u+r4),7142713u);
ST(u32,4,(0u+X->fs),r1,7142717u);
{u32 x=LD(u32,4,r4,7142724u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7142725u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7142726u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7142727u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7142730u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7142731u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cfd50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7142736u:goto L6cfd50;
case 7142754u:goto L6cfd62;
case 7142758u:goto L6cfd66;
case 7142762u:goto L6cfd6a;
case 7142769u:goto L6cfd71;
case 7142774u:goto L6cfd76;
case 7142778u:goto L6cfd7a;
case 7142786u:goto L6cfd82;
case 7142789u:goto L6cfd85;
case 7142796u:goto L6cfd8c;
case 7142800u:goto L6cfd90;
case 7142804u:goto L6cfd94;
case 7142811u:goto L6cfd9b;
case 7142816u:goto L6cfda0;
case 7142820u:goto L6cfda4;
case 7142828u:goto L6cfdac;
case 7142831u:goto L6cfdaf;
case 7142835u:goto L6cfdb3;
case 7142839u:goto L6cfdb7;
case 7142847u:goto L6cfdbf;
case 7142874u:goto L6cfdda;
case 7142881u:goto L6cfde1;
case 7142891u:goto L6cfdeb;
case 7142898u:goto L6cfdf2;
case 7142908u:goto L6cfdfc;
case 7142912u:goto L6cfe00;
default:goto out_flags;}
L6cfd50:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7142736u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7142737u);r4=p;}
r5=LD(u32,4,(12u+r4),7142738u);
r0=LD(u32,4,(12u+r5),7142742u);
r3=LD(u32,4,(8u+r5),7142745u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7142750u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7142751u);r4=p;}
if(!cf)goto L6cfd66;
L6cfd62:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cfd6a;
L6cfd66:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6cfd85;
L6cfd6a:steps+=3;
r1=LD(u32,4,(0u+r0),7142762u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6cfd82;
L6cfd71:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6cfd7a;
L6cfd76:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6cfd85;
L6cfd7a:steps+=3;
r6=LD(u32,4,(8u+r0),7142778u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6cfd85;
L6cfd82:steps+=1;
r6=LD(u32,4,(8u+r0),7142786u);
L6cfd85:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6cfd90;
L6cfd8c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cfd94;
L6cfd90:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6cfdaf;
L6cfd94:steps+=3;
r1=LD(u32,4,(0u+r0),7142804u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6cfdac;
L6cfd9b:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6cfda4;
L6cfda0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6cfdaf;
L6cfda4:steps+=3;
r1=LD(u32,4,(8u+r0),7142820u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6cfdaf;
L6cfdac:steps+=1;
r1=LD(u32,4,(8u+r0),7142828u);
L6cfdaf:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cfe00;
L6cfdb3:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cfe00;
L6cfdb7:steps+=4;
r7=LD(u32,4,(0u+r6),7142839u);
r2=LD(u32,4,(0u+r1),7142841u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6cfdda;
L6cfdbf:steps+=9;
{u32 x=LD(u32,4,r4,7142847u);r4+=4;r7=x;}
ST(u32,4,(8u+r3),1u,7142848u);
ST(u32,4,(0u+r3),1u,7142855u);
{u32 x=LD(u32,4,(8u+r5),7142861u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7142861u);}
{u32 x=LD(u32,4,r4,7142865u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7142866u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7142872u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7142873u);r4+=4;goto out;}
L6cfdda:steps+=3;
r0=LD(u32,4,(16u+r6),7142874u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cfdeb;
L6cfde1:steps+=4;
{u32 x=r7,y=(LD(u32,4,(8u+r0),7142881u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(4u+r0),7142884u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7142881u;goto out_flags;}goto L6cfde1;}
L6cfdeb:steps+=3;
r0=LD(u32,4,(16u+r1),7142891u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cfdfc;
L6cfdf2:steps+=4;
{u32 x=r2,y=(LD(u32,4,(8u+r0),7142898u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(4u+r0),7142901u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7142898u;goto out_flags;}goto L6cfdf2;}
L6cfdfc:steps+=2;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7142847u;goto out_flags;}goto L6cfdbf;}
L6cfe00:steps+=9;
{u32 x=LD(u32,4,r4,7142912u);r4+=4;r7=x;}
ST(u32,4,(8u+r3),0u,7142913u);
ST(u32,4,(0u+r3),1u,7142920u);
{u32 x=LD(u32,4,(8u+r5),7142926u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7142926u);}
{u32 x=LD(u32,4,r4,7142930u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7142931u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7142937u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7142938u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cfe20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7142944u:goto L6cfe20;
default:goto out_flags;}
L6cfe20:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7142946u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cfe30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7142960u:goto L6cfe30;
default:goto out_flags;}
L6cfe30:steps+=3;
ST(u32,4,(0u+r0),8160716u,7142960u);
ST(u32,4,(12u+r0),0u,7142966u);
{pc=LD(u32,4,r4,7142973u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cfe40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7142976u:goto L6cfe40;
case 7142992u:goto L6cfe50;
case 7143004u:goto L6cfe5c;
case 7143011u:goto L6cfe63;
case 7143017u:goto L6cfe69;
case 7143020u:goto L6cfe6c;
case 7143040u:goto L6cfe80;
case 7143053u:goto L6cfe8d;
case 7143065u:goto L6cfe99;
case 7143091u:goto L6cfeb3;
default:goto out_flags;}
L6cfe40:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7142976u);r4=p;}
r6=r1;
r0=LD(u32,4,(12u+r6),7142979u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),8160716u,7142984u);
if(zf)goto L6cfe5c;
L6cfe50:steps+=3;
r1=LD(u32,4,(8u+r6),7142992u);
ST(u32,4,(0u+r0),r1,7142995u);
ST(u32,4,(12u+r6),0u,7142997u);
L6cfe5c:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7143004u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cfe6c;
L6cfe63:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7143011u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7143017u,7143012u);r4=p;pc=t;goto out;}
L6cfe69:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6cfe6c:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7143022u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7143023u);r4+=8;goto out;}
L6cfe80:steps+=4;
r0=LD(u32,4,(12u+r1),7143040u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r1),8160716u,7143045u);
if(zf)goto L6cfe99;
L6cfe8d:steps+=3;
r2=LD(u32,4,(8u+r1),7143053u);
ST(u32,4,(0u+r0),r2,7143056u);
ST(u32,4,(12u+r1),0u,7143058u);
L6cfe99:steps+=1;
{pc=LD(u32,4,r4,7143065u);r4+=4;goto out;}
L6cfeb3:steps+=1;
{pc=LD(u32,4,r4,7143091u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cfec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7143104u:goto L6cfec0;
case 7143125u:goto L6cfed5;
case 7143137u:goto L6cfee1;
case 7143149u:goto L6cfeed;
case 7143159u:goto L6cfef7;
case 7143170u:goto L6cff02;
case 7143182u:goto L6cff0e;
case 7143194u:goto L6cff1a;
case 7143204u:goto L6cff24;
default:goto out_flags;}
L6cfec0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7143104u);r4=p;}
r0=LD(u32,4,(8765104u),7143105u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7143110u);r4=p;}
r6=LD(u32,4,(16u+r4),7143111u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7143115u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7143116u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7143117u);r4=p;}
r7=r0;
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7143125u,7143120u);r4=p;pc=t;goto out;}
L6cfed5:steps+=5;
r0=r7;
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7143130u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7143131u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7143137u,7143132u);r4=p;pc=t;goto out;}
L6cfee1:steps+=5;
r1=r7;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7143142u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7143143u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7143149u,7143144u);r4=p;pc=t;goto out;}
L6cfeed:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7143152u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7143153u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7143159u,7143154u);r4=p;pc=t;goto out;}
L6cfef7:steps+=4;
r7=LD(u32,4,(16u+r4),7143159u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7143163u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7143164u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7143170u,7143165u);r4=p;pc=t;goto out;}
L6cff02:steps+=5;
r2=r7;
{u32 k=(8u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7143175u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7143176u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7143182u,7143177u);r4=p;pc=t;goto out;}
L6cff0e:steps+=5;
r0=r7;
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7143187u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7143188u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7143194u,7143189u);r4=p;pc=t;goto out;}
L6cff1a:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7143197u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7143198u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7143204u,7143199u);r4=p;pc=t;goto out;}
L6cff24:steps+=5;
{u32 x=LD(u32,4,r4,7143204u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,7143207u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7143208u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7143209u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cff30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7143216u:goto L6cff30;
case 7143227u:goto L6cff3b;
case 7143235u:goto L6cff43;
case 7143246u:goto L6cff4e;
case 7143259u:goto L6cff5b;
case 7143275u:goto L6cff6b;
case 7143280u:goto L6cff70;
case 7143285u:goto L6cff75;
case 7143293u:goto L6cff7d;
case 7143304u:goto L6cff88;
case 7143317u:goto L6cff95;
default:goto out_flags;}
L6cff30:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7143216u);r4=p;}
r6=LD(u32,4,(8u+r4),7143217u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7143221u);r4=p;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7143227u,7143222u);r4=p;pc=t;goto out;}
L6cff3b:steps+=2;
r7=((r0>>0)&255u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7143235u,7143230u);r4=p;pc=t;goto out;}
L6cff43:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7143246u,7143241u);r4=p;pc=t;goto out;}
L6cff4e:steps+=4;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7143259u,7143254u);r4=p;pc=t;goto out;}
L6cff5b:steps+=5;
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8765104u),7143267u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6cff70;
L6cff6b:steps+=4;
{u32 x=LD(u32,4,r4,7143275u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7143278u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7143279u);r4+=4;goto out;}
L6cff70:steps+=1;
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7143285u,7143280u);r4=p;pc=t;goto out;}
L6cff75:steps+=2;
r7=((r0>>0)&255u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7143293u,7143288u);r4=p;pc=t;goto out;}
L6cff7d:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7143304u,7143299u);r4=p;pc=t;goto out;}
L6cff88:steps+=4;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7143317u,7143312u);r4=p;pc=t;goto out;}
L6cff95:steps+=6;
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7143325u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7143326u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7143327u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6cffa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7143328u:goto L6cffa0;
case 7143406u:goto L6cffee;
case 7143452u:goto L6d001c;
case 7143521u:goto L6d0061;
case 7143663u:goto L6d00ef;
case 7143715u:goto L6d0123;
case 7143767u:goto L6d0157;
case 7143837u:goto L6d019d;
case 7143889u:goto L6d01d1;
case 7143959u:goto L6d0217;
case 7144108u:goto L6d02ac;
case 7144124u:goto L6d02bc;
case 7144152u:goto L6d02d8;
case 7144181u:goto L6d02f5;
case 7144183u:goto L6d02f7;
case 7144185u:goto L6d02f9;
case 7144203u:goto L6d030b;
case 7144210u:goto L6d0312;
case 7144220u:goto L6d031c;
case 7144223u:goto L6d031f;
case 7144248u:goto L6d0338;
case 7144411u:goto L6d03db;
case 7144416u:goto L6d03e0;
default:goto out_flags;}
L6cffa0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7143328u);r4=p;}
{u32 x=7911181u,p=r4-4;ST(u32,4,p,x,7143330u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7143335u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7143341u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7143345u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7143346u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7143347u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7143348u);r4=p;}
r0=LD(u32,4,(8474856u),7143349u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7143356u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,7143361u);
r7=LD(u32,4,(76u+r4),7143367u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r4),r3,7143373u);
ST(u32,4,(0u+r7),8160724u,7143377u);
r6=15u;
ST(u32,4,(36u+r7),r6,7143388u);
ST(u32,4,(32u+r7),r3,7143391u);
ST(u8,1,(16u+r7),((r3>>0)&255u),7143394u);
ST(u32,4,(68u+r4),r3,7143397u);
{u32 t=7250896u,p=r4-4;ST(u32,4,p,7143406u,7143401u);r4=p;pc=t;goto out;}
L6cffee:steps+=14;
ST(u32,4,(44u+r7),r0,7143406u);
ST(u8,1,(117u+r0),1u,7143409u);
r0=LD(u32,4,(44u+r7),7143413u);
ST(u32,4,(4u+r0),r0,7143416u);
r0=LD(u32,4,(44u+r7),7143419u);
ST(u32,4,(0u+r0),r0,7143422u);
r0=LD(u32,4,(44u+r7),7143424u);
ST(u32,4,(8u+r0),r0,7143427u);
ST(u32,4,(48u+r7),r3,7143430u);
ST(u32,4,(64u+r7),r3,7143433u);
ST(u32,4,(68u+r7),r3,7143436u);
ST(u32,4,(72u+r7),r3,7143439u);
ST(u8,1,(68u+r4),2u,7143442u);
{u32 t=7251072u,p=r4-4;ST(u32,4,p,7143452u,7143447u);r4=p;pc=t;goto out;}
L6d001c:steps+=18;
ST(u32,4,(80u+r7),r0,7143452u);
ST(u8,1,(93u+r0),1u,7143455u);
r0=LD(u32,4,(80u+r7),7143459u);
ST(u32,4,(4u+r0),r0,7143462u);
r0=LD(u32,4,(80u+r7),7143465u);
ST(u32,4,(0u+r0),r0,7143468u);
r0=LD(u32,4,(80u+r7),7143470u);
ST(u32,4,(8u+r0),r0,7143473u);
ST(u32,4,(84u+r7),r3,7143476u);
r5=(92u+r7);
ST(u32,4,(24u+r5),r6,7143482u);
ST(u32,4,(20u+r5),r3,7143485u);
ST(u8,1,(4u+r5),((r3>>0)&255u),7143488u);
ST(u32,4,(164u+r7),r6,7143491u);
ST(u32,4,(160u+r7),r3,7143497u);
ST(u8,1,(144u+r7),((r3>>0)&255u),7143503u);
ST(u32,4,(200u+r7),r6,7143509u);
ST(u32,4,(196u+r7),r3,7143515u);
L6d0061:steps+=24;
ST(u8,1,(180u+r7),((r3>>0)&255u),7143521u);
ST(u32,4,(212u+r7),r3,7143527u);
ST(u32,4,(216u+r7),r3,7143533u);
ST(u32,4,(220u+r7),r3,7143539u);
ST(u32,4,(244u+r7),r3,7143545u);
ST(u32,4,(248u+r7),r3,7143551u);
ST(u32,4,(252u+r7),r3,7143557u);
ST(u32,4,(284u+r7),r6,7143563u);
ST(u32,4,(280u+r7),r3,7143569u);
ST(u8,1,(264u+r7),((r3>>0)&255u),7143575u);
ST(u32,4,(316u+r7),r6,7143581u);
ST(u32,4,(312u+r7),r3,7143587u);
ST(u8,1,(296u+r7),((r3>>0)&255u),7143593u);
ST(u32,4,(360u+r7),r6,7143599u);
ST(u32,4,(356u+r7),r3,7143605u);
ST(u8,1,(340u+r7),((r3>>0)&255u),7143611u);
ST(u32,4,(388u+r7),r6,7143617u);
ST(u32,4,(384u+r7),r3,7143623u);
ST(u8,1,(368u+r7),((r3>>0)&255u),7143629u);
ST(u32,4,(416u+r7),r6,7143635u);
ST(u32,4,(412u+r7),r3,7143641u);
ST(u8,1,(396u+r7),((r3>>0)&255u),7143647u);
ST(u8,1,(68u+r4),13u,7143653u);
{u32 t=7251968u,p=r4-4;ST(u32,4,p,7143663u,7143658u);r4=p;pc=t;goto out;}
L6d00ef:steps+=11;
ST(u32,4,(460u+r7),r0,7143663u);
ST(u8,1,(45u+r0),1u,7143669u);
r0=LD(u32,4,(460u+r7),7143673u);
ST(u32,4,(4u+r0),r0,7143679u);
r0=LD(u32,4,(460u+r7),7143682u);
ST(u32,4,(0u+r0),r0,7143688u);
r0=LD(u32,4,(460u+r7),7143690u);
ST(u32,4,(8u+r0),r0,7143696u);
ST(u32,4,(464u+r7),r3,7143699u);
ST(u8,1,(68u+r4),14u,7143705u);
{u32 t=7252848u,p=r4-4;ST(u32,4,p,7143715u,7143710u);r4=p;pc=t;goto out;}
L6d0123:steps+=11;
ST(u32,4,(472u+r7),r0,7143715u);
ST(u8,1,(77u+r0),1u,7143721u);
r0=LD(u32,4,(472u+r7),7143725u);
ST(u32,4,(4u+r0),r0,7143731u);
r0=LD(u32,4,(472u+r7),7143734u);
ST(u32,4,(0u+r0),r0,7143740u);
r0=LD(u32,4,(472u+r7),7143742u);
ST(u32,4,(8u+r0),r0,7143748u);
ST(u32,4,(476u+r7),r3,7143751u);
ST(u8,1,(68u+r4),15u,7143757u);
{u32 t=7252976u,p=r4-4;ST(u32,4,p,7143767u,7143762u);r4=p;pc=t;goto out;}
L6d0157:steps+=14;
ST(u32,4,(484u+r7),r0,7143767u);
ST(u8,1,(21u+r0),1u,7143773u);
r0=LD(u32,4,(484u+r7),7143777u);
ST(u32,4,(4u+r0),r0,7143783u);
r0=LD(u32,4,(484u+r7),7143786u);
ST(u32,4,(0u+r0),r0,7143792u);
r0=LD(u32,4,(484u+r7),7143794u);
ST(u32,4,(8u+r0),r0,7143800u);
ST(u32,4,(488u+r7),r3,7143803u);
ST(u32,4,(516u+r7),r6,7143809u);
ST(u32,4,(512u+r7),r3,7143815u);
ST(u8,1,(496u+r7),((r3>>0)&255u),7143821u);
ST(u8,1,(68u+r4),17u,7143827u);
{u32 t=7253136u,p=r4-4;ST(u32,4,p,7143837u,7143832u);r4=p;pc=t;goto out;}
L6d019d:steps+=11;
ST(u32,4,(648u+r7),r0,7143837u);
ST(u8,1,(45u+r0),1u,7143843u);
r0=LD(u32,4,(648u+r7),7143847u);
ST(u32,4,(4u+r0),r0,7143853u);
r0=LD(u32,4,(648u+r7),7143856u);
ST(u32,4,(0u+r0),r0,7143862u);
r0=LD(u32,4,(648u+r7),7143864u);
ST(u32,4,(8u+r0),r0,7143870u);
ST(u32,4,(652u+r7),r3,7143873u);
ST(u8,1,(68u+r4),18u,7143879u);
{u32 t=7254048u,p=r4-4;ST(u32,4,p,7143889u,7143884u);r4=p;pc=t;goto out;}
L6d01d1:steps+=14;
ST(u32,4,(660u+r7),r0,7143889u);
ST(u8,1,(37u+r0),1u,7143895u);
r0=LD(u32,4,(660u+r7),7143899u);
ST(u32,4,(4u+r0),r0,7143905u);
r0=LD(u32,4,(660u+r7),7143908u);
ST(u32,4,(0u+r0),r0,7143914u);
r0=LD(u32,4,(660u+r7),7143916u);
ST(u32,4,(8u+r0),r0,7143922u);
ST(u32,4,(664u+r7),r3,7143925u);
ST(u32,4,(672u+r7),r3,7143931u);
ST(u32,4,(676u+r7),r3,7143937u);
ST(u32,4,(680u+r7),r3,7143943u);
ST(u8,1,(68u+r4),20u,7143949u);
{u32 t=5604656u,p=r4-4;ST(u32,4,p,7143959u,7143954u);r4=p;pc=t;goto out;}
L6d0217:steps+=27;
ST(u32,4,(688u+r7),r0,7143959u);
ST(u8,1,(21u+r0),1u,7143965u);
r0=LD(u32,4,(688u+r7),7143969u);
ST(u32,4,(4u+r0),r0,7143975u);
r0=LD(u32,4,(688u+r7),7143978u);
ST(u32,4,(0u+r0),r0,7143984u);
r0=LD(u32,4,(688u+r7),7143986u);
ST(u32,4,(8u+r0),r0,7143992u);
ST(u32,4,(692u+r7),r3,7143995u);
ST(u32,4,(700u+r7),r3,7144001u);
ST(u32,4,(704u+r7),r3,7144007u);
ST(u32,4,(708u+r7),r3,7144013u);
ST(u32,4,(716u+r7),r3,7144019u);
ST(u32,4,(720u+r7),r3,7144025u);
ST(u32,4,(724u+r7),r3,7144031u);
ST(u32,4,(728u+r7),8160884u,7144037u);
ST(u32,4,(736u+r7),r3,7144047u);
ST(u32,4,(740u+r7),r3,7144053u);
ST(u32,4,(744u+r7),r3,7144059u);
ST(u32,4,(748u+r7),r3,7144065u);
ST(u32,4,(752u+r7),r3,7144071u);
ST(u32,4,(756u+r7),r3,7144077u);
ST(u8,1,(68u+r4),24u,7144083u);
{u32 x=344u,p=r4-4;ST(u32,4,p,x,7144088u);r4=p;}
ST(u8,1,(90u+r7),1u,7144093u);
ST(u32,4,(8547524u),r7,7144097u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7144108u,7144103u);r4=p;pc=t;goto out;}
L6d02ac:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,7144111u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(68u+r4),25u,7144117u);
if(zf)goto L6d02f7;
L6d02bc:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7144124u);r4=p;}
{u32 x=8157480u,p=r4-4;ST(u32,4,p,x,7144126u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),r6,7144135u);
ST(u32,4,(60u+r4),r3,7144139u);
ST(u8,1,(44u+r4),((r3>>0)&255u),7144143u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7144152u,7144147u);r4=p;pc=t;goto out;}
L6d02d8:steps+=8;
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7144156u);r4=p;}
ST(u8,1,(72u+r4),26u,7144157u);
r1=LD(u32,4,(32u+r4),7144162u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7144166u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7144167u);r4=p;}
ST(u32,4,(36u+r4),1u,7144168u);
{u32 t=7307440u,p=r4-4;ST(u32,4,p,7144181u,7144176u);r4=p;pc=t;goto out;}
L6d02f5:steps+=1;
goto L6d02f9;
L6d02f7:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6d02f9:steps+=4;
ST(u32,4,(68u+r4),24u,7144185u);
{u32 x=LD(u8,1,(24u+r4),7144193u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r0,7144198u);
if(zf)goto L6d031f;
L6d030b:steps+=2;
{u32 x=LD(u32,4,(56u+r4),7144203u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d031f;
L6d0312:steps+=3;
r2=LD(u32,4,(36u+r4),7144210u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7144214u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7144220u,7144215u);r4=p;pc=t;goto out;}
L6d031c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d031f:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,7144223u);r4=p;}
{u32 x=8055576u,p=r4-4;ST(u32,4,p,x,7144225u);r4=p;}
r1=r5;
ST(u8,1,(9u+r7),1u,7144232u);
ST(u8,1,(8u+r7),((r3>>0)&255u),7144236u);
ST(u8,1,(91u+r7),1u,7144239u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7144248u,7144243u);r4=p;pc=t;goto out;}
L6d0338:steps+=30;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,7144248u);r4=p;}
{u32 x=8157492u,p=r4-4;ST(u32,4,p,x,7144250u);r4=p;}
r1=(492u+r7);
ST(u8,1,(420u+r7),((r3>>0)&255u),7144261u);
ST(u32,4,(528u+r7),r3,7144267u);
ST(u32,4,(544u+r7),r3,7144273u);
ST(u32,4,(536u+r7),r3,7144279u);
ST(u32,4,(204u+r7),r3,7144285u);
ST(u8,1,(172u+r7),((r3>>0)&255u),7144291u);
ST(u32,4,(224u+r7),r3,7144297u);
ST(u32,4,(228u+r7),4294967295u,7144303u);
ST(u8,1,(520u+r7),((r3>>0)&255u),7144313u);
ST(u8,1,(236u+r7),((r3>>0)&255u),7144319u);
ST(u8,1,(237u+r7),((r3>>0)&255u),7144325u);
ST(u8,1,(321u+r7),1u,7144331u);
ST(u8,1,(322u+r7),1u,7144338u);
ST(u32,4,(324u+r7),r3,7144345u);
ST(u8,1,(328u+r7),((r3>>0)&255u),7144351u);
ST(u32,4,(120u+r7),r3,7144357u);
ST(u32,4,(124u+r7),7140272u,7144360u);
ST(u8,1,(288u+r7),((r3>>0)&255u),7144367u);
ST(u8,1,(320u+r7),((r3>>0)&255u),7144373u);
ST(u32,4,(332u+r7),r3,7144379u);
ST(u32,4,(128u+r7),r3,7144385u);
ST(u32,4,(56u+r7),r3,7144391u);
ST(u8,1,(88u+r7),((r3>>0)&255u),7144394u);
ST(u8,1,(89u+r7),((r3>>0)&255u),7144397u);
ST(u8,1,(52u+r7),((r3>>0)&255u),7144400u);
ST(u8,1,(9u+r7),((r3>>0)&255u),7144403u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7144411u,7144406u);r4=p;pc=t;goto out;}
L6d03db:steps+=1;
{u32 t=7146416u,p=r4-4;ST(u32,4,p,7144416u,7144411u);r4=p;pc=t;goto out;}
L6d03e0:steps+=10;
r0=r7;
r1=LD(u32,4,(60u+r4),7144418u);
ST(u32,4,(0u+X->fs),r1,7144422u);
{u32 x=LD(u32,4,r4,7144429u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7144430u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7144431u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7144432u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7144433u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7144437u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d0400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7144448u:goto L6d0400;
case 7144456u:goto L6d0408;
case 7144463u:goto L6d040f;
case 7144469u:goto L6d0415;
case 7144472u:goto L6d0418;
default:goto out_flags;}
L6d0400:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7144448u);r4=p;}
r6=r1;
{u32 t=7144608u,p=r4-4;ST(u32,4,p,7144456u,7144451u);r4=p;pc=t;goto out;}
L6d0408:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7144456u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d0418;
L6d040f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7144463u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7144469u,7144464u);r4=p;pc=t;goto out;}
L6d0415:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d0418:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7144474u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7144475u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d0420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7144480u:goto L6d0420;
case 7144496u:goto L6d0430;
case 7144502u:goto L6d0436;
case 7144512u:goto L6d0440;
case 7144518u:goto L6d0446;
case 7144528u:goto L6d0450;
case 7144534u:goto L6d0456;
case 7144544u:goto L6d0460;
case 7144550u:goto L6d0466;
case 7144560u:goto L6d0470;
case 7144566u:goto L6d0476;
case 7144576u:goto L6d0480;
case 7144582u:goto L6d0486;
case 7144592u:goto L6d0490;
case 7144598u:goto L6d0496;
default:goto out_flags;}
L6d0420:steps+=2;
ST(u32,4,(0u+r0),8160708u,7144480u);
{pc=LD(u32,4,r4,7144486u);r4+=4;goto out;}
L6d0430:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7144496u);r4=p;}
{u32 t=7223744u,p=r4-4;ST(u32,4,p,7144502u,7144497u);r4=p;pc=t;goto out;}
L6d0436:steps+=2;
{u32 x=LD(u32,4,r4,7144502u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7144503u);r4+=4;goto out;}
L6d0440:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7144512u);r4=p;}
{u32 t=7225280u,p=r4-4;ST(u32,4,p,7144518u,7144513u);r4=p;pc=t;goto out;}
L6d0446:steps+=2;
{u32 x=LD(u32,4,r4,7144518u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7144519u);r4+=4;goto out;}
L6d0450:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7144528u);r4=p;}
{u32 t=7225984u,p=r4-4;ST(u32,4,p,7144534u,7144529u);r4=p;pc=t;goto out;}
L6d0456:steps+=2;
{u32 x=LD(u32,4,r4,7144534u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7144535u);r4+=4;goto out;}
L6d0460:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7144544u);r4=p;}
{u32 t=7226624u,p=r4-4;ST(u32,4,p,7144550u,7144545u);r4=p;pc=t;goto out;}
L6d0466:steps+=2;
{u32 x=LD(u32,4,r4,7144550u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7144551u);r4+=4;goto out;}
L6d0470:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7144560u);r4=p;}
{u32 t=7227360u,p=r4-4;ST(u32,4,p,7144566u,7144561u);r4=p;pc=t;goto out;}
L6d0476:steps+=2;
{u32 x=LD(u32,4,r4,7144566u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7144567u);r4+=4;goto out;}
L6d0480:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7144576u);r4=p;}
{u32 t=7228464u,p=r4-4;ST(u32,4,p,7144582u,7144577u);r4=p;pc=t;goto out;}
L6d0486:steps+=2;
{u32 x=LD(u32,4,r4,7144582u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7144583u);r4+=4;goto out;}
L6d0490:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7144592u);r4=p;}
{u32 t=7229376u,p=r4-4;ST(u32,4,p,7144598u,7144593u);r4=p;pc=t;goto out;}
L6d0496:steps+=2;
{u32 x=LD(u32,4,r4,7144598u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7144599u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d04a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7144608u:goto L6d04a0;
case 7144672u:goto L6d04e0;
case 7144680u:goto L6d04e8;
case 7144687u:goto L6d04ef;
case 7144693u:goto L6d04f5;
case 7144721u:goto L6d0511;
case 7144727u:goto L6d0517;
case 7144730u:goto L6d051a;
case 7144758u:goto L6d0536;
case 7144764u:goto L6d053c;
case 7144767u:goto L6d053f;
case 7144795u:goto L6d055b;
case 7144801u:goto L6d0561;
case 7144804u:goto L6d0564;
case 7144838u:goto L6d0586;
case 7144848u:goto L6d0590;
case 7144854u:goto L6d0596;
case 7144857u:goto L6d0599;
case 7144891u:goto L6d05bb;
case 7144907u:goto L6d05cb;
case 7144920u:goto L6d05d8;
case 7144932u:goto L6d05e4;
case 7144935u:goto L6d05e7;
case 7144974u:goto L6d060e;
case 7144990u:goto L6d061e;
case 7145006u:goto L6d062e;
case 7145014u:goto L6d0636;
case 7145026u:goto L6d0642;
case 7145029u:goto L6d0645;
case 7145055u:goto L6d065f;
case 7145067u:goto L6d066b;
case 7145070u:goto L6d066e;
case 7145096u:goto L6d0688;
case 7145108u:goto L6d0694;
case 7145111u:goto L6d0697;
case 7145137u:goto L6d06b1;
case 7145149u:goto L6d06bd;
case 7145152u:goto L6d06c0;
case 7145178u:goto L6d06da;
case 7145190u:goto L6d06e6;
case 7145193u:goto L6d06e9;
case 7145221u:goto L6d0705;
case 7145237u:goto L6d0715;
case 7145252u:goto L6d0724;
case 7145260u:goto L6d072c;
case 7145288u:goto L6d0748;
case 7145304u:goto L6d0758;
case 7145319u:goto L6d0767;
case 7145327u:goto L6d076f;
case 7145353u:goto L6d0789;
case 7145365u:goto L6d0795;
case 7145368u:goto L6d0798;
case 7145394u:goto L6d07b2;
case 7145406u:goto L6d07be;
case 7145409u:goto L6d07c1;
case 7145432u:goto L6d07d8;
case 7145441u:goto L6d07e1;
case 7145444u:goto L6d07e4;
case 7145466u:goto L6d07fa;
case 7145473u:goto L6d0801;
case 7145479u:goto L6d0807;
case 7145482u:goto L6d080a;
case 7145503u:goto L6d081f;
case 7145508u:goto L6d0824;
case 7145517u:goto L6d082d;
case 7145520u:goto L6d0830;
default:goto out_flags;}
L6d04a0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7144608u);r4=p;}
{u32 x=7854553u,p=r4-4;ST(u32,4,p,x,7144610u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7144615u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7144621u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7144622u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7144623u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7144624u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7144625u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7144626u);r4=p;}
r0=LD(u32,4,(8474856u),7144627u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7144634u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,7144639u);
r6=r1;
ST(u32,4,(20u+r4),r6,7144647u);
ST(u32,4,(0u+r6),8160724u,7144651u);
ST(u32,4,(32u+r4),24u,7144657u);
r1=LD(u32,4,(4u+r6),7144665u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d04e8;
L6d04e0:steps+=4;
r0=LD(u32,4,(0u+r1),7144672u);
r2=LD(u32,4,(0u+r0),7144674u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7144676u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7144680u,7144678u);r4=p;pc=t;goto out;}
L6d04e8:steps+=2;
r3=r6;
{u32 t=7186304u,p=r4-4;ST(u32,4,p,7144687u,7144682u);r4=p;pc=t;goto out;}
L6d04ef:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7144687u);r4=p;}
{u32 t=7146160u,p=r4-4;ST(u32,4,p,7144693u,7144688u);r4=p;pc=t;goto out;}
L6d04f5:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(728u+r6),8160884u,7144695u);
r0=LD(u32,4,(736u+r6),7144705u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8547524u),r3,7144713u);
if(zf)goto L6d051a;
L6d0511:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7144721u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7144727u,7144722u);r4=p;pc=t;goto out;}
L6d0517:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d051a:steps+=6;
ST(u32,4,(736u+r6),r3,7144730u);
ST(u32,4,(740u+r6),r3,7144736u);
ST(u32,4,(744u+r6),r3,7144742u);
r0=LD(u32,4,(716u+r6),7144748u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d053f;
L6d0536:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7144758u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7144764u,7144759u);r4=p;pc=t;goto out;}
L6d053c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d053f:steps+=6;
ST(u32,4,(716u+r6),r3,7144767u);
ST(u32,4,(720u+r6),r3,7144773u);
ST(u32,4,(724u+r6),r3,7144779u);
r0=LD(u32,4,(700u+r6),7144785u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d0564;
L6d055b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7144795u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7144801u,7144796u);r4=p;pc=t;goto out;}
L6d0561:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d0564:steps+=6;
r0=(684u+r6);
ST(u32,4,(700u+r6),r3,7144810u);
ST(u32,4,(704u+r6),r3,7144816u);
ST(u32,4,(708u+r6),r3,7144822u);
ST(u8,1,(32u+r4),20u,7144828u);
{u32 t=5578704u,p=r4-4;ST(u32,4,p,7144838u,7144833u);r4=p;pc=t;goto out;}
L6d0586:steps+=3;
r0=LD(u32,4,(672u+r6),7144838u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d0599;
L6d0590:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7144848u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7144854u,7144849u);r4=p;pc=t;goto out;}
L6d0596:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d0599:steps+=6;
r0=(656u+r6);
ST(u32,4,(672u+r6),r3,7144863u);
ST(u32,4,(676u+r6),r3,7144869u);
ST(u32,4,(680u+r6),r3,7144875u);
ST(u8,1,(32u+r4),18u,7144881u);
{u32 t=7229376u,p=r4-4;ST(u32,4,p,7144891u,7144886u);r4=p;pc=t;goto out;}
L6d05bb:steps+=3;
r0=(644u+r6);
ST(u8,1,(32u+r4),17u,7144897u);
{u32 t=7228464u,p=r4-4;ST(u32,4,p,7144907u,7144902u);r4=p;pc=t;goto out;}
L6d05cb:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(516u+r6),7144912u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d05e7;
L6d05d8:steps+=3;
r0=LD(u32,4,(496u+r6),7144920u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7144926u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7144932u,7144927u);r4=p;pc=t;goto out;}
L6d05e4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d05e7:steps+=7;
r5=15u;
ST(u32,4,(516u+r6),r5,7144940u);
ST(u32,4,(512u+r6),r3,7144946u);
r0=(480u+r6);
ST(u8,1,(496u+r6),((r3>>0)&255u),7144958u);
ST(u8,1,(32u+r4),15u,7144964u);
{u32 t=7227360u,p=r4-4;ST(u32,4,p,7144974u,7144969u);r4=p;pc=t;goto out;}
L6d060e:steps+=3;
r0=(468u+r6);
ST(u8,1,(32u+r4),14u,7144980u);
{u32 t=7226624u,p=r4-4;ST(u32,4,p,7144990u,7144985u);r4=p;pc=t;goto out;}
L6d061e:steps+=3;
r0=(456u+r6);
ST(u8,1,(32u+r4),13u,7144996u);
{u32 t=7225984u,p=r4-4;ST(u32,4,p,7145006u,7145001u);r4=p;pc=t;goto out;}
L6d062e:steps+=2;
{u32 x=LD(u32,4,(416u+r6),7145006u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d0645;
L6d0636:steps+=3;
r0=LD(u32,4,(396u+r6),7145014u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7145020u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7145026u,7145021u);r4=p;pc=t;goto out;}
L6d0642:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d0645:steps+=5;
ST(u32,4,(416u+r6),r5,7145029u);
ST(u32,4,(412u+r6),r3,7145035u);
ST(u8,1,(396u+r6),((r3>>0)&255u),7145041u);
{u32 x=LD(u32,4,(388u+r6),7145047u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d066e;
L6d065f:steps+=3;
r0=LD(u32,4,(368u+r6),7145055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7145061u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7145067u,7145062u);r4=p;pc=t;goto out;}
L6d066b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d066e:steps+=5;
ST(u32,4,(388u+r6),r5,7145070u);
ST(u32,4,(384u+r6),r3,7145076u);
ST(u8,1,(368u+r6),((r3>>0)&255u),7145082u);
{u32 x=LD(u32,4,(360u+r6),7145088u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d0697;
L6d0688:steps+=3;
r0=LD(u32,4,(340u+r6),7145096u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7145102u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7145108u,7145103u);r4=p;pc=t;goto out;}
L6d0694:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d0697:steps+=5;
ST(u32,4,(360u+r6),r5,7145111u);
ST(u32,4,(356u+r6),r3,7145117u);
ST(u8,1,(340u+r6),((r3>>0)&255u),7145123u);
{u32 x=LD(u32,4,(316u+r6),7145129u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d06c0;
L6d06b1:steps+=3;
r0=LD(u32,4,(296u+r6),7145137u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7145143u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7145149u,7145144u);r4=p;pc=t;goto out;}
L6d06bd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d06c0:steps+=5;
ST(u32,4,(316u+r6),r5,7145152u);
ST(u32,4,(312u+r6),r3,7145158u);
ST(u8,1,(296u+r6),((r3>>0)&255u),7145164u);
{u32 x=LD(u32,4,(284u+r6),7145170u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d06e9;
L6d06da:steps+=3;
r0=LD(u32,4,(264u+r6),7145178u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7145184u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7145190u,7145185u);r4=p;pc=t;goto out;}
L6d06e6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d06e9:steps+=6;
ST(u32,4,(284u+r6),r5,7145193u);
ST(u32,4,(280u+r6),r3,7145199u);
ST(u8,1,(264u+r6),((r3>>0)&255u),7145205u);
r0=LD(u32,4,(244u+r6),7145211u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d072c;
L6d0705:steps+=4;
r1=LD(u32,4,(20u+r4),7145221u);
r7=LD(u32,4,(248u+r6),7145225u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7145231u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,7145237u,7145232u);r4=p;pc=t;goto out;}
L6d0715:steps+=4;
r0=LD(u32,4,(244u+r6),7145237u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7145246u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7145252u,7145247u);r4=p;pc=t;goto out;}
L6d0724:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=16u;
L6d072c:steps+=6;
ST(u32,4,(244u+r6),r3,7145260u);
ST(u32,4,(248u+r6),r3,7145266u);
ST(u32,4,(252u+r6),r3,7145272u);
r0=LD(u32,4,(212u+r6),7145278u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d076f;
L6d0748:steps+=4;
r2=LD(u32,4,(20u+r4),7145288u);
r7=LD(u32,4,(216u+r6),7145292u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7145298u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,7145304u,7145299u);r4=p;pc=t;goto out;}
L6d0758:steps+=4;
r0=LD(u32,4,(212u+r6),7145304u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7145313u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7145319u,7145314u);r4=p;pc=t;goto out;}
L6d0767:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=16u;
L6d076f:steps+=5;
ST(u32,4,(212u+r6),r3,7145327u);
ST(u32,4,(216u+r6),r3,7145333u);
ST(u32,4,(220u+r6),r3,7145339u);
{u32 x=LD(u32,4,(200u+r6),7145345u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d0798;
L6d0789:steps+=3;
r0=LD(u32,4,(180u+r6),7145353u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7145359u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7145365u,7145360u);r4=p;pc=t;goto out;}
L6d0795:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d0798:steps+=5;
ST(u32,4,(200u+r6),r5,7145368u);
ST(u32,4,(196u+r6),r3,7145374u);
ST(u8,1,(180u+r6),((r3>>0)&255u),7145380u);
{u32 x=LD(u32,4,(164u+r6),7145386u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d07c1;
L6d07b2:steps+=3;
r0=LD(u32,4,(144u+r6),7145394u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7145400u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7145406u,7145401u);r4=p;pc=t;goto out;}
L6d07be:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d07c1:steps+=5;
ST(u32,4,(164u+r6),r5,7145409u);
ST(u32,4,(160u+r6),r3,7145415u);
ST(u8,1,(144u+r6),((r3>>0)&255u),7145421u);
{u32 x=LD(u32,4,(116u+r6),7145427u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d07e4;
L6d07d8:steps+=3;
r0=LD(u32,4,(96u+r6),7145432u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7145435u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7145441u,7145436u);r4=p;pc=t;goto out;}
L6d07e1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d07e4:steps+=6;
ST(u32,4,(116u+r6),r5,7145444u);
ST(u32,4,(112u+r6),r3,7145447u);
r0=(76u+r6);
ST(u8,1,(96u+r6),((r3>>0)&255u),7145453u);
ST(u8,1,(32u+r4),2u,7145456u);
{u32 t=7225280u,p=r4-4;ST(u32,4,p,7145466u,7145461u);r4=p;pc=t;goto out;}
L6d07fa:steps+=3;
r0=LD(u32,4,(64u+r6),7145466u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d080a;
L6d0801:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7145473u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7145479u,7145474u);r4=p;pc=t;goto out;}
L6d0807:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d080a:steps+=6;
r0=(40u+r6);
ST(u32,4,(64u+r6),r3,7145485u);
ST(u32,4,(68u+r6),r3,7145488u);
ST(u32,4,(72u+r6),r3,7145491u);
ST(u8,1,(32u+r4),((r3>>0)&255u),7145494u);
{u32 t=7223744u,p=r4-4;ST(u32,4,p,7145503u,7145498u);r4=p;pc=t;goto out;}
L6d081f:steps+=2;
{u32 x=LD(u32,4,(36u+r6),7145503u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d0830;
L6d0824:steps+=3;
r0=LD(u32,4,(16u+r6),7145508u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7145511u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7145517u,7145512u);r4=p;pc=t;goto out;}
L6d082d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d0830:steps+=12;
ST(u32,4,(36u+r6),r5,7145520u);
ST(u32,4,(32u+r6),r3,7145523u);
ST(u8,1,(16u+r6),((r3>>0)&255u),7145526u);
r1=LD(u32,4,(24u+r4),7145529u);
ST(u32,4,(0u+X->fs),r1,7145533u);
{u32 x=LD(u32,4,r4,7145540u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7145541u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7145542u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7145543u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7145544u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7145548u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d0850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7145552u:goto L6d0850;
case 7145578u:goto L6d086a;
case 7145584u:goto L6d0870;
case 7145597u:goto L6d087d;
default:goto out_flags;}
L6d0850:steps+=5;
r0=LD(u32,4,(8547516u),7145552u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r1),0u,7145559u);
ST(u8,1,(237u+r1),1u,7145569u);
if(zf)goto L6d087d;
L6d086a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7145578u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,7145584u,7145579u);r4=p;pc=t;goto out;}
L6d0870:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8547516u),0u,7145587u);
L6d087d:steps+=1;
{pc=LD(u32,4,r4,7145597u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d0880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7145600u:goto L6d0880;
case 7145613u:goto L6d088d;
case 7145645u:goto L6d08ad;
case 7145680u:goto L6d08d0;
case 7145687u:goto L6d08d7;
case 7145694u:goto L6d08de;
case 7145699u:goto L6d08e3;
case 7145710u:goto L6d08ee;
default:goto out_flags;}
L6d0880:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7145600u);r4=p;}
{u32 x=8156808u,p=r4-4;ST(u32,4,p,x,7145601u);r4=p;}
r0=r6;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7145613u,7145608u);r4=p;pc=t;goto out;}
L6d088d:steps+=11;
r2=LD(u32,4,(8u+r6),7145613u);
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7145620u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7145621u);r4=p;}
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7145626u);r4=p;}
r0=(64u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7145630u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7145631u);r4=p;}
ST(u32,4,(24u+r4),0u,7145632u);
{u32 t=7434144u,p=r4-4;ST(u32,4,p,7145645u,7145640u);r4=p;pc=t;goto out;}
L6d08ad:steps+=13;
r1=LD(u32,4,(8u+r6),7145645u);
r2=LD(u32,4,(0u+r0),7145648u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7145653u);
r2=LD(u32,4,(8u+r0),7145655u);
ST(u32,4,(8u+r1),r2,7145658u);
r0=LD(u32,4,(12u+r0),7145661u);
ST(u32,4,(12u+r1),r0,7145664u);
r0=LD(u32,4,(8u+r6),7145667u);
r1=(4294967280u+r0);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d08d7;
L6d08d0:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r1,7145682u);
{u32 x=LD(u32,4,r4,7145685u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7145686u);r4+=4;goto out;}
L6d08d7:steps+=3;
r0=LD(u32,4,(0u+r1),7145687u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6d08ee;
L6d08de:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf){if(steps>=X->end){pc=7145680u;goto out_flags;}goto L6d08d0;}
L6d08e3:steps+=5;
r0=LD(u32,4,(8u+r1),7145699u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r1,7145705u);
{u32 x=LD(u32,4,r4,7145708u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7145709u);r4+=4;goto out;}
L6d08ee:steps+=4;
r0=LD(u32,4,(8u+r1),7145710u);
ST(u32,4,(8u+r6),r1,7145713u);
{u32 x=LD(u32,4,r4,7145716u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7145717u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d0900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7145728u:goto L6d0900;
case 7145828u:goto L6d0964;
case 7145835u:goto L6d096b;
case 7145843u:goto L6d0973;
case 7145884u:goto L6d099c;
case 7145898u:goto L6d09aa;
case 7145904u:goto L6d09b0;
case 7145909u:goto L6d09b5;
case 7145917u:goto L6d09bd;
case 7145924u:goto L6d09c4;
case 7145928u:goto L6d09c8;
case 7145936u:goto L6d09d0;
case 7145938u:goto L6d09d2;
case 7145949u:goto L6d09dd;
case 7145954u:goto L6d09e2;
case 7145958u:goto L6d09e6;
case 7145960u:goto L6d09e8;
case 7145968u:goto L6d09f0;
case 7145977u:goto L6d09f9;
case 7145990u:goto L6d0a06;
case 7146023u:goto L6d0a27;
case 7146040u:goto L6d0a38;
case 7146053u:goto L6d0a45;
case 7146059u:goto L6d0a4b;
case 7146066u:goto L6d0a52;
case 7146081u:goto L6d0a61;
case 7146087u:goto L6d0a67;
case 7146092u:goto L6d0a6c;
case 7146097u:goto L6d0a71;
case 7146100u:goto L6d0a74;
case 7146129u:goto L6d0a91;
default:goto out_flags;}
L6d0900:steps+=31;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7145728u);r4=p;}
{u32 x=7907400u,p=r4-4;ST(u32,4,p,x,7145730u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7145735u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7145741u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7145745u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,7145752u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7145756u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7145757u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7145758u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7145759u);r4=p;}
r0=LD(u32,4,(8474856u),7145760u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7145767u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,7145772u);
r5=LD(u32,4,(76u+r4),7145778u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r1;
ST(u32,4,(20u+r4),r7,7145786u);
ST(u32,4,(24u+r4),r0,7145790u);
ST(u32,4,(52u+r4),15u,7145794u);
ST(u32,4,(48u+r4),r0,7145802u);
ST(u8,1,(32u+r4),((r0>>0)&255u),7145806u);
ST(u32,4,(68u+r4),r0,7145810u);
r6=LD(u32,4,(120u+r5),7145814u);
r0=LD(u32,4,(16u+r6),7145817u);
r1=LD(u32,4,(60u+r0),7145820u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7145823u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d096b;
L6d0964:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7145835u,7145830u);r4=p;pc=t;goto out;}
L6d096b:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7145835u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=7446240u,p=r4-4;ST(u32,4,p,7145843u,7145838u);r4=p;pc=t;goto out;}
L6d0973:steps+=12;
ST(u32,4,(12u+r0),7304528u,7145843u);
r1=LD(u32,4,(8u+r6),7145850u);
ST(u32,4,(0u+r1),7u,7145853u);
ST(u32,4,(8u+r1),r0,7145859u);
{u32 x=LD(u32,4,(8u+r6),7145862u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7145862u);}
r0=LD(u32,4,(120u+r5),7145866u);
r2=LD(u32,4,(8u+r0),7145869u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7145872u);r4=p;}
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7145877u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7145878u);r4=p;}
{u32 t=7380736u,p=r4-4;ST(u32,4,p,7145884u,7145879u);r4=p;pc=t;goto out;}
L6d099c:steps+=5;
r3=LD(u32,4,(120u+r5),7145884u);
r6=LD(u32,4,(8u+r3),7145887u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L6d09b0;
L6d09aa:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6d09e8;
L6d09b0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7145904u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d09bd;
L6d09b5:steps+=3;
r6=LD(u32,4,(8u+r6),7145909u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6d09e6;
L6d09bd:steps+=2;
r7=r3;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7145924u,7145919u);r4=p;pc=t;goto out;}
L6d09c4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d09d0;
L6d09c8:steps+=3;
r6=LD(u32,4,(8u+r6),7145928u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6d09d2;
L6d09d0:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6d09d2:steps+=4;
r0=LD(u32,4,(16u+r3),7145938u);
r1=LD(u32,4,(60u+r0),7145941u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7145944u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d09e2;
L6d09dd:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7145954u,7145949u);r4=p;pc=t;goto out;}
L6d09e2:steps+=1;
r7=LD(u32,4,(20u+r4),7145954u);
L6d09e6:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6d09e8:steps+=3;
r0=r6;
r2=(1u+r0);
r1=(0u+r1);
L6d09f0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7145968u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7145968u;goto out_flags;}goto L6d09f0;}
L6d09f9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7145979u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7145980u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7145990u,7145985u);r4=p;pc=t;goto out;}
L6d0a06:steps+=10;
r5=LD(u32,4,(120u+r5),7145990u);
{u32 x=LD(u32,4,(8u+r5),7145993u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7145993u);}
r2=LD(u32,4,(48u+r4),7145997u);
r6=16u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7146006u);r4=p;}
{u32 x=8157516u,p=r4-4;ST(u32,4,p,x,7146007u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7146012u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7146013u);r4=p;}
r1=(44u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7146023u,7146018u);r4=p;pc=t;goto out;}
L6d0a27:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r7),15u,7146025u);
ST(u32,4,(20u+r7),r3,7146032u);
ST(u8,1,(4u+r7),((r3>>0)&255u),7146035u);
if(!zf)goto L6d0a52;
L6d0a38:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7146040u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7146041u);r4=p;}
r1=r7;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7146053u,7146048u);r4=p;pc=t;goto out;}
L6d0a45:steps+=2;
{u32 x=LD(u32,4,(52u+r4),7146053u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d0a74;
L6d0a4b:steps+=3;
r0=LD(u32,4,(32u+r4),7146059u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7146063u);r4=p;}
goto L6d0a6c;
L6d0a52:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7146066u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7146068u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7146073u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7146081u,7146076u);r4=p;pc=t;goto out;}
L6d0a61:steps+=2;
{u32 x=LD(u32,4,(52u+r4),7146081u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d0a74;
L6d0a67:steps+=2;
r2=LD(u32,4,(32u+r4),7146087u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7146091u);r4=p;}
L6d0a6c:steps+=1;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7146097u,7146092u);r4=p;pc=t;goto out;}
L6d0a71:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d0a74:steps+=11;
r0=r7;
r1=LD(u32,4,(60u+r4),7146102u);
ST(u32,4,(0u+X->fs),r1,7146106u);
{u32 x=LD(u32,4,r4,7146113u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7146114u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7146115u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7146116u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7146117u);r4+=4;r3=x;}
r1=LD(u32,4,(36u+r4),7146118u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7146129u,7146124u);r4=p;pc=t;goto out;}
L6d0a91:steps+=2;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7146132u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d0aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7146144u:goto L6d0aa0;
default:goto out_flags;}
L6d0aa0:steps+=5;
ST(u32,4,(124u+r1),r0,7146144u);
r1=LD(u32,4,(120u+r1),7146147u);
r2=LD(u32,4,(16u+r1),7146150u);
ST(u32,4,(80u+r2),r0,7146153u);
{pc=LD(u32,4,r4,7146156u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d0ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7146160u:goto L6d0ab0;
case 7146192u:goto L6d0ad0;
case 7146202u:goto L6d0ada;
case 7146206u:goto L6d0ade;
case 7146211u:goto L6d0ae3;
case 7146217u:goto L6d0ae9;
case 7146221u:goto L6d0aed;
case 7146226u:goto L6d0af2;
case 7146235u:goto L6d0afb;
case 7146240u:goto L6d0b00;
case 7146256u:goto L6d0b10;
case 7146263u:goto L6d0b17;
case 7146268u:goto L6d0b1c;
case 7146272u:goto L6d0b20;
case 7146277u:goto L6d0b25;
case 7146282u:goto L6d0b2a;
case 7146289u:goto L6d0b31;
case 7146301u:goto L6d0b3d;
case 7146306u:goto L6d0b42;
case 7146311u:goto L6d0b47;
case 7146315u:goto L6d0b4b;
case 7146324u:goto L6d0b54;
case 7146336u:goto L6d0b60;
case 7146343u:goto L6d0b67;
case 7146348u:goto L6d0b6c;
case 7146382u:goto L6d0b8e;
default:goto out_flags;}
L6d0ab0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7146160u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7146169u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7146170u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7146171u);r4=p;}
r7=LD(u32,4,(8u+r5),7146172u);
r0=LD(u32,4,(44u+r7),7146175u);
r1=LD(u32,4,(0u+r0),7146178u);
r6=(40u+r7);
ST(u32,4,(20u+r4),r1,7146183u);
ST(u32,4,(16u+r4),r6,7146187u);

L6d0ad0:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(44u+r7),7146194u);
r0=(40u+r7);
if(zf)goto L6d0ade;
L6d0ada:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d0ae3;
L6d0ade:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7146211u,7146206u);r4=p;pc=t;goto out;}
L6d0ae3:steps+=2;
{u32 x=LD(u32,4,(20u+r4),7146211u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d0b60;
L6d0ae9:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d0af2;
L6d0aed:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7146226u,7146221u);r4=p;pc=t;goto out;}
L6d0af2:steps+=3;
r2=LD(u32,4,(20u+r4),7146226u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),7146230u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d0b00;
L6d0afb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7146240u,7146235u);r4=p;pc=t;goto out;}
L6d0b00:steps+=5;
r7=LD(u32,4,(20u+r4),7146240u);
r0=LD(u32,4,(72u+r7),7146244u);
r6=LD(u32,4,(0u+r0),7146247u);
{u32 x=r7,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r4=(0u+r4);
L6d0b10:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),7146258u);
if(zf)goto L6d0b1c;
L6d0b17:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7146268u,7146263u);r4=p;pc=t;goto out;}
L6d0b1c:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d0b4b;
L6d0b20:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),7146272u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d0b2a;
L6d0b25:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7146282u,7146277u);r4=p;pc=t;goto out;}
L6d0b2a:steps+=3;
r0=LD(u32,4,(20u+r6),7146282u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d0b3d;
L6d0b31:steps+=3;
r1=LD(u32,4,(16u+r6),7146289u);
ST(u32,4,(0u+r0),r1,7146292u);
ST(u32,4,(20u+r6),0u,7146294u);
L6d0b3d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),7146301u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d0b47;
L6d0b42:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7146311u,7146306u);r4=p;pc=t;goto out;}
L6d0b47:steps+=2;
r6=LD(u32,4,(0u+r6),7146311u);
{if(steps>=X->end){pc=7146256u;goto out_flags;}goto L6d0b10;}
L6d0b4b:steps+=2;
r6=(16u+r4);
{u32 t=7244736u,p=r4-4;ST(u32,4,p,7146324u,7146319u);r4=p;pc=t;goto out;}
L6d0b54:steps+=3;
r6=LD(u32,4,(16u+r4),7146324u);
r7=LD(u32,4,(8u+r5),7146328u);
{if(steps>=X->end){pc=7146192u;goto out_flags;}goto L6d0ad0;}
L6d0b60:steps+=3;
r0=LD(u32,4,(120u+r7),7146336u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d0b6c;
L6d0b67:steps+=1;
{u32 t=7378384u,p=r4-4;ST(u32,4,p,7146348u,7146343u);r4=p;pc=t;goto out;}
L6d0b6c:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(332u+r7),r0,7146350u);
ST(u32,4,(120u+r7),r0,7146356u);
r2=LD(u32,4,(484u+r7),7146359u);
r0=LD(u32,4,(4u+r2),7146365u);
r6=(480u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7146374u);r4=p;}
r1=r6;
{u32 t=7227024u,p=r4-4;ST(u32,4,p,7146382u,7146377u);r4=p;pc=t;goto out;}
L6d0b8e:steps+=13;
r0=LD(u32,4,(4u+r6),7146382u);
ST(u32,4,(4u+r0),r0,7146385u);
r0=LD(u32,4,(4u+r6),7146388u);
ST(u32,4,(8u+r6),0u,7146391u);
ST(u32,4,(0u+r0),r0,7146398u);
r6=LD(u32,4,(4u+r6),7146400u);
{u32 x=LD(u32,4,r4,7146403u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r6,7146404u);
{u32 x=LD(u32,4,r4,7146407u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7146408u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7146411u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7146412u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d0bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7146416u:goto L6d0bb0;
case 7146460u:goto L6d0bdc;
case 7146511u:goto L6d0c0f;
case 7146545u:goto L6d0c31;
case 7146549u:goto L6d0c35;
case 7146578u:goto L6d0c52;
case 7146620u:goto L6d0c7c;
case 7146649u:goto L6d0c99;
case 7146658u:goto L6d0ca2;
case 7146667u:goto L6d0cab;
case 7146683u:goto L6d0cbb;
case 7146700u:goto L6d0ccc;
case 7146717u:goto L6d0cdd;
case 7146724u:goto L6d0ce4;
case 7146732u:goto L6d0cec;
case 7146783u:goto L6d0d1f;
case 7146812u:goto L6d0d3c;
case 7146821u:goto L6d0d45;
case 7146830u:goto L6d0d4e;
case 7146846u:goto L6d0d5e;
case 7146859u:goto L6d0d6b;
case 7146864u:goto L6d0d70;
case 7146872u:goto L6d0d78;
case 7146886u:goto L6d0d86;
case 7146896u:goto L6d0d90;
case 7146916u:goto L6d0da4;
case 7146930u:goto L6d0db2;
case 7146950u:goto L6d0dc6;
case 7146993u:goto L6d0df1;
case 7147010u:goto L6d0e02;
case 7147027u:goto L6d0e13;
case 7147032u:goto L6d0e18;
case 7147057u:goto L6d0e31;
case 7147080u:goto L6d0e48;
case 7147087u:goto L6d0e4f;
case 7147095u:goto L6d0e57;
case 7147141u:goto L6d0e85;
case 7147170u:goto L6d0ea2;
case 7147179u:goto L6d0eab;
case 7147188u:goto L6d0eb4;
case 7147204u:goto L6d0ec4;
case 7147219u:goto L6d0ed3;
case 7147239u:goto L6d0ee7;
case 7147264u:goto L6d0f00;
case 7147275u:goto L6d0f0b;
case 7147279u:goto L6d0f0f;
case 7147284u:goto L6d0f14;
case 7147290u:goto L6d0f1a;
case 7147294u:goto L6d0f1e;
case 7147299u:goto L6d0f23;
case 7147304u:goto L6d0f28;
case 7147309u:goto L6d0f2d;
case 7147317u:goto L6d0f35;
case 7147334u:goto L6d0f46;
case 7147344u:goto L6d0f50;
case 7147376u:goto L6d0f70;
case 7147392u:goto L6d0f80;
case 7147396u:goto L6d0f84;
case 7147401u:goto L6d0f89;
case 7147405u:goto L6d0f8d;
case 7147409u:goto L6d0f91;
case 7147414u:goto L6d0f96;
case 7147419u:goto L6d0f9b;
case 7147424u:goto L6d0fa0;
case 7147432u:goto L6d0fa8;
case 7147437u:goto L6d0fad;
case 7147448u:goto L6d0fb8;
case 7147457u:goto L6d0fc1;
case 7147467u:goto L6d0fcb;
case 7147489u:goto L6d0fe1;
case 7147509u:goto L6d0ff5;
case 7147513u:goto L6d0ff9;
case 7147518u:goto L6d0ffe;
case 7147528u:goto L6d1008;
case 7147532u:goto L6d100c;
case 7147537u:goto L6d1011;
case 7147542u:goto L6d1016;
case 7147547u:goto L6d101b;
case 7147559u:goto L6d1027;
case 7147564u:goto L6d102c;
case 7147578u:goto L6d103a;
case 7147600u:goto L6d1050;
case 7147611u:goto L6d105b;
case 7147615u:goto L6d105f;
case 7147620u:goto L6d1064;
case 7147626u:goto L6d106a;
case 7147630u:goto L6d106e;
case 7147635u:goto L6d1073;
case 7147640u:goto L6d1078;
case 7147645u:goto L6d107d;
case 7147650u:goto L6d1082;
case 7147655u:goto L6d1087;
case 7147678u:goto L6d109e;
case 7147687u:goto L6d10a7;
case 7147697u:goto L6d10b1;
case 7147706u:goto L6d10ba;
case 7147719u:goto L6d10c7;
case 7147744u:goto L6d10e0;
case 7147760u:goto L6d10f0;
case 7147764u:goto L6d10f4;
case 7147769u:goto L6d10f9;
case 7147777u:goto L6d1101;
case 7147781u:goto L6d1105;
case 7147786u:goto L6d110a;
case 7147791u:goto L6d110f;
case 7147796u:goto L6d1114;
case 7147807u:goto L6d111f;
case 7147840u:goto L6d1140;
case 7147849u:goto L6d1149;
case 7147862u:goto L6d1156;
case 7147892u:goto L6d1174;
case 7147901u:goto L6d117d;
case 7147914u:goto L6d118a;
case 7147938u:goto L6d11a2;
case 7147949u:goto L6d11ad;
case 7147959u:goto L6d11b7;
case 7147962u:goto L6d11ba;
case 7147994u:goto L6d11da;
case 7148004u:goto L6d11e4;
case 7148007u:goto L6d11e7;
case 7148020u:goto L6d11f4;
case 7148029u:goto L6d11fd;
case 7148042u:goto L6d120a;
case 7148059u:goto L6d121b;
default:goto out_flags;}
L6d0bb0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7146416u);r4=p;}
{u32 x=7910784u,p=r4-4;ST(u32,4,p,x,7146418u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7146423u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7146429u);r4=p;}
{u32 x=r4,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7146433u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7146434u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7146435u);r4=p;}
r0=LD(u32,4,(8474856u),7146436u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7146443u);r4=p;}
r0=(112u+r4);
ST(u32,4,(0u+X->fs),r0,7146448u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7146454u);r4=p;}
{u32 t=7146160u,p=r4-4;ST(u32,4,p,7146460u,7146455u);r4=p;pc=t;goto out;}
L6d0bdc:steps+=8;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(136u+r7),r5,7146462u);
ST(u8,1,(132u+r7),0u,7146468u);
ST(u8,1,(133u+r7),0u,7146475u);
ST(u8,1,(134u+r7),0u,7146482u);
ST(u8,1,(237u+r7),0u,7146489u);
ST(u32,4,(168u+r7),4294967295u,7146496u);
{u32 t=7378256u,p=r4-4;ST(u32,4,p,7146511u,7146506u);r4=p;pc=t;goto out;}
L6d0c0f:steps+=10;
r1=LD(u32,4,(124u+r7),7146511u);
ST(u32,4,(120u+r7),r0,7146514u);
r0=LD(u32,4,(16u+r0),7146517u);
r6=7134928u;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r0),r1,7146527u);
r0=LD(u32,4,(120u+r7),7146530u);
r1=7u;
r2=7134928u;
if(!zf)goto L6d0c35;
L6d0c31:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6d0c35:steps+=8;
ST(u32,4,(60u+r0),r2,7146549u);
ST(u32,4,(52u+r0),r5,7146552u);
ST(u32,4,(56u+r0),r5,7146555u);
ST(u8,1,(48u+r0),((r1>>0)&255u),7146558u);
ST(u8,1,(50u+r0),0u,7146561u);
r0=LD(u32,4,(120u+r7),7146565u);
{u32 x=8156808u,p=r4-4;ST(u32,4,p,x,7146568u);r4=p;}
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7146578u,7146573u);r4=p;pc=t;goto out;}
L6d0c52:steps+=14;
r0=LD(u32,4,(120u+r7),7146578u);
r1=LD(u32,4,(8u+r0),7146581u);
ST(u32,4,(0u+r1),2u,7146584u);
ST(u32,4,(8u+r1),r7,7146590u);
{u32 x=LD(u32,4,(8u+r0),7146593u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7146593u);}
r6=LD(u32,4,(120u+r7),7146597u);
r3=LD(u32,4,(8u+r6),7146600u);
r0=LD(u32,4,(72u+r6),7146603u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7146609u);r4=p;}
r2=(4294967264u+r3);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7146613u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7146614u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,7146620u,7146615u);r4=p;pc=t;goto out;}
L6d0c7c:steps+=10;
r1=LD(u32,4,(4294967280u+r3),7146620u);
ST(u32,4,(0u+r0),r1,7146623u);
r2=LD(u32,4,(4294967288u+r3),7146625u);
ST(u32,4,(8u+r0),r2,7146628u);
r1=LD(u32,4,(4294967292u+r3),7146631u);
ST(u32,4,(12u+r0),r1,7146634u);
r0=LD(u32,4,(8u+r6),7146637u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),7146643u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6d0cbb;
L6d0c99:steps+=3;
r2=LD(u32,4,(4294967288u+r0),7146649u);
{u32 x=LD(u8,1,(5u+r2),7146652u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d0cbb;
L6d0ca2:steps+=3;
r0=LD(u32,4,(72u+r6),7146658u);
{u32 x=LD(u8,1,(5u+r0),7146661u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d0cbb;
L6d0cab:steps+=5;
r1=LD(u32,4,(16u+r6),7146667u);
{u32 x=LD(u8,1,(5u+r0),7146670u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,7146670u);}
r2=LD(u32,4,(36u+r1),7146674u);
ST(u32,4,(28u+r0),r2,7146677u);
ST(u32,4,(36u+r1),r0,7146680u);
L6d0cbb:steps+=4;
{u32 x=LD(u32,4,(8u+r6),7146683u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7146683u);}
r0=LD(u32,4,(120u+r7),7146687u);
{u32 x=8156820u,p=r4-4;ST(u32,4,p,x,7146690u);r4=p;}
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7146700u,7146695u);r4=p;pc=t;goto out;}
L6d0ccc:steps+=6;
r6=LD(u32,4,(120u+r7),7146700u);
r0=LD(u32,4,(16u+r6),7146703u);
r1=LD(u32,4,(60u+r0),7146706u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),7146712u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d0ce4;
L6d0cdd:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7146724u,7146719u);r4=p;pc=t;goto out;}
L6d0ce4:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7146724u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=7446240u,p=r4-4;ST(u32,4,p,7146732u,7146727u);r4=p;pc=t;goto out;}
L6d0cec:steps+=15;
ST(u32,4,(12u+r0),7140912u,7146732u);
r1=LD(u32,4,(8u+r6),7146739u);
ST(u32,4,(0u+r1),7u,7146742u);
ST(u32,4,(8u+r1),r0,7146748u);
r5=16u;
{u32 x=LD(u32,4,(8u+r6),7146756u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7146756u);}
r6=LD(u32,4,(120u+r7),7146759u);
r3=LD(u32,4,(8u+r6),7146762u);
r0=LD(u32,4,(72u+r6),7146765u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7146771u);r4=p;}
r2=(4294967264u+r3);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7146776u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7146777u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,7146783u,7146778u);r4=p;pc=t;goto out;}
L6d0d1f:steps+=10;
r1=LD(u32,4,(4294967280u+r3),7146783u);
ST(u32,4,(0u+r0),r1,7146786u);
r2=LD(u32,4,(4294967288u+r3),7146788u);
ST(u32,4,(8u+r0),r2,7146791u);
r1=LD(u32,4,(4294967292u+r3),7146794u);
ST(u32,4,(12u+r0),r1,7146797u);
r0=LD(u32,4,(8u+r6),7146800u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),7146806u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6d0d5e;
L6d0d3c:steps+=3;
r2=LD(u32,4,(4294967288u+r0),7146812u);
{u32 x=LD(u8,1,(5u+r2),7146815u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d0d5e;
L6d0d45:steps+=3;
r0=LD(u32,4,(72u+r6),7146821u);
{u32 x=LD(u8,1,(5u+r0),7146824u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d0d5e;
L6d0d4e:steps+=5;
r1=LD(u32,4,(16u+r6),7146830u);
{u32 x=LD(u8,1,(5u+r0),7146833u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,7146833u);}
r2=LD(u32,4,(36u+r1),7146837u);
ST(u32,4,(28u+r0),r2,7146840u);
ST(u32,4,(36u+r1),r0,7146843u);
L6d0d5e:steps+=3;
{u32 x=LD(u32,4,(8u+r6),7146846u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7146846u);}
{u32 x=LD(u32,4,(7982908u),7146850u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d0db2;
L6d0d6b:steps+=1;
r6=7982908u;
L6d0d70:steps+=4;
r0=LD(u32,4,(120u+r7),7146864u);
r1=LD(u32,4,(0u+r6),7146867u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7146869u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,7146872u,7146870u);r4=p;pc=t;goto out;}
L6d0d78:steps+=5;
r0=LD(u32,4,(120u+r7),7146872u);
r2=LD(u32,4,(8u+r0),7146875u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(12u+r0),7146881u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6d0da4;
L6d0d86:steps+=1;
goto L6d0d90;
L6d0d90:steps+=6;
r1=LD(u32,4,(8u+r0),7146896u);
ST(u32,4,(0u+r1),0u,7146899u);
{u32 x=LD(u32,4,(8u+r0),7146905u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7146905u);}
r2=LD(u32,4,(8u+r0),7146908u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),7146911u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7146896u;goto out_flags;}goto L6d0d90;}
L6d0da4:steps+=5;
r1=LD(u32,4,(12u+r0),7146916u);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r0),r1,7146922u);
{u32 x=LD(u32,4,(0u+r6),7146925u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7146864u;goto out_flags;}goto L6d0d70;}
L6d0db2:steps+=5;
r1=LD(u32,4,(120u+r7),7146930u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7146933u);r4=p;}
{u32 x=7982864u,p=r4-4;ST(u32,4,p,x,7146935u);r4=p;}
r0=8157536u;
{u32 t=7286432u,p=r4-4;ST(u32,4,p,7146950u,7146945u);r4=p;pc=t;goto out;}
L6d0dc6:steps+=14;
r0=LD(u32,4,(120u+r7),7146950u);
r1=LD(u32,4,(8u+r0),7146953u);
r2=LD(u32,4,(64u+r0),7146956u);
ST(u32,4,(0u+r1),r2,7146959u);
r2=LD(u32,4,(72u+r0),7146961u);
ST(u32,4,(8u+r1),r2,7146964u);
r2=LD(u32,4,(76u+r0),7146967u);
ST(u32,4,(12u+r1),r2,7146970u);
{u32 x=LD(u32,4,(8u+r0),7146973u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7146973u);}
r1=LD(u32,4,(120u+r7),7146976u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7146979u);r4=p;}
{u32 x=7982744u,p=r4-4;ST(u32,4,p,x,7146981u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7286432u,p=r4-4;ST(u32,4,p,7146993u,7146988u);r4=p;pc=t;goto out;}
L6d0df1:steps+=5;
r1=LD(u32,4,(120u+r7),7146993u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7146996u);r4=p;}
{u32 x=7981272u,p=r4-4;ST(u32,4,p,x,7146998u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7286432u,p=r4-4;ST(u32,4,p,7147010u,7147005u);r4=p;pc=t;goto out;}
L6d0e02:steps+=6;
r3=LD(u32,4,(120u+r7),7147010u);
r0=LD(u32,4,(16u+r3),7147013u);
r1=LD(u32,4,(60u+r0),7147016u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),7147022u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d0e18;
L6d0e13:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7147032u,7147027u);r4=p;pc=t;goto out;}
L6d0e18:steps+=6;
r6=LD(u32,4,(8u+r3),7147032u);
{u32 x=8156828u,p=r4-4;ST(u32,4,p,x,7147035u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7147040u);r4=p;}
r0=10u;
ST(u32,4,(0u+r6),5u,7147046u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7147057u,7147052u);r4=p;pc=t;goto out;}
L6d0e31:steps+=8;
ST(u32,4,(8u+r6),r0,7147057u);
{u32 x=LD(u32,4,(8u+r3),7147060u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7147060u);}
r6=LD(u32,4,(120u+r7),7147063u);
r0=LD(u32,4,(16u+r6),7147066u);
r2=LD(u32,4,(60u+r0),7147069u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(LD(u32,4,(56u+r0),7147075u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d0e4f;
L6d0e48:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7147087u,7147082u);r4=p;pc=t;goto out;}
L6d0e4f:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7147087u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=7446240u,p=r4-4;ST(u32,4,p,7147095u,7147090u);r4=p;pc=t;goto out;}
L6d0e57:steps+=14;
ST(u32,4,(12u+r0),7140912u,7147095u);
r1=LD(u32,4,(8u+r6),7147102u);
ST(u32,4,(8u+r1),r0,7147105u);
ST(u32,4,(0u+r1),7u,7147108u);
{u32 x=LD(u32,4,(8u+r6),7147114u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7147114u);}
r6=LD(u32,4,(120u+r7),7147117u);
r3=LD(u32,4,(8u+r6),7147120u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7147126u);r4=p;}
r0=(4294967264u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7147131u);r4=p;}
r0=LD(u32,4,(72u+r6),7147132u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7147135u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,7147141u,7147136u);r4=p;pc=t;goto out;}
L6d0e85:steps+=10;
r1=LD(u32,4,(4294967280u+r3),7147141u);
ST(u32,4,(0u+r0),r1,7147144u);
r2=LD(u32,4,(4294967288u+r3),7147146u);
ST(u32,4,(8u+r0),r2,7147149u);
r1=LD(u32,4,(4294967292u+r3),7147152u);
ST(u32,4,(12u+r0),r1,7147155u);
r0=LD(u32,4,(8u+r6),7147158u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),7147164u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6d0ec4;
L6d0ea2:steps+=3;
r2=LD(u32,4,(4294967288u+r0),7147170u);
{u32 x=LD(u8,1,(5u+r2),7147173u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d0ec4;
L6d0eab:steps+=3;
r0=LD(u32,4,(72u+r6),7147179u);
{u32 x=LD(u8,1,(5u+r0),7147182u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d0ec4;
L6d0eb4:steps+=5;
r1=LD(u32,4,(16u+r6),7147188u);
{u32 x=LD(u8,1,(5u+r0),7147191u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,7147191u);}
r2=LD(u32,4,(36u+r1),7147195u);
ST(u32,4,(28u+r0),r2,7147198u);
ST(u32,4,(36u+r1),r0,7147201u);
L6d0ec4:steps+=5;
{u32 x=LD(u32,4,(8u+r6),7147204u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7147204u);}
r0=LD(u32,4,(120u+r7),7147208u);
r1=LD(u32,4,(8u+r0),7147211u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),7147214u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6d0ee7;
L6d0ed3:steps+=6;
r2=LD(u32,4,(8u+r0),7147219u);
ST(u32,4,(0u+r2),0u,7147222u);
{u32 x=LD(u32,4,(8u+r0),7147228u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7147228u);}
r1=LD(u32,4,(8u+r0),7147231u);
{u32 x=r1,y=(LD(u32,4,(12u+r0),7147234u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7147219u;goto out_flags;}goto L6d0ed3;}
L6d0ee7:steps+=9;
r2=LD(u32,4,(12u+r0),7147239u);
r5=(40u+r7);
ST(u32,4,(8u+r0),r2,7147245u);
r0=LD(u32,4,(4u+r5),7147248u);
r3=LD(u32,4,(0u+r0),7147251u);
r6=r5;
ST(u32,4,(28u+r4),r3,7147255u);
ST(u32,4,(24u+r4),r6,7147259u);

L6d0f00:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r5),7147266u);
ST(u32,4,(36u+r4),r0,7147269u);
if(zf)goto L6d0f0f;
L6d0f0b:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d0f14;
L6d0f0f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7147284u,7147279u);r4=p;pc=t;goto out;}
L6d0f14:steps+=2;
{u32 x=r3,y=(LD(u32,4,(36u+r4),7147284u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d0f50;
L6d0f1a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d0f23;
L6d0f1e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7147299u,7147294u);r4=p;pc=t;goto out;}
L6d0f23:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),7147299u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d0f2d;
L6d0f28:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7147309u,7147304u);r4=p;pc=t;goto out;}
L6d0f2d:steps+=2;
{u32 x=r3,y=(92u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=7209792u,p=r4-4;ST(u32,4,p,7147317u,7147312u);r4=p;pc=t;goto out;}
L6d0f35:steps+=4;
r1=LD(u32,4,(28u+r4),7147317u);
r6=(24u+r4);
ST(u8,1,(112u+r1),0u,7147325u);
{u32 t=7244736u,p=r4-4;ST(u32,4,p,7147334u,7147329u);r4=p;pc=t;goto out;}
L6d0f46:steps+=3;
r6=LD(u32,4,(24u+r4),7147334u);
r3=LD(u32,4,(28u+r4),7147338u);
{if(steps>=X->end){pc=7147264u;goto out_flags;}goto L6d0f00;}
L6d0f50:steps+=6;
r0=LD(u32,4,(460u+r7),7147344u);
r3=LD(u32,4,(0u+r0),7147350u);
r6=(456u+r7);
ST(u32,4,(28u+r4),r3,7147358u);
ST(u32,4,(24u+r4),r6,7147362u);
goto L6d0f70;
L6d0f70:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(460u+r7),7147378u);
r0=(456u+r7);
if(zf)goto L6d0f84;
L6d0f80:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d0f89;
L6d0f84:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7147401u,7147396u);r4=p;pc=t;goto out;}
L6d0f89:steps+=2;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d0fcb;
L6d0f8d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d0f96;
L6d0f91:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7147414u,7147409u);r4=p;pc=t;goto out;}
L6d0f96:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),7147414u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d0fa0;
L6d0f9b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7147424u,7147419u);r4=p;pc=t;goto out;}
L6d0fa0:steps+=3;
{u32 x=r3,y=(LD(u32,4,(4u+r6),7147424u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(12u+r3);
if(!zf)goto L6d0fad;
L6d0fa8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7147437u,7147432u);r4=p;pc=t;goto out;}
L6d0fad:steps+=4;
r1=LD(u32,4,(40u+r3),7147437u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7147440u);r4=p;}
r2=r7;
{u32 t=7151456u,p=r4-4;ST(u32,4,p,7147448u,7147443u);r4=p;pc=t;goto out;}
L6d0fb8:steps+=2;
r6=(24u+r4);
{u32 t=7244928u,p=r4-4;ST(u32,4,p,7147457u,7147452u);r4=p;pc=t;goto out;}
L6d0fc1:steps+=3;
r3=LD(u32,4,(28u+r4),7147457u);
r6=LD(u32,4,(24u+r4),7147461u);
{if(steps>=X->end){pc=7147376u;goto out_flags;}goto L6d0f70;}
L6d0fcb:steps+=5;
r0=LD(u32,4,(472u+r7),7147467u);
r6=LD(u32,4,(0u+r0),7147473u);
r5=(468u+r7);
ST(u32,4,(28u+r4),r6,7147481u);
ST(u32,4,(24u+r4),r5,7147485u);
L6d0fe1:steps+=5;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(472u+r7),7147491u);
r3=(468u+r7);
ST(u32,4,(44u+r4),r2,7147503u);
if(zf)goto L6d0ff9;
L6d0ff5:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d0ffe;
L6d0ff9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7147518u,7147513u);r4=p;pc=t;goto out;}
L6d0ffe:steps+=2;
{u32 x=r6,y=(LD(u32,4,(44u+r4),7147518u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d10c7;
L6d1008:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d1011;
L6d100c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7147537u,7147532u);r4=p;pc=t;goto out;}
L6d1011:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),7147537u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d101b;
L6d1016:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7147547u,7147542u);r4=p;pc=t;goto out;}
L6d101b:steps+=4;
{u32 x=r6,y=(LD(u32,4,(4u+r5),7147547u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(12u+r6);
ST(u32,4,(20u+r4),r0,7147553u);
if(!zf)goto L6d102c;
L6d1027:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7147564u,7147559u);r4=p;pc=t;goto out;}
L6d102c:steps+=5;
r1=LD(u32,4,(52u+r6),7147564u);
r2=LD(u32,4,(20u+r4),7147567u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7147571u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7147572u);r4=p;}
{u32 t=7151696u,p=r4-4;ST(u32,4,p,7147578u,7147573u);r4=p;pc=t;goto out;}
L6d103a:steps+=7;
r0=LD(u32,4,(68u+r6),7147578u);
r5=(64u+r6);
r6=LD(u32,4,(0u+r0),7147584u);
r3=r5;
ST(u32,4,(36u+r4),r6,7147588u);
ST(u32,4,(32u+r4),r3,7147592u);
r4=(0u+r4);
L6d1050:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r5),7147602u);
ST(u32,4,(52u+r4),r1,7147605u);
if(zf)goto L6d105f;
L6d105b:steps+=2;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d1064;
L6d105f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7147620u,7147615u);r4=p;pc=t;goto out;}
L6d1064:steps+=2;
{u32 x=r6,y=(LD(u32,4,(52u+r4),7147620u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d10b1;
L6d106a:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d1073;
L6d106e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7147635u,7147630u);r4=p;pc=t;goto out;}
L6d1073:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),7147635u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d1087;
L6d1078:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7147645u,7147640u);r4=p;pc=t;goto out;}
L6d107d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),7147645u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d1087;
L6d1082:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7147655u,7147650u);r4=p;pc=t;goto out;}
L6d1087:steps+=10;
r2=LD(u32,4,(40u+r6),7147655u);
r0=LD(u32,4,(44u+r6),7147658u);
r1=LD(u32,4,(20u+r4),7147661u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7147665u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7147666u);r4=p;}
{u32 x=r6,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7147670u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7147671u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7147672u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,7147678u,7147673u);r4=p;pc=t;goto out;}
L6d109e:steps+=2;
r6=(32u+r4);
{u32 t=5014304u,p=r4-4;ST(u32,4,p,7147687u,7147682u);r4=p;pc=t;goto out;}
L6d10a7:steps+=3;
r6=LD(u32,4,(36u+r4),7147687u);
r3=LD(u32,4,(32u+r4),7147691u);
{if(steps>=X->end){pc=7147600u;goto out_flags;}goto L6d1050;}
L6d10b1:steps+=2;
r6=(24u+r4);
{u32 t=7245120u,p=r4-4;ST(u32,4,p,7147706u,7147701u);r4=p;pc=t;goto out;}
L6d10ba:steps+=3;
r6=LD(u32,4,(28u+r4),7147706u);
r5=LD(u32,4,(24u+r4),7147710u);
{if(steps>=X->end){pc=7147489u;goto out_flags;}goto L6d0fe1;}
L6d10c7:steps+=7;
r0=LD(u32,4,(4u+r3),7147719u);
r0=LD(u32,4,(0u+r0),7147722u);
r6=r3;
r5=r0;
ST(u32,4,(24u+r4),r6,7147728u);
ST(u32,4,(28u+r4),r5,7147732u);
goto L6d10e0;
L6d10e0:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(472u+r7),7147746u);
r0=(468u+r7);
if(zf)goto L6d10f4;
L6d10f0:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d10f9;
L6d10f4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7147769u,7147764u);r4=p;pc=t;goto out;}
L6d10f9:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d120a;
L6d1101:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d110a;
L6d1105:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7147786u,7147781u);r4=p;pc=t;goto out;}
L6d110a:steps+=2;
{u32 x=r5,y=(LD(u32,4,(4u+r6),7147786u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d1114;
L6d110f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7147796u,7147791u);r4=p;pc=t;goto out;}
L6d1114:steps+=3;
r0=LD(u32,4,(44u+r5),7147796u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d11f4;
L6d111f:steps+=7;
r1=LD(u32,4,(0u+r0),7147807u);
r0=r1;
ST(u32,4,(108u+r4),15u,7147811u);
ST(u32,4,(104u+r4),0u,7147819u);
ST(u8,1,(88u+r4),0u,7147827u);
r6=(1u+r0);
goto L6d1140;
L6d1140:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7147840u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7147840u;goto out_flags;}goto L6d1140;}
L6d1149:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7147851u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7147852u);r4=p;}
r1=(92u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7147862u,7147857u);r4=p;pc=t;goto out;}
L6d1156:steps+=8;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(120u+r4),r3,7147864u);
r1=LD(u32,4,(40u+r5),7147868u);
r0=r1;
ST(u32,4,(80u+r4),15u,7147873u);
ST(u32,4,(76u+r4),r3,7147881u);
ST(u8,1,(60u+r4),((r3>>0)&255u),7147885u);
r6=(1u+r0);
L6d1174:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7147892u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7147892u;goto out_flags;}goto L6d1174;}
L6d117d:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7147903u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7147904u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7147914u,7147909u);r4=p;pc=t;goto out;}
L6d118a:steps+=8;
ST(u8,1,(120u+r4),1u,7147914u);
r2=LD(u32,4,(48u+r5),7147919u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7147922u);r4=p;}
r0=(88u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7147927u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7147928u);r4=p;}
r1=(68u+r4);
{u32 t=7153152u,p=r4-4;ST(u32,4,p,7147938u,7147933u);r4=p;pc=t;goto out;}
L6d11a2:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(80u+r4),7147943u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d11ba;
L6d11ad:steps+=3;
r1=LD(u32,4,(60u+r4),7147949u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7147953u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7147959u,7147954u);r4=p;pc=t;goto out;}
L6d11b7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d11ba:steps+=7;
r5=15u;
ST(u32,4,(120u+r4),4294967295u,7147967u);
{u32 x=LD(u32,4,(108u+r4),7147975u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r5,7147979u);
ST(u32,4,(76u+r4),r3,7147983u);
ST(u8,1,(60u+r4),0u,7147987u);
if(cf)goto L6d11e7;
L6d11da:steps+=3;
r2=LD(u32,4,(88u+r4),7147994u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7147998u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7148004u,7147999u);r4=p;pc=t;goto out;}
L6d11e4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d11e7:steps+=3;
ST(u32,4,(108u+r4),r5,7148007u);
ST(u32,4,(104u+r4),r3,7148011u);
ST(u8,1,(88u+r4),0u,7148015u);
L6d11f4:steps+=2;
r6=(24u+r4);
{u32 t=7245120u,p=r4-4;ST(u32,4,p,7148029u,7148024u);r4=p;pc=t;goto out;}
L6d11fd:steps+=3;
r5=LD(u32,4,(28u+r4),7148029u);
r6=LD(u32,4,(24u+r4),7148033u);
{if(steps>=X->end){pc=7147744u;goto out_flags;}goto L6d10e0;}
L6d120a:steps+=5;
r0=LD(u32,4,(120u+r7),7148042u);
r1=LD(u32,4,(72u+r0),7148045u);
ST(u8,1,(7u+r1),7u,7148048u);
r1=r7;
{u32 t=7185600u,p=r4-4;ST(u32,4,p,7148059u,7148054u);r4=p;pc=t;goto out;}
L6d121b:steps+=8;
r1=LD(u32,4,(112u+r4),7148059u);
ST(u32,4,(0u+X->fs),r1,7148063u);
{u32 x=LD(u32,4,r4,7148070u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7148071u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7148072u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7148073u);r4+=4;r3=x;}
{u32 x=r4,y=(108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7148077u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d1240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7148096u:goto L6d1240;
case 7148142u:goto L6d126e;
case 7148147u:goto L6d1273;
case 7148172u:goto L6d128c;
case 7148210u:goto L6d12b2;
case 7148215u:goto L6d12b7;
case 7148223u:goto L6d12bf;
case 7148228u:goto L6d12c4;
case 7148239u:goto L6d12cf;
case 7148248u:goto L6d12d8;
case 7148256u:goto L6d12e0;
case 7148260u:goto L6d12e4;
case 7148296u:goto L6d1308;
case 7148325u:goto L6d1325;
case 7148340u:goto L6d1334;
default:goto out_flags;}
L6d1240:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r4),7148099u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7148103u);r4=p;}
r3=LD(u32,4,(120u+r0),7148104u);
r0=LD(u32,4,(16u+r3),7148107u);
r1=LD(u32,4,(60u+r0),7148110u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7148113u);r4=p;}
r5=LD(u32,4,(28u+r4),7148114u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7148118u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7148119u);r4=p;}
r7=LD(u32,4,(8u+r3),7148120u);
{u32 x=r7,y=(LD(u32,4,(12u+r3),7148123u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(32u+r4),7148129u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),7148133u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r7,7148136u);
if(cf)goto L6d1273;
L6d126e:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7148147u,7148142u);r4=p;pc=t;goto out;}
L6d1273:steps+=6;
r6=LD(u32,4,(8u+r3),7148147u);
{u32 x=8156828u,p=r4-4;ST(u32,4,p,x,7148150u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7148155u);r4=p;}
r0=10u;
ST(u32,4,(0u+r6),5u,7148161u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7148172u,7148167u);r4=p;pc=t;goto out;}
L6d128c:steps+=12;
r2=LD(u32,4,(36u+r4),7148172u);
ST(u32,4,(8u+r6),r0,7148176u);
{u32 x=LD(u32,4,(8u+r3),7148179u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7148179u);}
r3=LD(u32,4,(120u+r2),7148183u);
r0=LD(u32,4,(8u+r3),7148186u);
r1=LD(u32,4,(4294967280u+r0),7148189u);
r6=LD(u32,4,(72u+r3),7148192u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r4),r3,7148204u);
if(zf)goto L6d12d8;
L6d12b2:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6d12c4;
L6d12b7:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7148215u);r4=p;}
r6=r0;
{u32 t=7355808u,p=r4-4;ST(u32,4,p,7148223u,7148218u);r4=p;pc=t;goto out;}
L6d12bf:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6d12e4;
L6d12c4:steps+=4;
r0=LD(u32,4,(8u+r0),7148228u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7148231u);r4=p;}
r3=r6;
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7148239u,7148234u);r4=p;pc=t;goto out;}
L6d12cf:steps+=3;
r3=LD(u32,4,(40u+r4),7148239u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6d12e4;
L6d12d8:steps+=2;
r7=LD(u32,4,(8u+r0),7148248u);
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7148256u,7148251u);r4=p;pc=t;goto out;}
L6d12e0:steps+=1;
r7=LD(u32,4,(20u+r4),7148256u);
L6d12e4:steps+=12;
r1=LD(u32,4,(8u+r3),7148260u);
r2=LD(u32,4,(0u+r0),7148263u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7148268u);
r2=LD(u32,4,(8u+r0),7148270u);
ST(u32,4,(8u+r1),r2,7148273u);
r0=LD(u32,4,(12u+r0),7148276u);
ST(u32,4,(12u+r1),r0,7148279u);
r1=LD(u32,4,(28u+r4),7148282u);
r6=LD(u32,4,(120u+r1),7148286u);
r0=r7;
{u32 t=7270912u,p=r4-4;ST(u32,4,p,7148296u,7148291u);r4=p;pc=t;goto out;}
L6d1308:steps+=11;
r2=LD(u32,4,(32u+r4),7148296u);
{u32 y=r5,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 y=r5,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7148309u);r4=p;}
r5=LD(u32,4,(32u+r4),7148310u);
r6=LD(u32,4,(120u+r5),7148314u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7148317u);r4=p;}
r0=r7;
{u32 t=7274784u,p=r4-4;ST(u32,4,p,7148325u,7148320u);r4=p;pc=t;goto out;}
L6d1325:steps+=5;
r6=LD(u32,4,(120u+r5),7148325u);
r3=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 t=7270848u,p=r4-4;ST(u32,4,p,7148340u,7148335u);r4=p;pc=t;goto out;}
L6d1334:steps+=7;
{u32 x=LD(u32,4,r4,7148340u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7148341u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7148342u);r4+=4;r5=x;}
r0=r3;
{u32 x=LD(u32,4,r4,7148345u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7148349u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d1340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7148352u:goto L6d1340;
case 7148474u:goto L6d13ba;
case 7148486u:goto L6d13c6;
case 7148539u:goto L6d13fb;
case 7148550u:goto L6d1406;
case 7148562u:goto L6d1412;
case 7148584u:goto L6d1428;
case 7148599u:goto L6d1437;
case 7148609u:goto L6d1441;
case 7148612u:goto L6d1444;
case 7148627u:goto L6d1453;
case 7148629u:goto L6d1455;
case 7148643u:goto L6d1463;
case 7148648u:goto L6d1468;
case 7148660u:goto L6d1474;
case 7148670u:goto L6d147e;
case 7148680u:goto L6d1488;
case 7148687u:goto L6d148f;
case 7148702u:goto L6d149e;
case 7148707u:goto L6d14a3;
case 7148716u:goto L6d14ac;
case 7148731u:goto L6d14bb;
case 7148738u:goto L6d14c2;
case 7148742u:goto L6d14c6;
case 7148760u:goto L6d14d8;
case 7148779u:goto L6d14eb;
case 7148794u:goto L6d14fa;
case 7148806u:goto L6d1506;
case 7148814u:goto L6d150e;
case 7148824u:goto L6d1518;
case 7148832u:goto L6d1520;
case 7148840u:goto L6d1528;
case 7148863u:goto L6d153f;
case 7148870u:goto L6d1546;
case 7148874u:goto L6d154a;
case 7148882u:goto L6d1552;
case 7148885u:goto L6d1555;
case 7148905u:goto L6d1569;
case 7148945u:goto L6d1591;
case 7148952u:goto L6d1598;
case 7148961u:goto L6d15a1;
case 7148976u:goto L6d15b0;
case 7148986u:goto L6d15ba;
case 7148994u:goto L6d15c2;
case 7149009u:goto L6d15d1;
case 7149015u:goto L6d15d7;
case 7149025u:goto L6d15e1;
case 7149028u:goto L6d15e4;
case 7149055u:goto L6d15ff;
case 7149065u:goto L6d1609;
case 7149073u:goto L6d1611;
case 7149095u:goto L6d1627;
case 7149110u:goto L6d1636;
case 7149116u:goto L6d163c;
case 7149126u:goto L6d1646;
case 7149129u:goto L6d1649;
case 7149152u:goto L6d1660;
case 7149162u:goto L6d166a;
case 7149165u:goto L6d166d;
case 7149169u:goto L6d1671;
case 7149184u:goto L6d1680;
case 7149190u:goto L6d1686;
case 7149200u:goto L6d1690;
case 7149203u:goto L6d1693;
case 7149226u:goto L6d16aa;
case 7149231u:goto L6d16af;
case 7149236u:goto L6d16b4;
case 7149239u:goto L6d16b7;
case 7149241u:goto L6d16b9;
case 7149271u:goto L6d16d7;
default:goto out_flags;}
L6d1340:steps+=32;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7148352u);r4=p;}
{u32 x=7873816u,p=r4-4;ST(u32,4,p,x,7148354u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7148359u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7148365u);r4=p;}
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7148369u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(108u+r4),r0,7148376u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7148380u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7148381u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7148382u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7148383u);r4=p;}
r0=LD(u32,4,(8474856u),7148384u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7148391u);r4=p;}
r0=(132u+r4);
ST(u32,4,(0u+X->fs),r0,7148399u);
r0=LD(u32,4,(152u+r4),7148405u);
r5=LD(u32,4,(148u+r4),7148412u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7148421u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7148423u);r4=p;}
ST(u32,4,(48u+r4),r1,7148424u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7148428u);r4=p;}
r1=(112u+r4);
ST(u32,4,(48u+r4),r5,7148433u);
ST(u32,4,(40u+r4),r6,7148437u);
r7=4294957294u;
ST(u32,4,(136u+r4),15u,7148446u);
ST(u32,4,(132u+r4),r6,7148457u);
ST(u8,1,(116u+r4),0u,7148464u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7148474u,7148469u);r4=p;pc=t;goto out;}
L6d13ba:steps+=2;
ST(u32,4,(140u+r4),r6,7148474u);
ST(u8,1,(24u+r4),46u,7148481u);
L6d13c6:steps+=12;
ST(u8,1,(23u+r4),0u,7148486u);
ST(u32,4,(96u+r4),15u,7148491u);
ST(u32,4,(92u+r4),0u,7148499u);
ST(u8,1,(76u+r4),0u,7148507u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7148512u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7148518u);r4=p;}
r0=(108u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7148523u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(152u+r4),1u,7148526u);
{u32 t=4326096u,p=r4-4;ST(u32,4,p,7148539u,7148534u);r4=p;pc=t;goto out;}
L6d13fb:steps+=4;
r3=r0;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(100u+r4);
if(zf)goto L6d1455;
L6d1406:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7148550u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(48u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,7148562u,7148557u);r4=p;pc=t;goto out;}
L6d1412:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7148562u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7148564u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7148566u);r4=p;}
r1=(84u+r4);
ST(u8,1,(152u+r4),2u,7148571u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7148584u,7148579u);r4=p;pc=t;goto out;}
L6d1428:steps+=3;
ST(u8,1,(140u+r4),1u,7148584u);
{u32 x=LD(u32,4,(68u+r4),7148592u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d1444;
L6d1437:steps+=3;
r1=LD(u32,4,(48u+r4),7148599u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7148603u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7148609u,7148604u);r4=p;pc=t;goto out;}
L6d1441:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d1444:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7148615u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7148616u);r4=p;}
r1=(108u+r4);
{u32 t=4201296u,p=r4-4;ST(u32,4,p,7148627u,7148622u);r4=p;pc=t;goto out;}
L6d1453:steps+=1;
goto L6d1468;
L6d1455:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7148629u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7148631u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7148633u);r4=p;}
r1=(84u+r4);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7148643u,7148638u);r4=p;pc=t;goto out;}
L6d1463:steps+=1;
ST(u8,1,(23u+r4),1u,7148643u);
L6d1468:steps+=3;
{u32 x=LD(u32,4,(28u+r4),7148648u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,7148648u);}
{u32 x=LD(u32,4,(96u+r4),7148653u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d147e;
L6d1474:steps+=3;
r2=LD(u32,4,(76u+r4),7148660u);
ST(u32,4,(32u+r4),r2,7148664u);
goto L6d1488;
L6d147e:steps+=3;
r0=(76u+r4);
ST(u32,4,(32u+r4),r0,7148674u);
r2=r0;
L6d1488:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(120u+r5),7148682u);
if(!zf)goto L6d149e;
L6d148f:steps+=5;
r1=LD(u32,4,(8u+r6),7148687u);
r3=16u;
ST(u32,4,(0u+r1),r2,7148695u);
{u32 x=LD(u32,4,(8u+r6),7148697u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7148697u);}
goto L6d14eb;
L6d149e:steps+=2;
r0=r2;
r3=(1u+r0);
L6d14a3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7148707u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7148707u;goto out_flags;}goto L6d14a3;}
L6d14ac:steps+=6;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r0;
r0=LD(u32,4,(16u+r6),7148720u);
r1=LD(u32,4,(60u+r0),7148723u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7148726u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d14c6;
L6d14bb:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7148738u,7148733u);r4=p;pc=t;goto out;}
L6d14c2:steps+=1;
r2=LD(u32,4,(32u+r4),7148738u);
L6d14c6:steps+=6;
r3=LD(u32,4,(8u+r6),7148742u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7148745u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7148746u);r4=p;}
r0=r5;
ST(u32,4,(0u+r3),5u,7148749u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7148760u,7148755u);r4=p;pc=t;goto out;}
L6d14d8:steps+=5;
r5=LD(u32,4,(44u+r4),7148760u);
ST(u32,4,(8u+r3),r0,7148764u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r6),7148770u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7148770u);}
r3=16u;
L6d14eb:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(120u+r5),7148781u);
ST(u32,4,(32u+r4),0u,7148784u);
if(((sf^of)|zf))goto L6d1506;
L6d14fa:steps+=4;
r2=LD(u32,4,(12u+r6),7148794u);
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=(4294967280u+r2+(r7<<0));
goto L6d1555;
L6d1506:steps+=2;
{u32 x=r7,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6d1518;
L6d150e:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(8u+r6),7148817u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
goto L6d1555;
L6d1518:steps+=2;
{u32 x=r7,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d1552;
L6d1520:steps+=2;
{u32 x=r7,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d154a;
L6d1528:steps+=8;
r1=LD(u32,4,(12u+r6),7148840u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(8u+r1),7148845u);
r2=LD(u8,1,(7u+r1),7148848u);
r0=4294957294u;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6d1546;
L6d153f:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6d1555;
L6d1546:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6d1555;
L6d154a:steps+=3;
r0=LD(u32,4,(16u+r6),7148874u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6d1555;
L6d1552:steps+=1;
r0=(64u+r6);
L6d1555:steps+=9;
r2=LD(u32,4,(8u+r6),7148885u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7148892u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7148893u);r4=p;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7148897u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7148898u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7148899u);r4=p;}
{u32 t=7434144u,p=r4-4;ST(u32,4,p,7148905u,7148900u);r4=p;pc=t;goto out;}
L6d1569:steps+=16;
r2=LD(u32,4,(0u+r0),7148905u);
r1=LD(u32,4,(8u+r6),7148907u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7148912u);
r2=LD(u32,4,(8u+r0),7148914u);
ST(u32,4,(8u+r1),r2,7148917u);
r0=LD(u32,4,(12u+r0),7148920u);
ST(u32,4,(12u+r1),r0,7148923u);
r0=LD(u32,4,(120u+r5),7148926u);
r0=LD(u32,4,(8u+r0),7148929u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r0),7148934u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d15c2;
L6d1591:steps+=2;
{u32 x=LD(u8,1,(23u+r4),7148945u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d1609;
L6d1598:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d1671;
L6d15a1:steps+=3;
{u32 x=LD(u32,4,(96u+r4),7148961u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=4294967294u;
if(cf){if(steps>=X->end){pc=7148486u;goto out_flags;}goto L6d13c6;}
L6d15b0:steps+=3;
r1=LD(u32,4,(76u+r4),7148976u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7148980u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7148986u,7148981u);r4=p;pc=t;goto out;}
L6d15ba:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7148486u;goto out_flags;}goto L6d13c6;}
L6d15c2:steps+=4;
r0=LD(u32,4,(120u+r5),7148994u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(28u+r4),7149000u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7270768u,p=r4-4;ST(u32,4,p,7149009u,7149004u);r4=p;pc=t;goto out;}
L6d15d1:steps+=2;
{u32 x=LD(u32,4,(96u+r4),7149009u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d15e4;
L6d15d7:steps+=3;
r2=LD(u32,4,(76u+r4),7149015u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7149019u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7149025u,7149020u);r4=p;pc=t;goto out;}
L6d15e1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d15e4:steps+=5;
{u32 x=LD(u32,4,(124u+r4),7149028u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),15u,7149032u);
ST(u32,4,(92u+r4),r6,7149040u);
ST(u8,1,(76u+r4),0u,7149044u);
if(cf)goto L6d16b7;
L6d15ff:steps+=3;
r0=LD(u32,4,(104u+r4),7149055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7149059u);r4=p;}
goto L6d16af;
L6d1609:steps+=3;
r1=LD(u32,4,(40u+r4),7149065u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d1627;
L6d1611:steps+=8;
r2=LD(u32,4,(0u+r0),7149073u);
ST(u32,4,(0u+r1),r2,7149075u);
r2=LD(u32,4,(4u+r0),7149077u);
ST(u32,4,(4u+r1),r2,7149080u);
r2=LD(u32,4,(8u+r0),7149083u);
ST(u32,4,(8u+r1),r2,7149086u);
r0=LD(u32,4,(12u+r0),7149089u);
ST(u32,4,(12u+r1),r0,7149092u);
L6d1627:steps+=4;
r0=LD(u32,4,(120u+r5),7149095u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(28u+r4),7149101u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7270768u,p=r4-4;ST(u32,4,p,7149110u,7149105u);r4=p;pc=t;goto out;}
L6d1636:steps+=2;
{u32 x=LD(u32,4,(96u+r4),7149110u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d1649;
L6d163c:steps+=3;
r1=LD(u32,4,(76u+r4),7149116u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7149120u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7149126u,7149121u);r4=p;pc=t;goto out;}
L6d1646:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d1649:steps+=5;
{u32 x=LD(u32,4,(124u+r4),7149129u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),15u,7149133u);
ST(u32,4,(92u+r4),r6,7149141u);
ST(u8,1,(76u+r4),0u,7149145u);
if(cf)goto L6d166d;
L6d1660:steps+=3;
r2=LD(u32,4,(104u+r4),7149152u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7149156u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7149162u,7149157u);r4=p;pc=t;goto out;}
L6d166a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d166d:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L6d16b9;
L6d1671:steps+=4;
r0=LD(u32,4,(120u+r5),7149169u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(28u+r4),7149175u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7270768u,p=r4-4;ST(u32,4,p,7149184u,7149179u);r4=p;pc=t;goto out;}
L6d1680:steps+=2;
{u32 x=LD(u32,4,(96u+r4),7149184u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d1693;
L6d1686:steps+=3;
r0=LD(u32,4,(76u+r4),7149190u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7149194u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7149200u,7149195u);r4=p;pc=t;goto out;}
L6d1690:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d1693:steps+=5;
{u32 x=LD(u32,4,(124u+r4),7149203u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),15u,7149207u);
ST(u32,4,(92u+r4),r6,7149215u);
ST(u8,1,(76u+r4),0u,7149219u);
if(cf)goto L6d16b7;
L6d16aa:steps+=2;
r1=LD(u32,4,(104u+r4),7149226u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7149230u);r4=p;}
L6d16af:steps+=1;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7149236u,7149231u);r4=p;pc=t;goto out;}
L6d16b4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d16b7:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L6d16b9:steps+=10;
r1=LD(u32,4,(132u+r4),7149241u);
ST(u32,4,(0u+X->fs),r1,7149248u);
{u32 x=LD(u32,4,r4,7149255u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7149256u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7149257u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7149258u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7149259u);r4+=4;r3=x;}
r1=LD(u32,4,(108u+r4),7149260u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7149271u,7149266u);r4=p;pc=t;goto out;}
L6d16d7:steps+=2;
{u32 x=r4,y=(124u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7149274u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d16e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7149280u:goto L6d16e0;
case 7149293u:goto L6d16ed;
case 7149308u:goto L6d16fc;
case 7149312u:goto L6d1700;
case 7149335u:goto L6d1717;
default:goto out_flags;}
L6d16e0:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7149283u);r4=p;}
r6=r0;
r1=r6;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,7149293u,7149288u);r4=p;pc=t;goto out;}
L6d16ed:steps+=5;
r0=LD(u32,4,(28u+r4),7149293u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7149297u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7149298u);r4=p;}
r1=(16u+r4);
{u32 t=7148352u,p=r4-4;ST(u32,4,p,7149308u,7149303u);r4=p;pc=t;goto out;}
L6d16fc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6d1717;
L6d1700:steps+=7;
r6=LD(u32,4,(120u+r6),7149312u);
r1=LD(u32,4,(8u+r6),7149315u);
ST(u32,4,(0u+r1),0u,7149318u);
{u32 x=LD(u32,4,(8u+r6),7149324u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7149324u);}
{u32 x=LD(u32,4,r4,7149328u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7149332u);r4+=8;goto out;}
L6d1717:steps+=16;
r2=LD(u32,4,(120u+r6),7149335u);
r0=LD(u32,4,(8u+r2),7149338u);
r1=LD(u32,4,(8u+r4),7149341u);
r2=LD(u32,4,(12u+r4),7149345u);
ST(u32,4,(0u+r0),r1,7149349u);
r1=LD(u32,4,(16u+r4),7149351u);
ST(u32,4,(4u+r0),r2,7149355u);
r2=LD(u32,4,(20u+r4),7149358u);
ST(u32,4,(8u+r0),r1,7149362u);
ST(u32,4,(12u+r0),r2,7149365u);
r6=LD(u32,4,(120u+r6),7149368u);
{u32 x=LD(u32,4,(8u+r6),7149371u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7149371u);}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,7149377u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7149381u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6d1750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7149392u:goto L6d1750;
case 7149504u:goto L6d17c0;
case 7149520u:goto L6d17d0;
case 7149522u:goto L6d17d2;
case 7149570u:goto L6d1802;
case 7149581u:goto L6d180d;
case 7149597u:goto L6d181d;
case 7149619u:goto L6d1833;
case 7149638u:goto L6d1846;
case 7149648u:goto L6d1850;
case 7149651u:goto L6d1853;
case 7149666u:goto L6d1862;
case 7149681u:goto L6d1871;
case 7149685u:goto L6d1875;
case 7149694u:goto L6d187e;
case 7149712u:goto L6d1890;
case 7149724u:goto L6d189c;
case 7149732u:goto L6d18a4;
case 7149742u:goto L6d18ae;
case 7149750u:goto L6d18b6;
case 7149758u:goto L6d18be;
case 7149782u:goto L6d18d6;
case 7149789u:goto L6d18dd;
case 7149793u:goto L6d18e1;
case 7149801u:goto L6d18e9;
case 7149804u:goto L6d18ec;
case 7149825u:goto L6d1901;
case 7149864u:goto L6d1928;
case 7149882u:goto L6d193a;
case 7149889u:goto L6d1941;
case 7149908u:goto L6d1954;
case 7149932u:goto L6d196c;
case 7149936u:goto L6d1970;
case 7149945u:goto L6d1979;
case 7149985u:goto L6d19a1;
case 7149988u:goto L6d19a4;
case 7150015u:goto L6d19bf;
case 7150025u:goto L6d19c9;
case 7150037u:goto L6d19d5;
case 7150052u:goto L6d19e4;
case 7150056u:goto L6d19e8;
case 7150065u:goto L6d19f1;
case 7150082u:goto L6d1a02;
case 7150094u:goto L6d1a0e;
case 7150101u:goto L6d1a15;
case 7150135u:goto L6d1a37;
case 7150153u:goto L6d1a49;
case 7150159u:goto L6d1a4f;
case 7150169u:goto L6d1a59;
case 7150172u:goto L6d1a5c;
case 7150199u:goto L6d1a77;
case 7150209u:goto L6d1a81;
case 7150212u:goto L6d1a84;
case 7150241u:goto L6d1aa1;
default:goto out_flags;}
L6d1750:steps+=31;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7149392u);r4=p;}
{u32 x=7873752u,p=r4-4;ST(u32,4,p,x,7149394u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7149399u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7149405u);r4=p;}
{u32 x=r4,y=(104u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7149409u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r0,7149416u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7149420u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7149421u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7149422u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7149423u);r4=p;}
r0=LD(u32,4,(8474856u),7149424u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7149431u);r4=p;}
r0=(124u+r4);
ST(u32,4,(0u+X->fs),r0,7149436u);
r0=LD(u32,4,(144u+r4),7149442u);
r5=LD(u32,4,(140u+r4),7149449u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7149458u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7149460u);r4=p;}
r3=4294957294u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7149466u);r4=p;}
r1=(104u+r4);
ST(u32,4,(40u+r4),r6,7149471u);
ST(u32,4,(36u+r4),r3,7149475u);
ST(u32,4,(128u+r4),15u,7149479u);
ST(u32,4,(124u+r4),r6,7149490u);
ST(u8,1,(108u+r4),0u,7149494u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7149504u,7149499u);r4=p;pc=t;goto out;}
L6d17c0:steps+=3;
ST(u32,4,(132u+r4),r6,7149504u);
ST(u8,1,(20u+r4),46u,7149511u);
goto L6d17d2;
L6d17d0:steps+=1;
r3=r0;
L6d17d2:steps+=11;
ST(u32,4,(88u+r4),15u,7149522u);
ST(u32,4,(84u+r4),0u,7149530u);
ST(u8,1,(68u+r4),0u,7149538u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7149543u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7149549u);r4=p;}
r1=(100u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7149554u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(144u+r4),1u,7149557u);
{u32 t=4326096u,p=r4-4;ST(u32,4,p,7149570u,7149565u);r4=p;pc=t;goto out;}
L6d1802:steps+=3;
r7=r0;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d19d5;
L6d180d:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7149581u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(40u+r4);
r2=(96u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,7149597u,7149592u);r4=p;pc=t;goto out;}
L6d181d:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7149597u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7149599u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7149601u);r4=p;}
r1=(76u+r4);
ST(u8,1,(144u+r4),2u,7149606u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7149619u,7149614u);r4=p;pc=t;goto out;}
L6d1833:steps+=4;
r6=16u;
ST(u8,1,(132u+r4),1u,7149624u);
{u32 x=LD(u32,4,(60u+r4),7149632u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d1853;
L6d1846:steps+=3;
r2=LD(u32,4,(40u+r4),7149638u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7149642u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7149648u,7149643u);r4=p;pc=t;goto out;}
L6d1850:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d1853:steps+=5;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7149654u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7149655u);r4=p;}
r1=(100u+r4);
{u32 t=4201296u,p=r4-4;ST(u32,4,p,7149666u,7149661u);r4=p;pc=t;goto out;}
L6d1862:steps+=4;
{u32 x=LD(u32,4,(28u+r4),7149666u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,7149666u);}
{u32 x=LD(u32,4,(88u+r4),7149671u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(68u+r4),7149675u);
if(!cf)goto L6d1875;
L6d1871:steps+=1;
r0=(68u+r4);
L6d1875:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7149685u);r4=p;}
r0=LD(u32,4,(120u+r5),7149686u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7149694u,7149689u);r4=p;pc=t;goto out;}
L6d187e:steps+=5;
r6=LD(u32,4,(120u+r5),7149694u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),0u,7149702u);
if(((sf^of)|zf))goto L6d189c;
L6d1890:steps+=4;
r0=LD(u32,4,(12u+r6),7149712u);
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=(4294967280u+r0+(r3<<0));
goto L6d18ec;
L6d189c:steps+=2;
{u32 x=r3,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6d18ae;
L6d18a4:steps+=4;
r0=r3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7149737u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6d18ec;
L6d18ae:steps+=2;
{u32 x=r3,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d18e9;
L6d18b6:steps+=2;
{u32 x=r3,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d18e1;
L6d18be:steps+=8;
r1=LD(u32,4,(12u+r6),7149758u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(8u+r1),7149764u);
r2=LD(u8,1,(7u+r1),7149767u);
r0=4294957294u;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6d18dd;
L6d18d6:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6d18ec;
L6d18dd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6d18ec;
L6d18e1:steps+=3;
r0=LD(u32,4,(16u+r6),7149793u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6d18ec;
L6d18e9:steps+=1;
r0=(64u+r6);
L6d18ec:steps+=9;
r2=LD(u32,4,(8u+r6),7149804u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7149811u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7149812u);r4=p;}
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7149817u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7149818u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7149819u);r4=p;}
{u32 t=7434144u,p=r4-4;ST(u32,4,p,7149825u,7149820u);r4=p;pc=t;goto out;}
L6d1901:steps+=14;
r2=LD(u32,4,(0u+r0),7149825u);
r1=LD(u32,4,(8u+r6),7149827u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7149833u);
r2=LD(u32,4,(8u+r0),7149835u);
ST(u32,4,(8u+r1),r2,7149838u);
r0=LD(u32,4,(12u+r0),7149841u);
ST(u32,4,(12u+r1),r0,7149844u);
r1=LD(u32,4,(120u+r5),7149847u);
r0=LD(u32,4,(8u+r1),7149850u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(0u+r0),7149859u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6d19a4;
L6d1928:steps+=6;
{u32 x=LD(u32,4,(8u+r1),7149864u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,7149864u);}
r6=LD(u32,4,(120u+r5),7149868u);
r0=LD(u32,4,(16u+r6),7149871u);
r1=LD(u32,4,(60u+r0),7149874u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7149877u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d1941;
L6d193a:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7149889u,7149884u);r4=p;pc=t;goto out;}
L6d1941:steps+=6;
r3=LD(u32,4,(8u+r6),7149889u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7149892u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7149894u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r3),6u,7149897u);
{u32 t=7355088u,p=r4-4;ST(u32,4,p,7149908u,7149903u);r4=p;pc=t;goto out;}
L6d1954:steps+=7;
ST(u32,4,(8u+r3),r0,7149908u);
r7=16u;
{u32 x=LD(u32,4,(8u+r6),7149916u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7149916u);}
r0=LD(u32,4,(76u+r4),7149919u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(88u+r4),7149926u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6d1970;
L6d196c:steps+=1;
r0=(68u+r4);
L6d1970:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7149936u);r4=p;}
r0=LD(u32,4,(120u+r5),7149937u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7149945u,7149940u);r4=p;pc=t;goto out;}
L6d1979:steps+=13;
r1=LD(u32,4,(120u+r5),7149945u);
r0=LD(u32,4,(8u+r1),7149948u);
r2=LD(u32,4,(4294967264u+r0),7149951u);
ST(u32,4,(0u+r0),r2,7149954u);
r2=LD(u32,4,(4294967272u+r0),7149956u);
ST(u32,4,(8u+r0),r2,7149959u);
r2=LD(u32,4,(4294967276u+r0),7149962u);
ST(u32,4,(12u+r0),r2,7149965u);
{u32 x=LD(u32,4,(8u+r1),7149968u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,7149968u);}
r0=LD(u32,4,(28u+r4),7149971u);
r6=LD(u32,4,(120u+r5),7149975u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7149978u);r4=p;}
{u32 t=7274016u,p=r4-4;ST(u32,4,p,7149985u,7149980u);r4=p;pc=t;goto out;}
L6d19a1:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d19a4:steps+=7;
r1=LD(u32,4,(120u+r5),7149988u);
r0=LD(u32,4,(8u+r1),7149991u);
{u32 x=r0,y=(LD(u32,4,(12u+r1),7149994u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(88u+r4),7150000u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,7150005u);
if(cf){if(steps>=X->end){pc=7149520u;goto out_flags;}goto L6d17d0;}
L6d19bf:steps+=3;
r0=LD(u32,4,(68u+r4),7150015u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7150019u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7150025u,7150020u);r4=p;pc=t;goto out;}
L6d19c9:steps+=3;
r3=LD(u32,4,(28u+r4),7150025u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=7149522u;goto out_flags;}goto L6d17d2;}
L6d19d5:steps+=4;
r0=LD(u32,4,(96u+r4),7150037u);
r7=16u;
{u32 x=LD(u32,4,(116u+r4),7150046u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6d19e8;
L6d19e4:steps+=1;
r0=(96u+r4);
L6d19e8:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7150056u);r4=p;}
r0=LD(u32,4,(120u+r5),7150057u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7150065u,7150060u);r4=p;pc=t;goto out;}
L6d19f1:steps+=5;
r0=LD(u32,4,(152u+r4),7150065u);
r6=LD(u32,4,(120u+r5),7150072u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6d1a0e;
L6d1a02:steps+=4;
r1=LD(u32,4,(12u+r6),7150082u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r1+(r0<<0));
goto L6d1a15;
L6d1a0e:steps+=2;
r1=r6;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7150101u,7150096u);r4=p;pc=t;goto out;}
L6d1a15:steps+=12;
r2=LD(u32,4,(0u+r0),7150101u);
r1=LD(u32,4,(8u+r6),7150103u);
ST(u32,4,(0u+r1),r2,7150106u);
r2=LD(u32,4,(8u+r0),7150108u);
ST(u32,4,(8u+r1),r2,7150111u);
r0=LD(u32,4,(12u+r0),7150114u);
ST(u32,4,(12u+r1),r0,7150117u);
{u32 x=LD(u32,4,(8u+r6),7150120u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7150120u);}
r6=LD(u32,4,(120u+r5),7150123u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7150126u);r4=p;}
r0=r3;
{u32 t=7274016u,p=r4-4;ST(u32,4,p,7150135u,7150130u);r4=p;pc=t;goto out;}
L6d1a37:steps+=5;
r0=LD(u32,4,(120u+r5),7150135u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(32u+r4),7150141u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=7270768u,p=r4-4;ST(u32,4,p,7150153u,7150148u);r4=p;pc=t;goto out;}
L6d1a49:steps+=2;
{u32 x=LD(u32,4,(88u+r4),7150153u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6d1a5c;
L6d1a4f:steps+=3;
r1=LD(u32,4,(68u+r4),7150159u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7150163u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7150169u,7150164u);r4=p;pc=t;goto out;}
L6d1a59:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d1a5c:steps+=5;
{u32 x=LD(u32,4,(116u+r4),7150172u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),15u,7150176u);
ST(u32,4,(84u+r4),0u,7150184u);
ST(u8,1,(68u+r4),0u,7150192u);
if(cf)goto L6d1a84;
L6d1a77:steps+=3;
r2=LD(u32,4,(96u+r4),7150199u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7150203u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7150209u,7150204u);r4=p;pc=t;goto out;}
L6d1a81:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6d1a84:steps+=11;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(124u+r4),7150214u);
ST(u32,4,(0u+X->fs),r1,7150218u);
{u32 x=LD(u32,4,r4,7150225u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7150226u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7150227u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7150228u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7150229u);r4+=4;r3=x;}
r1=LD(u32,4,(100u+r4),7150230u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7150241u,7150236u);r4=p;pc=t;goto out;}
L6d1aa1:steps+=2;
{u32 x=r4,y=(116u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7150244u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
