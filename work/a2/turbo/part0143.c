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
u32 a2_f670a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6752784u:goto L670a10;
case 6752800u:goto L670a20;
case 6752813u:goto L670a2d;
case 6752835u:goto L670a43;
case 6752864u:goto L670a60;
case 6752872u:goto L670a68;
case 6752878u:goto L670a6e;
case 6752896u:goto L670a80;
case 6752903u:goto L670a87;
case 6752927u:goto L670a9f;
case 6752943u:goto L670aaf;
case 6752975u:goto L670acf;
case 6752986u:goto L670ada;
case 6752997u:goto L670ae5;
case 6753007u:goto L670aef;
case 6753030u:goto L670b06;
case 6753040u:goto L670b10;
case 6753046u:goto L670b16;
case 6753051u:goto L670b1b;
case 6753062u:goto L670b26;
case 6753064u:goto L670b28;
case 6753070u:goto L670b2e;
case 6753084u:goto L670b3c;
case 6753096u:goto L670b48;
default:goto out_flags;}
L670a10:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6752787u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6752788u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6752789u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6752790u);r4=p;}
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L670a20;
L670a20:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6752800u),y=(289u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670ae5;
L670a2d:steps+=7;
r1=LD(u32,4,(4u+r6),6752813u);
r5=LD(u32,4,(24u+r6),6752816u);
ST(u32,4,(8u+r6),r1,6752819u);
r1=300u;
{u32 x=LD(u32,4,(32u+r6),6752827u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(24u+r6);
if(zf)goto L670a60;
L670a43:steps+=10;
r2=LD(u32,4,(32u+r6),6752835u);
r0=LD(u32,4,(36u+r6),6752838u);
ST(u32,4,(16u+r6),r2,6752841u);
r2=LD(u32,4,(40u+r6),6752844u);
ST(u32,4,(20u+r6),r0,6752847u);
r0=LD(u32,4,(44u+r6),6752850u);
ST(u32,4,(24u+r6),r2,6752853u);
ST(u32,4,(28u+r6),r0,6752856u);
ST(u32,4,(32u+r6),r1,6752859u);
goto L670a6e;
L670a60:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6752864u);r4=p;}
r0=r6;
{u32 t=6813696u,p=r4-4;ST(u32,4,p,6752872u,6752867u);r4=p;pc=t;goto out;}
L670a68:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,6752875u);
L670a6e:steps+=5;
r7=LD(u32,4,(48u+r6),6752878u);
r1=LD(u32,4,(52u+r7),6752881u);
r2=(1u+r1+(r3<<0));
{u32 x=r2,y=(200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L670aef;
L670a80:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6752896u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6752897u);r4=p;}
{u32 t=6733664u,p=r4-4;ST(u32,4,p,6752903u,6752898u);r4=p;pc=t;goto out;}
L670a87:steps+=7;
r1=LD(u32,4,(52u+r7),6752903u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(696u+r7+(r1<<2)),r0,6752911u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(16u+r6),6752921u),y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670b10;
L670a9f:steps+=5;
r2=LD(u32,4,(4u+r6),6752927u);
r0=300u;
{u32 x=LD(u32,4,(32u+r6),6752935u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),r2,6752938u);
if(zf)goto L670acf;
L670aaf:steps+=10;
r1=LD(u32,4,(32u+r6),6752943u);
r2=LD(u32,4,(36u+r6),6752946u);
ST(u32,4,(16u+r6),r1,6752949u);
r1=LD(u32,4,(40u+r6),6752952u);
ST(u32,4,(20u+r6),r2,6752955u);
r2=LD(u32,4,(44u+r6),6752958u);
ST(u32,4,(24u+r6),r1,6752961u);
ST(u32,4,(28u+r6),r2,6752964u);
ST(u32,4,(32u+r6),r0,6752967u);
{if(steps>=X->end){pc=6752800u;goto out_flags;}goto L670a20;}
L670acf:steps+=4;
r0=(24u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6752978u);r4=p;}
r0=r6;
{u32 t=6813696u,p=r4-4;ST(u32,4,p,6752986u,6752981u);r4=p;pc=t;goto out;}
L670ada:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,6752989u);
{if(steps>=X->end){pc=6752800u;goto out_flags;}goto L670a20;}
L670ae5:steps+=2;
r7=7425592u;
{pc=6808768u;goto out_flags;}
L670aef:steps+=5;
r1=LD(u32,4,(52u+r6),6753007u);
{u32 x=200u,p=r4-4;ST(u32,4,p,x,6753010u);r4=p;}
{u32 x=7425608u,p=r4-4;ST(u32,4,p,x,6753015u);r4=p;}
{u32 x=7428072u,p=r4-4;ST(u32,4,p,x,6753020u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6753030u,6753025u);r4=p;pc=t;goto out;}
L670b06:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
{pc=6808768u;goto out_flags;}
L670b10:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6753040u),y=(61u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670b28;
L670b16:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6753051u,6753046u);r4=p;pc=t;goto out;}
L670b1b:steps+=3;
r0=(16u+r4);
r1=r6;
{u32 t=6739792u,p=r4-4;ST(u32,4,p,6753062u,6753057u);r4=p;pc=t;goto out;}
L670b26:steps+=1;
goto L670b2e;
L670b28:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6753066u);
L670b2e:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6753070u);r4=p;}
r0=(20u+r4);
r2=r3;
r1=r6;
{u32 t=6734944u,p=r4-4;ST(u32,4,p,6753084u,6753079u);r4=p;pc=t;goto out;}
L670b3c:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=r3;
r0=r6;
{u32 t=6733920u,p=r4-4;ST(u32,4,p,6753096u,6753091u);r4=p;pc=t;goto out;}
L670b48:steps+=6;
{u32 x=LD(u32,4,r4,6753096u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6753097u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6753098u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6753099u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6753103u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f670b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6753104u:goto L670b50;
case 6753129u:goto L670b69;
case 6753134u:goto L670b6e;
case 6753139u:goto L670b73;
case 6753153u:goto L670b81;
case 6753168u:goto L670b90;
case 6753173u:goto L670b95;
case 6753188u:goto L670ba4;
case 6753198u:goto L670bae;
case 6753211u:goto L670bbb;
case 6753230u:goto L670bce;
case 6753235u:goto L670bd3;
case 6753242u:goto L670bda;
case 6753247u:goto L670bdf;
case 6753258u:goto L670bea;
case 6753262u:goto L670bee;
case 6753271u:goto L670bf7;
case 6753292u:goto L670c0c;
case 6753300u:goto L670c14;
case 6753314u:goto L670c22;
case 6753321u:goto L670c29;
case 6753329u:goto L670c31;
case 6753371u:goto L670c5b;
case 6753379u:goto L670c63;
case 6753389u:goto L670c6d;
case 6753443u:goto L670ca3;
case 6753459u:goto L670cb3;
case 6753467u:goto L670cbb;
default:goto out_flags;}
L670b50:steps+=11;
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6753107u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6753108u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6753109u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6753110u);r4=p;}
r7=LD(u32,4,(72u+r4),6753111u);
r0=(4u+r7);
ST(u32,4,(72u+r4),r0,6753118u);
r0=LD(u32,4,(0u+r0),6753122u);
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L670b81;
L670b69:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L670b81;
L670b6e:steps+=2;
{u32 x=r0,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L670b81;
L670b73:steps+=3;
r6=LD(u32,4,(68u+r4),6753139u);
r7=7426080u;
{pc=6808768u;goto out_flags;}
L670b81:steps+=5;
r6=LD(u32,4,(68u+r4),6753153u);
r0=LD(u32,4,(16u+r6),6753157u);
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670bd3;
L670b90:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6753173u,6753168u);r4=p;pc=t;goto out;}
L670b95:steps+=5;
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6753177u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6753178u);r4=p;}
ST(u32,4,(48u+r4),r7,6753179u);
{u32 t=6742512u,p=r4-4;ST(u32,4,p,6753188u,6753183u);r4=p;pc=t;goto out;}
L670ba4:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r4),6753191u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670bbb;
L670bae:steps+=4;
r2=(44u+r4);
r0=r7;
r1=r6;
{u32 t=6745184u,p=r4-4;ST(u32,4,p,6753211u,6753206u);r4=p;pc=t;goto out;}
L670bbb:steps+=7;
r1=LD(u32,4,(76u+r4),6753211u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6753218u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6753223u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6753224u);r4=p;}
{u32 t=6753104u,p=r4-4;ST(u32,4,p,6753230u,6753225u);r4=p;pc=t;goto out;}
L670bce:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L670c31;
L670bd3:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(61u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670bee;
L670bda:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6753247u,6753242u);r4=p;pc=t;goto out;}
L670bdf:steps+=3;
r0=(20u+r4);
r1=r6;
{u32 t=6739792u,p=r4-4;ST(u32,4,p,6753258u,6753253u);r4=p;pc=t;goto out;}
L670bea:steps+=2;
r3=r0;
goto L670c0c;
L670bee:steps+=2;
{u32 x=r0,y=(59u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670cbb;
L670bf7:steps+=5;
ST(u32,4,(32u+r4),r5,6753271u);
ST(u32,4,(36u+r4),r5,6753275u);
ST(u32,4,(20u+r4),r3,6753279u);
ST(u32,4,(24u+r4),r3,6753283u);
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6753292u,6753287u);r4=p;pc=t;goto out;}
L670c0c:steps+=3;
r7=LD(u32,4,(76u+r4),6753292u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L670c63;
L670c14:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6753300u);r4=p;}
r0=(24u+r4);
r2=r7;
r1=r6;
{u32 t=6734944u,p=r4-4;ST(u32,4,p,6753314u,6753309u);r4=p;pc=t;goto out;}
L670c22:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L670c31;
L670c29:steps+=3;
r0=LD(u32,4,(48u+r6),6753321u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(36u+r0),6753326u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r0),z,6753326u);}
L670c31:steps+=10;
r6=LD(u32,4,(48u+r6),6753329u);
r0=LD(u32,4,(36u+r6),6753332u);
r1=LD(u32,4,(72u+r4),6753335u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6753342u);
r0=(20u+r4);
ST(u32,4,(32u+r4),r5,6753350u);
ST(u32,4,(36u+r4),r5,6753354u);
ST(u32,4,(20u+r4),12u,6753358u);
{u32 t=6819344u,p=r4-4;ST(u32,4,p,6753371u,6753366u);r4=p;pc=t;goto out;}
L670c5b:steps+=6;
{u32 x=LD(u32,4,r4,6753371u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6753372u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6753373u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6753374u);r4+=4;r3=x;}
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6753378u);r4+=4;goto out;}
L670c63:steps+=3;
{u32 x=LD(u32,4,(20u+r4),6753379u),y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(48u+r6),6753384u);
if(!zf)goto L670ca3;
L670c6d:steps+=14;
r0=LD(u32,4,(0u+r1),6753389u);
r2=LD(u32,4,(12u+r0),6753391u);
r0=LD(u32,4,(24u+r4),6753394u);
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(0u+r0),6753401u);
{u32 x=r2,y=(4294934719u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,6753415u);
r2=LD(u32,4,(24u+r4),6753417u);
ST(u32,4,(20u+r4),12u,6753421u);
r0=LD(u32,4,(0u+r1),6753429u);
r1=LD(u32,4,(12u+r0),6753431u);
r0=LD(u8,1,(3u+r1+(r2<<2)),6753434u);
ST(u32,4,(24u+r4),r0,6753439u);
L670ca3:steps+=4;
r1=LD(u32,4,(72u+r4),6753443u);
r6=LD(u32,4,(48u+r6),6753447u);
r0=(20u+r4);
{u32 t=6819344u,p=r4-4;ST(u32,4,p,6753459u,6753454u);r4=p;pc=t;goto out;}
L670cb3:steps+=6;
{u32 x=LD(u32,4,r4,6753459u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6753460u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6753461u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6753462u);r4+=4;r3=x;}
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6753466u);r4+=4;goto out;}
L670cbb:steps+=2;
r7=7426080u;
{pc=6808768u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f670cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6753488u:goto L670cd0;
case 6753513u:goto L670ce9;
case 6753518u:goto L670cee;
case 6753523u:goto L670cf3;
case 6753537u:goto L670d01;
case 6753552u:goto L670d10;
case 6753557u:goto L670d15;
case 6753572u:goto L670d24;
case 6753582u:goto L670d2e;
case 6753595u:goto L670d3b;
case 6753614u:goto L670d4e;
case 6753619u:goto L670d53;
case 6753626u:goto L670d5a;
case 6753631u:goto L670d5f;
case 6753642u:goto L670d6a;
case 6753646u:goto L670d6e;
case 6753655u:goto L670d77;
case 6753676u:goto L670d8c;
case 6753684u:goto L670d94;
case 6753698u:goto L670da2;
case 6753705u:goto L670da9;
case 6753713u:goto L670db1;
case 6753755u:goto L670ddb;
case 6753763u:goto L670de3;
case 6753773u:goto L670ded;
case 6753827u:goto L670e23;
case 6753843u:goto L670e33;
case 6753851u:goto L670e3b;
default:goto out_flags;}
L670cd0:steps+=11;
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6753491u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6753492u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6753493u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6753494u);r4=p;}
r7=LD(u32,4,(72u+r4),6753495u);
r0=(4u+r7);
ST(u32,4,(72u+r4),r0,6753502u);
r0=LD(u32,4,(0u+r0),6753506u);
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L670d01;
L670ce9:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L670d01;
L670cee:steps+=2;
{u32 x=r0,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L670d01;
L670cf3:steps+=3;
r6=LD(u32,4,(68u+r4),6753523u);
r7=7426080u;
{pc=6808768u;goto out_flags;}
L670d01:steps+=5;
r6=LD(u32,4,(68u+r4),6753537u);
r0=LD(u32,4,(16u+r6),6753541u);
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670d53;
L670d10:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6753557u,6753552u);r4=p;pc=t;goto out;}
L670d15:steps+=5;
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6753561u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6753562u);r4=p;}
ST(u32,4,(48u+r4),r7,6753563u);
{u32 t=6742512u,p=r4-4;ST(u32,4,p,6753572u,6753567u);r4=p;pc=t;goto out;}
L670d24:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r4),6753575u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670d3b;
L670d2e:steps+=4;
r2=(44u+r4);
r0=r7;
r1=r6;
{u32 t=6745184u,p=r4-4;ST(u32,4,p,6753595u,6753590u);r4=p;pc=t;goto out;}
L670d3b:steps+=7;
r1=LD(u32,4,(76u+r4),6753595u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6753602u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6753607u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6753608u);r4=p;}
{u32 t=6753488u,p=r4-4;ST(u32,4,p,6753614u,6753609u);r4=p;pc=t;goto out;}
L670d4e:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L670db1;
L670d53:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(61u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670d6e;
L670d5a:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6753631u,6753626u);r4=p;pc=t;goto out;}
L670d5f:steps+=3;
r0=(20u+r4);
r1=r6;
{u32 t=6739792u,p=r4-4;ST(u32,4,p,6753642u,6753637u);r4=p;pc=t;goto out;}
L670d6a:steps+=2;
r3=r0;
goto L670d8c;
L670d6e:steps+=2;
{u32 x=r0,y=(59u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L670e3b;
L670d77:steps+=5;
ST(u32,4,(32u+r4),r5,6753655u);
ST(u32,4,(36u+r4),r5,6753659u);
ST(u32,4,(20u+r4),r3,6753663u);
ST(u32,4,(24u+r4),r3,6753667u);
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6753676u,6753671u);r4=p;pc=t;goto out;}
L670d8c:steps+=3;
r7=LD(u32,4,(76u+r4),6753676u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L670de3;
L670d94:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6753684u);r4=p;}
r0=(24u+r4);
r2=r7;
r1=r6;
{u32 t=6734944u,p=r4-4;ST(u32,4,p,6753698u,6753693u);r4=p;pc=t;goto out;}
L670da2:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L670db1;
L670da9:steps+=3;
r0=LD(u32,4,(48u+r6),6753705u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(36u+r0),6753710u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r0),z,6753710u);}
L670db1:steps+=10;
r6=LD(u32,4,(48u+r6),6753713u);
r0=LD(u32,4,(36u+r6),6753716u);
r1=LD(u32,4,(72u+r4),6753719u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6753726u);
r0=(20u+r4);
ST(u32,4,(32u+r4),r5,6753734u);
ST(u32,4,(36u+r4),r5,6753738u);
ST(u32,4,(20u+r4),12u,6753742u);
{u32 t=6819152u,p=r4-4;ST(u32,4,p,6753755u,6753750u);r4=p;pc=t;goto out;}
L670ddb:steps+=6;
{u32 x=LD(u32,4,r4,6753755u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6753756u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6753757u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6753758u);r4+=4;r3=x;}
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6753762u);r4+=4;goto out;}
L670de3:steps+=3;
{u32 x=LD(u32,4,(20u+r4),6753763u),y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(48u+r6),6753768u);
if(!zf)goto L670e23;
L670ded:steps+=14;
r0=LD(u32,4,(0u+r1),6753773u);
r2=LD(u32,4,(12u+r0),6753775u);
r0=LD(u32,4,(24u+r4),6753778u);
r0=(0u+r2+(r0<<2));
r2=LD(u32,4,(0u+r0),6753785u);
{u32 x=r2,y=(4294934719u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(128u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0),r2,6753799u);
r2=LD(u32,4,(24u+r4),6753801u);
ST(u32,4,(20u+r4),12u,6753805u);
r0=LD(u32,4,(0u+r1),6753813u);
r1=LD(u32,4,(12u+r0),6753815u);
r0=LD(u8,1,(3u+r1+(r2<<2)),6753818u);
ST(u32,4,(24u+r4),r0,6753823u);
L670e23:steps+=4;
r1=LD(u32,4,(72u+r4),6753827u);
r6=LD(u32,4,(48u+r6),6753831u);
r0=(20u+r4);
{u32 t=6819152u,p=r4-4;ST(u32,4,p,6753843u,6753838u);r4=p;pc=t;goto out;}
L670e33:steps+=6;
{u32 x=LD(u32,4,r4,6753843u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6753844u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6753845u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6753846u);r4+=4;r3=x;}
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6753850u);r4+=4;goto out;}
L670e3b:steps+=2;
r7=7426080u;
{pc=6808768u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f670e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6753872u:goto L670e50;
case 6753894u:goto L670e66;
case 6753904u:goto L670e70;
case 6753916u:goto L670e7c;
case 6753930u:goto L670e8a;
case 6753935u:goto L670e8f;
case 6753940u:goto L670e94;
case 6753950u:goto L670e9e;
case 6753958u:goto L670ea6;
case 6753962u:goto L670eaa;
case 6753993u:goto L670ec9;
case 6754003u:goto L670ed3;
case 6754016u:goto L670ee0;
case 6754023u:goto L670ee7;
case 6754048u:goto L670f00;
case 6754071u:goto L670f17;
case 6754095u:goto L670f2f;
case 6754116u:goto L670f44;
case 6754140u:goto L670f5c;
case 6754163u:goto L670f73;
case 6754187u:goto L670f8b;
case 6754210u:goto L670fa2;
case 6754237u:goto L670fbd;
case 6754269u:goto L670fdd;
case 6754300u:goto L670ffc;
case 6754330u:goto L67101a;
case 6754370u:goto L671042;
case 6754411u:goto L67106b;
case 6754432u:goto L671080;
case 6754480u:goto L6710b0;
case 6754525u:goto L6710dd;
case 6754557u:goto L6710fd;
case 6754590u:goto L67111e;
case 6754605u:goto L67112d;
case 6754633u:goto L671149;
case 6754647u:goto L671157;
case 6754661u:goto L671165;
case 6754675u:goto L671173;
case 6754707u:goto L671193;
case 6754737u:goto L6711b1;
case 6754761u:goto L6711c9;
case 6754791u:goto L6711e7;
case 6754807u:goto L6711f7;
case 6754830u:goto L67120e;
case 6754874u:goto L67123a;
case 6754905u:goto L671259;
case 6754930u:goto L671272;
case 6754952u:goto L671288;
case 6754955u:goto L67128b;
case 6754965u:goto L671295;
case 6755008u:goto L6712c0;
case 6755017u:goto L6712c9;
case 6755027u:goto L6712d3;
case 6755044u:goto L6712e4;
case 6755071u:goto L6712ff;
case 6755088u:goto L671310;
case 6755110u:goto L671326;
case 6755127u:goto L671337;
case 6755149u:goto L67134d;
case 6755166u:goto L67135e;
case 6755188u:goto L671374;
case 6755208u:goto L671388;
case 6755230u:goto L67139e;
case 6755250u:goto L6713b2;
case 6755270u:goto L6713c6;
case 6755290u:goto L6713da;
case 6755310u:goto L6713ee;
case 6755330u:goto L671402;
case 6755350u:goto L671416;
case 6755373u:goto L67142d;
case 6755393u:goto L671441;
case 6755413u:goto L671455;
case 6755433u:goto L671469;
case 6755453u:goto L67147d;
case 6755473u:goto L671491;
case 6755493u:goto L6714a5;
case 6755513u:goto L6714b9;
case 6755522u:goto L6714c2;
case 6755540u:goto L6714d4;
case 6755557u:goto L6714e5;
case 6755587u:goto L671503;
case 6755603u:goto L671513;
case 6755621u:goto L671525;
case 6755626u:goto L67152a;
case 6755631u:goto L67152f;
case 6755636u:goto L671534;
case 6755644u:goto L67153c;
case 6755654u:goto L671546;
case 6755675u:goto L67155b;
case 6755683u:goto L671563;
case 6755696u:goto L671570;
case 6755699u:goto L671573;
case 6755722u:goto L67158a;
case 6755750u:goto L6715a6;
case 6755783u:goto L6715c7;
case 6755813u:goto L6715e5;
case 6755889u:goto L671631;
case 6755921u:goto L671651;
default:goto out_flags;}
L670e50:steps+=9;
{u32 x=r4,y=(1604u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6753878u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6753879u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6753880u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6753881u);r4=p;}
r6=r0;
r7=289u;
{u32 x=LD(u32,4,(16u+r6),6753889u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L670e70;
L670e66:steps+=2;
r7=7425592u;
{pc=6808768u;goto out_flags;}
L670e70:steps+=3;
r5=LD(u32,4,(24u+r6),6753904u);
ST(u32,4,(88u+r4),r5,6753907u);
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6753916u,6753911u);r4=p;pc=t;goto out;}
L670e7c:steps+=3;
{u32 x=LD(u32,4,(16u+r6),6753916u),y=(58u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),0u,6753920u);
if(!zf)goto L670eaa;
L670e8a:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6753935u,6753930u);r4=p;pc=t;goto out;}
L670e8f:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6753935u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L670e9e;
L670e94:steps+=2;
r7=7425592u;
{pc=6808768u;goto out_flags;}
L670e9e:steps+=2;
r7=LD(u32,4,(24u+r6),6753950u);
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6753958u,6753953u);r4=p;pc=t;goto out;}
L670ea6:steps+=1;
ST(u32,4,(52u+r4),r7,6753958u);
L670eaa:steps+=10;
r0=LD(u32,4,(48u+r6),6753962u);
r7=LD(u32,4,(36u+r0),6753965u);
r1=r7;
r3=5u;
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r1,6753977u);
r1=LD(u32,4,(0u+r0),6753981u);
r2=LD(u8,1,(79u+r1),6753983u);
{u32 x=LD(u32,4,(44u+r4),6753987u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L670ee7;
L670ec9:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6753993u),y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L670ee0;
L670ed3:steps+=3;
r6=LD(u32,4,(12u+r0),6754003u);
r7=7428420u;
{pc=6808768u;goto out_flags;}
L670ee0:steps+=2;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(44u+r4),6754016u)))<<0)&255u);
ST(u8,1,(79u+r1),((r2>>0)&255u),6754020u);
L670ee7:steps+=8;
{u32 x=LD(u32,4,(36u+r0),6754023u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r0),z,6754023u);}
r0=LD(u32,4,(48u+r6),6754026u);
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6754033u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6754034u);r4=p;}
ST(u32,4,(24u+r4),r3,6754035u);
ST(u32,4,(32u+r4),r5,6754039u);
{u32 t=6817152u,p=r4-4;ST(u32,4,p,6754048u,6754043u);r4=p;pc=t;goto out;}
L670f00:steps+=6;
r2=LD(u32,4,(52u+r6),6754048u);
ST(u32,4,(52u+r4),r0,6754051u);
{u32 x=7421696u,p=r4-4;ST(u32,4,p,x,6754055u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6754060u);r4=p;}
r0=9u;
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6754071u,6754066u);r4=p;pc=t;goto out;}
L670f17:steps+=8;
r1=LD(u32,4,(48u+r6),6754071u);
ST(u32,4,(40u+r4),r0,6754074u);
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6754082u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6754083u);r4=p;}
r1=r0;
ST(u32,4,(40u+r4),r3,6754086u);
{u32 t=6817152u,p=r4-4;ST(u32,4,p,6754095u,6754090u);r4=p;pc=t;goto out;}
L670f2f:steps+=6;
r1=LD(u32,4,(52u+r6),6754095u);
r5=r0;
{u32 x=7426204u,p=r4-4;ST(u32,4,p,x,6754100u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6754105u);r4=p;}
r0=3u;
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6754116u,6754111u);r4=p;pc=t;goto out;}
L670f44:steps+=8;
r1=LD(u32,4,(48u+r6),6754116u);
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6754123u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6754124u);r4=p;}
r1=r2;
ST(u32,4,(56u+r4),r3,6754127u);
ST(u32,4,(64u+r4),r0,6754131u);
{u32 t=6817152u,p=r4-4;ST(u32,4,p,6754140u,6754135u);r4=p;pc=t;goto out;}
L670f5c:steps+=6;
ST(u32,4,(116u+r4),r0,6754140u);
r0=LD(u32,4,(52u+r6),6754144u);
{u32 x=7426208u,p=r4-4;ST(u32,4,p,x,6754147u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6754152u);r4=p;}
r0=2u;
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6754163u,6754158u);r4=p;pc=t;goto out;}
L670f73:steps+=8;
r1=LD(u32,4,(48u+r6),6754163u);
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6754170u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6754171u);r4=p;}
r1=r2;
ST(u32,4,(72u+r4),r3,6754174u);
ST(u32,4,(80u+r4),r0,6754178u);
{u32 t=6817152u,p=r4-4;ST(u32,4,p,6754187u,6754182u);r4=p;pc=t;goto out;}
L670f8b:steps+=6;
ST(u32,4,(116u+r4),r0,6754187u);
r0=LD(u32,4,(52u+r6),6754191u);
{u32 x=7418564u,p=r4-4;ST(u32,4,p,x,6754194u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6754199u);r4=p;}
r0=7u;
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6754210u,6754205u);r4=p;pc=t;goto out;}
L670fa2:steps+=9;
r1=LD(u32,4,(48u+r6),6754210u);
r2=(80u+r4);
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6754220u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6754221u);r4=p;}
r1=r2;
ST(u32,4,(24u+r4),r3,6754224u);
ST(u32,4,(32u+r4),r0,6754228u);
{u32 t=6817152u,p=r4-4;ST(u32,4,p,6754237u,6754232u);r4=p;pc=t;goto out;}
L670fbd:steps+=11;
ST(u32,4,(56u+r4),r0,6754237u);
r0=LD(u32,4,(48u+r6),6754241u);
r2=LD(u32,4,(12u+r0),6754244u);
r2=LD(u32,4,(8u+r2),6754247u);
r1=r7;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(64u+r4),r1,6754255u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6754259u);r4=p;}
{u32 x=r1,y=(10u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6754263u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6754269u,6754264u);r4=p;pc=t;goto out;}
L670fdd:steps+=11;
r0=LD(u32,4,(48u+r6),6754269u);
r1=LD(u32,4,(12u+r0),6754272u);
r2=LD(u32,4,(8u+r1),6754275u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6754278u);r4=p;}
r1=r7;
{u32 k=(18u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(64u+r4),6754284u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(39u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6754294u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6754300u,6754295u);r4=p;pc=t;goto out;}
L670ffc:steps+=11;
r0=LD(u32,4,(48u+r6),6754300u);
r2=LD(u32,4,(12u+r0),6754303u);
r1=LD(u32,4,(8u+r2),6754306u);
r3=(1u+r7);
{u32 k=(6u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 k=(24u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r5,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6754320u);r4=p;}
{u32 x=r5,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6754324u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6754330u,6754325u);r4=p;pc=t;goto out;}
L67101a:steps+=14;
r0=LD(u32,4,(48u+r6),6754330u);
r2=LD(u32,4,(12u+r0),6754333u);
r2=LD(u32,4,(8u+r2),6754336u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6754339u);r4=p;}
r2=LD(u32,4,(80u+r4),6754340u);
r5=(2u+r7);
r1=r5;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6754360u);r4=p;}
ST(u32,4,(104u+r4),r1,6754361u);
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6754370u,6754365u);r4=p;pc=t;goto out;}
L671042:steps+=13;
r0=LD(u32,4,(48u+r6),6754370u);
r2=LD(u32,4,(12u+r0),6754373u);
r2=LD(u32,4,(8u+r2),6754376u);
r1=(1u+r7);
{u32 k=(15u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(6u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(96u+r4),6754390u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6754394u);r4=p;}
{u32 x=r5,y=(9u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6754398u);r4=p;}
ST(u32,4,(128u+r4),r1,6754399u);
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6754411u,6754406u);r4=p;pc=t;goto out;}
L67106b:steps+=8;
r0=LD(u32,4,(48u+r6),6754411u);
r1=LD(u32,4,(12u+r0),6754414u);
r2=LD(u32,4,(8u+r1),6754417u);
r1=r3;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6754422u);r4=p;}
{u32 x=r1,y=(74u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6754426u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6754432u,6754427u);r4=p;pc=t;goto out;}
L671080:steps+=14;
r0=LD(u32,4,(48u+r6),6754432u);
r2=LD(u32,4,(12u+r0),6754435u);
r1=LD(u32,4,(8u+r2),6754438u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6754441u);r4=p;}
r1=LD(u32,4,(108u+r4),6754442u);
r5=(4u+r7);
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(132u+r4),r5,6754452u);
{u32 k=(24u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r1,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6754467u);r4=p;}
ST(u32,4,(132u+r4),r5,6754468u);
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6754480u,6754475u);r4=p;pc=t;goto out;}
L6710b0:steps+=15;
r0=LD(u32,4,(48u+r6),6754480u);
r2=LD(u32,4,(12u+r0),6754483u);
r2=LD(u32,4,(8u+r2),6754486u);
r1=LD(u32,4,(136u+r4),6754489u);
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6754499u);r4=p;}
{u32 k=(15u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=r7;
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(9u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6754515u);r4=p;}
ST(u32,4,(56u+r4),r1,6754516u);
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6754525u,6754520u);r4=p;pc=t;goto out;}
L6710dd:steps+=11;
r0=LD(u32,4,(48u+r6),6754525u);
r1=LD(u32,4,(68u+r4),6754528u);
r2=LD(u32,4,(12u+r0),6754532u);
r2=LD(u32,4,(8u+r2),6754535u);
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6754546u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6754547u);r4=p;}
ST(u32,4,(100u+r4),r1,6754548u);
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6754557u,6754552u);r4=p;pc=t;goto out;}
L6710fd:steps+=11;
r0=LD(u32,4,(48u+r6),6754557u);
r1=LD(u32,4,(12u+r0),6754560u);
r2=LD(u32,4,(8u+r1),6754563u);
r5=(1u+r7);
{u32 k=(6u)&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(LD(u32,4,(64u+r4),6754572u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6754576u);r4=p;}
{u32 x=r5,y=(LD(u32,4,(76u+r4),6754577u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(9u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6754584u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6754590u,6754585u);r4=p;pc=t;goto out;}
L67111e:steps+=4;
r0=LD(u32,4,(76u+r4),6754590u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67128b;
L67112d:steps+=8;
r1=LD(u32,4,(48u+r6),6754605u);
ST(u32,4,(24u+r4),r0,6754608u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6754616u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6754617u);r4=p;}
r1=r0;
ST(u32,4,(24u+r4),5u,6754620u);
{u32 t=6817152u,p=r4-4;ST(u32,4,p,6754633u,6754628u);r4=p;pc=t;goto out;}
L671149:steps+=3;
r2=7418040u;
ST(u32,4,(56u+r4),r0,6754638u);
{u32 t=6740784u,p=r4-4;ST(u32,4,p,6754647u,6754642u);r4=p;pc=t;goto out;}
L671157:steps+=3;
r2=7417956u;
ST(u32,4,(68u+r4),r0,6754652u);
{u32 t=6740784u,p=r4-4;ST(u32,4,p,6754661u,6754656u);r4=p;pc=t;goto out;}
L671165:steps+=3;
r2=7418296u;
ST(u32,4,(60u+r4),r0,6754666u);
{u32 t=6740784u,p=r4-4;ST(u32,4,p,6754675u,6754670u);r4=p;pc=t;goto out;}
L671173:steps+=11;
ST(u32,4,(64u+r4),r0,6754675u);
r0=LD(u32,4,(48u+r6),6754679u);
r1=LD(u32,4,(12u+r0),6754682u);
r2=LD(u32,4,(8u+r1),6754685u);
r1=LD(u32,4,(68u+r4),6754688u);
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6754697u);r4=p;}
{u32 x=r1,y=(5u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6754701u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6754707u,6754702u);r4=p;pc=t;goto out;}
L671193:steps+=10;
r0=LD(u32,4,(48u+r6),6754707u);
r1=LD(u32,4,(12u+r0),6754710u);
r2=LD(u32,4,(8u+r1),6754713u);
r1=LD(u32,4,(64u+r4),6754716u);
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(80u+r4),6754723u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6754727u);r4=p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6754731u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6754737u,6754732u);r4=p;pc=t;goto out;}
L6711b1:steps+=8;
r0=LD(u32,4,(48u+r6),6754737u);
r1=LD(u32,4,(12u+r0),6754740u);
r2=LD(u32,4,(8u+r1),6754743u);
r1=r3;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6754748u);r4=p;}
{u32 x=r1,y=(65691u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6754755u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6754761u,6754756u);r4=p;pc=t;goto out;}
L6711c9:steps+=10;
r0=LD(u32,4,(48u+r6),6754761u);
r2=LD(u32,4,(12u+r0),6754764u);
r1=LD(u32,4,(8u+r2),6754767u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6754770u);r4=p;}
r1=LD(u32,4,(88u+r4),6754771u);
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(104u+r4),6754778u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6754785u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6754791u,6754786u);r4=p;pc=t;goto out;}
L6711e7:steps+=6;
r0=LD(u32,4,(48u+r6),6754791u);
r2=LD(u32,4,(12u+r0),6754794u);
r1=LD(u32,4,(8u+r2),6754797u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6754800u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6754801u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6754807u,6754802u);r4=p;pc=t;goto out;}
L6711f7:steps+=7;
r0=LD(u32,4,(48u+r6),6754807u);
r2=LD(u32,4,(12u+r0),6754810u);
r1=LD(u32,4,(8u+r2),6754813u);
r2=LD(u32,4,(132u+r4),6754816u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6754823u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6754824u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6754830u,6754825u);r4=p;pc=t;goto out;}
L67120e:steps+=13;
r0=LD(u32,4,(48u+r6),6754830u);
r1=LD(u32,4,(12u+r0),6754833u);
r2=LD(u32,4,(8u+r1),6754836u);
r1=LD(u32,4,(128u+r4),6754839u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6754846u);r4=p;}
r2=(3u+r7);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(140u+r4),6754858u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(6u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6754868u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6754874u,6754869u);r4=p;pc=t;goto out;}
L67123a:steps+=11;
r0=LD(u32,4,(48u+r6),6754874u);
r1=LD(u32,4,(12u+r0),6754877u);
r2=LD(u32,4,(8u+r1),6754880u);
r1=LD(u32,4,(120u+r4),6754883u);
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6754895u);r4=p;}
{u32 x=r1,y=(5u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6754899u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6754905u,6754900u);r4=p;pc=t;goto out;}
L671259:steps+=9;
r0=LD(u32,4,(48u+r6),6754905u);
r1=LD(u32,4,(12u+r0),6754908u);
r2=LD(u32,4,(8u+r1),6754911u);
r1=r7;
{u32 k=(15u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(72u+r4),6754919u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6754923u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6754924u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6754930u,6754925u);r4=p;pc=t;goto out;}
L671272:steps+=7;
r0=LD(u32,4,(48u+r6),6754930u);
r2=LD(u32,4,(12u+r0),6754933u);
r1=LD(u32,4,(8u+r2),6754936u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6754939u);r4=p;}
{u32 x=r3,y=(98395u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6754946u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6754952u,6754947u);r4=p;pc=t;goto out;}
L671288:steps+=1;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67128b:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6754955u);r4=p;}
r0=(116u+r4);
{u32 t=6735632u,p=r4-4;ST(u32,4,p,6754965u,6754960u);r4=p;pc=t;goto out;}
L671295:steps+=11;
r2=LD(u32,4,(4u+r6),6754965u);
r0=LD(u32,4,(116u+r4),6754968u);
ST(u32,4,(64u+r0),r2,6754972u);
r1=LD(u32,4,(116u+r4),6754975u);
r3=1u;
ST(u32,4,(68u+r1),r3,6754984u);
r2=LD(u32,4,(116u+r4),6754987u);
ST(u8,1,(79u+r2),7u,6754991u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=7425744u;
{u32 t=6734048u,p=r4-4;ST(u32,4,p,6755008u,6755003u);r4=p;pc=t;goto out;}
L6712c0:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
{u32 t=6735168u,p=r4-4;ST(u32,4,p,6755017u,6755012u);r4=p;pc=t;goto out;}
L6712c9:steps+=2;
r2=7426212u;
{u32 t=6734048u,p=r4-4;ST(u32,4,p,6755027u,6755022u);r4=p;pc=t;goto out;}
L6712d3:steps+=5;
r0=LD(u32,4,(52u+r6),6755027u);
{u32 x=7418068u,p=r4-4;ST(u32,4,p,x,6755030u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6755035u);r4=p;}
r0=(6u+r3);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6755044u,6755039u);r4=p;pc=t;goto out;}
L6712e4:steps+=8;
r2=LD(u32,4,(48u+r6),6755044u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6755051u);r4=p;}
r3=5u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6755057u);r4=p;}
ST(u32,4,(32u+r4),r3,6755058u);
ST(u32,4,(40u+r4),r0,6755062u);
{u32 t=6817152u,p=r4-4;ST(u32,4,p,6755071u,6755066u);r4=p;pc=t;goto out;}
L6712ff:steps+=5;
r0=LD(u32,4,(52u+r6),6755071u);
{u32 x=7418296u,p=r4-4;ST(u32,4,p,x,6755074u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6755079u);r4=p;}
r0=(7u+r3);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6755088u,6755083u);r4=p;pc=t;goto out;}
L671310:steps+=7;
r2=LD(u32,4,(48u+r6),6755088u);
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6755095u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6755096u);r4=p;}
ST(u32,4,(48u+r4),r3,6755097u);
ST(u32,4,(56u+r4),r0,6755101u);
{u32 t=6817152u,p=r4-4;ST(u32,4,p,6755110u,6755105u);r4=p;pc=t;goto out;}
L671326:steps+=5;
r0=LD(u32,4,(52u+r6),6755110u);
{u32 x=7426208u,p=r4-4;ST(u32,4,p,x,6755113u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6755118u);r4=p;}
r0=(4294967293u+r3);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6755127u,6755122u);r4=p;pc=t;goto out;}
L671337:steps+=7;
r2=LD(u32,4,(48u+r6),6755127u);
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6755134u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6755135u);r4=p;}
ST(u32,4,(64u+r4),r3,6755136u);
ST(u32,4,(72u+r4),r0,6755140u);
{u32 t=6817152u,p=r4-4;ST(u32,4,p,6755149u,6755144u);r4=p;pc=t;goto out;}
L67134d:steps+=5;
r0=LD(u32,4,(52u+r6),6755149u);
{u32 x=7318520u,p=r4-4;ST(u32,4,p,x,6755152u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6755157u);r4=p;}
r0=(4294967295u+r3);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6755166u,6755161u);r4=p;pc=t;goto out;}
L67135e:steps+=7;
r2=LD(u32,4,(48u+r6),6755166u);
r1=(72u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6755173u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6755174u);r4=p;}
ST(u32,4,(80u+r4),r3,6755175u);
ST(u32,4,(88u+r4),r0,6755179u);
{u32 t=6817152u,p=r4-4;ST(u32,4,p,6755188u,6755183u);r4=p;pc=t;goto out;}
L671374:steps+=6;
r0=LD(u32,4,(52u+r6),6755188u);
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7418200u,p=r4-4;ST(u32,4,p,x,6755194u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6755199u);r4=p;}
r0=(1u+r3);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6755208u,6755203u);r4=p;pc=t;goto out;}
L671388:steps+=7;
r2=LD(u32,4,(48u+r6),6755208u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6755215u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6755216u);r4=p;}
ST(u32,4,(32u+r4),r3,6755217u);
ST(u32,4,(40u+r4),r0,6755221u);
{u32 t=6817152u,p=r4-4;ST(u32,4,p,6755230u,6755225u);r4=p;pc=t;goto out;}
L67139e:steps+=6;
r0=LD(u32,4,(48u+r6),6755230u);
r1=LD(u32,4,(12u+r0),6755233u);
r2=LD(u32,4,(8u+r1),6755236u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6755239u);r4=p;}
{u32 x=33554442u,p=r4-4;ST(u32,4,p,x,6755240u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6755250u,6755245u);r4=p;pc=t;goto out;}
L6713b2:steps+=6;
r0=LD(u32,4,(48u+r6),6755250u);
r1=LD(u32,4,(12u+r0),6755253u);
r2=LD(u32,4,(8u+r1),6755256u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6755259u);r4=p;}
{u32 x=50331653u,p=r4-4;ST(u32,4,p,x,6755260u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6755270u,6755265u);r4=p;pc=t;goto out;}
L6713c6:steps+=6;
r0=LD(u32,4,(48u+r6),6755270u);
r1=LD(u32,4,(12u+r0),6755273u);
r2=LD(u32,4,(8u+r1),6755276u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6755279u);r4=p;}
{u32 x=67174400u,p=r4-4;ST(u32,4,p,x,6755280u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6755290u,6755285u);r4=p;pc=t;goto out;}
L6713da:steps+=6;
r0=LD(u32,4,(48u+r6),6755290u);
r1=LD(u32,4,(12u+r0),6755293u);
r2=LD(u32,4,(8u+r1),6755296u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6755299u);r4=p;}
{u32 x=50397275u,p=r4-4;ST(u32,4,p,x,6755300u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6755310u,6755305u);r4=p;pc=t;goto out;}
L6713ee:steps+=6;
r0=LD(u32,4,(48u+r6),6755310u);
r1=LD(u32,4,(12u+r0),6755313u);
r2=LD(u32,4,(8u+r1),6755316u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6755319u);r4=p;}
{u32 x=50331717u,p=r4-4;ST(u32,4,p,x,6755320u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6755330u,6755325u);r4=p;pc=t;goto out;}
L671402:steps+=6;
r0=LD(u32,4,(48u+r6),6755330u);
r1=LD(u32,4,(12u+r0),6755333u);
r2=LD(u32,4,(8u+r1),6755336u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6755339u);r4=p;}
{u32 x=67174400u,p=r4-4;ST(u32,4,p,x,6755340u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6755350u,6755345u);r4=p;pc=t;goto out;}
L671416:steps+=7;
r0=LD(u32,4,(48u+r6),6755350u);
r1=LD(u32,4,(12u+r0),6755353u);
r2=LD(u32,4,(8u+r1),6755356u);
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6755362u);r4=p;}
{u32 x=83902214u,p=r4-4;ST(u32,4,p,x,6755363u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6755373u,6755368u);r4=p;pc=t;goto out;}
L67142d:steps+=6;
r0=LD(u32,4,(48u+r6),6755373u);
r1=LD(u32,4,(12u+r0),6755376u);
r2=LD(u32,4,(8u+r1),6755379u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6755382u);r4=p;}
{u32 x=50430043u,p=r4-4;ST(u32,4,p,x,6755383u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6755393u,6755388u);r4=p;pc=t;goto out;}
L671441:steps+=6;
r0=LD(u32,4,(48u+r6),6755393u);
r1=LD(u32,4,(12u+r0),6755396u);
r2=LD(u32,4,(8u+r1),6755399u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6755402u);r4=p;}
{u32 x=50413387u,p=r4-4;ST(u32,4,p,x,6755403u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6755413u,6755408u);r4=p;pc=t;goto out;}
L671455:steps+=6;
r0=LD(u32,4,(48u+r6),6755413u);
r1=LD(u32,4,(12u+r0),6755416u);
r2=LD(u32,4,(8u+r1),6755419u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6755422u);r4=p;}
{u32 x=83886341u,p=r4-4;ST(u32,4,p,x,6755423u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6755433u,6755428u);r4=p;pc=t;goto out;}
L671469:steps+=6;
r0=LD(u32,4,(48u+r6),6755433u);
r1=LD(u32,4,(12u+r0),6755436u);
r2=LD(u32,4,(8u+r1),6755439u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6755442u);r4=p;}
{u32 x=100696064u,p=r4-4;ST(u32,4,p,x,6755443u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6755453u,6755448u);r4=p;pc=t;goto out;}
L67147d:steps+=6;
r0=LD(u32,4,(48u+r6),6755453u);
r1=LD(u32,4,(12u+r0),6755456u);
r2=LD(u32,4,(8u+r1),6755459u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6755462u);r4=p;}
{u32 x=83951643u,p=r4-4;ST(u32,4,p,x,6755463u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6755473u,6755468u);r4=p;pc=t;goto out;}
L671491:steps+=6;
r0=LD(u32,4,(48u+r6),6755473u);
r1=LD(u32,4,(12u+r0),6755476u);
r2=LD(u32,4,(8u+r1),6755479u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6755482u);r4=p;}
{u32 x=50331739u,p=r4-4;ST(u32,4,p,x,6755483u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6755493u,6755488u);r4=p;pc=t;goto out;}
L6714a5:steps+=6;
r0=LD(u32,4,(48u+r6),6755493u);
r1=LD(u32,4,(12u+r0),6755496u);
r2=LD(u32,4,(8u+r1),6755499u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6755502u);r4=p;}
{u32 x=33619997u,p=r4-4;ST(u32,4,p,x,6755503u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6755513u,6755508u);r4=p;pc=t;goto out;}
L6714b9:steps+=3;
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6755516u);r4=p;}
{u32 t=6736112u,p=r4-4;ST(u32,4,p,6755522u,6755517u);r4=p;pc=t;goto out;}
L6714c2:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6755529u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6755530u);r4=p;}
r3=(120u+r4);
{u32 t=6735376u,p=r4-4;ST(u32,4,p,6755540u,6755535u);r4=p;pc=t;goto out;}
L6714d4:steps+=6;
r0=LD(u32,4,(48u+r6),6755540u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(24u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6755550u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6755551u);r4=p;}
{u32 t=6818224u,p=r4-4;ST(u32,4,p,6755557u,6755552u);r4=p;pc=t;goto out;}
L6714e5:steps+=10;
r0=LD(u32,4,(48u+r6),6755557u);
r2=LD(u32,4,(12u+r0),6755560u);
r1=LD(u32,4,(8u+r2),6755563u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6755566u);r4=p;}
r1=LD(u32,4,(96u+r4),6755567u);
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(88u+r4),6755574u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6755581u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6755587u,6755582u);r4=p;pc=t;goto out;}
L671503:steps+=6;
r0=LD(u32,4,(48u+r6),6755587u);
r2=LD(u32,4,(12u+r0),6755590u);
r1=LD(u32,4,(8u+r2),6755593u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6755596u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6755597u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6755603u,6755598u);r4=p;pc=t;goto out;}
L671513:steps+=6;
r0=LD(u32,4,(48u+r6),6755603u);
{u32 x=LD(u32,4,(36u+r0),6755606u),y=(4294967291u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r0),z,6755606u);}
r0=LD(u32,4,(16u+r6),6755610u);
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L671546;
L671525:steps+=2;
{u32 x=r0,y=(123u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L671546;
L67152a:steps+=2;
{u32 x=r0,y=(59u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67153c;
L67152f:steps+=1;
{u32 t=6733120u,p=r4-4;ST(u32,4,p,6755636u,6755631u);r4=p;pc=t;goto out;}
L671534:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L671651;
L67153c:steps+=2;
r7=7426080u;
{pc=6808768u;goto out_flags;}
L671546:steps+=8;
r0=LD(u32,4,(48u+r6),6755654u);
r7=LD(u32,4,(36u+r0),6755657u);
r2=LD(u32,4,(0u+r0),6755660u);
r3=LD(u8,1,(79u+r2),6755662u);
r1=r7;
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L671573;
L67155b:steps+=2;
{u32 x=r1,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L671570;
L671563:steps+=3;
r6=LD(u32,4,(12u+r0),6755683u);
r7=7428420u;
{pc=6808768u;goto out_flags;}
L671570:steps+=1;
ST(u8,1,(79u+r2),((r1>>0)&255u),6755696u);
L671573:steps+=6;
{u32 x=LD(u32,4,(36u+r0),6755699u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r0),z,6755699u);}
r2=LD(u32,4,(52u+r6),6755703u);
{u32 x=7318520u,p=r4-4;ST(u32,4,p,x,6755706u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6755711u);r4=p;}
r0=4u;
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6755722u,6755717u);r4=p;pc=t;goto out;}
L67158a:steps+=8;
r1=LD(u32,4,(48u+r6),6755722u);
ST(u32,4,(32u+r4),r0,6755725u);
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6755733u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6755734u);r4=p;}
r1=r0;
ST(u32,4,(32u+r4),5u,6755737u);
{u32 t=6817152u,p=r4-4;ST(u32,4,p,6755750u,6755745u);r4=p;pc=t;goto out;}
L6715a6:steps+=12;
r3=r0;
r0=LD(u32,4,(48u+r6),6755752u);
r1=LD(u32,4,(12u+r0),6755755u);
r2=LD(u32,4,(8u+r1),6755758u);
r1=r7;
{u32 k=(18u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(60u+r4),6755766u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6755770u);r4=p;}
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(5u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6755777u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6755783u,6755778u);r4=p;pc=t;goto out;}
L6715c7:steps+=11;
r0=LD(u32,4,(48u+r6),6755783u);
r2=LD(u32,4,(12u+r0),6755786u);
r1=LD(u32,4,(8u+r2),6755789u);
r2=(1u+r7);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(6u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6755803u);r4=p;}
{u32 x=r2,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6755807u);r4=p;}
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6755813u,6755808u);r4=p;pc=t;goto out;}
L6715e5:steps+=20;
r1=LD(u32,4,(48u+r6),6755813u);
r2=LD(u32,4,(120u+r4),6755816u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(60u+r4),r0,6755823u);
ST(u32,4,(64u+r4),r0,6755827u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r7,6755833u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(16u+r6),6755840u),y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1496u+r1),r2,6755844u);
r1=LD(u32,4,(4u+r6),6755850u);
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6755856u);r4=p;}
r2=(128u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6755864u);r4=p;}
r1=1u;
r2=r6;
ST(u32,4,(56u+r4),9u,6755872u);
ST(u32,4,(64u+r4),r7,6755880u);
{u32 t=6739376u,p=r4-4;ST(u32,4,p,6755889u,6755884u);r4=p;pc=t;goto out;}
L671631:steps+=7;
r0=LD(u32,4,(48u+r6),6755889u);
ST(u32,4,(1496u+r0),0u,6755892u);
r6=LD(u32,4,(48u+r6),6755902u);
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(92u+r4);
r1=(16u+r4);
{u32 t=6819152u,p=r4-4;ST(u32,4,p,6755921u,6755916u);r4=p;pc=t;goto out;}
L671651:steps+=6;
{u32 x=LD(u32,4,r4,6755921u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6755922u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6755923u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6755924u);r4+=4;r3=x;}
{u32 x=r4,y=(1604u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6755931u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f671660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6755936u:goto L671660;
case 6755956u:goto L671674;
case 6755966u:goto L67167e;
case 6755998u:goto L67169e;
case 6756019u:goto L6716b3;
default:goto out_flags;}
L671660:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6755939u);r4=p;}
r3=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6755942u);r4=p;}
r6=LD(u32,4,(48u+r3),6755943u);
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6755950u);r4=p;}
{u32 t=6740864u,p=r4-4;ST(u32,4,p,6755956u,6755951u);r4=p;pc=t;goto out;}
L671674:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r4),6755959u),y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67169e;
L67167e:steps+=12;
r1=LD(u32,4,(0u+r6),6755966u);
r2=LD(u32,4,(12u+r1),6755968u);
r0=LD(u32,4,(16u+r4),6755971u);
r1=LD(u32,4,(0u+r2+(r0<<2)),6755975u);
r0=(0u+r2+(r0<<2));
{u32 x=r1,y=(4294934655u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(64u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,6755990u);
{u32 x=LD(u32,4,r4,6755992u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6755993u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6755997u);r4+=4;goto out;}
L67169e:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6755998u);r4=p;}
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6756004u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6756005u);r4=p;}
ST(u32,4,(20u+r4),0u,6756006u);
{u32 t=6745328u,p=r4-4;ST(u32,4,p,6756019u,6756014u);r4=p;pc=t;goto out;}
L6716b3:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6756022u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6756023u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6756027u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6716c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6756032u:goto L6716c0;
case 6756062u:goto L6716de;
case 6756072u:goto L6716e8;
case 6756084u:goto L6716f4;
case 6756097u:goto L671701;
case 6756120u:goto L671718;
case 6756128u:goto L671720;
case 6756137u:goto L671729;
case 6756142u:goto L67172e;
case 6756154u:goto L67173a;
case 6756173u:goto L67174d;
case 6756179u:goto L671753;
case 6756183u:goto L671757;
case 6756189u:goto L67175d;
case 6756215u:goto L671777;
case 6756220u:goto L67177c;
case 6756242u:goto L671792;
case 6756261u:goto L6717a5;
case 6756266u:goto L6717aa;
case 6756287u:goto L6717bf;
default:goto out_flags;}
L6716c0:steps+=10;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6756035u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6756036u);r4=p;}
r5=LD(u32,4,(24u+r4),6756037u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6756041u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(16u+r6),6756044u),y=(289u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6756051u);r4=p;}
ST(u32,4,(20u+r4),0u,6756052u);
if(zf)goto L6716e8;
L6716de:steps+=2;
r7=7425592u;
{pc=6808768u;goto out_flags;}
L6716e8:steps+=3;
r7=LD(u32,4,(24u+r6),6756072u);
ST(u32,4,(24u+r4),r7,6756075u);
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6756084u,6756079u);r4=p;pc=t;goto out;}
L6716f4:steps+=6;
r0=LD(u32,4,(48u+r6),6756084u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6756087u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6756089u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6756090u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6756091u);r4=p;}
{u32 t=6734464u,p=r4-4;ST(u32,4,p,6756097u,6756092u);r4=p;pc=t;goto out;}
L671701:steps+=7;
r1=LD(u32,4,(4u+r5),6756097u);
r2=LD(u32,4,(52u+r4),6756100u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(16u+r6),6756107u),y=(46u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r2),r1,6756111u);
r3=1u;
if(!zf)goto L671757;
L671718:steps+=1;
goto L671720;
L671720:steps+=3;
r0=r5;
r7=r6;
{u32 t=6736800u,p=r4-4;ST(u32,4,p,6756137u,6756132u);r4=p;pc=t;goto out;}
L671729:steps+=2;
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67173a;
L67172e:steps+=3;
r0=LD(u32,4,(36u+r4),6756142u);
ST(u32,4,(0u+r0),4294967295u,6756146u);
goto L67174d;
L67173a:steps+=5;
r1=LD(u32,4,(8u+r5),6756154u);
r2=LD(u32,4,(36u+r4),6756157u);
{u32 x=r1,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r2+(r3<<2)),r1,6756167u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L67174d:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6756173u),y=(46u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6756128u;goto out_flags;}goto L671720;}
L671753:steps+=1;
r7=LD(u32,4,(24u+r4),6756179u);
L671757:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6756183u),y=(58u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6717a5;
L67175d:steps+=6;
r0=LD(u32,4,(48u+r6),6756189u);
ST(u32,4,(1496u+r0),r7,6756192u);
r0=r5;
r7=r6;
ST(u32,4,(20u+r4),1u,6756202u);
{u32 t=6736800u,p=r4-4;ST(u32,4,p,6756215u,6756210u);r4=p;pc=t;goto out;}
L671777:steps+=2;
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L671792;
L67177c:steps+=9;
r1=LD(u32,4,(36u+r4),6756220u);
r0=LD(u32,4,(20u+r4),6756224u);
ST(u32,4,(0u+r1),4294967295u,6756228u);
{u32 x=LD(u32,4,r4,6756234u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6756235u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6756236u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6756237u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6756241u);r4+=4;goto out;}
L671792:steps+=5;
r2=LD(u32,4,(8u+r5),6756242u);
r0=LD(u32,4,(36u+r4),6756245u);
{u32 x=r2,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r0+(r3<<2)),r2,6756255u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6717a5:steps+=2;
{u32 x=r3,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6717bf;
L6717aa:steps+=6;
r1=LD(u32,4,(36u+r4),6756266u);
r7=(0u+r1+(r3<<2));
r1=4u;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=512u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6756285u;if(X->exec(X->cpu,25,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 6756285u;}LOAD_REGS;LOAD_FLAGS;
L6717bf:steps+=7;
r0=LD(u32,4,(20u+r4),6756287u);
{u32 x=LD(u32,4,r4,6756291u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6756292u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6756293u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6756294u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6756298u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6717d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6756304u:goto L6717d0;
case 6756337u:goto L6717f1;
case 6756366u:goto L67180e;
case 6756377u:goto L671819;
case 6756383u:goto L67181f;
case 6756400u:goto L671830;
case 6756412u:goto L67183c;
case 6756439u:goto L671857;
case 6756446u:goto L67185e;
case 6756457u:goto L671869;
case 6756467u:goto L671873;
case 6756474u:goto L67187a;
case 6756484u:goto L671884;
case 6756491u:goto L67188b;
case 6756507u:goto L67189b;
case 6756512u:goto L6718a0;
case 6756520u:goto L6718a8;
case 6756531u:goto L6718b3;
case 6756544u:goto L6718c0;
case 6756556u:goto L6718cc;
case 6756575u:goto L6718df;
case 6756587u:goto L6718eb;
case 6756589u:goto L6718ed;
case 6756597u:goto L6718f5;
case 6756602u:goto L6718fa;
case 6756616u:goto L671908;
case 6756628u:goto L671914;
case 6756632u:goto L671918;
case 6756660u:goto L671934;
case 6756672u:goto L671940;
case 6756678u:goto L671946;
case 6756686u:goto L67194e;
case 6756695u:goto L671957;
case 6756707u:goto L671963;
case 6756724u:goto L671974;
case 6756740u:goto L671984;
case 6756752u:goto L671990;
case 6756759u:goto L671997;
case 6756765u:goto L67199d;
case 6756783u:goto L6719af;
case 6756858u:goto L6719fa;
case 6756867u:goto L671a03;
case 6756869u:goto L671a05;
case 6756878u:goto L671a0e;
default:goto out_flags;}
L6717d0:steps+=11;
{u32 x=r4,y=(1564u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6756310u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6756311u);r4=p;}
r5=LD(u32,4,(1576u+r4),6756312u);
r0=LD(u32,4,(4u+r5),6756319u);
ST(u32,4,(8u+r5),r0,6756322u);
r0=300u;
{u32 x=LD(u32,4,(32u+r5),6756330u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6756333u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6756334u);r4=p;}
if(zf)goto L67180e;
L6717f1:steps+=10;
r1=LD(u32,4,(32u+r5),6756337u);
r2=LD(u32,4,(36u+r5),6756340u);
ST(u32,4,(16u+r5),r1,6756343u);
r1=LD(u32,4,(40u+r5),6756346u);
ST(u32,4,(20u+r5),r2,6756349u);
r2=LD(u32,4,(44u+r5),6756352u);
ST(u32,4,(24u+r5),r1,6756355u);
ST(u32,4,(28u+r5),r2,6756358u);
ST(u32,4,(32u+r5),r0,6756361u);
goto L67181f;
L67180e:steps+=4;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6756369u);r4=p;}
r0=r5;
{u32 t=6813696u,p=r4-4;ST(u32,4,p,6756377u,6756372u);r4=p;pc=t;goto out;}
L671819:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r5),r0,6756380u);
L67181f:steps+=6;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6756387u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6756392u);r4=p;}
r0=r5;
{u32 t=6756032u,p=r4-4;ST(u32,4,p,6756400u,6756395u);r4=p;pc=t;goto out;}
L671830:steps+=4;
r7=r0;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6756402u);r4=p;}
r0=(84u+r4);
{u32 t=6735632u,p=r4-4;ST(u32,4,p,6756412u,6756407u);r4=p;pc=t;goto out;}
L67183c:steps+=6;
r0=LD(u32,4,(84u+r4),6756412u);
r1=LD(u32,4,(1600u+r4),6756416u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(64u+r0),r1,6756426u);
{u32 x=LD(u32,4,(16u+r5),6756429u),y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6718eb;
L671857:steps+=2;
r6=r5;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6756446u,6756441u);r4=p;pc=t;goto out;}
L67185e:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(72u+r4),6756448u);
ST(u32,4,(68u+r2),r7,6756452u);
if(zf)goto L671873;
L671869:steps+=2;
r2=7425744u;
{u32 t=6734048u,p=r4-4;ST(u32,4,p,6756467u,6756462u);r4=p;pc=t;goto out;}
L671873:steps+=2;
r0=r5;
{u32 t=6738976u,p=r4-4;ST(u32,4,p,6756474u,6756469u);r4=p;pc=t;goto out;}
L67187a:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6756474u),y=(41u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L671914;
L671884:steps+=2;
r6=r5;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6756491u,6756486u);r4=p;pc=t;goto out;}
L67188b:steps+=6;
r7=LD(u32,4,(4u+r5),6756491u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(16u+r5),6756496u),y=(123u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6718a0;
L67189b:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6756512u,6756507u);r4=p;pc=t;goto out;}
L6718a0:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6756512u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6756514u);r4=p;}
{u32 t=6758432u,p=r4-4;ST(u32,4,p,6756520u,6756515u);r4=p;pc=t;goto out;}
L6718a8:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L671940;
L6718b3:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6756531u),y=(263u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L671990;
L6718c0:steps+=3;
r0=LD(u32,4,(1588u+r4),6756544u);
{u32 x=r0,y=(LD(u32,4,(4u+r5),6756551u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L671918;
L6718cc:steps+=5;
r0=LD(u32,4,(7244080u),6756556u);
r1=LD(u32,4,(52u+r5),6756561u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6756564u);r4=p;}
{u32 x=7425532u,p=r4-4;ST(u32,4,p,x,6756565u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6756575u,6756570u);r4=p;pc=t;goto out;}
L6718df:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r6=r5;
{pc=6808768u;goto out_flags;}
L6718eb:steps+=1;
{u32 x=40u,p=r4-4;ST(u32,4,p,x,6756587u);r4=p;}
L6718ed:steps+=2;
r1=LD(u32,4,(52u+r5),6756589u);
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6756592u);r4=p;}
L6718f5:steps+=1;
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6756602u,6756597u);r4=p;pc=t;goto out;}
L6718fa:steps+=4;
r1=LD(u32,4,(52u+r5),6756602u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6756605u);r4=p;}
{u32 x=7425532u,p=r4-4;ST(u32,4,p,x,6756606u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6756616u,6756611u);r4=p;pc=t;goto out;}
L671908:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r6=r5;
{pc=6808768u;goto out_flags;}
L671914:steps+=2;
{u32 x=41u,p=r4-4;ST(u32,4,p,x,6756628u);r4=p;}
{if(steps>=X->end){pc=6756589u;goto out_flags;}goto L6718ed;}
L671918:steps+=8;
r1=LD(u32,4,(7244116u),6756632u);
r2=LD(u32,4,(7244080u),6756638u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6756644u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6756645u);r4=p;}
r1=LD(u32,4,(52u+r5),6756646u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6756649u);r4=p;}
{u32 x=7425548u,p=r4-4;ST(u32,4,p,x,6756650u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6756660u,6756655u);r4=p;pc=t;goto out;}
L671934:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r6=r5;
{pc=6808768u;goto out_flags;}
L671940:steps+=2;
{u32 x=LD(u32,4,(16u+r5),6756672u),y=(125u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L671990;
L671946:steps+=3;
{u32 x=r7,y=(LD(u32,4,(4u+r5),6756678u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(52u+r5),6756681u);
if(!zf)goto L671957;
L67194e:steps+=3;
{u32 x=125u,p=r4-4;ST(u32,4,p,x,6756686u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6756688u);r4=p;}
{if(steps>=X->end){pc=6756597u;goto out_flags;}goto L6718f5;}
L671957:steps+=3;
{u32 x=123u,p=r4-4;ST(u32,4,p,x,6756695u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6756697u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6756707u,6756702u);r4=p;pc=t;goto out;}
L671963:steps+=5;
r1=LD(u32,4,(52u+r5),6756707u);
{u32 x=125u,p=r4-4;ST(u32,4,p,x,6756710u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,6756712u);r4=p;}
r6=r0;
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6756724u,6756719u);r4=p;pc=t;goto out;}
L671974:steps+=6;
r1=LD(u32,4,(52u+r5),6756724u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6756727u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6756728u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6756729u);r4=p;}
{u32 x=7425548u,p=r4-4;ST(u32,4,p,x,6756730u);r4=p;}
{u32 t=6677488u,p=r4-4;ST(u32,4,p,6756740u,6756735u);r4=p;pc=t;goto out;}
L671984:steps+=4;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r6=r5;
{pc=6808768u;goto out_flags;}
L671990:steps+=2;
r6=r5;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6756759u,6756754u);r4=p;pc=t;goto out;}
L671997:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6756759u);r4=p;}
{u32 t=6736112u,p=r4-4;ST(u32,4,p,6756765u,6756760u);r4=p;pc=t;goto out;}
L67199d:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6756772u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6756773u);r4=p;}
r3=(80u+r4);
{u32 t=6735376u,p=r4-4;ST(u32,4,p,6756783u,6756778u);r4=p;pc=t;goto out;}
L6719af:steps+=21;
r0=LD(u32,4,(48u+r5),6756783u);
r2=LD(u32,4,(0u+r0),6756786u);
r1=LD(u32,4,(44u+r0),6756788u);
r0=LD(u32,4,(16u+r2),6756791u);
r0=LD(u32,4,(4294967292u+r0+(r1<<2)),6756794u);
r1=LD(u32,4,(24u+r4),6756798u);
r2=LD(u32,4,(28u+r4),6756802u);
{u32 x=r0,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r1,6756809u);
r1=LD(u32,4,(32u+r4),6756811u);
ST(u32,4,(4u+r0),r2,6756815u);
r2=LD(u32,4,(36u+r4),6756818u);
ST(u32,4,(8u+r0),r1,6756822u);
ST(u32,4,(12u+r0),r2,6756825u);
r0=LD(u32,4,(48u+r5),6756828u);
ST(u32,4,(1496u+r0),0u,6756831u);
r6=LD(u32,4,(48u+r5),6756841u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(32u+r4),6756847u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(52u+r4);
if(!zf)goto L671a05;
L6719fa:steps+=2;
r1=(32u+r4);
{u32 t=6819152u,p=r4-4;ST(u32,4,p,6756867u,6756862u);r4=p;pc=t;goto out;}
L671a03:steps+=1;
goto L671a0e;
L671a05:steps+=2;
r3=(32u+r4);
{u32 t=6818896u,p=r4-4;ST(u32,4,p,6756878u,6756873u);r4=p;pc=t;goto out;}
L671a0e:steps+=12;
r5=LD(u32,4,(48u+r5),6756878u);
r2=LD(u32,4,(0u+r5),6756881u);
r1=LD(u32,4,(24u+r5),6756884u);
r0=LD(u32,4,(20u+r2),6756887u);
r2=LD(u32,4,(1588u+r4),6756890u);
{u32 x=LD(u32,4,r4,6756897u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6756898u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6756899u);r4+=4;r5=x;}
ST(u32,4,(4294967292u+r0+(r1<<2)),r2,6756900u);
{u32 x=LD(u32,4,r4,6756904u);r4+=4;r3=x;}
{u32 x=r4,y=(1564u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6756911u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f671a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6756912u:goto L671a30;
case 6756930u:goto L671a42;
case 6756940u:goto L671a4c;
case 6756971u:goto L671a6b;
case 6756992u:goto L671a80;
default:goto out_flags;}
L671a30:steps+=7;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6756915u);r4=p;}
r7=LD(u32,4,(48u+r6),6756916u);
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6756923u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6756924u);r4=p;}
{u32 t=6742512u,p=r4-4;ST(u32,4,p,6756930u,6756925u);r4=p;pc=t;goto out;}
L671a42:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r4),6756933u),y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L671a6b;
L671a4c:steps+=11;
r1=LD(u32,4,(0u+r7),6756940u);
r2=LD(u32,4,(12u+r1),6756942u);
r0=LD(u32,4,(16u+r4),6756945u);
r1=LD(u32,4,(0u+r2+(r0<<2)),6756949u);
r0=(0u+r2+(r0<<2));
{u32 x=r1,y=(4294934655u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(64u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,6756964u);
{u32 x=LD(u32,4,r4,6756966u);r4+=4;r7=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6756970u);r4+=4;goto out;}
L671a6b:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6756971u);r4=p;}
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6756977u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6756978u);r4=p;}
ST(u32,4,(20u+r4),0u,6756979u);
{u32 t=6745328u,p=r4-4;ST(u32,4,p,6756992u,6756987u);r4=p;pc=t;goto out;}
L671a80:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6756995u);r4+=4;r7=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6756999u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f671a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6757008u:goto L671a90;
case 6757034u:goto L671aaa;
case 6757063u:goto L671ac7;
case 6757074u:goto L671ad2;
case 6757080u:goto L671ad8;
case 6757090u:goto L671ae2;
case 6757098u:goto L671aea;
case 6757107u:goto L671af3;
case 6757118u:goto L671afe;
case 6757127u:goto L671b07;
case 6757151u:goto L671b1f;
case 6757171u:goto L671b33;
case 6757195u:goto L671b4b;
case 6757211u:goto L671b5b;
case 6757219u:goto L671b63;
case 6757228u:goto L671b6c;
case 6757235u:goto L671b73;
case 6757237u:goto L671b75;
case 6757242u:goto L671b7a;
case 6757247u:goto L671b7f;
case 6757251u:goto L671b83;
case 6757280u:goto L671ba0;
default:goto out_flags;}
L671a90:steps+=10;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6757011u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6757012u);r4=p;}
r6=r0;
r0=LD(u32,4,(4u+r6),6757015u);
r3=LD(u32,4,(48u+r6),6757018u);
ST(u32,4,(8u+r6),r0,6757021u);
r0=300u;
{u32 x=LD(u32,4,(32u+r6),6757029u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L671ac7;
L671aaa:steps+=10;
r1=LD(u32,4,(32u+r6),6757034u);
r2=LD(u32,4,(36u+r6),6757037u);
ST(u32,4,(16u+r6),r1,6757040u);
r1=LD(u32,4,(40u+r6),6757043u);
ST(u32,4,(20u+r6),r2,6757046u);
r2=LD(u32,4,(44u+r6),6757049u);
ST(u32,4,(24u+r6),r1,6757052u);
ST(u32,4,(28u+r6),r2,6757055u);
ST(u32,4,(32u+r6),r0,6757058u);
goto L671ad8;
L671ac7:steps+=4;
r0=(24u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6757066u);r4=p;}
r0=r6;
{u32 t=6813696u,p=r4-4;ST(u32,4,p,6757074u,6757069u);r4=p;pc=t;goto out;}
L671ad2:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,6757077u);
L671ad8:steps+=3;
r1=LD(u32,4,(16u+r6),6757080u);
r0=r1;
{u32 t=6744880u,p=r4-4;ST(u32,4,p,6757090u,6757085u);r4=p;pc=t;goto out;}
L671ae2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L671b7f;
L671aea:steps+=2;
{u32 x=r1,y=(59u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L671b7f;
L671af3:steps+=3;
r0=(8u+r4);
r1=r6;
{u32 t=6739792u,p=r4-4;ST(u32,4,p,6757118u,6757113u);r4=p;pc=t;goto out;}
L671afe:steps+=3;
{u32 x=LD(u32,4,(8u+r4),6757118u),y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!zf)goto L671b63;
L671b07:steps+=7;
r1=LD(u32,4,(0u+r3),6757127u);
r2=LD(u32,4,(12u+r1),6757129u);
r0=LD(u32,4,(12u+r4),6757132u);
{u32 x=LD(u32,4,(0u+r2+(r0<<2)),6757136u),y=(4294934591u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r2+(r0<<2)),z,6757136u);}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r2+(r0<<2));
if(!zf)goto L671b5b;
L671b1f:steps+=7;
r0=LD(u32,4,(0u+r3),6757151u);
r6=LD(u32,4,(12u+r4),6757153u);
r1=LD(u32,4,(12u+r0),6757157u);
r2=LD(u32,4,(0u+r1+(r6<<2)),6757160u);
{u32 x=r2,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r2>>0)&255u),y=(44u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L671b4b;
L671b33:steps+=9;
r0=r1;
r1=LD(u32,4,(0u+r0+(r6<<2)),6757173u);
r0=(0u+r0+(r6<<2));
{u32 x=r1,y=(4294967277u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(45u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,6757185u);
r0=LD(u32,4,(52u+r3),6757187u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L671b83;
L671b4b:steps+=6;
r2=r1;
r1=LD(u32,4,(0u+r2+(r6<<2)),6757197u);
r0=(0u+r2+(r6<<2));
{u32 x=r1,y=(4294967260u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(28u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,6757209u);
L671b5b:steps+=3;
r0=LD(u32,4,(52u+r3),6757211u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L671b83;
L671b63:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(8u+r4);
if(!zf)goto L671b75;
L671b6c:steps+=2;
r1=r3;
{u32 t=6818640u,p=r4-4;ST(u32,4,p,6757235u,6757230u);r4=p;pc=t;goto out;}
L671b73:steps+=1;
goto L671b83;
L671b75:steps+=1;
{u32 t=6818528u,p=r4-4;ST(u32,4,p,6757242u,6757237u);r4=p;pc=t;goto out;}
L671b7a:steps+=2;
r0=LD(u32,4,(52u+r3),6757242u);
goto L671b83;
L671b7f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L671b83:steps+=11;
r2=LD(u32,4,(12u+r3),6757251u);
r1=LD(u32,4,(8u+r2),6757254u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(15u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6757268u);r4=p;}
{u32 x=r6,y=(29u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6757272u);r4=p;}
r0=r3;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6757280u,6757275u);r4=p;pc=t;goto out;}
L671ba0:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6757283u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6757284u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6757288u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f671bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6757296u:goto L671bb0;
case 6757327u:goto L671bcf;
case 6757356u:goto L671bec;
case 6757367u:goto L671bf7;
case 6757373u:goto L671bfd;
case 6757377u:goto L671c01;
case 6757383u:goto L671c07;
case 6757392u:goto L671c10;
case 6757402u:goto L671c1a;
case 6757406u:goto L671c1e;
case 6757430u:goto L671c36;
case 6757433u:goto L671c39;
case 6757462u:goto L671c56;
case 6757482u:goto L671c6a;
default:goto out_flags;}
L671bb0:steps+=14;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6757296u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6757297u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6757298u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6757299u);r4=p;}
r6=r0;
r3=LD(u32,4,(48u+r6),6757302u);
r0=LD(u32,4,(4u+r6),6757305u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6757308u);r4=p;}
r7=LD(u32,4,(20u+r3),6757309u);
ST(u32,4,(8u+r6),r0,6757312u);
r0=300u;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(32u+r6),6757322u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L671bec;
L671bcf:steps+=10;
r1=LD(u32,4,(32u+r6),6757327u);
r2=LD(u32,4,(36u+r6),6757330u);
ST(u32,4,(16u+r6),r1,6757333u);
r1=LD(u32,4,(40u+r6),6757336u);
ST(u32,4,(20u+r6),r2,6757339u);
r2=LD(u32,4,(44u+r6),6757342u);
ST(u32,4,(24u+r6),r1,6757345u);
ST(u32,4,(28u+r6),r2,6757348u);
ST(u32,4,(32u+r6),r0,6757351u);
goto L671bfd;
L671bec:steps+=4;
r0=(24u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6757359u);r4=p;}
r0=r6;
{u32 t=6813696u,p=r4-4;ST(u32,4,p,6757367u,6757362u);r4=p;pc=t;goto out;}
L671bf7:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,6757370u);
L671bfd:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L671c10;
L671c01:steps+=2;
{u32 x=LD(u32,4,(20u+r7),6757377u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L671c1a;
L671c07:steps+=4;
{u32 x=r5,y=(LD(u32,4,(16u+r7),6757383u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=LD(u32,4,(0u+r7),6757386u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6757377u;goto out_flags;}goto L671c01;}
L671c10:steps+=2;
r7=7426216u;
{pc=6808768u;goto out_flags;}
L671c1a:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L671c39;
L671c1e:steps+=9;
r1=LD(u32,4,(12u+r3),6757406u);
r0=LD(u32,4,(12u+r7),6757409u);
r2=LD(u32,4,(8u+r1),6757412u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(35u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6757421u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6757422u);r4=p;}
r0=r3;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6757430u,6757425u);r4=p;pc=t;goto out;}
L671c36:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L671c39:steps+=8;
r6=LD(u32,4,(32u+r3),6757433u);
r1=LD(u32,4,(12u+r3),6757436u);
ST(u32,4,(32u+r3),4294967295u,6757439u);
r2=LD(u32,4,(8u+r1),6757446u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6757449u);r4=p;}
{u32 x=8388502u,p=r4-4;ST(u32,4,p,x,6757450u);r4=p;}
r0=r3;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6757462u,6757457u);r4=p;pc=t;goto out;}
L671c56:steps+=6;
ST(u32,4,(24u+r4),r0,6757462u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
r2=(16u+r4);
r1=r3;
{u32 t=6817008u,p=r4-4;ST(u32,4,p,6757482u,6757477u);r4=p;pc=t;goto out;}
L671c6a:steps+=9;
r0=LD(u32,4,(16u+r4),6757482u);
r2=(4u+r7);
r1=r3;
{u32 x=LD(u32,4,r4,6757491u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6757492u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6757493u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6757494u);r4+=4;r3=x;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=6817008u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f671c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6757504u:goto L671c80;
case 6757535u:goto L671c9f;
case 6757564u:goto L671cbc;
case 6757575u:goto L671cc7;
case 6757581u:goto L671ccd;
case 6757585u:goto L671cd1;
case 6757591u:goto L671cd7;
case 6757600u:goto L671ce0;
case 6757610u:goto L671cea;
case 6757614u:goto L671cee;
case 6757638u:goto L671d06;
case 6757641u:goto L671d09;
case 6757670u:goto L671d26;
case 6757690u:goto L671d3a;
default:goto out_flags;}
L671c80:steps+=14;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6757504u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6757505u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6757506u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6757507u);r4=p;}
r6=r0;
r3=LD(u32,4,(48u+r6),6757510u);
r0=LD(u32,4,(4u+r6),6757513u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6757516u);r4=p;}
r7=LD(u32,4,(20u+r3),6757517u);
ST(u32,4,(8u+r6),r0,6757520u);
r0=300u;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(32u+r6),6757530u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L671cbc;
L671c9f:steps+=10;
r1=LD(u32,4,(32u+r6),6757535u);
r2=LD(u32,4,(36u+r6),6757538u);
ST(u32,4,(16u+r6),r1,6757541u);
r1=LD(u32,4,(40u+r6),6757544u);
ST(u32,4,(20u+r6),r2,6757547u);
r2=LD(u32,4,(44u+r6),6757550u);
ST(u32,4,(24u+r6),r1,6757553u);
ST(u32,4,(28u+r6),r2,6757556u);
ST(u32,4,(32u+r6),r0,6757559u);
goto L671ccd;
L671cbc:steps+=4;
r0=(24u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6757567u);r4=p;}
r0=r6;
{u32 t=6813696u,p=r4-4;ST(u32,4,p,6757575u,6757570u);r4=p;pc=t;goto out;}
L671cc7:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,6757578u);
L671ccd:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L671ce0;
L671cd1:steps+=2;
{u32 x=LD(u32,4,(20u+r7),6757585u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L671cea;
L671cd7:steps+=4;
{u32 x=r5,y=(LD(u32,4,(16u+r7),6757591u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=LD(u32,4,(0u+r7),6757594u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6757585u;goto out_flags;}goto L671cd1;}
L671ce0:steps+=2;
r7=7426236u;
{pc=6808768u;goto out_flags;}
L671cea:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L671d09;
L671cee:steps+=9;
r1=LD(u32,4,(12u+r3),6757614u);
r0=LD(u32,4,(12u+r7),6757617u);
r2=LD(u32,4,(8u+r1),6757620u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(35u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6757629u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6757630u);r4=p;}
r0=r3;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6757638u,6757633u);r4=p;pc=t;goto out;}
L671d06:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L671d09:steps+=8;
r6=LD(u32,4,(32u+r3),6757641u);
r1=LD(u32,4,(12u+r3),6757644u);
ST(u32,4,(32u+r3),4294967295u,6757647u);
r2=LD(u32,4,(8u+r1),6757654u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6757657u);r4=p;}
{u32 x=8388502u,p=r4-4;ST(u32,4,p,x,6757658u);r4=p;}
r0=r3;
{u32 t=6822048u,p=r4-4;ST(u32,4,p,6757670u,6757665u);r4=p;pc=t;goto out;}
L671d26:steps+=6;
ST(u32,4,(24u+r4),r0,6757670u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
r2=(16u+r4);
r1=r3;
{u32 t=6817008u,p=r4-4;ST(u32,4,p,6757690u,6757685u);r4=p;pc=t;goto out;}
L671d3a:steps+=9;
r0=LD(u32,4,(16u+r4),6757690u);
r2=(8u+r7);
r1=r3;
{u32 x=LD(u32,4,r4,6757699u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6757700u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6757701u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6757702u);r4+=4;r3=x;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=6817008u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f671d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6757712u:goto L671d50;
case 6757739u:goto L671d6b;
case 6757753u:goto L671d79;
case 6757761u:goto L671d81;
case 6757772u:goto L671d8c;
case 6757779u:goto L671d93;
case 6757790u:goto L671d9e;
case 6757795u:goto L671da3;
case 6757804u:goto L671dac;
case 6757823u:goto L671dbf;
case 6757834u:goto L671dca;
case 6757839u:goto L671dcf;
case 6757848u:goto L671dd8;
case 6757867u:goto L671deb;
case 6757878u:goto L671df6;
case 6757886u:goto L671dfe;
case 6757897u:goto L671e09;
case 6757904u:goto L671e10;
case 6757915u:goto L671e1b;
case 6757924u:goto L671e24;
case 6757934u:goto L671e2e;
case 6757941u:goto L671e35;
case 6757952u:goto L671e40;
case 6757957u:goto L671e45;
case 6757968u:goto L671e50;
case 6757981u:goto L671e5d;
case 6757992u:goto L671e68;
case 6757997u:goto L671e6d;
case 6758008u:goto L671e78;
case 6758021u:goto L671e85;
case 6758032u:goto L671e90;
case 6758037u:goto L671e95;
case 6758044u:goto L671e9c;
case 6758052u:goto L671ea4;
case 6758059u:goto L671eab;
case 6758067u:goto L671eb3;
case 6758072u:goto L671eb8;
case 6758081u:goto L671ec1;
case 6758086u:goto L671ec6;
case 6758090u:goto L671eca;
case 6758097u:goto L671ed1;
case 6758105u:goto L671ed9;
case 6758112u:goto L671ee0;
case 6758120u:goto L671ee8;
case 6758127u:goto L671eef;
case 6758138u:goto L671efa;
case 6758145u:goto L671f01;
case 6758156u:goto L671f0c;
case 6758163u:goto L671f13;
case 6758174u:goto L671f1e;
case 6758179u:goto L671f23;
default:goto out_flags;}
L671d50:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6757715u);r4=p;}
r6=r0;
r0=LD(u32,4,(16u+r6),6757718u);
{u32 x=r0,y=(4294967173u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(165u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6757729u);r4=p;}
r7=LD(u32,4,(4u+r6),6757730u);
if(!(cf|zf))goto L671f1e;
L671d6b:steps+=2;
r0=LD(u8,1,(6758252u+r0),6757739u);
{pc=LD(u32,4,(6758188u+(r0<<2)),6757746u);if(steps>=X->end)goto out_flags;goto dispatch;}
L671d79:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6757753u);r4=p;}
r0=r6;
{u32 t=6751648u,p=r4-4;ST(u32,4,p,6757761u,6757756u);r4=p;pc=t;goto out;}
L671d81:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6757766u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6757767u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6757771u);r4+=4;goto out;}
L671d8c:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6757772u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6757773u);r4=p;}
{u32 t=6746528u,p=r4-4;ST(u32,4,p,6757779u,6757774u);r4=p;pc=t;goto out;}
L671d93:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6757784u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6757785u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6757789u);r4+=4;goto out;}
L671d9e:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6757795u,6757790u);r4=p;pc=t;goto out;}
L671da3:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6757795u);r4=p;}
r0=r6;
{u32 t=6745104u,p=r4-4;ST(u32,4,p,6757804u,6757799u);r4=p;pc=t;goto out;}
L671dac:steps+=6;
r0=260u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6757812u);r4=p;}
r1=(3u+r0);
r2=r6;
{u32 t=6733232u,p=r4-4;ST(u32,4,p,6757823u,6757818u);r4=p;pc=t;goto out;}
L671dbf:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6757828u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6757829u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6757833u);r4+=4;goto out;}
L671dca:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6757839u,6757834u);r4=p;pc=t;goto out;}
L671dcf:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6757839u);r4=p;}
r0=r6;
{u32 t=6745104u,p=r4-4;ST(u32,4,p,6757848u,6757843u);r4=p;pc=t;goto out;}
L671dd8:steps+=6;
r0=123u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6757856u);r4=p;}
r1=(2u+r0);
r2=r6;
{u32 t=6733232u,p=r4-4;ST(u32,4,p,6757867u,6757862u);r4=p;pc=t;goto out;}
L671deb:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6757872u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6757873u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6757877u);r4+=4;goto out;}
L671df6:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6757878u);r4=p;}
r0=r6;
{u32 t=6750720u,p=r4-4;ST(u32,4,p,6757886u,6757881u);r4=p;pc=t;goto out;}
L671dfe:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6757891u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6757892u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6757896u);r4+=4;goto out;}
L671e09:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6757897u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6757898u);r4=p;}
{u32 t=6747872u,p=r4-4;ST(u32,4,p,6757904u,6757899u);r4=p;pc=t;goto out;}
L671e10:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6757909u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6757910u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6757914u);r4+=4;goto out;}
L671e1b:steps+=3;
r1=LD(u32,4,(48u+r6),6757915u);
{u32 x=LD(u32,4,(8u+r1),6757918u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L671e2e;
L671e24:steps+=2;
r7=7426256u;
{pc=6808768u;goto out_flags;}
L671e2e:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6757934u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6757935u);r4=p;}
{u32 t=6756304u,p=r4-4;ST(u32,4,p,6757941u,6757936u);r4=p;pc=t;goto out;}
L671e35:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6757946u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6757947u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6757951u);r4+=4;goto out;}
L671e40:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6757957u,6757952u);r4=p;pc=t;goto out;}
L671e45:steps+=4;
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6757961u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6757962u);r4=p;}
{u32 t=6742512u,p=r4-4;ST(u32,4,p,6757968u,6757963u);r4=p;pc=t;goto out;}
L671e50:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6757968u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6757974u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6757975u);r4=p;}
{u32 t=6753104u,p=r4-4;ST(u32,4,p,6757981u,6757976u);r4=p;pc=t;goto out;}
L671e5d:steps+=6;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6757986u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6757987u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6757991u);r4+=4;goto out;}
L671e68:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6757997u,6757992u);r4=p;pc=t;goto out;}
L671e6d:steps+=4;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6758001u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6758002u);r4=p;}
{u32 t=6742512u,p=r4-4;ST(u32,4,p,6758008u,6758003u);r4=p;pc=t;goto out;}
L671e78:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6758008u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6758014u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6758015u);r4=p;}
{u32 t=6753488u,p=r4-4;ST(u32,4,p,6758021u,6758016u);r4=p;pc=t;goto out;}
L671e85:steps+=6;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6758026u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6758027u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6758031u);r4+=4;goto out;}
L671e90:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6758037u,6758032u);r4=p;pc=t;goto out;}
L671e95:steps+=2;
r0=r6;
{u32 t=6753872u,p=r4-4;ST(u32,4,p,6758044u,6758039u);r4=p;pc=t;goto out;}
L671e9c:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6758046u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6758047u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6758051u);r4+=4;goto out;}
L671ea4:steps+=2;
r0=r6;
{u32 t=6755936u,p=r4-4;ST(u32,4,p,6758059u,6758054u);r4=p;pc=t;goto out;}
L671eab:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6758061u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6758062u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6758066u);r4+=4;goto out;}
L671eb3:steps+=1;
{u32 t=6732976u,p=r4-4;ST(u32,4,p,6758072u,6758067u);r4=p;pc=t;goto out;}
L671eb8:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6758072u),y=(272u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L671ed9;
L671ec1:steps+=1;
{u32 t=6733120u,p=r4-4;ST(u32,4,p,6758086u,6758081u);r4=p;pc=t;goto out;}
L671ec6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L671ed9;
L671eca:steps+=2;
r0=r6;
{u32 t=6752224u,p=r4-4;ST(u32,4,p,6758097u,6758092u);r4=p;pc=t;goto out;}
L671ed1:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6758099u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6758100u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6758104u);r4+=4;goto out;}
L671ed9:steps+=2;
r0=r6;
{u32 t=6752784u,p=r4-4;ST(u32,4,p,6758112u,6758107u);r4=p;pc=t;goto out;}
L671ee0:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6758114u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6758115u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6758119u);r4+=4;goto out;}
L671ee8:steps+=2;
r0=r6;
{u32 t=6757008u,p=r4-4;ST(u32,4,p,6758127u,6758122u);r4=p;pc=t;goto out;}
L671eef:steps+=5;
r0=1u;
{u32 x=LD(u32,4,r4,6758132u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6758133u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6758137u);r4+=4;goto out;}
L671efa:steps+=2;
r0=r6;
{u32 t=6757296u,p=r4-4;ST(u32,4,p,6758145u,6758140u);r4=p;pc=t;goto out;}
L671f01:steps+=5;
r0=1u;
{u32 x=LD(u32,4,r4,6758150u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6758151u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6758155u);r4+=4;goto out;}
L671f0c:steps+=2;
r0=r6;
{u32 t=6757504u,p=r4-4;ST(u32,4,p,6758163u,6758158u);r4=p;pc=t;goto out;}
L671f13:steps+=5;
r0=1u;
{u32 x=LD(u32,4,r4,6758168u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6758169u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6758173u);r4+=4;goto out;}
L671f1e:steps+=1;
{u32 t=6756912u,p=r4-4;ST(u32,4,p,6758179u,6758174u);r4=p;pc=t;goto out;}
L671f23:steps+=5;
{u32 x=LD(u32,4,r4,6758179u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6758182u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6758186u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f672020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6758432u:goto L672020;
case 6758458u:goto L67203a;
case 6758468u:goto L672044;
case 6758471u:goto L672047;
case 6758479u:goto L67204f;
case 6758483u:goto L672053;
case 6758490u:goto L67205a;
case 6758498u:goto L672062;
case 6758514u:goto L672072;
case 6758543u:goto L67208f;
case 6758554u:goto L67209a;
case 6758560u:goto L6720a0;
case 6758573u:goto L6720ad;
case 6758577u:goto L6720b1;
default:goto out_flags;}
L672020:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6758432u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6758438u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6758439u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6758440u);r4=p;}
r6=LD(u32,4,(8u+r5),6758441u);
{u32 x=LD(u32,4,(68u+r6),6758444u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r6),z,6758444u);}
{u32 x=LD(u32,4,(68u+r6),6758448u),y=(200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6758455u);r4=p;}
if(((sf^of)|zf))goto L672044;
L67203a:steps+=2;
r7=7426056u;
{pc=6808768u;goto out_flags;}
L672044:steps+=1;
r3=LD(u32,4,(12u+r5),6758468u);
L672047:steps+=2;
r0=LD(u32,4,(16u+r6),6758471u);
{u32 t=6744880u,p=r4-4;ST(u32,4,p,6758479u,6758474u);r4=p;pc=t;goto out;}
L67204f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6720b1;
L672053:steps+=2;
r0=r6;
{u32 t=6757712u,p=r4-4;ST(u32,4,p,6758490u,6758485u);r4=p;pc=t;goto out;}
L67205a:steps+=3;
{u32 x=LD(u32,4,(16u+r6),6758490u),y=(59u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if(!zf)goto L6720a0;
L672062:steps+=5;
r0=LD(u32,4,(4u+r6),6758498u);
ST(u32,4,(8u+r6),r0,6758501u);
r0=300u;
{u32 x=LD(u32,4,(32u+r6),6758509u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67208f;
L672072:steps+=10;
r1=LD(u32,4,(32u+r6),6758514u);
r2=LD(u32,4,(36u+r6),6758517u);
ST(u32,4,(16u+r6),r1,6758520u);
r1=LD(u32,4,(40u+r6),6758523u);
ST(u32,4,(20u+r6),r2,6758526u);
r2=LD(u32,4,(44u+r6),6758529u);
ST(u32,4,(24u+r6),r1,6758532u);
ST(u32,4,(28u+r6),r2,6758535u);
ST(u32,4,(32u+r6),r0,6758538u);
goto L6720a0;
L67208f:steps+=4;
r0=(24u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6758546u);r4=p;}
r0=r6;
{u32 t=6813696u,p=r4-4;ST(u32,4,p,6758554u,6758549u);r4=p;pc=t;goto out;}
L67209a:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,6758557u);
L6720a0:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(48u+r6),6758562u);
r1=LD(u32,4,(52u+r0),6758565u);
ST(u32,4,(36u+r0),r1,6758568u);
if(zf)goto L6720b1;
L6720ad:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6758471u;goto out_flags;}goto L672047;}
L6720b1:steps+=7;
{u32 x=LD(u32,4,(68u+r6),6758577u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r6),z,6758577u);}
{u32 x=LD(u32,4,r4,6758581u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6758582u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6758583u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6758586u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6758587u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6720c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6758592u:goto L6720c0;
case 6758616u:goto L6720d8;
case 6758623u:goto L6720df;
case 6758678u:goto L672116;
case 6758686u:goto L67211e;
case 6758719u:goto L67213f;
case 6758749u:goto L67215d;
case 6758786u:goto L672182;
case 6758789u:goto L672185;
default:goto out_flags;}
L6720c0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6758592u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(0u+r0),6758598u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6758609u);r4=p;}
if(!(cf|zf))goto L672182;
L6720d8:steps+=1;
{pc=LD(u32,4,(6758824u+(r1<<2)),6758616u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6720df:steps+=19;
SAVE_REGS;SAVE_FLAGS;*X->eip=6758623u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6758623u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r6),6758626u)))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6758629u;if(X->exec(X->cpu,8,70239902587536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6758629u;}LOAD_REGS;LOAD_FLAGS;
r7=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6758644u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6758644u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(8u+r4),6758648u);
{u32 x=r0,y=(LD(u32,4,(12u+r4),6758652u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6758662u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6758662u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(20u+r6),6758664u);
r0=(0u+r2+(r2<<2));
r0=(0u+r1+(r0<<3));
{u32 x=LD(u32,4,r4,6758673u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6758676u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6758677u);r4+=4;goto out;}
L672116:steps+=3;
r0=LD(u32,4,(8u+r0),6758678u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L672185;
L67211e:steps+=13;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r6),6758686u)))<<0)&255u);
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(8u+r0),6758696u);
r0=LD(u32,4,(20u+r6),6758699u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(8u+r1),6758705u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(0u+r2+(r2<<2));
r0=(0u+r0+(r2<<3));
{u32 x=LD(u32,4,r4,6758714u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6758717u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6758718u);r4+=4;goto out;}
L67213f:steps+=12;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r6),6758719u)))<<0)&255u);
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(8u+r0),6758732u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r2+(r2<<2));
r2=LD(u32,4,(20u+r6),6758738u);
r0=(0u+r2+(r1<<3));
{u32 x=LD(u32,4,r4,6758744u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6758747u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6758748u);r4+=4;goto out;}
L67215d:steps+=15;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r6),6758749u)))<<0)&255u);
r0=LD(u32,4,(8u+r0),6758752u);
r7=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(20u+r6),6758764u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6758773u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6758773u;}LOAD_REGS;LOAD_FLAGS;
r0=(0u+r2+(r2<<2));
r0=(0u+r1+(r0<<3));
{u32 x=LD(u32,4,r4,6758781u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6758784u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6758785u);r4+=4;goto out;}
L672182:steps+=1;
r0=LD(u32,4,(8u+r0),6758786u);
L672185:steps+=14;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r6),6758789u)))<<0)&255u);
r7=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6758807u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6758807u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(20u+r6),6758809u);
{u32 x=LD(u32,4,r4,6758812u);r4+=4;r7=x;}
r2=(0u+r2+(r2<<2));
r0=(0u+r0+(r2<<3));
r4=r5;
{u32 x=LD(u32,4,r4,6758821u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6758822u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6721c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6758848u:goto L6721c0;
case 6758862u:goto L6721ce;
case 6758870u:goto L6721d6;
case 6758875u:goto L6721db;
case 6758882u:goto L6721e2;
case 6758889u:goto L6721e9;
case 6758893u:goto L6721ed;
case 6758898u:goto L6721f2;
case 6758903u:goto L6721f7;
case 6758908u:goto L6721fc;
case 6758913u:goto L672201;
case 6758915u:goto L672203;
case 6758926u:goto L67220e;
case 6758931u:goto L672213;
case 6758939u:goto L67221b;
case 6758949u:goto L672225;
case 6758964u:goto L672234;
case 6758985u:goto L672249;
default:goto out_flags;}
L6721c0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6758848u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6758849u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6758850u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6758851u);r4=p;}
r7=r0;
r6=r1;
r1=LD(u32,4,(0u+r7),6758856u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6721d6;
L6721ce:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6758865u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6758866u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6758867u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6758868u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6758869u);r4+=4;goto out;}
L6721d6:steps+=2;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6721f2;
L6721db:steps+=3;
r0=LD(u32,4,(8u+r7),6758875u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6721f2;
L6721e2:steps+=2;
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6721f2;
L6721e9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6721f2;
L6721ed:steps+=2;
{u32 x=r0,y=(LD(u32,4,(32u+r6),6758893u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L672249;
L6721f2:steps+=2;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L672213;
L6721f7:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L672203;
L6721fc:steps+=1;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,6758913u,6758908u);r4=p;pc=t;goto out;}
L672201:steps+=1;
goto L67221b;
L672203:steps+=4;
r0=LD(u32,4,(8u+r7),6758915u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6758918u);r4=p;}
r3=r6;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6758926u,6758921u);r4=p;pc=t;goto out;}
L67220e:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L67221b;
L672213:steps+=2;
r7=LD(u32,4,(8u+r7),6758931u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6758939u,6758934u);r4=p;pc=t;goto out;}
L67221b:steps+=3;
r1=r0;
{u32 x=r1,y=(7246112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L672234;
L672225:steps+=4;
r1=LD(u32,4,(20u+r4),6758949u);
{u32 x=7426300u,p=r4-4;ST(u32,4,p,x,6758953u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6758958u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6758964u,6758959u);r4=p;pc=t;goto out;}
L672234:steps+=7;
{u32 x=r1,y=(LD(u32,4,(20u+r6),6758964u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=3435973837u;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6758975u;if(X->exec(X->cpu,0,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6758975u;}LOAD_REGS;LOAD_FLAGS;
r0=r2;
{u32 k=(5u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(32u+r6),6758982u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L672249:steps+=5;
{u32 x=LD(u32,4,r4,6758985u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6758986u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6758987u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6758988u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6758989u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f672250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6758992u:goto L672250;
case 6759005u:goto L67225d;
case 6759024u:goto L672270;
case 6759032u:goto L672278;
case 6759037u:goto L67227d;
case 6759046u:goto L672286;
case 6759059u:goto L672293;
case 6759072u:goto L6722a0;
case 6759078u:goto L6722a6;
case 6759083u:goto L6722ab;
case 6759092u:goto L6722b4;
case 6759098u:goto L6722ba;
case 6759134u:goto L6722de;
default:goto out_flags;}
L672250:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6758992u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6758993u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6758994u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6758995u);r4=p;}
r0=r6;
r3=r1;
{u32 t=6758848u,p=r4-4;ST(u32,4,p,6759005u,6759000u);r4=p;pc=t;goto out;}
L67225d:steps+=7;
r7=LD(u32,4,(32u+r3),6759005u);
r2=r0;
r0=1u;
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L672286;
L672270:steps+=3;
r1=r2;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(16u+r3),6759029u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L672278:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6759032u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6722ba;
L67227d:steps+=4;
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6759032u;goto out_flags;}goto L672278;}
L672286:steps+=6;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r3),6759046u)))<<0)&255u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6722b4;
L672293:steps+=4;
r3=LD(u32,4,(20u+r3),6759059u);
r1=(0u+r2+(r2<<2));
r1=(0u+r3+(r1<<3));
r4=(0u+r4);
L6722a0:steps+=2;
{u32 x=LD(u32,4,(16u+r1),6759072u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6722de;
L6722a6:steps+=2;
{u32 x=LD(u8,1,(32u+r1),6759078u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6722de;
L6722ab:steps+=4;
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6759072u;goto out_flags;}goto L6722a0;}
L6722b4:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6759094u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6759095u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6759096u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6759097u);r4+=4;goto out;}
L6722ba:steps+=14;
ST(u32,4,(8u+r6),r2,6759098u);
ST(u32,4,(0u+r6),4u,6759101u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(16u+r3),6759110u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(0u+r2),6759113u);
ST(u32,4,(16u+r6),r1,6759115u);
r1=LD(u32,4,(8u+r2),6759118u);
ST(u32,4,(24u+r6),r1,6759121u);
r2=LD(u32,4,(12u+r2),6759124u);
ST(u32,4,(28u+r6),r2,6759127u);
{u32 x=LD(u32,4,r4,6759130u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6759131u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6759132u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6759133u);r4+=4;goto out;}
L6722de:steps+=16;
r2=LD(u32,4,(0u+r1),6759134u);
ST(u32,4,(0u+r6),r2,6759136u);
r2=LD(u32,4,(8u+r1),6759138u);
ST(u32,4,(8u+r6),r2,6759141u);
r2=LD(u32,4,(12u+r1),6759144u);
ST(u32,4,(12u+r6),r2,6759147u);
r2=LD(u32,4,(16u+r1),6759150u);
ST(u32,4,(16u+r6),r2,6759153u);
r2=LD(u32,4,(24u+r1),6759156u);
ST(u32,4,(24u+r6),r2,6759159u);
r1=LD(u32,4,(28u+r1),6759162u);
{u32 x=LD(u32,4,r4,6759165u);r4+=4;r7=x;}
ST(u32,4,(28u+r6),r1,6759166u);
{u32 x=LD(u32,4,r4,6759169u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6759170u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6759171u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f672310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6759184u:goto L672310;
case 6759202u:goto L672322;
case 6759221u:goto L672335;
case 6759232u:goto L672340;
case 6759237u:goto L672345;
case 6759246u:goto L67234e;
case 6759259u:goto L67235b;
case 6759268u:goto L672364;
case 6759274u:goto L67236a;
case 6759279u:goto L67236f;
case 6759288u:goto L672378;
case 6759298u:goto L672382;
case 6759342u:goto L6723ae;
default:goto out_flags;}
L672310:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6759184u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6759185u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6759186u);r4=p;}
r5=LD(u32,4,(16u+r4),6759187u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6759191u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6759192u);r4=p;}
r0=r6;
r7=r1;
{u32 t=6758848u,p=r4-4;ST(u32,4,p,6759202u,6759197u);r4=p;pc=t;goto out;}
L672322:steps+=7;
r1=LD(u32,4,(32u+r7),6759202u);
r2=r0;
r0=1u;
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L67234e;
L672335:steps+=4;
r3=r2;
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(LD(u32,4,(16u+r7),6759226u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=(0u+r1);
L672340:steps+=2;
{u32 x=LD(u32,4,(0u+r3),6759232u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L672382;
L672345:steps+=4;
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6759232u;goto out_flags;}goto L672340;}
L67234e:steps+=6;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r7),6759248u)))<<0)&255u);
r3=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L672378;
L67235b:steps+=3;
r7=LD(u32,4,(20u+r7),6759259u);
r1=(0u+r2+(r2<<2));
r1=(0u+r7+(r1<<3));
L672364:steps+=2;
{u32 x=LD(u32,4,(16u+r1),6759268u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6723ae;
L67236a:steps+=2;
{u32 x=LD(u8,1,(32u+r1),6759274u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6723ae;
L67236f:steps+=4;
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6759268u;goto out_flags;}goto L672364;}
L672378:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r5),r0,6759290u);
{u32 x=LD(u32,4,r4,6759293u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6759294u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6759295u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6759296u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6759297u);r4+=4;goto out;}
L672382:steps+=16;
ST(u32,4,(8u+r6),r2,6759298u);
ST(u32,4,(0u+r6),4u,6759301u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(16u+r7),6759310u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(0u+r2),6759313u);
ST(u32,4,(16u+r6),r1,6759315u);
r1=LD(u32,4,(8u+r2),6759318u);
ST(u32,4,(24u+r6),r1,6759321u);
r2=LD(u32,4,(12u+r2),6759324u);
ST(u32,4,(28u+r6),r2,6759327u);
ST(u32,4,(0u+r5),0u,6759330u);
{u32 x=LD(u32,4,r4,6759337u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6759338u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6759339u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6759340u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6759341u);r4+=4;goto out;}
L6723ae:steps+=19;
r2=LD(u32,4,(0u+r1),6759342u);
ST(u32,4,(0u+r6),r2,6759344u);
r2=LD(u32,4,(8u+r1),6759346u);
ST(u32,4,(8u+r6),r2,6759349u);
r2=LD(u32,4,(12u+r1),6759352u);
ST(u32,4,(12u+r6),r2,6759355u);
r2=LD(u32,4,(16u+r1),6759358u);
ST(u32,4,(16u+r6),r2,6759361u);
r2=LD(u32,4,(24u+r1),6759364u);
ST(u32,4,(24u+r6),r2,6759367u);
r2=LD(u32,4,(28u+r1),6759370u);
ST(u32,4,(28u+r6),r2,6759373u);
r1=LD(u32,4,(32u+r1),6759376u);
{u32 x=LD(u32,4,r4,6759379u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r1,6759380u);
{u32 x=LD(u32,4,r4,6759383u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6759384u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6759385u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6759386u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6723e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6759392u:goto L6723e0;
case 6759414u:goto L6723f6;
case 6759424u:goto L672400;
case 6759434u:goto L67240a;
case 6759447u:goto L672417;
case 6759451u:goto L67241b;
case 6759456u:goto L672420;
case 6759475u:goto L672433;
default:goto out_flags;}
L6723e0:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6759392u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6759393u);r4=p;}
r5=LD(u32,4,(12u+r4),6759394u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6759398u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6759399u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(0u+r5),6759406u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(1u+r6);
if(((sf^of)|zf))goto L672433;
L6723f6:steps+=2;
ST(u32,4,(20u+r4),r0,6759414u);
r3=(0u+r3);
L672400:steps+=4;
r2=LD(u32,4,(20u+r4),6759424u);
r0=LD(u32,4,(0u+r2),6759428u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L67241b;
L67240a:steps+=7;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L67241b;
L672417:steps+=2;
r7=r1;
r3=r6;
L67241b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r5),6759451u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672433;
L672420:steps+=8;
{u32 x=LD(u32,4,(20u+r4),6759456u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6759456u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(0u+r5),6759470u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6759424u;goto out_flags;}goto L672400;}
L672433:steps+=7;
ST(u32,4,(0u+r5),r7,6759475u);
{u32 x=LD(u32,4,r4,6759478u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6759479u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6759480u);r4+=4;r5=x;}
r0=r3;
{u32 x=LD(u32,4,r4,6759483u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6759484u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f672440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6759488u:goto L672440;
case 6759510u:goto L672456;
case 6759525u:goto L672465;
case 6759531u:goto L67246b;
case 6759535u:goto L67246f;
case 6759552u:goto L672480;
case 6759557u:goto L672485;
case 6759560u:goto L672488;
case 6759568u:goto L672490;
case 6759572u:goto L672494;
case 6759589u:goto L6724a5;
default:goto out_flags;}
L672440:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6759488u);r4=p;}
r0=LD(u32,4,(12u+r4),6759489u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6759493u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6759494u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6759495u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6759496u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(16u+r4),r7,6759499u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r6=1u;
L672456:steps+=6;
r1=LD(u32,4,(24u+r4),6759510u);
r1=LD(u32,4,(32u+r1),6759514u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r6;
if(((sf^of)|zf))goto L67246b;
L672465:steps+=3;
r2=r1;
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6724a5;
L67246b:steps+=2;
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L672494;
L67246f:steps+=7;
r0=LD(u32,4,(24u+r4),6759535u);
r1=r5;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(16u+r0),6759544u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}

L672480:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6759552u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672488;
L672485:steps+=1;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L672488:steps+=3;
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=6759552u;goto out_flags;}goto L672480;}
L672490:steps+=1;
r0=LD(u32,4,(28u+r4),6759568u);
L672494:steps+=6;
{u32 x=LD(u32,4,(0u+r0+(r7<<2)),6759572u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0+(r7<<2)),z,6759572u);}
{u32 x=LD(u32,4,(16u+r4),6759575u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6759575u);}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6759510u;goto out_flags;}goto L672456;}
L6724a5:steps+=7;
r0=LD(u32,4,(16u+r4),6759589u);
{u32 x=LD(u32,4,r4,6759593u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6759594u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6759595u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6759596u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6759597u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6759598u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6724b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6759600u:goto L6724b0;
case 6759624u:goto L6724c8;
case 6759634u:goto L6724d2;
case 6759651u:goto L6724e3;
case 6759657u:goto L6724e9;
case 6759662u:goto L6724ee;
case 6759669u:goto L6724f5;
case 6759677u:goto L6724fd;
case 6759681u:goto L672501;
case 6759689u:goto L672509;
case 6759700u:goto L672514;
case 6759714u:goto L672522;
case 6759743u:goto L67253f;
case 6759745u:goto L672541;
case 6759750u:goto L672546;
case 6759754u:goto L67254a;
case 6759755u:goto L67254b;
default:goto out_flags;}
L6724b0:steps+=9;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r3),6759600u)))<<0)&255u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6759603u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6759604u);r4=p;}
r6=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67254b;
L6724c8:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6759624u);r4=p;}
r7=(0u+r6+(r6<<2));
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6724d2:steps+=6;
r1=LD(u32,4,(20u+r3),6759634u);
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r1),6759645u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6724e9;
L6724e3:steps+=2;
{u32 x=LD(u8,1,(32u+r1),6759651u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672546;
L6724e9:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6759657u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67253f;
L6724ee:steps+=3;
r1=LD(u32,4,(8u+r1),6759662u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L67253f;
L6724f5:steps+=2;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67253f;
L6724fd:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L67253f;
L672501:steps+=2;
{u32 x=r1,y=(16777216u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L67253f;
L672509:steps+=3;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L672522;
L672514:steps+=4;
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6759700u;goto out_flags;}goto L672514;}
L672522:steps+=7;
r1=LD(u8,1,(7246128u+r1),6759714u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(16u+r4),6759723u);
{u32 x=LD(u32,4,(4u+r2+(r1<<2)),6759727u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r2+(r1<<2)),z,6759727u);}
r1=(4u+r2+(r1<<2));
r1=1u;
goto L672541;
L67253f:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L672541:steps+=2;
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L672546:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6759634u;goto out_flags;}goto L6724d2;}
L67254a:steps+=1;
{u32 x=LD(u32,4,r4,6759754u);r4+=4;r7=x;}
L67254b:steps+=5;
r1=LD(u32,4,(16u+r4),6759755u);
{u32 x=LD(u32,4,(0u+r1),6759759u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r1),z,6759759u);}
{u32 x=LD(u32,4,r4,6759761u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6759762u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6759763u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f672560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6759776u:goto L672560;
case 6759797u:goto L672575;
case 6759811u:goto L672583;
case 6759824u:goto L672590;
case 6759842u:goto L6725a2;
default:goto out_flags;}
L672560:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6759776u);r4=p;}
r3=LD(u32,4,(32u+r6),6759777u);
r0=r7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6759782u);r4=p;}
r1=LD(u32,4,(16u+r6),6759783u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 t=6816016u,p=r4-4;ST(u32,4,p,6759797u,6759792u);r4=p;pc=t;goto out;}
L672575:steps+=6;
r2=LD(u32,4,(32u+r6),6759797u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r6),r0,6759805u);
{u32 x=LD(u32,4,r4,6759808u);r4+=4;r3=x;}
if(!(sf^of))goto L6725a2;
L672583:steps+=5;
r0=r2;
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r4=(0u+r4);
L672590:steps+=5;
r2=LD(u32,4,(16u+r6),6759824u);
ST(u32,4,(0u+r0+(r2<<0)),0u,6759827u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6759824u;goto out_flags;}goto L672590;}
L6725a2:steps+=2;
ST(u32,4,(32u+r6),r7,6759842u);
{pc=LD(u32,4,r4,6759845u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6725b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6759856u:goto L6725b0;
case 6759866u:goto L6725ba;
case 6759882u:goto L6725ca;
case 6759895u:goto L6725d7;
case 6759904u:goto L6725e0;
case 6759917u:goto L6725ed;
case 6759937u:goto L672601;
case 6759952u:goto L672610;
case 6759955u:goto L672613;
case 6759980u:goto L67262c;
case 6759984u:goto L672630;
case 6759989u:goto L672635;
case 6760004u:goto L672644;
case 6760007u:goto L672647;
case 6760015u:goto L67264f;
case 6760021u:goto L672655;
case 6760023u:goto L672657;
case 6760030u:goto L67265e;
case 6760034u:goto L672662;
case 6760069u:goto L672685;
case 6760093u:goto L67269d;
case 6760104u:goto L6726a8;
case 6760113u:goto L6726b1;
case 6760121u:goto L6726b9;
case 6760129u:goto L6726c1;
default:goto out_flags;}
L6725b0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6759856u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6759857u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6759858u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6759859u);r4=p;}
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6725ca;
L6725ba:steps+=3;
ST(u32,4,(20u+r6),7244944u,6759866u);
ST(u32,4,(12u+r4),r0,6759873u);
goto L672685;
L6725ca:steps+=4;
r0=(4294967295u+r7);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6725ed;
L6725d7:steps+=1;
goto L6725e0;
L6725e0:steps+=4;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6759904u;goto out_flags;}goto L6725e0;}
L6725ed:steps+=5;
r0=LD(u8,1,(7246128u+r0),6759917u);
r3=(1u+r0+(r1<<0));
{u32 x=r3,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r3,6759931u);
if(((sf^of)|zf))goto L672613;
L672601:steps+=4;
r1=LD(u32,4,(20u+r4),6759937u);
{u32 x=7426324u,p=r4-4;ST(u32,4,p,x,6759941u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6759946u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6759952u,6759947u);r4=p;pc=t;goto out;}
L672610:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L672613:steps+=9;
r1=r3;
r7=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r3=0u;
r5=(0u+r7+(r7<<2));
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf)goto L672630;
L67262c:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L672657;
L672630:steps+=2;
{u32 x=r5,y=(4294967293u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L67269d;
L672635:steps+=4;
r2=LD(u32,4,(20u+r4),6759989u);
{u32 x=7428352u,p=r4-4;ST(u32,4,p,x,6759993u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6759998u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6760004u,6759999u);r4=p;pc=t;goto out;}
L672644:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L672647:steps+=3;
r0=LD(u32,4,(20u+r4),6760007u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672655;
L67264f:steps+=2;
r0=LD(u32,4,(16u+r0),6760015u);
{u32 x=LD(u32,4,(60u+r0),6760018u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,6760018u);}
L672655:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L672657:steps+=3;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r3,6760025u);
if(((sf^of)|zf))goto L672685;
L67265e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
L672662:steps+=11;
r3=LD(u32,4,(20u+r6),6760034u);
ST(u32,4,(36u+r0+(r3<<0)),r2,6760037u);
r3=LD(u32,4,(20u+r6),6760041u);
ST(u32,4,(0u+r0+(r3<<0)),r2,6760044u);
r3=LD(u32,4,(20u+r6),6760047u);
ST(u32,4,(16u+r0+(r3<<0)),r2,6760050u);
r3=LD(u32,4,(20u+r6),6760054u);
ST(u32,4,(32u+r0+(r3<<0)),r2,6760057u);
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6760034u;goto out_flags;}goto L672662;}
L672685:steps+=11;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r4),6760069u)))<<0)&255u);
r2=LD(u32,4,(20u+r6),6760073u);
r1=(0u+r7+(r7<<2));
{u32 x=LD(u32,4,r4,6760079u);r4+=4;r7=x;}
ST(u8,1,(8u+r6),((r0>>0)&255u),6760080u);
r0=(0u+r2+(r1<<3));
{u32 x=LD(u32,4,r4,6760086u);r4+=4;r5=x;}
ST(u32,4,(24u+r6),r0,6760087u);
{u32 x=LD(u32,4,r4,6760090u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6760091u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6760092u);r4+=4;goto out;}
L67269d:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6760093u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6760095u);r4=p;}
r0=r5;
{u32 t=6826240u,p=r4-4;ST(u32,4,p,6760104u,6760099u);r4=p;pc=t;goto out;}
L6726a8:steps+=4;
r3=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6760007u;goto out_flags;}goto L672647;}
L6726b1:steps+=3;
r1=LD(u32,4,(20u+r4),6760113u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6726c1;
L6726b9:steps+=2;
r2=(4u+r0);
{pc=6763216u;goto out_flags;}
L6726c1:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6760021u;goto out_flags;}goto L672655;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6726d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6760144u:goto L6726d0;
case 6760186u:goto L6726fa;
case 6760194u:goto L672702;
case 6760206u:goto L67270e;
case 6760217u:goto L672719;
case 6760240u:goto L672730;
case 6760254u:goto L67273e;
case 6760261u:goto L672745;
case 6760268u:goto L67274c;
case 6760297u:goto L672769;
case 6760300u:goto L67276c;
case 6760320u:goto L672780;
case 6760340u:goto L672794;
case 6760363u:goto L6727ab;
case 6760369u:goto L6727b1;
case 6760391u:goto L6727c7;
case 6760402u:goto L6727d2;
case 6760409u:goto L6727d9;
case 6760414u:goto L6727de;
case 6760430u:goto L6727ee;
case 6760449u:goto L672801;
case 6760459u:goto L67280b;
case 6760463u:goto L67280f;
case 6760475u:goto L67281b;
case 6760488u:goto L672828;
case 6760493u:goto L67282d;
case 6760495u:goto L67282f;
case 6760511u:goto L67283f;
case 6760518u:goto L672846;
case 6760524u:goto L67284c;
case 6760531u:goto L672853;
case 6760536u:goto L672858;
case 6760543u:goto L67285f;
case 6760548u:goto L672864;
case 6760555u:goto L67286b;
case 6760563u:goto L672873;
case 6760570u:goto L67287a;
case 6760578u:goto L672882;
case 6760585u:goto L672889;
case 6760593u:goto L672891;
case 6760600u:goto L672898;
case 6760613u:goto L6728a5;
default:goto out_flags;}
L6726d0:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6760144u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6760153u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6760154u);r4=p;}
r6=r1;
r3=LD(u32,4,(32u+r6),6760157u);
r1=LD(u32,4,(20u+r6),6760160u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6760163u);r4=p;}
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u8,1,(8u+r6),6760168u);
ST(u32,4,(20u+r4),r3,6760172u);
ST(u32,4,(36u+r4),r0,6760176u);
ST(u32,4,(24u+r4),r1,6760180u);
if(((sf^of)|zf))goto L672702;
L6726fa:steps+=2;
r1=LD(u32,4,(8u+r5),6760186u);
{u32 t=6759776u,p=r4-4;ST(u32,4,p,6760194u,6760189u);r4=p;pc=t;goto out;}
L672702:steps+=4;
r2=LD(u32,4,(8u+r5),6760194u);
r0=LD(u32,4,(12u+r5),6760197u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6760200u);r4=p;}
{u32 t=6759856u,p=r4-4;ST(u32,4,p,6760206u,6760201u);r4=p;pc=t;goto out;}
L67270e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6727b1;
L672719:steps+=6;
ST(u32,4,(32u+r6),r7,6760217u);
r3=r7;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
ST(u32,4,(32u+r4),r7,6760225u);
ST(u32,4,(16u+r4),r7,6760229u);
r4=(0u+r4);
L672730:steps+=5;
r0=LD(u32,4,(16u+r6),6760240u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),6760245u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6760248u);
if(zf)goto L672780;
L67273e:steps+=2;
r7=r3;
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6760261u,6760256u);r4=p;pc=t;goto out;}
L672745:steps+=2;
{u32 x=r0,y=(7246112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67276c;
L67274c:steps+=9;
r2=LD(u32,4,(8u+r5),6760268u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6760271u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6760277u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6760278u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6760279u);r4=p;}
ST(u32,4,(56u+r4),4u,6760280u);
ST(u32,4,(64u+r4),r3,6760288u);
{u32 t=6761296u,p=r4-4;ST(u32,4,p,6760297u,6760292u);r4=p;pc=t;goto out;}
L672769:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67276c:steps+=7;
r1=LD(u32,4,(28u+r4),6760300u);
r2=LD(u32,4,(0u+r1),6760304u);
ST(u32,4,(0u+r0),r2,6760306u);
r2=LD(u32,4,(8u+r1),6760308u);
ST(u32,4,(8u+r0),r2,6760311u);
r1=LD(u32,4,(12u+r1),6760314u);
ST(u32,4,(12u+r0),r1,6760317u);
L672780:steps+=6;
r7=LD(u32,4,(16u+r4),6760320u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),6760330u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,6760334u);
if((sf^of)){if(steps>=X->end){pc=6760240u;goto out_flags;}goto L672730;}
L672794:steps+=7;
r2=LD(u32,4,(8u+r5),6760340u);
r3=LD(u32,4,(20u+r4),6760343u);
r0=LD(u32,4,(32u+r4),6760347u);
r1=LD(u32,4,(16u+r6),6760351u);
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6760357u);r4=p;}
{u32 t=6816016u,p=r4-4;ST(u32,4,p,6760363u,6760358u);r4=p;pc=t;goto out;}
L6727ab:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r6),r0,6760366u);
L6727b1:steps+=7;
r1=LD(u32,4,(36u+r4),6760369u);
r7=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r3=(4294967295u+r7);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r7,6760385u);
if((sf^of))goto L67280f;
L6727c7:steps+=3;
r1=LD(u32,4,(24u+r4),6760391u);
r0=(0u+r3+(r3<<2));
r7=(16u+r1+(r0<<3));
L6727d2:steps+=3;
r0=LD(u32,4,(16u+r7),6760402u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6727de;
L6727d9:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6760409u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672801;
L6727de:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6760414u);r4=p;}
r0=LD(u32,4,(8u+r5),6760415u);
r2=(4294967280u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6760421u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6760422u);r4=p;}
r0=r6;
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6760430u,6760425u);r4=p;pc=t;goto out;}
L6727ee:steps+=7;
r1=LD(u32,4,(0u+r7),6760430u);
ST(u32,4,(0u+r0),r1,6760432u);
r2=LD(u32,4,(8u+r7),6760434u);
ST(u32,4,(8u+r0),r2,6760437u);
r1=LD(u32,4,(12u+r7),6760440u);
ST(u32,4,(12u+r0),r1,6760443u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L672801:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6760402u;goto out_flags;}goto L6727d2;}
L67280b:steps+=1;
r7=LD(u32,4,(36u+r4),6760459u);
L67280f:steps+=3;
r1=LD(u32,4,(24u+r4),6760463u);
{u32 x=r1,y=(7244944u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67284c;
L67281b:steps+=6;
r7=(0u+r7+(r7<<2));
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67284c;
L672828:steps+=2;
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L672853;
L67282d:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67282f:steps+=4;
r6=(0u+r0+(r0<<2));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6760498u);r4=p;}
r6=(8127952u+(r6<<2));
{u32 t=6826048u,p=r4-4;ST(u32,4,p,6760511u,6760506u);r4=p;pc=t;goto out;}
L67283f:steps+=3;
r0=LD(u32,4,(8u+r5),6760511u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67284c;
L672846:steps+=2;
r0=LD(u32,4,(16u+r0),6760518u);
{u32 x=LD(u32,4,(60u+r0),6760521u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,6760521u);}
L67284c:steps+=6;
{u32 x=LD(u32,4,r4,6760524u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6760525u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6760526u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6760529u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6760530u);r4+=4;goto out;}
L672853:steps+=2;
{u32 x=r7,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L67285f;
L672858:steps+=2;
r0=1u;
{if(steps>=X->end){pc=6760495u;goto out_flags;}goto L67282f;}
L67285f:steps+=2;
{u32 x=r7,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L67286b;
L672864:steps+=2;
r0=2u;
{if(steps>=X->end){pc=6760495u;goto out_flags;}goto L67282f;}
L67286b:steps+=2;
{u32 x=r7,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L67287a;
L672873:steps+=2;
r0=3u;
{if(steps>=X->end){pc=6760495u;goto out_flags;}goto L67282f;}
L67287a:steps+=2;
{u32 x=r7,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L672889;
L672882:steps+=2;
r0=4u;
{if(steps>=X->end){pc=6760495u;goto out_flags;}goto L67282f;}
L672889:steps+=2;
{u32 x=r7,y=(384u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L672898;
L672891:steps+=2;
r0=5u;
{if(steps>=X->end){pc=6760495u;goto out_flags;}goto L67282f;}
L672898:steps+=3;
{u32 x=LD(u32,4,(7894324u),6760600u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7894324u),z,6760600u);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6760607u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6760613u,6760608u);r4=p;pc=t;goto out;}
L6728a5:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=6760511u;goto out_flags;}goto L67283f;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6728b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6760624u:goto L6728b0;
case 6760744u:goto L672928;
case 6760765u:goto L67293d;
case 6760775u:goto L672947;
case 6760782u:goto L67294e;
case 6760789u:goto L672955;
case 6760793u:goto L672959;
case 6760800u:goto L672960;
case 6760810u:goto L67296a;
case 6760816u:goto L672970;
case 6760829u:goto L67297d;
case 6760854u:goto L672996;
case 6760856u:goto L672998;
case 6760874u:goto L6729aa;
case 6760902u:goto L6729c6;
default:goto out_flags;}
L6728b0:steps+=34;
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6760627u);r4=p;}
r3=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,6760632u);
ST(u32,4,(16u+r4),r0,6760636u);
ST(u32,4,(20u+r4),r0,6760640u);
ST(u32,4,(24u+r4),r0,6760644u);
ST(u32,4,(28u+r4),r0,6760648u);
ST(u32,4,(32u+r4),r0,6760652u);
ST(u32,4,(36u+r4),r0,6760656u);
ST(u32,4,(40u+r4),r0,6760660u);
ST(u32,4,(44u+r4),r0,6760664u);
ST(u32,4,(48u+r4),r0,6760668u);
ST(u32,4,(52u+r4),r0,6760672u);
ST(u32,4,(56u+r4),r0,6760676u);
ST(u32,4,(60u+r4),r0,6760680u);
ST(u32,4,(64u+r4),r0,6760684u);
ST(u32,4,(68u+r4),r0,6760688u);
ST(u32,4,(72u+r4),r0,6760692u);
ST(u32,4,(76u+r4),r0,6760696u);
ST(u32,4,(80u+r4),r0,6760700u);
ST(u32,4,(84u+r4),r0,6760704u);
ST(u32,4,(88u+r4),r0,6760708u);
ST(u32,4,(92u+r4),r0,6760712u);
ST(u32,4,(96u+r4),r0,6760716u);
ST(u32,4,(100u+r4),r0,6760720u);
ST(u32,4,(104u+r4),r0,6760724u);
ST(u32,4,(108u+r4),r0,6760728u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6760732u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6760737u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6760738u);r4=p;}
{u32 t=6759488u,p=r4-4;ST(u32,4,p,6760744u,6760739u);r4=p;pc=t;goto out;}
L672928:steps+=7;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6760748u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6760753u);r4=p;}
ST(u32,4,(28u+r4),r0,6760754u);
r6=r0;
{u32 t=6759600u,p=r4-4;ST(u32,4,p,6760765u,6760760u);r4=p;pc=t;goto out;}
L67293d:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(0u+r7),6760770u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L672996;
L672947:steps+=3;
r0=LD(u32,4,(8u+r7),6760775u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L672996;
L67294e:steps+=2;
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L672996;
L672955:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L672996;
L672959:steps+=2;
{u32 x=r0,y=(16777216u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L672996;
L672960:steps+=3;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L67297d;
L67296a:steps+=1;
r3=(0u+r3);
L672970:steps+=4;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=6760816u;goto out_flags;}goto L672970;}
L67297d:steps+=6;
r0=LD(u8,1,(7246128u+r0),6760829u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4+(r0<<2)),6760838u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4+(r0<<2)),z,6760838u);}
r0=(20u+r4+(r0<<2));
r0=1u;
goto L672998;
L672996:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L672998:steps+=5;
{u32 x=LD(u32,4,(12u+r4),6760856u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,6760856u);}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6760864u);r4=p;}
r0=(20u+r4);
{u32 t=6759392u,p=r4-4;ST(u32,4,p,6760874u,6760869u);r4=p;pc=t;goto out;}
L6729aa:steps+=9;
r1=LD(u32,4,(128u+r4),6760874u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(16u+r4),6760883u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6760893u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6760894u);r4=p;}
r1=r3;
{u32 t=6760144u,p=r4-4;ST(u32,4,p,6760902u,6760897u);r4=p;pc=t;goto out;}
L6729c6:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6760905u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6760906u);r4+=4;r3=x;}
{u32 x=r4,y=(112u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6760910u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6729d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6760912u:goto L6729d0;
case 6760931u:goto L6729e3;
case 6760938u:goto L6729ea;
case 6760942u:goto L6729ee;
case 6760952u:goto L6729f8;
case 6760956u:goto L6729fc;
case 6760960u:goto L672a00;
case 6760967u:goto L672a07;
case 6760969u:goto L672a09;
case 6761029u:goto L672a45;
case 6761039u:goto L672a4f;
default:goto out_flags;}
L6729d0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6760912u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6760913u);r4=p;}
r5=LD(u32,4,(12u+r4),6760914u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6760920u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6760921u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6760922u);r4=p;}
r0=(40u+r3);
{u32 t=6826240u,p=r4-4;ST(u32,4,p,6760931u,6760926u);r4=p;pc=t;goto out;}
L6729e3:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6729fc;
L6729ea:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6729f8;
L6729ee:steps+=3;
r2=(4u+r3);
r1=r5;
{pc=6763216u;goto out_flags;}
L6729f8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L672a09;
L6729fc:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672a07;
L672a00:steps+=2;
r1=LD(u32,4,(16u+r5),6760960u);
{u32 x=LD(u32,4,(60u+r1),6760963u),y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r1),z,6760963u);}
L672a07:steps+=1;
r6=r0;
L672a09:steps+=18;
r0=LD(u32,4,(16u+r5),6760969u);
r1=LD(u32,4,(20u+r0),6760972u);
ST(u32,4,(0u+r6),r1,6760975u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r0),6760977u)))<<0)&255u);
ST(u32,4,(20u+r0),r6,6760980u);
{u32 x=((r2>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
r1=r5;
ST(u8,1,(5u+r6),((r2>>0)&255u),6760988u);
ST(u8,1,(4u+r6),6u,6760991u);
ST(u32,4,(12u+r6),r3,6760995u);
ST(u32,4,(36u+r6),r3,6760998u);
ST(u8,1,(6u+r6),255u,6761001u);
ST(u8,1,(7u+r6),((r3>>0)&255u),6761005u);
ST(u32,4,(16u+r6),r3,6761008u);
ST(u32,4,(32u+r6),r3,6761011u);
ST(u8,1,(8u+r6),((r3>>0)&255u),6761014u);
ST(u32,4,(20u+r6),7244944u,6761017u);
{u32 t=6759776u,p=r4-4;ST(u32,4,p,6761029u,6761024u);r4=p;pc=t;goto out;}
L672a45:steps+=3;
r0=LD(u32,4,(20u+r4),6761029u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6761033u);r4=p;}
{u32 t=6759856u,p=r4-4;ST(u32,4,p,6761039u,6761034u);r4=p;pc=t;goto out;}
L672a4f:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 x=LD(u32,4,r4,6761044u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6761045u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6761046u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6761047u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f672a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6761056u:goto L672a60;
case 6761074u:goto L672a72;
case 6761097u:goto L672a89;
case 6761104u:goto L672a90;
case 6761110u:goto L672a96;
case 6761122u:goto L672aa2;
case 6761127u:goto L672aa7;
case 6761142u:goto L672ab6;
case 6761146u:goto L672aba;
case 6761152u:goto L672ac0;
case 6761165u:goto L672acd;
case 6761172u:goto L672ad4;
case 6761178u:goto L672ada;
case 6761190u:goto L672ae6;
case 6761195u:goto L672aeb;
case 6761210u:goto L672afa;
case 6761214u:goto L672afe;
case 6761220u:goto L672b04;
case 6761230u:goto L672b0e;
case 6761236u:goto L672b14;
case 6761248u:goto L672b20;
case 6761253u:goto L672b25;
case 6761268u:goto L672b34;
case 6761272u:goto L672b38;
case 6761279u:goto L672b3f;
default:goto out_flags;}
L672a60:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6761056u);r4=p;}
r5=LD(u32,4,(8u+r4),6761057u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6761061u);r4=p;}
r6=LD(u32,4,(20u+r3),6761062u);
{u32 x=r6,y=(7244944u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6761071u);r4=p;}
if(zf)goto L672ac0;
L672a72:steps+=9;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r3),6761074u)))<<0)&255u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(0u+r0+(r0<<2));
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672ac0;
L672a89:steps+=2;
r0=r7;
{u32 t=6826160u,p=r4-4;ST(u32,4,p,6761104u,6761099u);r4=p;pc=t;goto out;}
L672a90:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6761107u);r4=p;}
if(!zf)goto L672aa7;
L672a96:steps+=2;
{u32 x=LD(u32,4,(7894324u),6761110u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7894324u),z,6761110u);}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6761122u,6761117u);r4=p;pc=t;goto out;}
L672aa2:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L672ab6;
L672aa7:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8127952u+(r6<<2));
{u32 t=6826048u,p=r4-4;ST(u32,4,p,6761142u,6761137u);r4=p;pc=t;goto out;}
L672ab6:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672ac0;
L672aba:steps+=2;
r0=LD(u32,4,(16u+r5),6761146u);
{u32 x=LD(u32,4,(60u+r0),6761149u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,6761149u);}
L672ac0:steps+=5;
r7=LD(u32,4,(32u+r3),6761152u);
r6=LD(u32,4,(16u+r3),6761155u);
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672b04;
L672acd:steps+=2;
r0=r7;
{u32 t=6826160u,p=r4-4;ST(u32,4,p,6761172u,6761167u);r4=p;pc=t;goto out;}
L672ad4:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6761175u);r4=p;}
if(!zf)goto L672aeb;
L672ada:steps+=2;
{u32 x=LD(u32,4,(7894324u),6761178u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7894324u),z,6761178u);}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6761190u,6761185u);r4=p;pc=t;goto out;}
L672ae6:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L672afa;
L672aeb:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8127952u+(r6<<2));
{u32 t=6826048u,p=r4-4;ST(u32,4,p,6761210u,6761205u);r4=p;pc=t;goto out;}
L672afa:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672b04;
L672afe:steps+=2;
r0=LD(u32,4,(16u+r5),6761214u);
{u32 x=LD(u32,4,(60u+r0),6761217u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,6761217u);}
L672b04:steps+=2;
r0=40u;
{u32 t=6826160u,p=r4-4;ST(u32,4,p,6761230u,6761225u);r4=p;pc=t;goto out;}
L672b0e:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6761233u);r4=p;}
if(!zf)goto L672b25;
L672b14:steps+=2;
{u32 x=LD(u32,4,(7894324u),6761236u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7894324u),z,6761236u);}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6761248u,6761243u);r4=p;pc=t;goto out;}
L672b20:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L672b34;
L672b25:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8127952u+(r6<<2));
{u32 t=6826048u,p=r4-4;ST(u32,4,p,6761268u,6761263u);r4=p;pc=t;goto out;}
L672b34:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672b3f;
L672b38:steps+=2;
r0=LD(u32,4,(16u+r5),6761272u);
{u32 x=LD(u32,4,(60u+r0),6761275u),y=(4294967256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,6761275u);}
L672b3f:steps+=4;
{u32 x=LD(u32,4,r4,6761279u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6761280u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6761281u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6761282u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f672b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6761296u:goto L672b50;
case 6761321u:goto L672b69;
case 6761333u:goto L672b75;
case 6761341u:goto L672b7d;
case 6761351u:goto L672b87;
case 6761364u:goto L672b94;
case 6761375u:goto L672b9f;
case 6761382u:goto L672ba6;
case 6761387u:goto L672bab;
case 6761391u:goto L672baf;
case 6761405u:goto L672bbd;
case 6761423u:goto L672bcf;
case 6761433u:goto L672bd9;
case 6761440u:goto L672be0;
case 6761444u:goto L672be4;
case 6761449u:goto L672be9;
case 6761456u:goto L672bf0;
case 6761464u:goto L672bf8;
case 6761495u:goto L672c17;
case 6761507u:goto L672c23;
case 6761509u:goto L672c25;
case 6761539u:goto L672c43;
case 6761548u:goto L672c4c;
case 6761555u:goto L672c53;
case 6761575u:goto L672c67;
default:goto out_flags;}
L672b50:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6761296u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(16u+r5),6761305u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6761308u);r4=p;}
r3=LD(u32,4,(12u+r5),6761309u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6761312u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6761313u);r4=p;}
r6=r3;
{u32 t=6758592u,p=r4-4;ST(u32,4,p,6761321u,6761316u);r4=p;pc=t;goto out;}
L672b69:steps+=4;
r7=r0;
{u32 x=LD(u32,4,(16u+r7),6761323u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,6761327u);
if(!zf)goto L672b87;
L672b75:steps+=2;
{u32 x=r7,y=(7244944u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672b87;
L672b7d:steps+=2;
{u32 x=LD(u8,1,(32u+r7),6761341u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672c25;
L672b87:steps+=4;
r0=LD(u32,4,(24u+r3),6761351u);
{u32 x=r0,y=(LD(u32,4,(20u+r3),6761354u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=4294967256u;
if((cf|zf))goto L672ba6;
L672b94:steps+=4;
{u32 x=LD(u32,4,(24u+r3),6761364u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r3),z,6761364u);}
r0=LD(u32,4,(24u+r3),6761367u);
{u32 x=LD(u32,4,(0u+r0),6761370u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672bab;
L672b9f:steps+=3;
r2=r0;
{u32 x=r2,y=(LD(u32,4,(20u+r3),6761377u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6761364u;goto out_flags;}goto L672b94;}
L672ba6:steps+=2;
{u32 x=LD(u32,4,(24u+r3),6761382u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r3),z,6761382u);}
goto L672baf;
L672bab:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L672bd9;
L672baf:steps+=5;
r6=LD(u32,4,(8u+r5),6761391u);
r7=LD(u32,4,(16u+r5),6761394u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6761397u);r4=p;}
r0=r3;
{u32 t=6760624u,p=r4-4;ST(u32,4,p,6761405u,6761400u);r4=p;pc=t;goto out;}
L672bbd:steps+=8;
r0=LD(u32,4,(20u+r5),6761405u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6761411u);r4=p;}
r1=r7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6761414u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6761415u);r4=p;}
r0=r3;
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6761423u,6761418u);r4=p;pc=t;goto out;}
L672bcf:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6761426u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6761427u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6761428u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6761431u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6761432u);r4+=4;goto out;}
L672bd9:steps+=2;
r0=r7;
{u32 t=6758592u,p=r4-4;ST(u32,4,p,6761440u,6761435u);r4=p;pc=t;goto out;}
L672be0:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672c17;
L672be4:steps+=2;
{u32 x=LD(u32,4,(36u+r0),6761444u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672bf8;
L672be9:steps+=1;
r4=(0u+r4);
L672bf0:steps+=3;
r0=LD(u32,4,(36u+r0),6761456u);
{u32 x=LD(u32,4,(36u+r0),6761459u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6761456u;goto out_flags;}goto L672bf0;}
L672bf8:steps+=11;
r2=LD(u32,4,(24u+r3),6761464u);
ST(u32,4,(36u+r0),r2,6761467u);
r0=LD(u32,4,(16u+r4),6761470u);
r6=r7;
r1=10u;
r7=r2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6761483u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6761483u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r0),r1,6761487u);
ST(u32,4,(16u+r0),r1,6761490u);
goto L672c23;
L672c17:steps+=4;
r2=LD(u32,4,(36u+r7),6761495u);
r0=LD(u32,4,(24u+r3),6761498u);
ST(u32,4,(36u+r0),r2,6761501u);
ST(u32,4,(36u+r7),r0,6761504u);
L672c23:steps+=1;
r7=r0;
L672c25:steps+=11;
r0=LD(u32,4,(16u+r5),6761509u);
r1=LD(u32,4,(8u+r0),6761512u);
ST(u32,4,(8u+r7),r1,6761515u);
r2=LD(u32,4,(12u+r0),6761518u);
ST(u32,4,(12u+r7),r2,6761521u);
r1=LD(u32,4,(0u+r0),6761524u);
r2=LD(u32,4,(20u+r5),6761526u);
ST(u32,4,(0u+r7),r1,6761529u);
ST(u32,4,(32u+r7),r2,6761531u);
{u32 x=LD(u32,4,(0u+r0),6761534u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L672c67;
L672c43:steps+=3;
r0=LD(u32,4,(8u+r0),6761539u);
{u32 x=LD(u8,1,(5u+r0),6761542u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672c67;
L672c4c:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(5u+r3),6761548u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672c67;
L672c53:steps+=7;
r1=LD(u32,4,(8u+r5),6761555u);
r1=LD(u32,4,(16u+r1),6761558u);
{u32 x=((r0>>0)&255u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r3),((r0>>0)&255u),6761563u);
r2=LD(u32,4,(36u+r1),6761566u);
ST(u32,4,(28u+r3),r2,6761569u);
ST(u32,4,(36u+r1),r3,6761572u);
L672c67:steps+=7;
r0=(16u+r7);
{u32 x=LD(u32,4,r4,6761578u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6761579u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6761580u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6761583u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6761584u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f672c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6761600u:goto L672c80;
case 6761607u:goto L672c87;
case 6761614u:goto L672c8e;
case 6761616u:goto L672c90;
case 6761622u:goto L672c96;
case 6761627u:goto L672c9b;
case 6761634u:goto L672ca2;
case 6761647u:goto L672caf;
case 6761652u:goto L672cb4;
case 6761669u:goto L672cc5;
case 6761676u:goto L672ccc;
default:goto out_flags;}
L672c80:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6761600u);r4=p;}
r3=LD(u32,4,(0u+r7),6761601u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672ccc;
L672c87:steps+=2;
r0=r7;
{u32 t=6758592u,p=r4-4;ST(u32,4,p,6761614u,6761609u);r4=p;pc=t;goto out;}
L672c8e:steps+=1;
r1=r0;
L672c90:steps+=3;
r0=LD(u32,4,(0u+r1),6761616u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L672cc5;
L672c96:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L672cb4;
L672c9b:steps+=1;
{pc=LD(u32,4,(6761684u+(r0<<2)),6761627u);if(steps>=X->end)goto out_flags;goto dispatch;}
L672ca2:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6761634u;if(X->exec(X->cpu,3,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6761634u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6761637u;if(X->exec(X->cpu,14,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6761637u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6761640u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6761640u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L672cc5;
L672caf:steps+=3;
r0=(16u+r1);
{u32 x=LD(u32,4,r4,6761650u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6761651u);r4+=4;goto out;}
L672cb4:steps+=7;
r0=LD(u32,4,(8u+r1),6761652u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r7),6761657u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
r0=r2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6761647u;goto out_flags;}goto L672caf;}
L672cc5:steps+=3;
r1=LD(u32,4,(36u+r1),6761669u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6761616u;goto out_flags;}goto L672c90;}
L672ccc:steps+=3;
r0=7246112u;
{u32 x=LD(u32,4,r4,6761681u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6761682u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f672cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6761712u:goto L672cf0;
case 6761716u:goto L672cf4;
case 6761721u:goto L672cf9;
case 6761730u:goto L672d02;
case 6761764u:goto L672d24;
case 6761769u:goto L672d29;
case 6761774u:goto L672d2e;
case 6761781u:goto L672d35;
case 6761787u:goto L672d3b;
default:goto out_flags;}
L672cf0:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L672d02;
L672cf4:steps+=2;
{u32 x=r7,y=(LD(u32,4,(32u+r6),6761716u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L672d02;
L672cf9:steps+=4;
r0=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(16u+r6),6761726u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6761729u);r4+=4;goto out;}
L672d02:steps+=13;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r6),6761730u)))<<0)&255u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6761733u);r4=p;}
r3=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r0=(4294967295u+r7);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(20u+r6),6761746u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6761755u;if(X->exec(X->cpu,1,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6761755u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,6761757u);r4+=4;r3=x;}
r0=(0u+r2+(r2<<2));
r0=(0u+r1+(r0<<3));
L672d24:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6761764u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L672d2e;
L672d29:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6761769u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672d3b;
L672d2e:steps+=3;
r0=LD(u32,4,(36u+r0),6761774u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6761764u;goto out_flags;}goto L672d24;}
L672d35:steps+=2;
r0=7246112u;
{pc=LD(u32,4,r4,6761786u);r4+=4;goto out;}
L672d3b:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6761790u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f672d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6761792u:goto L672d40;
case 6761824u:goto L672d60;
case 6761829u:goto L672d65;
case 6761836u:goto L672d6c;
case 6761842u:goto L672d72;
case 6761847u:goto L672d77;
case 6761853u:goto L672d7d;
case 6761859u:goto L672d83;
case 6761867u:goto L672d8b;
case 6761880u:goto L672d98;
case 6761887u:goto L672d9f;
case 6761894u:goto L672da6;
case 6761903u:goto L672daf;
case 6761912u:goto L672db8;
case 6761915u:goto L672dbb;
case 6761925u:goto L672dc5;
case 6761928u:goto L672dc8;
case 6761931u:goto L672dcb;
default:goto out_flags;}
L672d40:steps+=12;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r3),6761792u)))<<0)&255u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(20u+r3),6761802u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6761805u);r4=p;}
r5=LD(u32,4,(8u+r4),6761806u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r5),6761813u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6761816u);r4=p;}
r0=(0u+r0+(r0<<2));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6761820u);r4=p;}
r7=(0u+r1+(r0<<3));
L672d60:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6761824u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L672d9f;
L672d65:steps+=3;
r6=LD(u32,4,(8u+r7),6761829u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672dcb;
L672d6c:steps+=2;
{u32 x=LD(u8,1,(7u+r3),6761836u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L672d9f;
L672d72:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6761842u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672dcb;
L672d77:steps+=2;
{u32 x=LD(u32,4,(16u+r7),6761847u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L672d83;
L672d7d:steps+=2;
{u32 x=LD(u8,1,(32u+r7),6761853u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672d9f;
L672d83:steps+=3;
r2=LD(u32,4,(8u+r6),6761859u);
{u32 x=r2,y=(LD(u32,4,(8u+r5),6761862u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L672d9f;
L672d8b:steps+=5;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6761870u);r4=p;}
r1=(24u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6761874u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,6761880u,6761875u);r4=p;pc=t;goto out;}
L672d98:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672daf;
L672d9f:steps+=3;
r7=LD(u32,4,(36u+r7),6761887u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6761824u;goto out_flags;}goto L672d60;}
L672da6:steps+=5;
{u32 x=LD(u32,4,r4,6761894u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6761895u);r4+=4;r6=x;}
r0=7246112u;
{u32 x=LD(u32,4,r4,6761901u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6761902u);r4+=4;goto out;}
L672daf:steps+=4;
r0=LD(u32,4,(16u+r6),6761903u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672dbb;
L672db8:steps+=1;
ST(u32,4,(16u+r0),r1,6761912u);
L672dbb:steps+=4;
ST(u32,4,(16u+r6),r5,6761915u);
r0=LD(u32,4,(16u+r5),6761918u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672dc8;
L672dc5:steps+=1;
ST(u32,4,(16u+r0),r1,6761925u);
L672dc8:steps+=1;
ST(u32,4,(16u+r5),r6,6761928u);
L672dcb:steps+=5;
r0=(16u+r7);
{u32 x=LD(u32,4,r4,6761934u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6761935u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6761936u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6761937u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f672de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6761952u:goto L672de0;
case 6761989u:goto L672e05;
case 6761994u:goto L672e0a;
case 6762001u:goto L672e11;
case 6762007u:goto L672e17;
case 6762012u:goto L672e1c;
case 6762018u:goto L672e22;
case 6762024u:goto L672e28;
case 6762032u:goto L672e30;
case 6762045u:goto L672e3d;
case 6762052u:goto L672e44;
case 6762059u:goto L672e4b;
case 6762069u:goto L672e55;
case 6762077u:goto L672e5d;
case 6762082u:goto L672e62;
case 6762130u:goto L672e92;
case 6762138u:goto L672e9a;
case 6762143u:goto L672e9f;
case 6762151u:goto L672ea7;
case 6762161u:goto L672eb1;
case 6762166u:goto L672eb6;
case 6762173u:goto L672ebd;
case 6762176u:goto L672ec0;
case 6762186u:goto L672eca;
case 6762189u:goto L672ecd;
default:goto out_flags;}
L672de0:steps+=14;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6761952u);r4=p;}
r3=LD(u32,4,(8u+r4),6761953u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r3),6761957u)))<<0)&255u);
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(20u+r3),6761967u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6761970u);r4=p;}
r5=LD(u32,4,(16u+r4),6761971u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r5),6761978u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6761981u);r4=p;}
r0=(0u+r0+(r0<<2));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6761985u);r4=p;}
r6=(0u+r1+(r0<<3));
L672e05:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6761989u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L672e44;
L672e0a:steps+=3;
r7=LD(u32,4,(8u+r6),6761994u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672e55;
L672e11:steps+=2;
{u32 x=LD(u8,1,(7u+r3),6762001u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L672e44;
L672e17:steps+=2;
{u32 x=LD(u32,4,(16u+r7),6762007u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672e92;
L672e1c:steps+=2;
{u32 x=LD(u32,4,(16u+r6),6762012u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L672e28;
L672e22:steps+=2;
{u32 x=LD(u8,1,(32u+r6),6762018u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672e44;
L672e28:steps+=3;
r2=LD(u32,4,(8u+r7),6762024u);
{u32 x=r2,y=(LD(u32,4,(8u+r5),6762027u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L672e44;
L672e30:steps+=5;
r0=(24u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6762035u);r4=p;}
r1=(24u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6762039u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,6762045u,6762040u);r4=p;pc=t;goto out;}
L672e3d:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672ea7;
L672e44:steps+=3;
r6=LD(u32,4,(36u+r6),6762052u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6761989u;goto out_flags;}goto L672e05;}
L672e4b:steps+=6;
{u32 x=LD(u32,4,r4,6762059u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6762060u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6762061u);r4+=4;r5=x;}
r0=7246112u;
{u32 x=LD(u32,4,r4,6762067u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6762068u);r4+=4;goto out;}
L672e55:steps+=3;
r0=LD(u32,4,(28u+r4),6762069u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672e62;
L672e5d:steps+=2;
r2=LD(u32,4,(32u+r6),6762077u);
ST(u32,4,(0u+r0),r2,6762080u);
L672e62:steps+=19;
r1=r6;
{u32 x=r1,y=(LD(u32,4,(20u+r3),6762084u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6762092u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6762092u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(8u+r3),6762094u);
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(8202684u),6762116u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8202684u),z,6762116u);}
{u32 x=LD(u32,4,r4,6762122u);r4+=4;r7=x;}
r0=(16u+r6);
{u32 x=LD(u32,4,r4,6762126u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6762127u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6762128u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6762129u);r4+=4;goto out;}
L672e92:steps+=3;
r0=LD(u32,4,(28u+r4),6762130u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672e9f;
L672e9a:steps+=2;
r2=LD(u32,4,(32u+r6),6762138u);
ST(u32,4,(0u+r0),r2,6762141u);
L672e9f:steps+=6;
{u32 x=LD(u32,4,r4,6762143u);r4+=4;r7=x;}
r0=(16u+r6);
{u32 x=LD(u32,4,r4,6762147u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6762148u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6762149u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6762150u);r4+=4;goto out;}
L672ea7:steps+=4;
r0=LD(u32,4,(28u+r4),6762151u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672eb6;
L672eb1:steps+=2;
r2=LD(u32,4,(32u+r6),6762161u);
ST(u32,4,(0u+r0),r2,6762164u);
L672eb6:steps+=3;
r0=LD(u32,4,(16u+r7),6762166u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672ec0;
L672ebd:steps+=1;
ST(u32,4,(16u+r0),r1,6762173u);
L672ec0:steps+=4;
ST(u32,4,(16u+r7),r5,6762176u);
r0=LD(u32,4,(16u+r5),6762179u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672ecd;
L672eca:steps+=1;
ST(u32,4,(16u+r0),r1,6762186u);
L672ecd:steps+=7;
ST(u32,4,(16u+r5),r7,6762189u);
{u32 x=LD(u32,4,r4,6762192u);r4+=4;r7=x;}
r0=(16u+r6);
{u32 x=LD(u32,4,r4,6762196u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6762197u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6762198u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6762199u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f672ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6762208u:goto L672ee0;
case 6762222u:goto L672eee;
case 6762227u:goto L672ef3;
case 6762241u:goto L672f01;
case 6762247u:goto L672f07;
case 6762252u:goto L672f0c;
case 6762256u:goto L672f10;
case 6762267u:goto L672f1b;
case 6762274u:goto L672f22;
case 6762288u:goto L672f30;
case 6762294u:goto L672f36;
case 6762302u:goto L672f3e;
default:goto out_flags;}
L672ee0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6762208u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6762209u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6762210u);r4=p;}
r7=r1;
r1=LD(u32,4,(0u+r7),6762213u);
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=r2;
if(zf)goto L672f22;
L672eee:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L672f10;
L672ef3:steps+=3;
{u32 x=LD(u32,4,(8202684u),6762227u),y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8202684u),z,6762227u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672f07;
L672f01:steps+=1;
ST(u32,4,(0u+r0),0u,6762241u);
L672f07:steps+=1;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,6762252u,6762247u);r4=p;pc=t;goto out;}
L672f0c:steps+=4;
{u32 x=LD(u32,4,r4,6762252u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6762253u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6762254u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6762255u);r4+=4;goto out;}
L672f10:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6762256u);r4=p;}
r0=LD(u32,4,(8u+r7),6762257u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6762260u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6762261u);r4=p;}
{u32 t=6761952u,p=r4-4;ST(u32,4,p,6762267u,6762262u);r4=p;pc=t;goto out;}
L672f1b:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6762270u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6762271u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6762272u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6762273u);r4+=4;goto out;}
L672f22:steps+=3;
{u32 x=LD(u32,4,(8202684u),6762274u),y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8202684u),z,6762274u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L672f36;
L672f30:steps+=1;
ST(u32,4,(0u+r0),0u,6762288u);
L672f36:steps+=2;
r7=LD(u32,4,(8u+r7),6762294u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6762302u,6762297u);r4=p;pc=t;goto out;}
L672f3e:steps+=4;
{u32 x=LD(u32,4,r4,6762302u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6762303u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6762304u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6762305u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f672f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6762320u:goto L672f50;
case 6762339u:goto L672f63;
case 6762344u:goto L672f68;
case 6762351u:goto L672f6f;
case 6762353u:goto L672f71;
case 6762364u:goto L672f7c;
case 6762369u:goto L672f81;
case 6762377u:goto L672f89;
case 6762388u:goto L672f94;
case 6762395u:goto L672f9b;
case 6762407u:goto L672fa7;
case 6762412u:goto L672fac;
case 6762426u:goto L672fba;
case 6762436u:goto L672fc4;
case 6762441u:goto L672fc9;
case 6762444u:goto L672fcc;
case 6762458u:goto L672fda;
case 6762461u:goto L672fdd;
default:goto out_flags;}
L672f50:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6762320u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6762321u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6762322u);r4=p;}
r5=LD(u32,4,(20u+r4),6762323u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6762327u);r4=p;}
r6=r0;
r0=LD(u32,4,(0u+r5),6762330u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6762336u);r4=p;}
if(zf)goto L672f81;
L672f63:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L672f71;
L672f68:steps+=2;
r7=r5;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,6762351u,6762346u);r4=p;pc=t;goto out;}
L672f6f:steps+=1;
goto L672f89;
L672f71:steps+=4;
r0=LD(u32,4,(8u+r5),6762353u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6762356u);r4=p;}
r3=r6;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6762364u,6762359u);r4=p;pc=t;goto out;}
L672f7c:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L672f89;
L672f81:steps+=2;
r7=LD(u32,4,(8u+r5),6762369u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6762377u,6762372u);r4=p;pc=t;goto out;}
L672f89:steps+=3;
{u32 x=r0,y=(7246112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(6u+r6),0u,6762382u);
if(!zf)goto L672fdd;
L672f94:steps+=3;
r0=LD(u32,4,(0u+r5),6762388u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L672fa7;
L672f9b:steps+=4;
r1=LD(u32,4,(24u+r4),6762395u);
{u32 x=7426340u,p=r4-4;ST(u32,4,p,x,6762399u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6762404u);r4=p;}
goto L672fc4;
L672fa7:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L672fcc;
L672fac:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6762412u;if(X->exec(X->cpu,3,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6762412u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6762415u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6762415u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6762417u;if(X->exec(X->cpu,19,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6762417u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6762419u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6762419u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L672fcc;
L672fba:steps+=3;
r2=LD(u32,4,(24u+r4),6762426u);
{u32 x=7426360u,p=r4-4;ST(u32,4,p,x,6762430u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6762435u);r4=p;}
L672fc4:steps+=1;
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6762441u,6762436u);r4=p;pc=t;goto out;}
L672fc9:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L672fcc:steps+=6;
r0=LD(u32,4,(24u+r4),6762444u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6762448u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6762450u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6762451u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6762452u);r4=p;}
{u32 t=6761296u,p=r4-4;ST(u32,4,p,6762458u,6762453u);r4=p;pc=t;goto out;}
L672fda:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L672fdd:steps+=6;
{u32 x=LD(u32,4,r4,6762461u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6762462u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6762463u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6762464u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6762465u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6762466u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f672ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6762480u:goto L672ff0;
case 6762496u:goto L673000;
case 6762507u:goto L67300b;
case 6762514u:goto L673012;
case 6762521u:goto L673019;
case 6762527u:goto L67301f;
case 6762534u:goto L673026;
case 6762539u:goto L67302b;
case 6762553u:goto L673039;
case 6762558u:goto L67303e;
case 6762564u:goto L673044;
case 6762567u:goto L673047;
case 6762588u:goto L67305c;
case 6762591u:goto L67305f;
default:goto out_flags;}
L672ff0:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6762480u);r4=p;}
r5=LD(u32,4,(8u+r4),6762481u);
r0=r3;
r1=r7;
r2=r6;
{u32 t=6762208u,p=r4-4;ST(u32,4,p,6762496u,6762491u);r4=p;pc=t;goto out;}
L673000:steps+=3;
{u32 x=r0,y=(7246112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(6u+r6),0u,6762501u);
if(!zf)goto L67305f;
L67300b:steps+=2;
{u32 x=LD(u8,1,(12u+r4),6762507u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L673019;
L673012:steps+=3;
r0=7246112u;
{u32 x=LD(u32,4,r4,6762519u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6762520u);r4+=4;goto out;}
L673019:steps+=3;
r0=LD(u32,4,(0u+r7),6762521u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L673026;
L67301f:steps+=2;
{u32 x=7426340u,p=r4-4;ST(u32,4,p,x,6762527u);r4=p;}
goto L67303e;
L673026:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L673047;
L67302b:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6762539u;if(X->exec(X->cpu,3,68040871903240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6762539u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6762542u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6762542u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6762544u;if(X->exec(X->cpu,19,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6762544u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6762546u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6762546u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L673047;
L673039:steps+=1;
{u32 x=7426360u,p=r4-4;ST(u32,4,p,x,6762553u);r4=p;}
L67303e:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6762558u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6762564u,6762559u);r4=p;pc=t;goto out;}
L673044:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L673047:steps+=7;
r0=LD(u32,4,(0u+r3),6762567u);
{u32 x=LD(u32,4,(8202684u),6762569u),y=(2147483647u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8202684u),z,6762569u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6762579u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6762580u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6762581u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6762582u);r4=p;}
{u32 t=6761296u,p=r4-4;ST(u32,4,p,6762588u,6762583u);r4=p;pc=t;goto out;}
L67305c:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67305f:steps+=2;
{u32 x=LD(u32,4,r4,6762591u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6762592u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f673070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6762608u:goto L673070;
case 6762626u:goto L673082;
case 6762631u:goto L673087;
case 6762638u:goto L67308e;
case 6762640u:goto L673090;
case 6762651u:goto L67309b;
case 6762656u:goto L6730a0;
case 6762664u:goto L6730a8;
case 6762675u:goto L6730b3;
case 6762682u:goto L6730ba;
case 6762694u:goto L6730c6;
case 6762699u:goto L6730cb;
case 6762713u:goto L6730d9;
case 6762723u:goto L6730e3;
case 6762728u:goto L6730e8;
case 6762731u:goto L6730eb;
case 6762748u:goto L6730fc;
case 6762751u:goto L6730ff;
default:goto out_flags;}
L673070:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6762608u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6762609u);r4=p;}
r5=LD(u32,4,(16u+r4),6762610u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6762614u);r4=p;}
r6=r0;
r0=LD(u32,4,(0u+r5),6762617u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6762623u);r4=p;}
if(zf)goto L6730a0;
L673082:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L673090;
L673087:steps+=2;
r7=r5;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,6762638u,6762633u);r4=p;pc=t;goto out;}
L67308e:steps+=1;
goto L6730a8;
L673090:steps+=4;
r0=LD(u32,4,(8u+r5),6762640u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6762643u);r4=p;}
r3=r6;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6762651u,6762646u);r4=p;pc=t;goto out;}
L67309b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6730a8;
L6730a0:steps+=2;
r7=LD(u32,4,(8u+r5),6762656u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6762664u,6762659u);r4=p;pc=t;goto out;}
L6730a8:steps+=3;
{u32 x=r0,y=(7246112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(6u+r6),0u,6762669u);
if(!zf)goto L6730ff;
L6730b3:steps+=3;
r0=LD(u32,4,(0u+r5),6762675u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6730c6;
L6730ba:steps+=4;
r1=LD(u32,4,(20u+r4),6762682u);
{u32 x=7426340u,p=r4-4;ST(u32,4,p,x,6762686u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6762691u);r4=p;}
goto L6730e3;
L6730c6:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6730eb;
L6730cb:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6762699u;if(X->exec(X->cpu,3,67491116089352ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6762699u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6762702u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6762702u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6762704u;if(X->exec(X->cpu,19,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6762704u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6762706u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6762706u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L6730eb;
L6730d9:steps+=3;
r2=LD(u32,4,(20u+r4),6762713u);
{u32 x=7426360u,p=r4-4;ST(u32,4,p,x,6762717u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6762722u);r4=p;}
L6730e3:steps+=1;
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6762728u,6762723u);r4=p;pc=t;goto out;}
L6730e8:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6730eb:steps+=7;
r0=LD(u32,4,(28u+r4),6762731u);
r1=LD(u32,4,(20u+r4),6762735u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6762739u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6762740u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6762741u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6762742u);r4=p;}
{u32 t=6761296u,p=r4-4;ST(u32,4,p,6762748u,6762743u);r4=p;pc=t;goto out;}
L6730fc:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6730ff:steps+=5;
{u32 x=LD(u32,4,r4,6762751u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6762752u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6762753u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6762754u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6762755u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f673110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6762768u:goto L673110;
case 6762784u:goto L673120;
case 6762788u:goto L673124;
case 6762793u:goto L673129;
case 6762803u:goto L673133;
case 6762835u:goto L673153;
case 6762840u:goto L673158;
case 6762845u:goto L67315d;
case 6762852u:goto L673164;
case 6762859u:goto L67316b;
case 6762864u:goto L673170;
case 6762874u:goto L67317a;
case 6762879u:goto L67317f;
case 6762883u:goto L673183;
case 6762886u:goto L673186;
case 6762891u:goto L67318b;
case 6762903u:goto L673197;
case 6762915u:goto L6731a3;
case 6762920u:goto L6731a8;
case 6762928u:goto L6731b0;
case 6762938u:goto L6731ba;
case 6762943u:goto L6731bf;
case 6762950u:goto L6731c6;
case 6762952u:goto L6731c8;
case 6762959u:goto L6731cf;
default:goto out_flags;}
L673110:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6762768u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6762769u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6762770u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6762773u);r4=p;}
r6=r1;
r5=(4294967295u+r3);
goto L673120;
L673120:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L673133;
L673124:steps+=2;
{u32 x=r3,y=(LD(u32,4,(32u+r6),6762788u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L673133;
L673129:steps+=4;
r0=r3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(16u+r6),6762798u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L673186;
L673133:steps+=11;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r6),6762803u)))<<0)&255u);
r7=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=(4294967295u+r3);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(20u+r6),6762818u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6762827u;if(X->exec(X->cpu,1,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6762827u;}LOAD_REGS;LOAD_FLAGS;
r0=(0u+r2+(r2<<2));
r0=(0u+r1+(r0<<3));
L673153:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6762835u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67315d;
L673158:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6762840u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L673183;
L67315d:steps+=3;
r0=LD(u32,4,(36u+r0),6762845u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6762835u;goto out_flags;}goto L673153;}
L673164:steps+=3;
r2=(4294967295u+r3);
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6731cf;
L67316b:steps+=1;
goto L673170;
L673170:steps+=3;
r7=(0u+r3+(r5<<0));
{u32 k=(1u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6762874u,6762869u);r4=p;pc=t;goto out;}
L67317a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6762874u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6731c6;
L67317f:steps+=2;
r3=r7;
goto L6731c8;
L673183:steps+=1;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L673186:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6762886u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6762852u;goto out_flags;}goto L673164;}
L67318b:steps+=4;
r5=r3;
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(2147483645u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=6762784u;goto out_flags;}goto L673120;}
L673197:steps+=3;
r3=1u;
r7=r3;
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6762915u,6762910u);r4=p;pc=t;goto out;}
L6731a3:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6762915u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6731bf;
L6731a8:steps+=1;
goto L6731b0;
L6731b0:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r3;
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6762938u,6762933u);r4=p;pc=t;goto out;}
L6731ba:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6762938u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6762928u;goto out_flags;}goto L6731b0;}
L6731bf:steps+=6;
{u32 x=LD(u32,4,r4,6762943u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6762944u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6762945u);r4+=4;r5=x;}
r0=r3;
{u32 x=LD(u32,4,r4,6762948u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6762949u);r4+=4;goto out;}
L6731c6:steps+=1;
r5=r7;
L6731c8:steps+=3;
r0=(4294967295u+r3);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6762864u;goto out_flags;}goto L673170;}
L6731cf:steps+=6;
{u32 x=LD(u32,4,r4,6762959u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6762960u);r4+=4;r6=x;}
r0=(1u+r5);
{u32 x=LD(u32,4,r4,6762964u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6762965u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6762966u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6731e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6762976u:goto L6731e0;
case 6762984u:goto L6731e8;
case 6762999u:goto L6731f7;
case 6763006u:goto L6731fe;
case 6763008u:goto L673200;
case 6763025u:goto L673211;
case 6763029u:goto L673215;
case 6763031u:goto L673217;
case 6763040u:goto L673220;
case 6763041u:goto L673221;
case 6763043u:goto L673223;
case 6763045u:goto L673225;
case 6763054u:goto L67322e;
default:goto out_flags;}
L6731e0:steps+=4;
r0=LD(u32,4,(32u+r1),6762976u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6762981u);r4=p;}
if((cf|zf))goto L673225;
L6731e8:steps+=5;
r6=LD(u32,4,(16u+r1),6762984u);
r2=r0;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(4294967280u+r2+(r6<<0)),6762992u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L673225;
L6731f7:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L673221;
L6731fe:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6763006u);r4=p;}

