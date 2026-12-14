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
u32 a2_f659c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6659216u:goto L659c90;
case 6659231u:goto L659c9f;
case 6659257u:goto L659cb9;
case 6659262u:goto L659cbe;
case 6659269u:goto L659cc5;
case 6659271u:goto L659cc7;
case 6659283u:goto L659cd3;
case 6659289u:goto L659cd9;
case 6659299u:goto L659ce3;
default:goto out_flags;}
L659c90:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6659216u);r4=p;}
r5=LD(u32,4,(8u+r4),6659217u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6659221u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6659222u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6659223u);r4=p;}
r0=r5;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6659231u,6659226u);r4=p;pc=t;goto out;}
L659c9f:steps+=9;
r7=LD(u32,4,(8u+r5),6659231u);
r0=LD(u32,4,(16u+r5),6659234u);
r1=LD(u32,4,(4294967280u+r7),6659237u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r0),6659246u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L659cd9;
L659cb9:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L659cc7;
L659cbe:steps+=2;
r6=r0;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,6659269u,6659264u);r4=p;pc=t;goto out;}
L659cc5:steps+=1;
goto L659ce3;
L659cc7:steps+=5;
r1=LD(u32,4,(8u+r7),6659271u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6659274u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6659275u);r4=p;}
r3=r0;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6659283u,6659278u);r4=p;pc=t;goto out;}
L659cd3:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6659286u);r4+=4;r3=x;}
goto L659ce3;
L659cd9:steps+=3;
r7=LD(u32,4,(8u+r7),6659289u);
r6=r0;
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6659299u,6659294u);r4=p;pc=t;goto out;}
L659ce3:steps+=12;
r1=LD(u32,4,(8u+r5),6659299u);
r2=LD(u32,4,(0u+r0),6659302u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6659307u);
r2=LD(u32,4,(8u+r0),6659309u);
{u32 x=LD(u32,4,r4,6659312u);r4+=4;r7=x;}
ST(u32,4,(8u+r1),r2,6659313u);
r0=LD(u32,4,(12u+r0),6659316u);
{u32 x=LD(u32,4,r4,6659319u);r4+=4;r6=x;}
ST(u32,4,(12u+r1),r0,6659320u);
{u32 x=LD(u32,4,r4,6659323u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6659324u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f659d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6659328u:goto L659d00;
case 6659348u:goto L659d14;
case 6659356u:goto L659d1c;
case 6659379u:goto L659d33;
case 6659384u:goto L659d38;
case 6659389u:goto L659d3d;
case 6659391u:goto L659d3f;
case 6659402u:goto L659d4a;
case 6659407u:goto L659d4f;
case 6659415u:goto L659d57;
case 6659445u:goto L659d75;
case 6659450u:goto L659d7a;
case 6659458u:goto L659d82;
case 6659465u:goto L659d89;
case 6659469u:goto L659d8d;
case 6659477u:goto L659d95;
case 6659479u:goto L659d97;
case 6659490u:goto L659da2;
case 6659497u:goto L659da9;
case 6659501u:goto L659dad;
case 6659517u:goto L659dbd;
case 6659532u:goto L659dcc;
case 6659538u:goto L659dd2;
case 6659542u:goto L659dd6;
default:goto out_flags;}
L659d00:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6659328u);r4=p;}
r0=LD(u32,4,(12u+r4),6659329u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6659333u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6659334u);r4=p;}
r5=LD(u32,4,(16u+r4),6659335u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6659339u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6659340u);r4=p;}
r6=r5;
{u32 t=6651040u,p=r4-4;ST(u32,4,p,6659348u,6659343u);r4=p;pc=t;goto out;}
L659d14:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L659dd6;
L659d1c:steps+=8;
r0=LD(u32,4,(16u+r5),6659356u);
r7=LD(u32,4,(8u+r5),6659359u);
r6=LD(u32,4,(96u+r0),6659362u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(4294967280u+r7),6659368u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L659d4f;
L659d33:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L659d3f;
L659d38:steps+=1;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,6659389u,6659384u);r4=p;pc=t;goto out;}
L659d3d:steps+=1;
goto L659d57;
L659d3f:steps+=4;
r0=LD(u32,4,(8u+r7),6659391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6659394u);r4=p;}
r3=r6;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6659402u,6659397u);r4=p;pc=t;goto out;}
L659d4a:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L659d57;
L659d4f:steps+=2;
r7=LD(u32,4,(8u+r7),6659407u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6659415u,6659410u);r4=p;pc=t;goto out;}
L659d57:steps+=11;
r1=LD(u32,4,(8u+r5),6659415u);
r2=LD(u32,4,(0u+r0),6659418u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6659423u);
r2=LD(u32,4,(8u+r0),6659425u);
ST(u32,4,(8u+r1),r2,6659428u);
r0=LD(u32,4,(12u+r0),6659431u);
ST(u32,4,(12u+r1),r0,6659434u);
r6=LD(u32,4,(8u+r5),6659437u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L659dd2;
L659d75:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6659445u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L659d82;
L659d7a:steps+=3;
r6=LD(u32,4,(8u+r6),6659450u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L659da9;
L659d82:steps+=2;
r7=r5;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6659465u,6659460u);r4=p;pc=t;goto out;}
L659d89:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L659d95;
L659d8d:steps+=3;
r6=LD(u32,4,(8u+r6),6659469u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L659d97;
L659d95:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L659d97:steps+=4;
r0=LD(u32,4,(16u+r5),6659479u);
r1=LD(u32,4,(60u+r0),6659482u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6659485u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L659da9;
L659da2:steps+=2;
r3=r5;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6659497u,6659492u);r4=p;pc=t;goto out;}
L659da9:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L659dd2;
L659dad:steps+=5;
r7=7424876u;
r1=7u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6659513u;if(X->exec(X->cpu,35,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 6659513u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L659dd2;
L659dbd:steps+=4;
r0=LD(u32,4,(28u+r4),6659517u);
{u32 x=LD(u32,4,(8u+r5),6659521u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6659521u);}
r1=r5;
{u32 t=6650128u,p=r4-4;ST(u32,4,p,6659532u,6659527u);r4=p;pc=t;goto out;}
L659dcc:steps+=6;
{u32 x=LD(u32,4,r4,6659532u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6659533u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6659534u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6659535u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6659536u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6659537u);r4+=4;goto out;}
L659dd2:steps+=1;
{u32 x=LD(u32,4,(8u+r5),6659538u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6659538u);}
L659dd6:steps+=7;
{u32 x=LD(u32,4,r4,6659542u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6659543u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6659544u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6659547u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6659548u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6659549u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f659de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6659552u:goto L659de0;
case 6659567u:goto L659def;
case 6659573u:goto L659df5;
case 6659586u:goto L659e02;
case 6659590u:goto L659e06;
case 6659599u:goto L659e0f;
case 6659602u:goto L659e12;
default:goto out_flags;}
L659de0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6659552u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6659553u);r4=p;}
r5=LD(u32,4,(12u+r4),6659554u);
r0=r6;
r1=r7;
{u32 t=6649824u,p=r4-4;ST(u32,4,p,6659567u,6659562u);r4=p;pc=t;goto out;}
L659def:steps+=3;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L659e02;
L659df5:steps+=5;
r0=LD(u32,4,(7244580u),6659573u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6659578u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6659579u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6659580u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6659586u,6659581u);r4=p;pc=t;goto out;}
L659e02:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L659e12;
L659e06:steps+=3;
r0=r6;
r1=r7;
{u32 t=6649936u,p=r4-4;ST(u32,4,p,6659599u,6659594u);r4=p;pc=t;goto out;}
L659e0f:steps+=1;
ST(u32,4,(0u+r5),r0,6659599u);
L659e12:steps+=4;
{u32 x=LD(u32,4,r4,6659602u);r4+=4;r5=x;}
r0=r3;
{u32 x=LD(u32,4,r4,6659605u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6659606u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f659e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6659616u:goto L659e20;
case 6659630u:goto L659e2e;
case 6659645u:goto L659e3d;
case 6659647u:goto L659e3f;
case 6659654u:goto L659e46;
case 6659658u:goto L659e4a;
case 6659663u:goto L659e4f;
case 6659667u:goto L659e53;
case 6659671u:goto L659e57;
case 6659680u:goto L659e60;
case 6659689u:goto L659e69;
case 6659699u:goto L659e73;
case 6659709u:goto L659e7d;
case 6659718u:goto L659e86;
case 6659724u:goto L659e8c;
case 6659738u:goto L659e9a;
case 6659742u:goto L659e9e;
case 6659751u:goto L659ea7;
case 6659754u:goto L659eaa;
default:goto out_flags;}
L659e20:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6659618u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6659619u);r4=p;}
r5=LD(u32,4,(12u+r4),6659620u);
r3=r0;
r0=r6;
if(((sf^of)|zf))goto L659e3f;
L659e2e:steps+=5;
r1=LD(u32,4,(12u+r7),6659630u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r1+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r7),6659640u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L659e4f;
L659e3d:steps+=1;
goto L659e46;
L659e3f:steps+=2;
r1=r7;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6659654u,6659649u);r4=p;pc=t;goto out;}
L659e46:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L659e4f;
L659e4a:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6659658u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L659e7d;
L659e4f:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L659eaa;
L659e53:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L659e73;
L659e57:steps+=3;
r0=r3;
r2=(1u+r0);
r4=(0u+r4);
L659e60:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6659680u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6659680u;goto out_flags;}goto L659e60;}
L659e69:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r5),r0,6659691u);
r0=r3;
{u32 x=LD(u32,4,r4,6659696u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6659697u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6659698u);r4+=4;goto out;}
L659e73:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r5),r0,6659701u);
r0=r3;
{u32 x=LD(u32,4,r4,6659706u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6659707u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6659708u);r4+=4;goto out;}
L659e7d:steps+=3;
r0=r6;
r1=r7;
{u32 t=6649824u,p=r4-4;ST(u32,4,p,6659718u,6659713u);r4=p;pc=t;goto out;}
L659e86:steps+=3;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L659e9a;
L659e8c:steps+=5;
r2=LD(u32,4,(7244580u),6659724u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6659730u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6659731u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6659732u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6659738u,6659733u);r4=p;pc=t;goto out;}
L659e9a:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L659eaa;
L659e9e:steps+=3;
r0=r6;
r1=r7;
{u32 t=6649936u,p=r4-4;ST(u32,4,p,6659751u,6659746u);r4=p;pc=t;goto out;}
L659ea7:steps+=1;
ST(u32,4,(0u+r5),r0,6659751u);
L659eaa:steps+=4;
{u32 x=LD(u32,4,r4,6659754u);r4+=4;r5=x;}
r0=r3;
{u32 x=LD(u32,4,r4,6659757u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6659758u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f659eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6659760u:goto L659eb0;
case 6659776u:goto L659ec0;
case 6659791u:goto L659ecf;
case 6659799u:goto L659ed7;
case 6659806u:goto L659ede;
case 6659810u:goto L659ee2;
case 6659815u:goto L659ee7;
case 6659824u:goto L659ef0;
case 6659828u:goto L659ef4;
case 6659846u:goto L659f06;
case 6659848u:goto L659f08;
case 6659857u:goto L659f11;
case 6659861u:goto L659f15;
case 6659875u:goto L659f23;
case 6659879u:goto L659f27;
default:goto out_flags;}
L659eb0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6659760u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6659771u);r4=p;}
r0=r6;
if(((sf^of)|zf))goto L659ed7;
L659ec0:steps+=5;
r1=LD(u32,4,(12u+r3),6659776u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r1+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r3),6659786u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L659ede;
L659ecf:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6659791u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6659791u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6659793u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6659793u;}LOAD_REGS;LOAD_FLAGS;
goto L659f08;
L659ed7:steps+=2;
r1=r3;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6659806u,6659801u);r4=p;pc=t;goto out;}
L659ede:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6659791u;goto out_flags;}goto L659ecf;}
L659ee2:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6659810u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L659ef4;
L659ee7:steps+=2;
r7=(8u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,6659824u,6659819u);r4=p;pc=t;goto out;}
L659ef0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6659791u;goto out_flags;}goto L659ecf;}
L659ef4:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6659828u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6659828u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6659831u;if(X->exec(X->cpu,20,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6659831u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6659835u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6659835u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6659837u;if(X->exec(X->cpu,14,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6659837u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6659839u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6659839u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L659f27;
L659f06:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6659846u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6659846u;}LOAD_REGS;LOAD_FLAGS;
L659f08:steps+=3;
r0=r6;
r1=r3;
{u32 t=6649264u,p=r4-4;ST(u32,4,p,6659857u,6659852u);r4=p;pc=t;goto out;}
L659f11:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L659f23;
L659f15:steps+=5;
r2=LD(u32,4,(7244572u),6659861u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6659867u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6659868u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6659869u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6659875u,6659870u);r4=p;pc=t;goto out;}
L659f23:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6659875u;if(X->exec(X->cpu,3,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6659875u;}LOAD_REGS;LOAD_FLAGS;
L659f27:steps+=4;
{u32 x=LD(u32,4,r4,6659879u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6659882u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6659883u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f659f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6659888u:goto L659f30;
case 6659904u:goto L659f40;
case 6659919u:goto L659f4f;
case 6659923u:goto L659f53;
case 6659930u:goto L659f5a;
case 6659934u:goto L659f5e;
case 6659939u:goto L659f63;
case 6659948u:goto L659f6c;
case 6659952u:goto L659f70;
case 6659959u:goto L659f77;
case 6659968u:goto L659f80;
case 6659972u:goto L659f84;
case 6659986u:goto L659f92;
default:goto out_flags;}
L659f30:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6659888u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6659899u);r4=p;}
r0=r6;
if(((sf^of)|zf))goto L659f53;
L659f40:steps+=5;
r1=LD(u32,4,(12u+r3),6659904u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r1+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r3),6659914u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L659f5a;
L659f4f:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L659f77;
L659f53:steps+=2;
r1=r3;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6659930u,6659925u);r4=p;pc=t;goto out;}
L659f5a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6659919u;goto out_flags;}goto L659f4f;}
L659f5e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6659934u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L659f70;
L659f63:steps+=2;
r7=(8u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6659948u,6659943u);r4=p;pc=t;goto out;}
L659f6c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6659919u;goto out_flags;}goto L659f4f;}
L659f70:steps+=3;
r7=LD(u32,4,(8u+r0),6659952u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L659f92;
L659f77:steps+=3;
r0=r6;
r1=r3;
{u32 t=6649344u,p=r4-4;ST(u32,4,p,6659968u,6659963u);r4=p;pc=t;goto out;}
L659f80:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L659f92;
L659f84:steps+=5;
r2=LD(u32,4,(7244576u),6659972u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6659978u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6659979u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6659980u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6659986u,6659981u);r4=p;pc=t;goto out;}
L659f92:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,6659988u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6659991u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6659992u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f659fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6660000u:goto L659fa0;
case 6660015u:goto L659faf;
case 6660035u:goto L659fc3;
case 6660040u:goto L659fc8;
case 6660045u:goto L659fcd;
case 6660047u:goto L659fcf;
case 6660059u:goto L659fdb;
case 6660065u:goto L659fe1;
case 6660073u:goto L659fe9;
case 6660105u:goto L65a009;
case 6660110u:goto L65a00e;
case 6660122u:goto L65a01a;
case 6660129u:goto L65a021;
case 6660154u:goto L65a03a;
default:goto out_flags;}
L659fa0:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6660000u);r4=p;}
r5=LD(u32,4,(8u+r4),6660001u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6660005u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6660006u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6660007u);r4=p;}
r0=r5;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6660015u,6660010u);r4=p;pc=t;goto out;}
L659faf:steps+=7;
r0=LD(u32,4,(8u+r5),6660015u);
r1=LD(u32,4,(4294967280u+r0),6660018u);
r6=LD(u32,4,(4294967272u+r0),6660021u);
r7=(4294967280u+r0);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L659fe1;
L659fc3:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L659fcf;
L659fc8:steps+=1;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,6660045u,6660040u);r4=p;pc=t;goto out;}
L659fcd:steps+=1;
goto L659fe9;
L659fcf:steps+=5;
r1=LD(u32,4,(8u+r7),6660047u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6660050u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6660051u);r4=p;}
r3=r6;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6660059u,6660054u);r4=p;pc=t;goto out;}
L659fdb:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6660062u);r4+=4;r3=x;}
goto L659fe9;
L659fe1:steps+=2;
r7=LD(u32,4,(8u+r7),6660065u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6660073u,6660068u);r4=p;pc=t;goto out;}
L659fe9:steps+=12;
r1=LD(u32,4,(8u+r5),6660073u);
r2=LD(u32,4,(0u+r0),6660076u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6660081u);
r2=LD(u32,4,(8u+r0),6660083u);
ST(u32,4,(8u+r1),r2,6660086u);
r0=LD(u32,4,(12u+r0),6660089u);
ST(u32,4,(12u+r1),r0,6660092u);
r1=LD(u32,4,(8u+r5),6660095u);
r0=(4294967280u+r1);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65a01a;
L65a009:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6660105u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65a01a;
L65a00e:steps+=7;
{u32 x=LD(u32,4,r4,6660110u);r4+=4;r7=x;}
{u32 x=r1,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,6660114u);r4+=4;r6=x;}
ST(u32,4,(8u+r5),r1,6660115u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6660120u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6660121u);r4+=4;goto out;}
L65a01a:steps+=3;
r0=(4294967280u+r1);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65a03a;
L65a021:steps+=9;
r1=LD(u32,4,(0u+r0),6660129u);
ST(u32,4,(4294967280u+r0),r1,6660131u);
r2=LD(u32,4,(8u+r0),6660134u);
ST(u32,4,(4294967288u+r0),r2,6660137u);
r1=LD(u32,4,(12u+r0),6660140u);
ST(u32,4,(4294967292u+r0),r1,6660143u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r5),6660149u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6660129u;goto out_flags;}goto L65a021;}
L65a03a:steps+=6;
{u32 x=LD(u32,4,(8u+r5),6660154u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6660154u);}
{u32 x=LD(u32,4,r4,6660158u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6660159u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,6660165u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6660166u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65a050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6660176u:goto L65a050;
case 6660189u:goto L65a05d;
case 6660193u:goto L65a061;
case 6660204u:goto L65a06c;
case 6660211u:goto L65a073;
case 6660215u:goto L65a077;
case 6660256u:goto L65a0a0;
default:goto out_flags;}
L65a050:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6660176u);r4=p;}
r6=r0;
r0=1u;
{u32 t=6651040u,p=r4-4;ST(u32,4,p,6660189u,6660184u);r4=p;pc=t;goto out;}
L65a05d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65a073;
L65a061:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6660193u);r4=p;}
r0=7423720u;
{u32 t=6660000u,p=r4-4;ST(u32,4,p,6660204u,6660199u);r4=p;pc=t;goto out;}
L65a06c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65a077;
L65a073:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6660213u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6660214u);r4+=4;goto out;}
L65a077:steps+=15;
r0=LD(u32,4,(12u+r6),6660215u);
r2=LD(u32,4,(0u+r0),6660218u);
r1=LD(u32,4,(8u+r6),6660220u);
ST(u32,4,(0u+r1),r2,6660223u);
r2=LD(u32,4,(8u+r0),6660225u);
ST(u32,4,(8u+r1),r2,6660228u);
r0=LD(u32,4,(12u+r0),6660231u);
ST(u32,4,(12u+r1),r0,6660234u);
{u32 x=LD(u32,4,(8u+r6),6660237u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6660237u);}
r0=LD(u32,4,(8u+r6),6660241u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6660244u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6660249u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6660250u);r4=p;}
{u32 t=6765120u,p=r4-4;ST(u32,4,p,6660256u,6660251u);r4=p;pc=t;goto out;}
L65a0a0:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=1u;
{u32 x=LD(u32,4,r4,6660264u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6660265u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65a0b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6660272u:goto L65a0b0;
case 6660289u:goto L65a0c1;
case 6660297u:goto L65a0c9;
case 6660332u:goto L65a0ec;
case 6660365u:goto L65a10d;
case 6660370u:goto L65a112;
case 6660380u:goto L65a11c;
case 6660388u:goto L65a124;
case 6660433u:goto L65a151;
case 6660440u:goto L65a158;
case 6660454u:goto L65a166;
case 6660456u:goto L65a168;
case 6660460u:goto L65a16c;
case 6660474u:goto L65a17a;
case 6660489u:goto L65a189;
case 6660496u:goto L65a190;
case 6660501u:goto L65a195;
case 6660510u:goto L65a19e;
case 6660525u:goto L65a1ad;
case 6660532u:goto L65a1b4;
case 6660550u:goto L65a1c6;
case 6660564u:goto L65a1d4;
case 6660579u:goto L65a1e3;
case 6660584u:goto L65a1e8;
case 6660588u:goto L65a1ec;
case 6660602u:goto L65a1fa;
case 6660610u:goto L65a202;
case 6660619u:goto L65a20b;
case 6660627u:goto L65a213;
case 6660635u:goto L65a21b;
case 6660663u:goto L65a237;
case 6660670u:goto L65a23e;
case 6660674u:goto L65a242;
case 6660682u:goto L65a24a;
case 6660685u:goto L65a24d;
case 6660717u:goto L65a26d;
case 6660721u:goto L65a271;
case 6660736u:goto L65a280;
case 6660743u:goto L65a287;
case 6660757u:goto L65a295;
case 6660765u:goto L65a29d;
case 6660775u:goto L65a2a7;
case 6660783u:goto L65a2af;
case 6660791u:goto L65a2b7;
case 6660815u:goto L65a2cf;
case 6660822u:goto L65a2d6;
case 6660826u:goto L65a2da;
case 6660834u:goto L65a2e2;
case 6660837u:goto L65a2e5;
case 6660855u:goto L65a2f7;
case 6660884u:goto L65a314;
case 6660891u:goto L65a31b;
case 6660904u:goto L65a328;
case 6660912u:goto L65a330;
case 6660934u:goto L65a346;
case 6660948u:goto L65a354;
default:goto out_flags;}
L65a0b0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6660272u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6660273u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6660274u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6660275u);r4=p;}
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6660280u);r4=p;}
r6=r1;
if(zf)goto L65a168;
L65a0c1:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6660289u);r4=p;}
r0=r6;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6660297u,6660292u);r4=p;pc=t;goto out;}
L65a0c9:steps+=12;
r1=LD(u32,4,(8u+r6),6660297u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6660307u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6660308u);r4=p;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6660313u);r4=p;}
r7=(64u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6660317u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6660318u);r4=p;}
ST(u32,4,(36u+r4),0u,6660319u);
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6660332u,6660327u);r4=p;pc=t;goto out;}
L65a0ec:steps+=12;
r2=LD(u32,4,(0u+r0),6660332u);
r1=LD(u32,4,(8u+r6),6660334u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6660340u);
r2=LD(u32,4,(8u+r0),6660342u);
ST(u32,4,(8u+r1),r2,6660345u);
r0=LD(u32,4,(12u+r0),6660348u);
ST(u32,4,(12u+r1),r0,6660351u);
r0=LD(u32,4,(8u+r6),6660354u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L65a158;
L65a10d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6660365u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65a158;
L65a112:steps+=3;
ST(u32,4,(8u+r6),r0,6660370u);
r0=r6;
{u32 t=6650976u,p=r4-4;ST(u32,4,p,6660380u,6660375u);r4=p;pc=t;goto out;}
L65a11c:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6660380u);r4=p;}
r0=r6;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6660388u,6660383u);r4=p;pc=t;goto out;}
L65a124:steps+=17;
r0=LD(u32,4,(8u+r6),6660388u);
r1=LD(u32,4,(4294967264u+r0),6660391u);
ST(u32,4,(0u+r0),r1,6660394u);
r2=LD(u32,4,(4294967272u+r0),6660396u);
ST(u32,4,(8u+r0),r2,6660399u);
r1=LD(u32,4,(4294967276u+r0),6660402u);
ST(u32,4,(12u+r0),r1,6660405u);
{u32 x=LD(u32,4,(8u+r6),6660408u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6660408u);}
r0=LD(u32,4,(8u+r6),6660412u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(4294967280u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6660421u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6660425u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6660426u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6660427u);r4=p;}
{u32 t=6792576u,p=r4-4;ST(u32,4,p,6660433u,6660428u);r4=p;pc=t;goto out;}
L65a151:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r6),6660436u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6660436u);}
L65a158:steps+=4;
r3=LD(u32,4,(28u+r4),6660440u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6649088u,p=r4-4;ST(u32,4,p,6660454u,6660449u);r4=p;pc=t;goto out;}
L65a166:steps+=1;
goto L65a16c;
L65a168:steps+=1;
r3=LD(u32,4,(28u+r4),6660456u);
L65a16c:steps+=4;
r0=LD(u32,4,(24u+r4),6660460u);
r7=LD(u32,4,(0u+r0),6660464u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65a314;
L65a17a:steps+=5;
r5=4294967293u;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r5,6660483u);
if(!zf)goto L65a190;
L65a189:steps+=3;
r1=LD(u32,4,(8u+r6),6660489u);
ST(u32,4,(0u+r1),r7,6660492u);
goto L65a1d4;
L65a190:steps+=2;
r0=r7;
r2=(1u+r0);
L65a195:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6660501u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6660501u;goto out_flags;}goto L65a195;}
L65a19e:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r0;
r0=LD(u32,4,(16u+r6),6660514u);
r2=LD(u32,4,(60u+r0),6660517u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6660520u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65a1b4;
L65a1ad:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6660532u,6660527u);r4=p;pc=t;goto out;}
L65a1b4:steps+=6;
r3=LD(u32,4,(8u+r6),6660532u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6660535u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6660536u);r4=p;}
r0=r5;
ST(u32,4,(0u+r3),5u,6660539u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6660550u,6660545u);r4=p;pc=t;goto out;}
L65a1c6:steps+=4;
r5=LD(u32,4,(24u+r4),6660550u);
ST(u32,4,(8u+r3),r0,6660554u);
r3=LD(u32,4,(36u+r4),6660557u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65a1d4:steps+=4;
{u32 x=LD(u32,4,(8u+r6),6660564u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6660564u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r6),6660570u);
if(((sf^of)|zf))goto L65a271;
L65a1e3:steps+=2;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L65a1e8:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L65a1fa;
L65a1ec:steps+=5;
r1=LD(u32,4,(12u+r6),6660588u);
r0=r2;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r0+(r1<<0));
goto L65a24d;
L65a1fa:steps+=2;
{u32 x=r2,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L65a20b;
L65a202:steps+=4;
r0=r2;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L65a24d;
L65a20b:steps+=2;
{u32 x=r2,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65a24a;
L65a213:steps+=2;
{u32 x=r2,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65a242;
L65a21b:steps+=9;
r1=LD(u32,4,(12u+r6),6660635u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(8u+r1),6660641u);
r5=LD(u8,1,(7u+r1),6660644u);
r0=4294957294u;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(16u+r4),6660657u);
if(!((sf^of)|zf))goto L65a23e;
L65a237:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L65a24d;
L65a23e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L65a24d;
L65a242:steps+=3;
r0=LD(u32,4,(16u+r6),6660674u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L65a24d;
L65a24a:steps+=1;
r0=(64u+r6);
L65a24d:steps+=10;
r1=LD(u32,4,(0u+r0),6660685u);
ST(u32,4,(0u+r7),r1,6660687u);
r1=LD(u32,4,(8u+r0),6660689u);
ST(u32,4,(8u+r7),r1,6660692u);
r0=LD(u32,4,(12u+r0),6660695u);
ST(u32,4,(12u+r7),r0,6660698u);
{u32 x=LD(u32,4,(8u+r6),6660701u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6660701u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=LD(u32,4,(8u+r6),6660708u);
if(!zf){if(steps>=X->end){pc=6660584u;goto out_flags;}goto L65a1e8;}
L65a26d:steps+=1;
r3=LD(u32,4,(28u+r4),6660717u);
L65a271:steps+=5;
r1=LD(u32,4,(24u+r4),6660721u);
r2=LD(u32,4,(4u+r1),6660725u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6660728u);r4=p;}
r0=r3;
{u32 t=6650480u,p=r4-4;ST(u32,4,p,6660736u,6660731u);r4=p;pc=t;goto out;}
L65a280:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L65a295;
L65a287:steps+=5;
r1=LD(u32,4,(12u+r6),6660743u);
r0=r5;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r0+(r1<<0));
goto L65a2e5;
L65a295:steps+=2;
{u32 x=r5,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L65a2a7;
L65a29d:steps+=4;
r0=r5;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6660770u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L65a2e5;
L65a2a7:steps+=2;
{u32 x=r5,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65a2e2;
L65a2af:steps+=2;
{u32 x=r5,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65a2da;
L65a2b7:steps+=8;
r1=LD(u32,4,(12u+r6),6660791u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(8u+r1),6660797u);
r2=LD(u8,1,(7u+r1),6660800u);
r0=4294957294u;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L65a2d6;
L65a2cf:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L65a2e5;
L65a2d6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L65a2e5;
L65a2da:steps+=3;
r0=LD(u32,4,(16u+r6),6660826u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L65a2e5;
L65a2e2:steps+=1;
r0=(64u+r6);
L65a2e5:steps+=8;
r1=LD(u32,4,(8u+r6),6660837u);
r2=(4294967280u+r1);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6660843u);r4=p;}
{u32 x=r1,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6660847u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6660848u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6660849u);r4=p;}
{u32 t=6792576u,p=r4-4;ST(u32,4,p,6660855u,6660850u);r4=p;pc=t;goto out;}
L65a2f7:steps+=8;
r0=LD(u32,4,(40u+r4),6660855u);
{u32 x=LD(u32,4,(8u+r6),6660859u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6660859u);}
r7=LD(u32,4,(8u+r0),6660863u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6660874u);
if(!zf){if(steps>=X->end){pc=6660496u;goto out_flags;}goto L65a190;}
L65a314:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(sf)goto L65a354;
L65a31b:steps+=5;
r1=LD(u32,4,(12u+r6),6660891u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r6),6660899u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65a346;
L65a328:steps+=2;
r1=16u;
r1=(0u+r1);
L65a330:steps+=7;
r2=LD(u32,4,(8u+r6),6660912u);
ST(u32,4,(0u+r2),0u,6660915u);
{u32 x=LD(u32,4,(8u+r6),6660921u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6660921u);}
r2=LD(u32,4,(12u+r6),6660924u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r6),6660929u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6660912u;goto out_flags;}goto L65a330;}
L65a346:steps+=9;
r1=LD(u32,4,(12u+r6),6660934u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r6),r1,6660939u);
{u32 x=LD(u32,4,r4,6660942u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6660943u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6660944u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6660945u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6660946u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6660947u);r4+=4;goto out;}
L65a354:steps+=9;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,6660951u);r4+=4;r7=x;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r6),6660955u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6660955u);}
{u32 x=LD(u32,4,r4,6660958u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6660959u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6660960u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6660961u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6660962u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65a370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6660976u:goto L65a370;
case 6660989u:goto L65a37d;
case 6660994u:goto L65a382;
case 6661003u:goto L65a38b;
case 6661007u:goto L65a38f;
case 6661014u:goto L65a396;
case 6661022u:goto L65a39e;
case 6661027u:goto L65a3a3;
case 6661036u:goto L65a3ac;
case 6661040u:goto L65a3b0;
case 6661043u:goto L65a3b3;
case 6661057u:goto L65a3c1;
case 6661065u:goto L65a3c9;
default:goto out_flags;}
L65a370:steps+=6;
r0=LD(u32,4,(8u+r3),6660976u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6660985u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6660986u);r4=p;}
if(zf)goto L65a3c9;
L65a37d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6660989u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65a38f;
L65a382:steps+=2;
r7=(8u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6661003u,6660998u);r4=p;pc=t;goto out;}
L65a38b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65a3c9;
L65a38f:steps+=3;
r6=LD(u32,4,(8u+r0),6661007u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65a3b3;
L65a396:steps+=3;
r0=LD(u32,4,(8u+r3),6661014u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L65a3b0;
L65a39e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6661022u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65a3b3;
L65a3a3:steps+=2;
r7=(8u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6661036u,6661031u);r4=p;pc=t;goto out;}
L65a3ac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65a3b3;
L65a3b0:steps+=1;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L65a3b3:steps+=4;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(28u+r4),6661046u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r3;
{u32 t=6648944u,p=r4-4;ST(u32,4,p,6661057u,6661052u);r4=p;pc=t;goto out;}
L65a3c1:steps+=5;
{u32 x=LD(u32,4,r4,6661057u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6661060u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6661064u);r4+=4;goto out;}
L65a3c9:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=6661014u;goto out_flags;}goto L65a396;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65a3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6661072u:goto L65a3d0;
case 6661099u:goto L65a3eb;
case 6661111u:goto L65a3f7;
case 6661120u:goto L65a400;
case 6661134u:goto L65a40e;
case 6661141u:goto L65a415;
case 6661160u:goto L65a428;
case 6661205u:goto L65a455;
case 6661216u:goto L65a460;
case 6661223u:goto L65a467;
case 6661248u:goto L65a480;
case 6661272u:goto L65a498;
case 6661311u:goto L65a4bf;
default:goto out_flags;}
L65a3d0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6661072u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6661078u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6661079u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6661080u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6661083u);r4=p;}
r3=7422644u;
r0=4294957296u;
{u32 t=6650688u,p=r4-4;ST(u32,4,p,6661099u,6661094u);r4=p;pc=t;goto out;}
L65a3eb:steps+=3;
r0=LD(u32,4,(8u+r6),6661099u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L65a4bf;
L65a3f7:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6661111u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65a4bf;
L65a400:steps+=5;
ST(u32,4,(8u+r6),r0,6661120u);
r0=LD(u32,4,(16u+r6),6661123u);
r1=LD(u32,4,(60u+r0),6661126u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6661129u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65a415;
L65a40e:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6661141u,6661136u);r4=p;pc=t;goto out;}
L65a415:steps+=6;
r3=LD(u32,4,(8u+r6),6661141u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6661144u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6661146u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r3),6u,6661149u);
{u32 t=6760912u,p=r4-4;ST(u32,4,p,6661160u,6661155u);r4=p;pc=t;goto out;}
L65a428:steps+=14;
ST(u32,4,(8u+r3),r0,6661160u);
r7=16u;
{u32 x=LD(u32,4,(8u+r6),6661168u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6661168u);}
r0=LD(u32,4,(8u+r6),6661171u);
r2=LD(u32,4,(4294967280u+r0),6661174u);
ST(u32,4,(0u+r0),r2,6661177u);
r1=LD(u32,4,(4294967288u+r0),6661179u);
ST(u32,4,(8u+r0),r1,6661182u);
r2=LD(u32,4,(4294967292u+r0),6661185u);
ST(u32,4,(12u+r0),r2,6661188u);
{u32 x=LD(u32,4,(8u+r6),6661191u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6661191u);}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4294967278u+r7);
{u32 t=6651520u,p=r4-4;ST(u32,4,p,6661205u,6661200u);r4=p;pc=t;goto out;}
L65a455:steps+=4;
r0=LD(u32,4,(16u+r6),6661205u);
r1=LD(u32,4,(60u+r0),6661208u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6661211u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65a467;
L65a460:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6661223u,6661218u);r4=p;pc=t;goto out;}
L65a467:steps+=6;
r3=LD(u32,4,(8u+r6),6661223u);
{u32 x=7422656u,p=r4-4;ST(u32,4,p,x,6661226u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6661231u);r4=p;}
r0=2u;
ST(u32,4,(0u+r3),5u,6661237u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6661248u,6661243u);r4=p;pc=t;goto out;}
L65a480:steps+=6;
ST(u32,4,(8u+r3),r0,6661248u);
{u32 x=LD(u32,4,(8u+r6),6661251u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6661251u);}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=7422660u;
r0=4294967294u;
{u32 t=6651136u,p=r4-4;ST(u32,4,p,6661272u,6661267u);r4=p;pc=t;goto out;}
L65a498:steps+=11;
r0=LD(u32,4,(8u+r6),6661272u);
r2=LD(u32,4,(4294967280u+r0),6661275u);
ST(u32,4,(0u+r0),r2,6661278u);
r1=LD(u32,4,(4294967288u+r0),6661280u);
ST(u32,4,(8u+r0),r1,6661283u);
r2=LD(u32,4,(4294967292u+r0),6661286u);
ST(u32,4,(12u+r0),r2,6661289u);
{u32 x=LD(u32,4,(8u+r6),6661292u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6661292u);}
r7=7422644u;
r0=4294957296u;
{u32 t=6651136u,p=r4-4;ST(u32,4,p,6661311u,6661306u);r4=p;pc=t;goto out;}
L65a4bf:steps+=6;
{u32 x=LD(u32,4,r4,6661311u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6661312u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6661313u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6661316u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6661317u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65a4d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6661328u:goto L65a4d0;
case 6661336u:goto L65a4d8;
case 6661403u:goto L65a51b;
case 6661432u:goto L65a538;
case 6661441u:goto L65a541;
case 6661450u:goto L65a54a;
case 6661466u:goto L65a55a;
default:goto out_flags;}
L65a4d0:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6661328u);r4=p;}
r0=r6;
{u32 t=6661072u,p=r4-4;ST(u32,4,p,6661336u,6661331u);r4=p;pc=t;goto out;}
L65a4d8:steps+=22;
r0=LD(u32,4,(12u+r6),6661336u);
r2=LD(u32,4,(0u+r0),6661339u);
r1=LD(u32,4,(8u+r6),6661341u);
ST(u32,4,(0u+r1),r2,6661344u);
r2=LD(u32,4,(8u+r0),6661346u);
ST(u32,4,(8u+r1),r2,6661349u);
r0=LD(u32,4,(12u+r0),6661352u);
r2=LD(u32,4,(8u+r4),6661355u);
ST(u32,4,(12u+r1),r0,6661359u);
r1=16u;
{u32 x=LD(u32,4,(8u+r6),6661367u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6661367u);}
r0=LD(u32,4,(8u+r6),6661370u);
ST(u32,4,(0u+r0),4u,6661373u);
ST(u32,4,(8u+r0),r2,6661379u);
{u32 x=LD(u32,4,(8u+r6),6661382u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6661382u);}
r7=LD(u32,4,(8u+r6),6661385u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6661388u);r4=p;}
r0=(4294967264u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6661393u);r4=p;}
r0=LD(u32,4,(4294967256u+r7),6661394u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6661397u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6661403u,6661398u);r4=p;pc=t;goto out;}
L65a51b:steps+=10;
r1=LD(u32,4,(4294967280u+r7),6661403u);
ST(u32,4,(0u+r0),r1,6661406u);
r2=LD(u32,4,(4294967288u+r7),6661408u);
ST(u32,4,(8u+r0),r2,6661411u);
r1=LD(u32,4,(4294967292u+r7),6661414u);
ST(u32,4,(12u+r0),r1,6661417u);
r0=LD(u32,4,(8u+r6),6661420u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6661426u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L65a55a;
L65a538:steps+=3;
r2=LD(u32,4,(4294967288u+r0),6661432u);
{u32 x=LD(u8,1,(5u+r2),6661435u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65a55a;
L65a541:steps+=3;
r7=LD(u32,4,(4294967256u+r7),6661441u);
{u32 x=LD(u8,1,(5u+r7),6661444u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65a55a;
L65a54a:steps+=5;
r0=LD(u32,4,(16u+r6),6661450u);
{u32 x=LD(u8,1,(5u+r7),6661453u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r7),z,6661453u);}
r1=LD(u32,4,(36u+r0),6661457u);
ST(u32,4,(28u+r7),r1,6661460u);
ST(u32,4,(36u+r0),r7,6661463u);
L65a55a:steps+=3;
{u32 x=LD(u32,4,(8u+r6),6661466u),y=(4294967248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6661466u);}
{u32 x=LD(u32,4,r4,6661470u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6661471u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65a560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6661472u:goto L65a560;
case 6661487u:goto L65a56f;
case 6661530u:goto L65a59a;
case 6661535u:goto L65a59f;
case 6661540u:goto L65a5a4;
case 6661542u:goto L65a5a6;
case 6661553u:goto L65a5b1;
case 6661558u:goto L65a5b6;
case 6661566u:goto L65a5be;
case 6661597u:goto L65a5dd;
case 6661604u:goto L65a5e4;
case 6661621u:goto L65a5f5;
case 6661630u:goto L65a5fe;
case 6661637u:goto L65a605;
case 6661653u:goto L65a615;
default:goto out_flags;}
L65a560:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6661472u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6661473u);r4=p;}
r5=LD(u32,4,(12u+r4),6661474u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6661478u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6661479u);r4=p;}
r0=r5;
{u32 t=6661072u,p=r4-4;ST(u32,4,p,6661487u,6661482u);r4=p;pc=t;goto out;}
L65a56f:steps+=15;
r0=LD(u32,4,(12u+r5),6661487u);
r2=LD(u32,4,(0u+r0),6661490u);
r1=LD(u32,4,(8u+r5),6661492u);
ST(u32,4,(0u+r1),r2,6661495u);
r2=LD(u32,4,(8u+r0),6661497u);
ST(u32,4,(8u+r1),r2,6661500u);
r0=LD(u32,4,(12u+r0),6661503u);
ST(u32,4,(12u+r1),r0,6661506u);
{u32 x=LD(u32,4,(8u+r5),6661509u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,6661509u);}
r0=LD(u32,4,(8u+r5),6661513u);
r1=LD(u32,4,(4294967280u+r0),6661516u);
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(4294967272u+r0),6661522u);
r7=(4294967280u+r0);
if(zf)goto L65a5b6;
L65a59a:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L65a5a6;
L65a59f:steps+=1;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,6661540u,6661535u);r4=p;pc=t;goto out;}
L65a5a4:steps+=1;
goto L65a5be;
L65a5a6:steps+=4;
r1=LD(u32,4,(8u+r7),6661542u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6661545u);r4=p;}
r3=r6;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6661553u,6661548u);r4=p;pc=t;goto out;}
L65a5b1:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L65a5be;
L65a5b6:steps+=2;
r7=LD(u32,4,(8u+r7),6661558u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6661566u,6661561u);r4=p;pc=t;goto out;}
L65a5be:steps+=11;
r1=LD(u32,4,(8u+r5),6661566u);
r2=LD(u32,4,(0u+r0),6661569u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6661574u);
r2=LD(u32,4,(8u+r0),6661576u);
ST(u32,4,(8u+r1),r2,6661579u);
r0=LD(u32,4,(12u+r0),6661582u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6661585u);r4=p;}
r3=r5;
ST(u32,4,(12u+r1),r0,6661589u);
{u32 t=6660976u,p=r4-4;ST(u32,4,p,6661597u,6661592u);r4=p;pc=t;goto out;}
L65a5dd:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L65a615;
L65a5e4:steps+=4;
r3=7422668u;
r0=1u;
r6=r5;
{u32 t=6650688u,p=r4-4;ST(u32,4,p,6661621u,6661616u);r4=p;pc=t;goto out;}
L65a5f5:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6661621u);r4=p;}
r3=r5;
{u32 t=6660976u,p=r4-4;ST(u32,4,p,6661630u,6661625u);r4=p;pc=t;goto out;}
L65a5fe:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L65a615;
L65a605:steps+=7;
r0=1u;
r1=r5;
{u32 x=LD(u32,4,r4,6661644u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6661645u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6661646u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6661647u);r4+=4;r3=x;}
{pc=6650016u;goto out_flags;}
L65a615:steps+=5;
{u32 x=LD(u32,4,r4,6661653u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6661654u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6661655u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6661656u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6661657u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65a620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6661664u:goto L65a620;
case 6661677u:goto L65a62d;
case 6661681u:goto L65a631;
case 6661698u:goto L65a642;
case 6661703u:goto L65a647;
case 6661726u:goto L65a65e;
default:goto out_flags;}
L65a620:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6661664u);r4=p;}
r0=LD(u32,4,(0u+r6),6661665u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r4),r0,6661672u);
if(!zf)goto L65a631;
L65a62d:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6661679u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6661680u);r4+=4;goto out;}
L65a631:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6661681u);r4=p;}
r3=LD(u32,4,(8u+r6),6661682u);
r0=LD(u32,4,(16u+r3),6661685u);
r1=LD(u32,4,(60u+r0),6661688u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6661691u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6661694u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6661695u);r4=p;}
if(cf)goto L65a647;
L65a642:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6661703u,6661698u);r4=p;pc=t;goto out;}
L65a647:steps+=7;
r7=LD(u32,4,(8u+r3),6661703u);
r0=LD(u32,4,(12u+r4),6661706u);
r5=(12u+r6);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6661713u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6661714u);r4=p;}
ST(u32,4,(0u+r7),5u,6661715u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6661726u,6661721u);r4=p;pc=t;goto out;}
L65a65e:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r7),r0,6661729u);
{u32 x=LD(u32,4,(8u+r3),6661732u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6661732u);}
{u32 x=LD(u32,4,r4,6661736u);r4+=4;r7=x;}
ST(u32,4,(0u+r6),r5,6661737u);
r0=1u;
{u32 x=LD(u32,4,(4u+r6),6661744u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,6661744u);}
{u32 x=LD(u32,4,r4,6661747u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6661748u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6661749u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6661750u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65a680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6661760u:goto L65a680;
case 6661785u:goto L65a699;
case 6661796u:goto L65a6a4;
case 6661802u:goto L65a6aa;
case 6661807u:goto L65a6af;
case 6661819u:goto L65a6bb;
case 6661824u:goto L65a6c0;
case 6661828u:goto L65a6c4;
case 6661836u:goto L65a6cc;
case 6661838u:goto L65a6ce;
case 6661842u:goto L65a6d2;
case 6661872u:goto L65a6f0;
case 6661876u:goto L65a6f4;
case 6661892u:goto L65a704;
case 6661894u:goto L65a706;
case 6661913u:goto L65a719;
case 6661919u:goto L65a71f;
case 6661954u:goto L65a742;
case 6661963u:goto L65a74b;
case 6661973u:goto L65a755;
case 6661981u:goto L65a75d;
case 6661989u:goto L65a765;
case 6661996u:goto L65a76c;
case 6662004u:goto L65a774;
case 6662012u:goto L65a77c;
case 6662031u:goto L65a78f;
case 6662039u:goto L65a797;
case 6662043u:goto L65a79b;
case 6662051u:goto L65a7a3;
case 6662054u:goto L65a7a6;
case 6662056u:goto L65a7a8;
case 6662064u:goto L65a7b0;
case 6662069u:goto L65a7b5;
case 6662080u:goto L65a7c0;
case 6662085u:goto L65a7c5;
case 6662093u:goto L65a7cd;
default:goto out_flags;}
L65a680:steps+=9;
r0=LD(u32,4,(4u+r4),6661760u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6661767u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6661768u);r4=p;}
r3=1u;
{u32 x=LD(u32,4,(4u+r0),6661774u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6661777u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6661778u);r4=p;}
if(((sf^of)|zf))goto L65a755;
L65a699:steps+=4;
r7=LD(u32,4,(8u+r0),6661785u);
r6=LD(u32,4,(8u+r7),6661788u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L65a6aa;
L65a6a4:steps+=2;
ST(u32,4,(16u+r4),r6,6661796u);
goto L65a6d2;
L65a6aa:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6661802u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65a6bb;
L65a6af:steps+=4;
r0=LD(u32,4,(8u+r6),6661807u);
r1=LD(u32,4,(12u+r0),6661810u);
ST(u32,4,(16u+r4),r1,6661813u);
goto L65a6d2;
L65a6bb:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6661824u,6661819u);r4=p;pc=t;goto out;}
L65a6c0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65a6cc;
L65a6c4:steps+=3;
r2=LD(u32,4,(8u+r6),6661828u);
r0=LD(u32,4,(12u+r2),6661831u);
goto L65a6ce;
L65a6cc:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L65a6ce:steps+=1;
ST(u32,4,(16u+r4),r0,6661838u);
L65a6d2:steps+=5;
r1=4294967264u;
r5=4294967294u;
ST(u32,4,(28u+r4),r1,6661852u);
ST(u32,4,(24u+r4),4294957296u,6661856u);
ST(u32,4,(20u+r4),4294807296u,6661864u);
L65a6f0:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L65a75d;
L65a6f4:steps+=4;
r0=LD(u32,4,(12u+r7),6661876u);
r6=(4294967280u+r0+(r1<<0));
{u32 x=r6,y=(LD(u32,4,(8u+r7),6661883u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65a7a8;
L65a704:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L65a706:steps+=7;
r6=LD(u32,4,(36u+r4),6661894u);
r0=LD(u32,4,(4u+r6),6661898u);
r2=r0;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L65a71f;
L65a719:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6661913u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L65a742;
L65a71f:steps+=10;
{u32 x=LD(u32,4,(16u+r4),6661919u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6661919u);}
r1=LD(u32,4,(28u+r4),6661923u);
{u32 x=LD(u32,4,(20u+r4),6661927u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6661927u);}
{u32 x=LD(u32,4,(24u+r4),6661932u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6661932u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,6661948u);
if((sf^of)){if(steps>=X->end){pc=6661872u;goto out_flags;}goto L65a6f0;}
L65a742:steps+=3;
r0=r3;
r1=r7;
{u32 t=6652416u,p=r4-4;ST(u32,4,p,6661963u,6661958u);r4=p;pc=t;goto out;}
L65a74b:steps+=3;
r0=1u;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r6),6661970u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,6661970u);}
L65a755:steps+=6;
{u32 x=LD(u32,4,r4,6661973u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6661974u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6661975u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6661976u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6661980u);r4+=4;goto out;}
L65a75d:steps+=2;
{u32 x=r5,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L65a76c;
L65a765:steps+=3;
r0=LD(u32,4,(8u+r7),6661989u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L65a7a6;
L65a76c:steps+=2;
{u32 x=r5,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65a7a3;
L65a774:steps+=2;
{u32 x=r5,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65a79b;
L65a77c:steps+=6;
r0=LD(u32,4,(12u+r7),6662012u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(8u+r0),6662018u);
r1=LD(u8,1,(7u+r0),6662021u);
{u32 x=LD(u32,4,(24u+r4),6662025u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L65a797;
L65a78f:steps+=3;
r2=LD(u32,4,(20u+r4),6662031u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L65a7a6;
L65a797:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L65a7a6;
L65a79b:steps+=3;
r0=LD(u32,4,(16u+r7),6662043u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L65a7a6;
L65a7a3:steps+=1;
r0=(64u+r7);
L65a7a6:steps+=1;
r6=r0;
L65a7a8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6661892u;goto out_flags;}goto L65a704;}
L65a7b0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6662064u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65a7c0;
L65a7b5:steps+=3;
r0=LD(u32,4,(8u+r6),6662069u);
r1=LD(u32,4,(12u+r0),6662072u);
{if(steps>=X->end){pc=6661894u;goto out_flags;}goto L65a706;}
L65a7c0:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6662085u,6662080u);r4=p;pc=t;goto out;}
L65a7c5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6661892u;goto out_flags;}goto L65a704;}
L65a7cd:steps+=3;
r1=LD(u32,4,(8u+r6),6662093u);
r1=LD(u32,4,(12u+r1),6662096u);
{if(steps>=X->end){pc=6661894u;goto out_flags;}goto L65a706;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65a7e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6662112u:goto L65a7e0;
case 6662125u:goto L65a7ed;
case 6662128u:goto L65a7f0;
case 6662145u:goto L65a801;
case 6662156u:goto L65a80c;
case 6662170u:goto L65a81a;
case 6662175u:goto L65a81f;
case 6662198u:goto L65a836;
case 6662217u:goto L65a849;
case 6662220u:goto L65a84c;
case 6662247u:goto L65a867;
default:goto out_flags;}
L65a7e0:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(16u+r4),6662115u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6662120u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6662121u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6662122u);r4=p;}
if(zf)goto L65a867;
L65a7ed:steps+=1;
r1=(0u+r1);
L65a7f0:steps+=5;
r0=LD(u32,4,(0u+r6),6662128u);
{u32 x=LD(u32,4,(28u+r4),6662130u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6662130u);}
r1=(524u+r6);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65a84c;
L65a801:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6662150u);
if(zf)goto L65a84c;
L65a80c:steps+=5;
r3=LD(u32,4,(8u+r6),6662156u);
r0=LD(u32,4,(16u+r3),6662159u);
r1=LD(u32,4,(60u+r0),6662162u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6662165u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65a81f;
L65a81a:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6662175u,6662170u);r4=p;pc=t;goto out;}
L65a81f:steps+=7;
r7=LD(u32,4,(8u+r3),6662175u);
r0=LD(u32,4,(16u+r4),6662178u);
r5=(12u+r6);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6662185u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6662186u);r4=p;}
ST(u32,4,(0u+r7),5u,6662187u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6662198u,6662193u);r4=p;pc=t;goto out;}
L65a836:steps+=6;
ST(u32,4,(8u+r7),r0,6662198u);
{u32 x=LD(u32,4,(8u+r3),6662201u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6662201u);}
{u32 x=LD(u32,4,(4u+r6),6662205u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,6662205u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6662209u);r4=p;}
ST(u32,4,(0u+r6),r5,6662210u);
{u32 t=6661760u,p=r4-4;ST(u32,4,p,6662217u,6662212u);r4=p;pc=t;goto out;}
L65a849:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65a84c:steps+=9;
r0=LD(u32,4,(24u+r4),6662220u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6662224u)))<<0)&255u);
r2=LD(u32,4,(0u+r6),6662226u);
ST(u8,1,(0u+r2),((r1>>0)&255u),6662228u);
{u32 x=LD(u32,4,(0u+r6),6662230u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r6),z,6662230u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(28u+r4),6662236u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6662241u);
if(!zf){if(steps>=X->end){pc=6662128u;goto out_flags;}goto L65a7f0;}
L65a867:steps+=5;
{u32 x=LD(u32,4,r4,6662247u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6662248u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6662249u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6662253u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65a870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6662256u:goto L65a870;
case 6662275u:goto L65a883;
case 6662280u:goto L65a888;
case 6662288u:goto L65a890;
case 6662293u:goto L65a895;
case 6662297u:goto L65a899;
case 6662305u:goto L65a8a1;
case 6662307u:goto L65a8a3;
case 6662321u:goto L65a8b1;
case 6662329u:goto L65a8b9;
case 6662334u:goto L65a8be;
case 6662342u:goto L65a8c6;
case 6662347u:goto L65a8cb;
case 6662351u:goto L65a8cf;
case 6662359u:goto L65a8d7;
case 6662361u:goto L65a8d9;
case 6662372u:goto L65a8e4;
case 6662379u:goto L65a8eb;
case 6662383u:goto L65a8ef;
case 6662393u:goto L65a8f9;
case 6662407u:goto L65a907;
case 6662414u:goto L65a90e;
case 6662418u:goto L65a912;
case 6662428u:goto L65a91c;
case 6662432u:goto L65a920;
case 6662456u:goto L65a938;
case 6662475u:goto L65a94b;
case 6662485u:goto L65a955;
default:goto out_flags;}
L65a870:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6662256u);r4=p;}
r3=LD(u32,4,(8u+r4),6662257u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6662261u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6662262u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6662263u);r4=p;}
r7=LD(u32,4,(8u+r3),6662264u);
r6=LD(u32,4,(8u+r7),6662267u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L65a8a1;
L65a883:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6662275u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65a890;
L65a888:steps+=3;
r0=LD(u32,4,(8u+r6),6662280u);
r5=LD(u32,4,(12u+r0),6662283u);
goto L65a8a3;
L65a890:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6662293u,6662288u);r4=p;pc=t;goto out;}
L65a895:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65a8a1;
L65a899:steps+=3;
r1=LD(u32,4,(8u+r6),6662297u);
r5=LD(u32,4,(12u+r1),6662300u);
goto L65a8a3;
L65a8a1:steps+=1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L65a8a3:steps+=5;
r2=r3;
{u32 x=r2,y=(LD(u32,4,(0u+r3),6662309u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(524u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L65a907;
L65a8b1:steps+=3;
r6=LD(u32,4,(8u+r7),6662321u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L65a8ef;
L65a8b9:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6662329u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65a8c6;
L65a8be:steps+=3;
r6=LD(u32,4,(8u+r6),6662334u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L65a8ef;
L65a8c6:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6662347u,6662342u);r4=p;pc=t;goto out;}
L65a8cb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65a8d7;
L65a8cf:steps+=3;
r6=LD(u32,4,(8u+r6),6662351u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L65a8d9;
L65a8d7:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L65a8d9:steps+=4;
r0=LD(u32,4,(16u+r7),6662361u);
r1=LD(u32,4,(60u+r0),6662364u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6662367u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65a8ef;
L65a8e4:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6662379u,6662374u);r4=p;pc=t;goto out;}
L65a8eb:steps+=1;
r3=LD(u32,4,(20u+r4),6662379u);
L65a8ef:steps+=5;
r2=LD(u32,4,(0u+r3),6662383u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6662385u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6662386u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6662387u);r4=p;}
{u32 t=6945648u,p=r4-4;ST(u32,4,p,6662393u,6662388u);r4=p;pc=t;goto out;}
L65a8f9:steps+=8;
{u32 x=LD(u32,4,(0u+r3),6662393u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6662393u);}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r7),6662398u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6662398u);}
{u32 x=LD(u32,4,r4,6662402u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6662403u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6662404u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6662405u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6662406u);r4+=4;goto out;}
L65a907:steps+=2;
r6=r3;
{u32 t=6661664u,p=r4-4;ST(u32,4,p,6662414u,6662409u);r4=p;pc=t;goto out;}
L65a90e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65a94b;
L65a912:steps+=4;
r0=LD(u32,4,(8u+r7),6662418u);
r1=(4294967264u+r0);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L65a938;
L65a91c:steps+=1;
r4=(0u+r4);
L65a920:steps+=9;
r2=LD(u32,4,(4294967280u+r0),6662432u);
ST(u32,4,(0u+r0),r2,6662435u);
r2=LD(u32,4,(4294967288u+r0),6662437u);
ST(u32,4,(8u+r0),r2,6662440u);
r2=LD(u32,4,(4294967292u+r0),6662443u);
ST(u32,4,(12u+r0),r2,6662446u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6662432u;goto out_flags;}goto L65a920;}
L65a938:steps+=7;
r7=LD(u32,4,(8u+r7),6662456u);
r0=LD(u32,4,(0u+r7),6662459u);
ST(u32,4,(0u+r1),r0,6662461u);
r2=LD(u32,4,(8u+r7),6662463u);
ST(u32,4,(8u+r1),r2,6662466u);
r0=LD(u32,4,(12u+r7),6662469u);
ST(u32,4,(12u+r1),r0,6662472u);
L65a94b:steps+=3;
{u32 x=LD(u32,4,(4u+r3),6662475u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r3),z,6662475u);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6662479u);r4=p;}
{u32 t=6661760u,p=r4-4;ST(u32,4,p,6662485u,6662480u);r4=p;pc=t;goto out;}
L65a955:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6662488u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6662489u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6662490u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6662491u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6662492u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65a960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6662496u:goto L65a960;
case 6662507u:goto L65a96b;
case 6662515u:goto L65a973;
case 6662530u:goto L65a982;
case 6662532u:goto L65a984;
case 6662541u:goto L65a98d;
case 6662544u:goto L65a990;
case 6662576u:goto L65a9b0;
case 6662580u:goto L65a9b4;
case 6662604u:goto L65a9cc;
case 6662606u:goto L65a9ce;
case 6662624u:goto L65a9e0;
case 6662627u:goto L65a9e3;
case 6662636u:goto L65a9ec;
case 6662649u:goto L65a9f9;
case 6662670u:goto L65aa0e;
case 6662688u:goto L65aa20;
case 6662707u:goto L65aa33;
case 6662715u:goto L65aa3b;
case 6662725u:goto L65aa45;
case 6662734u:goto L65aa4e;
case 6662757u:goto L65aa65;
case 6662762u:goto L65aa6a;
case 6662766u:goto L65aa6e;
case 6662791u:goto L65aa87;
case 6662793u:goto L65aa89;
case 6662811u:goto L65aa9b;
case 6662814u:goto L65aa9e;
case 6662819u:goto L65aaa3;
case 6662836u:goto L65aab4;
case 6662864u:goto L65aad0;
case 6662868u:goto L65aad4;
case 6662876u:goto L65aadc;
case 6662883u:goto L65aae3;
case 6662896u:goto L65aaf0;
case 6662906u:goto L65aafa;
case 6662911u:goto L65aaff;
case 6662916u:goto L65ab04;
case 6662918u:goto L65ab06;
case 6662925u:goto L65ab0d;
case 6662932u:goto L65ab14;
case 6662943u:goto L65ab1f;
case 6662950u:goto L65ab26;
case 6662957u:goto L65ab2d;
case 6662973u:goto L65ab3d;
case 6662984u:goto L65ab48;
case 6662989u:goto L65ab4d;
case 6662996u:goto L65ab54;
case 6663001u:goto L65ab59;
case 6663008u:goto L65ab60;
case 6663013u:goto L65ab65;
case 6663020u:goto L65ab6c;
case 6663050u:goto L65ab8a;
default:goto out_flags;}
L65a960:steps+=5;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6662499u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6662500u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6662501u);r4=p;}
{u32 t=6808288u,p=r4-4;ST(u32,4,p,6662507u,6662502u);r4=p;pc=t;goto out;}
L65a96b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(52u+r4),6662509u);
if(zf)goto L65a984;
L65a973:steps+=6;
r0=LD(u32,4,(7894284u),6662515u);
r1=LD(u32,4,(0u+r0),6662520u);
r2=LD(u32,4,(0u+r1),6662522u);
r0=LD(u32,4,(16u+r2),6662524u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6662527u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6662530u,6662528u);r4=p;pc=t;goto out;}
L65a982:steps+=1;
goto L65a990;
L65a984:steps+=3;
r1=LD(u32,4,(8u+r5),6662532u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6662535u);r4=p;}
{u32 t=6906322u,p=r4-4;ST(u32,4,p,6662541u,6662536u);r4=p;pc=t;goto out;}
L65a98d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65a990:steps+=9;
r6=LD(u32,4,(60u+r4),6662544u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u32,4,(12u+r4),r3,6662557u);
ST(u32,4,(0u+r6),1u,6662561u);
ST(u32,4,(20u+r4),r2,6662567u);
{u32 t=6808288u,p=r4-4;ST(u32,4,p,6662576u,6662571u);r4=p;pc=t;goto out;}
L65a9b0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65a9ce;
L65a9b4:steps+=10;
r0=LD(u32,4,(7894284u),6662580u);
r1=LD(u32,4,(0u+r0),6662585u);
r2=LD(u32,4,(0u+r1),6662587u);
r2=LD(u32,4,(20u+r2),6662589u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6662592u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6662593u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6662595u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6662601u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6662604u,6662602u);r4=p;pc=t;goto out;}
L65a9cc:steps+=1;
goto L65a9e3;
L65a9ce:steps+=7;
r0=LD(u32,4,(8u+r5),6662606u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6662609u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6662610u);r4=p;}
r1=(20u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6662616u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6662618u);r4=p;}
{u32 t=6904951u,p=r4-4;ST(u32,4,p,6662624u,6662619u);r4=p;pc=t;goto out;}
L65a9e0:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65a9e3:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ab8a;
L65a9ec:steps+=4;
r0=LD(u32,4,(12u+r4),6662636u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6662642u);r4=p;}
if(!sf)goto L65ab06;
L65a9f9:steps+=5;
r2=r0;
{u32 x=r2,y=(192u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r2>>0)&255u),y=(192u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,6662660u);
if(!zf)goto L65aaf0;
L65aa0e:steps+=5;
r2=r0;
ST(u32,4,(28u+r4),r2,6662672u);
r7=(32u+r4);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(0u+r3);
L65aa20:steps+=6;
r1=LD(u16,2,(7246464u+(r6<<1)),6662688u);
r3=(0u+r1+(r1<<0));
{u32 x=r3,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65aa45;
L65aa33:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6662688u;goto out_flags;}goto L65aa20;}
L65aa3b:steps+=7;
{u32 x=LD(u32,4,r4,6662715u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6662716u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6662717u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6662720u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6662724u);r4+=4;goto out;}
L65aa45:steps+=2;
{u32 x=r6,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L65aaf0;
L65aa4e:steps+=7;
r1=LD(u16,2,(7246464u+(r6<<1)),6662734u);
r1=~(r1);
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6662748u);
r3=(1u+r6);
if(((sf^of)|zf))goto L65aad4;
L65aa65:steps+=1;
{u32 t=6808288u,p=r4-4;ST(u32,4,p,6662762u,6662757u);r4=p;pc=t;goto out;}
L65aa6a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65aa89;
L65aa6e:steps+=10;
r2=LD(u32,4,(7894284u),6662766u);
r1=LD(u32,4,(0u+r2),6662772u);
r0=LD(u32,4,(0u+r1),6662774u);
r0=LD(u32,4,(20u+r0),6662776u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6662779u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6662780u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6662782u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6662788u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6662791u,6662789u);r4=p;pc=t;goto out;}
L65aa87:steps+=1;
goto L65aa9e;
L65aa89:steps+=7;
r1=LD(u32,4,(8u+r5),6662793u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6662796u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6662797u);r4=p;}
r2=(28u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6662803u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6662805u);r4=p;}
{u32 t=6904951u,p=r4-4;ST(u32,4,p,6662811u,6662806u);r4=p;pc=t;goto out;}
L65aa9b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65aa9e:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65aaf0;
L65aaa3:steps+=5;
r0=LD(u32,4,(20u+r4),6662819u);
r1=r0;
{u32 x=r1,y=(192u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r1>>0)&255u),y=(128u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65aaf0;
L65aab4:steps+=10;
r2=LD(u32,4,(16u+r4),6662836u);
ST(u32,4,(0u+r7),r0,6662840u);
{u32 x=r0,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6662858u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=6662757u;goto out_flags;}goto L65aa65;}
L65aad0:steps+=1;
r2=LD(u32,4,(28u+r4),6662864u);
L65aad4:steps+=3;
r1=(4294967294u+r3);
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L65ab06;
L65aadc:steps+=1;
{pc=LD(u32,4,(6663064u+(r1<<2)),6662876u);if(steps>=X->end)goto out_flags;goto dispatch;}
L65aae3:steps+=6;
{u32 x=((r2>>0)&255u),y=(62u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 y=((r2>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ab06;
L65aaf0:steps+=7;
{u32 x=LD(u32,4,r4,6662896u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6662897u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6662898u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6662901u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6662905u);r4+=4;goto out;}
L65aafa:steps+=2;
{u32 x=((r2>>0)&255u),y=(31u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ab06;
L65aaff:steps+=1;
{u32 x=LD(u8,1,(32u+r4),6662911u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
L65ab04:steps+=1;
if(zf){if(steps>=X->end){pc=6662896u;goto out_flags;}goto L65aaf0;}
L65ab06:steps+=2;
{u32 x=r0,y=(55296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L65ab14;
L65ab0d:steps+=2;
{u32 x=r0,y=(57343u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6662896u;goto out_flags;}goto L65aaf0;}
L65ab14:steps+=3;
r1=(4294901762u+r0);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=6662896u;goto out_flags;}goto L65aaf0;}
L65ab1f:steps+=2;
{u32 x=r0,y=(65279u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ab6c;
L65ab26:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6662950u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65ab6c;
L65ab2d:steps+=6;
r2=LD(u32,4,(64u+r4),6662957u);
r0=LD(u32,4,(60u+r4),6662961u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6662965u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6662966u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6662967u);r4=p;}
{u32 t=6662496u,p=r4-4;ST(u32,4,p,6662973u,6662968u);r4=p;pc=t;goto out;}
L65ab3d:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6662976u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6662977u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6662978u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6662979u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6662983u);r4+=4;goto out;}
L65ab48:steps+=2;
{u32 x=((r2>>0)&255u),y=(15u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6662918u;goto out_flags;}goto L65ab06;}
L65ab4d:steps+=2;
{u32 x=LD(u8,1,(32u+r4),6662989u),y=(48u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{if(steps>=X->end){pc=6662916u;goto out_flags;}goto L65ab04;}
L65ab54:steps+=2;
{u32 x=((r2>>0)&255u),y=(7u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6662918u;goto out_flags;}goto L65ab06;}
L65ab59:steps+=2;
{u32 x=LD(u8,1,(32u+r4),6663001u),y=(56u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{if(steps>=X->end){pc=6662916u;goto out_flags;}goto L65ab04;}
L65ab60:steps+=2;
{u32 x=((r2>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6662918u;goto out_flags;}goto L65ab06;}
L65ab65:steps+=2;
{u32 x=LD(u8,1,(32u+r4),6663013u),y=(60u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{if(steps>=X->end){pc=6662916u;goto out_flags;}goto L65ab04;}
L65ab6c:steps+=11;
r1=LD(u32,4,(60u+r4),6663020u);
r2=LD(u32,4,(64u+r4),6663024u);
{u32 x=LD(u32,4,r4,6663028u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6663029u);r4+=4;r6=x;}
ST(u16,2,(0u+r1),((r0>>0)&65535u),6663030u);
{u32 x=LD(u32,4,r4,6663033u);r4+=4;r5=x;}
ST(u32,4,(0u+r2),0u,6663034u);
r0=1u;
{u32 x=LD(u32,4,r4,6663045u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6663049u);r4+=4;goto out;}
L65ab8a:steps+=7;
ST(u32,4,(0u+r6),r3,6663050u);
{u32 x=LD(u32,4,r4,6663052u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6663053u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6663056u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6663060u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65abb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6663088u:goto L65abb0;
case 6663102u:goto L65abbe;
case 6663106u:goto L65abc2;
case 6663121u:goto L65abd1;
case 6663123u:goto L65abd3;
case 6663132u:goto L65abdc;
case 6663135u:goto L65abdf;
case 6663139u:goto L65abe3;
case 6663141u:goto L65abe5;
case 6663159u:goto L65abf7;
case 6663166u:goto L65abfe;
case 6663185u:goto L65ac11;
case 6663195u:goto L65ac1b;
case 6663202u:goto L65ac22;
case 6663209u:goto L65ac29;
case 6663219u:goto L65ac33;
default:goto out_flags;}
L65abb0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6663088u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6663089u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6663090u);r4=p;}
r7=LD(u32,4,(20u+r4),6663091u);
r6=LD(u32,4,(0u+r7),6663095u);
{u32 t=6808288u,p=r4-4;ST(u32,4,p,6663102u,6663097u);r4=p;pc=t;goto out;}
L65abbe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65abd3;
L65abc2:steps+=6;
r0=LD(u32,4,(7894284u),6663106u);
r1=LD(u32,4,(0u+r0),6663111u);
r2=LD(u32,4,(0u+r1),6663113u);
r0=LD(u32,4,(40u+r2),6663115u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6663118u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6663121u,6663119u);r4=p;pc=t;goto out;}
L65abd1:steps+=1;
goto L65abdf;
L65abd3:steps+=3;
r1=LD(u32,4,(8u+r6),6663123u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6663126u);r4=p;}
{u32 t=6901687u,p=r4-4;ST(u32,4,p,6663132u,6663127u);r4=p;pc=t;goto out;}
L65abdc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65abdf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ac33;
L65abe3:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L65abe5:steps+=7;
r1=LD(u32,4,(0u+r7),6663141u);
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6663147u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6663152u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6663153u);r4=p;}
{u32 t=6662496u,p=r4-4;ST(u32,4,p,6663159u,6663154u);r4=p;pc=t;goto out;}
L65abf7:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65ac22;
L65abfe:steps+=5;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(20u+r4),6663166u)))<<0)&255u);
ST(u8,1,(4u+r6+(r7<<0)),((r2>>0)&255u),6663170u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(512u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6663141u;goto out_flags;}goto L65abe5;}
L65ac11:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(24u+r4),6663187u);
ST(u32,4,(0u+r1),r6,6663191u);
if((cf|zf))goto L65ac33;
L65ac1b:steps+=5;
r0=(4u+r7);
{u32 x=LD(u32,4,r4,6663198u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6663199u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6663200u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6663201u);r4+=4;goto out;}
L65ac22:steps+=2;
{u32 x=LD(u32,4,(8u+r4),6663202u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6663185u;goto out_flags;}goto L65ac11;}
L65ac29:steps+=2;
r0=LD(u32,4,(24u+r4),6663209u);
ST(u32,4,(0u+r0),0u,6663213u);
L65ac33:steps+=5;
{u32 x=LD(u32,4,r4,6663219u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6663222u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6663223u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6663224u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65ac40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6663232u:goto L65ac40;
case 6663245u:goto L65ac4d;
case 6663249u:goto L65ac51;
case 6663264u:goto L65ac60;
case 6663266u:goto L65ac62;
case 6663275u:goto L65ac6b;
case 6663278u:goto L65ac6e;
case 6663282u:goto L65ac72;
case 6663287u:goto L65ac77;
case 6663298u:goto L65ac82;
case 6663302u:goto L65ac86;
case 6663326u:goto L65ac9e;
case 6663344u:goto L65acb0;
case 6663361u:goto L65acc1;
default:goto out_flags;}
L65ac40:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6663232u);r4=p;}
r3=LD(u32,4,(12u+r4),6663233u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6663237u);r4=p;}
r6=LD(u32,4,(0u+r3),6663238u);
{u32 t=6808288u,p=r4-4;ST(u32,4,p,6663245u,6663240u);r4=p;pc=t;goto out;}
L65ac4d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65ac62;
L65ac51:steps+=6;
r0=LD(u32,4,(7894284u),6663249u);
r1=LD(u32,4,(0u+r0),6663254u);
r2=LD(u32,4,(0u+r1),6663256u);
r0=LD(u32,4,(40u+r2),6663258u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6663261u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6663264u,6663262u);r4=p;pc=t;goto out;}
L65ac60:steps+=1;
goto L65ac6e;
L65ac62:steps+=3;
r1=LD(u32,4,(8u+r6),6663266u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6663269u);r4=p;}
{u32 t=6901687u,p=r4-4;ST(u32,4,p,6663275u,6663270u);r4=p;pc=t;goto out;}
L65ac6b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65ac6e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65ac77;
L65ac72:steps+=4;
{u32 x=LD(u32,4,r4,6663282u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6663285u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6663286u);r4+=4;goto out;}
L65ac77:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6663287u);r4=p;}
r7=LD(u32,4,(0u+r3),6663288u);
r6=(4u+r3);
{u32 t=6808288u,p=r4-4;ST(u32,4,p,6663298u,6663293u);r4=p;pc=t;goto out;}
L65ac82:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65acb0;
L65ac86:steps+=9;
r2=LD(u32,4,(7894284u),6663302u);
r1=LD(u32,4,(0u+r2),6663308u);
r0=LD(u32,4,(0u+r1),6663310u);
r2=LD(u32,4,(20u+r0),6663312u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6663315u);r4=p;}
{u32 x=512u,p=r4-4;ST(u32,4,p,x,6663316u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6663321u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6663323u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6663326u,6663324u);r4=p;pc=t;goto out;}
L65ac9e:steps+=10;
r1=LD(u32,4,(24u+r4),6663326u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r1),r0,6663334u);
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6663338u);r4+=4;r7=x;}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6663341u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6663342u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6663343u);r4+=4;goto out;}
L65acb0:steps+=6;
r0=LD(u32,4,(8u+r7),6663344u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6663347u);r4=p;}
{u32 x=512u,p=r4-4;ST(u32,4,p,x,6663348u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6663353u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6663355u);r4=p;}
{u32 t=6904951u,p=r4-4;ST(u32,4,p,6663361u,6663356u);r4=p;pc=t;goto out;}
L65acc1:steps+=11;
r1=LD(u32,4,(40u+r4),6663361u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r1),r0,6663372u);
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6663376u);r4+=4;r7=x;}
{u32 x=r0,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6663379u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6663380u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6663381u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65ace0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6663392u:goto L65ace0;
case 6663406u:goto L65acee;
case 6663416u:goto L65acf8;
case 6663424u:goto L65ad00;
case 6663441u:goto L65ad11;
case 6663451u:goto L65ad1b;
default:goto out_flags;}
L65ace0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6663392u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6663393u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6663396u);r4=p;}
r0=r3;
r1=r6;
{u32 t=6649824u,p=r4-4;ST(u32,4,p,6663406u,6663401u);r4=p;pc=t;goto out;}
L65acee:steps+=3;
r7=r0;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6918313u,p=r4-4;ST(u32,4,p,6663416u,6663411u);r4=p;pc=t;goto out;}
L65acf8:steps+=3;
r0=LD(u32,4,(0u+r0),6663416u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6663418u);r4=p;}
{u32 t=6922793u,p=r4-4;ST(u32,4,p,6663424u,6663419u);r4=p;pc=t;goto out;}
L65ad00:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6663427u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6663428u);r4=p;}
{u32 x=7422672u,p=r4-4;ST(u32,4,p,x,6663429u);r4=p;}
r0=r6;
{u32 t=6650432u,p=r4-4;ST(u32,4,p,6663441u,6663436u);r4=p;pc=t;goto out;}
L65ad11:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r3;
{u32 t=6649024u,p=r4-4;ST(u32,4,p,6663451u,6663446u);r4=p;pc=t;goto out;}
L65ad1b:steps+=5;
{u32 x=LD(u32,4,r4,6663451u);r4+=4;r7=x;}
r0=2u;
{u32 x=LD(u32,4,r4,6663457u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6663458u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6663459u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65ad30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6663472u:goto L65ad30;
case 6663480u:goto L65ad38;
case 6663498u:goto L65ad4a;
case 6663501u:goto L65ad4d;
default:goto out_flags;}
L65ad30:steps+=3;
r0=LD(u32,4,(16u+r4),6663472u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65ad4d;
L65ad38:steps+=7;
r1=LD(u32,4,(8u+r4),6663480u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6663484u);r4=p;}
r0=LD(u32,4,(16u+r4),6663485u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6663489u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6663490u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6663492u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,6663498u,6663493u);r4=p;pc=t;goto out;}
L65ad4a:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65ad4d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6663503u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65ad50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6663504u:goto L65ad50;
case 6663537u:goto L65ad71;
case 6663543u:goto L65ad77;
case 6663548u:goto L65ad7c;
case 6663564u:goto L65ad8c;
case 6663569u:goto L65ad91;
case 6663577u:goto L65ad99;
case 6663598u:goto L65adae;
case 6663604u:goto L65adb4;
case 6663609u:goto L65adb9;
case 6663625u:goto L65adc9;
case 6663628u:goto L65adcc;
case 6663635u:goto L65add3;
case 6663641u:goto L65add9;
default:goto out_flags;}
L65ad50:steps+=13;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6663507u);r4=p;}
r3=LD(u32,4,(7229780u),6663508u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6663514u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6663515u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6663516u);r4=p;}
{u32 x=128u,p=r4-4;ST(u32,4,p,x,6663518u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6663523u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6663525u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6663527u);r4=p;}
{u32 x=2147483648u,p=r4-4;ST(u32,4,p,x,6663529u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6663534u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6663537u,6663535u);r4=p;pc=t;goto out;}
L65ad71:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65add9;
L65ad77:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65add9;
L65ad7c:steps+=6;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6663552u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6663553u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6663555u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6663557u);r4=p;}
{u32 t=LD(u32,4,(7229652u),6663558u),p=r4-4;ST(u32,4,p,6663564u,6663558u);r4=p;pc=t;goto out;}
L65ad8c:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6663566u);r4=p;}
if(zf)goto L65add3;
L65ad91:steps+=2;
r5=LD(u32,4,(7229592u),6663569u);
{u32 t=r5,p=r4-4;ST(u32,4,p,6663577u,6663575u);r4=p;pc=t;goto out;}
L65ad99:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6663577u);r4=p;}
{u32 x=128u,p=r4-4;ST(u32,4,p,x,6663579u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6663584u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6663586u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6663588u);r4=p;}
{u32 x=3221225472u,p=r4-4;ST(u32,4,p,x,6663590u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6663595u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6663598u,6663596u);r4=p;pc=t;goto out;}
L65adae:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65add9;
L65adb4:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65add9;
L65adb9:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6663609u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6663611u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6663617u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6663618u);r4=p;}
{u32 t=LD(u32,4,(7229960u),6663619u),p=r4-4;ST(u32,4,p,6663625u,6663619u);r4=p;pc=t;goto out;}
L65adc9:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6663625u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,6663628u,6663626u);r4=p;pc=t;goto out;}
L65adcc:steps+=5;
{u32 x=LD(u32,4,r4,6663628u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6663629u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6663630u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6663634u);r4+=4;goto out;}
L65add3:steps+=1;
{u32 t=LD(u32,4,(7229592u),6663635u),p=r4-4;ST(u32,4,p,6663641u,6663635u);r4=p;pc=t;goto out;}
L65add9:steps+=5;
{u32 x=LD(u32,4,r4,6663641u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6663642u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6663643u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6663647u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65ade0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6663648u:goto L65ade0;
case 6663682u:goto L65ae02;
case 6663692u:goto L65ae0c;
case 6663697u:goto L65ae11;
case 6663715u:goto L65ae23;
case 6663720u:goto L65ae28;
case 6663728u:goto L65ae30;
case 6663753u:goto L65ae49;
case 6663759u:goto L65ae4f;
case 6663764u:goto L65ae54;
case 6663776u:goto L65ae60;
case 6663779u:goto L65ae63;
case 6663791u:goto L65ae6f;
case 6663793u:goto L65ae71;
case 6663803u:goto L65ae7b;
case 6663816u:goto L65ae88;
case 6663822u:goto L65ae8e;
default:goto out_flags;}
L65ade0:steps+=14;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6663651u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6663652u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6663653u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6663654u);r4=p;}
r7=LD(u32,4,(7229780u),6663655u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6663661u);r4=p;}
{u32 x=128u,p=r4-4;ST(u32,4,p,x,6663663u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6663668u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6663670u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6663672u);r4=p;}
{u32 x=2147483648u,p=r4-4;ST(u32,4,p,x,6663674u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6663679u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6663682u,6663680u);r4=p;pc=t;goto out;}
L65ae02:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65ae8e;
L65ae0c:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65ae8e;
L65ae11:steps+=7;
r5=LD(u32,4,(7229652u),6663697u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6663707u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6663708u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6663710u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6663712u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,6663715u,6663713u);r4=p;pc=t;goto out;}
L65ae23:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6663717u);r4=p;}
if(zf)goto L65ae88;
L65ae28:steps+=2;
r3=LD(u32,4,(7229592u),6663720u);
{u32 t=r3,p=r4-4;ST(u32,4,p,6663728u,6663726u);r4=p;pc=t;goto out;}
L65ae30:steps+=9;
r2=LD(u32,4,(36u+r4),6663728u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6663732u);r4=p;}
{u32 x=128u,p=r4-4;ST(u32,4,p,x,6663734u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6663739u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6663741u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6663743u);r4=p;}
{u32 x=2147483648u,p=r4-4;ST(u32,4,p,x,6663745u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6663750u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,6663753u,6663751u);r4=p;pc=t;goto out;}
L65ae49:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65ae8e;
L65ae4f:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65ae8e;
L65ae54:steps+=6;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6663768u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6663769u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6663771u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6663773u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,6663776u,6663774u);r4=p;pc=t;goto out;}
L65ae60:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6663776u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,6663779u,6663777u);r4=p;pc=t;goto out;}
L65ae63:steps+=4;
r0=LD(u32,4,(20u+r4),6663779u);
r1=LD(u32,4,(28u+r4),6663783u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L65ae7b;
L65ae6f:steps+=1;
if(!zf)goto L65ae8e;
L65ae71:steps+=3;
r1=LD(u32,4,(16u+r4),6663793u);
{u32 x=r1,y=(LD(u32,4,(24u+r4),6663797u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L65ae8e;
L65ae7b:steps+=7;
r0=1u;
{u32 x=LD(u32,4,r4,6663808u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6663809u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6663810u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6663811u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6663815u);r4+=4;goto out;}
L65ae88:steps+=1;
{u32 t=LD(u32,4,(7229592u),6663816u),p=r4-4;ST(u32,4,p,6663822u,6663816u);r4=p;pc=t;goto out;}
L65ae8e:steps+=7;
{u32 x=LD(u32,4,r4,6663822u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6663823u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6663824u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6663827u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6663831u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65aea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6663840u:goto L65aea0;
case 6663856u:goto L65aeb0;
case 6663932u:goto L65aefc;
case 6663938u:goto L65af02;
case 6663952u:goto L65af10;
case 6663966u:goto L65af1e;
case 6663974u:goto L65af26;
case 6663986u:goto L65af32;
case 6663990u:goto L65af36;
case 6664001u:goto L65af41;
case 6664006u:goto L65af46;
case 6664031u:goto L65af5f;
case 6664047u:goto L65af6f;
case 6664060u:goto L65af7c;
case 6664073u:goto L65af89;
case 6664077u:goto L65af8d;
case 6664085u:goto L65af95;
case 6664106u:goto L65afaa;
case 6664117u:goto L65afb5;
case 6664126u:goto L65afbe;
case 6664137u:goto L65afc9;
case 6664144u:goto L65afd0;
case 6664162u:goto L65afe2;
case 6664167u:goto L65afe7;
case 6664177u:goto L65aff1;
case 6664179u:goto L65aff3;
case 6664184u:goto L65aff8;
case 6664194u:goto L65b002;
case 6664211u:goto L65b013;
case 6664221u:goto L65b01d;
case 6664237u:goto L65b02d;
case 6664244u:goto L65b034;
case 6664248u:goto L65b038;
case 6664264u:goto L65b048;
case 6664266u:goto L65b04a;
case 6664275u:goto L65b053;
case 6664278u:goto L65b056;
case 6664289u:goto L65b061;
case 6664293u:goto L65b065;
case 6664310u:goto L65b076;
case 6664312u:goto L65b078;
case 6664322u:goto L65b082;
case 6664325u:goto L65b085;
case 6664333u:goto L65b08d;
case 6664340u:goto L65b094;
case 6664346u:goto L65b09a;
case 6664353u:goto L65b0a1;
case 6664358u:goto L65b0a6;
case 6664367u:goto L65b0af;
case 6664372u:goto L65b0b4;
case 6664386u:goto L65b0c2;
case 6664398u:goto L65b0ce;
case 6664421u:goto L65b0e5;
case 6664438u:goto L65b0f6;
case 6664442u:goto L65b0fa;
case 6664446u:goto L65b0fe;
case 6664458u:goto L65b10a;
case 6664462u:goto L65b10e;
case 6664470u:goto L65b116;
case 6664473u:goto L65b119;
case 6664492u:goto L65b12c;
case 6664510u:goto L65b13e;
case 6664519u:goto L65b147;
case 6664530u:goto L65b152;
case 6664537u:goto L65b159;
case 6664556u:goto L65b16c;
case 6664566u:goto L65b176;
case 6664576u:goto L65b180;
case 6664578u:goto L65b182;
case 6664592u:goto L65b190;
case 6664602u:goto L65b19a;
case 6664619u:goto L65b1ab;
case 6664634u:goto L65b1ba;
case 6664641u:goto L65b1c1;
case 6664658u:goto L65b1d2;
case 6664664u:goto L65b1d8;
case 6664673u:goto L65b1e1;
case 6664688u:goto L65b1f0;
case 6664710u:goto L65b206;
case 6664714u:goto L65b20a;
case 6664722u:goto L65b212;
case 6664730u:goto L65b21a;
case 6664735u:goto L65b21f;
case 6664743u:goto L65b227;
case 6664750u:goto L65b22e;
case 6664754u:goto L65b232;
case 6664762u:goto L65b23a;
case 6664764u:goto L65b23c;
case 6664775u:goto L65b247;
case 6664780u:goto L65b24c;
case 6664784u:goto L65b250;
case 6664788u:goto L65b254;
case 6664809u:goto L65b269;
case 6664825u:goto L65b279;
case 6664832u:goto L65b280;
case 6664840u:goto L65b288;
case 6664845u:goto L65b28d;
case 6664854u:goto L65b296;
case 6664873u:goto L65b2a9;
case 6664887u:goto L65b2b7;
case 6664899u:goto L65b2c3;
case 6664919u:goto L65b2d7;
case 6664937u:goto L65b2e9;
case 6664944u:goto L65b2f0;
case 6664953u:goto L65b2f9;
case 6664957u:goto L65b2fd;
case 6664973u:goto L65b30d;
case 6664975u:goto L65b30f;
case 6664984u:goto L65b318;
case 6664993u:goto L65b321;
case 6664996u:goto L65b324;
case 6665009u:goto L65b331;
case 6665020u:goto L65b33c;
case 6665024u:goto L65b340;
case 6665041u:goto L65b351;
case 6665043u:goto L65b353;
case 6665052u:goto L65b35c;
case 6665056u:goto L65b360;
case 6665061u:goto L65b365;
case 6665074u:goto L65b372;
case 6665097u:goto L65b389;
case 6665110u:goto L65b396;
case 6665119u:goto L65b39f;
case 6665131u:goto L65b3ab;
case 6665141u:goto L65b3b5;
case 6665147u:goto L65b3bb;
case 6665153u:goto L65b3c1;
case 6665164u:goto L65b3cc;
case 6665175u:goto L65b3d7;
case 6665184u:goto L65b3e0;
case 6665192u:goto L65b3e8;
case 6665201u:goto L65b3f1;
case 6665230u:goto L65b40e;
case 6665248u:goto L65b420;
case 6665257u:goto L65b429;
case 6665268u:goto L65b434;
case 6665275u:goto L65b43b;
case 6665293u:goto L65b44d;
case 6665303u:goto L65b457;
case 6665313u:goto L65b461;
case 6665315u:goto L65b463;
case 6665328u:goto L65b470;
case 6665338u:goto L65b47a;
case 6665355u:goto L65b48b;
case 6665373u:goto L65b49d;
case 6665382u:goto L65b4a6;
case 6665397u:goto L65b4b5;
case 6665403u:goto L65b4bb;
case 6665418u:goto L65b4ca;
case 6665449u:goto L65b4e9;
default:goto out_flags;}
L65aea0:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6663840u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=400820u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,6663856u,6663851u);r4=p;pc=t;goto out;}
L65aeb0:steps+=22;
r0=LD(u32,4,(7721152u),6663856u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(400816u+r4),r0,6663863u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6663870u);r4=p;}
r3=r1;
r0=LD(u32,4,(8u+r3),6663873u);
{u32 x=r0,y=(LD(u32,4,(12u+r3),6663876u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6663879u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6663886u);r4=p;}
r7=r2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,6663891u);
r0=r7;
r1=(300824u+r4);
ST(u32,4,(32u+r4),r3,6663904u);
ST(u32,4,(16u+r4),r7,6663908u);
ST(u32,4,(24u+r4),0u,6663912u);
ST(u32,4,(28u+r4),r0,6663920u);
ST(u32,4,(7894252u),r1,6663924u);
if(zf)goto L65af1e;
L65aefc:steps+=2;
{u32 x=LD(u8,1,(1u+r7),6663932u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65af1e;
L65af02:steps+=3;
r1=r7;
r6=(100824u+r4);
{u32 t=6544064u,p=r4-4;ST(u32,4,p,6663952u,6663947u);r4=p;pc=t;goto out;}
L65af10:steps+=5;
r2=r6;
r0=r6;
ST(u32,4,(16u+r4),r2,6663956u);
ST(u32,4,(28u+r4),r0,6663960u);
r7=r2;
L65af1e:steps+=2;
r2=LD(u32,4,(7894252u),6663966u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L65af26:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6663974u)))<<0)&255u);
ST(u8,1,(0u+r2+(r0<<0)),((r1>>0)&255u),6663976u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6663974u;goto out_flags;}goto L65af26;}
L65af32:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65af6f;
L65af36:steps+=4;
r0=LD(u32,4,(16u+r3),6663990u);
r1=LD(u32,4,(60u+r0),6663993u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6663996u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65af46;
L65af41:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6664006u,6664001u);r4=p;pc=t;goto out;}
L65af46:steps+=6;
r7=LD(u32,4,(8u+r3),6664006u);
{u32 x=7421624u,p=r4-4;ST(u32,4,p,x,6664009u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6664014u);r4=p;}
r0=6u;
ST(u32,4,(0u+r7),5u,6664020u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6664031u,6664026u);r4=p;pc=t;goto out;}
L65af5f:steps+=5;
ST(u32,4,(8u+r7),r0,6664031u);
r0=LD(u32,4,(48u+r4),6664034u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),6664041u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6664041u);}
goto L65af8d;
L65af6f:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6664047u);r4=p;}
{u32 x=7422692u,p=r4-4;ST(u32,4,p,x,6664048u);r4=p;}
r0=r3;
{u32 t=6650432u,p=r4-4;ST(u32,4,p,6664060u,6664055u);r4=p;pc=t;goto out;}
L65af7c:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=7353052u;
{u32 t=6808448u,p=r4-4;ST(u32,4,p,6664073u,6664068u);r4=p;pc=t;goto out;}
L65af89:steps+=1;
ST(u32,4,(40u+r4),r0,6664073u);
L65af8d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65b02d;
L65af95:steps+=6;
r2=LD(u32,4,(16u+r4),6664085u);
{u32 x=100000u,p=r4-4;ST(u32,4,p,x,6664089u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6664094u);r4=p;}
r7=7793128u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6664100u);r4=p;}
{u32 t=6912032u,p=r4-4;ST(u32,4,p,6664106u,6664101u);r4=p;pc=t;goto out;}
L65afaa:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=46u,p=r4-4;ST(u32,4,p,x,6664109u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6664111u);r4=p;}
{u32 t=6916608u,p=r4-4;ST(u32,4,p,6664117u,6664112u);r4=p;pc=t;goto out;}
L65afb5:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65aff3;
L65afbe:steps+=3;
{u32 x=7422696u,p=r4-4;ST(u32,4,p,x,6664126u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6664131u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,6664137u,6664132u);r4=p;pc=t;goto out;}
L65afc9:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65afe2;
L65afd0:steps+=5;
r0=LD(u32,4,(7422704u),6664144u);
ST(u32,4,(0u+r6),r0,6664149u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(7422708u),6664151u)))<<0)&255u);
ST(u8,1,(4u+r6),((r1>>0)&255u),6664157u);
goto L65b013;
L65afe2:steps+=2;
r0=r7;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L65afe7:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r0),6664167u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6664167u;goto out_flags;}goto L65afe7;}
L65aff1:steps+=1;
goto L65b002;
L65aff3:steps+=2;
r0=r7;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L65aff8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r0),6664184u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6664184u;goto out_flags;}goto L65aff8;}
L65b002:steps+=4;
r2=LD(u32,4,(7422704u),6664194u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(7422708u),6664200u)))<<0)&255u);
ST(u32,4,(0u+r0),r2,6664206u);
ST(u8,1,(4u+r0),((r1>>0)&255u),6664208u);
L65b013:steps+=2;
r0=7353052u;
{u32 t=6808448u,p=r4-4;ST(u32,4,p,6664221u,6664216u);r4=p;pc=t;goto out;}
L65b01d:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,6664223u);
ST(u32,4,(16u+r4),r7,6664227u);
if(zf)goto L65b0ce;
L65b02d:steps+=2;
r6=r0;
{u32 t=6808288u,p=r4-4;ST(u32,4,p,6664244u,6664239u);r4=p;pc=t;goto out;}
L65b034:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65b04a;
L65b038:steps+=6;
r2=LD(u32,4,(7894284u),6664248u);
r1=LD(u32,4,(0u+r2),6664254u);
r0=LD(u32,4,(0u+r1),6664256u);
r2=LD(u32,4,(24u+r0),6664258u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6664261u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6664264u,6664262u);r4=p;pc=t;goto out;}
L65b048:steps+=1;
goto L65b056;
L65b04a:steps+=3;
r0=LD(u32,4,(8u+r6),6664266u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6664269u);r4=p;}
{u32 t=6903972u,p=r4-4;ST(u32,4,p,6664275u,6664270u);r4=p;pc=t;goto out;}
L65b053:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65b056:steps+=3;
r7=LD(u32,4,(40u+r4),6664278u);
r6=r0;
{u32 t=6808288u,p=r4-4;ST(u32,4,p,6664289u,6664284u);r4=p;pc=t;goto out;}
L65b061:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65b078;
L65b065:steps+=7;
r1=LD(u32,4,(7894284u),6664293u);
r1=LD(u32,4,(0u+r1),6664299u);
r2=LD(u32,4,(0u+r1),6664301u);
r0=LD(u32,4,(28u+r2),6664303u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6664306u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6664307u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6664310u,6664308u);r4=p;pc=t;goto out;}
L65b076:steps+=1;
goto L65b085;
L65b078:steps+=4;
r1=LD(u32,4,(8u+r7),6664312u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664315u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6664316u);r4=p;}
{u32 t=6913345u,p=r4-4;ST(u32,4,p,6664322u,6664317u);r4=p;pc=t;goto out;}
L65b082:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65b085:steps+=3;
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6664327u);r4=p;}
{u32 t=6907125u,p=r4-4;ST(u32,4,p,6664333u,6664328u);r4=p;pc=t;goto out;}
L65b08d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65b0fa;
L65b094:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6664340u);r4=p;}
{u32 t=6907497u,p=r4-4;ST(u32,4,p,6664346u,6664341u);r4=p;pc=t;goto out;}
L65b09a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65b0fa;
L65b0a1:steps+=1;
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6664358u,6664353u);r4=p;pc=t;goto out;}
L65b0a6:steps+=3;
r6=LD(u32,4,(40u+r4),6664358u);
{u32 x=LD(u32,4,(8u+r6),6664362u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65b0fe;
L65b0af:steps+=1;
{u32 t=6808544u,p=r4-4;ST(u32,4,p,6664372u,6664367u);r4=p;pc=t;goto out;}
L65b0b4:steps+=3;
r7=LD(u32,4,(16u+r4),6664372u);
r0=7353056u;
{u32 t=6808448u,p=r4-4;ST(u32,4,p,6664386u,6664381u);r4=p;pc=t;goto out;}
L65b0c2:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,6664388u);
if(!zf)goto L65b1f0;
L65b0ce:steps+=4;
r3=LD(u32,4,(36u+r4),6664398u);
r0=LD(u32,4,(32u+r4),6664402u);
ST(u32,4,(7894252u),0u,6664406u);
{u32 t=6663392u,p=r4-4;ST(u32,4,p,6664421u,6664416u);r4=p;pc=t;goto out;}
L65b0e5:steps+=6;
{u32 x=LD(u32,4,r4,6664421u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6664422u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6664423u);r4+=4;r3=x;}
r1=LD(u32,4,(400816u+r4),6664424u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6664438u,6664433u);r4=p;pc=t;goto out;}
L65b0f6:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6664440u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6664441u);r4+=4;goto out;}
L65b0fa:steps+=1;
r6=LD(u32,4,(40u+r4),6664442u);
L65b0fe:steps+=3;
r7=LD(u32,4,(16u+r4),6664446u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65b20a;
L65b10a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65b119;
L65b10e:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6664462u);r4=p;}
r1=r7;
{u32 t=6665952u,p=r4-4;ST(u32,4,p,6664470u,6664465u);r4=p;pc=t;goto out;}
L65b116:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65b119:steps+=5;
{u32 x=100000u,p=r4-4;ST(u32,4,p,x,6664473u);r4=p;}
r2=(200828u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6664485u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6664486u);r4=p;}
{u32 t=6912032u,p=r4-4;ST(u32,4,p,6664492u,6664487u);r4=p;pc=t;goto out;}
L65b12c:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(200824u+r4);
{u32 x=46u,p=r4-4;ST(u32,4,p,x,6664502u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6664504u);r4=p;}
{u32 t=6916608u,p=r4-4;ST(u32,4,p,6664510u,6664505u);r4=p;pc=t;goto out;}
L65b13e:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65b182;
L65b147:steps+=3;
{u32 x=7422696u,p=r4-4;ST(u32,4,p,x,6664519u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6664524u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,6664530u,6664525u);r4=p;pc=t;goto out;}
L65b152:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65b16c;
L65b159:steps+=5;
r1=LD(u32,4,(7422704u),6664537u);
ST(u32,4,(0u+r6),r1,6664543u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(7422708u),6664545u)))<<0)&255u);
ST(u8,1,(4u+r6),((r2>>0)&255u),6664551u);
goto L65b1ab;
L65b16c:steps+=2;
r0=(200824u+r4);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L65b176:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r0),6664566u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6664566u;goto out_flags;}goto L65b176;}
L65b180:steps+=1;
goto L65b19a;
L65b182:steps+=3;
r0=(200824u+r4);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r4=(0u+r4);
L65b190:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r0),6664592u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6664592u;goto out_flags;}goto L65b190;}
L65b19a:steps+=4;
r1=LD(u32,4,(7422704u),6664602u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(7422708u),6664608u)))<<0)&255u);
ST(u32,4,(0u+r0),r1,6664614u);
ST(u8,1,(4u+r0),((r2>>0)&255u),6664616u);
L65b1ab:steps+=4;
r0=(200824u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6664626u);r4=p;}
r0=r7;
{u32 t=6663648u,p=r4-4;ST(u32,4,p,6664634u,6664629u);r4=p;pc=t;goto out;}
L65b1ba:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65b20a;
L65b1c1:steps+=3;
r0=7353056u;
r7=(200824u+r4);
{u32 t=6808448u,p=r4-4;ST(u32,4,p,6664658u,6664653u);r4=p;pc=t;goto out;}
L65b1d2:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65b206;
L65b1d8:steps+=2;
r6=LD(u32,4,(40u+r4),6664664u);
{u32 t=6808544u,p=r4-4;ST(u32,4,p,6664673u,6664668u);r4=p;pc=t;goto out;}
L65b1e1:steps+=3;
r1=(200824u+r4);
ST(u32,4,(40u+r4),r7,6664680u);
ST(u32,4,(16u+r4),r1,6664684u);
L65b1f0:steps+=4;
r7=LD(u32,4,(16u+r4),6664688u);
ST(u32,4,(24u+r4),1u,6664692u);
ST(u32,4,(20u+r4),6663232u,6664700u);
goto L65b212;
L65b206:steps+=1;
r7=LD(u32,4,(16u+r4),6664710u);
L65b20a:steps+=1;
ST(u32,4,(20u+r4),6663088u,6664714u);
L65b212:steps+=3;
r6=LD(u32,4,(8u+r3),6664722u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L65b254;
L65b21a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6664730u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65b227;
L65b21f:steps+=3;
r6=LD(u32,4,(8u+r6),6664735u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L65b254;
L65b227:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6664750u,6664745u);r4=p;pc=t;goto out;}
L65b22e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65b23a;
L65b232:steps+=3;
r6=LD(u32,4,(8u+r6),6664754u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L65b23c;
L65b23a:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L65b23c:steps+=4;
r0=LD(u32,4,(16u+r3),6664764u);
r2=LD(u32,4,(60u+r0),6664767u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6664770u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65b250;
L65b247:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6664780u,6664775u);r4=p;pc=t;goto out;}
L65b24c:steps+=1;
r3=LD(u32,4,(32u+r4),6664780u);
L65b250:steps+=1;
r7=LD(u32,4,(16u+r4),6664784u);
L65b254:steps+=7;
r1=LD(u32,4,(24u+r4),6664788u);
r2=LD(u32,4,(20u+r4),6664792u);
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6664800u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6664801u);r4=p;}
r0=r6;
{u32 t=6652016u,p=r4-4;ST(u32,4,p,6664809u,6664804u);r4=p;pc=t;goto out;}
L65b269:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(7894248u),6664812u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6664819u);
if(zf)goto L65b2f0;
L65b279:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6664825u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65b2f0;
L65b280:steps+=3;
r6=LD(u32,4,(28u+r4),6664832u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65b2f0;
L65b288:steps+=1;
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6664845u,6664840u);r4=p;pc=t;goto out;}
L65b28d:steps+=3;
r1=LD(u32,4,(40u+r4),6664845u);
{u32 x=LD(u32,4,(8u+r1),6664849u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65b2f0;
L65b296:steps+=4;
ST(u32,4,(16u+r4),r6,6664854u);
r6=r1;
ST(u32,4,(24u+r4),0u,6664860u);
{u32 t=6808544u,p=r4-4;ST(u32,4,p,6664873u,6664868u);r4=p;pc=t;goto out;}
L65b2a9:steps+=3;
r7=LD(u32,4,(28u+r4),6664873u);
r0=7353052u;
{u32 t=6808448u,p=r4-4;ST(u32,4,p,6664887u,6664882u);r4=p;pc=t;goto out;}
L65b2b7:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,6664889u);
if(zf){if(steps>=X->end){pc=6664398u;goto out_flags;}goto L65b0ce;}
L65b2c3:steps+=4;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r3;
ST(u32,4,(7894248u),0u,6664904u);
{u32 t=6649824u,p=r4-4;ST(u32,4,p,6664919u,6664914u);r4=p;pc=t;goto out;}
L65b2d7:steps+=6;
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6664923u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6664924u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=6663088u;
{u32 t=6652016u,p=r4-4;ST(u32,4,p,6664937u,6664932u);r4=p;pc=t;goto out;}
L65b2e9:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,6664940u);
L65b2f0:steps+=2;
r6=LD(u32,4,(40u+r4),6664944u);
{u32 t=6808288u,p=r4-4;ST(u32,4,p,6664953u,6664948u);r4=p;pc=t;goto out;}
L65b2f9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65b30f;
L65b2fd:steps+=6;
r2=LD(u32,4,(7894284u),6664957u);
r1=LD(u32,4,(0u+r2),6664963u);
r0=LD(u32,4,(0u+r1),6664965u);
r2=LD(u32,4,(8u+r0),6664967u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6664970u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6664973u,6664971u);r4=p;pc=t;goto out;}
L65b30d:steps+=1;
goto L65b324;
L65b30f:steps+=3;
r0=LD(u32,4,(8u+r6),6664975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6664978u);r4=p;}
{u32 t=6901895u,p=r4-4;ST(u32,4,p,6664984u,6664979u);r4=p;pc=t;goto out;}
L65b318:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6664987u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6664993u,6664988u);r4=p;pc=t;goto out;}
L65b321:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65b324:steps+=4;
r7=LD(u32,4,(36u+r4),6664996u);
r0=r7;
r6=r3;
{u32 t=6649024u,p=r4-4;ST(u32,4,p,6665009u,6665004u);r4=p;pc=t;goto out;}
L65b331:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6665009u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65b4ca;
L65b33c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L65b353;
L65b340:steps+=6;
r2=LD(u32,4,(12u+r3),6665024u);
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=(4294967280u+r1+(r2<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r3),6665036u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65b3c1;
L65b351:steps+=1;
goto L65b35c;
L65b353:steps+=3;
r0=r7;
r1=r3;
{u32 t=6648688u,p=r4-4;ST(u32,4,p,6665052u,6665047u);r4=p;pc=t;goto out;}
L65b35c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65b3c1;
L65b360:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6665056u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65b3c1;
L65b365:steps+=4;
{u32 x=LD(u32,4,(16u+r4),6665061u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8u+r0),6665066u);
r6=LD(u32,4,(12u+r0),6665069u);
if(zf)goto L65b3ab;
L65b372:steps+=6;
r1=LD(u32,4,(28u+r4),6665074u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665078u);r4=p;}
r2=(564u+r4);
{u32 x=7422692u,p=r4-4;ST(u32,4,p,x,6665086u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6665091u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,6665097u,6665092u);r4=p;pc=t;goto out;}
L65b389:steps+=3;
r0=(572u+r4);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1u+r0);
L65b396:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6665110u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6665110u;goto out_flags;}goto L65b396;}
L65b39f:steps+=4;
r1=(560u+r4);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665128u);r4=p;}
goto L65b3b5;
L65b3ab:steps+=2;
{u32 x=7421624u,p=r4-4;ST(u32,4,p,x,6665131u);r4=p;}
r0=6u;
L65b3b5:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6665141u);r4=p;}
{u32 t=6807792u,p=r4-4;ST(u32,4,p,6665147u,6665142u);r4=p;pc=t;goto out;}
L65b3bb:steps+=2;
ST(u32,4,(32u+r6),r0,6665147u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65b3c1:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6665153u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65b4ca;
L65b3cc:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6665164u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65b4ca;
L65b3d7:steps+=3;
r0=r7;
r1=r3;
{u32 t=6648768u,p=r4-4;ST(u32,4,p,6665184u,6665179u);r4=p;pc=t;goto out;}
L65b3e0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65b4ca;
L65b3e8:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6665192u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65b4ca;
L65b3f1:steps+=8;
r2=LD(u32,4,(8u+r0),6665201u);
r0=LD(u32,4,(16u+r4),6665204u);
r7=LD(u32,4,(12u+r2),6665208u);
{u32 x=100000u,p=r4-4;ST(u32,4,p,x,6665211u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6665216u);r4=p;}
r1=(832u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665224u);r4=p;}
{u32 t=6912032u,p=r4-4;ST(u32,4,p,6665230u,6665225u);r4=p;pc=t;goto out;}
L65b40e:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(824u+r4);
{u32 x=46u,p=r4-4;ST(u32,4,p,x,6665240u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6665242u);r4=p;}
{u32 t=6916608u,p=r4-4;ST(u32,4,p,6665248u,6665243u);r4=p;pc=t;goto out;}
L65b420:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65b463;
L65b429:steps+=3;
{u32 x=7422696u,p=r4-4;ST(u32,4,p,x,6665257u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6665262u);r4=p;}
{u32 t=6898893u,p=r4-4;ST(u32,4,p,6665268u,6665263u);r4=p;pc=t;goto out;}
L65b434:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65b44d;
L65b43b:steps+=5;
r0=LD(u32,4,(7422704u),6665275u);
ST(u32,4,(0u+r6),r0,6665280u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(7422708u),6665282u)))<<0)&255u);
ST(u8,1,(4u+r6),((r1>>0)&255u),6665288u);
goto L65b48b;
L65b44d:steps+=2;
r0=(824u+r4);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L65b457:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r0),6665303u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6665303u;goto out_flags;}goto L65b457;}
L65b461:steps+=1;
goto L65b47a;
L65b463:steps+=3;
r0=(824u+r4);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(0u+r1);
L65b470:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r0),6665328u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6665328u;goto out_flags;}goto L65b470;}
L65b47a:steps+=4;
r2=LD(u32,4,(7422704u),6665338u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(7422708u),6665344u)))<<0)&255u);
ST(u32,4,(0u+r0),r2,6665350u);
ST(u8,1,(4u+r0),((r1>>0)&255u),6665352u);
L65b48b:steps+=4;
r2=(824u+r4);
{u32 x=7373372u,p=r4-4;ST(u32,4,p,x,6665362u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6665367u);r4=p;}
{u32 t=6902215u,p=r4-4;ST(u32,4,p,6665373u,6665368u);r4=p;pc=t;goto out;}
L65b49d:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65b4ca;
L65b4a6:steps+=5;
{u32 x=6663472u,p=r4-4;ST(u32,4,p,x,6665382u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6665387u);r4=p;}
r1=r6;
r0=r3;
{u32 t=6791024u,p=r4-4;ST(u32,4,p,6665397u,6665392u);r4=p;pc=t;goto out;}
L65b4b5:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6665397u);r4=p;}
{u32 t=6901895u,p=r4-4;ST(u32,4,p,6665403u,6665398u);r4=p;pc=t;goto out;}
L65b4bb:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=(824u+r4);
{u32 t=6663504u,p=r4-4;ST(u32,4,p,6665418u,6665413u);r4=p;pc=t;goto out;}
L65b4ca:steps+=8;
r1=LD(u32,4,(400828u+r4),6665418u);
r0=LD(u32,4,(20u+r4),6665425u);
{u32 x=LD(u32,4,r4,6665429u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6665430u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6665431u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(7894252u),0u,6665434u);
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6665449u,6665444u);r4=p;pc=t;goto out;}
L65b4e9:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6665451u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6665452u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65b4f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6665456u:goto L65b4f0;
case 6665467u:goto L65b4fb;
case 6665470u:goto L65b4fe;
default:goto out_flags;}
L65b4f0:steps+=4;
r0=LD(u32,4,(8u+r4),6665456u);
r1=LD(u32,4,(4u+r0),6665460u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65b4fe;
L65b4fb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6665469u);r4+=4;goto out;}
L65b4fe:steps+=5;
r2=LD(u32,4,(12u+r4),6665470u);
ST(u32,4,(0u+r2),r1,6665474u);
ST(u32,4,(4u+r0),0u,6665476u);
r0=LD(u32,4,(0u+r0),6665483u);
{pc=LD(u32,4,r4,6665485u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65b510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6665488u:goto L65b510;
case 6665527u:goto L65b537;
default:goto out_flags;}
L65b510:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6665488u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r4),r0,6665497u);
r0=LD(u32,4,(8u+r5),6665500u);
r2=(0u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6665506u);r4=p;}
ST(u32,4,(8u+r4),r1,6665507u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6665511u);r4=p;}
r0=LD(u32,4,(12u+r5),6665512u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=6665456u;
{u32 t=6652016u,p=r4-4;ST(u32,4,p,6665527u,6665522u);r4=p;pc=t;goto out;}
L65b537:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,6665532u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6665533u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65b540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6665536u:goto L65b540;
case 6665550u:goto L65b54e;
case 6665582u:goto L65b56e;
case 6665617u:goto L65b591;
case 6665622u:goto L65b596;
case 6665629u:goto L65b59d;
case 6665632u:goto L65b5a0;
case 6665656u:goto L65b5b8;
case 6665690u:goto L65b5da;
case 6665696u:goto L65b5e0;
case 6665704u:goto L65b5e8;
case 6665709u:goto L65b5ed;
case 6665717u:goto L65b5f5;
case 6665722u:goto L65b5fa;
case 6665726u:goto L65b5fe;
case 6665734u:goto L65b606;
case 6665736u:goto L65b608;
case 6665747u:goto L65b613;
case 6665755u:goto L65b61b;
case 6665756u:goto L65b61c;
case 6665767u:goto L65b627;
case 6665776u:goto L65b630;
default:goto out_flags;}
L65b540:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665536u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6665537u);r4=p;}
{u32 x=7418360u,p=r4-4;ST(u32,4,p,x,6665538u);r4=p;}
r7=r0;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6665550u,6665545u);r4=p;pc=t;goto out;}
L65b54e:steps+=11;
r2=LD(u32,4,(8u+r7),6665550u);
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665557u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6665558u);r4=p;}
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6665563u);r4=p;}
r0=(64u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6665567u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6665568u);r4=p;}
ST(u32,4,(28u+r4),0u,6665569u);
{u32 t=6792432u,p=r4-4;ST(u32,4,p,6665582u,6665577u);r4=p;pc=t;goto out;}
L65b56e:steps+=13;
r1=LD(u32,4,(8u+r7),6665582u);
r2=LD(u32,4,(0u+r0),6665585u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6665590u);
r2=LD(u32,4,(8u+r0),6665592u);
ST(u32,4,(8u+r1),r2,6665595u);
r0=LD(u32,4,(12u+r0),6665598u);
ST(u32,4,(12u+r1),r0,6665601u);
r0=LD(u32,4,(8u+r7),6665604u);
r1=(4294967280u+r0);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65b5e0;
L65b591:steps+=2;
{u32 x=LD(u32,4,(0u+r1),6665617u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65b5e0;
L65b596:steps+=3;
r1=(4294967264u+r0);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L65b5b8;
L65b59d:steps+=1;
r1=(0u+r1);
L65b5a0:steps+=9;
r2=LD(u32,4,(4294967280u+r0),6665632u);
ST(u32,4,(0u+r0),r2,6665635u);
r2=LD(u32,4,(4294967288u+r0),6665637u);
ST(u32,4,(8u+r0),r2,6665640u);
r2=LD(u32,4,(4294967292u+r0),6665643u);
ST(u32,4,(12u+r0),r2,6665646u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=6665632u;goto out_flags;}goto L65b5a0;}
L65b5b8:steps+=13;
r0=LD(u32,4,(8u+r7),6665656u);
r2=LD(u32,4,(0u+r0),6665659u);
ST(u32,4,(0u+r1),r2,6665661u);
r2=LD(u32,4,(8u+r0),6665663u);
ST(u32,4,(8u+r1),r2,6665666u);
r0=LD(u32,4,(12u+r0),6665669u);
ST(u32,4,(12u+r1),r0,6665672u);
r1=LD(u32,4,(8u+r7),6665675u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6665678u);r4=p;}
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665683u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6665684u);r4=p;}
{u32 t=6765120u,p=r4-4;ST(u32,4,p,6665690u,6665685u);r4=p;pc=t;goto out;}
L65b5da:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6665693u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6665694u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6665695u);r4+=4;goto out;}
L65b5e0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6665696u);r4=p;}
r6=(4294967264u+r0);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65b61c;
L65b5e8:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6665704u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65b5f5;
L65b5ed:steps+=3;
r6=LD(u32,4,(8u+r6),6665709u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L65b61c;
L65b5f5:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6665722u,6665717u);r4=p;pc=t;goto out;}
L65b5fa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65b606;
L65b5fe:steps+=3;
r6=LD(u32,4,(8u+r6),6665726u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L65b608;
L65b606:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L65b608:steps+=4;
r0=LD(u32,4,(16u+r7),6665736u);
r2=LD(u32,4,(60u+r0),6665739u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6665742u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65b61c;
L65b613:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6665747u);r4=p;}
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6665755u,6665750u);r4=p;pc=t;goto out;}
L65b61b:steps+=1;
{u32 x=LD(u32,4,r4,6665755u);r4+=4;r3=x;}
L65b61c:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6665756u);r4=p;}
{u32 x=7333316u,p=r4-4;ST(u32,4,p,x,6665757u);r4=p;}
{u32 t=6918989u,p=r4-4;ST(u32,4,p,6665767u,6665762u);r4=p;pc=t;goto out;}
L65b627:steps+=3;
{u32 x=r0,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6665770u);r4=p;}
{u32 t=6900961u,p=r4-4;ST(u32,4,p,6665776u,6665771u);r4=p;pc=t;goto out;}
L65b630:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r7),6665779u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,6665779u);}
{u32 x=LD(u32,4,r4,6665783u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6665784u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6665785u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6665786u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65b640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6665792u:goto L65b640;
case 6665821u:goto L65b65d;
case 6665827u:goto L65b663;
case 6665843u:goto L65b673;
case 6665866u:goto L65b68a;
case 6665889u:goto L65b6a1;
case 6665910u:goto L65b6b6;
case 6665917u:goto L65b6bd;
case 6665939u:goto L65b6d3;
default:goto out_flags;}
L65b640:steps+=6;
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6665798u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(256u+r4),r0,6665805u);
{u32 x=LD(u32,4,(7894256u),6665812u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65b6bd;
L65b65d:steps+=1;
{u32 t=LD(u32,4,(7229572u),6665821u),p=r4-4;ST(u32,4,p,6665827u,6665821u);r4=p;pc=t;goto out;}
L65b663:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6665827u);r4=p;}
r0=(4u+r4);
{u32 x=7353032u,p=r4-4;ST(u32,4,p,x,6665832u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6665837u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,6665843u,6665838u);r4=p;pc=t;goto out;}
L65b673:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6665849u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6665850u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6665852u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6665854u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6665856u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6665858u);r4=p;}
{u32 t=LD(u32,4,(7229624u),6665860u),p=r4-4;ST(u32,4,p,6665866u,6665860u);r4=p;pc=t;goto out;}
L65b68a:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6665866u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6665868u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6665870u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,6665872u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6665877u);r4=p;}
ST(u32,4,(7894256u),r0,6665878u);
{u32 t=LD(u32,4,(7229588u),6665883u),p=r4-4;ST(u32,4,p,6665889u,6665883u);r4=p;pc=t;goto out;}
L65b6a1:steps+=5;
ST(u32,4,(7894260u),r0,6665889u);
r0=LD(u32,4,(0u+r0),6665894u);
r1=LD(u32,4,(256u+r4),6665896u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6665910u,6665905u);r4=p;pc=t;goto out;}
L65b6b6:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6665916u);r4+=4;goto out;}
L65b6bd:steps+=5;
r1=LD(u32,4,(256u+r4),6665917u);
r2=LD(u32,4,(7894260u),6665924u);
r0=LD(u32,4,(0u+r2),6665930u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6665939u,6665934u);r4=p;pc=t;goto out;}
L65b6d3:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6665945u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65b6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6665952u:goto L65b6e0;
case 6665968u:goto L65b6f0;
case 6666004u:goto L65b714;
case 6666032u:goto L65b730;
case 6666041u:goto L65b739;
case 6666054u:goto L65b746;
case 6666098u:goto L65b772;
case 6666108u:goto L65b77c;
case 6666122u:goto L65b78a;
case 6666132u:goto L65b794;
case 6666138u:goto L65b79a;
case 6666141u:goto L65b79d;
case 6666161u:goto L65b7b1;
case 6666167u:goto L65b7b7;
case 6666170u:goto L65b7ba;
case 6666189u:goto L65b7cd;
case 6666199u:goto L65b7d7;
case 6666202u:goto L65b7da;
case 6666223u:goto L65b7ef;
case 6666228u:goto L65b7f4;
case 6666233u:goto L65b7f9;
case 6666238u:goto L65b7fe;
case 6666249u:goto L65b809;
case 6666254u:goto L65b80e;
case 6666262u:goto L65b816;
case 6666267u:goto L65b81b;
case 6666283u:goto L65b82b;
case 6666294u:goto L65b836;
case 6666299u:goto L65b83b;
case 6666311u:goto L65b847;
case 6666316u:goto L65b84c;
case 6666320u:goto L65b850;
case 6666336u:goto L65b860;
case 6666341u:goto L65b865;
case 6666345u:goto L65b869;
case 6666364u:goto L65b87c;
case 6666366u:goto L65b87e;
case 6666379u:goto L65b88b;
case 6666386u:goto L65b892;
case 6666395u:goto L65b89b;
case 6666403u:goto L65b8a3;
case 6666418u:goto L65b8b2;
case 6666420u:goto L65b8b4;
case 6666429u:goto L65b8bd;
case 6666432u:goto L65b8c0;
case 6666437u:goto L65b8c5;
case 6666441u:goto L65b8c9;
case 6666457u:goto L65b8d9;
case 6666459u:goto L65b8db;
case 6666468u:goto L65b8e4;
case 6666471u:goto L65b8e7;
case 6666480u:goto L65b8f0;
case 6666488u:goto L65b8f8;
case 6666504u:goto L65b908;
case 6666506u:goto L65b90a;
case 6666515u:goto L65b913;
case 6666518u:goto L65b916;
case 6666535u:goto L65b927;
case 6666547u:goto L65b933;
case 6666552u:goto L65b938;
case 6666556u:goto L65b93c;
case 6666575u:goto L65b94f;
case 6666577u:goto L65b951;
case 6666590u:goto L65b95e;
case 6666597u:goto L65b965;
case 6666605u:goto L65b96d;
case 6666610u:goto L65b972;
case 6666614u:goto L65b976;
case 6666642u:goto L65b992;
case 6666644u:goto L65b994;
case 6666666u:goto L65b9aa;
case 6666669u:goto L65b9ad;
case 6666679u:goto L65b9b7;
case 6666688u:goto L65b9c0;
case 6666700u:goto L65b9cc;
case 6666705u:goto L65b9d1;
case 6666735u:goto L65b9ef;
case 6666742u:goto L65b9f6;
case 6666758u:goto L65ba06;
case 6666762u:goto L65ba0a;
case 6666770u:goto L65ba12;
case 6666774u:goto L65ba16;
case 6666786u:goto L65ba22;
case 6666802u:goto L65ba32;
case 6666809u:goto L65ba39;
case 6666814u:goto L65ba3e;
case 6666833u:goto L65ba51;
case 6666838u:goto L65ba56;
case 6666854u:goto L65ba66;
case 6666859u:goto L65ba6b;
case 6666870u:goto L65ba76;
case 6666890u:goto L65ba8a;
case 6666907u:goto L65ba9b;
case 6666911u:goto L65ba9f;
case 6666924u:goto L65baac;
case 6666927u:goto L65baaf;
case 6666944u:goto L65bac0;
default:goto out_flags;}
L65b6e0:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6665952u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=4268u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,6665968u,6665963u);r4=p;pc=t;goto out;}
L65b6f0:steps+=12;
r0=LD(u32,4,(7721152u),6665968u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4264u+r4),r0,6665975u);
r0=LD(u32,4,(8u+r5),6665982u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6665985u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6665986u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6665991u);r4=p;}
r6=r1;
ST(u32,4,(16u+r4),r0,6665994u);
if(zf)goto L65baaf;
L65b714:steps+=6;
r0=r6;
ST(u32,4,(100u+r4),15u,6666006u);
ST(u32,4,(96u+r4),r3,6666014u);
ST(u8,1,(80u+r4),((r3>>0)&255u),6666018u);
r2=(1u+r0);
r4=(0u+r4);
L65b730:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6666032u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6666032u;goto out_flags;}goto L65b730;}
L65b739:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6666043u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6666044u);r4=p;}
r1=(84u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6666054u,6666049u);r4=p;pc=t;goto out;}
L65b746:steps+=13;
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6666058u);r4=p;}
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666063u);r4=p;}
r2=(124u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6666068u);r4=p;}
ST(u32,4,(60u+r4),r3,6666069u);
ST(u32,4,(64u+r4),r3,6666073u);
ST(u32,4,(68u+r4),r3,6666077u);
ST(u32,4,(76u+r4),r3,6666081u);
ST(u32,4,(80u+r4),r3,6666085u);
ST(u32,4,(84u+r4),r3,6666089u);
{u32 t=6668128u,p=r4-4;ST(u32,4,p,6666098u,6666093u);r4=p;pc=t;goto out;}
L65b772:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6666098u);r4=p;}
r3=(108u+r4);
{u32 t=6667648u,p=r4-4;ST(u32,4,p,6666108u,6666103u);r4=p;pc=t;goto out;}
L65b77c:steps+=4;
r7=LD(u32,4,(0u+r0),6666108u);
r3=LD(u32,4,(4u+r0),6666110u);
r6=(116u+r4);
{u32 t=6666960u,p=r4-4;ST(u32,4,p,6666122u,6666117u);r4=p;pc=t;goto out;}
L65b78a:steps+=4;
r0=LD(u32,4,(64u+r4),6666122u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65b79d;
L65b794:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6666132u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6666138u,6666133u);r4=p;pc=t;goto out;}
L65b79a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65b79d:steps+=6;
r0=LD(u32,4,(48u+r4),6666141u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r6,6666147u);
ST(u32,4,(68u+r4),r6,6666151u);
ST(u32,4,(72u+r4),r6,6666155u);
if(zf)goto L65b7ba;
L65b7b1:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6666161u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6666167u,6666162u);r4=p;pc=t;goto out;}
L65b7b7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65b7ba:steps+=5;
{u32 x=LD(u32,4,(100u+r4),6666170u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r6,6666175u);
ST(u32,4,(52u+r4),r6,6666179u);
ST(u32,4,(56u+r4),r6,6666183u);
if(cf)goto L65b7da;
L65b7cd:steps+=3;
r0=LD(u32,4,(80u+r4),6666189u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6666193u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6666199u,6666194u);r4=p;pc=t;goto out;}
L65b7d7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65b7da:steps+=5;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),15u,6666204u);
ST(u32,4,(96u+r4),r6,6666212u);
ST(u8,1,(80u+r4),0u,6666216u);
if(!zf)goto L65b7f4;
L65b7ef:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6666228u,6666223u);r4=p;pc=t;goto out;}
L65b7f4:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r7),6666228u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65b7fe;
L65b7f9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6666238u,6666233u);r4=p;pc=t;goto out;}
L65b7fe:steps+=4;
r6=LD(u32,4,(48u+r3),6666238u);
{u32 x=LD(u32,4,(44u+r3),6666241u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(40u+r3);
if((cf|zf))goto L65b80e;
L65b809:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6666254u,6666249u);r4=p;pc=t;goto out;}
L65b80e:steps+=3;
r3=LD(u32,4,(4u+r7),6666254u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),6666257u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L65b81b;
L65b816:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6666267u,6666262u);r4=p;pc=t;goto out;}
L65b81b:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6666267u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6666268u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6666269u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6666270u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666275u);r4=p;}
r3=r7;
{u32 t=6668480u,p=r4-4;ST(u32,4,p,6666283u,6666278u);r4=p;pc=t;goto out;}
L65b82b:steps+=4;
r3=LD(u32,4,(24u+r7),6666283u);
{u32 x=LD(u32,4,(20u+r7),6666286u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(16u+r7);
if((cf|zf))goto L65b83b;
L65b836:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6666299u,6666294u);r4=p;pc=t;goto out;}
L65b83b:steps+=4;
r0=LD(u32,4,(4u+r6),6666299u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6666302u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,6666305u);
if((cf|zf))goto L65b850;
L65b847:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6666316u,6666311u);r4=p;pc=t;goto out;}
L65b84c:steps+=1;
r0=LD(u32,4,(36u+r4),6666316u);
L65b850:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6666320u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6666321u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6666322u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6666323u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6666328u);r4=p;}
r3=r6;
{u32 t=5344384u,p=r4-4;ST(u32,4,p,6666336u,6666331u);r4=p;pc=t;goto out;}
L65b860:steps+=1;
{u32 t=6665792u,p=r4-4;ST(u32,4,p,6666341u,6666336u);r4=p;pc=t;goto out;}
L65b865:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65b87e;
L65b869:steps+=7;
r0=LD(u32,4,(7894260u),6666345u);
r1=LD(u32,4,(0u+r0),6666350u);
r2=LD(u32,4,(0u+r1),6666352u);
r3=LD(u32,4,(16u+r4),6666354u);
r0=LD(u32,4,(16u+r2),6666358u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6666361u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6666364u,6666362u);r4=p;pc=t;goto out;}
L65b87c:steps+=1;
goto L65b892;
L65b87e:steps+=4;
r1=LD(u32,4,(16u+r4),6666366u);
r2=LD(u32,4,(8u+r1),6666370u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6666373u);r4=p;}
{u32 t=6906322u,p=r4-4;ST(u32,4,p,6666379u,6666374u);r4=p;pc=t;goto out;}
L65b88b:steps+=2;
r3=LD(u32,4,(20u+r4),6666379u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65b892:steps+=2;
ST(u32,4,(24u+r4),r0,6666386u);
{u32 t=6665792u,p=r4-4;ST(u32,4,p,6666395u,6666390u);r4=p;pc=t;goto out;}
L65b89b:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6666397u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6666399u);r4=p;}
if(zf)goto L65b8b4;
L65b8a3:steps+=6;
r0=LD(u32,4,(7894260u),6666403u);
r1=LD(u32,4,(0u+r0),6666408u);
r2=LD(u32,4,(0u+r1),6666410u);
r0=LD(u32,4,(12u+r2),6666412u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6666415u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6666418u,6666416u);r4=p;pc=t;goto out;}
L65b8b2:steps+=1;
goto L65b8c0;
L65b8b4:steps+=3;
r1=LD(u32,4,(8u+r3),6666420u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666423u);r4=p;}
{u32 t=6907795u,p=r4-4;ST(u32,4,p,6666429u,6666424u);r4=p;pc=t;goto out;}
L65b8bd:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65b8c0:steps+=1;
{u32 t=6665792u,p=r4-4;ST(u32,4,p,6666437u,6666432u);r4=p;pc=t;goto out;}
L65b8c5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65b8db;
L65b8c9:steps+=6;
r2=LD(u32,4,(7894260u),6666441u);
r1=LD(u32,4,(0u+r2),6666447u);
r0=LD(u32,4,(0u+r1),6666449u);
r2=LD(u32,4,(16u+r0),6666451u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6666454u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6666457u,6666455u);r4=p;pc=t;goto out;}
L65b8d9:steps+=1;
goto L65b8e7;
L65b8db:steps+=3;
r0=LD(u32,4,(8u+r3),6666459u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6666462u);r4=p;}
{u32 t=6906322u,p=r4-4;ST(u32,4,p,6666468u,6666463u);r4=p;pc=t;goto out;}
L65b8e4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65b8e7:steps+=2;
ST(u32,4,(36u+r4),r0,6666471u);
{u32 t=6665792u,p=r4-4;ST(u32,4,p,6666480u,6666475u);r4=p;pc=t;goto out;}
L65b8f0:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6666482u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6666484u);r4=p;}
if(zf)goto L65b90a;
L65b8f8:steps+=6;
r1=LD(u32,4,(7894260u),6666488u);
r1=LD(u32,4,(0u+r1),6666494u);
r2=LD(u32,4,(0u+r1),6666496u);
r0=LD(u32,4,(12u+r2),6666498u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6666501u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6666504u,6666502u);r4=p;pc=t;goto out;}
L65b908:steps+=1;
goto L65b916;
L65b90a:steps+=3;
r1=LD(u32,4,(8u+r3),6666506u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666509u);r4=p;}
{u32 t=6907795u,p=r4-4;ST(u32,4,p,6666515u,6666510u);r4=p;pc=t;goto out;}
L65b913:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65b916:steps+=3;
r3=(28u+r4);
ST(u32,4,(28u+r4),0u,6666522u);
{u32 t=4301760u,p=r4-4;ST(u32,4,p,6666535u,6666530u);r4=p;pc=t;goto out;}
L65b927:steps+=4;
r2=LD(u32,4,(36u+r4),6666535u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6666539u);r4=p;}
r6=r7;
{u32 t=6667488u,p=r4-4;ST(u32,4,p,6666547u,6666542u);r4=p;pc=t;goto out;}
L65b933:steps+=1;
{u32 t=6665792u,p=r4-4;ST(u32,4,p,6666552u,6666547u);r4=p;pc=t;goto out;}
L65b938:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65b951;
L65b93c:steps+=7;
r0=LD(u32,4,(7894260u),6666556u);
r1=LD(u32,4,(0u+r0),6666561u);
r2=LD(u32,4,(0u+r1),6666563u);
r6=LD(u32,4,(16u+r4),6666565u);
r0=LD(u32,4,(40u+r2),6666569u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6666572u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6666575u,6666573u);r4=p;pc=t;goto out;}
L65b94f:steps+=1;
goto L65b965;
L65b951:steps+=4;
r1=LD(u32,4,(16u+r4),6666577u);
r2=LD(u32,4,(8u+r1),6666581u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6666584u);r4=p;}
{u32 t=6901687u,p=r4-4;ST(u32,4,p,6666590u,6666585u);r4=p;pc=t;goto out;}
L65b95e:steps+=2;
r6=LD(u32,4,(20u+r4),6666590u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65b965:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ba56;
L65b96d:steps+=1;
{u32 t=6665792u,p=r4-4;ST(u32,4,p,6666610u,6666605u);r4=p;pc=t;goto out;}
L65b972:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65b994;
L65b976:steps+=9;
r0=LD(u32,4,(7894260u),6666614u);
r1=LD(u32,4,(0u+r0),6666619u);
r2=LD(u32,4,(0u+r1),6666621u);
r2=LD(u32,4,(36u+r2),6666623u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6666626u);r4=p;}
{u32 x=256u,p=r4-4;ST(u32,4,p,x,6666627u);r4=p;}
r0=(184u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6666639u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6666642u,6666640u);r4=p;pc=t;goto out;}
L65b992:steps+=1;
goto L65b9ad;
L65b994:steps+=6;
r0=LD(u32,4,(8u+r6),6666644u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6666647u);r4=p;}
r1=(180u+r4);
{u32 x=256u,p=r4-4;ST(u32,4,p,x,6666655u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666660u);r4=p;}
{u32 t=6901296u,p=r4-4;ST(u32,4,p,6666666u,6666661u);r4=p;pc=t;goto out;}
L65b9aa:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65b9ad:steps+=2;
r0=(176u+r4);
r2=(1u+r0);
L65b9b7:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6666679u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6666679u;goto out_flags;}goto L65b9b7;}
L65b9c0:steps+=5;
r6=LD(u32,4,(8u+r7),6666688u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r7),6666693u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if((cf|zf))goto L65b9d1;
L65b9cc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6666705u,6666700u);r4=p;pc=t;goto out;}
L65b9d1:steps+=10;
r2=LD(u32,4,(28u+r4),6666705u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6666709u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6666710u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6666711u);r4=p;}
r0=(188u+r4+(r3<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6666719u);r4=p;}
r1=(192u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6666727u);r4=p;}
r6=r7;
{u32 t=6671104u,p=r4-4;ST(u32,4,p,6666735u,6666730u);r4=p;pc=t;goto out;}
L65b9ef:steps+=2;
r0=r7;
{u32 t=4670496u,p=r4-4;ST(u32,4,p,6666742u,6666737u);r4=p;pc=t;goto out;}
L65b9f6:steps+=6;
r1=LD(u32,4,(20u+r7),6666742u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(16u+r7);
r3=r0;
ST(u32,4,(28u+r4),r3,6666752u);
if(!zf)goto L65ba0a;
L65ba06:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L65ba12;
L65ba0a:steps+=3;
r0=LD(u32,4,(8u+r6),6666762u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L65ba12:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65ba32;
L65ba16:steps+=5;
r2=LD(u32,4,(12u+r6),6666774u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65ba32;
L65ba22:steps+=5;
r0=LD(u32,4,(8u+r6),6666786u);
ST(u32,4,(0u+r0),r3,6666789u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6666794u);
{if(steps>=X->end){pc=6666547u;goto out_flags;}goto L65b933;}
L65ba32:steps+=3;
r3=LD(u32,4,(8u+r6),6666802u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L65ba3e;
L65ba39:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6666814u,6666809u);r4=p;pc=t;goto out;}
L65ba3e:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6666814u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6666815u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6666820u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6666825u);r4=p;}
r0=r6;
{u32 t=4304704u,p=r4-4;ST(u32,4,p,6666833u,6666828u);r4=p;pc=t;goto out;}
L65ba51:steps+=1;
{if(steps>=X->end){pc=6666547u;goto out_flags;}goto L65b933;}
L65ba56:steps+=4;
r3=(23u+r4);
r6=r7;
ST(u8,1,(23u+r4),32u,6666844u);
{u32 t=4670544u,p=r4-4;ST(u32,4,p,6666854u,6666849u);r4=p;pc=t;goto out;}
L65ba66:steps+=1;
{u32 t=6665792u,p=r4-4;ST(u32,4,p,6666859u,6666854u);r4=p;pc=t;goto out;}
L65ba6b:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),6666861u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6666865u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6666867u);r4=p;}
if(zf)goto L65ba9f;
L65ba76:steps+=7;
r1=LD(u32,4,(7894260u),6666870u);
r1=LD(u32,4,(0u+r1),6666876u);
r2=LD(u32,4,(0u+r1),6666878u);
r0=LD(u32,4,(24u+r4),6666880u);
r2=LD(u32,4,(12u+r2),6666884u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6666887u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6666890u,6666888u);r4=p;pc=t;goto out;}
L65ba8a:steps+=6;
{u32 x=LD(u32,4,r4,6666890u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6666891u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6666892u);r4+=4;r3=x;}
r1=LD(u32,4,(4264u+r4),6666893u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6666907u,6666902u);r4=p;pc=t;goto out;}
L65ba9b:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6666909u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6666910u);r4+=4;goto out;}
L65ba9f:steps+=4;
r1=LD(u32,4,(24u+r4),6666911u);
r2=LD(u32,4,(8u+r1),6666915u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6666918u);r4=p;}
{u32 t=6907795u,p=r4-4;ST(u32,4,p,6666924u,6666919u);r4=p;pc=t;goto out;}
L65baac:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65baaf:steps+=6;
r1=LD(u32,4,(4276u+r4),6666927u);
{u32 x=LD(u32,4,r4,6666934u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6666935u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6666936u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6666944u,6666939u);r4=p;pc=t;goto out;}
L65bac0:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6666946u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6666947u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65bad0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6666960u:goto L65bad0;
case 6666970u:goto L65bada;
case 6666976u:goto L65bae0;
case 6666979u:goto L65bae3;
case 6666995u:goto L65baf3;
case 6667001u:goto L65baf9;
case 6667004u:goto L65bafc;
case 6667019u:goto L65bb0b;
case 6667028u:goto L65bb14;
case 6667031u:goto L65bb17;
default:goto out_flags;}
L65bad0:steps+=5;
r0=LD(u32,4,(48u+r6),6666960u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6666963u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65bae3;
L65bada:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6666970u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6666976u,6666971u);r4=p;pc=t;goto out;}
L65bae0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65bae3:steps+=6;
ST(u32,4,(48u+r6),r3,6666979u);
ST(u32,4,(52u+r6),r3,6666982u);
ST(u32,4,(56u+r6),r3,6666985u);
r0=LD(u32,4,(32u+r6),6666988u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65bafc;
L65baf3:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6666995u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6667001u,6666996u);r4=p;pc=t;goto out;}
L65baf9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65bafc:steps+=5;
ST(u32,4,(32u+r6),r3,6667004u);
ST(u32,4,(36u+r6),r3,6667007u);
ST(u32,4,(40u+r6),r3,6667010u);
{u32 x=LD(u32,4,(24u+r6),6667013u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65bb17;
L65bb0b:steps+=3;
r0=LD(u32,4,(4u+r6),6667019u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6667022u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6667028u,6667023u);r4=p;pc=t;goto out;}
L65bb14:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65bb17:steps+=5;
ST(u32,4,(20u+r6),r3,6667031u);
ST(u32,4,(24u+r6),15u,6667034u);
ST(u8,1,(4u+r6),((r3>>0)&255u),6667041u);
{u32 x=LD(u32,4,r4,6667044u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6667045u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65bb30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6667056u:goto L65bb30;
case 6667110u:goto L65bb66;
case 6667136u:goto L65bb80;
case 6667145u:goto L65bb89;
case 6667158u:goto L65bb96;
case 6667175u:goto L65bba7;
case 6667186u:goto L65bbb2;
case 6667196u:goto L65bbbc;
case 6667199u:goto L65bbbf;
case 6667213u:goto L65bbcd;
case 6667221u:goto L65bbd5;
case 6667226u:goto L65bbda;
case 6667238u:goto L65bbe6;
case 6667242u:goto L65bbea;
case 6667247u:goto L65bbef;
case 6667252u:goto L65bbf4;
case 6667257u:goto L65bbf9;
case 6667271u:goto L65bc07;
case 6667275u:goto L65bc0b;
case 6667280u:goto L65bc10;
case 6667295u:goto L65bc1f;
case 6667305u:goto L65bc29;
case 6667309u:goto L65bc2d;
case 6667317u:goto L65bc35;
case 6667325u:goto L65bc3d;
case 6667341u:goto L65bc4d;
case 6667353u:goto L65bc59;
case 6667367u:goto L65bc67;
case 6667378u:goto L65bc72;
case 6667397u:goto L65bc85;
case 6667408u:goto L65bc90;
case 6667432u:goto L65bca8;
case 6667454u:goto L65bcbe;
default:goto out_flags;}
L65bb30:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6667056u);r4=p;}
{u32 x=7086024u,p=r4-4;ST(u32,4,p,x,6667058u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6667063u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6667069u);r4=p;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6667073u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6667074u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6667075u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6667076u);r4=p;}
r0=LD(u32,4,(7721152u),6667077u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6667084u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,6667089u);
r6=r1;
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(88u+r4),6667100u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65bcbe;
L65bb66:steps+=7;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r6;
ST(u32,4,(68u+r4),15u,6667114u);
ST(u32,4,(64u+r4),r3,6667122u);
ST(u8,1,(48u+r4),((r3>>0)&255u),6667126u);
r2=(1u+r0);
r1=(0u+r1);
L65bb80:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6667136u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6667136u;goto out_flags;}goto L65bb80;}
L65bb89:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6667147u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6667148u);r4=p;}
r1=(52u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6667158u,6667153u);r4=p;pc=t;goto out;}
L65bb96:steps+=4;
r6=(44u+r4);
r7=(28u+r4);
ST(u32,4,(80u+r4),r3,6667166u);
{u32 t=6668000u,p=r4-4;ST(u32,4,p,6667175u,6667170u);r4=p;pc=t;goto out;}
L65bba7:steps+=3;
ST(u32,4,(80u+r4),r5,6667175u);
{u32 x=LD(u32,4,(68u+r4),6667179u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65bbbf;
L65bbb2:steps+=3;
r0=LD(u32,4,(48u+r4),6667186u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6667190u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6667196u,6667191u);r4=p;pc=t;goto out;}
L65bbbc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65bbbf:steps+=4;
r7=LD(u32,4,(28u+r4),6667199u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(8127944u),6667205u);
if(zf)goto L65bbd5;
L65bbcd:steps+=2;
{u32 x=r7,y=(8127940u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65bbda;
L65bbd5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6667226u,6667221u);r4=p;pc=t;goto out;}
L65bbda:steps+=3;
r6=LD(u32,4,(32u+r4),6667226u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65bcbe;
L65bbe6:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65bbef;
L65bbea:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6667247u,6667242u);r4=p;pc=t;goto out;}
L65bbef:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),6667247u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65bbf9;
L65bbf4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6667257u,6667252u);r4=p;pc=t;goto out;}
L65bbf9:steps+=5;
r2=LD(u32,4,(44u+r6),6667257u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(40u+r6);
ST(u32,4,(24u+r4),r1,6667265u);
if(!zf)goto L65bc0b;
L65bc07:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L65bc10;
L65bc0b:steps+=2;
r0=LD(u32,4,(8u+r1),6667275u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L65bc10:steps+=4;
r2=LD(u32,4,(88u+r4),6667280u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L65bcbe;
L65bc1f:steps+=4;
r6=(16u+r1);
r1=LD(u32,4,(4u+r6),6667298u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65bc2d;
L65bc29:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L65bc35;
L65bc2d:steps+=3;
r0=LD(u32,4,(8u+r6),6667309u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L65bc35:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L65bcbe;
L65bc3d:steps+=4;
r7=LD(u32,4,(92u+r4),6667325u);
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,6667329u);r4=p;}
r1=r7;
{u32 t=4201200u,p=r4-4;ST(u32,4,p,6667341u,6667336u);r4=p;pc=t;goto out;}
L65bc4d:steps+=4;
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6667345u);r4=p;}
r1=r7;
{u32 t=4301520u,p=r4-4;ST(u32,4,p,6667353u,6667348u);r4=p;pc=t;goto out;}
L65bc59:steps+=4;
r7=LD(u32,4,(88u+r4),6667353u);
r3=LD(u32,4,(0u+r0),6667357u);
r5=LD(u32,4,(4u+r0),6667359u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,6667367u,6667362u);r4=p;pc=t;goto out;}
L65bc67:steps+=3;
r7=LD(u32,4,(0u+r0),6667367u);
r6=LD(u32,4,(24u+r4),6667369u);
{u32 t=4670512u,p=r4-4;ST(u32,4,p,6667378u,6667373u);r4=p;pc=t;goto out;}
L65bc72:steps+=5;
r7=LD(u32,4,(88u+r4),6667378u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r0,6667388u);
{u32 t=4372816u,p=r4-4;ST(u32,4,p,6667397u,6667392u);r4=p;pc=t;goto out;}
L65bc85:steps+=3;
r7=LD(u32,4,(0u+r0),6667397u);
r6=LD(u32,4,(24u+r4),6667399u);
{u32 t=4670512u,p=r4-4;ST(u32,4,p,6667408u,6667403u);r4=p;pc=t;goto out;}
L65bc90:steps+=10;
r2=LD(u32,4,(88u+r4),6667408u);
r6=LD(u32,4,(92u+r4),6667412u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6667416u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6667417u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6667418u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6667419u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6667420u);r4=p;}
r2=LD(u32,4,(48u+r4),6667421u);
r1=r0;
{u32 t=5536688u,p=r4-4;ST(u32,4,p,6667432u,6667427u);r4=p;pc=t;goto out;}
L65bca8:steps+=10;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r1=LD(u32,4,(72u+r4),6667434u);
ST(u32,4,(0u+X->fs),r1,6667438u);
{u32 x=LD(u32,4,r4,6667445u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6667446u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6667447u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6667448u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6667449u);r4+=4;r3=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6667453u);r4+=4;goto out;}
L65bcbe:steps+=10;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r1=LD(u32,4,(72u+r4),6667456u);
ST(u32,4,(0u+X->fs),r1,6667460u);
{u32 x=LD(u32,4,r4,6667467u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6667468u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6667469u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6667470u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6667471u);r4+=4;r3=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6667475u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65bce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6667488u:goto L65bce0;
case 6667501u:goto L65bced;
case 6667506u:goto L65bcf2;
case 6667513u:goto L65bcf9;
case 6667517u:goto L65bcfd;
case 6667522u:goto L65bd02;
case 6667526u:goto L65bd06;
case 6667534u:goto L65bd0e;
case 6667547u:goto L65bd1b;
case 6667552u:goto L65bd20;
case 6667560u:goto L65bd28;
case 6667565u:goto L65bd2d;
case 6667569u:goto L65bd31;
case 6667578u:goto L65bd3a;
case 6667581u:goto L65bd3d;
case 6667588u:goto L65bd44;
case 6667592u:goto L65bd48;
case 6667597u:goto L65bd4d;
case 6667601u:goto L65bd51;
case 6667607u:goto L65bd57;
case 6667610u:goto L65bd5a;
case 6667628u:goto L65bd6c;
default:goto out_flags;}
L65bce0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6667488u);r4=p;}
r2=LD(u32,4,(8u+r4),6667489u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6667496u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6667497u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6667498u);r4=p;}
if((cf|zf))goto L65bcf2;
L65bced:steps+=1;
{u32 t=4671248u,p=r4-4;ST(u32,4,p,6667506u,6667501u);r4=p;pc=t;goto out;}
L65bcf2:steps+=3;
r1=LD(u32,4,(4u+r6),6667506u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65bcfd;
L65bcf9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L65bd02;
L65bcfd:steps+=2;
r0=LD(u32,4,(12u+r6),6667517u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L65bd02:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65bd6c;
L65bd06:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6667526u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6667528u);r4=p;}
{u32 t=4202272u,p=r4-4;ST(u32,4,p,6667534u,6667529u);r4=p;pc=t;goto out;}
L65bd0e:steps+=5;
r7=LD(u32,4,(8u+r6),6667534u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4u+r6),6667540u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if((cf|zf))goto L65bd20;
L65bd1b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6667552u,6667547u);r4=p;pc=t;goto out;}
L65bd20:steps+=3;
r5=LD(u32,4,(4u+r6),6667552u);
{u32 x=r5,y=(LD(u32,4,(8u+r6),6667555u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L65bd2d;
L65bd28:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6667565u,6667560u);r4=p;pc=t;goto out;}
L65bd2d:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(zf)goto L65bd3d;
L65bd31:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6667569u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6667570u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6667571u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6667572u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,6667578u,6667573u);r4=p;pc=t;goto out;}
L65bd3a:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65bd3d:steps+=3;
r0=LD(u32,4,(4u+r6),6667581u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65bd48;
L65bd44:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L65bd4d;
L65bd48:steps+=2;
r7=LD(u32,4,(8u+r6),6667592u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L65bd4d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65bd5a;
L65bd51:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6667601u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6667607u,6667602u);r4=p;pc=t;goto out;}
L65bd57:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65bd5a:steps+=6;
r0=LD(u32,4,(20u+r4),6667610u);
r1=(0u+r3+(r0<<0));
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(12u+r6),r1,6667619u);
ST(u32,4,(8u+r6),r7,6667622u);
ST(u32,4,(4u+r6),r3,6667625u);
L65bd6c:steps+=5;
{u32 x=LD(u32,4,r4,6667628u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6667629u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6667630u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6667631u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6667632u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65bd80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6667648u:goto L65bd80;
case 6667681u:goto L65bda1;
case 6667712u:goto L65bdc0;
case 6667716u:goto L65bdc4;
case 6667729u:goto L65bdd1;
case 6667734u:goto L65bdd6;
case 6667737u:goto L65bdd9;
case 6667745u:goto L65bde1;
case 6667747u:goto L65bde3;
case 6667753u:goto L65bde9;
case 6667755u:goto L65bdeb;
case 6667769u:goto L65bdf9;
case 6667771u:goto L65bdfb;
case 6667779u:goto L65be03;
case 6667786u:goto L65be0a;
case 6667790u:goto L65be0e;
case 6667795u:goto L65be13;
case 6667802u:goto L65be1a;
case 6667804u:goto L65be1c;
case 6667815u:goto L65be27;
case 6667819u:goto L65be2b;
case 6667822u:goto L65be2e;
case 6667828u:goto L65be34;
case 6667838u:goto L65be3e;
case 6667856u:goto L65be50;
case 6667860u:goto L65be54;
case 6667867u:goto L65be5b;
case 6667879u:goto L65be67;
case 6667904u:goto L65be80;
case 6667913u:goto L65be89;
case 6667917u:goto L65be8d;
case 6667933u:goto L65be9d;
case 6667938u:goto L65bea2;
case 6667941u:goto L65bea5;
case 6667954u:goto L65beb2;
case 6667958u:goto L65beb6;
case 6667966u:goto L65bebe;
default:goto out_flags;}
L65bd80:steps+=11;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8127944u),6667651u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6667657u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6667658u);r4=p;}
r6=LD(u32,4,(4u+r1),6667659u);
{u32 x=LD(u8,1,(73u+r6),6667662u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6667668u);r4=p;}
r5=r1;
ST(u8,1,(16u+r4),((r0>>0)&255u),6667671u);
if(!zf)goto L65be3e;
L65bda1:steps+=7;
r0=LD(u32,4,(44u+r4),6667681u);
r1=LD(u32,4,(20u+r0),6667685u);
r2=LD(u32,4,(24u+r0),6667688u);
ST(u32,4,(24u+r4),r1,6667691u);
ST(u32,4,(20u+r4),r1,6667695u);
ST(u32,4,(28u+r4),r2,6667699u);
goto L65bdc4;
L65bdc0:steps+=1;
r1=LD(u32,4,(20u+r4),6667712u);
L65bdc4:steps+=4;
{u32 x=LD(u32,4,(36u+r6),6667716u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(32u+r6),6667720u);
ST(u32,4,(32u+r4),r6,6667723u);
if(cf)goto L65bdd6;
L65bdd1:steps+=2;
r2=LD(u32,4,(16u+r6),6667729u);
goto L65bdd9;
L65bdd6:steps+=1;
r2=(16u+r6);
L65bdd9:steps+=3;
r7=LD(u32,4,(24u+r4),6667737u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65bde3;
L65bde1:steps+=1;
r7=r1;
L65bde3:steps+=3;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(cf)goto L65bdeb;
L65bde9:steps+=1;
r1=r5;
L65bdeb:steps+=4;
r0=LD(u32,4,(44u+r4),6667755u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(28u+r4),6667762u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65bdfb;
L65bdf9:steps+=1;
r0=LD(u32,4,(0u+r0),6667769u);
L65bdfb:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6667771u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6667772u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6667773u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,6667779u,6667774u);r4=p;pc=t;goto out;}
L65be03:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65be1c;
L65be0a:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65be13;
L65be0e:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L65be1a;
L65be13:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
L65be1a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L65be1c:steps+=4;
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),((r0>>0)&255u),6667809u);
if(zf)goto L65be2b;
L65be27:steps+=2;
r6=LD(u32,4,(0u+r6),6667815u);
goto L65be2e;
L65be2b:steps+=1;
r6=LD(u32,4,(8u+r6),6667819u);
L65be2e:steps+=2;
{u32 x=LD(u8,1,(73u+r6),6667822u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6667712u;goto out_flags;}goto L65bdc0;}
L65be34:steps+=2;
r1=LD(u32,4,(8127944u),6667828u);
r5=LD(u32,4,(32u+r4),6667834u);
L65be3e:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r5;
ST(u32,4,(36u+r4),r6,6667842u);
ST(u32,4,(32u+r4),8127940u,6667846u);
if(zf)goto L65be8d;
L65be50:steps+=2;
{u32 x=r5,y=(LD(u32,4,(0u+r1),6667856u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65be80;
L65be54:steps+=3;
r0=LD(u32,4,(44u+r4),6667860u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6667864u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6667865u);r4=p;}
L65be5b:steps+=4;
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6667871u);r4=p;}
r1=r5;
{u32 t=6668576u,p=r4-4;ST(u32,4,p,6667879u,6667874u);r4=p;pc=t;goto out;}
L65be67:steps+=11;
r2=LD(u32,4,(0u+r0),6667879u);
r0=LD(u32,4,(4u+r0),6667881u);
ST(u32,4,(4u+r3),r0,6667884u);
ST(u32,4,(0u+r3),r2,6667887u);
ST(u8,1,(8u+r3),1u,6667889u);
r0=r3;
{u32 x=LD(u32,4,r4,6667895u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6667896u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6667897u);r4+=4;r5=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6667901u);r4+=8;goto out;}
L65be80:steps+=2;
r6=(32u+r4);
{u32 t=6693104u,p=r4-4;ST(u32,4,p,6667913u,6667908u);r4=p;pc=t;goto out;}
L65be89:steps+=1;
r6=LD(u32,4,(36u+r4),6667913u);
L65be8d:steps+=5;
r7=LD(u32,4,(44u+r4),6667917u);
{u32 x=LD(u32,4,(24u+r7),6667921u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(20u+r7),6667925u);
r1=(12u+r6);
if(cf)goto L65bea2;
L65be9d:steps+=2;
r0=LD(u32,4,(4u+r7),6667933u);
goto L65bea5;
L65bea2:steps+=1;
r0=(4u+r7);
L65bea5:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6667941u);r4=p;}
r2=LD(u32,4,(20u+r1),6667942u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6667945u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6667946u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6667947u);r4=p;}
{u32 t=4213488u,p=r4-4;ST(u32,4,p,6667954u,6667949u);r4=p;pc=t;goto out;}
L65beb2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L65bebe;
L65beb6:steps+=4;
r0=LD(u32,4,(16u+r4),6667958u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6667962u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6667963u);r4=p;}
{if(steps>=X->end){pc=6667867u;goto out_flags;}goto L65be5b;}
L65bebe:steps+=10;
r1=LD(u32,4,(32u+r4),6667966u);
{u32 x=LD(u32,4,r4,6667970u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r6,6667971u);
{u32 x=LD(u32,4,r4,6667974u);r4+=4;r6=x;}
ST(u32,4,(0u+r3),r1,6667975u);
ST(u8,1,(8u+r3),0u,6667977u);
r0=r3;
{u32 x=LD(u32,4,r4,6667983u);r4+=4;r5=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6667987u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65bee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6668000u:goto L65bee0;
case 6668010u:goto L65beea;
case 6668029u:goto L65befd;
case 6668038u:goto L65bf06;
case 6668043u:goto L65bf0b;
case 6668046u:goto L65bf0e;
case 6668061u:goto L65bf1d;
case 6668065u:goto L65bf21;
case 6668084u:goto L65bf34;
default:goto out_flags;}
L65bee0:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 t=6669408u,p=r4-4;ST(u32,4,p,6668010u,6668005u);r4=p;pc=t;goto out;}
L65beea:steps+=4;
{u32 x=r0,y=(LD(u32,4,(8127944u),6668010u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r4),r0,6668016u);
ST(u32,4,(0u+r4),8127940u,6668020u);
if(zf)goto L65bf34;
L65befd:steps+=3;
{u32 x=LD(u32,4,(36u+r0),6668029u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r0),6668033u);
if(cf)goto L65bf0b;
L65bf06:steps+=2;
r0=LD(u32,4,(16u+r0),6668038u);
goto L65bf0e;
L65bf0b:steps+=1;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L65bf0e:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6668046u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6668047u);r4=p;}
r0=LD(u32,4,(20u+r6),6668048u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6668051u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6668052u);r4=p;}
r1=r6;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,6668061u,6668056u);r4=p;pc=t;goto out;}
L65bf1d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L65bf34;
L65bf21:steps+=8;
r0=(0u+r4);
r2=LD(u32,4,(0u+r0),6668068u);
r0=LD(u32,4,(4u+r0),6668070u);
ST(u32,4,(4u+r7),r0,6668073u);
ST(u32,4,(0u+r7),r2,6668076u);
r0=r7;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6668083u);r4+=4;goto out;}
L65bf34:steps+=11;
r1=LD(u32,4,(8127944u),6668084u);
r0=(8u+r4);
ST(u32,4,(12u+r4),r1,6668094u);
ST(u32,4,(8u+r4),8127940u,6668098u);
r2=LD(u32,4,(0u+r0),6668106u);
r0=LD(u32,4,(4u+r0),6668108u);
ST(u32,4,(4u+r7),r0,6668111u);
ST(u32,4,(0u+r7),r2,6668114u);
r0=r7;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6668121u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65bf60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6668128u:goto L65bf60;
case 6668200u:goto L65bfa8;
case 6668221u:goto L65bfbd;
default:goto out_flags;}
L65bf60:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6668128u);r4=p;}
{u32 x=7121192u,p=r4-4;ST(u32,4,p,x,6668130u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6668135u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6668141u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6668142u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6668143u);r4=p;}
r0=LD(u32,4,(7721152u),6668144u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6668151u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,6668156u);
r6=LD(u32,4,(28u+r4),6668162u);
r0=LD(u32,4,(32u+r4),6668166u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6668170u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6668172u);r4=p;}
ST(u32,4,(24u+r6),15u,6668174u);
ST(u32,4,(20u+r6),0u,6668181u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6668188u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,6668191u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6668200u,6668195u);r4=p;pc=t;goto out;}
L65bfa8:steps+=5;
r1=(28u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6668203u);r4=p;}
r1=LD(u32,4,(40u+r4),6668204u);
ST(u32,4,(24u+r4),0u,6668208u);
{u32 t=6668256u,p=r4-4;ST(u32,4,p,6668221u,6668216u);r4=p;pc=t;goto out;}
L65bfbd:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),6668223u);
ST(u32,4,(0u+X->fs),r1,6668227u);
{u32 x=LD(u32,4,r4,6668234u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6668235u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6668239u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65bfe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6668256u:goto L65bfe0;
case 6668305u:goto L65c011;
case 6668324u:goto L65c024;
default:goto out_flags;}
L65bfe0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6668256u);r4=p;}
{u32 x=7121144u,p=r4-4;ST(u32,4,p,x,6668258u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6668263u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6668269u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6668270u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6668271u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6668272u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6668273u);r4=p;}
r0=LD(u32,4,(7721152u),6668274u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6668281u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,6668286u);
r7=r1;
r6=LD(u32,4,(36u+r4),6668294u);
r0=r7;
{u32 t=6668352u,p=r4-4;ST(u32,4,p,6668305u,6668300u);r4=p;pc=t;goto out;}
L65c011:steps+=4;
r3=(16u+r7);
r7=(16u+r6);
ST(u32,4,(28u+r4),0u,6668311u);
{u32 t=4406544u,p=r4-4;ST(u32,4,p,6668324u,6668319u);r4=p;pc=t;goto out;}
L65c024:steps+=9;
r0=r6;
r1=LD(u32,4,(20u+r4),6668326u);
ST(u32,4,(0u+X->fs),r1,6668330u);
{u32 x=LD(u32,4,r4,6668337u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6668338u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6668339u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6668340u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6668344u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65c040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6668352u:goto L65c040;
case 6668366u:goto L65c04e;
case 6668370u:goto L65c052;
case 6668375u:goto L65c057;
case 6668388u:goto L65c064;
case 6668393u:goto L65c069;
case 6668398u:goto L65c06e;
case 6668405u:goto L65c075;
case 6668427u:goto L65c08b;
case 6668432u:goto L65c090;
case 6668440u:goto L65c098;
case 6668445u:goto L65c09d;
case 6668455u:goto L65c0a7;
case 6668464u:goto L65c0b0;
case 6668467u:goto L65c0b3;
case 6668470u:goto L65c0b6;
default:goto out_flags;}
L65c040:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6668352u);r4=p;}
r3=r0;
r0=LD(u32,4,(4u+r3),6668355u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6668362u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6668363u);r4=p;}
if(!zf)goto L65c052;
L65c04e:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L65c057;
L65c052:steps+=2;
r7=LD(u32,4,(8u+r3),6668370u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L65c057:steps+=5;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r6),r1,6668377u);
ST(u32,4,(8u+r6),r1,6668380u);
ST(u32,4,(12u+r6),r1,6668383u);
if(zf)goto L65c0b6;
L65c064:steps+=2;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L65c06e;
L65c069:steps+=1;
{pc=4671248u;goto out_flags;}
L65c06e:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6668398u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6668399u);r4=p;}
{u32 t=4202272u,p=r4-4;ST(u32,4,p,6668405u,6668400u);r4=p;pc=t;goto out;}
L65c075:steps+=8;
ST(u32,4,(4u+r6),r0,6668405u);
ST(u32,4,(8u+r6),r0,6668408u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r6),r0,6668413u);
r7=LD(u32,4,(8u+r3),6668416u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4u+r3),6668422u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L65c090;
L65c08b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6668432u,6668427u);r4=p;pc=t;goto out;}
L65c090:steps+=3;
r5=LD(u32,4,(4u+r3),6668432u);
{u32 x=r5,y=(LD(u32,4,(8u+r3),6668435u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L65c09d;
L65c098:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6668445u,6668440u);r4=p;pc=t;goto out;}
L65c09d:steps+=4;
r0=LD(u32,4,(4u+r6),6668445u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=(0u+r7+(r0<<0));
if(zf)goto L65c0b3;
L65c0a7:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6668455u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6668456u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6668457u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6668458u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,6668464u,6668459u);r4=p;pc=t;goto out;}
L65c0b0:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65c0b3:steps+=1;
ST(u32,4,(8u+r6),r3,6668467u);
L65c0b6:steps+=5;
{u32 x=LD(u32,4,r4,6668470u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6668471u);r4+=4;r5=x;}
r0=r6;
{u32 x=LD(u32,4,r4,6668474u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6668475u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65c0c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6668480u:goto L65c0c0;
case 6668495u:goto L65c0cf;
case 6668501u:goto L65c0d5;
case 6668506u:goto L65c0da;
case 6668518u:goto L65c0e6;
case 6668530u:goto L65c0f2;
case 6668539u:goto L65c0fb;
case 6668542u:goto L65c0fe;
case 6668549u:goto L65c105;
default:goto out_flags;}
L65c0c0:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6668480u);r4=p;}
r5=LD(u32,4,(8u+r4),6668481u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6668485u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6668486u);r4=p;}
r7=LD(u32,4,(20u+r4),6668487u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65c0d5;
L65c0cf:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),6668495u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65c0da;
L65c0d5:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6668506u,6668501u);r4=p;pc=t;goto out;}
L65c0da:steps+=4;
r6=LD(u32,4,(24u+r4),6668506u);
r1=LD(u32,4,(32u+r4),6668510u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65c105;
L65c0e6:steps+=5;
r0=LD(u32,4,(8u+r3),6668518u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(0u+r0+(r6<<0));
if(((sf^of)|zf))goto L65c0fe;
L65c0f2:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6668530u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6668531u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6668532u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6668533u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,6668539u,6668534u);r4=p;pc=t;goto out;}
L65c0fb:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65c0fe:steps+=2;
ST(u32,4,(8u+r3),r7,6668542u);
r7=LD(u32,4,(20u+r4),6668545u);
L65c105:steps+=7;
ST(u32,4,(0u+r5),r7,6668549u);
{u32 x=LD(u32,4,r4,6668552u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,6668553u);
{u32 x=LD(u32,4,r4,6668556u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,6668559u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6668560u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65c120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6668576u:goto L65c120;
case 6668633u:goto L65c159;
case 6668667u:goto L65c17b;
case 6668685u:goto L65c18d;
case 6668708u:goto L65c1a4;
case 6668726u:goto L65c1b6;
case 6668746u:goto L65c1ca;
case 6668767u:goto L65c1df;
case 6668773u:goto L65c1e5;
case 6668784u:goto L65c1f0;
case 6668788u:goto L65c1f4;
case 6668801u:goto L65c201;
case 6668804u:goto L65c204;
case 6668821u:goto L65c215;
case 6668830u:goto L65c21e;
case 6668838u:goto L65c226;
case 6668843u:goto L65c22b;
case 6668850u:goto L65c232;
case 6668887u:goto L65c257;
case 6668890u:goto L65c25a;
case 6668907u:goto L65c26b;
case 6668918u:goto L65c276;
case 6668926u:goto L65c27e;
case 6668934u:goto L65c286;
case 6668941u:goto L65c28d;
case 6668948u:goto L65c294;
case 6668971u:goto L65c2ab;
case 6668975u:goto L65c2af;
case 6668982u:goto L65c2b6;
case 6669019u:goto L65c2db;
case 6669022u:goto L65c2de;
case 6669039u:goto L65c2ef;
case 6669044u:goto L65c2f4;
case 6669051u:goto L65c2fb;
case 6669055u:goto L65c2ff;
case 6669058u:goto L65c302;
case 6669060u:goto L65c304;
case 6669063u:goto L65c307;
case 6669078u:goto L65c316;
default:goto out_flags;}
L65c120:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6668576u);r4=p;}
{u32 x=7130360u,p=r4-4;ST(u32,4,p,x,6668578u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6668583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6668589u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6668593u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6668594u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6668595u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6668596u);r4=p;}
r0=LD(u32,4,(7721152u),6668597u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6668604u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6668609u);
r6=r1;
r5=LD(u32,4,(108u+r4),6668617u);
{u32 x=LD(u32,4,(8127948u),6668621u),y=(71582787u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65c1a4;
L65c159:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,6668633u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7302760u,p=r4-4;ST(u32,4,p,x,6668637u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6668646u);
ST(u32,4,(48u+r4),r3,6668654u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6668658u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6668667u,6668662u);r4=p;pc=t;goto out;}
L65c17b:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6668671u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r3,6668676u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6668685u,6668680u);r4=p;pc=t;goto out;}
L65c18d:steps+=5;
{u32 x=7556408u,p=r4-4;ST(u32,4,p,x,6668685u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6668694u);r4=p;}
ST(u32,4,(56u+r4),7231132u,6668695u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6668708u,6668703u);r4=p;pc=t;goto out;}
L65c1a4:steps+=7;
r2=LD(u32,4,(116u+r4),6668708u);
r0=LD(u32,4,(8127944u),6668712u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6668717u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6668718u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6668719u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6668720u);r4=p;}
{u32 t=6669728u,p=r4-4;ST(u32,4,p,6668726u,6668721u);r4=p;pc=t;goto out;}
L65c1b6:steps+=6;
{u32 x=LD(u32,4,(8127948u),6668726u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8127948u),z,6668726u);}
r7=r0;
r0=LD(u32,4,(8127944u),6668735u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c1df;
L65c1ca:steps+=6;
ST(u32,4,(4u+r0),r7,6668746u);
r0=LD(u32,4,(8127944u),6668749u);
ST(u32,4,(0u+r0),r7,6668754u);
r1=LD(u32,4,(8127944u),6668756u);
ST(u32,4,(8u+r1),r7,6668762u);
goto L65c204;
L65c1df:steps+=2;
{u32 x=LD(u8,1,(112u+r4),6668767u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65c1f4;
L65c1e5:steps+=4;
ST(u32,4,(0u+r6),r7,6668773u);
r0=LD(u32,4,(8127944u),6668775u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),6668780u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c204;
L65c1f0:steps+=2;
ST(u32,4,(0u+r0),r7,6668784u);
goto L65c204;
L65c1f4:steps+=4;
ST(u32,4,(8u+r6),r7,6668788u);
r0=LD(u32,4,(8127944u),6668791u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),6668796u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c204;
L65c201:steps+=1;
ST(u32,4,(8u+r0),r7,6668801u);
L65c204:steps+=5;
r2=LD(u32,4,(4u+r7),6668804u);
{u32 x=LD(u8,1,(72u+r2),6668807u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r7);
r6=r7;
if(!zf)goto L65c316;
L65c215:steps+=4;
r1=LD(u32,4,(0u+r0),6668821u);
r2=LD(u32,4,(4u+r1),6668823u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),6668826u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c28d;
L65c21e:steps+=3;
r2=LD(u32,4,(8u+r2),6668830u);
{u32 x=LD(u8,1,(72u+r2),6668833u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65c294;
L65c226:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),6668838u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c232;
L65c22b:steps+=2;
r6=r1;
{u32 t=6669568u,p=r4-4;ST(u32,4,p,6668850u,6668845u);r4=p;pc=t;goto out;}
L65c232:steps+=13;
r0=LD(u32,4,(4u+r6),6668850u);
ST(u8,1,(72u+r0),1u,6668853u);
r1=LD(u32,4,(4u+r6),6668857u);
r2=LD(u32,4,(4u+r1),6668860u);
ST(u8,1,(72u+r2),((r3>>0)&255u),6668863u);
r0=LD(u32,4,(4u+r6),6668866u);
r0=LD(u32,4,(4u+r0),6668869u);
r1=LD(u32,4,(0u+r0),6668872u);
r2=LD(u32,4,(8u+r1),6668874u);
ST(u32,4,(0u+r0),r2,6668877u);
r2=LD(u32,4,(8u+r1),6668879u);
{u32 x=LD(u8,1,(73u+r2),6668882u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c25a;
L65c257:steps+=1;
ST(u32,4,(4u+r2),r0,6668887u);
L65c25a:steps+=5;
r2=LD(u32,4,(4u+r0),6668890u);
ST(u32,4,(4u+r1),r2,6668893u);
r2=LD(u32,4,(8127944u),6668896u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6668902u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c276;
L65c26b:steps+=3;
ST(u32,4,(4u+r2),r1,6668907u);
ST(u32,4,(8u+r1),r0,6668910u);
goto L65c304;
L65c276:steps+=3;
r2=LD(u32,4,(4u+r0),6668918u);
{u32 x=r0,y=(LD(u32,4,(8u+r2),6668921u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c286;
L65c27e:steps+=3;
ST(u32,4,(8u+r2),r1,6668926u);
ST(u32,4,(8u+r1),r0,6668929u);
goto L65c304;
L65c286:steps+=3;
ST(u32,4,(0u+r2),r1,6668934u);
ST(u32,4,(8u+r1),r0,6668936u);
goto L65c304;
L65c28d:steps+=3;
r2=LD(u32,4,(0u+r2),6668941u);
{u32 x=LD(u8,1,(72u+r2),6668943u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c2ab;
L65c294:steps+=8;
ST(u8,1,(72u+r1),1u,6668948u);
ST(u8,1,(72u+r2),1u,6668952u);
r2=LD(u32,4,(0u+r0),6668956u);
r1=LD(u32,4,(4u+r2),6668958u);
ST(u8,1,(72u+r1),((r3>>0)&255u),6668961u);
r2=LD(u32,4,(0u+r0),6668964u);
r6=LD(u32,4,(4u+r2),6668966u);
goto L65c307;
L65c2ab:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),6668971u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c2b6;
L65c2af:steps+=2;
r6=r1;
{u32 t=6669648u,p=r4-4;ST(u32,4,p,6668982u,6668977u);r4=p;pc=t;goto out;}
L65c2b6:steps+=13;
r0=LD(u32,4,(4u+r6),6668982u);
ST(u8,1,(72u+r0),1u,6668985u);
r1=LD(u32,4,(4u+r6),6668989u);
r2=LD(u32,4,(4u+r1),6668992u);
ST(u8,1,(72u+r2),((r3>>0)&255u),6668995u);
r0=LD(u32,4,(4u+r6),6668998u);
r0=LD(u32,4,(4u+r0),6669001u);
r1=LD(u32,4,(8u+r0),6669004u);
r2=LD(u32,4,(0u+r1),6669007u);
ST(u32,4,(8u+r0),r2,6669009u);
r2=LD(u32,4,(0u+r1),6669012u);
{u32 x=LD(u8,1,(73u+r2),6669014u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c2de;
L65c2db:steps+=1;
ST(u32,4,(4u+r2),r0,6669019u);
L65c2de:steps+=5;
r2=LD(u32,4,(4u+r0),6669022u);
ST(u32,4,(4u+r1),r2,6669025u);
r2=LD(u32,4,(8127944u),6669028u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),6669034u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c2f4;
L65c2ef:steps+=2;
ST(u32,4,(4u+r2),r1,6669039u);
goto L65c302;
L65c2f4:steps+=3;
r2=LD(u32,4,(4u+r0),6669044u);
{u32 x=r0,y=(LD(u32,4,(0u+r2),6669047u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c2ff;
L65c2fb:steps+=2;
ST(u32,4,(0u+r2),r1,6669051u);
goto L65c302;
L65c2ff:steps+=1;
ST(u32,4,(8u+r2),r1,6669055u);
L65c302:steps+=1;
ST(u32,4,(0u+r1),r0,6669058u);
L65c304:steps+=1;
ST(u32,4,(4u+r0),r1,6669060u);
L65c307:steps+=4;
r1=LD(u32,4,(4u+r6),6669063u);
{u32 x=LD(u8,1,(72u+r1),6669066u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=6668821u;goto out_flags;}goto L65c215;}
L65c316:steps+=15;
r2=LD(u32,4,(8127944u),6669078u);
r0=LD(u32,4,(4u+r2),6669084u);
ST(u8,1,(72u+r0),1u,6669087u);
ST(u32,4,(4u+r5),r7,6669091u);
ST(u32,4,(0u+r5),8127940u,6669094u);
r0=r5;
r1=LD(u32,4,(92u+r4),6669103u);
ST(u32,4,(0u+X->fs),r1,6669107u);
{u32 x=LD(u32,4,r4,6669114u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6669115u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6669116u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6669117u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6669118u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6669122u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65c350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6669136u:goto L65c350;
case 6669174u:goto L65c376;
case 6669186u:goto L65c382;
default:goto out_flags;}
L65c350:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6669136u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8127944u),6669142u);
r2=LD(u32,4,(0u+r0),6669147u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6669152u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6669153u);r4=p;}
r1=8127940u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6669159u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6669160u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6669163u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6669168u);r4=p;}
{u32 t=6669216u,p=r4-4;ST(u32,4,p,6669174u,6669169u);r4=p;pc=t;goto out;}
L65c376:steps+=3;
r1=LD(u32,4,(8127944u),6669174u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6669180u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6669186u,6669181u);r4=p;pc=t;goto out;}
L65c382:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8127944u),r0,6669191u);
ST(u32,4,(8127948u),r0,6669196u);
{u32 x=LD(u32,4,r4,6669201u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6669204u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6669205u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65c3a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6669216u:goto L65c3a0;
case 6669238u:goto L65c3b6;
case 6669246u:goto L65c3be;
case 6669251u:goto L65c3c3;
case 6669263u:goto L65c3cf;
case 6669273u:goto L65c3d9;
case 6669281u:goto L65c3e1;
case 6669286u:goto L65c3e6;
case 6669292u:goto L65c3ec;
case 6669297u:goto L65c3f1;
case 6669328u:goto L65c410;
case 6669332u:goto L65c414;
case 6669336u:goto L65c418;
case 6669341u:goto L65c41d;
case 6669347u:goto L65c423;
case 6669358u:goto L65c42e;
case 6669370u:goto L65c43a;
case 6669380u:goto L65c444;
default:goto out_flags;}
L65c3a0:steps+=10;
r0=LD(u32,4,(8127944u),6669216u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6669224u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6669225u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6669226u);r4=p;}
r6=LD(u32,4,(28u+r4),6669227u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6669233u);r4=p;}
r7=LD(u32,4,(0u+r0),6669234u);
if(zf)goto L65c3be;
L65c3b6:steps+=2;
{u32 x=r6,y=(8127940u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65c3c3;
L65c3be:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6669251u,6669246u);r4=p;pc=t;goto out;}
L65c3c3:steps+=4;
r3=LD(u32,4,(36u+r4),6669251u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(40u+r4),6669257u);
if(!zf)goto L65c410;
L65c3cf:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8127944u),6669265u);
if(zf)goto L65c3e1;
L65c3d9:steps+=2;
{u32 x=r5,y=(8127940u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65c3e6;
L65c3e1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6669286u,6669281u);r4=p;pc=t;goto out;}
L65c3e6:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6669286u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c410;
L65c3ec:steps+=1;
{u32 t=6670688u,p=r4-4;ST(u32,4,p,6669297u,6669292u);r4=p;pc=t;goto out;}
L65c3f1:steps+=11;
r1=LD(u32,4,(8127944u),6669297u);
r0=LD(u32,4,(28u+r4),6669303u);
r2=LD(u32,4,(0u+r1),6669307u);
ST(u32,4,(4u+r0),r2,6669309u);
ST(u32,4,(0u+r0),8127940u,6669312u);
{u32 x=LD(u32,4,r4,6669318u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6669319u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6669320u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6669321u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6669325u);r4+=24;goto out;}
L65c410:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65c418;
L65c414:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65c41d;
L65c418:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6669341u,6669336u);r4=p;pc=t;goto out;}
L65c41d:steps+=2;
{u32 x=r3,y=(LD(u32,4,(44u+r4),6669341u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65c444;
L65c423:steps+=3;
r7=r6;
r6=(32u+r4);
{u32 t=5520160u,p=r4-4;ST(u32,4,p,6669358u,6669353u);r4=p;pc=t;goto out;}
L65c42e:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6669358u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6669359u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6669364u);r4=p;}
{u32 t=6669888u,p=r4-4;ST(u32,4,p,6669370u,6669365u);r4=p;pc=t;goto out;}
L65c43a:steps+=3;
r3=LD(u32,4,(36u+r4),6669370u);
r6=LD(u32,4,(32u+r4),6669374u);
{if(steps>=X->end){pc=6669328u;goto out_flags;}goto L65c410;}
L65c444:steps+=9;
r0=LD(u32,4,(28u+r4),6669380u);
{u32 x=LD(u32,4,r4,6669384u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,6669385u);
{u32 x=LD(u32,4,r4,6669387u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6669388u);r4+=4;r5=x;}
ST(u32,4,(4u+r0),r3,6669389u);
{u32 x=LD(u32,4,r4,6669392u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6669396u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65c460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6669408u:goto L65c460;
case 6669431u:goto L65c477;
case 6669447u:goto L65c487;
case 6669454u:goto L65c48e;
case 6669459u:goto L65c493;
case 6669461u:goto L65c495;
case 6669470u:goto L65c49e;
case 6669476u:goto L65c4a4;
case 6669478u:goto L65c4a6;
case 6669484u:goto L65c4ac;
case 6669489u:goto L65c4b1;
case 6669492u:goto L65c4b4;
case 6669500u:goto L65c4bc;
case 6669507u:goto L65c4c3;
case 6669511u:goto L65c4c7;
case 6669518u:goto L65c4ce;
case 6669520u:goto L65c4d0;
case 6669525u:goto L65c4d5;
case 6669531u:goto L65c4db;
case 6669537u:goto L65c4e1;
case 6669549u:goto L65c4ed;
default:goto out_flags;}
L65c460:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8127944u),6669411u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6669417u);r4=p;}
r6=LD(u32,4,(4u+r1),6669418u);
{u32 x=LD(u8,1,(73u+r6),6669421u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r4),r1,6669425u);
if(!zf)goto L65c4ed;
L65c477:steps+=7;
r1=LD(u32,4,(24u+r0),6669431u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6669434u);r4=p;}
r3=LD(u32,4,(20u+r0),6669435u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6669438u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6669439u);r4=p;}
ST(u32,4,(20u+r4),r1,6669440u);
r5=(4u+r0);
L65c487:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6669447u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65c493;
L65c48e:steps+=2;
r2=LD(u32,4,(0u+r5),6669454u);
goto L65c495;
L65c493:steps+=1;
r2=r5;
L65c495:steps+=4;
r7=LD(u32,4,(32u+r6),6669461u);
r0=r7;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65c49e;
L65c49e:steps+=3;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(cf)goto L65c4a6;
L65c4a4:steps+=1;
r1=r3;
L65c4a6:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6669478u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65c4b1;
L65c4ac:steps+=2;
r0=LD(u32,4,(16u+r6),6669484u);
goto L65c4b4;
L65c4b1:steps+=1;
r0=(16u+r6);
L65c4b4:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6669492u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6669493u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6669494u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,6669500u,6669495u);r4=p;pc=t;goto out;}
L65c4bc:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c4ce;
L65c4c3:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65c4d0;
L65c4c7:steps+=3;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L65c4ce:steps+=1;
if(!(sf^of))goto L65c4d5;
L65c4d0:steps+=2;
r6=LD(u32,4,(8u+r6),6669520u);
goto L65c4db;
L65c4d5:steps+=2;
ST(u32,4,(16u+r4),r6,6669525u);
r6=LD(u32,4,(0u+r6),6669529u);
L65c4db:steps+=2;
{u32 x=LD(u8,1,(73u+r6),6669531u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6669447u;goto out_flags;}goto L65c487;}
L65c4e1:steps+=7;
r0=LD(u32,4,(16u+r4),6669537u);
{u32 x=LD(u32,4,r4,6669541u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6669542u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6669543u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6669544u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6669548u);r4+=4;goto out;}
L65c4ed:steps+=4;
r0=r1;
{u32 x=LD(u32,4,r4,6669551u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6669555u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65c500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6669568u:goto L65c500;
case 6669584u:goto L65c510;
case 6669587u:goto L65c513;
case 6669604u:goto L65c524;
case 6669613u:goto L65c52d;
case 6669620u:goto L65c534;
case 6669628u:goto L65c53c;
default:goto out_flags;}
L65c500:steps+=6;
r0=LD(u32,4,(8u+r1),6669568u);
r2=LD(u32,4,(0u+r0),6669571u);
ST(u32,4,(8u+r1),r2,6669573u);
r2=LD(u32,4,(0u+r0),6669576u);
{u32 x=LD(u8,1,(73u+r2),6669578u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c513;
L65c510:steps+=1;
ST(u32,4,(4u+r2),r1,6669584u);
L65c513:steps+=5;
r2=LD(u32,4,(4u+r1),6669587u);
ST(u32,4,(4u+r0),r2,6669590u);
r2=LD(u32,4,(8127944u),6669593u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),6669599u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c52d;
L65c524:steps+=4;
ST(u32,4,(4u+r2),r0,6669604u);
ST(u32,4,(0u+r0),r1,6669607u);
ST(u32,4,(4u+r1),r0,6669609u);
{pc=LD(u32,4,r4,6669612u);r4+=4;goto out;}
L65c52d:steps+=3;
r2=LD(u32,4,(4u+r1),6669613u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),6669616u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c53c;
L65c534:steps+=4;
ST(u32,4,(0u+r2),r0,6669620u);
ST(u32,4,(0u+r0),r1,6669622u);
ST(u32,4,(4u+r1),r0,6669624u);
{pc=LD(u32,4,r4,6669627u);r4+=4;goto out;}
L65c53c:steps+=4;
ST(u32,4,(8u+r2),r0,6669628u);
ST(u32,4,(0u+r0),r1,6669631u);
ST(u32,4,(4u+r1),r0,6669633u);
{pc=LD(u32,4,r4,6669636u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65c550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6669648u:goto L65c550;
case 6669664u:goto L65c560;
case 6669667u:goto L65c563;
case 6669684u:goto L65c574;
case 6669694u:goto L65c57e;
case 6669702u:goto L65c586;
case 6669712u:goto L65c590;
default:goto out_flags;}
L65c550:steps+=6;
r0=LD(u32,4,(0u+r1),6669648u);
r2=LD(u32,4,(8u+r0),6669650u);
ST(u32,4,(0u+r1),r2,6669653u);
r2=LD(u32,4,(8u+r0),6669655u);
{u32 x=LD(u8,1,(73u+r2),6669658u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c563;
L65c560:steps+=1;
ST(u32,4,(4u+r2),r1,6669664u);
L65c563:steps+=5;
r2=LD(u32,4,(4u+r1),6669667u);
ST(u32,4,(4u+r0),r2,6669670u);
r2=LD(u32,4,(8127944u),6669673u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),6669679u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c57e;
L65c574:steps+=4;
ST(u32,4,(4u+r2),r0,6669684u);
ST(u32,4,(8u+r0),r1,6669687u);
ST(u32,4,(4u+r1),r0,6669690u);
{pc=LD(u32,4,r4,6669693u);r4+=4;goto out;}
L65c57e:steps+=3;
r2=LD(u32,4,(4u+r1),6669694u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),6669697u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c590;
L65c586:steps+=4;
ST(u32,4,(8u+r2),r0,6669702u);
ST(u32,4,(8u+r0),r1,6669705u);
ST(u32,4,(4u+r1),r0,6669708u);
{pc=LD(u32,4,r4,6669711u);r4+=4;goto out;}
L65c590:steps+=4;
ST(u32,4,(0u+r2),r0,6669712u);
ST(u32,4,(8u+r0),r1,6669714u);
ST(u32,4,(4u+r1),r0,6669717u);
{pc=LD(u32,4,r4,6669720u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65c5a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6669728u:goto L65c5a0;
case 6669781u:goto L65c5d5;
case 6669805u:goto L65c5ed;
case 6669834u:goto L65c60a;
case 6669840u:goto L65c610;
case 6669862u:goto L65c626;
case 6669871u:goto L65c62f;
case 6669883u:goto L65c63b;
default:goto out_flags;}
L65c5a0:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6669728u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6669731u);r4=p;}
{u32 x=7130321u,p=r4-4;ST(u32,4,p,x,6669733u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6669738u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6669744u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6669748u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6669749u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6669750u);r4=p;}
r0=LD(u32,4,(7721152u),6669751u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6669758u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,6669762u);
ST(u32,4,(4294967280u+r5),r4,6669768u);
r1=1u;
{u32 t=4949008u,p=r4-4;ST(u32,4,p,6669781u,6669776u);r4=p;pc=t;goto out;}
L65c5d5:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,6669785u);
ST(u32,4,(4294967276u+r5),r6,6669788u);
ST(u32,4,(4294967272u+r5),r6,6669791u);
ST(u32,4,(4294967268u+r5),r6,6669794u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,6669799u);
if(zf)goto L65c610;
L65c5ed:steps+=10;
r0=LD(u32,4,(8u+r5),6669805u);
r1=LD(u32,4,(12u+r5),6669808u);
r2=LD(u32,4,(16u+r5),6669811u);
r7=LD(u32,4,(20u+r5),6669814u);
ST(u32,4,(0u+r6),r0,6669817u);
r0=(12u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6669822u);r4=p;}
ST(u32,4,(4u+r6),r1,6669823u);
ST(u32,4,(8u+r6),r2,6669826u);
{u32 t=6670816u,p=r4-4;ST(u32,4,p,6669834u,6669829u);r4=p;pc=t;goto out;}
L65c60a:steps+=2;
ST(u8,1,(72u+r6),((r3>>0)&255u),6669834u);
ST(u8,1,(73u+r6),((r3>>0)&255u),6669837u);
L65c610:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),6669842u);
ST(u32,4,(0u+X->fs),r1,6669845u);
{u32 x=LD(u32,4,r4,6669852u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6669853u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6669854u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6669855u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6669858u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6669859u);r4+=20;goto out;}
L65c626:steps+=3;
r1=LD(u32,4,(4294967276u+r5),6669862u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6669865u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6669871u,6669866u);r4=p;pc=t;goto out;}
L65c62f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6669876u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6669877u);r4=p;}
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6669883u,6669878u);r4=p;pc=t;goto out;}
L65c63b:steps+=1;
X->fpc=6669883u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65c640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6669888u:goto L65c640;
case 6669937u:goto L65c671;
case 6669972u:goto L65c694;
case 6669990u:goto L65c6a6;
case 6670013u:goto L65c6bd;
case 6670022u:goto L65c6c6;
case 6670031u:goto L65c6cf;
case 6670036u:goto L65c6d4;
case 6670045u:goto L65c6dd;
case 6670049u:goto L65c6e1;
case 6670060u:goto L65c6ec;
case 6670069u:goto L65c6f5;
case 6670072u:goto L65c6f8;
case 6670082u:goto L65c702;
case 6670087u:goto L65c707;
case 6670091u:goto L65c70b;
case 6670095u:goto L65c70f;
case 6670098u:goto L65c712;
case 6670108u:goto L65c71c;
case 6670114u:goto L65c722;
case 6670118u:goto L65c726;
case 6670128u:goto L65c730;
case 6670138u:goto L65c73a;
case 6670140u:goto L65c73c;
case 6670150u:goto L65c746;
case 6670156u:goto L65c74c;
case 6670169u:goto L65c759;
case 6670176u:goto L65c760;
case 6670187u:goto L65c76b;
case 6670200u:goto L65c778;
case 6670204u:goto L65c77c;
case 6670213u:goto L65c785;
case 6670216u:goto L65c788;
case 6670230u:goto L65c796;
case 6670240u:goto L65c7a0;
case 6670245u:goto L65c7a5;
case 6670252u:goto L65c7ac;
case 6670256u:goto L65c7b0;
case 6670259u:goto L65c7b3;
case 6670277u:goto L65c7c5;
case 6670291u:goto L65c7d3;
case 6670305u:goto L65c7e1;
case 6670314u:goto L65c7ea;
case 6670320u:goto L65c7f0;
case 6670329u:goto L65c7f9;
case 6670343u:goto L65c807;
case 6670346u:goto L65c80a;
case 6670352u:goto L65c810;
case 6670359u:goto L65c817;
case 6670367u:goto L65c81f;
case 6670375u:goto L65c827;
case 6670389u:goto L65c835;
case 6670392u:goto L65c838;
case 6670414u:goto L65c84e;
case 6670416u:goto L65c850;
case 6670422u:goto L65c856;
case 6670436u:goto L65c864;
case 6670438u:goto L65c866;
case 6670444u:goto L65c86c;
case 6670452u:goto L65c874;
case 6670459u:goto L65c87b;
case 6670463u:goto L65c87f;
case 6670483u:goto L65c893;
case 6670485u:goto L65c895;
case 6670492u:goto L65c89c;
case 6670507u:goto L65c8ab;
case 6670509u:goto L65c8ad;
case 6670530u:goto L65c8c2;
case 6670533u:goto L65c8c5;
case 6670542u:goto L65c8ce;
case 6670548u:goto L65c8d4;
case 6670551u:goto L65c8d7;
case 6670567u:goto L65c8e7;
case 6670573u:goto L65c8ed;
case 6670576u:goto L65c8f0;
case 6670591u:goto L65c8ff;
case 6670600u:goto L65c908;
case 6670603u:goto L65c90b;
case 6670623u:goto L65c91f;
case 6670634u:goto L65c92a;
case 6670640u:goto L65c930;
default:goto out_flags;}
L65c640:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6669888u);r4=p;}
{u32 x=7085976u,p=r4-4;ST(u32,4,p,x,6669890u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6669895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6669901u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6669905u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6669906u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6669907u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6669908u);r4=p;}
r0=LD(u32,4,(7721152u),6669909u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6669916u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6669921u);
r5=LD(u32,4,(116u+r4),6669927u);
{u32 x=LD(u8,1,(73u+r5),6669931u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65c6bd;
L65c671:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,6669937u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=7302780u,p=r4-4;ST(u32,4,p,x,6669941u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,6669950u);
ST(u32,4,(48u+r4),r6,6669958u);
ST(u8,1,(32u+r4),0u,6669962u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6669972u,6669967u);r4=p;pc=t;goto out;}
L65c694:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6669976u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,6669981u);
{u32 t=4202800u,p=r4-4;ST(u32,4,p,6669990u,6669985u);r4=p;pc=t;goto out;}
L65c6a6:steps+=5;
{u32 x=7556348u,p=r4-4;ST(u32,4,p,x,6669990u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6669999u);r4=p;}
ST(u32,4,(56u+r4),7231144u,6670000u);
{u32 t=6938923u,p=r4-4;ST(u32,4,p,6670013u,6670008u);r4=p;pc=t;goto out;}
L65c6bd:steps+=2;
r6=(112u+r4);
{u32 t=5520160u,p=r4-4;ST(u32,4,p,6670022u,6670017u);r4=p;pc=t;goto out;}
L65c6c6:steps+=3;
r0=LD(u32,4,(0u+r5),6670022u);
{u32 x=LD(u8,1,(73u+r0),6670025u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65c6d4;
L65c6cf:steps+=2;
r7=LD(u32,4,(8u+r5),6670031u);
goto L65c6ec;
L65c6d4:steps+=3;
r2=LD(u32,4,(8u+r5),6670036u);
{u32 x=LD(u8,1,(73u+r2),6670039u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65c6e1;
L65c6dd:steps+=2;
r7=r0;
goto L65c6ec;
L65c6e1:steps+=4;
r1=LD(u32,4,(116u+r4),6670049u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),6670055u);
if(!zf)goto L65c76b;
L65c6ec:steps+=3;
{u32 x=LD(u8,1,(73u+r7),6670060u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),6670064u);
if(!zf)goto L65c6f8;
L65c6f5:steps+=1;
ST(u32,4,(4u+r7),r6,6670069u);
L65c6f8:steps+=3;
r0=LD(u32,4,(8127944u),6670072u);
{u32 x=LD(u32,4,(4u+r0),6670077u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c707;
L65c702:steps+=2;
ST(u32,4,(4u+r0),r7,6670082u);
goto L65c712;
L65c707:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6670087u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c70f;
L65c70b:steps+=2;
ST(u32,4,(0u+r6),r7,6670091u);
goto L65c712;
L65c70f:steps+=1;
ST(u32,4,(8u+r6),r7,6670095u);
L65c712:steps+=3;
r2=LD(u32,4,(8127944u),6670098u);
{u32 x=LD(u32,4,(0u+r2),6670104u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c73c;
L65c71c:steps+=2;
{u32 x=LD(u8,1,(73u+r7),6670108u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65c726;
L65c722:steps+=2;
r1=r6;
goto L65c73a;
L65c726:steps+=4;
r0=LD(u32,4,(0u+r7),6670118u);
{u32 x=LD(u8,1,(73u+r0),6670120u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r7;
if(!zf)goto L65c73a;
L65c730:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),6670130u);
{u32 x=LD(u8,1,(73u+r0),6670132u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6670128u;goto out_flags;}goto L65c730;}
L65c73a:steps+=1;
ST(u32,4,(0u+r2),r1,6670138u);
L65c73c:steps+=3;
r0=LD(u32,4,(8127944u),6670140u);
{u32 x=LD(u32,4,(8u+r0),6670145u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c7c5;
L65c746:steps+=2;
{u32 x=LD(u8,1,(73u+r7),6670150u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65c759;
L65c74c:steps+=4;
r1=LD(u32,4,(8127944u),6670156u);
r0=r6;
ST(u32,4,(8u+r1),r0,6670164u);
goto L65c7c5;
L65c759:steps+=2;
r0=r7;
{u32 t=6671072u,p=r4-4;ST(u32,4,p,6670176u,6670171u);r4=p;pc=t;goto out;}
L65c760:steps+=3;
r1=LD(u32,4,(8127944u),6670176u);
ST(u32,4,(8u+r1),r0,6670182u);
goto L65c7c5;
L65c76b:steps+=5;
ST(u32,4,(4u+r0),r1,6670187u);
r2=LD(u32,4,(0u+r5),6670190u);
ST(u32,4,(0u+r1),r2,6670193u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),6670195u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c77c;
L65c778:steps+=2;
r6=r1;
goto L65c796;
L65c77c:steps+=3;
{u32 x=LD(u8,1,(73u+r7),6670204u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),6670208u);
if(!zf)goto L65c788;
L65c785:steps+=1;
ST(u32,4,(4u+r7),r6,6670213u);
L65c788:steps+=5;
ST(u32,4,(0u+r6),r7,6670216u);
r0=LD(u32,4,(8u+r5),6670218u);
ST(u32,4,(8u+r1),r0,6670221u);
r2=LD(u32,4,(8u+r5),6670224u);
ST(u32,4,(4u+r2),r1,6670227u);
L65c796:steps+=3;
r0=LD(u32,4,(8127944u),6670230u);
{u32 x=LD(u32,4,(4u+r0),6670235u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c7a5;
L65c7a0:steps+=2;
ST(u32,4,(4u+r0),r1,6670240u);
goto L65c7b3;
L65c7a5:steps+=3;
r0=LD(u32,4,(4u+r5),6670245u);
{u32 x=LD(u32,4,(0u+r0),6670248u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c7b0;
L65c7ac:steps+=2;
ST(u32,4,(0u+r0),r1,6670252u);
goto L65c7b3;
L65c7b0:steps+=1;
ST(u32,4,(8u+r0),r1,6670256u);
L65c7b3:steps+=6;
r0=LD(u32,4,(4u+r5),6670259u);
ST(u32,4,(4u+r1),r0,6670262u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(72u+r5),6670265u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(72u+r1),6670268u)))<<0)&255u);
ST(u8,1,(72u+r1),((r2>>0)&255u),6670271u);
ST(u8,1,(72u+r5),((r0>>0)&255u),6670274u);
L65c7c5:steps+=3;
r3=1u;
{u32 x=LD(u8,1,(72u+r5),6670282u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c8c5;
L65c7d3:steps+=3;
r0=LD(u32,4,(8127944u),6670291u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),6670296u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65c8c2;
L65c7e1:steps+=2;
{u32 x=LD(u8,1,(72u+r7),6670305u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c8c2;
L65c7ea:steps+=3;
r1=LD(u32,4,(0u+r6),6670314u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c850;
L65c7f0:steps+=3;
r1=LD(u32,4,(8u+r6),6670320u);
{u32 x=LD(u8,1,(72u+r1),6670323u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c80a;
L65c7f9:steps+=4;
ST(u8,1,(72u+r1),((r3>>0)&255u),6670329u);
r1=r6;
ST(u8,1,(72u+r6),0u,6670334u);
{u32 t=6669568u,p=r4-4;ST(u32,4,p,6670343u,6670338u);r4=p;pc=t;goto out;}
L65c807:steps+=1;
r1=LD(u32,4,(8u+r6),6670343u);
L65c80a:steps+=2;
{u32 x=LD(u8,1,(73u+r1),6670346u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c87f;
L65c810:steps+=3;
r2=LD(u32,4,(0u+r1),6670352u);
{u32 x=LD(u8,1,(72u+r2),6670354u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c81f;
L65c817:steps+=3;
r0=LD(u32,4,(8u+r1),6670359u);
{u32 x=LD(u8,1,(72u+r0),6670362u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65c87b;
L65c81f:steps+=3;
r2=LD(u32,4,(8u+r1),6670367u);
{u32 x=LD(u8,1,(72u+r2),6670370u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c838;
L65c827:steps+=4;
r0=LD(u32,4,(0u+r1),6670375u);
ST(u8,1,(72u+r0),((r3>>0)&255u),6670377u);
ST(u8,1,(72u+r1),0u,6670380u);
{u32 t=6669648u,p=r4-4;ST(u32,4,p,6670389u,6670384u);r4=p;pc=t;goto out;}
L65c835:steps+=1;
r1=LD(u32,4,(8u+r6),6670389u);
L65c838:steps+=7;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(72u+r6),6670392u)))<<0)&255u);
ST(u8,1,(72u+r1),((r2>>0)&255u),6670395u);
ST(u8,1,(72u+r6),((r3>>0)&255u),6670398u);
r0=LD(u32,4,(8u+r1),6670401u);
r1=r6;
ST(u8,1,(72u+r0),((r3>>0)&255u),6670406u);
{u32 t=6669568u,p=r4-4;ST(u32,4,p,6670414u,6670409u);r4=p;pc=t;goto out;}
L65c84e:steps+=1;
goto L65c8c2;
L65c850:steps+=2;
{u32 x=LD(u8,1,(72u+r1),6670416u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c866;
L65c856:steps+=4;
ST(u8,1,(72u+r1),((r3>>0)&255u),6670422u);
r1=r6;
ST(u8,1,(72u+r6),0u,6670427u);
{u32 t=6669648u,p=r4-4;ST(u32,4,p,6670436u,6670431u);r4=p;pc=t;goto out;}
L65c864:steps+=1;
r1=LD(u32,4,(0u+r6),6670436u);
L65c866:steps+=2;
{u32 x=LD(u8,1,(73u+r1),6670438u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c87f;
L65c86c:steps+=3;
r2=LD(u32,4,(8u+r1),6670444u);
{u32 x=LD(u8,1,(72u+r2),6670447u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c895;
L65c874:steps+=3;
r0=LD(u32,4,(0u+r1),6670452u);
{u32 x=LD(u8,1,(72u+r0),6670454u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c895;
L65c87b:steps+=1;
ST(u8,1,(72u+r1),0u,6670459u);
L65c87f:steps+=5;
r1=LD(u32,4,(8127944u),6670463u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),6670471u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),6670474u);
if(!zf){if(steps>=X->end){pc=6670305u;goto out_flags;}goto L65c7e1;}
L65c893:steps+=1;
goto L65c8c2;
L65c895:steps+=3;
r2=LD(u32,4,(0u+r1),6670485u);
{u32 x=LD(u8,1,(72u+r2),6670487u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65c8ad;
L65c89c:steps+=4;
r0=LD(u32,4,(8u+r1),6670492u);
ST(u8,1,(72u+r0),((r3>>0)&255u),6670495u);
ST(u8,1,(72u+r1),0u,6670498u);
{u32 t=6669568u,p=r4-4;ST(u32,4,p,6670507u,6670502u);r4=p;pc=t;goto out;}
L65c8ab:steps+=1;
r1=LD(u32,4,(0u+r6),6670507u);
L65c8ad:steps+=7;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(72u+r6),6670509u)))<<0)&255u);
ST(u8,1,(72u+r1),((r2>>0)&255u),6670512u);
ST(u8,1,(72u+r6),((r3>>0)&255u),6670515u);
r0=LD(u32,4,(0u+r1),6670518u);
r1=r6;
ST(u8,1,(72u+r0),((r3>>0)&255u),6670522u);
{u32 t=6669648u,p=r4-4;ST(u32,4,p,6670530u,6670525u);r4=p;pc=t;goto out;}
L65c8c2:steps+=1;
ST(u8,1,(72u+r7),((r3>>0)&255u),6670530u);
L65c8c5:steps+=4;
r0=LD(u32,4,(60u+r5),6670533u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65c8d7;
L65c8ce:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6670542u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6670548u,6670543u);r4=p;pc=t;goto out;}
L65c8d4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65c8d7:steps+=6;
ST(u32,4,(60u+r5),r6,6670551u);
ST(u32,4,(64u+r5),r6,6670554u);
ST(u32,4,(68u+r5),r6,6670557u);
r0=LD(u32,4,(44u+r5),6670560u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65c8f0;
L65c8e7:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6670567u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6670573u,6670568u);r4=p;pc=t;goto out;}
L65c8ed:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65c8f0:steps+=5;
ST(u32,4,(44u+r5),r6,6670576u);
ST(u32,4,(48u+r5),r6,6670579u);
ST(u32,4,(52u+r5),r6,6670582u);
{u32 x=LD(u32,4,(36u+r5),6670585u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65c90b;
L65c8ff:steps+=3;
r1=LD(u32,4,(16u+r5),6670591u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6670594u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6670600u,6670595u);r4=p;pc=t;goto out;}
L65c908:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65c90b:steps+=5;
ST(u32,4,(36u+r5),15u,6670603u);
ST(u32,4,(32u+r5),r6,6670610u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6670613u);r4=p;}
ST(u8,1,(16u+r5),0u,6670614u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6670623u,6670618u);r4=p;pc=t;goto out;}
L65c91f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8127948u),6670626u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L65c930;
L65c92a:steps+=1;
{u32 x=LD(u32,4,(8127948u),6670634u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8127948u),z,6670634u);}
L65c930:steps+=14;
r0=LD(u32,4,(108u+r4),6670640u);
r2=LD(u32,4,(112u+r4),6670644u);
r1=LD(u32,4,(116u+r4),6670648u);
ST(u32,4,(0u+r0),r2,6670652u);
ST(u32,4,(4u+r0),r1,6670654u);
r1=LD(u32,4,(92u+r4),6670657u);
ST(u32,4,(0u+X->fs),r1,6670661u);
{u32 x=LD(u32,4,r4,6670668u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6670669u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6670670u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6670671u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6670672u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6670676u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65c960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6670688u:goto L65c960;
case 6670707u:goto L65c973;
default:goto out_flags;}
L65c960:steps+=5;
r0=LD(u32,4,(8127944u),6670688u);
r1=LD(u32,4,(4u+r0),6670693u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6670696u);r4=p;}
r1=8127940u;
{u32 t=6670928u,p=r4-4;ST(u32,4,p,6670707u,6670702u);r4=p;pc=t;goto out;}
L65c973:steps+=8;
r0=LD(u32,4,(8127944u),6670707u);
ST(u32,4,(4u+r0),r0,6670712u);
r0=LD(u32,4,(8127944u),6670715u);
ST(u32,4,(8127948u),0u,6670720u);
ST(u32,4,(0u+r0),r0,6670730u);
r0=LD(u32,4,(8127944u),6670732u);
ST(u32,4,(8u+r0),r0,6670737u);
{pc=LD(u32,4,r4,6670740u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65c9a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6670752u:goto L65c9a0;
case 6670762u:goto L65c9aa;
case 6670766u:goto L65c9ae;
case 6670772u:goto L65c9b4;
case 6670779u:goto L65c9bb;
case 6670785u:goto L65c9c1;
case 6670792u:goto L65c9c8;
case 6670798u:goto L65c9ce;
default:goto out_flags;}
L65c9a0:steps+=2;
r1=1u;
{u32 t=4949008u,p=r4-4;ST(u32,4,p,6670762u,6670757u);r4=p;pc=t;goto out;}
L65c9aa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65c9b4;
L65c9ae:steps+=1;
ST(u32,4,(0u+r0),0u,6670766u);
L65c9b4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65c9c1;
L65c9bb:steps+=1;
ST(u32,4,(0u+r1),0u,6670779u);
L65c9c1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65c9ce;
L65c9c8:steps+=1;
ST(u32,4,(0u+r1),0u,6670792u);
L65c9ce:steps+=3;
ST(u8,1,(72u+r0),1u,6670798u);
ST(u8,1,(73u+r0),0u,6670802u);
{pc=LD(u32,4,r4,6670806u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65c9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6670816u:goto L65c9e0;
case 6670884u:goto L65ca24;
case 6670904u:goto L65ca38;
default:goto out_flags;}
L65c9e0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6670816u);r4=p;}
{u32 x=7130264u,p=r4-4;ST(u32,4,p,x,6670818u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6670823u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6670829u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6670830u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6670831u);r4=p;}
r0=LD(u32,4,(7721152u),6670832u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6670839u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,6670844u);
r6=LD(u32,4,(28u+r4),6670850u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6670854u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6670856u);r4=p;}
ST(u32,4,(24u+r6),15u,6670858u);
ST(u32,4,(20u+r6),0u,6670865u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6670872u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,6670875u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,6670884u,6670879u);r4=p;pc=t;goto out;}
L65ca24:steps+=5;
r0=(28u+r6);
r1=(28u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6670890u);r4=p;}
ST(u32,4,(24u+r4),0u,6670891u);
{u32 t=6668256u,p=r4-4;ST(u32,4,p,6670904u,6670899u);r4=p;pc=t;goto out;}
L65ca38:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),6670906u);
ST(u32,4,(0u+X->fs),r1,6670910u);
{u32 x=LD(u32,4,r4,6670917u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6670918u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6670922u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65ca50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6670928u:goto L65ca50;
case 6670947u:goto L65ca63;
case 6670958u:goto L65ca6e;
case 6670967u:goto L65ca77;
case 6670973u:goto L65ca7d;
case 6670976u:goto L65ca80;
case 6670992u:goto L65ca90;
case 6670998u:goto L65ca96;
case 6671001u:goto L65ca99;
case 6671016u:goto L65caa8;
case 6671025u:goto L65cab1;
case 6671028u:goto L65cab4;
case 6671047u:goto L65cac7;
case 6671057u:goto L65cad1;
default:goto out_flags;}
L65ca50:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6670928u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6670929u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6670930u);r4=p;}
r6=LD(u32,4,(16u+r4),6670931u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(73u+r6),6670937u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6670940u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L65cad1;
L65ca63:steps+=4;
r0=LD(u32,4,(8u+r7),6670947u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6670950u);r4=p;}
r1=r5;
{u32 t=6670928u,p=r4-4;ST(u32,4,p,6670958u,6670953u);r4=p;pc=t;goto out;}
L65ca6e:steps+=4;
r0=LD(u32,4,(60u+r6),6670958u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),6670963u);
if(zf)goto L65ca80;
L65ca77:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6670967u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6670973u,6670968u);r4=p;pc=t;goto out;}
L65ca7d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65ca80:steps+=6;
ST(u32,4,(60u+r6),r3,6670976u);
ST(u32,4,(64u+r6),r3,6670979u);
ST(u32,4,(68u+r6),r3,6670982u);
r0=LD(u32,4,(44u+r6),6670985u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65ca99;
L65ca90:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6670992u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6670998u,6670993u);r4=p;pc=t;goto out;}
L65ca96:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65ca99:steps+=5;
ST(u32,4,(44u+r6),r3,6671001u);
ST(u32,4,(48u+r6),r3,6671004u);
ST(u32,4,(52u+r6),r3,6671007u);
{u32 x=LD(u32,4,(36u+r6),6671010u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65cab4;
L65caa8:steps+=3;
r1=LD(u32,4,(16u+r6),6671016u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6671019u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6671025u,6671020u);r4=p;pc=t;goto out;}
L65cab1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65cab4:steps+=5;
ST(u32,4,(36u+r6),15u,6671028u);
ST(u32,4,(32u+r6),r3,6671035u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6671038u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),6671039u);
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6671047u,6671042u);r4=p;pc=t;goto out;}
L65cac7:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(73u+r7),6671050u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=6670947u;goto out_flags;}goto L65ca63;}
L65cad1:steps+=5;
{u32 x=LD(u32,4,r4,6671057u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6671058u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6671059u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6671060u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6671061u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65cae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6671072u:goto L65cae0;
case 6671081u:goto L65cae9;
case 6671088u:goto L65caf0;
case 6671099u:goto L65cafb;
default:goto out_flags;}
L65cae0:steps+=3;
r1=LD(u32,4,(8u+r0),6671072u);
{u32 x=LD(u8,1,(73u+r1),6671075u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65cafb;
L65cae9:steps+=1;
r4=(0u+r4);
L65caf0:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),6671090u);
{u32 x=LD(u8,1,(73u+r1),6671093u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6671088u;goto out_flags;}goto L65caf0;}
L65cafb:steps+=1;
{pc=LD(u32,4,r4,6671099u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65cb00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6671104u:goto L65cb00;
case 6671114u:goto L65cb0a;
case 6671133u:goto L65cb1d;
case 6671137u:goto L65cb21;
case 6671142u:goto L65cb26;
case 6671150u:goto L65cb2e;
case 6671154u:goto L65cb32;
case 6671158u:goto L65cb36;
case 6671163u:goto L65cb3b;
case 6671172u:goto L65cb44;
case 6671177u:goto L65cb49;
case 6671181u:goto L65cb4d;
case 6671185u:goto L65cb51;
case 6671190u:goto L65cb56;
case 6671200u:goto L65cb60;
case 6671213u:goto L65cb6d;
case 6671217u:goto L65cb71;
case 6671219u:goto L65cb73;
case 6671223u:goto L65cb77;
case 6671227u:goto L65cb7b;
case 6671232u:goto L65cb80;
case 6671238u:goto L65cb86;
case 6671242u:goto L65cb8a;
case 6671246u:goto L65cb8e;
case 6671251u:goto L65cb93;
case 6671254u:goto L65cb96;
case 6671262u:goto L65cb9e;
case 6671281u:goto L65cbb1;
case 6671290u:goto L65cbba;
case 6671293u:goto L65cbbd;
case 6671308u:goto L65cbcc;
case 6671321u:goto L65cbd9;
case 6671324u:goto L65cbdc;
case 6671335u:goto L65cbe7;
case 6671348u:goto L65cbf4;
case 6671351u:goto L65cbf7;
case 6671358u:goto L65cbfe;
case 6671362u:goto L65cc02;
case 6671367u:goto L65cc07;
case 6671377u:goto L65cc11;
case 6671383u:goto L65cc17;
case 6671386u:goto L65cc1a;
case 6671410u:goto L65cc32;
case 6671417u:goto L65cc39;
case 6671422u:goto L65cc3e;
case 6671428u:goto L65cc44;
case 6671433u:goto L65cc49;
case 6671443u:goto L65cc53;
case 6671450u:goto L65cc5a;
case 6671462u:goto L65cc66;
case 6671465u:goto L65cc69;
case 6671473u:goto L65cc71;
case 6671478u:goto L65cc76;
case 6671484u:goto L65cc7c;
case 6671489u:goto L65cc81;
case 6671503u:goto L65cc8f;
case 6671515u:goto L65cc9b;
case 6671518u:goto L65cc9e;
case 6671531u:goto L65ccab;
case 6671540u:goto L65ccb4;
case 6671552u:goto L65ccc0;
case 6671572u:goto L65ccd4;
case 6671581u:goto L65ccdd;
case 6671584u:goto L65cce0;
case 6671601u:goto L65ccf1;
case 6671612u:goto L65ccfc;
case 6671615u:goto L65ccff;
case 6671621u:goto L65cd05;
case 6671634u:goto L65cd12;
case 6671637u:goto L65cd15;
default:goto out_flags;}
L65cb00:steps+=11;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(4u+r6),6671107u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6671110u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6671111u);r4=p;}
r5=LD(u32,4,(28u+r4),6671112u);
{u32 x=r5,y=(LD(u32,4,(24u+r4),6671116u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6671122u);r4=p;}
ST(u32,4,(16u+r4),r5,6671123u);
ST(u32,4,(20u+r4),r5,6671127u);
if(!zf)goto L65cb21;
goto L65cb1d;
L65cb0a:steps+=7;
{u32 x=((r0>>0)&255u),y=(28u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r5,y=(LD(u32,4,(24u+r4),6671116u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6671122u);r4=p;}
ST(u32,4,(16u+r4),r5,6671123u);
ST(u32,4,(20u+r4),r5,6671127u);
if(!zf)goto L65cb21;
L65cb1d:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L65cb26;
L65cb21:steps+=2;
r3=LD(u32,4,(12u+r6),6671137u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L65cb26:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65cd15;
L65cb2e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65cb36;
L65cb32:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L65cb3b;
L65cb36:steps+=2;
r1=LD(u32,4,(8u+r6),6671158u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L65cb3b:steps+=4;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65cb49;
L65cb44:steps+=1;
{u32 t=4671248u,p=r4-4;ST(u32,4,p,6671177u,6671172u);r4=p;pc=t;goto out;}
L65cb49:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65cb51;
L65cb4d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L65cb56;
L65cb51:steps+=2;
r1=LD(u32,4,(8u+r6),6671185u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L65cb56:steps+=3;
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65cc32;
L65cb60:steps+=6;
r1=r3;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65cb71;
L65cb6d:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L65cb73;
L65cb71:steps+=1;
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L65cb73:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65cb7b;
L65cb77:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L65cb80;
L65cb7b:steps+=2;
r1=LD(u32,4,(8u+r6),6671227u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L65cb80:steps+=3;
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65cb96;
L65cb86:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65cb8e;
L65cb8a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L65cb93;
L65cb8e:steps+=2;
r1=LD(u32,4,(8u+r6),6671246u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L65cb93:steps+=1;
r3=(0u+r1+(r5<<0));
L65cb96:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6671254u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6671256u);r4=p;}
{u32 t=4202272u,p=r4-4;ST(u32,4,p,6671262u,6671257u);r4=p;pc=t;goto out;}
L65cb9e:steps+=7;
r1=LD(u32,4,(4u+r6),6671262u);
r7=r0;
r0=LD(u32,4,(52u+r4),6671267u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=(0u+r0+(r7<<0));
if(zf)goto L65cbbd;
L65cbb1:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6671281u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6671282u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6671283u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6671284u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,6671290u,6671285u);r4=p;pc=t;goto out;}
L65cbba:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65cbbd:steps+=5;
r0=LD(u32,4,(16u+r4),6671293u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r0+(r5<<0));
ST(u32,4,(32u+r4),r1,6671302u);
if((cf|zf))goto L65cbdc;
L65cbcc:steps+=6;
r2=LD(u32,4,(28u+r4),6671308u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6671312u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6671313u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6671314u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6671315u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,6671321u,6671316u);r4=p;pc=t;goto out;}
L65cbd9:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65cbdc:steps+=4;
r0=LD(u32,4,(8u+r6),6671324u);
r1=LD(u32,4,(44u+r4),6671327u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L65cbf7;
L65cbe7:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6671335u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6671336u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6671337u);r4=p;}
r0=LD(u32,4,(44u+r4),6671338u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6671342u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,6671348u,6671343u);r4=p;pc=t;goto out;}
L65cbf4:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65cbf7:steps+=3;
r1=LD(u32,4,(4u+r6),6671351u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65cc02;
L65cbfe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L65cc07;
L65cc02:steps+=2;
r0=LD(u32,4,(8u+r6),6671362u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L65cc07:steps+=4;
r5=LD(u32,4,(20u+r4),6671367u);
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65cc1a;
L65cc11:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6671377u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6671383u,6671378u);r4=p;pc=t;goto out;}
L65cc17:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65cc1a:steps+=10;
r1=(0u+r7+(r3<<0));
r2=(0u+r7+(r5<<0));
ST(u32,4,(12u+r6),r1,6671392u);
ST(u32,4,(8u+r6),r2,6671395u);
ST(u32,4,(4u+r6),r7,6671398u);
{u32 x=LD(u32,4,r4,6671401u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6671402u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6671403u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6671407u);r4+=24;goto out;}
L65cc32:steps+=3;
r7=LD(u32,4,(8u+r6),6671410u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L65cc3e;
L65cc39:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6671422u,6671417u);r4=p;pc=t;goto out;}
L65cc3e:steps+=2;
{u32 x=r6,y=(LD(u32,4,(40u+r4),6671422u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65cc49;
L65cc44:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6671433u,6671428u);r4=p;pc=t;goto out;}
L65cc49:steps+=4;
r3=LD(u32,4,(44u+r4),6671433u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65ccc0;
L65cc53:steps+=3;
r0=LD(u32,4,(8u+r6),6671443u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L65cc69;
L65cc5a:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6671450u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6671451u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6671452u);r4=p;}
r0=(0u+r3+(r5<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6671456u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,6671462u,6671457u);r4=p;pc=t;goto out;}
L65cc66:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65cc69:steps+=3;
r7=LD(u32,4,(8u+r6),6671465u);
{u32 x=LD(u32,4,(4u+r6),6671468u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L65cc76;
L65cc71:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6671478u,6671473u);r4=p;pc=t;goto out;}
L65cc76:steps+=2;
{u32 x=r6,y=(LD(u32,4,(40u+r4),6671478u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65cc81;
L65cc7c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6671489u,6671484u);r4=p;pc=t;goto out;}
L65cc81:steps+=5;
r0=LD(u32,4,(32u+r4),6671489u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(28u+r4),6671495u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L65cc9e;
L65cc8f:steps+=6;
r1=LD(u32,4,(8u+r6),6671503u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6671506u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6671507u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6671508u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6671509u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,6671515u,6671510u);r4=p;pc=t;goto out;}
L65cc9b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65cc9e:steps+=5;
r0=LD(u32,4,(28u+r4),6671518u);
{u32 x=LD(u32,4,(8u+r6),6671522u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6671522u);}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L65cd15;
L65ccab:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6671531u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6671532u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6671533u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6671534u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,6671540u,6671535u);r4=p;pc=t;goto out;}
L65ccb4:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6671543u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6671544u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6671545u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6671549u);r4+=24;goto out;}
L65ccc0:steps+=8;
r7=LD(u32,4,(8u+r6),6671552u);
r1=r7;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(0u+r0+(r7<<0));
ST(u32,4,(32u+r4),r2,6671566u);
if(zf)goto L65cce0;
L65ccd4:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6671572u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6671573u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6671574u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6671575u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,6671581u,6671576u);r4=p;pc=t;goto out;}
L65ccdd:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65cce0:steps+=7;
r0=LD(u32,4,(32u+r4),6671584u);
ST(u32,4,(8u+r6),r0,6671588u);
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L65ccff;
L65ccf1:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6671601u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6671602u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6671603u);r4=p;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6671606u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,6671612u,6671607u);r4=p;pc=t;goto out;}
L65ccfc:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65ccff:steps+=3;
r0=r5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L65cd15;
L65cd05:steps+=6;
r1=LD(u32,4,(28u+r4),6671621u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6671625u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6671626u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6671627u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6671628u);r4=p;}
{u32 t=6896495u,p=r4-4;ST(u32,4,p,6671634u,6671629u);r4=p;pc=t;goto out;}
L65cd12:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L65cd15:steps+=5;
{u32 x=LD(u32,4,r4,6671637u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6671638u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6671639u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6671643u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65cd20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6671648u:goto L65cd20;
case 6671658u:goto L65cd2a;
case 6671670u:goto L65cd36;
case 6671691u:goto L65cd4b;
case 6671720u:goto L65cd68;
case 6671729u:goto L65cd71;
case 6671737u:goto L65cd79;
case 6671753u:goto L65cd89;
default:goto out_flags;}
L65cd20:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6671648u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6671649u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6671650u);r4=p;}
r0=r6;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6671658u,6671653u);r4=p;pc=t;goto out;}
L65cd2a:steps+=4;
r1=LD(u32,4,(16u+r4),6671658u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6671662u);r4=p;}
r0=r6;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6671670u,6671665u);r4=p;pc=t;goto out;}
L65cd36:steps+=8;
r7=LD(u32,4,(8u+r6),6671670u);
r0=LD(u32,4,(4294967256u+r7),6671673u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6671676u);r4=p;}
r2=(4294967264u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6671681u);r4=p;}
r3=(4294967256u+r7);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6671685u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6671691u,6671686u);r4=p;pc=t;goto out;}
L65cd4b:steps+=10;
r1=LD(u32,4,(4294967280u+r7),6671691u);
ST(u32,4,(0u+r0),r1,6671694u);
r2=LD(u32,4,(4294967288u+r7),6671696u);
ST(u32,4,(8u+r0),r2,6671699u);
r1=LD(u32,4,(4294967292u+r7),6671702u);
ST(u32,4,(12u+r0),r1,6671705u);
r0=LD(u32,4,(8u+r6),6671708u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6671714u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L65cd89;
L65cd68:steps+=3;
r2=LD(u32,4,(4294967288u+r0),6671720u);
{u32 x=LD(u8,1,(5u+r2),6671723u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65cd89;
L65cd71:steps+=3;
r0=LD(u32,4,(0u+r3),6671729u);
{u32 x=LD(u8,1,(5u+r0),6671731u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65cd89;
L65cd79:steps+=5;
r1=LD(u32,4,(16u+r6),6671737u);
{u32 x=LD(u8,1,(5u+r0),6671740u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,6671740u);}
r2=LD(u32,4,(36u+r1),6671744u);
ST(u32,4,(28u+r0),r2,6671747u);
ST(u32,4,(36u+r1),r0,6671750u);
L65cd89:steps+=4;
{u32 x=LD(u32,4,(8u+r6),6671753u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6671753u);}
{u32 x=LD(u32,4,r4,6671757u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6671758u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6671759u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65cd90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6671760u:goto L65cd90;
case 6671769u:goto L65cd99;
case 6671807u:goto L65cdbf;
case 6671836u:goto L65cddc;
case 6671845u:goto L65cde5;
case 6671854u:goto L65cdee;
case 6671870u:goto L65cdfe;
default:goto out_flags;}
L65cd90:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6671760u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6671761u);r4=p;}
r0=r6;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6671769u,6671764u);r4=p;pc=t;goto out;}
L65cd99:steps+=12;
r0=LD(u32,4,(8u+r6),6671769u);
r1=LD(u32,4,(12u+r4),6671772u);
ST(u32,4,(0u+r0),4u,6671776u);
ST(u32,4,(8u+r0),r1,6671782u);
{u32 x=LD(u32,4,(8u+r6),6671785u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6671785u);}
r7=LD(u32,4,(8u+r6),6671789u);
r0=LD(u32,4,(4294967256u+r7),6671792u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6671795u);r4=p;}
r2=(4294967264u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6671800u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6671801u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6671807u,6671802u);r4=p;pc=t;goto out;}
L65cdbf:steps+=10;
r1=LD(u32,4,(4294967280u+r7),6671807u);
ST(u32,4,(0u+r0),r1,6671810u);
r2=LD(u32,4,(4294967288u+r7),6671812u);
ST(u32,4,(8u+r0),r2,6671815u);
r1=LD(u32,4,(4294967292u+r7),6671818u);
ST(u32,4,(12u+r0),r1,6671821u);
r0=LD(u32,4,(8u+r6),6671824u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6671830u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L65cdfe;
L65cddc:steps+=3;
r2=LD(u32,4,(4294967288u+r0),6671836u);
{u32 x=LD(u8,1,(5u+r2),6671839u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65cdfe;
L65cde5:steps+=3;
r7=LD(u32,4,(4294967256u+r7),6671845u);
{u32 x=LD(u8,1,(5u+r7),6671848u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65cdfe;
L65cdee:steps+=5;
r0=LD(u32,4,(16u+r6),6671854u);
{u32 x=LD(u8,1,(5u+r7),6671857u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r7),z,6671857u);}
r1=LD(u32,4,(36u+r0),6671861u);
ST(u32,4,(28u+r7),r1,6671864u);
ST(u32,4,(36u+r0),r7,6671867u);
L65cdfe:steps+=3;
{u32 x=LD(u32,4,(8u+r6),6671870u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6671870u);}
{u32 x=LD(u32,4,r4,6671874u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6671875u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65ce10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6671888u:goto L65ce10;
case 6671927u:goto L65ce37;
case 6671931u:goto L65ce3b;
case 6671936u:goto L65ce40;
case 6671946u:goto L65ce4a;
case 6671950u:goto L65ce4e;
case 6671954u:goto L65ce52;
case 6671959u:goto L65ce57;
case 6671967u:goto L65ce5f;
case 6671974u:goto L65ce66;
case 6671978u:goto L65ce6a;
case 6671986u:goto L65ce72;
case 6671988u:goto L65ce74;
case 6671999u:goto L65ce7f;
case 6672004u:goto L65ce84;
case 6672008u:goto L65ce88;
case 6672023u:goto L65ce97;
case 6672027u:goto L65ce9b;
case 6672035u:goto L65cea3;
case 6672039u:goto L65cea7;
case 6672044u:goto L65ceac;
case 6672053u:goto L65ceb5;
case 6672057u:goto L65ceb9;
case 6672065u:goto L65cec1;
case 6672069u:goto L65cec5;
case 6672074u:goto L65ceca;
case 6672083u:goto L65ced3;
case 6672087u:goto L65ced7;
case 6672092u:goto L65cedc;
case 6672094u:goto L65cede;
case 6672099u:goto L65cee3;
case 6672112u:goto L65cef0;
case 6672120u:goto L65cef8;
case 6672133u:goto L65cf05;
case 6672155u:goto L65cf1b;
case 6672159u:goto L65cf1f;
case 6672171u:goto L65cf2b;
case 6672179u:goto L65cf33;
case 6672188u:goto L65cf3c;
case 6672205u:goto L65cf4d;
case 6672216u:goto L65cf58;
case 6672222u:goto L65cf5e;
case 6672227u:goto L65cf63;
case 6672235u:goto L65cf6b;
case 6672242u:goto L65cf72;
case 6672246u:goto L65cf76;
case 6672254u:goto L65cf7e;
case 6672256u:goto L65cf80;
case 6672267u:goto L65cf8b;
case 6672272u:goto L65cf90;
case 6672276u:goto L65cf94;
case 6672302u:goto L65cfae;
case 6672316u:goto L65cfbc;
case 6672323u:goto L65cfc3;
case 6672337u:goto L65cfd1;
case 6672344u:goto L65cfd8;
case 6672354u:goto L65cfe2;
case 6672359u:goto L65cfe7;
case 6672374u:goto L65cff6;
case 6672388u:goto L65d004;
case 6672405u:goto L65d015;
case 6672423u:goto L65d027;
case 6672441u:goto L65d039;
case 6672459u:goto L65d04b;
case 6672467u:goto L65d053;
case 6672484u:goto L65d064;
case 6672492u:goto L65d06c;
case 6672509u:goto L65d07d;
case 6672517u:goto L65d085;
case 6672534u:goto L65d096;
case 6672552u:goto L65d0a8;
case 6672557u:goto L65d0ad;
case 6672571u:goto L65d0bb;
case 6672613u:goto L65d0e5;
case 6672642u:goto L65d102;
case 6672651u:goto L65d10b;
case 6672660u:goto L65d114;
case 6672676u:goto L65d124;
case 6672679u:goto L65d127;
case 6672700u:goto L65d13c;
case 6672705u:goto L65d141;
case 6672719u:goto L65d14f;
case 6672729u:goto L65d159;
case 6672739u:goto L65d163;
default:goto out_flags;}
L65ce10:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6671888u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(124u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6671897u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(120u+r4),r0,6671904u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6671908u);r4=p;}
r3=LD(u32,4,(8u+r5),6671909u);
r0=LD(u32,4,(12u+r3),6671912u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6671915u);r4=p;}
r6=(16u+r0);
r0=LD(u32,4,(8u+r3),6671919u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6671924u);r4=p;}
if(!cf)goto L65ce40;
L65ce37:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65ce40;
L65ce3b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6671931u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L65ce4a;
L65ce40:steps+=2;
ST(u32,4,(12u+r4),7422840u,6671936u);
goto L65ce9b;
L65ce4a:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65ce88;
L65ce4e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65ce88;
L65ce52:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6671954u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ce5f;
L65ce57:steps+=3;
r6=LD(u32,4,(8u+r6),6671959u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L65ce84;
L65ce5f:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6671974u,6671969u);r4=p;pc=t;goto out;}
L65ce66:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65ce72;
L65ce6a:steps+=3;
r6=LD(u32,4,(8u+r6),6671978u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L65ce74;
L65ce72:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L65ce74:steps+=4;
r0=LD(u32,4,(16u+r3),6671988u);
r1=LD(u32,4,(60u+r0),6671991u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6671994u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65ce84;
L65ce7f:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6672004u,6671999u);r4=p;pc=t;goto out;}
L65ce84:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65ce97;
L65ce88:steps+=5;
r2=LD(u32,4,(7244580u),6672008u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6672014u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6672015u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6672017u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6672023u,6672018u);r4=p;pc=t;goto out;}
L65ce97:steps+=1;
ST(u32,4,(12u+r4),r6,6672023u);
L65ce9b:steps+=3;
r0=LD(u32,4,(12u+r3),6672027u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),6672030u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65cf1f;
L65cea3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65cf1f;
L65cea7:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6672039u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65ceb9;
L65ceac:steps+=2;
r7=(16u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,6672053u,6672048u);r4=p;pc=t;goto out;}
L65ceb5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65cf1f;
L65ceb9:steps+=3;
r0=LD(u32,4,(12u+r3),6672057u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),6672060u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65cedc;
L65cec1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65cedc;
L65cec5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6672069u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65ced7;
L65ceca:steps+=2;
r7=(16u+r4);
{u32 t=6791088u,p=r4-4;ST(u32,4,p,6672083u,6672078u);r4=p;pc=t;goto out;}
L65ced3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65cedc;
L65ced7:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=6672087u;if(X->exec(X->cpu,3,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6672087u;}LOAD_REGS;LOAD_FLAGS;
goto L65cede;
L65cedc:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6672092u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6672092u;}LOAD_REGS;LOAD_FLAGS;
L65cede:steps+=1;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6672099u,6672094u);r4=p;pc=t;goto out;}
L65cee3:steps+=4;
r7=(32u+r4);
r1=r0;
r2=r3;
{u32 t=6654208u,p=r4-4;ST(u32,4,p,6672112u,6672107u);r4=p;pc=t;goto out;}
L65cef0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65cfae;
L65cef8:steps+=3;
r0=LD(u32,4,(8u+r3),6672120u);
ST(u32,4,(0u+r0),0u,6672123u);
{u32 x=LD(u32,4,(8u+r3),6672129u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6672129u);}
L65cf05:steps+=7;
r1=LD(u32,4,(132u+r4),6672133u);
{u32 x=LD(u32,4,r4,6672140u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6672141u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6672142u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6672155u,6672150u);r4=p;pc=t;goto out;}
L65cf1b:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6672157u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6672158u);r4+=4;goto out;}
L65cf1f:steps+=3;
r0=LD(u32,4,(12u+r3),6672159u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),6672162u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65d141;
L65cf2b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d141;
L65cf33:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6672179u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65d141;
L65cf3c:steps+=5;
r1=LD(u32,4,(12u+r4),6672188u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6672192u);r4=p;}
{u32 x=7422848u,p=r4-4;ST(u32,4,p,x,6672193u);r4=p;}
r0=r3;
{u32 t=6650432u,p=r4-4;ST(u32,4,p,6672205u,6672200u);r4=p;pc=t;goto out;}
L65cf4d:steps+=4;
r6=LD(u32,4,(8u+r3),6672205u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L65cf5e;
L65cf58:steps+=2;
ST(u32,4,(12u+r4),r6,6672216u);
goto L65cf94;
L65cf5e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6672222u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65cf6b;
L65cf63:steps+=3;
r6=LD(u32,4,(8u+r6),6672227u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L65cf90;
L65cf6b:steps+=2;
r7=r3;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6672242u,6672237u);r4=p;pc=t;goto out;}
L65cf72:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65cf7e;
L65cf76:steps+=3;
r6=LD(u32,4,(8u+r6),6672246u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L65cf80;
L65cf7e:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L65cf80:steps+=4;
r0=LD(u32,4,(16u+r3),6672256u);
r2=LD(u32,4,(60u+r0),6672259u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),6672262u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L65cf90;
L65cf8b:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6672272u,6672267u);r4=p;pc=t;goto out;}
L65cf90:steps+=1;
ST(u32,4,(12u+r4),r6,6672272u);
L65cf94:steps+=9;
r0=LD(u32,4,(12u+r3),6672276u);
r2=LD(u32,4,(0u+r0),6672279u);
r1=LD(u32,4,(8u+r3),6672281u);
ST(u32,4,(0u+r1),r2,6672284u);
r2=LD(u32,4,(8u+r0),6672286u);
ST(u32,4,(8u+r1),r2,6672289u);
r0=LD(u32,4,(12u+r0),6672292u);
ST(u32,4,(12u+r1),r0,6672295u);
{u32 x=LD(u32,4,(8u+r3),6672298u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6672298u);}
L65cfae:steps+=4;
r6=LD(u32,4,(12u+r4),6672302u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6672306u);r4=p;}
r0=(36u+r4);
{u32 t=6655408u,p=r4-4;ST(u32,4,p,6672316u,6672311u);r4=p;pc=t;goto out;}
L65cfbc:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65cfd1;
L65cfc3:steps+=4;
{u32 x=7422880u,p=r4-4;ST(u32,4,p,x,6672323u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6672328u);r4=p;}
r1=r3;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6672337u,6672332u);r4=p;pc=t;goto out;}
L65cfd1:steps+=2;
r0=r3;
{u32 t=6650976u,p=r4-4;ST(u32,4,p,6672344u,6672339u);r4=p;pc=t;goto out;}
L65cfd8:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r6),6672344u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6672133u;goto out_flags;}goto L65cf05;}
L65cfe2:steps+=1;
r7=4294967264u;
L65cfe7:steps+=4;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(4294967213u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(34u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L65d127;
L65cff6:steps+=2;
r1=LD(u8,1,(6672744u+r0),6672374u);
{pc=LD(u32,4,(6672720u+(r1<<2)),6672381u);if(steps>=X->end)goto out_flags;goto dispatch;}
L65d004:steps+=5;
r2=LD(u32,4,(48u+r4),6672388u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6672392u);r4=p;}
r0=7422896u;
r6=r3;
{u32 t=6671648u,p=r4-4;ST(u32,4,p,6672405u,6672400u);r4=p;pc=t;goto out;}
L65d015:steps+=5;
r0=(68u+r4);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6672412u);r4=p;}
r0=7422904u;
{u32 t=6671648u,p=r4-4;ST(u32,4,p,6672423u,6672418u);r4=p;pc=t;goto out;}
L65d027:steps+=5;
r1=LD(u32,4,(64u+r4),6672423u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6672430u);r4=p;}
r0=7422916u;
{u32 t=6671760u,p=r4-4;ST(u32,4,p,6672441u,6672436u);r4=p;pc=t;goto out;}
L65d039:steps+=5;
r2=LD(u32,4,(48u+r4),6672441u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6672448u);r4=p;}
r0=7422928u;
{u32 t=6671648u,p=r4-4;ST(u32,4,p,6672459u,6672454u);r4=p;pc=t;goto out;}
L65d04b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L65d127;
L65d053:steps+=5;
r0=LD(u32,4,(52u+r4),6672467u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6672471u);r4=p;}
r0=7422936u;
r6=r3;
{u32 t=6671760u,p=r4-4;ST(u32,4,p,6672484u,6672479u);r4=p;pc=t;goto out;}
L65d064:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L65d127;
L65d06c:steps+=5;
r1=LD(u32,4,(56u+r4),6672492u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6672496u);r4=p;}
r0=7422948u;
r6=r3;
{u32 t=6671760u,p=r4-4;ST(u32,4,p,6672509u,6672504u);r4=p;pc=t;goto out;}
L65d07d:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L65d127;
L65d085:steps+=5;
r2=LD(u32,4,(36u+r4),6672517u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6672521u);r4=p;}
r0=7315104u;
r6=r3;
{u32 t=6671648u,p=r4-4;ST(u32,4,p,6672534u,6672529u);r4=p;pc=t;goto out;}
L65d096:steps+=5;
r0=LD(u32,4,(44u+r4),6672534u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6672541u);r4=p;}
r0=7422956u;
{u32 t=6671648u,p=r4-4;ST(u32,4,p,6672552u,6672547u);r4=p;pc=t;goto out;}
L65d0a8:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L65d127;
L65d0ad:steps+=4;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6672557u);r4=p;}
{u32 x=7422968u,p=r4-4;ST(u32,4,p,x,6672559u);r4=p;}
r0=r3;
{u32 t=6650272u,p=r4-4;ST(u32,4,p,6672571u,6672566u);r4=p;pc=t;goto out;}
L65d0bb:steps+=15;
r0=LD(u32,4,(8u+r3),6672571u);
r1=LD(u32,4,(4294967248u+r0),6672574u);
ST(u32,4,(0u+r0),r1,6672577u);
r2=LD(u32,4,(4294967256u+r0),6672579u);
ST(u32,4,(8u+r0),r2,6672582u);
r1=LD(u32,4,(4294967260u+r0),6672585u);
ST(u32,4,(12u+r0),r1,6672588u);
{u32 x=LD(u32,4,(8u+r3),6672591u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6672591u);}
r6=LD(u32,4,(8u+r3),6672595u);
r0=LD(u32,4,(4294967256u+r6),6672598u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6672601u);r4=p;}
r2=(4294967264u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6672606u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6672607u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6672613u,6672608u);r4=p;pc=t;goto out;}
L65d0e5:steps+=10;
r1=LD(u32,4,(4294967280u+r6),6672613u);
ST(u32,4,(0u+r0),r1,6672616u);
r2=LD(u32,4,(4294967288u+r6),6672618u);
ST(u32,4,(8u+r0),r2,6672621u);
r1=LD(u32,4,(4294967292u+r6),6672624u);
ST(u32,4,(12u+r0),r1,6672627u);
r0=LD(u32,4,(8u+r3),6672630u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6672636u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L65d124;
L65d102:steps+=3;
r2=LD(u32,4,(4294967288u+r0),6672642u);
{u32 x=LD(u8,1,(5u+r2),6672645u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d124;
L65d10b:steps+=3;
r6=LD(u32,4,(4294967256u+r6),6672651u);
{u32 x=LD(u8,1,(5u+r6),6672654u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d124;
L65d114:steps+=5;
r0=LD(u32,4,(16u+r3),6672660u);
{u32 x=LD(u8,1,(5u+r6),6672663u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r6),z,6672663u);}
r1=LD(u32,4,(36u+r0),6672667u);
ST(u32,4,(28u+r6),r1,6672670u);
ST(u32,4,(36u+r0),r6,6672673u);
L65d124:steps+=1;
{u32 x=LD(u32,4,(8u+r3),6672676u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6672676u);}
L65d127:steps+=6;
r0=LD(u32,4,(12u+r4),6672679u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,6672686u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6672690u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6672359u;goto out_flags;}goto L65cfe7;}
L65d13c:steps+=1;
{if(steps>=X->end){pc=6672133u;goto out_flags;}goto L65cf05;}
L65d141:steps+=4;
{u32 x=7422852u,p=r4-4;ST(u32,4,p,x,6672705u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6672710u);r4=p;}
r1=r3;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6672719u,6672714u);r4=p;pc=t;goto out;}
L65d14f:steps+=3;

{u32 x=((r0>>0)&255u),y=(208u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
X->fpc=6672722u;X->fault=2;goto fault;
L65d159:steps+=3;
{u32 k=(1u)&31;if(k){u32 x=LD(u8,1,(0u+r5),6672729u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r5),z,6672729u);}}
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
X->fpc=6672734u;X->fault=2;goto fault;
L65d163:steps+=10;
{u32 x=LD(u8,1,(0u+r7),6672739u),y=(((r0>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r7),z,6672739u);}
{u32 k=(1u)&31;if(k){u32 x=LD(u32,4,(0u+r5),6672741u);u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r5),z,6672741u);}}
{u32 x=LD(u8,1,(84215045u),6672744u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(84215045u),z,6672744u);}
{u32 x=r0,y=(84215045u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(84215045u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(83952901u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(33883397u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(84215043u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3422815493u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
X->fpc=6672780u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65d190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6672784u:goto L65d190;
case 6672824u:goto L65d1b8;
case 6672828u:goto L65d1bc;
case 6672833u:goto L65d1c1;
case 6672842u:goto L65d1ca;
case 6672846u:goto L65d1ce;
case 6672853u:goto L65d1d5;
case 6672861u:goto L65d1dd;
case 6672865u:goto L65d1e1;
case 6672870u:goto L65d1e6;
case 6672879u:goto L65d1ef;
case 6672883u:goto L65d1f3;
case 6672897u:goto L65d201;
case 6672901u:goto L65d205;
case 6672914u:goto L65d212;
case 6672918u:goto L65d216;
case 6672932u:goto L65d224;
case 6672943u:goto L65d22f;
case 6672947u:goto L65d233;
case 6672952u:goto L65d238;
case 6672961u:goto L65d241;
case 6672965u:goto L65d245;
case 6672972u:goto L65d24c;
case 6672983u:goto L65d257;
case 6672987u:goto L65d25b;
case 6672992u:goto L65d260;
case 6673001u:goto L65d269;
case 6673005u:goto L65d26d;
case 6673020u:goto L65d27c;
case 6673024u:goto L65d280;
case 6673037u:goto L65d28d;
case 6673041u:goto L65d291;
case 6673049u:goto L65d299;
case 6673079u:goto L65d2b7;
case 6673093u:goto L65d2c5;
case 6673114u:goto L65d2da;
default:goto out_flags;}
L65d190:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6672784u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6672796u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(136u+r4),r0,6672803u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6672810u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6672811u);r4=p;}
r6=LD(u32,4,(8u+r5),6672812u);
r0=LD(u32,4,(12u+r6),6672815u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6672818u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6672821u);r4=p;}
if(!cf)goto L65d201;
L65d1b8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d201;
L65d1bc:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6672828u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d1ce;
L65d1c1:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6672842u,6672837u);r4=p;pc=t;goto out;}
L65d1ca:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d201;
L65d1ce:steps+=3;
r3=LD(u32,4,(8u+r0),6672846u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65d205;
L65d1d5:steps+=3;
r0=LD(u32,4,(12u+r6),6672853u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6672856u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65d1f3;
L65d1dd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d1f3;
L65d1e1:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6672865u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d205;
L65d1e6:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6672879u,6672874u);r4=p;pc=t;goto out;}
L65d1ef:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65d205;
L65d1f3:steps+=5;
r0=LD(u32,4,(7244576u),6672883u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6672888u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6672889u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6672891u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6672897u,6672892u);r4=p;pc=t;goto out;}
L65d201:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6672853u;goto out_flags;}goto L65d1d5;}
L65d205:steps+=4;
r7=(48u+r4);
r1=r3;
r2=r6;
{u32 t=6654208u,p=r4-4;ST(u32,4,p,6672914u,6672909u);r4=p;pc=t;goto out;}
L65d212:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65d224;
L65d216:steps+=4;
{u32 x=7422976u,p=r4-4;ST(u32,4,p,x,6672918u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6672923u);r4=p;}
r1=r6;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6672932u,6672927u);r4=p;pc=t;goto out;}
L65d224:steps+=4;
r0=LD(u32,4,(12u+r6),6672932u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6672938u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65d27c;
L65d22f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d27c;
L65d233:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6672947u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d245;
L65d238:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6672961u,6672956u);r4=p;pc=t;goto out;}
L65d241:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d27c;
L65d245:steps+=3;
r3=LD(u32,4,(8u+r0),6672965u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65d280;
L65d24c:steps+=4;
r0=LD(u32,4,(12u+r6),6672972u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6672978u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65d26d;
L65d257:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d26d;
L65d25b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6672987u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d280;
L65d260:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6673001u,6672996u);r4=p;pc=t;goto out;}
L65d269:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65d280;
L65d26d:steps+=5;
r1=LD(u32,4,(7244576u),6673005u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6673011u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6673012u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6673014u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6673020u,6673015u);r4=p;pc=t;goto out;}
L65d27c:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6672972u;goto out_flags;}goto L65d24c;}
L65d280:steps+=4;
r1=r3;
r0=(48u+r4);
r7=r6;
{u32 t=6654320u,p=r4-4;ST(u32,4,p,6673037u,6673032u);r4=p;pc=t;goto out;}
L65d28d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d2b7;
L65d291:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6673041u);r4=p;}
r0=r6;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6673049u,6673044u);r4=p;pc=t;goto out;}
L65d299:steps+=10;
r0=LD(u32,4,(8u+r6),6673049u);
r2=LD(u32,4,(4294967264u+r0),6673052u);
ST(u32,4,(0u+r0),r2,6673055u);
r1=LD(u32,4,(4294967272u+r0),6673057u);
ST(u32,4,(8u+r0),r1,6673060u);
r2=LD(u32,4,(4294967276u+r0),6673063u);
ST(u32,4,(12u+r0),r2,6673066u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=2u;
goto L65d2c5;
L65d2b7:steps+=3;
r0=LD(u32,4,(8u+r6),6673079u);
ST(u32,4,(0u+r0),0u,6673082u);
r0=1u;
L65d2c5:steps+=7;
{u32 x=LD(u32,4,(8u+r6),6673093u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6673093u);}
r1=LD(u32,4,(148u+r4),6673097u);
{u32 x=LD(u32,4,r4,6673104u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6673105u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6673106u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6673114u,6673109u);r4=p;pc=t;goto out;}
L65d2da:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6673116u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6673117u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65d2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6673120u:goto L65d2e0;
case 6673160u:goto L65d308;
case 6673164u:goto L65d30c;
case 6673169u:goto L65d311;
case 6673178u:goto L65d31a;
case 6673182u:goto L65d31e;
case 6673189u:goto L65d325;
case 6673197u:goto L65d32d;
case 6673201u:goto L65d331;
case 6673206u:goto L65d336;
case 6673215u:goto L65d33f;
case 6673219u:goto L65d343;
case 6673233u:goto L65d351;
case 6673237u:goto L65d355;
case 6673250u:goto L65d362;
case 6673254u:goto L65d366;
case 6673268u:goto L65d374;
case 6673281u:goto L65d381;
case 6673285u:goto L65d385;
case 6673290u:goto L65d38a;
case 6673304u:goto L65d398;
case 6673311u:goto L65d39f;
case 6673315u:goto L65d3a3;
case 6673320u:goto L65d3a8;
case 6673329u:goto L65d3b1;
case 6673333u:goto L65d3b5;
case 6673340u:goto L65d3bc;
case 6673351u:goto L65d3c7;
case 6673355u:goto L65d3cb;
case 6673360u:goto L65d3d0;
case 6673369u:goto L65d3d9;
case 6673373u:goto L65d3dd;
case 6673388u:goto L65d3ec;
case 6673392u:goto L65d3f0;
case 6673404u:goto L65d3fc;
case 6673415u:goto L65d407;
case 6673440u:goto L65d420;
default:goto out_flags;}
L65d2e0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6673120u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6673132u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(136u+r4),r0,6673139u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6673146u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6673147u);r4=p;}
r6=LD(u32,4,(8u+r5),6673148u);
r0=LD(u32,4,(12u+r6),6673151u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6673154u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6673157u);r4=p;}
if(!cf)goto L65d351;
L65d308:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d351;
L65d30c:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6673164u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d31e;
L65d311:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6673178u,6673173u);r4=p;pc=t;goto out;}
L65d31a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d351;
L65d31e:steps+=3;
r3=LD(u32,4,(8u+r0),6673182u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65d355;
L65d325:steps+=3;
r0=LD(u32,4,(12u+r6),6673189u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),6673192u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65d343;
L65d32d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d343;
L65d331:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6673201u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d355;
L65d336:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6673215u,6673210u);r4=p;pc=t;goto out;}
L65d33f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65d355;
L65d343:steps+=5;
r0=LD(u32,4,(7244576u),6673219u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6673224u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6673225u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6673227u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6673233u,6673228u);r4=p;pc=t;goto out;}
L65d351:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6673189u;goto out_flags;}goto L65d325;}
L65d355:steps+=4;
r7=(48u+r4);
r1=r3;
r2=r6;
{u32 t=6654208u,p=r4-4;ST(u32,4,p,6673250u,6673245u);r4=p;pc=t;goto out;}
L65d362:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65d374;
L65d366:steps+=4;
{u32 x=7422976u,p=r4-4;ST(u32,4,p,x,6673254u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6673259u);r4=p;}
r1=r6;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6673268u,6673263u);r4=p;pc=t;goto out;}
L65d374:steps+=5;
r1=LD(u32,4,(12u+r6),6673268u);
r2=LD(u32,4,(8u+r6),6673271u);
r0=(32u+r1);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65d38a;
L65d381:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d38a;
L65d385:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6673285u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65d398;
L65d38a:steps+=4;
{u32 x=7422628u,p=r4-4;ST(u32,4,p,x,6673290u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6673295u);r4=p;}
r1=r6;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6673304u,6673299u);r4=p;pc=t;goto out;}
L65d398:steps+=3;
r0=(16u+r1);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65d3ec;
L65d39f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d3ec;
L65d3a3:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6673315u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d3b5;
L65d3a8:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6673329u,6673324u);r4=p;pc=t;goto out;}
L65d3b1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d3ec;
L65d3b5:steps+=3;
r3=LD(u32,4,(8u+r0),6673333u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65d3f0;
L65d3bc:steps+=4;
r0=LD(u32,4,(12u+r6),6673340u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6673346u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65d3dd;
L65d3c7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d3dd;
L65d3cb:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6673355u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d3f0;
L65d3d0:steps+=2;
r7=(32u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6673369u,6673364u);r4=p;pc=t;goto out;}
L65d3d9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65d3f0;
L65d3dd:steps+=5;
r1=LD(u32,4,(7244576u),6673373u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6673379u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6673380u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6673382u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6673388u,6673383u);r4=p;pc=t;goto out;}
L65d3ec:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6673340u;goto out_flags;}goto L65d3bc;}
L65d3f0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6673392u);r4=p;}
r0=r3;
r1=(52u+r4);
{u32 t=6654608u,p=r4-4;ST(u32,4,p,6673404u,6673399u);r4=p;pc=t;goto out;}
L65d3fc:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6673407u);r4=p;}
r0=r6;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6673415u,6673410u);r4=p;pc=t;goto out;}
L65d407:steps+=8;
r1=LD(u32,4,(152u+r4),6673415u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6673425u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6673426u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6673427u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6673440u,6673435u);r4=p;pc=t;goto out;}
L65d420:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6673442u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6673443u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65d430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6673456u:goto L65d430;
case 6673481u:goto L65d449;
case 6673485u:goto L65d44d;
case 6673490u:goto L65d452;
case 6673499u:goto L65d45b;
case 6673503u:goto L65d45f;
case 6673510u:goto L65d466;
case 6673521u:goto L65d471;
case 6673525u:goto L65d475;
case 6673530u:goto L65d47a;
case 6673539u:goto L65d483;
case 6673543u:goto L65d487;
case 6673557u:goto L65d495;
case 6673561u:goto L65d499;
case 6673571u:goto L65d4a3;
case 6673575u:goto L65d4a7;
case 6673582u:goto L65d4ae;
case 6673597u:goto L65d4bd;
case 6673601u:goto L65d4c1;
case 6673605u:goto L65d4c5;
case 6673610u:goto L65d4ca;
case 6673619u:goto L65d4d3;
case 6673628u:goto L65d4dc;
case 6673638u:goto L65d4e6;
case 6673643u:goto L65d4eb;
case 6673645u:goto L65d4ed;
case 6673650u:goto L65d4f2;
case 6673654u:goto L65d4f6;
case 6673662u:goto L65d4fe;
case 6673678u:goto L65d50e;
default:goto out_flags;}
L65d430:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6673456u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6673465u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6673466u);r4=p;}
r6=r0;
r0=LD(u32,4,(12u+r6),6673469u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6673475u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6673478u);r4=p;}
if(!cf)goto L65d495;
L65d449:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d495;
L65d44d:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6673485u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d45f;
L65d452:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6673499u,6673494u);r4=p;pc=t;goto out;}
L65d45b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d495;
L65d45f:steps+=3;
r3=LD(u32,4,(8u+r0),6673503u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65d499;
L65d466:steps+=4;
r0=LD(u32,4,(12u+r6),6673510u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),6673516u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65d487;
L65d471:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d487;
L65d475:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6673525u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d499;
L65d47a:steps+=2;
r7=(16u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6673539u,6673534u);r4=p;pc=t;goto out;}
L65d483:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65d499;
L65d487:steps+=5;
r0=LD(u32,4,(7244576u),6673543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6673548u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6673549u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6673551u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6673557u,6673552u);r4=p;pc=t;goto out;}
L65d495:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=6673510u;goto out_flags;}goto L65d466;}
L65d499:steps+=4;
r0=LD(u32,4,(12u+r6),6673561u);
r2=LD(u32,4,(8u+r6),6673564u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65d4ae;
L65d4a3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d4ae;
L65d4a7:steps+=3;
r1=LD(u32,4,(0u+r0),6673575u);
{u32 x=r1,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d4bd;
L65d4ae:steps+=5;
r1=LD(u32,4,(7244588u),6673582u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6673588u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6673589u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6673591u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6673597u,6673592u);r4=p;pc=t;goto out;}
L65d4bd:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65d4dc;
L65d4c1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d4dc;
L65d4c5:steps+=2;
{u32 x=r1,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65d4dc;
L65d4ca:steps+=3;
r2=LD(u32,4,(8u+r0),6673610u);
{u32 x=LD(u8,1,(6u+r2),6673613u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d4dc;
L65d4d3:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6673621u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6673622u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6673623u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6673626u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6673627u);r4+=4;goto out;}
L65d4dc:steps+=4;
{u32 x=LD(u32,4,(8u+r5),6673628u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
r7=r6;
if(zf)goto L65d4ed;
L65d4e6:steps+=1;
{u32 t=6652592u,p=r4-4;ST(u32,4,p,6673643u,6673638u);r4=p;pc=t;goto out;}
L65d4eb:steps+=1;
goto L65d4f2;
L65d4ed:steps+=1;
{u32 t=6652720u,p=r4-4;ST(u32,4,p,6673650u,6673645u);r4=p;pc=t;goto out;}
L65d4f2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6673619u;goto out_flags;}goto L65d4d3;}
L65d4f6:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6673654u);r4=p;}
r0=r6;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6673662u,6673657u);r4=p;pc=t;goto out;}
L65d4fe:steps+=5;
r7=LD(u32,4,(8u+r5),6673662u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6649088u,p=r4-4;ST(u32,4,p,6673678u,6673673u);r4=p;pc=t;goto out;}
L65d50e:steps+=7;
r0=(1u+r7);
{u32 x=LD(u32,4,r4,6673681u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6673682u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6673683u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6673686u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6673687u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65d520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6673696u:goto L65d520;
case 6673707u:goto L65d52b;
default:goto out_flags;}
L65d520:steps+=3;
r0=LD(u32,4,(4u+r4),6673696u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6673700u);r4=p;}
{u32 t=6673456u,p=r4-4;ST(u32,4,p,6673707u,6673702u);r4=p;pc=t;goto out;}
L65d52b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6673710u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65d530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6673712u:goto L65d530;
case 6673727u:goto L65d53f;
case 6673731u:goto L65d543;
case 6673736u:goto L65d548;
case 6673750u:goto L65d556;
default:goto out_flags;}
L65d530:steps+=5;
r0=LD(u32,4,(4u+r4),6673712u);
r2=LD(u32,4,(12u+r0),6673716u);
{u32 x=r2,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(8u+r0),6673722u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L65d548;
L65d53f:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L65d548;
L65d543:steps+=2;
{u32 x=LD(u32,4,(0u+r2),6673731u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65d556;
L65d548:steps+=4;
{u32 x=7422628u,p=r4-4;ST(u32,4,p,x,6673736u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6673741u);r4=p;}
r1=r0;
{u32 t=6657840u,p=r4-4;ST(u32,4,p,6673750u,6673745u);r4=p;pc=t;goto out;}
L65d556:steps+=2;
ST(u32,4,(4u+r4),0u,6673750u);
{pc=6673456u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f65d570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6673776u:goto L65d570;
case 6673831u:goto L65d5a7;
case 6673836u:goto L65d5ac;
case 6673841u:goto L65d5b1;
case 6673843u:goto L65d5b3;
case 6673854u:goto L65d5be;
case 6673862u:goto L65d5c6;
case 6673870u:goto L65d5ce;
case 6673904u:goto L65d5f0;
case 6673909u:goto L65d5f5;
case 6673929u:goto L65d609;
case 6673946u:goto L65d61a;
case 6673961u:goto L65d629;
case 6673967u:goto L65d62f;
case 6673985u:goto L65d641;
case 6673995u:goto L65d64b;
default:goto out_flags;}
L65d570:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6673776u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6673782u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6673783u);r4=p;}
r3=LD(u32,4,(8u+r5),6673784u);
r0=LD(u32,4,(8u+r3),6673787u);
ST(u32,4,(0u+r0),2u,6673790u);
ST(u32,4,(8u+r0),7244301u,6673796u);
{u32 x=LD(u32,4,(8u+r3),6673803u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6673803u);}
r1=LD(u32,4,(8u+r3),6673807u);
r0=LD(u32,4,(16u+r3),6673810u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6673813u);r4=p;}
r6=LD(u32,4,(96u+r0),6673814u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6673817u);r4=p;}
r7=(4294967280u+r1);
r1=LD(u32,4,(0u+r7),6673821u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L65d5c6;
L65d5a7:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L65d5b3;
L65d5ac:steps+=1;
{u32 t=6761600u,p=r4-4;ST(u32,4,p,6673841u,6673836u);r4=p;pc=t;goto out;}
L65d5b1:steps+=1;
goto L65d5ce;
L65d5b3:steps+=4;
r0=LD(u32,4,(8u+r7),6673843u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6673846u);r4=p;}
r3=r6;
{u32 t=6761792u,p=r4-4;ST(u32,4,p,6673854u,6673849u);r4=p;pc=t;goto out;}
L65d5be:steps+=3;
r3=LD(u32,4,(8u+r5),6673854u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L65d5ce;
L65d5c6:steps+=2;
r7=LD(u32,4,(8u+r7),6673862u);
{u32 t=6761712u,p=r4-4;ST(u32,4,p,6673870u,6673865u);r4=p;pc=t;goto out;}
L65d5ce:steps+=12;
r2=LD(u32,4,(0u+r0),6673870u);
r1=LD(u32,4,(8u+r3),6673872u);
r7=16u;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,6673882u);
r2=LD(u32,4,(8u+r0),6673884u);
ST(u32,4,(8u+r1),r2,6673887u);
r0=LD(u32,4,(12u+r0),6673890u);
ST(u32,4,(12u+r1),r0,6673893u);
r0=LD(u32,4,(8u+r3),6673896u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L65d64b;
L65d5f0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6673904u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L65d64b;
L65d5f5:steps+=6;
r6=LD(u32,4,(12u+r5),6673909u);
r1=LD(u32,4,(0u+r6),6673912u);
r2=LD(u32,4,(7245740u+(r1<<2)),6673914u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6673921u);r4=p;}
r0=r3;
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6673929u,6673924u);r4=p;pc=t;goto out;}
L65d609:steps+=6;
r6=LD(u32,4,(20u+r6),6673929u);
r0=LD(u32,4,(8u+r3),6673932u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r6,6673940u);
if((sf^of))goto L65d629;
L65d61a:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=6673946u;if(X->exec(X->cpu,7,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6673946u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r0),3u,6673950u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6673956u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6673956u;}LOAD_REGS;LOAD_FLAGS;
goto L65d62f;
L65d629:steps+=1;
ST(u32,4,(0u+r0),0u,6673961u);
L65d62f:steps+=7;
{u32 x=LD(u32,4,(8u+r3),6673967u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6673967u);}
r0=LD(u32,4,(8u+r3),6673970u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6673973u);r4=p;}
{u32 x=r0,y=(4294967248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6673978u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6673979u);r4=p;}
{u32 t=6765120u,p=r4-4;ST(u32,4,p,6673985u,6673980u);r4=p;pc=t;goto out;}
L65d641:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6673988u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6673989u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6673990u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6673993u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6673994u);r4+=4;goto out;}
L65d64b:steps+=7;
{u32 x=LD(u32,4,r4,6673995u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6673996u);r4+=4;r6=x;}
ST(u32,4,(8u+r3),r0,6673997u);
{u32 x=LD(u32,4,r4,6674000u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6674003u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6674004u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