L673200:steps+=6;
r1=(0u+r2+(r0<<0));
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=r1;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=LD(u32,4,(4294967280u+r7+(r6<<0)),6763018u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L673215;
L673211:steps+=2;
r0=r1;
goto L673217;
L673215:steps+=1;
r2=r1;
L673217:steps+=4;
r1=r0;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6763008u;goto out_flags;}goto L673200;}
L673220:steps+=1;
{u32 x=LD(u32,4,r4,6763040u);r4+=4;r7=x;}
L673221:steps+=1;
r0=r2;
L673223:steps+=2;
{u32 x=LD(u32,4,r4,6763043u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6763044u);r4+=4;goto out;}
L673225:steps+=2;
{u32 x=LD(u32,4,(20u+r1),6763045u),y=(7244944u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6763043u;goto out_flags;}goto L673223;}
L67322e:steps+=2;
{u32 x=LD(u32,4,r4,6763054u);r4+=4;r6=x;}
{pc=6762768u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f673240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6763072u:goto L673240;
case 6763083u:goto L67324b;
case 6763090u:goto L673252;
case 6763112u:goto L673268;
case 6763126u:goto L673276;
case 6763148u:goto L67328c;
case 6763162u:goto L67329a;
case 6763185u:goto L6732b1;
case 6763216u:goto L6732d0;
case 6763223u:goto L6732d7;
case 6763240u:goto L6732e8;
case 6763249u:goto L6732f1;
case 6763259u:goto L6732fb;
default:goto out_flags;}
L673240:steps+=5;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6763078u);r4=p;}
r6=r1;
if(!(cf|zf))goto L6732b1;
L67324b:steps+=1;
{pc=LD(u32,4,(6763196u+(r0<<2)),6763083u);if(steps>=X->end)goto out_flags;goto dispatch;}
L673252:steps+=5;
{u32 x=7424140u,p=r4-4;ST(u32,4,p,x,6763090u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6763095u);r4=p;}
r0=17u;
ST(u32,4,(0u+r6),5u,6763101u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6763112u,6763107u);r4=p;pc=t;goto out;}
L673268:steps+=6;
ST(u32,4,(8u+r6),r0,6763112u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r7),r6,6763121u);
{u32 x=LD(u32,4,r4,6763124u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6763125u);r4+=4;goto out;}
L673276:steps+=5;
{u32 x=7426380u,p=r4-4;ST(u32,4,p,x,6763126u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6763131u);r4=p;}
r0=23u;
ST(u32,4,(0u+r6),5u,6763137u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6763148u,6763143u);r4=p;pc=t;goto out;}
L67328c:steps+=6;
ST(u32,4,(8u+r6),r0,6763148u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r7),r6,6763157u);
{u32 x=LD(u32,4,r4,6763160u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6763161u);r4+=4;goto out;}
L67329a:steps+=8;
r0=LD(u32,4,(8u+r7),6763162u);
r1=LD(u32,4,(4294967280u+r0),6763165u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r1,6763171u);
r2=LD(u32,4,(8u+r0),6763173u);
ST(u32,4,(8u+r6),r2,6763176u);
r0=LD(u32,4,(12u+r0),6763179u);
ST(u32,4,(12u+r6),r0,6763182u);
L6732b1:steps+=4;
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r7),r6,6763188u);
{u32 x=LD(u32,4,r4,6763191u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6763192u);r4+=4;goto out;}
L6732d0:steps+=3;
r0=LD(u32,4,(88u+r1),6763216u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6732e8;
L6732d7:steps+=6;
ST(u32,4,(68u+r0),r2,6763223u);
r0=LD(u32,4,(88u+r1),6763226u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6763229u);r4=p;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6763234u);r4=p;}
{u32 t=6917728u,p=r4-4;ST(u32,4,p,6763240u,6763235u);r4=p;pc=t;goto out;}
L6732e8:steps+=4;
r2=LD(u32,4,(16u+r1),6763240u);
r0=LD(u32,4,(80u+r2),6763243u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6763246u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6763249u,6763247u);r4=p;pc=t;goto out;}
L6732f1:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6763252u);r4=p;}
{u32 t=6900821u,p=r4-4;ST(u32,4,p,6763259u,6763254u);r4=p;pc=t;goto out;}
L6732fb:steps+=1;
X->fpc=6763259u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f673300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6763264u:goto L673300;
case 6763304u:goto L673328;
case 6763311u:goto L67332f;
case 6763322u:goto L67333a;
case 6763339u:goto L67334b;
default:goto out_flags;}
L673300:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6763264u);r4=p;}
r5=r4;
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),6763270u);
r1=LD(u32,4,(88u+r0),6763273u);
r2=(4294967220u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6763279u);r4=p;}
ST(u32,4,(88u+r0),r2,6763280u);
r0=(4294967224u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6763286u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6763288u);r4=p;}
ST(u32,4,(4294967288u+r5),0u,6763289u);
ST(u32,4,(4294967220u+r5),r1,6763296u);
{u32 t=7031440u,p=r4-4;ST(u32,4,p,6763304u,6763299u);r4=p;pc=t;goto out;}
L673328:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67334b;
L67332f:steps+=5;
r1=LD(u32,4,(16u+r5),6763311u);
r6=LD(u32,4,(8u+r5),6763314u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6763317u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6763318u);r4=p;}
{u32 t=LD(u32,4,(12u+r5),6763319u),p=r4-4;ST(u32,4,p,6763322u,6763319u);r4=p;pc=t;goto out;}
L67333a:steps+=8;
r2=LD(u32,4,(4294967220u+r5),6763322u);
r0=LD(u32,4,(4294967288u+r5),6763325u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(88u+r6),r2,6763331u);
{u32 x=LD(u32,4,r4,6763334u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6763337u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6763338u);r4+=4;goto out;}
L67334b:steps+=8;
r0=LD(u32,4,(8u+r5),6763339u);
r1=LD(u32,4,(4294967220u+r5),6763342u);
ST(u32,4,(88u+r0),r1,6763345u);
r0=LD(u32,4,(4294967288u+r5),6763348u);
{u32 x=LD(u32,4,r4,6763351u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6763354u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6763355u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f673360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6763360u:goto L673360;
case 6763391u:goto L67337f;
case 6763422u:goto L67339e;
case 6763427u:goto L6733a3;
default:goto out_flags;}
L673360:steps+=11;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6763360u);r4=p;}
r6=r0;
r0=LD(u32,4,(32u+r6),6763363u);
r1=LD(u32,4,(28u+r6),6763366u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6763372u);r4=p;}
r7=4096u;
{u32 x=LD(u16,2,(44u+r6),6763378u),y=(((r7>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r2=(4294967280u+r0+(r1<<0));
ST(u32,4,(24u+r6),r2,6763386u);
if((cf|zf))goto L6733a3;
L67337f:steps+=11;
r1=LD(u32,4,(20u+r6),6763391u);
{u32 x=r1,y=(LD(u32,4,(40u+r6),6763394u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6763402u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6763402u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=(1u+r2+(r0<<0));
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6733a3;
L67339e:steps+=1;
{u32 t=6763632u,p=r4-4;ST(u32,4,p,6763427u,6763422u);r4=p;pc=t;goto out;}
L6733a3:steps+=3;
{u32 x=LD(u32,4,r4,6763427u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6763428u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6763429u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6733b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6763440u:goto L6733b0;
case 6763465u:goto L6733c9;
case 6763472u:goto L6733d0;
case 6763495u:goto L6733e7;
case 6763503u:goto L6733ef;
case 6763504u:goto L6733f0;
case 6763546u:goto L67341a;
default:goto out_flags;}
L6733b0:steps+=10;
r1=LD(u32,4,(8u+r0),6763440u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(28u+r0),6763451u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6763454u);r4=p;}
ST(u32,4,(8u+r0),r1,6763455u);
r1=LD(u32,4,(80u+r0),6763458u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6733e7;
L6733c9:steps+=1;
r4=(0u+r4);
L6733d0:steps+=9;
r6=LD(u32,4,(8u+r1),6763472u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(28u+r0),6763483u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(8u+r1),r6,6763486u);
r1=LD(u32,4,(0u+r1),6763489u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6763472u;goto out_flags;}goto L6733d0;}
L6733e7:steps+=3;
r1=LD(u32,4,(40u+r0),6763495u);
{u32 x=r1,y=(LD(u32,4,(20u+r0),6763498u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L67341a;
L6733ef:steps+=1;

L6733f0:steps+=15;
r6=LD(u32,4,(4u+r1),6763504u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(28u+r0),6763515u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4294967272u+r1),r6,6763521u);
r6=LD(u32,4,(4294967268u+r1),6763524u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(28u+r0),6763535u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4294967268u+r1),r6,6763538u);
{u32 x=r1,y=(LD(u32,4,(20u+r0),6763541u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=6763504u;goto out_flags;}goto L6733f0;}
L67341a:steps+=5;
r2=LD(u32,4,(20u+r0),6763546u);
r1=LD(u32,4,(0u+r2),6763549u);
ST(u32,4,(12u+r0),r1,6763551u);
{u32 x=LD(u32,4,r4,6763554u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6763555u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f673430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6763568u:goto L673430;
case 6763593u:goto L673449;
default:goto out_flags;}
L673430:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6763568u);r4=p;}
r3=LD(u32,4,(32u+r6),6763569u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6763572u);r4=p;}
r5=LD(u32,4,(28u+r6),6763573u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6763576u);r4=p;}
r7=r0;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6763585u);r4=p;}
r1=r5;
{u32 t=6816016u,p=r4-4;ST(u32,4,p,6763593u,6763588u);r4=p;pc=t;goto out;}
L673449:steps+=13;
ST(u32,4,(32u+r6),r7,6763593u);
{u32 x=r7,y=(4294967290u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r6),r7,6763607u);
{u32 x=LD(u32,4,r4,6763610u);r4+=4;r7=x;}
r2=r5;
{u32 x=LD(u32,4,r4,6763613u);r4+=4;r5=x;}
ST(u32,4,(28u+r6),r0,6763614u);
r0=r6;
{u32 x=LD(u32,4,r4,6763619u);r4+=4;r3=x;}
{pc=6763440u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f673470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6763632u:goto L673470;
case 6763675u:goto L67349b;
default:goto out_flags;}
L673470:steps+=15;
r1=LD(u16,2,(44u+r6),6763632u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6763636u);r4=p;}
r3=(0u+(r1<<3));
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(0u+(r7<<3));
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6763655u);r4=p;}
r5=LD(u32,4,(40u+r6),6763656u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6763667u);r4=p;}
r1=r5;
{u32 t=6816016u,p=r4-4;ST(u32,4,p,6763675u,6763670u);r4=p;pc=t;goto out;}
L67349b:steps+=25;
r1=LD(u32,4,(20u+r6),6763675u);
r3=r0;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6763687u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6763687u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(0u+(r0<<3));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(0u+r3+(r1<<2));
r0=((r7>>0)&65535u);
r1=(0u+(r0<<3));
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r6),r2,6763728u);
r2=(0u+r3+(r1<<2));
{u32 x=LD(u32,4,r4,6763734u);r4+=4;r5=x;}
ST(u32,4,(40u+r6),r3,6763735u);
ST(u16,2,(44u+r6),((r7>>0)&65535u),6763738u);
ST(u32,4,(36u+r6),r2,6763742u);
{u32 x=LD(u32,4,r4,6763745u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6763746u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6734f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6763760u:goto L6734f0;
case 6763776u:goto L673500;
case 6763779u:goto L673503;
case 6763792u:goto L673510;
case 6763824u:goto L673530;
default:goto out_flags;}
L6734f0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6763760u);r4=p;}
r3=LD(u32,4,(32u+r6),6763761u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6763766u);r4=p;}
r5=LD(u32,4,(28u+r6),6763767u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6763770u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6763771u);r4=p;}
r1=r5;
if(!((sf^of)|zf))goto L673530;
L673500:steps+=1;
r7=(0u+r3+(r3<<0));
L673503:steps+=4;
r0=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 t=6816016u,p=r4-4;ST(u32,4,p,6763792u,6763787u);r4=p;pc=t;goto out;}
L673510:steps+=13;
ST(u32,4,(32u+r6),r7,6763792u);
{u32 x=r7,y=(4294967290u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r6),r7,6763806u);
{u32 x=LD(u32,4,r4,6763809u);r4+=4;r7=x;}
r2=r5;
{u32 x=LD(u32,4,r4,6763812u);r4+=4;r5=x;}
ST(u32,4,(28u+r6),r0,6763813u);
r0=r6;
{u32 x=LD(u32,4,r4,6763818u);r4+=4;r3=x;}
{pc=6763440u;goto out_flags;}
L673530:steps+=2;
r7=(5u+r3+(r0<<0));
{if(steps>=X->end){pc=6763779u;goto out_flags;}goto L673503;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f673540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6763840u:goto L673540;
case 6763870u:goto L67355e;
case 6763889u:goto L673571;
case 6763896u:goto L673578;
case 6763899u:goto L67357b;
case 6763904u:goto L673580;
case 6763922u:goto L673592;
case 6763932u:goto L67359c;
case 6763949u:goto L6735ad;
case 6763968u:goto L6735c0;
case 6763972u:goto L6735c4;
case 6763985u:goto L6735d1;
case 6763990u:goto L6735d6;
case 6763999u:goto L6735df;
case 6764048u:goto L673610;
case 6764053u:goto L673615;
case 6764058u:goto L67361a;
case 6764065u:goto L673621;
case 6764067u:goto L673623;
case 6764074u:goto L67362a;
case 6764081u:goto L673631;
case 6764111u:goto L67364f;
case 6764118u:goto L673656;
case 6764161u:goto L673681;
case 6764185u:goto L673699;
case 6764206u:goto L6736ae;
case 6764249u:goto L6736d9;
case 6764268u:goto L6736ec;
case 6764271u:goto L6736ef;
case 6764284u:goto L6736fc;
case 6764315u:goto L67371b;
default:goto out_flags;}
L673540:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6763840u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6763849u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6763850u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6763851u);r4=p;}
r6=r0;
r7=LD(u32,4,(8u+r6),6763854u);
{u32 x=r7,y=(LD(u32,4,(12u+r5),6763857u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(8u+r5),6763860u);
{u32 k=(4u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L673592;
L67355e:steps+=8;
r1=LD(u32,4,(24u+r6),6763870u);
{u32 x=r1,y=(LD(u32,4,(8u+r6),6763873u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=r3;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L67357b;
L673571:steps+=2;
r0=r3;
{u32 t=6763760u,p=r4-4;ST(u32,4,p,6763896u,6763891u);r4=p;pc=t;goto out;}
L673578:steps+=1;
r0=LD(u32,4,(8u+r5),6763896u);
L67357b:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(0u+r1);
L673580:steps+=5;
r1=LD(u32,4,(8u+r6),6763904u);
ST(u32,4,(0u+r1),0u,6763907u);
{u32 x=LD(u32,4,(8u+r6),6763913u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6763913u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=6763904u;goto out_flags;}goto L673580;}
L673592:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6763922u);r4=p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6763926u);r4=p;}
{u32 t=6760912u,p=r4-4;ST(u32,4,p,6763932u,6763927u);r4=p;pc=t;goto out;}
L67359c:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6763939u);
if(((sf^of)|zf))goto L673681;
L6735ad:steps+=6;
r2=r7;
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u32,4,(16u+r4),r3,6763956u);
ST(u32,4,(24u+r4),r2,6763960u);
goto L6735c4;
L6735c0:steps+=1;
r0=LD(u32,4,(12u+r4),6763968u);
L6735c4:steps+=5;
r1=LD(u32,4,(8u+r6),6763972u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,6763979u);
if((sf^of))goto L6735df;
L6735d1:steps+=2;
{u32 x=r3,y=(LD(u32,4,(32u+r0),6763985u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6735df;
L6735d6:steps+=3;
r0=LD(u32,4,(16u+r0),6763990u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),6763993u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L67362a;
L6735df:steps+=16;
r1=1u;
ST(u32,4,(28u+r4),r1,6764004u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r0),6764008u)))<<0)&255u);
r0=LD(u32,4,(28u+r4),6764011u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=(4294967295u+r3);
SAVE_REGS;SAVE_FLAGS;*X->eip=6764030u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6764030u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(12u+r4),6764032u);
r1=LD(u32,4,(20u+r0),6764036u);
r2=(0u+r2+(r2<<2));
r0=(0u+r1+(r2<<3));
r1=(0u+r1);
L673610:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6764048u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67361a;
L673615:steps+=2;
{u32 x=LD(u32,4,(8u+r0),6764053u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L673623;
L67361a:steps+=3;
r0=LD(u32,4,(36u+r0),6764058u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6764048u;goto out_flags;}goto L673610;}
L673621:steps+=1;
goto L673631;
L673623:steps+=2;
r1=LD(u32,4,(20u+r4),6764067u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L67362a:steps+=2;
{u32 x=r0,y=(7246112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L673656;
L673631:steps+=9;
r0=LD(u32,4,(12u+r4),6764081u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6764085u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6764091u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6764092u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6764093u);r4=p;}
ST(u32,4,(48u+r4),4u,6764094u);
ST(u32,4,(56u+r4),r3,6764102u);
{u32 t=6761296u,p=r4-4;ST(u32,4,p,6764111u,6764106u);r4=p;pc=t;goto out;}
L67364f:steps+=2;
r1=LD(u32,4,(36u+r4),6764111u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L673656:steps+=13;
r2=LD(u32,4,(0u+r1),6764118u);
{u32 x=LD(u32,4,(16u+r4),6764120u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6764120u);}
ST(u32,4,(0u+r0),r2,6764125u);
r2=LD(u32,4,(8u+r1),6764127u);
ST(u32,4,(8u+r0),r2,6764130u);
r2=LD(u32,4,(24u+r4),6764133u);
r1=LD(u32,4,(12u+r1),6764137u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r0),r1,6764148u);
ST(u32,4,(24u+r4),r2,6764151u);
if((sf^of)){if(steps>=X->end){pc=6763968u;goto out_flags;}goto L6735c0;}
L673681:steps+=5;
{u32 x=7422668u,p=r4-4;ST(u32,4,p,x,6764161u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6764166u);r4=p;}
r0=1u;
ST(u32,4,(56u+r4),5u,6764172u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6764185u,6764180u);r4=p;pc=t;goto out;}
L673699:steps+=7;
r3=LD(u32,4,(20u+r4),6764185u);
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6764193u);r4=p;}
ST(u32,4,(68u+r4),r0,6764194u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6764198u);r4=p;}
r0=r3;
{u32 t=6762320u,p=r4-4;ST(u32,4,p,6764206u,6764201u);r4=p;pc=t;goto out;}
L6736ae:steps+=13;
ST(u32,4,(8u+r0),r7,6764206u);
ST(u32,4,(0u+r0),4u,6764209u);
{u32 y=r7,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=LD(u32,4,(8u+r6),6764220u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6764220u);}
r0=LD(u32,4,(8u+r6),6764223u);
ST(u32,4,(0u+r0),6u,6764226u);
ST(u32,4,(8u+r0),r3,6764232u);
r0=LD(u32,4,(24u+r6),6764235u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6764238u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L67371b;
L6736d9:steps+=7;
r3=LD(u32,4,(32u+r6),6764249u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(28u+r6),6764255u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6764258u);r4=p;}
ST(u32,4,(20u+r4),r1,6764259u);
r7=(0u+r3+(r3<<0));
if(!(sf^of))goto L6736ef;
L6736ec:steps+=1;
r7=(6u+r3);
L6736ef:steps+=4;
r0=r7;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 t=6816016u,p=r4-4;ST(u32,4,p,6764284u,6764279u);r4=p;pc=t;goto out;}
L6736fc:steps+=10;
r2=LD(u32,4,(20u+r4),6764284u);
ST(u32,4,(32u+r6),r7,6764288u);
{u32 x=r7,y=(4294967290u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(28u+r6),r0,6764299u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
ST(u32,4,(24u+r6),r7,6764307u);
{u32 t=6763440u,p=r4-4;ST(u32,4,p,6764315u,6764310u);r4=p;pc=t;goto out;}
L67371b:steps+=7;
{u32 x=LD(u32,4,(8u+r6),6764315u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6764315u);}
{u32 x=LD(u32,4,r4,6764319u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6764320u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6764321u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6764324u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6764325u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f673730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6764336u:goto L673730;
case 6764356u:goto L673744;
case 6764361u:goto L673749;
case 6764373u:goto L673755;
case 6764381u:goto L67375d;
case 6764387u:goto L673763;
case 6764391u:goto L673767;
case 6764406u:goto L673776;
case 6764417u:goto L673781;
case 6764429u:goto L67378d;
case 6764443u:goto L67379b;
case 6764455u:goto L6737a7;
case 6764458u:goto L6737aa;
case 6764465u:goto L6737b1;
case 6764489u:goto L6737c9;
case 6764500u:goto L6737d4;
case 6764517u:goto L6737e5;
case 6764520u:goto L6737e8;
case 6764533u:goto L6737f5;
case 6764562u:goto L673812;
case 6764570u:goto L67381a;
default:goto out_flags;}
L673730:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6764339u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6764340u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6764341u);r4=p;}
r6=r0;
r0=LD(u32,4,(0u+r6),6764344u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6764346u);r4=p;}
r7=r1;
r1=r0;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L67375d;
L673744:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L673755;
L673749:steps+=3;
r1=LD(u32,4,(16u+r7),6764361u);
r3=LD(u32,4,(144u+r1+(r0<<2)),6764364u);
goto L673763;
L673755:steps+=3;
r2=LD(u32,4,(8u+r6),6764373u);
r3=LD(u32,4,(8u+r2),6764376u);
goto L673763;
L67375d:steps+=2;
r0=LD(u32,4,(8u+r6),6764381u);
r3=LD(u32,4,(12u+r0),6764384u);
L673763:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L673781;
L673767:steps+=4;
r1=LD(u32,4,(16u+r7),6764391u);
r2=LD(u32,4,(244u+r1),6764394u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6764400u);r4=p;}
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6764406u,6764401u);r4=p;pc=t;goto out;}
L673776:steps+=4;
r3=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r3,6764411u);
goto L67378d;
L673781:steps+=2;
ST(u32,4,(16u+r4),7246112u,6764417u);
r3=LD(u32,4,(16u+r4),6764425u);
L67378d:steps+=5;
r5=r6;
{u32 x=r5,y=(LD(u32,4,(28u+r7),6764431u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(0u+r3),6764434u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r5,6764437u);
if(zf)goto L6737aa;
L67379b:steps+=3;
{u32 x=7422832u,p=r4-4;ST(u32,4,p,x,6764443u);r4=p;}
r0=r6;
{u32 t=6657312u,p=r4-4;ST(u32,4,p,6764455u,6764450u);r4=p;pc=t;goto out;}
L6737a7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6737aa:steps+=3;
r0=LD(u32,4,(8u+r7),6764458u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6737c9;
L6737b1:steps+=9;
r1=LD(u32,4,(4294967280u+r0),6764465u);
ST(u32,4,(0u+r0),r1,6764468u);
r2=LD(u32,4,(4294967288u+r0),6764470u);
ST(u32,4,(8u+r0),r2,6764473u);
r1=LD(u32,4,(4294967292u+r0),6764476u);
ST(u32,4,(12u+r0),r1,6764479u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6764465u;goto out_flags;}goto L6737b1;}
L6737c9:steps+=4;
r2=LD(u32,4,(24u+r7),6764489u);
{u32 x=r2,y=(LD(u32,4,(8u+r7),6764492u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L67381a;
L6737d4:steps+=7;
r3=LD(u32,4,(32u+r7),6764500u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(28u+r7),6764506u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6764509u);r4=p;}
r1=r5;
r6=(0u+r3+(r3<<0));
if(!(sf^of))goto L6737e8;
L6737e5:steps+=1;
r6=(6u+r3);
L6737e8:steps+=4;
r0=r6;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 t=6816016u,p=r4-4;ST(u32,4,p,6764533u,6764528u);r4=p;pc=t;goto out;}
L6737f5:steps+=10;
ST(u32,4,(32u+r7),r6,6764533u);
{u32 x=r6,y=(4294967290u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r7),r0,6764544u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=r5;
r0=r7;
ST(u32,4,(24u+r7),r6,6764554u);
{u32 t=6763440u,p=r4-4;ST(u32,4,p,6764562u,6764557u);r4=p;pc=t;goto out;}
L673812:steps+=2;
r5=LD(u32,4,(20u+r4),6764562u);
r3=LD(u32,4,(16u+r4),6764566u);
L67381a:steps+=15;
{u32 x=LD(u32,4,(8u+r7),6764570u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6764570u);}
r0=LD(u32,4,(28u+r7),6764574u);
r1=LD(u32,4,(0u+r3),6764577u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6764581u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r1,6764582u);
r2=LD(u32,4,(8u+r3),6764584u);
{u32 x=LD(u32,4,r4,6764587u);r4+=4;r6=x;}
ST(u32,4,(8u+r0),r2,6764588u);
r1=LD(u32,4,(12u+r3),6764591u);
{u32 x=LD(u32,4,r4,6764594u);r4+=4;r5=x;}
ST(u32,4,(12u+r0),r1,6764595u);
{u32 x=LD(u32,4,r4,6764598u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6764602u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f673840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6764608u:goto L673840;
case 6764626u:goto L673852;
case 6764631u:goto L673857;
case 6764633u:goto L673859;
case 6764644u:goto L673864;
case 6764654u:goto L67386e;
case 6764666u:goto L67387a;
case 6764676u:goto L673884;
case 6764684u:goto L67388c;
case 6764695u:goto L673897;
case 6764698u:goto L67389a;
case 6764711u:goto L6738a7;
case 6764720u:goto L6738b0;
case 6764736u:goto L6738c0;
case 6764739u:goto L6738c3;
case 6764758u:goto L6738d6;
case 6764763u:goto L6738db;
case 6764827u:goto L67391b;
case 6764832u:goto L673920;
case 6764852u:goto L673934;
case 6764865u:goto L673941;
case 6764879u:goto L67394f;
case 6764889u:goto L673959;
case 6764944u:goto L673990;
default:goto out_flags;}
L673840:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6764608u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6764609u);r4=p;}
r3=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6764612u);r4=p;}
r6=r1;
r5=r3;
{u32 x=r5,y=(LD(u32,4,(28u+r6),6764617u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(0u+r3),6764620u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6764623u);r4=p;}
if(zf)goto L673859;
L673852:steps+=1;
{u32 t=6764336u,p=r4-4;ST(u32,4,p,6764631u,6764626u);r4=p;pc=t;goto out;}
L673857:steps+=1;
r3=r0;
L673859:steps+=4;
r0=LD(u32,4,(20u+r6),6764633u);
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r6),6764639u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67389a;
L673864:steps+=3;
r0=LD(u16,2,(44u+r6),6764644u);
{u32 x=((r0>>0)&65535u),y=(4096u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L67387a;
L67386e:steps+=3;
r2=5u;
r1=r6;
{pc=6763216u;goto out_flags;}
L67387a:steps+=3;
r7=((r0>>0)&65535u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6763632u,p=r4-4;ST(u32,4,p,6764676u,6764671u);r4=p;pc=t;goto out;}
L673884:steps+=2;
{u32 x=LD(u16,2,(44u+r6),6764676u),y=(4096u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L67389a;
L67388c:steps+=3;
{u32 x=7426404u,p=r4-4;ST(u32,4,p,x,6764684u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6764689u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6764695u,6764690u);r4=p;pc=t;goto out;}
L673897:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L67389a:steps+=3;
r0=LD(u32,4,(8u+r3),6764698u);
{u32 x=LD(u8,1,(6u+r0),6764701u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L673941;
L6738a7:steps+=3;
r7=LD(u32,4,(12u+r0),6764711u);
{u32 x=LD(u8,1,(78u+r7),6764714u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6738c3;
L6738b0:steps+=6;
r1=LD(u8,1,(77u+r7),6764720u);
{u32 x=r3,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6764727u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6764728u);r4=p;}
r0=r6;
{u32 t=6763840u,p=r4-4;ST(u32,4,p,6764736u,6764731u);r4=p;pc=t;goto out;}
L6738c0:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6738c3:steps+=7;
r0=LD(u8,1,(79u+r7),6764739u);
r2=LD(u32,4,(24u+r6),6764743u);
{u32 x=r2,y=(LD(u32,4,(8u+r6),6764746u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r0;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6738db;
L6738d6:steps+=1;
{u32 t=6763760u,p=r4-4;ST(u32,4,p,6764763u,6764758u);r4=p;pc=t;goto out;}
L6738db:steps+=19;
{u32 x=LD(u32,4,(20u+r6),6764763u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r6),z,6764763u);}
r2=LD(u32,4,(28u+r6),6764767u);
r0=LD(u32,4,(20u+r6),6764770u);
r1=(16u+r2+(r5<<0));
ST(u32,4,(0u+r0),r1,6764777u);
r2=LD(u32,4,(20u+r6),6764779u);
r1=LD(u32,4,(0u+r2),6764782u);
ST(u32,4,(12u+r6),r1,6764784u);
r2=LD(u8,1,(79u+r7),6764787u);
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r0),r2,6764796u);
r1=LD(u32,4,(12u+r7),6764799u);
ST(u32,4,(16u+r0),r1,6764802u);
ST(u32,4,(24u+r0),0u,6764805u);
ST(u32,4,(8u+r0),8u,6764812u);
r2=LD(u32,4,(8u+r6),6764819u);
{u32 x=r2,y=(LD(u32,4,(4u+r0),6764822u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L673934;
L67391b:steps+=1;
r1=16u;
L673920:steps+=6;
r2=LD(u32,4,(8u+r6),6764832u);
ST(u32,4,(0u+r2),0u,6764835u);
{u32 x=LD(u32,4,(8u+r6),6764841u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6764841u);}
r2=LD(u32,4,(8u+r6),6764844u);
{u32 x=r2,y=(LD(u32,4,(4u+r0),6764847u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6764832u;goto out_flags;}goto L673920;}
L673934:steps+=8;
r0=LD(u32,4,(4u+r0),6764852u);
ST(u32,4,(8u+r6),r0,6764855u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6764860u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6764861u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6764862u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6764863u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6764864u);r4+=4;goto out;}
L673941:steps+=4;
r1=LD(u32,4,(24u+r6),6764865u);
{u32 x=r1,y=(LD(u32,4,(8u+r6),6764868u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(320u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L673959;
L67394f:steps+=2;
r0=20u;
{u32 t=6763760u,p=r4-4;ST(u32,4,p,6764889u,6764884u);r4=p;pc=t;goto out;}
L673959:steps+=17;
{u32 x=LD(u32,4,(20u+r6),6764889u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r6),z,6764889u);}
r2=LD(u32,4,(28u+r6),6764893u);
r0=LD(u32,4,(20u+r6),6764896u);
r1=(16u+r2+(r5<<0));
ST(u32,4,(0u+r0),r1,6764903u);
r2=LD(u32,4,(20u+r6),6764905u);
r1=LD(u32,4,(0u+r2),6764908u);
r2=LD(u32,4,(8u+r6),6764910u);
ST(u32,4,(12u+r6),r1,6764913u);
{u32 x=r2,y=(320u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(4u+r0),r2,6764922u);
ST(u32,4,(8u+r0),1u,6764925u);
r0=LD(u32,4,(12u+r6),6764932u);
r1=LD(u32,4,(4294967288u+r0),6764935u);
r2=LD(u32,4,(12u+r1),6764938u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6764941u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6764944u,6764942u);r4=p;pc=t;goto out;}
L673990:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,6764950u);r4+=4;r7=x;}
r1=r0;
r0=LD(u32,4,(8u+r6),6764953u);
{u32 x=LD(u32,4,r4,6764956u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6764957u);r4+=4;r5=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6764960u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6764961u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6739b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6764976u:goto L6739b0;
case 6764988u:goto L6739bc;
case 6765002u:goto L6739ca;
case 6765009u:goto L6739d1;
case 6765014u:goto L6739d6;
case 6765036u:goto L6739ec;
case 6765040u:goto L6739f0;
case 6765045u:goto L6739f5;
case 6765076u:goto L673a14;
case 6765081u:goto L673a19;
case 6765088u:goto L673a20;
case 6765104u:goto L673a30;
default:goto out_flags;}
L6739b0:steps+=6;
{u32 x=LD(u8,1,(48u+r7),6764976u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6764980u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6764981u);r4=p;}
r6=r0;
r3=r1;
if(zf)goto L6739d6;
L6739bc:steps+=5;
{u32 x=r6,y=(LD(u32,4,(28u+r7),6764988u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(20u+r7),6764991u);
{u32 x=LD(u8,1,(8u+r0),6764994u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if(!zf)goto L6739d1;
L6739ca:steps+=1;
ST(u32,4,(24u+r0),0u,6765002u);
L6739d1:steps+=2;
r6=LD(u32,4,(28u+r7),6765009u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6739d6:steps+=8;
{u32 x=LD(u32,4,(20u+r7),6765014u),y=(4294967268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r7),z,6765014u);}
r0=LD(u32,4,(12u+r7),6765018u);
r1=LD(u32,4,(20u+r7),6765021u);
r1=LD(u32,4,(0u+r1),6765024u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r7),r1,6765031u);
if(zf)goto L673a30;
L6739ec:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6765036u);r4=p;}
r1=(0u+r1);
L6739f0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r7),6765040u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L673a14;
L6739f5:steps+=12;
r1=r6;
r5=LD(u32,4,(0u+r1),6765047u);
r2=r0;
ST(u32,4,(0u+r2),r5,6765051u);
r5=LD(u32,4,(8u+r1),6765053u);
ST(u32,4,(8u+r2),r5,6765056u);
r1=LD(u32,4,(12u+r1),6765059u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(12u+r2),r1,6765071u);
if(!zf){if(steps>=X->end){pc=6765040u;goto out_flags;}goto L6739f0;}
L673a14:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6765078u);r4+=4;r5=x;}
if(((sf^of)|zf))goto L673a30;
L673a19:steps+=1;
r4=(0u+r4);
L673a20:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r0),0u,6765091u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6765088u;goto out_flags;}goto L673a20;}
L673a30:steps+=4;
{u32 x=LD(u32,4,r4,6765104u);r4+=4;r6=x;}
ST(u32,4,(8u+r7),r0,6765105u);
{u32 x=LD(u32,4,r4,6765108u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6765109u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f673a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6765120u:goto L673a40;
case 6765146u:goto L673a5a;
case 6765148u:goto L673a5c;
case 6765159u:goto L673a67;
case 6765162u:goto L673a6a;
case 6765172u:goto L673a74;
case 6765176u:goto L673a78;
case 6765182u:goto L673a7e;
case 6765185u:goto L673a81;
case 6765193u:goto L673a89;
case 6765210u:goto L673a9a;
case 6765217u:goto L673aa1;
case 6765223u:goto L673aa7;
case 6765229u:goto L673aad;
default:goto out_flags;}
L673a40:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6765120u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6765126u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6765127u);r4=p;}
r7=LD(u32,4,(8u+r5),6765128u);
{u32 x=LD(u16,2,(46u+r7),6765131u),y=(1u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(46u+r7),z,6765131u);}
r0=LD(u16,2,(46u+r7),6765136u);
{u32 x=((r0>>0)&65535u),y=(200u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L673a6a;
L673a5a:steps+=1;
if(!zf)goto L673aa7;
L673a5c:steps+=3;
{u32 x=7426420u,p=r4-4;ST(u32,4,p,x,6765148u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6765153u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6765159u,6765154u);r4=p;pc=t;goto out;}
L673a67:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L673a6a:steps+=3;
r0=LD(u32,4,(12u+r5),6765162u);
r1=r7;
{u32 t=6764608u,p=r4-4;ST(u32,4,p,6765172u,6765167u);r4=p;pc=t;goto out;}
L673a74:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L673a81;
L673a78:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6765176u);r4=p;}
{u32 t=6796864u,p=r4-4;ST(u32,4,p,6765182u,6765177u);r4=p;pc=t;goto out;}
L673a7e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L673a81:steps+=2;
r1=LD(u32,4,(16u+r5),6765185u);
{u32 t=6764976u,p=r4-4;ST(u32,4,p,6765193u,6765188u);r4=p;pc=t;goto out;}
L673a89:steps+=5;
r0=LD(u32,4,(16u+r7),6765193u);
{u32 x=LD(u16,2,(46u+r7),6765196u),y=(65535u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(46u+r7),z,6765196u);}
r1=LD(u32,4,(60u+r0),6765202u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6765205u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L673aa1;
L673a9a:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6765217u,6765212u);r4=p;pc=t;goto out;}
L673aa1:steps+=5;
{u32 x=LD(u32,4,r4,6765217u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6765218u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6765221u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6765222u);r4+=4;goto out;}
L673aa7:steps+=2;
{u32 x=((r0>>0)&65535u),y=(225u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6765162u;goto out_flags;}goto L673a6a;}
L673aad:steps+=3;
r2=5u;
r1=r7;
{pc=6763216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f673ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6765248u:goto L673ac0;
case 6765267u:goto L673ad3;
case 6765287u:goto L673ae7;
case 6765289u:goto L673ae9;
case 6765297u:goto L673af1;
case 6765333u:goto L673b15;
case 6765338u:goto L673b1a;
case 6765349u:goto L673b25;
case 6765355u:goto L673b2b;
case 6765361u:goto L673b31;
case 6765368u:goto L673b38;
case 6765376u:goto L673b40;
default:goto out_flags;}
L673ac0:steps+=7;
r0=LD(u32,4,(8u+r4),6765248u);
r0=LD(u32,4,(0u+r0),6765252u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6765254u);r4=p;}
r7=LD(u32,4,(8u+r4),6765255u);
r1=LD(u32,4,(20u+r7),6765259u);
{u32 x=r1,y=(LD(u32,4,(40u+r7),6765262u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L673ae9;
L673ad3:steps+=7;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r0;
r0=LD(u32,4,(8u+r7),6765275u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 t=6764608u,p=r4-4;ST(u32,4,p,6765287u,6765282u);r4=p;pc=t;goto out;}
L673ae7:steps+=1;
goto L673b2b;
L673ae9:steps+=3;
r2=LD(u32,4,(8u+r1),6765289u);
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L673b25;
L673af1:steps+=12;
r2=LD(u32,4,(4294967284u+r1),6765297u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6765300u);r4=p;}
r6=LD(u32,4,(4294967292u+r2),6765301u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=r0;
r0=LD(u32,4,(8u+r7),6765312u);
{u32 x=r6,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r6;
{u32 t=6764976u,p=r4-4;ST(u32,4,p,6765333u,6765328u);r4=p;pc=t;goto out;}
L673b15:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6765335u);r4+=4;r6=x;}
if((sf^of))goto L673b2b;
L673b1a:steps+=4;
r2=LD(u32,4,(20u+r7),6765338u);
r0=LD(u32,4,(4u+r2),6765341u);
ST(u32,4,(8u+r7),r0,6765344u);
goto L673b2b;
L673b25:steps+=2;
{u32 x=r2,y=(4294967279u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r1),r2,6765352u);
L673b2b:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6765355u);r4=p;}
{u32 t=6796864u,p=r4-4;ST(u32,4,p,6765361u,6765356u);r4=p;pc=t;goto out;}
L673b31:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L673b40;
L673b38:steps+=2;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6764976u,p=r4-4;ST(u32,4,p,6765376u,6765371u);r4=p;pc=t;goto out;}
L673b40:steps+=2;
{u32 x=LD(u32,4,r4,6765376u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6765377u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f673b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6765392u:goto L673b50;
case 6765416u:goto L673b68;
case 6765425u:goto L673b71;
case 6765434u:goto L673b7a;
case 6765458u:goto L673b92;
case 6765463u:goto L673b97;
case 6765466u:goto L673b9a;
default:goto out_flags;}
L673b50:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6765392u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6765393u);r4=p;}
r6=r0;
r0=LD(u32,4,(20u+r6),6765396u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6765399u);r4=p;}
r7=LD(u32,4,(0u+r0),6765400u);
r0=r2;
ST(u32,4,(8u+r6),r7,6765404u);
ST(u32,4,(0u+r7),5u,6765407u);
r3=(1u+r0);
L673b68:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6765416u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6765416u;goto out_flags;}goto L673b68;}
L673b71:steps+=4;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6765425u);r4=p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6765428u);r4=p;}
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6765434u,6765429u);r4=p;pc=t;goto out;}
L673b7a:steps+=8;
ST(u32,4,(8u+r7),r0,6765434u);
r1=LD(u32,4,(24u+r6),6765437u);
{u32 x=r1,y=(LD(u32,4,(8u+r6),6765440u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=16u;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4294967281u+r7);
if(!((sf^of)|zf))goto L673b9a;
L673b92:steps+=1;
{u32 t=6763760u,p=r4-4;ST(u32,4,p,6765463u,6765458u);r4=p;pc=t;goto out;}
L673b97:steps+=1;
r0=(4294967281u+r7);
L673b9a:steps+=5;
{u32 x=LD(u32,4,(8u+r6),6765466u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6765466u);}
{u32 x=LD(u32,4,r4,6765469u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6765470u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6765471u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6765472u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f673bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6765488u:goto L673bb0;
case 6765499u:goto L673bbb;
case 6765514u:goto L673bca;
case 6765527u:goto L673bd7;
case 6765533u:goto L673bdd;
case 6765546u:goto L673bea;
case 6765567u:goto L673bff;
case 6765576u:goto L673c08;
case 6765601u:goto L673c21;
case 6765614u:goto L673c2e;
case 6765624u:goto L673c38;
default:goto out_flags;}
L673bb0:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6765488u);r4=p;}
r7=r0;
r0=LD(u32,4,(20u+r7),6765491u);
{u32 x=r0,y=(LD(u32,4,(40u+r7),6765494u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L673bd7;
L673bbb:steps+=5;
r0=LD(u32,4,(8u+r7),6765499u);
{u32 x=r0,y=(LD(u32,4,(12u+r7),6765502u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(8u+r4),6765508u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L673bea;
L673bca:steps+=4;
r0=r7;
r2=7426440u;
{u32 x=LD(u32,4,r4,6765521u);r4+=4;r7=x;}
{pc=6765392u;goto out_flags;}
L673bd7:steps+=2;
{u32 x=LD(u8,1,(8u+r0),6765527u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L673bea;
L673bdd:steps+=4;
r0=r7;
r2=7426472u;
{u32 x=LD(u32,4,r4,6765540u);r4+=4;r7=x;}
{pc=6765392u;goto out_flags;}
L673bea:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6765546u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(49u+r7),6765547u)))<<0)&255u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6765550u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6765555u);r4=p;}
{u32 x=6765248u,p=r4-4;ST(u32,4,p,x,6765556u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6765561u);r4=p;}
{u32 t=6763264u,p=r4-4;ST(u32,4,p,6765567u,6765562u);r4=p;pc=t;goto out;}
L673bff:steps+=4;
r6=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L673c38;
L673c08:steps+=8;
r0=LD(u32,4,(40u+r7),6765576u);
ST(u32,4,(20u+r7),r0,6765579u);
r2=LD(u32,4,(0u+r0),6765582u);
r0=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6765586u);r4=p;}
ST(u32,4,(12u+r7),r2,6765587u);
ST(u16,2,(46u+r7),0u,6765590u);
{u32 t=6805520u,p=r4-4;ST(u32,4,p,6765601u,6765596u);r4=p;pc=t;goto out;}
L673c21:steps+=4;
r1=LD(u32,4,(12u+r7),6765601u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 t=6763072u,p=r4-4;ST(u32,4,p,6765614u,6765609u);r4=p;pc=t;goto out;}
L673c2e:steps+=3;
r0=r7;
ST(u8,1,(49u+r7),((r3>>0)&255u),6765616u);
{u32 t=6763360u,p=r4-4;ST(u32,4,p,6765624u,6765619u);r4=p;pc=t;goto out;}
L673c38:steps+=5;
r0=r6;
{u32 x=LD(u32,4,r4,6765626u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6765627u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6765628u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6765629u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f673c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6765632u:goto L673c40;
case 6765654u:goto L673c56;
case 6765665u:goto L673c61;
case 6765672u:goto L673c68;
case 6765677u:goto L673c6d;
case 6765688u:goto L673c78;
case 6765707u:goto L673c8b;
case 6765711u:goto L673c8f;
case 6765728u:goto L673ca0;
case 6765766u:goto L673cc6;
case 6765776u:goto L673cd0;
case 6765784u:goto L673cd8;
default:goto out_flags;}
L673c40:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u16,2,(46u+r6),6765635u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r6),6765640u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6765643u);r4=p;}
r5=LD(u32,4,(16u+r4),6765644u);
ST(u32,4,(4u+r4),r1,6765648u);
if((cf|zf))goto L673c61;
L673c56:steps+=3;
{u32 x=7426512u,p=r4-4;ST(u32,4,p,x,6765654u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6765659u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6765665u,6765660u);r4=p;pc=t;goto out;}
L673c61:steps+=3;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(8u+r1),6765667u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L673cd8;
L673c68:steps+=2;
{u32 x=LD(u8,1,(4294967276u+r1),6765672u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L673c78;
L673c6d:steps+=3;
{u32 x=7426564u,p=r4-4;ST(u32,4,p,x,6765677u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6765682u);r4=p;}
{u32 t=6657792u,p=r4-4;ST(u32,4,p,6765688u,6765683u);r4=p;pc=t;goto out;}
L673c78:steps+=7;
r2=LD(u32,4,(8u+r6),6765688u);
r0=r5;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(12u+r6),6765698u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r0,6765701u);
if((cf|zf))goto L673cd8;
L673c8b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L673cd0;
L673c8f:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6765711u);r4=p;}
r2=r5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6765714u);r4=p;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r3=(0u+r3);
L673ca0:steps+=14;
r0=LD(u32,4,(8u+r6),6765728u);
r1=LD(u32,4,(12u+r6),6765731u);
r3=LD(u32,4,(0u+r0+(r2<<0)),6765734u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r3,6765741u);
r3=LD(u32,4,(8u+r0),6765743u);
ST(u32,4,(8u+r1),r3,6765746u);
r0=LD(u32,4,(12u+r0),6765749u);
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(12u+r1),r0,6765761u);
if(!zf){if(steps>=X->end){pc=6765728u;goto out_flags;}goto L673ca0;}
L673cc6:steps+=4;
r1=LD(u32,4,(12u+r4),6765766u);
r0=LD(u32,4,(16u+r4),6765770u);
{u32 x=LD(u32,4,r4,6765774u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6765775u);r4+=4;r3=x;}
L673cd0:steps+=3;
r2=LD(u32,4,(12u+r6),6765776u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r6),r2,6765781u);
L673cd8:steps+=5;
{u32 x=LD(u32,4,(8u+r1),6765784u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,6765784u);}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6765791u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6765795u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f673cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6765808u:goto L673cf0;
case 6765864u:goto L673d28;
case 6765873u:goto L673d31;
case 6765886u:goto L673d3e;
case 6765898u:goto L673d4a;
case 6765935u:goto L673d6f;
case 6765952u:goto L673d80;
default:goto out_flags;}
L673cf0:steps+=20;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6765811u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6765812u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6765813u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6765814u);r4=p;}
r7=r0;
r0=LD(u16,2,(46u+r7),6765817u);
r6=LD(u32,4,(92u+r7),6765821u);
r3=LD(u32,4,(20u+r7),6765824u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(49u+r7),6765827u)))<<0)&255u);
{u32 x=r3,y=(LD(u32,4,(40u+r7),6765830u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r0,6765833u);
r0=LD(u32,4,(32u+r4),6765837u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6765841u);r4=p;}
{u32 x=6651888u,p=r4-4;ST(u32,4,p,x,6765842u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6765847u);r4=p;}
ST(u8,1,(31u+r4),((r1>>0)&255u),6765848u);
ST(u32,4,(36u+r4),r6,6765852u);
ST(u32,4,(92u+r7),r2,6765856u);
{u32 t=6763264u,p=r4-4;ST(u32,4,p,6765864u,6765859u);r4=p;pc=t;goto out;}
L673d28:steps+=4;
r5=r0;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L673d80;
L673d31:steps+=4;
r6=LD(u32,4,(28u+r7),6765873u);
{u32 x=r6,y=(LD(u32,4,(36u+r4),6765876u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6765880u);r4=p;}
{u32 t=6805520u,p=r4-4;ST(u32,4,p,6765886u,6765881u);r4=p;pc=t;goto out;}
L673d3e:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
r0=r5;
{u32 t=6763072u,p=r4-4;ST(u32,4,p,6765898u,6765893u);r4=p;pc=t;goto out;}
L673d4a:steps+=11;
r2=LD(u32,4,(40u+r7),6765898u);
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(20u+r4),6765901u)))<<0)&65535u);
r0=(0u+r2+(r3<<0));
ST(u16,2,(46u+r7),((r1>>0)&65535u),6765909u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(19u+r4),6765913u)))<<0)&255u);
ST(u32,4,(20u+r7),r0,6765917u);
r0=LD(u32,4,(0u+r0),6765920u);
ST(u32,4,(12u+r7),r0,6765922u);
r0=r7;
ST(u8,1,(49u+r7),((r1>>0)&255u),6765927u);
{u32 t=6763360u,p=r4-4;ST(u32,4,p,6765935u,6765930u);r4=p;pc=t;goto out;}
L673d6f:steps+=9;
r2=LD(u32,4,(24u+r4),6765935u);
ST(u32,4,(92u+r7),r2,6765939u);
r0=r5;
{u32 x=LD(u32,4,r4,6765944u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6765945u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6765946u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6765947u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6765951u);r4+=4;goto out;}
L673d80:steps+=7;
ST(u32,4,(92u+r7),r6,6765952u);
{u32 x=LD(u32,4,r4,6765955u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6765956u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6765957u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6765958u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6765962u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f673d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6765968u:goto L673d90;
case 6765986u:goto L673da2;
case 6765991u:goto L673da7;
case 6766011u:goto L673dbb;
case 6766023u:goto L673dc7;
case 6766028u:goto L673dcc;
case 6766040u:goto L673dd8;
case 6766048u:goto L673de0;
case 6766052u:goto L673de4;
case 6766066u:goto L673df2;
case 6766079u:goto L673dff;
case 6766108u:goto L673e1c;
case 6766120u:goto L673e28;
default:goto out_flags;}
L673d90:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6765968u);r4=p;}
r3=LD(u32,4,(8u+r4),6765969u);
r0=LD(u32,4,(16u+r3),6765973u);
r1=LD(u32,4,(60u+r0),6765976u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6765979u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6765982u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6765983u);r4=p;}
if(cf)goto L673da7;
L673da2:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6765991u,6765986u);r4=p;pc=t;goto out;}
L673da7:steps+=4;
r7=LD(u32,4,(20u+r4),6765991u);
{u32 x=LD(u32,4,(12u+r7),6765995u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7894248u),0u,6765999u);
if(zf)goto L673dcc;
L673dbb:steps+=5;
r2=(4u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6766014u);r4=p;}
r2=LD(u32,4,(0u+r7),6766015u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6766017u);r4=p;}
{u32 t=6825600u,p=r4-4;ST(u32,4,p,6766023u,6766018u);r4=p;pc=t;goto out;}
L673dc7:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L673dd8;
L673dcc:steps+=4;
r1=LD(u32,4,(0u+r7),6766028u);
r0=(4u+r7);
r2=r3;
{u32 t=6736576u,p=r4-4;ST(u32,4,p,6766040u,6766035u);r4=p;pc=t;goto out;}
L673dd8:steps+=3;
{u32 x=LD(u32,4,(12u+r7),6766040u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L673df2;
L673de0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L673df2;
L673de4:steps+=5;
ST(u32,4,(7894248u),1u,6766052u);
{u32 x=LD(u32,4,r4,6766062u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6766063u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6766064u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6766065u);r4+=4;goto out;}
L673df2:steps+=4;
r0=LD(u8,1,(76u+r6),6766066u);
r7=(64u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6766073u);r4=p;}
{u32 t=6805104u,p=r4-4;ST(u32,4,p,6766079u,6766074u);r4=p;pc=t;goto out;}
L673dff:steps+=9;
ST(u32,4,(12u+r0),r6,6766079u);
r1=LD(u32,4,(8u+r3),6766082u);
ST(u32,4,(0u+r1),7u,6766085u);
ST(u32,4,(8u+r1),r0,6766091u);
r1=LD(u32,4,(24u+r3),6766094u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),6766097u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L673e28;
L673e1c:steps+=3;
r0=1u;
r6=r3;
{u32 t=6763760u,p=r4-4;ST(u32,4,p,6766120u,6766115u);r4=p;pc=t;goto out;}
L673e28:steps+=5;
{u32 x=LD(u32,4,(8u+r3),6766120u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6766120u);}
{u32 x=LD(u32,4,r4,6766124u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6766125u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6766126u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6766127u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f673e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6766128u:goto L673e30;
case 6766177u:goto L673e61;
case 6766198u:goto L673e76;
case 6766203u:goto L673e7b;
case 6766209u:goto L673e81;
case 6766221u:goto L673e8d;
case 6766226u:goto L673e92;
case 6766241u:goto L673ea1;
case 6766251u:goto L673eab;
case 6766267u:goto L673ebb;
case 6766277u:goto L673ec5;
case 6766279u:goto L673ec7;
default:goto out_flags;}
L673e30:steps+=18;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6766131u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6766132u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6766133u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6766134u);r4=p;}
r7=r2;
r3=LD(u32,4,(8u+r7),6766137u);
{u32 x=r3,y=(LD(u32,4,(28u+r7),6766140u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6766147u);r4=p;}
ST(u32,4,(28u+r4),r0,6766148u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=6765968u,p=r4-4;ST(u32,4,p,x,6766154u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6766159u);r4=p;}
ST(u32,4,(48u+r4),r1,6766160u);
ST(u32,4,(40u+r4),r0,6766164u);
ST(u32,4,(44u+r4),r0,6766168u);
{u32 t=6763264u,p=r4-4;ST(u32,4,p,6766177u,6766172u);r4=p;pc=t;goto out;}
L673e61:steps+=7;
r6=LD(u32,4,(40u+r4),6766177u);
r5=r0;
r0=LD(u32,4,(44u+r4),6766183u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6766192u);
if(zf)goto L673eab;
L673e76:steps+=1;
{u32 t=6826160u,p=r4-4;ST(u32,4,p,6766203u,6766198u);r4=p;pc=t;goto out;}
L673e7b:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6766206u);r4=p;}
if(!zf)goto L673e92;
L673e81:steps+=2;
{u32 x=LD(u32,4,(7894324u),6766209u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7894324u),z,6766209u);}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6766221u,6766216u);r4=p;pc=t;goto out;}
L673e8d:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L673ea1;
L673e92:steps+=3;
r6=(0u+r0+(r0<<2));
r6=(8127952u+(r6<<2));
{u32 t=6826048u,p=r4-4;ST(u32,4,p,6766241u,6766236u);r4=p;pc=t;goto out;}
L673ea1:steps+=3;
r0=LD(u32,4,(16u+r7),6766241u);
r1=LD(u32,4,(20u+r4),6766244u);
{u32 x=LD(u32,4,(60u+r0),6766248u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r0),z,6766248u);}
L673eab:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,6766253u);
ST(u32,4,(32u+r4),r0,6766257u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r5;
if(zf)goto L673ec7;
L673ebb:steps+=3;
r1=LD(u32,4,(28u+r7),6766267u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6763072u,p=r4-4;ST(u32,4,p,6766277u,6766272u);r4=p;pc=t;goto out;}
L673ec5:steps+=1;
r0=r5;
L673ec7:steps+=6;
{u32 x=LD(u32,4,r4,6766279u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6766280u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6766281u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6766282u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6766286u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f673ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6766288u:goto L673ed0;
case 6766302u:goto L673ede;
case 6766306u:goto L673ee2;
case 6766311u:goto L673ee7;
case 6766319u:goto L673eef;
case 6766324u:goto L673ef4;
case 6766328u:goto L673ef8;
case 6766336u:goto L673f00;
case 6766338u:goto L673f02;
case 6766349u:goto L673f0d;
case 6766357u:goto L673f15;
case 6766358u:goto L673f16;
case 6766362u:goto L673f1a;
case 6766377u:goto L673f29;
case 6766385u:goto L673f31;
case 6766389u:goto L673f35;
case 6766394u:goto L673f3a;
case 6766402u:goto L673f42;
case 6766407u:goto L673f47;
case 6766411u:goto L673f4b;
case 6766419u:goto L673f53;
case 6766421u:goto L673f55;
default:goto out_flags;}
L673ed0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6766288u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6766289u);r4=p;}
r7=LD(u32,4,(12u+r4),6766290u);
r6=LD(u32,4,(12u+r7),6766294u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6766297u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L673f1a;
L673ede:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L673f1a;
L673ee2:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6766306u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L673eef;
L673ee7:steps+=3;
r6=LD(u32,4,(8u+r6),6766311u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L673f16;
L673eef:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6766324u,6766319u);r4=p;pc=t;goto out;}
L673ef4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L673f00;
L673ef8:steps+=3;
r6=LD(u32,4,(8u+r6),6766328u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L673f02;
L673f00:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L673f02:steps+=4;
r0=LD(u32,4,(16u+r7),6766338u);
r1=LD(u32,4,(60u+r0),6766341u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6766344u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L673f16;
L673f0d:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6766349u);r4=p;}
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6766357u,6766352u);r4=p;pc=t;goto out;}
L673f15:steps+=1;
{u32 x=LD(u32,4,r4,6766357u);r4+=4;r3=x;}
L673f16:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L673f29;
L673f1a:steps+=5;
r2=LD(u32,4,(7244580u),6766362u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6766368u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6766369u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6766371u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6766377u,6766372u);r4=p;pc=t;goto out;}
L673f29:steps+=3;
r6=LD(u32,4,(12u+r7),6766377u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6766380u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L673f53;
L673f31:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L673f53;
L673f35:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6766389u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L673f42;
L673f3a:steps+=3;
r0=LD(u32,4,(8u+r6),6766394u);
r1=LD(u32,4,(12u+r0),6766397u);
goto L673f55;
L673f42:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6766407u,6766402u);r4=p;pc=t;goto out;}
L673f47:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L673f53;
L673f4b:steps+=3;
r1=LD(u32,4,(8u+r6),6766411u);
r1=LD(u32,4,(12u+r1),6766414u);
goto L673f55;
L673f53:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L673f55:steps+=8;
r0=LD(u32,4,(8u+r7),6766421u);
ST(u32,4,(0u+r0),4u,6766424u);
ST(u32,4,(8u+r0),r1,6766430u);
{u32 x=LD(u32,4,(8u+r7),6766433u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6766433u);}
{u32 x=LD(u32,4,r4,6766437u);r4+=4;r7=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6766443u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6766444u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f673f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6766448u:goto L673f70;
case 6766471u:goto L673f87;
case 6766475u:goto L673f8b;
case 6766480u:goto L673f90;
case 6766492u:goto L673f9c;
case 6766499u:goto L673fa3;
case 6766503u:goto L673fa7;
case 6766511u:goto L673faf;
case 6766513u:goto L673fb1;
case 6766524u:goto L673fbc;
case 6766529u:goto L673fc1;
case 6766533u:goto L673fc5;
case 6766537u:goto L673fc9;
case 6766552u:goto L673fd8;
case 6766560u:goto L673fe0;
case 6766564u:goto L673fe4;
case 6766574u:goto L673fee;
case 6766579u:goto L673ff3;
case 6766591u:goto L673fff;
case 6766598u:goto L674006;
case 6766602u:goto L67400a;
case 6766610u:goto L674012;
case 6766612u:goto L674014;
case 6766616u:goto L674018;
case 6766626u:goto L674022;
case 6766631u:goto L674027;
case 6766635u:goto L67402b;
case 6766639u:goto L67402f;
case 6766646u:goto L674036;
case 6766666u:goto L67404a;
case 6766672u:goto L674050;
case 6766683u:goto L67405b;
case 6766687u:goto L67405f;
case 6766692u:goto L674064;
case 6766704u:goto L674070;
case 6766708u:goto L674074;
case 6766713u:goto L674079;
case 6766721u:goto L674081;
case 6766723u:goto L674083;
case 6766730u:goto L67408a;
case 6766738u:goto L674092;
case 6766745u:goto L674099;
case 6766753u:goto L6740a1;
case 6766758u:goto L6740a6;
case 6766771u:goto L6740b3;
case 6766779u:goto L6740bb;
case 6766784u:goto L6740c0;
case 6766791u:goto L6740c7;
case 6766806u:goto L6740d6;
default:goto out_flags;}
L673f70:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6766448u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6766457u);r4=p;}
r3=LD(u32,4,(8u+r5),6766458u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6766461u);r4=p;}
r6=LD(u32,4,(12u+r3),6766462u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),6766465u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6766468u);r4=p;}
if(!cf)goto L673fc9;
L673f87:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L673fc9;
L673f8b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6766475u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L673f9c;
L673f90:steps+=4;
r6=LD(u32,4,(8u+r6),6766480u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r6,6766486u);
goto L673fc5;
L673f9c:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6766499u,6766494u);r4=p;pc=t;goto out;}
L673fa3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L673faf;
L673fa7:steps+=3;
r6=LD(u32,4,(8u+r6),6766503u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L673fb1;
L673faf:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L673fb1:steps+=4;
r0=LD(u32,4,(16u+r3),6766513u);
r1=LD(u32,4,(60u+r0),6766516u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6766519u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L673fc1;
L673fbc:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6766529u,6766524u);r4=p;pc=t;goto out;}
L673fc1:steps+=1;
ST(u32,4,(16u+r4),r6,6766529u);
L673fc5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L673fd8;
L673fc9:steps+=5;
r2=LD(u32,4,(7244580u),6766537u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6766543u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6766544u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6766546u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6766552u,6766547u);r4=p;pc=t;goto out;}
L673fd8:steps+=3;
r6=LD(u32,4,(12u+r3),6766552u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),6766555u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L673fe4;
L673fe0:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L673fee;
L673fe4:steps+=2;
ST(u32,4,(12u+r4),0u,6766564u);
goto L674018;
L673fee:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6766574u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L673fff;
L673ff3:steps+=4;
r0=LD(u32,4,(8u+r6),6766579u);
r1=LD(u32,4,(12u+r0),6766582u);
ST(u32,4,(12u+r4),r1,6766585u);
goto L674018;
L673fff:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6766598u,6766593u);r4=p;pc=t;goto out;}
L674006:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L674012;
L67400a:steps+=3;
r2=LD(u32,4,(8u+r6),6766602u);
r0=LD(u32,4,(12u+r2),6766605u);
goto L674014;
L674012:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L674014:steps+=1;
ST(u32,4,(12u+r4),r0,6766612u);
L674018:steps+=2;
r6=2u;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6766626u,6766621u);r4=p;pc=t;goto out;}
L674022:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6766631u,6766626u);r4=p;pc=t;goto out;}
L674027:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L67402f;
L67402b:steps+=2;
r7=r0;
goto L674036;
L67402f:steps+=2;
r1=LD(u32,4,(12u+r4),6766639u);
r7=(0u+r1+(r0<<0));
L674036:steps+=7;
r6=LD(u32,4,(12u+r4),6766646u);
r2=r6;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,6766656u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6766660u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6766660u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L674050;
L67404a:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6766666u;if(X->exec(X->cpu,8,70239902587648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6766666u;}LOAD_REGS;LOAD_FLAGS;
L674050:steps+=4;
r0=LD(u32,4,(12u+r3),6766672u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6766678u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L674074;
L67405b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L674074;
L67405f:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6766687u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L674074;
L674064:steps+=3;
r6=3u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6766697u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6766697u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6659760u,p=r4-4;ST(u32,4,p,6766704u,6766699u);r4=p;pc=t;goto out;}
L674070:steps+=1;
r6=LD(u32,4,(12u+r4),6766704u);
L674074:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6766713u,6766708u);r4=p;pc=t;goto out;}
L674079:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6766715u);
if(!(sf^of))goto L674083;
L674081:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L674083:steps+=3;
r1=(0u+r0+(r7<<0));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L674092;
L67408a:steps+=3;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(12u+r4),r6,6766732u);
r0=r6;
L674092:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(16u+r3),6766740u);
if(((sf^of)|zf))goto L6740b3;
L674099:steps+=3;
r2=LD(u32,4,(60u+r0),6766745u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6766748u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6740a6;
L6740a1:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6766758u,6766753u);r4=p;pc=t;goto out;}
L6740a6:steps+=5;
r0=LD(u32,4,(16u+r4),6766758u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6766764u);r4=p;}
r0=LD(u32,4,(16u+r4),6766765u);
goto L6740c7;
L6740b3:steps+=3;
r1=LD(u32,4,(60u+r0),6766771u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6766774u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6740c0;
L6740bb:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6766784u,6766779u);r4=p;pc=t;goto out;}
L6740c0:steps+=2;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6766784u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6740c7:steps+=4;
r6=LD(u32,4,(8u+r3),6766791u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6766794u);r4=p;}
ST(u32,4,(0u+r6),5u,6766795u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6766806u,6766801u);r4=p;pc=t;goto out;}
L6740d6:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),r0,6766809u);
{u32 x=LD(u32,4,(8u+r3),6766812u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6766812u);}
{u32 x=LD(u32,4,r4,6766816u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6766817u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6766823u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6766826u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6766827u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6740f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6766832u:goto L6740f0;
case 6766871u:goto L674117;
case 6766877u:goto L67411d;
case 6766882u:goto L674122;
case 6766894u:goto L67412e;
case 6766899u:goto L674133;
case 6766903u:goto L674137;
case 6766911u:goto L67413f;
case 6766913u:goto L674141;
case 6766924u:goto L67414c;
case 6766931u:goto L674153;
case 6766937u:goto L674159;
case 6766941u:goto L67415d;
case 6766956u:goto L67416c;
case 6766964u:goto L674174;
case 6766968u:goto L674178;
case 6766974u:goto L67417e;
case 6766979u:goto L674183;
case 6766991u:goto L67418f;
case 6766996u:goto L674194;
case 6767000u:goto L674198;
case 6767008u:goto L6741a0;
case 6767010u:goto L6741a2;
case 6767014u:goto L6741a6;
case 6767042u:goto L6741c2;
case 6767053u:goto L6741cd;
case 6767065u:goto L6741d9;
case 6767076u:goto L6741e4;
case 6767083u:goto L6741eb;
case 6767087u:goto L6741ef;
case 6767111u:goto L674207;
case 6767141u:goto L674225;
case 6767144u:goto L674228;
case 6767158u:goto L674236;
case 6767195u:goto L67425b;
case 6767205u:goto L674265;
case 6767216u:goto L674270;
case 6767223u:goto L674277;
case 6767245u:goto L67428d;
case 6767272u:goto L6742a8;
case 6767283u:goto L6742b3;
case 6767306u:goto L6742ca;
default:goto out_flags;}
L6740f0:steps+=12;
{u32 x=r4,y=(540u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6766838u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(536u+r4),r0,6766845u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6766852u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6766853u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6766854u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6766855u);r4=p;}
r7=LD(u32,4,(560u+r4),6766856u);
r6=LD(u32,4,(12u+r7),6766863u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6766866u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L67415d;
L674117:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67415d;
L67411d:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6766877u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67412e;
L674122:steps+=4;
r3=LD(u32,4,(8u+r6),6766882u);
{u32 x=r3,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,6766888u);
goto L674159;
L67412e:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6766899u,6766894u);r4=p;pc=t;goto out;}
L674133:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67413f;
L674137:steps+=3;
r6=LD(u32,4,(8u+r6),6766903u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L674141;
L67413f:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L674141:steps+=4;
r0=LD(u32,4,(16u+r7),6766913u);
r1=LD(u32,4,(60u+r0),6766916u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6766919u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L674153;
L67414c:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6766931u,6766926u);r4=p;pc=t;goto out;}
L674153:steps+=2;
ST(u32,4,(20u+r4),r6,6766931u);
r3=r6;
L674159:steps+=2;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67416c;
L67415d:steps+=5;
r2=LD(u32,4,(7244580u),6766941u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6766947u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6766948u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6766950u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6766956u,6766951u);r4=p;pc=t;goto out;}
L67416c:steps+=3;
r6=LD(u32,4,(12u+r7),6766956u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6766959u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L674178;
L674174:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67417e;
L674178:steps+=2;
ST(u32,4,(16u+r4),r5,6766968u);
goto L6741a6;
L67417e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6766974u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67418f;
L674183:steps+=4;
r0=LD(u32,4,(8u+r6),6766979u);
r1=LD(u32,4,(12u+r0),6766982u);
ST(u32,4,(16u+r4),r1,6766985u);
goto L6741a6;
L67418f:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6766996u,6766991u);r4=p;pc=t;goto out;}
L674194:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6741a0;
L674198:steps+=3;
r2=LD(u32,4,(8u+r6),6767000u);
r0=LD(u32,4,(12u+r2),6767003u);
goto L6741a2;
L6741a0:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6741a2:steps+=1;
ST(u32,4,(16u+r4),r0,6767010u);
L6741a6:steps+=7;
{u32 x=LD(u32,4,(16u+r4),6767014u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r7;
r0=(40u+r4);
ST(u32,4,(36u+r4),r6,6767024u);
ST(u32,4,(28u+r4),r0,6767028u);
ST(u32,4,(32u+r4),r5,6767032u);
if((cf|zf))goto L67425b;
L6741c2:steps+=3;
r1=(552u+r4);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L674228;
L6741cd:steps+=4;
r2=(40u+r4);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6767059u);
if(zf)goto L674228;
L6741d9:steps+=4;
r0=LD(u32,4,(16u+r6),6767065u);
r1=LD(u32,4,(60u+r0),6767068u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6767071u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6741ef;
L6741e4:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6767083u,6767078u);r4=p;pc=t;goto out;}
L6741eb:steps+=1;
r3=LD(u32,4,(20u+r4),6767083u);
L6741ef:steps+=7;
r7=LD(u32,4,(8u+r6),6767087u);
r0=LD(u32,4,(24u+r4),6767090u);
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6767098u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6767099u);r4=p;}
ST(u32,4,(0u+r7),5u,6767100u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6767111u,6767106u);r4=p;pc=t;goto out;}
L674207:steps+=8;
ST(u32,4,(8u+r7),r0,6767111u);
{u32 x=LD(u32,4,(8u+r6),6767114u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6767114u);}
{u32 x=LD(u32,4,(40u+r4),6767118u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6767118u);}
r1=(36u+r4);
r0=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6767131u);r4=p;}
ST(u32,4,(40u+r4),r0,6767132u);
{u32 t=6661760u,p=r4-4;ST(u32,4,p,6767141u,6767136u);r4=p;pc=t;goto out;}
L674225:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L674228:steps+=4;
r2=(r2&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(0u+r3+(r5<<0)),6767144u))))<<0)&65535u);
r0=((r2>>0)&65535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6767152u);r4=p;}
{u32 t=6902513u,p=r4-4;ST(u32,4,p,6767158u,6767153u);r4=p;pc=t;goto out;}
L674236:steps+=10;
r1=LD(u32,4,(32u+r4),6767158u);
ST(u8,1,(0u+r1),((r0>>0)&255u),6767162u);
r0=LD(u32,4,(32u+r4),6767164u);
r6=LD(u32,4,(40u+r4),6767168u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(LD(u32,4,(16u+r4),6767181u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6767185u);
if(cf){if(steps>=X->end){pc=6767042u;goto out_flags;}goto L6741c2;}
L67425b:steps+=4;
r2=(40u+r4);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r0;
if(zf)goto L6742a8;
L674265:steps+=4;
r0=LD(u32,4,(16u+r6),6767205u);
r1=LD(u32,4,(60u+r0),6767208u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6767211u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L674277;
L674270:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6767223u,6767218u);r4=p;pc=t;goto out;}
L674277:steps+=7;
r7=LD(u32,4,(8u+r6),6767223u);
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6767230u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6767231u);r4=p;}
r0=r5;
ST(u32,4,(0u+r7),5u,6767234u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6767245u,6767240u);r4=p;pc=t;goto out;}
L67428d:steps+=7;
ST(u32,4,(8u+r7),r0,6767245u);
{u32 x=LD(u32,4,(8u+r6),6767248u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6767248u);}
r6=LD(u32,4,(44u+r4),6767252u);
r0=(48u+r4);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(32u+r4),6767263u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6767263u);}
ST(u32,4,(28u+r4),r0,6767268u);
L6742a8:steps+=3;
r0=LD(u32,4,(32u+r4),6767272u);
r1=r6;
{u32 t=6652416u,p=r4-4;ST(u32,4,p,6767283u,6767278u);r4=p;pc=t;goto out;}
L6742b3:steps+=8;
r1=LD(u32,4,(552u+r4),6767283u);
{u32 x=LD(u32,4,r4,6767290u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6767291u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6767292u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6767293u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6767306u,6767301u);r4=p;pc=t;goto out;}
L6742ca:steps+=2;
{u32 x=r4,y=(540u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6767312u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6742e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6767328u:goto L6742e0;
case 6767367u:goto L674307;
case 6767373u:goto L67430d;
case 6767378u:goto L674312;
case 6767390u:goto L67431e;
case 6767395u:goto L674323;
case 6767399u:goto L674327;
case 6767407u:goto L67432f;
case 6767409u:goto L674331;
case 6767420u:goto L67433c;
case 6767427u:goto L674343;
case 6767433u:goto L674349;
case 6767437u:goto L67434d;
case 6767452u:goto L67435c;
case 6767460u:goto L674364;
case 6767464u:goto L674368;
case 6767470u:goto L67436e;
case 6767475u:goto L674373;
case 6767487u:goto L67437f;
case 6767492u:goto L674384;
case 6767496u:goto L674388;
case 6767504u:goto L674390;
case 6767506u:goto L674392;
case 6767510u:goto L674396;
case 6767538u:goto L6743b2;
case 6767549u:goto L6743bd;
case 6767561u:goto L6743c9;
case 6767572u:goto L6743d4;
case 6767579u:goto L6743db;
case 6767583u:goto L6743df;
case 6767607u:goto L6743f7;
case 6767637u:goto L674415;
case 6767640u:goto L674418;
case 6767654u:goto L674426;
case 6767691u:goto L67444b;
case 6767701u:goto L674455;
case 6767712u:goto L674460;
case 6767719u:goto L674467;
case 6767741u:goto L67447d;
case 6767768u:goto L674498;
case 6767779u:goto L6744a3;
case 6767802u:goto L6744ba;
default:goto out_flags;}
L6742e0:steps+=12;
{u32 x=r4,y=(540u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6767334u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(536u+r4),r0,6767341u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6767348u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6767349u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6767350u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6767351u);r4=p;}
r7=LD(u32,4,(560u+r4),6767352u);
r6=LD(u32,4,(12u+r7),6767359u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6767362u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L67434d;
L674307:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67434d;
L67430d:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6767373u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67431e;
L674312:steps+=4;
r3=LD(u32,4,(8u+r6),6767378u);
{u32 x=r3,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,6767384u);
goto L674349;
L67431e:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6767395u,6767390u);r4=p;pc=t;goto out;}
L674323:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67432f;
L674327:steps+=3;
r6=LD(u32,4,(8u+r6),6767399u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L674331;
L67432f:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L674331:steps+=4;
r0=LD(u32,4,(16u+r7),6767409u);
r1=LD(u32,4,(60u+r0),6767412u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6767415u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L674343;
L67433c:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6767427u,6767422u);r4=p;pc=t;goto out;}
L674343:steps+=2;
ST(u32,4,(20u+r4),r6,6767427u);
r3=r6;
L674349:steps+=2;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67435c;
L67434d:steps+=5;
r2=LD(u32,4,(7244580u),6767437u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6767443u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6767444u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6767446u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6767452u,6767447u);r4=p;pc=t;goto out;}
L67435c:steps+=3;
r6=LD(u32,4,(12u+r7),6767452u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6767455u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L674368;
L674364:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67436e;
L674368:steps+=2;
ST(u32,4,(16u+r4),r5,6767464u);
goto L674396;
L67436e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6767470u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67437f;
L674373:steps+=4;
r0=LD(u32,4,(8u+r6),6767475u);
r1=LD(u32,4,(12u+r0),6767478u);
ST(u32,4,(16u+r4),r1,6767481u);
goto L674396;
L67437f:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6767492u,6767487u);r4=p;pc=t;goto out;}
L674384:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L674390;
L674388:steps+=3;
r2=LD(u32,4,(8u+r6),6767496u);
r0=LD(u32,4,(12u+r2),6767499u);
goto L674392;
L674390:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L674392:steps+=1;
ST(u32,4,(16u+r4),r0,6767506u);
L674396:steps+=7;
{u32 x=LD(u32,4,(16u+r4),6767510u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r7;
r0=(40u+r4);
ST(u32,4,(36u+r4),r6,6767520u);
ST(u32,4,(28u+r4),r0,6767524u);
ST(u32,4,(32u+r4),r5,6767528u);
if((cf|zf))goto L67444b;
L6743b2:steps+=3;
r1=(552u+r4);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L674418;
L6743bd:steps+=4;
r2=(40u+r4);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r4),r0,6767555u);
if(zf)goto L674418;
L6743c9:steps+=4;
r0=LD(u32,4,(16u+r6),6767561u);
r1=LD(u32,4,(60u+r0),6767564u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6767567u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6743df;
L6743d4:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6767579u,6767574u);r4=p;pc=t;goto out;}
L6743db:steps+=1;
r3=LD(u32,4,(20u+r4),6767579u);
L6743df:steps+=7;
r7=LD(u32,4,(8u+r6),6767583u);
r0=LD(u32,4,(24u+r4),6767586u);
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6767594u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6767595u);r4=p;}
ST(u32,4,(0u+r7),5u,6767596u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6767607u,6767602u);r4=p;pc=t;goto out;}
L6743f7:steps+=8;
ST(u32,4,(8u+r7),r0,6767607u);
{u32 x=LD(u32,4,(8u+r6),6767610u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6767610u);}
{u32 x=LD(u32,4,(40u+r4),6767614u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6767614u);}
r1=(36u+r4);
r0=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6767627u);r4=p;}
ST(u32,4,(40u+r4),r0,6767628u);
{u32 t=6661760u,p=r4-4;ST(u32,4,p,6767637u,6767632u);r4=p;pc=t;goto out;}
L674415:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L674418:steps+=4;
r2=(r2&4294901760u)|((((u32)((u32)(i32)(i8)(LD(u8,1,(0u+r3+(r5<<0)),6767640u))))<<0)&65535u);
r0=((r2>>0)&65535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6767648u);r4=p;}
{u32 t=6905258u,p=r4-4;ST(u32,4,p,6767654u,6767649u);r4=p;pc=t;goto out;}
L674426:steps+=10;
r1=LD(u32,4,(32u+r4),6767654u);
ST(u8,1,(0u+r1),((r0>>0)&255u),6767658u);
r0=LD(u32,4,(32u+r4),6767660u);
r6=LD(u32,4,(40u+r4),6767664u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(LD(u32,4,(16u+r4),6767677u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6767681u);
if(cf){if(steps>=X->end){pc=6767538u;goto out_flags;}goto L6743b2;}
L67444b:steps+=4;
r2=(40u+r4);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r0;
if(zf)goto L674498;
L674455:steps+=4;
r0=LD(u32,4,(16u+r6),6767701u);
r1=LD(u32,4,(60u+r0),6767704u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6767707u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L674467;
L674460:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6767719u,6767714u);r4=p;pc=t;goto out;}
L674467:steps+=7;
r7=LD(u32,4,(8u+r6),6767719u);
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6767726u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6767727u);r4=p;}
r0=r5;
ST(u32,4,(0u+r7),5u,6767730u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6767741u,6767736u);r4=p;pc=t;goto out;}
L67447d:steps+=7;
ST(u32,4,(8u+r7),r0,6767741u);
{u32 x=LD(u32,4,(8u+r6),6767744u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6767744u);}
r6=LD(u32,4,(44u+r4),6767748u);
r0=(48u+r4);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(32u+r4),6767759u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6767759u);}
ST(u32,4,(28u+r4),r0,6767764u);
L674498:steps+=3;
r0=LD(u32,4,(32u+r4),6767768u);
r1=r6;
{u32 t=6652416u,p=r4-4;ST(u32,4,p,6767779u,6767774u);r4=p;pc=t;goto out;}
L6744a3:steps+=8;
r1=LD(u32,4,(552u+r4),6767779u);
{u32 x=LD(u32,4,r4,6767786u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6767787u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6767788u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6767789u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6767802u,6767797u);r4=p;pc=t;goto out;}
L6744ba:steps+=2;
{u32 x=r4,y=(540u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6767808u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6744d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6767824u:goto L6744d0;
case 6767864u:goto L6744f8;
case 6767868u:goto L6744fc;
case 6767873u:goto L674501;
case 6767881u:goto L674509;
case 6767888u:goto L674510;
case 6767892u:goto L674514;
case 6767900u:goto L67451c;
case 6767902u:goto L67451e;
case 6767913u:goto L674529;
case 6767918u:goto L67452e;
case 6767926u:goto L674536;
case 6767941u:goto L674545;
case 6767949u:goto L67454d;
case 6767953u:goto L674551;
case 6767963u:goto L67455b;
case 6767968u:goto L674560;
case 6767980u:goto L67456c;
case 6767987u:goto L674573;
case 6767991u:goto L674577;
case 6767999u:goto L67457f;
case 6768001u:goto L674581;
case 6768005u:goto L674585;
case 6768016u:goto L674590;
case 6768020u:goto L674594;
case 6768025u:goto L674599;
case 6768034u:goto L6745a2;
case 6768038u:goto L6745a6;
case 6768045u:goto L6745ad;
case 6768056u:goto L6745b8;
case 6768060u:goto L6745bc;
case 6768065u:goto L6745c1;
case 6768074u:goto L6745ca;
case 6768078u:goto L6745ce;
case 6768092u:goto L6745dc;
case 6768096u:goto L6745e0;
case 6768122u:goto L6745fa;
case 6768144u:goto L674610;
case 6768151u:goto L674617;
case 6768160u:goto L674620;
case 6768173u:goto L67462d;
case 6768195u:goto L674643;
default:goto out_flags;}
L6744d0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6767824u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(564u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6767836u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(560u+r4),r0,6767843u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6767850u);r4=p;}
r3=LD(u32,4,(8u+r5),6767851u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6767854u);r4=p;}
r6=LD(u32,4,(12u+r3),6767855u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),6767858u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6767861u);r4=p;}
if(!cf)goto L674536;
L6744f8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L674536;
L6744fc:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6767868u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L674509;
L674501:steps+=3;
r6=LD(u32,4,(8u+r6),6767873u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L67452e;
L674509:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6767888u,6767883u);r4=p;pc=t;goto out;}
L674510:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67451c;
L674514:steps+=3;
r6=LD(u32,4,(8u+r6),6767892u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L67451e;
L67451c:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L67451e:steps+=4;
r0=LD(u32,4,(16u+r3),6767902u);
r1=LD(u32,4,(60u+r0),6767905u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6767908u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L67452e;
L674529:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6767918u,6767913u);r4=p;pc=t;goto out;}
L67452e:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r6,6767920u);
if(!zf)goto L674545;
L674536:steps+=5;
r2=LD(u32,4,(7244580u),6767926u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6767932u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6767933u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6767935u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6767941u,6767936u);r4=p;pc=t;goto out;}
L674545:steps+=3;
r6=LD(u32,4,(12u+r3),6767941u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),6767944u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L674551;
L67454d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67455b;
L674551:steps+=2;
ST(u32,4,(20u+r4),0u,6767953u);
goto L674585;
L67455b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6767963u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L67456c;
L674560:steps+=4;
r0=LD(u32,4,(8u+r6),6767968u);
r1=LD(u32,4,(12u+r0),6767971u);
ST(u32,4,(20u+r4),r1,6767974u);
goto L674585;
L67456c:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6767987u,6767982u);r4=p;pc=t;goto out;}
L674573:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L67457f;
L674577:steps+=3;
r2=LD(u32,4,(8u+r6),6767991u);
r0=LD(u32,4,(12u+r2),6767994u);
goto L674581;
L67457f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L674581:steps+=1;
ST(u32,4,(20u+r4),r0,6768001u);
L674585:steps+=4;
r0=LD(u32,4,(12u+r3),6768005u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6768011u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6745dc;
L674590:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6745dc;
L674594:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6768020u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6745a6;
L674599:steps+=2;
r7=(24u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6768034u,6768029u);r4=p;pc=t;goto out;}
L6745a2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6745dc;
L6745a6:steps+=3;
r6=LD(u32,4,(8u+r0),6768038u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6745e0;
L6745ad:steps+=4;
r0=LD(u32,4,(12u+r3),6768045u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r3),6768051u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6745ce;
L6745b8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6745ce;
L6745bc:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6768060u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6745e0;
L6745c1:steps+=2;
r7=(24u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6768074u,6768069u);r4=p;pc=t;goto out;}
L6745ca:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6745e0;
L6745ce:steps+=5;
r0=LD(u32,4,(7244576u),6768078u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6768083u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6768084u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6768086u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6768092u,6768087u);r4=p;pc=t;goto out;}
L6745dc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6768045u;goto out_flags;}goto L6745ad;}
L6745e0:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(52u+r4);
r7=r6;
ST(u32,4,(48u+r4),r3,6768104u);
ST(u32,4,(40u+r4),r1,6768108u);
ST(u32,4,(44u+r4),0u,6768112u);
if(((sf^of)|zf))goto L674617;
L6745fa:steps+=7;
r2=LD(u32,4,(20u+r4),6768122u);
r0=LD(u32,4,(16u+r4),6768126u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6768130u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6768131u);r4=p;}
r6=(48u+r4);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6662112u,p=r4-4;ST(u32,4,p,6768144u,6768139u);r4=p;pc=t;goto out;}
L674610:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6768122u;goto out_flags;}goto L6745fa;}
L674617:steps+=2;
r6=(40u+r4);
{u32 t=6661664u,p=r4-4;ST(u32,4,p,6768160u,6768155u);r4=p;pc=t;goto out;}
L674620:steps+=3;
r0=LD(u32,4,(44u+r4),6768160u);
r1=LD(u32,4,(48u+r4),6768164u);
{u32 t=6652416u,p=r4-4;ST(u32,4,p,6768173u,6768168u);r4=p;pc=t;goto out;}
L67462d:steps+=7;
r1=LD(u32,4,(572u+r4),6768173u);
{u32 x=LD(u32,4,r4,6768180u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6768181u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6768182u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6768195u,6768190u);r4=p;pc=t;goto out;}
L674643:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6768197u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6768198u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
