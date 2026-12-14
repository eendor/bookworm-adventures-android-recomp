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
u32 a1_f446c80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4484224u:goto L446c80;
case 4484230u:goto L446c86;
case 4484239u:goto L446c8f;
case 4484242u:goto L446c92;
case 4484264u:goto L446ca8;
case 4484273u:goto L446cb1;
case 4484276u:goto L446cb4;
default:goto out_flags;}
L446c80:steps+=2;
{u32 x=LD(u32,4,(52u+r6),4484224u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L446c92;
L446c86:steps+=3;
r0=LD(u32,4,(32u+r6),4484230u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4484233u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4484239u,4484234u);r4=p;pc=t;goto out;}
L446c8f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L446c92:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4484242u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r6),15u,4484245u);
ST(u32,4,(48u+r6),r3,4484252u);
ST(u8,1,(32u+r6),((r3>>0)&255u),4484255u);
{u32 x=LD(u32,4,(24u+r6),4484258u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L446cb4;
L446ca8:steps+=3;
r1=LD(u32,4,(4u+r6),4484264u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4484267u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4484273u,4484268u);r4=p;pc=t;goto out;}
L446cb1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L446cb4:steps+=5;
ST(u32,4,(20u+r6),r3,4484276u);
ST(u32,4,(24u+r6),15u,4484279u);
ST(u8,1,(4u+r6),((r3>>0)&255u),4484286u);
{u32 x=LD(u32,4,r4,4484289u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4484290u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f446cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4484304u:goto L446cd0;
case 4484377u:goto L446d19;
case 4484422u:goto L446d46;
case 4484445u:goto L446d5d;
case 4484467u:goto L446d73;
case 4484477u:goto L446d7d;
case 4484480u:goto L446d80;
case 4484487u:goto L446d87;
case 4484496u:goto L446d90;
case 4484510u:goto L446d9e;
case 4484538u:goto L446dba;
case 4484556u:goto L446dcc;
case 4484566u:goto L446dd6;
case 4484569u:goto L446dd9;
case 4484588u:goto L446dec;
case 4484593u:goto L446df1;
case 4484622u:goto L446e0e;
case 4484646u:goto L446e26;
case 4484668u:goto L446e3c;
case 4484678u:goto L446e46;
case 4484681u:goto L446e49;
case 4484688u:goto L446e50;
case 4484702u:goto L446e5e;
case 4484731u:goto L446e7b;
case 4484755u:goto L446e93;
case 4484783u:goto L446eaf;
case 4484801u:goto L446ec1;
case 4484825u:goto L446ed9;
case 4484836u:goto L446ee4;
case 4484846u:goto L446eee;
case 4484849u:goto L446ef1;
case 4484880u:goto L446f10;
case 4484890u:goto L446f1a;
case 4484893u:goto L446f1d;
case 4484922u:goto L446f3a;
case 4484932u:goto L446f44;
case 4484935u:goto L446f47;
case 4484969u:goto L446f69;
case 4484979u:goto L446f73;
case 4484982u:goto L446f76;
case 4485014u:goto L446f96;
case 4485045u:goto L446fb5;
case 4485068u:goto L446fcc;
case 4485078u:goto L446fd6;
case 4485081u:goto L446fd9;
case 4485114u:goto L446ffa;
case 4485158u:goto L447026;
case 4485190u:goto L447046;
case 4485196u:goto L44704c;
case 4485206u:goto L447056;
case 4485209u:goto L447059;
case 4485245u:goto L44707d;
case 4485255u:goto L447087;
case 4485258u:goto L44708a;
case 4485289u:goto L4470a9;
case 4485308u:goto L4470bc;
case 4485348u:goto L4470e4;
case 4485377u:goto L447101;
case 4485401u:goto L447119;
case 4485415u:goto L447127;
case 4485428u:goto L447134;
case 4485431u:goto L447137;
case 4485471u:goto L44715f;
case 4485484u:goto L44716c;
case 4485487u:goto L44716f;
case 4485530u:goto L44719a;
case 4485543u:goto L4471a7;
case 4485546u:goto L4471aa;
case 4485557u:goto L4471b5;
case 4485567u:goto L4471bf;
case 4485586u:goto L4471d2;
case 4485593u:goto L4471d9;
case 4485595u:goto L4471db;
case 4485597u:goto L4471dd;
case 4485613u:goto L4471ed;
case 4485626u:goto L4471fa;
case 4485629u:goto L4471fd;
case 4485661u:goto L44721d;
default:goto out_flags;}
L446cd0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4484304u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4484310u);r4=p;}
{u32 x=7904559u,p=r4-4;ST(u32,4,p,x,4484312u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4484317u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4484323u);r4=p;}
{u32 x=r4,y=(240u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4484330u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(232u+r4),r0,4484337u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4484344u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4484345u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4484346u);r4=p;}
r0=LD(u32,4,(8474856u),4484347u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4484354u);r4=p;}
r0=(256u+r4);
ST(u32,4,(0u+X->fs),r0,4484362u);
r3=r1;
r0=r3;
{u32 t=5491952u,p=r4-4;ST(u32,4,p,4484377u,4484372u);r4=p;pc=t;goto out;}
L446d19:steps+=12;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4484382u);r4=p;}
r7=15u;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8051792u,p=r4-4;ST(u32,4,p,x,4484391u);r4=p;}
r1=(28u+r4);
ST(u8,1,(56u+r4),((r0>>0)&255u),4484400u);
ST(u32,4,(52u+r4),r7,4484404u);
ST(u32,4,(48u+r4),r6,4484408u);
ST(u8,1,(32u+r4),0u,4484412u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4484422u,4484417u);r4=p;pc=t;goto out;}
L446d46:steps+=7;
ST(u32,4,(264u+r4),r6,4484422u);
r1=LD(u32,4,(48u+r4),4484429u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4484433u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4484434u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4484435u);r4=p;}
r1=(32u+r4);
{u32 t=5547280u,p=r4-4;ST(u32,4,p,4484445u,4484440u);r4=p;pc=t;goto out;}
L446d5d:steps+=4;
ST(u32,4,(264u+r4),4294967295u,4484445u);
{u32 x=LD(u32,4,(44u+r4),4484456u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),((r0>>0)&255u),4484461u);
if(cf)goto L446d80;
L446d73:steps+=3;
r2=LD(u32,4,(24u+r4),4484467u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4484471u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4484477u,4484472u);r4=p;pc=t;goto out;}
L446d7d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L446d80:steps+=2;
{u32 x=LD(u8,1,(19u+r4),4484480u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L446df1;
L446d87:steps+=2;
{u32 x=LD(u8,1,(243u+r3),4484487u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L446df1;
L446d90:steps+=3;
{u32 x=8051816u,p=r4-4;ST(u32,4,p,x,4484496u);r4=p;}
r1=(84u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4484510u,4484505u);r4=p;pc=t;goto out;}
L446d9e:steps+=7;
ST(u32,4,(264u+r4),1u,4484510u);
r0=LD(u32,4,(0u+r3),4484521u);
r2=LD(u32,4,(128u+r0),4484523u);
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4484533u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4484538u,4484536u);r4=p;pc=t;goto out;}
L446dba:steps+=3;
ST(u32,4,(264u+r4),4294967295u,4484538u);
{u32 x=LD(u32,4,(104u+r4),4484549u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L446dd9;
L446dcc:steps+=3;
r0=LD(u32,4,(84u+r4),4484556u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4484560u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4484566u,4484561u);r4=p;pc=t;goto out;}
L446dd6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L446dd9:steps+=5;
r2=LD(u32,4,(0u+r3),4484569u);
r0=LD(u32,4,(168u+r2),4484571u);
r1=r3;
ST(u8,1,(1277u+r3),1u,4484579u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4484588u,4484586u);r4=p;pc=t;goto out;}
L446dec:steps+=1;
goto L4471fd;
L446df1:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4484593u);r4=p;}
{u32 x=8051848u,p=r4-4;ST(u32,4,p,x,4484595u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,4484604u);
ST(u32,4,(48u+r4),r6,4484608u);
ST(u8,1,(32u+r4),0u,4484612u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4484622u,4484617u);r4=p;pc=t;goto out;}
L446e0e:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4484622u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4484627u);r4=p;}
r0=r3;
ST(u32,4,(272u+r4),2u,4484630u);
{u32 t=5548784u,p=r4-4;ST(u32,4,p,4484646u,4484641u);r4=p;pc=t;goto out;}
L446e26:steps+=4;
ST(u32,4,(264u+r4),4294967295u,4484646u);
{u32 x=LD(u32,4,(44u+r4),4484657u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),((r0>>0)&255u),4484662u);
if(cf)goto L446e49;
L446e3c:steps+=3;
r2=LD(u32,4,(24u+r4),4484668u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4484672u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4484678u,4484673u);r4=p;pc=t;goto out;}
L446e46:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L446e49:steps+=2;
{u32 x=LD(u8,1,(19u+r4),4484681u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L446e5e;
L446e50:steps+=2;
ST(u8,1,(1820u+r3),1u,4484688u);
ST(u8,1,(1821u+r3),1u,4484695u);
L446e5e:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4484702u);r4=p;}
{u32 x=8051856u,p=r4-4;ST(u32,4,p,x,4484704u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,4484713u);
ST(u32,4,(48u+r4),r6,4484717u);
ST(u8,1,(32u+r4),0u,4484721u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4484731u,4484726u);r4=p;pc=t;goto out;}
L446e7b:steps+=5;
r0=(68u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4484734u);r4=p;}
r6=(84u+r4);
ST(u32,4,(268u+r4),3u,4484739u);
{u32 t=5690288u,p=r4-4;ST(u32,4,p,4484755u,4484750u);r4=p;pc=t;goto out;}
L446e93:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4484758u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4484763u);r4=p;}
r7=(116u+r4);
r0=r3;
ST(u8,1,(272u+r4),4u,4484770u);
{u32 t=5549504u,p=r4-4;ST(u32,4,p,4484783u,4484778u);r4=p;pc=t;goto out;}
L446eaf:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4484783u);r4=p;}
r6=(56u+r4);
ST(u8,1,(268u+r4),5u,4484788u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,4484801u,4484796u);r4=p;pc=t;goto out;}
L446ec1:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4484804u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4484806u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4484808u);r4=p;}
r1=(68u+r3);
ST(u8,1,(276u+r4),6u,4484812u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4484825u,4484820u);r4=p;pc=t;goto out;}
L446ed9:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(76u+r4),4484830u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L446ef1;
L446ee4:steps+=3;
r1=LD(u32,4,(56u+r4),4484836u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4484840u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4484846u,4484841u);r4=p;pc=t;goto out;}
L446eee:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L446ef1:steps+=6;
{u32 x=LD(u32,4,(132u+r4),4484849u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(76u+r4),r7,4484861u);
ST(u32,4,(72u+r4),0u,4484865u);
ST(u8,1,(56u+r4),0u,4484873u);
if(cf)goto L446f1d;
L446f10:steps+=3;
r2=LD(u32,4,(112u+r4),4484880u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4484884u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4484890u,4484885u);r4=p;pc=t;goto out;}
L446f1a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L446f1d:steps+=5;
{u32 x=LD(u32,4,(104u+r4),4484893u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),r7,4484897u);
ST(u32,4,(128u+r4),0u,4484904u);
ST(u8,1,(112u+r4),0u,4484915u);
if(cf)goto L446f47;
L446f3a:steps+=3;
r0=LD(u32,4,(84u+r4),4484922u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4484926u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4484932u,4484927u);r4=p;pc=t;goto out;}
L446f44:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L446f47:steps+=6;
ST(u32,4,(264u+r4),4294967295u,4484935u);
{u32 x=LD(u32,4,(44u+r4),4484946u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r7,4484950u);
ST(u32,4,(100u+r4),0u,4484954u);
ST(u8,1,(84u+r4),0u,4484962u);
if(cf)goto L446f76;
L446f69:steps+=3;
r1=LD(u32,4,(24u+r4),4484969u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4484973u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4484979u,4484974u);r4=p;pc=t;goto out;}
L446f73:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L446f76:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4484982u);r4=p;}
{u32 x=8051868u,p=r4-4;ST(u32,4,p,x,4484983u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,4484992u);
ST(u32,4,(48u+r4),0u,4484996u);
ST(u8,1,(32u+r4),0u,4485004u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4485014u,4485009u);r4=p;pc=t;goto out;}
L446f96:steps+=7;
ST(u32,4,(264u+r4),7u,4485014u);
r2=LD(u8,1,(835u+r3),4485025u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4485032u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4485037u);r4=p;}
r0=r3;
{u32 t=5548784u,p=r4-4;ST(u32,4,p,4485045u,4485040u);r4=p;pc=t;goto out;}
L446fb5:steps+=4;
ST(u32,4,(264u+r4),4294967295u,4485045u);
{u32 x=LD(u32,4,(44u+r4),4485056u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(835u+r3),((r0>>0)&255u),4485060u);
if(cf)goto L446fd9;
L446fcc:steps+=3;
r1=LD(u32,4,(24u+r4),4485068u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4485072u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4485078u,4485073u);r4=p;pc=t;goto out;}
L446fd6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L446fd9:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4485081u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4485083u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,4485092u);
ST(u32,4,(48u+r4),0u,4485096u);
ST(u8,1,(32u+r4),0u,4485104u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4485114u,4485109u);r4=p;pc=t;goto out;}
L446ffa:steps+=8;
ST(u32,4,(264u+r4),8u,4485114u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4485125u);r4=p;}
{u32 x=8051884u,p=r4-4;ST(u32,4,p,x,4485127u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),r7,4485136u);
ST(u32,4,(80u+r4),0u,4485140u);
ST(u8,1,(64u+r4),0u,4485148u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4485158u,4485153u);r4=p;pc=t;goto out;}
L447026:steps+=8;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4485162u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4485167u);r4=p;}
r7=(228u+r4);
r0=r3;
ST(u8,1,(272u+r4),9u,4485177u);
{u32 t=5549504u,p=r4-4;ST(u32,4,p,4485190u,4485185u);r4=p;pc=t;goto out;}
L447046:steps+=2;
{u32 x=LD(u32,4,(76u+r4),4485190u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L447059;
L44704c:steps+=3;
r1=LD(u32,4,(56u+r4),4485196u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4485200u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4485206u,4485201u);r4=p;pc=t;goto out;}
L447056:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L447059:steps+=7;
r7=15u;
ST(u32,4,(76u+r4),r7,4485214u);
ST(u32,4,(72u+r4),0u,4485218u);
ST(u8,1,(56u+r4),0u,4485226u);
ST(u8,1,(264u+r4),12u,4485231u);
{u32 x=LD(u32,4,(44u+r4),4485239u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44708a;
L44707d:steps+=3;
r2=LD(u32,4,(24u+r4),4485245u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4485249u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4485255u,4485250u);r4=p;pc=t;goto out;}
L447087:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44708a:steps+=5;
{u32 x=LD(u32,4,(240u+r4),4485258u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,4485266u);
ST(u32,4,(40u+r4),0u,4485270u);
ST(u8,1,(24u+r4),0u,4485278u);
if((cf|zf))goto L4471aa;
L4470a9:steps+=4;
r0=(920u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4485295u);r4=p;}
r6=(196u+r4);
{u32 t=5690288u,p=r4-4;ST(u32,4,p,4485308u,4485303u);r4=p;pc=t;goto out;}
L4470bc:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r4),r0,4485311u);
r1=(220u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4485322u);r4=p;}
r7=8047716u;
r6=(140u+r4);
ST(u8,1,(268u+r4),13u,4485335u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,4485348u,4485343u);r4=p;pc=t;goto out;}
L4470e4:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(264u+r4),14u,4485351u);
r2=LD(u32,4,(48u+r4),4485359u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4485363u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4485364u);r4=p;}
r6=(172u+r4);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4485377u,4485372u);r4=p;pc=t;goto out;}
L447101:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4485380u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4485382u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4485384u);r4=p;}
r1=(96u+r3);
ST(u8,1,(276u+r4),15u,4485388u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4485401u,4485396u);r4=p;pc=t;goto out;}
L447119:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(188u+r4),4485406u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L447137;
L447127:steps+=3;
r0=LD(u32,4,(168u+r4),4485415u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4485422u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4485428u,4485423u);r4=p;pc=t;goto out;}
L447134:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L447137:steps+=6;
{u32 x=LD(u32,4,(160u+r4),4485431u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(188u+r4),r7,4485443u);
ST(u32,4,(184u+r4),0u,4485450u);
ST(u8,1,(168u+r4),0u,4485461u);
if(cf)goto L44716f;
L44715f:steps+=3;
r1=LD(u32,4,(140u+r4),4485471u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4485478u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4485484u,4485479u);r4=p;pc=t;goto out;}
L44716c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44716f:steps+=6;
ST(u8,1,(264u+r4),12u,4485487u);
{u32 x=LD(u32,4,(216u+r4),4485495u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(160u+r4),r7,4485502u);
ST(u32,4,(156u+r4),0u,4485509u);
ST(u8,1,(140u+r4),0u,4485520u);
if(cf)goto L4471aa;
L44719a:steps+=3;
r2=LD(u32,4,(196u+r4),4485530u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4485537u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4485543u,4485538u);r4=p;pc=t;goto out;}
L4471a7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4471aa:steps+=2;
r6=LD(u32,4,(1600u+r3),4485546u);
{u32 t=5666256u,p=r4-4;ST(u32,4,p,4485557u,4485552u);r4=p;pc=t;goto out;}
L4471b5:steps+=2;
{u32 x=428u,p=r4-4;ST(u32,4,p,x,4485557u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4485567u,4485562u);r4=p;pc=t;goto out;}
L4471bf:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r4),r0,4485570u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(264u+r4),16u,4485576u);
if(zf)goto L4471db;
L4471d2:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4485586u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4485587u);r4=p;}
{u32 t=5706432u,p=r4-4;ST(u32,4,p,4485593u,4485588u);r4=p;pc=t;goto out;}
L4471d9:steps+=1;
goto L4471dd;
L4471db:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4471dd:steps+=3;
{u32 x=LD(u32,4,(244u+r4),4485597u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1604u+r3),r0,4485605u);
if(cf)goto L4471fd;
L4471ed:steps+=3;
r0=LD(u32,4,(224u+r4),4485613u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4485620u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4485626u,4485621u);r4=p;pc=t;goto out;}
L4471fa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4471fd:steps+=9;
r1=LD(u32,4,(256u+r4),4485629u);
ST(u32,4,(0u+X->fs),r1,4485636u);
{u32 x=LD(u32,4,r4,4485643u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4485644u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4485645u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4485646u);r4+=4;r3=x;}
r1=LD(u32,4,(232u+r4),4485647u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4485661u,4485656u);r4=p;pc=t;goto out;}
L44721d:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4485663u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4485664u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f447230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4485680u:goto L447230;
case 4485739u:goto L44726b;
case 4485748u:goto L447274;
case 4485753u:goto L447279;
case 4485755u:goto L44727b;
case 4485757u:goto L44727d;
case 4485770u:goto L44728a;
case 4485803u:goto L4472ab;
case 4485835u:goto L4472cb;
case 4485861u:goto L4472e5;
case 4485872u:goto L4472f0;
case 4485882u:goto L4472fa;
case 4485885u:goto L4472fd;
case 4485908u:goto L447314;
case 4485918u:goto L44731e;
case 4485921u:goto L447321;
case 4485947u:goto L44733b;
case 4485951u:goto L44733f;
case 4485957u:goto L447345;
case 4485973u:goto L447355;
case 4485977u:goto L447359;
case 4485993u:goto L447369;
case 4485995u:goto L44736b;
case 4486009u:goto L447379;
case 4486013u:goto L44737d;
case 4486025u:goto L447389;
case 4486030u:goto L44738e;
case 4486044u:goto L44739c;
case 4486048u:goto L4473a0;
case 4486060u:goto L4473ac;
case 4486074u:goto L4473ba;
case 4486078u:goto L4473be;
case 4486088u:goto L4473c8;
case 4486099u:goto L4473d3;
case 4486110u:goto L4473de;
case 4486112u:goto L4473e0;
case 4486122u:goto L4473ea;
case 4486129u:goto L4473f1;
case 4486139u:goto L4473fb;
case 4486142u:goto L4473fe;
case 4486169u:goto L447419;
default:goto out_flags;}
L447230:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4485680u);r4=p;}
{u32 x=7836824u,p=r4-4;ST(u32,4,p,x,4485682u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4485687u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4485693u);r4=p;}
{u32 x=r4,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4485697u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r0,4485704u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4485708u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4485709u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4485710u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4485711u);r4=p;}
r0=LD(u32,4,(8474856u),4485712u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4485719u);r4=p;}
r0=(108u+r4);
ST(u32,4,(0u+X->fs),r0,4485724u);
{u32 x=96u,p=r4-4;ST(u32,4,p,x,4485730u);r4=p;}
r5=r1;
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4485739u,4485734u);r4=p;pc=t;goto out;}
L44726b:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44727b;
L447274:steps+=1;
{u32 t=4978176u,p=r4-4;ST(u32,4,p,4485753u,4485748u);r4=p;pc=t;goto out;}
L447279:steps+=1;
goto L44727d;
L44727b:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44727d:steps+=3;
r6=r0;
ST(u32,4,(2408u+r5),r0,4485759u);
{u32 t=4979792u,p=r4-4;ST(u32,4,p,4485770u,4485765u);r4=p;pc=t;goto out;}
L44728a:steps+=8;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4485770u);r4=p;}
r6=15u;
{u32 x=8051892u,p=r4-4;ST(u32,4,p,x,4485777u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r6,4485786u);
ST(u32,4,(48u+r4),r3,4485790u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4485794u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4485803u,4485798u);r4=p;pc=t;goto out;}
L4472ab:steps+=8;
ST(u32,4,(116u+r4),r3,4485803u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4485807u);r4=p;}
{u32 x=8051904u,p=r4-4;ST(u32,4,p,x,4485809u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r6,4485818u);
ST(u32,4,(76u+r4),r3,4485822u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4485826u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4485835u,4485830u);r4=p;pc=t;goto out;}
L4472cb:steps+=8;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4485839u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4485844u);r4=p;}
r7=(84u+r4);
r0=r5;
ST(u8,1,(124u+r4),1u,4485851u);
{u32 t=5549504u,p=r4-4;ST(u32,4,p,4485861u,4485856u);r4=p;pc=t;goto out;}
L4472e5:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(72u+r4),4485866u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4472fd;
L4472f0:steps+=3;
r2=LD(u32,4,(52u+r4),4485872u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4485876u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4485882u,4485877u);r4=p;pc=t;goto out;}
L4472fa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4472fd:steps+=6;
ST(u32,4,(72u+r4),r6,4485885u);
ST(u32,4,(68u+r4),r3,4485889u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4485893u);
ST(u8,1,(116u+r4),4u,4485897u);
{u32 x=LD(u32,4,(44u+r4),4485902u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L447321;
L447314:steps+=3;
r0=LD(u32,4,(24u+r4),4485908u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4485912u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4485918u,4485913u);r4=p;pc=t;goto out;}
L44731e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L447321:steps+=6;
r2=8051892u;
r7=(76u+r4);
ST(u32,4,(44u+r4),r6,4485930u);
ST(u32,4,(40u+r4),r3,4485934u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4485938u);
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4485947u,4485942u);r4=p;pc=t;goto out;}
L44733b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44736b;
L44733f:steps+=1;
ST(u32,4,(2432u+r5),r3,4485951u);
L447345:steps+=4;
r5=LD(u32,4,(2408u+r5),4485957u);
r1=LD(u32,4,(4u+r5),4485963u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4485966u);r4=p;}
{u32 t=LD(u32,4,(7963784u),4485967u),p=r4-4;ST(u32,4,p,4485973u,4485967u);r4=p;pc=t;goto out;}
L447355:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447389;
L447359:steps+=7;
r2=LD(u32,4,(36u+r5),4485977u);
r0=LD(u32,4,(4u+r5),4485980u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4485983u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4485984u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4485985u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4485986u);r4=p;}
{u32 t=LD(u32,4,(7963812u),4485987u),p=r4-4;ST(u32,4,p,4485993u,4485987u);r4=p;pc=t;goto out;}
L447369:steps+=1;
goto L4473ea;
L44736b:steps+=3;
r2=8051920u;
r7=(76u+r4);
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4486009u,4486004u);r4=p;pc=t;goto out;}
L447379:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44738e;
L44737d:steps+=2;
ST(u32,4,(2432u+r5),1u,4486013u);
{if(steps>=X->end){pc=4485957u;goto out_flags;}goto L447345;}
L447389:steps+=2;
ST(u8,1,(16u+r5),((r3>>0)&255u),4486025u);
goto L4473ea;
L44738e:steps+=3;
r2=8051932u;
r7=(76u+r4);
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4486044u,4486039u);r4=p;pc=t;goto out;}
L44739c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4473ac;
L4473a0:steps+=2;
ST(u32,4,(2432u+r5),2u,4486048u);
goto L4473c8;
L4473ac:steps+=3;
r2=8051940u;
r7=(76u+r4);
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4486074u,4486069u);r4=p;pc=t;goto out;}
L4473ba:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4473e0;
L4473be:steps+=1;
ST(u32,4,(2432u+r5),3u,4486078u);
L4473c8:steps+=2;
r6=LD(u32,4,(2408u+r5),4486088u);
{u32 t=4979184u,p=r4-4;ST(u32,4,p,4486099u,4486094u);r4=p;pc=t;goto out;}
L4473d3:steps+=2;
r6=LD(u32,4,(2408u+r5),4486099u);
{u32 t=4979232u,p=r4-4;ST(u32,4,p,4486110u,4486105u);r4=p;pc=t;goto out;}
L4473de:steps+=1;
goto L4473ea;
L4473e0:steps+=1;
ST(u32,4,(2432u+r5),4u,4486112u);
L4473ea:steps+=2;
{u32 x=LD(u32,4,(100u+r4),4486122u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4473fe;
L4473f1:steps+=3;
r1=LD(u32,4,(80u+r4),4486129u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4486133u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4486139u,4486134u);r4=p;pc=t;goto out;}
L4473fb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4473fe:steps+=10;
r1=LD(u32,4,(108u+r4),4486142u);
ST(u32,4,(0u+X->fs),r1,4486146u);
{u32 x=LD(u32,4,r4,4486153u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4486154u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4486155u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4486156u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4486157u);r4+=4;r3=x;}
r1=LD(u32,4,(84u+r4),4486158u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4486169u,4486164u);r4=p;pc=t;goto out;}
L447419:steps+=2;
{u32 x=r4,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4486172u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f447420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4486176u:goto L447420;
case 4486241u:goto L447461;
case 4486248u:goto L447468;
case 4486259u:goto L447473;
case 4486297u:goto L447499;
case 4486322u:goto L4474b2;
case 4486343u:goto L4474c7;
case 4486353u:goto L4474d1;
case 4486356u:goto L4474d4;
case 4486369u:goto L4474e1;
case 4486373u:goto L4474e5;
case 4486384u:goto L4474f0;
case 4486403u:goto L447503;
case 4486416u:goto L447510;
case 4486429u:goto L44751d;
case 4486433u:goto L447521;
case 4486446u:goto L44752e;
case 4486454u:goto L447536;
case 4486459u:goto L44753b;
case 4486467u:goto L447543;
case 4486480u:goto L447550;
case 4486491u:goto L44755b;
case 4486523u:goto L44757b;
case 4486528u:goto L447580;
case 4486569u:goto L4475a9;
case 4486598u:goto L4475c6;
case 4486611u:goto L4475d3;
case 4486615u:goto L4475d7;
case 4486624u:goto L4475e0;
case 4486639u:goto L4475ef;
case 4486652u:goto L4475fc;
case 4486665u:goto L447609;
case 4486669u:goto L44760d;
case 4486680u:goto L447618;
case 4486684u:goto L44761c;
case 4486704u:goto L447630;
case 4486712u:goto L447638;
case 4486726u:goto L447646;
case 4486736u:goto L447650;
case 4486744u:goto L447658;
case 4486752u:goto L447660;
case 4486772u:goto L447674;
case 4486781u:goto L44767d;
case 4486786u:goto L447682;
case 4486793u:goto L447689;
case 4486817u:goto L4476a1;
case 4486828u:goto L4476ac;
case 4486832u:goto L4476b0;
case 4486834u:goto L4476b2;
case 4486884u:goto L4476e4;
case 4486929u:goto L447711;
case 4486955u:goto L44772b;
case 4486981u:goto L447745;
case 4486991u:goto L44774f;
case 4486994u:goto L447752;
case 4487029u:goto L447775;
case 4487039u:goto L44777f;
case 4487042u:goto L447782;
case 4487052u:goto L44778c;
case 4487070u:goto L44779e;
case 4487096u:goto L4477b8;
case 4487121u:goto L4477d1;
case 4487132u:goto L4477dc;
case 4487142u:goto L4477e6;
case 4487145u:goto L4477e9;
case 4487167u:goto L4477ff;
case 4487177u:goto L447809;
case 4487180u:goto L44780c;
case 4487186u:goto L447812;
case 4487206u:goto L447826;
case 4487214u:goto L44782e;
case 4487232u:goto L447840;
case 4487234u:goto L447842;
case 4487264u:goto L447860;
default:goto out_flags;}
L447420:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4486176u);r4=p;}
{u32 x=7904350u,p=r4-4;ST(u32,4,p,x,4486178u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4486183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4486189u);r4=p;}
{u32 x=r4,y=(124u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4486193u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(120u+r4),r0,4486200u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4486204u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4486205u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4486206u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4486207u);r4=p;}
r0=LD(u32,4,(8474856u),4486208u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4486215u);r4=p;}
r0=(144u+r4);
ST(u32,4,(0u+X->fs),r0,4486223u);
r5=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(2108u+r5),4486233u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447473;
L447461:steps+=2;
r3=r5;
{u32 t=4516640u,p=r4-4;ST(u32,4,p,4486248u,4486243u);r4=p;pc=t;goto out;}
L447468:steps+=2;
ST(u8,1,(2412u+r5),((r0>>0)&255u),4486248u);
goto L447842;
L447473:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4486259u);r4=p;}
{u32 x=8051624u,p=r4-4;ST(u32,4,p,x,4486261u);r4=p;}
r1=(120u+r4);
ST(u32,4,(144u+r4),15u,4486270u);
ST(u32,4,(140u+r4),r3,4486281u);
ST(u8,1,(124u+r4),((r3>>0)&255u),4486288u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4486297u,4486292u);r4=p;pc=t;goto out;}
L447499:steps+=7;
ST(u32,4,(152u+r4),r3,4486297u);
r1=LD(u32,4,(1588u+r5),4486304u);
r0=LD(u32,4,(0u+r1),4486310u);
r0=LD(u32,4,(56u+r0),4486312u);
r2=(112u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4486319u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4486322u,4486320u);r4=p;pc=t;goto out;}
L4474b2:steps+=3;
ST(u32,4,(152u+r4),4294967295u,4486322u);
{u32 x=LD(u32,4,(136u+r4),4486333u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4474d4;
L4474c7:steps+=3;
r1=LD(u32,4,(116u+r4),4486343u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4486347u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4486353u,4486348u);r4=p;pc=t;goto out;}
L4474d1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4474d4:steps+=4;
r1=LD(u32,4,(1588u+r5),4486356u);
r2=LD(u32,4,(0u+r1),4486362u);
r0=LD(u32,4,(48u+r2),4486364u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4486369u,4486367u);r4=p;pc=t;goto out;}
L4474e1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447521;
L4474e5:steps+=1;
goto L4474f0;
L4474f0:steps+=3;
{u32 x=LD(u32,4,(1292u+r5),4486384u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1292u+r5),z,4486384u);}
{u32 x=LD(u8,1,(833u+r5),4486391u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L447842;
L447503:steps+=4;
r1=LD(u32,4,(1976u+r5),4486403u);
r2=LD(u32,4,(0u+r1),4486409u);
r0=LD(u32,4,(68u+r2),4486411u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4486416u,4486414u);r4=p;pc=t;goto out;}
L447510:steps+=4;
r1=LD(u32,4,(1588u+r5),4486416u);
r2=LD(u32,4,(0u+r1),4486422u);
r0=LD(u32,4,(48u+r2),4486424u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4486429u,4486427u);r4=p;pc=t;goto out;}
L44751d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4486384u;goto out_flags;}goto L4474f0;}
L447521:steps+=3;
r1=LD(u32,4,(1588u+r5),4486433u);
r0=r1;
{u32 t=5723712u,p=r4-4;ST(u32,4,p,4486446u,4486441u);r4=p;pc=t;goto out;}
L44752e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L447826;
L447536:steps+=1;
{u32 t=4910592u,p=r4-4;ST(u32,4,p,4486459u,4486454u);r4=p;pc=t;goto out;}
L44753b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447826;
L447543:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=(2336u+r5);
goto L447550;
L447550:steps+=3;
r0=LD(u32,4,(4u+r6),4486480u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447682;
L44755b:steps+=11;
r1=LD(u32,4,(8u+r6),4486491u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4486501u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4486501u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L447682;
L44757b:steps+=1;
{u32 t=4532336u,p=r4-4;ST(u32,4,p,4486528u,4486523u);r4=p;pc=t;goto out;}
L447580:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4486528u);r4=p;}
{u32 x=r0,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4486533u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4486534u);r4=p;}
r1=(124u+r4);
ST(u32,4,(148u+r4),15u,4486539u);
ST(u32,4,(144u+r4),r3,4486550u);
ST(u8,1,(128u+r4),((r3>>0)&255u),4486557u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4486569u,4486564u);r4=p;pc=t;goto out;}
L4475a9:steps+=7;
ST(u32,4,(152u+r4),1u,4486569u);
r1=LD(u32,4,(1588u+r5),4486580u);
r2=LD(u32,4,(0u+r1),4486586u);
r2=LD(u32,4,(56u+r2),4486588u);
r0=(112u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4486595u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4486598u,4486596u);r4=p;pc=t;goto out;}
L4475c6:steps+=4;
r1=LD(u32,4,(1588u+r5),4486598u);
r0=LD(u32,4,(0u+r1),4486604u);
r2=LD(u32,4,(48u+r0),4486606u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4486611u,4486609u);r4=p;pc=t;goto out;}
L4475d3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44760d;
L4475d7:steps+=1;
goto L4475e0;
L4475e0:steps+=3;
{u32 x=LD(u32,4,(1292u+r5),4486624u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1292u+r5),z,4486624u);}
{u32 x=LD(u8,1,(833u+r5),4486631u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L447638;
L4475ef:steps+=4;
r1=LD(u32,4,(1976u+r5),4486639u);
r0=LD(u32,4,(0u+r1),4486645u);
r2=LD(u32,4,(68u+r0),4486647u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4486652u,4486650u);r4=p;pc=t;goto out;}
L4475fc:steps+=4;
r1=LD(u32,4,(1588u+r5),4486652u);
r0=LD(u32,4,(0u+r1),4486658u);
r2=LD(u32,4,(48u+r0),4486660u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4486665u,4486663u);r4=p;pc=t;goto out;}
L447609:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4486624u;goto out_flags;}goto L4475e0;}
L44760d:steps+=2;
r0=LD(u32,4,(1588u+r5),4486669u);
{u32 t=5723712u,p=r4-4;ST(u32,4,p,4486680u,4486675u);r4=p;pc=t;goto out;}
L447618:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L447658;
L44761c:steps+=3;
r1=(112u+r4);
ST(u32,4,(152u+r4),4294967295u,4486688u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4486704u,4486699u);r4=p;pc=t;goto out;}
L447630:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4486480u;goto out_flags;}goto L447550;}
L447638:steps+=2;
{u32 x=LD(u32,4,(136u+r4),4486712u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L447842;
L447646:steps+=3;
r0=LD(u32,4,(116u+r4),4486726u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4486730u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4486736u,4486731u);r4=p;pc=t;goto out;}
L447650:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L447842;
L447658:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4486744u);r4=p;}
r1=r5;
{u32 t=5548528u,p=r4-4;ST(u32,4,p,4486752u,4486747u);r4=p;pc=t;goto out;}
L447660:steps+=5;
r2=LD(u32,4,(0u+r5),4486752u);
r0=LD(u32,4,(168u+r2),4486755u);
r1=r5;
ST(u8,1,(1277u+r5),1u,4486763u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4486772u,4486770u);r4=p;pc=t;goto out;}
L447674:steps+=2;
r1=(112u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4486781u,4486776u);r4=p;pc=t;goto out;}
L44767d:steps+=1;
goto L447842;
L447682:steps+=2;
{u32 x=40u,p=r4-4;ST(u32,4,p,x,4486786u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4486793u,4486788u);r4=p;pc=t;goto out;}
L447689:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4486798u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(152u+r4),2u,4486804u);
if(zf)goto L4476b0;
L4476a1:steps+=4;
r1=(23u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4486821u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4486822u);r4=p;}
{u32 t=4964448u,p=r4-4;ST(u32,4,p,4486828u,4486823u);r4=p;pc=t;goto out;}
L4476ac:steps+=2;
r0=r6;
goto L4476b2;
L4476b0:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4476b2:steps+=10;
ST(u32,4,(152u+r4),4294967295u,4486834u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4486845u);r4=p;}
r6=15u;
{u32 x=8051956u,p=r4-4;ST(u32,4,p,x,4486852u);r4=p;}
r1=(64u+r4);
ST(u32,4,(2368u+r5),r0,4486861u);
ST(u32,4,(88u+r4),r6,4486867u);
ST(u32,4,(84u+r4),r3,4486871u);
ST(u8,1,(68u+r4),((r3>>0)&255u),4486875u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4486884u,4486879u);r4=p;pc=t;goto out;}
L4476e4:steps+=8;
ST(u32,4,(152u+r4),3u,4486884u);
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4486895u);r4=p;}
{u32 x=8051972u,p=r4-4;ST(u32,4,p,x,4486897u);r4=p;}
r1=(120u+r4);
ST(u32,4,(144u+r4),r6,4486906u);
ST(u32,4,(140u+r4),r3,4486913u);
ST(u8,1,(124u+r4),((r3>>0)&255u),4486920u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4486929u,4486924u);r4=p;pc=t;goto out;}
L447711:steps+=6;
ST(u8,1,(152u+r4),4u,4486929u);
r0=LD(u32,4,(2368u+r5),4486937u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4486943u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(116u+r4);
{u32 t=4960912u,p=r4-4;ST(u32,4,p,4486955u,4486950u);r4=p;pc=t;goto out;}
L44772b:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=16u;
ST(u8,1,(23u+r4),zf,4486967u);
{u32 x=LD(u32,4,(136u+r4),4486972u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L447752;
L447745:steps+=3;
r2=LD(u32,4,(116u+r4),4486981u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4486985u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4486991u,4486986u);r4=p;pc=t;goto out;}
L44774f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L447752:steps+=6;
ST(u32,4,(152u+r4),4294967295u,4486994u);
{u32 x=LD(u32,4,(80u+r4),4487005u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),r6,4487009u);
ST(u32,4,(132u+r4),r3,4487016u);
ST(u8,1,(116u+r4),((r3>>0)&255u),4487023u);
if(cf)goto L447782;
L447775:steps+=3;
r0=LD(u32,4,(60u+r4),4487029u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4487033u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4487039u,4487034u);r4=p;pc=t;goto out;}
L44777f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L447782:steps+=2;
{u32 x=LD(u8,1,(23u+r4),4487042u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447812;
L44778c:steps+=5;
r1=(68u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4487055u);r4=p;}
r7=8052040u;
r6=(88u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,4487070u,4487065u);r4=p;pc=t;goto out;}
L44779e:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4487070u);r4=p;}
r7=8051992u;
r6=(36u+r4);
ST(u32,4,(160u+r4),5u,4487080u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,4487096u,4487091u);r4=p;pc=t;goto out;}
L4477b8:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(152u+r4),6u,4487099u);
r2=LD(u32,4,(0u+r5),4487107u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4487110u);r4=p;}
r0=LD(u32,4,(128u+r2),4487111u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,4487121u,4487119u);r4=p;pc=t;goto out;}
L4477d1:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4487126u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4477e9;
L4477dc:steps+=3;
r1=LD(u32,4,(32u+r4),4487132u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4487136u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4487142u,4487137u);r4=p;pc=t;goto out;}
L4477e6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4477e9:steps+=5;
{u32 x=LD(u32,4,(108u+r4),4487145u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4487149u);
ST(u32,4,(48u+r4),r3,4487157u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4487161u);
if(cf)goto L44780c;
L4477ff:steps+=3;
r2=LD(u32,4,(88u+r4),4487167u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4487171u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4487177u,4487172u);r4=p;pc=t;goto out;}
L447809:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44780c:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4487180u);r4=p;}
{u32 t=7561906u,p=r4-4;ST(u32,4,p,4487186u,4487181u);r4=p;pc=t;goto out;}
L447812:steps+=5;
r1=LD(u32,4,(1976u+r5),4487186u);
{u32 x=LD(u32,4,(1292u+r5),4487192u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1292u+r5),z,4487192u);}
r0=LD(u32,4,(0u+r1),4487199u);
r2=LD(u32,4,(68u+r0),4487201u);
goto L447840;
L447826:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4487206u);r4=p;}
r1=r5;
{u32 t=5548528u,p=r4-4;ST(u32,4,p,4487214u,4487209u);r4=p;pc=t;goto out;}
L44782e:steps+=4;
r0=LD(u32,4,(0u+r5),4487214u);
r2=LD(u32,4,(168u+r0),4487217u);
ST(u8,1,(1277u+r5),1u,4487223u);
r1=r5;
L447840:steps+=1;
{u32 t=r2,p=r4-4;ST(u32,4,p,4487234u,4487232u);r4=p;pc=t;goto out;}
L447842:steps+=10;
r1=LD(u32,4,(144u+r4),4487234u);
ST(u32,4,(0u+X->fs),r1,4487241u);
{u32 x=LD(u32,4,r4,4487248u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4487249u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4487250u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4487251u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4487252u);r4+=4;r3=x;}
r1=LD(u32,4,(120u+r4),4487253u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4487264u,4487259u);r4=p;pc=t;goto out;}
L447860:steps+=2;
{u32 x=r4,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4487270u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f447870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4487280u:goto L447870;
case 4487304u:goto L447888;
case 4487429u:goto L447905;
case 4487458u:goto L447922;
case 4487483u:goto L44793b;
case 4487496u:goto L447948;
case 4487499u:goto L44794b;
case 4487539u:goto L447973;
case 4487559u:goto L447987;
case 4487590u:goto L4479a6;
case 4487602u:goto L4479b2;
case 4487614u:goto L4479be;
case 4487627u:goto L4479cb;
case 4487630u:goto L4479ce;
case 4487668u:goto L4479f4;
case 4487681u:goto L447a01;
case 4487684u:goto L447a04;
case 4487715u:goto L447a23;
case 4487719u:goto L447a27;
case 4487746u:goto L447a42;
case 4487755u:goto L447a4b;
case 4487765u:goto L447a55;
case 4487778u:goto L447a62;
case 4487781u:goto L447a65;
case 4487788u:goto L447a6c;
case 4487796u:goto L447a74;
case 4487812u:goto L447a84;
case 4487845u:goto L447aa5;
case 4487866u:goto L447aba;
case 4487878u:goto L447ac6;
case 4487907u:goto L447ae3;
case 4487912u:goto L447ae8;
case 4487916u:goto L447aec;
case 4487938u:goto L447b02;
case 4487963u:goto L447b1b;
case 4487970u:goto L447b22;
case 4488000u:goto L447b40;
case 4488004u:goto L447b44;
case 4488009u:goto L447b49;
case 4488016u:goto L447b50;
case 4488037u:goto L447b65;
case 4488079u:goto L447b8f;
case 4488086u:goto L447b96;
case 4488088u:goto L447b98;
case 4488090u:goto L447b9a;
case 4488110u:goto L447bae;
case 4488120u:goto L447bb8;
case 4488171u:goto L447beb;
case 4488194u:goto L447c02;
case 4488220u:goto L447c1c;
case 4488234u:goto L447c2a;
case 4488261u:goto L447c45;
case 4488275u:goto L447c53;
case 4488299u:goto L447c6b;
case 4488313u:goto L447c79;
case 4488318u:goto L447c7e;
case 4488321u:goto L447c81;
case 4488327u:goto L447c87;
case 4488332u:goto L447c8c;
case 4488335u:goto L447c8f;
case 4488351u:goto L447c9f;
case 4488373u:goto L447cb5;
case 4488384u:goto L447cc0;
case 4488394u:goto L447cca;
case 4488397u:goto L447ccd;
case 4488420u:goto L447ce4;
case 4488430u:goto L447cee;
case 4488433u:goto L447cf1;
case 4488462u:goto L447d0e;
case 4488472u:goto L447d18;
case 4488475u:goto L447d1b;
case 4488489u:goto L447d29;
case 4488509u:goto L447d3d;
case 4488516u:goto L447d44;
case 4488534u:goto L447d56;
case 4488552u:goto L447d68;
case 4488576u:goto L447d80;
case 4488583u:goto L447d87;
case 4488604u:goto L447d9c;
case 4488628u:goto L447db4;
case 4488638u:goto L447dbe;
case 4488641u:goto L447dc1;
case 4488647u:goto L447dc7;
case 4488665u:goto L447dd9;
case 4488697u:goto L447df9;
case 4488719u:goto L447e0f;
case 4488733u:goto L447e1d;
case 4488743u:goto L447e27;
case 4488746u:goto L447e2a;
case 4488762u:goto L447e3a;
case 4488769u:goto L447e41;
case 4488784u:goto L447e50;
case 4488803u:goto L447e63;
case 4488822u:goto L447e76;
case 4488834u:goto L447e82;
case 4488840u:goto L447e88;
case 4488850u:goto L447e92;
case 4488853u:goto L447e95;
case 4488876u:goto L447eac;
case 4488886u:goto L447eb6;
case 4488889u:goto L447eb9;
case 4488918u:goto L447ed6;
case 4488928u:goto L447ee0;
case 4488931u:goto L447ee3;
case 4488947u:goto L447ef3;
case 4488954u:goto L447efa;
case 4488969u:goto L447f09;
case 4488988u:goto L447f1c;
case 4489007u:goto L447f2f;
case 4489021u:goto L447f3d;
case 4489034u:goto L447f4a;
case 4489044u:goto L447f54;
case 4489047u:goto L447f57;
case 4489070u:goto L447f6e;
case 4489080u:goto L447f78;
case 4489083u:goto L447f7b;
case 4489112u:goto L447f98;
case 4489122u:goto L447fa2;
case 4489125u:goto L447fa5;
case 4489131u:goto L447fab;
case 4489137u:goto L447fb1;
case 4489165u:goto L447fcd;
case 4489193u:goto L447fe9;
case 4489210u:goto L447ffa;
case 4489233u:goto L448011;
case 4489243u:goto L44801b;
case 4489249u:goto L448021;
case 4489259u:goto L44802b;
case 4489262u:goto L44802e;
case 4489288u:goto L448048;
case 4489298u:goto L448052;
case 4489301u:goto L448055;
case 4489325u:goto L44806d;
case 4489335u:goto L448077;
case 4489338u:goto L44807a;
case 4489350u:goto L448086;
case 4489367u:goto L448097;
case 4489380u:goto L4480a4;
case 4489383u:goto L4480a7;
case 4489391u:goto L4480af;
case 4489397u:goto L4480b5;
case 4489403u:goto L4480bb;
case 4489406u:goto L4480be;
case 4489424u:goto L4480d0;
case 4489437u:goto L4480dd;
case 4489440u:goto L4480e0;
case 4489465u:goto L4480f9;
case 4489471u:goto L4480ff;
case 4489503u:goto L44811f;
case 4489525u:goto L448135;
case 4489532u:goto L44813c;
case 4489542u:goto L448146;
case 4489545u:goto L448149;
case 4489549u:goto L44814d;
case 4489555u:goto L448153;
case 4489566u:goto L44815e;
case 4489570u:goto L448162;
case 4489574u:goto L448166;
case 4489595u:goto L44817b;
case 4489608u:goto L448188;
case 4489611u:goto L44818b;
case 4489633u:goto L4481a1;
case 4489646u:goto L4481ae;
case 4489649u:goto L4481b1;
case 4489653u:goto L4481b5;
case 4489686u:goto L4481d6;
default:goto out_flags;}
L447870:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4487280u);r4=p;}
{u32 x=7904234u,p=r4-4;ST(u32,4,p,x,4487282u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4487287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4487293u);r4=p;}
r0=8572u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,4487304u,4487299u);r4=p;pc=t;goto out;}
L447888:steps+=28;
r0=LD(u32,4,(8474856u),4487304u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8568u+r4),r0,4487311u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4487318u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4487319u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4487320u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4487321u);r4=p;}
r0=LD(u32,4,(8474856u),4487322u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4487329u);r4=p;}
r0=(8592u+r4);
ST(u32,4,(0u+X->fs),r0,4487337u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r1;
r5=15u;
ST(u32,4,(32u+r4),r7,4487352u);
ST(u8,1,(25u+r4),1u,4487356u);
ST(u32,4,(336u+r4),r5,4487361u);
ST(u32,4,(332u+r4),r3,4487368u);
ST(u8,1,(316u+r4),((r3>>0)&255u),4487375u);
ST(u32,4,(8600u+r4),r3,4487382u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4487389u);r4=p;}
{u32 x=8052048u,p=r4-4;ST(u32,4,p,x,4487391u);r4=p;}
r1=(348u+r4);
ST(u32,4,(372u+r4),r5,4487403u);
ST(u32,4,(368u+r4),r3,4487410u);
ST(u8,1,(352u+r4),((r3>>0)&255u),4487417u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4487429u,4487424u);r4=p;pc=t;goto out;}
L447905:steps+=5;
r6=(312u+r4);
r1=(340u+r4);
r2=r7;
ST(u8,1,(8600u+r4),1u,4487445u);
{u32 t=5514064u,p=r4-4;ST(u32,4,p,4487458u,4487453u);r4=p;pc=t;goto out;}
L447922:steps+=5;
r7=16u;
ST(u8,1,(8600u+r4),((r3>>0)&255u),4487463u);
{u32 x=LD(u32,4,(364u+r4),4487470u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(26u+r4),((r0>>0)&255u),4487477u);
if(cf)goto L44794b;
L44793b:steps+=3;
r0=LD(u32,4,(344u+r4),4487483u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4487490u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4487496u,4487491u);r4=p;pc=t;goto out;}
L447948:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44794b:steps+=7;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4487499u);r4=p;}
{u32 x=8050136u,p=r4-4;ST(u32,4,p,x,4487501u);r4=p;}
r1=(156u+r4);
ST(u32,4,(180u+r4),r5,4487513u);
ST(u32,4,(176u+r4),r3,4487520u);
ST(u8,1,(160u+r4),((r3>>0)&255u),4487527u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4487539u,4487534u);r4=p;pc=t;goto out;}
L447973:steps+=3;
r6=(176u+r4);
ST(u8,1,(8600u+r4),2u,4487546u);
{u32 t=5687968u,p=r4-4;ST(u32,4,p,4487559u,4487554u);r4=p;pc=t;goto out;}
L447987:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
r1=(176u+r4);
ST(u32,4,(92u+r4),r4,4487571u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4487575u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4487576u);r4=p;}
ST(u8,1,(8636u+r4),3u,4487577u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4487590u,4487585u);r4=p;pc=t;goto out;}
L4479a6:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(96u+r4);
{u32 t=6984880u,p=r4-4;ST(u32,4,p,4487602u,4487597u);r4=p;pc=t;goto out;}
L4479b2:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(200u+r4),4487605u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4479ce;
L4479be:steps+=3;
r2=LD(u32,4,(180u+r4),4487614u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4487621u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4487627u,4487622u);r4=p;pc=t;goto out;}
L4479cb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4479ce:steps+=6;
ST(u32,4,(200u+r4),r5,4487630u);
ST(u32,4,(196u+r4),r3,4487637u);
ST(u8,1,(180u+r4),((r3>>0)&255u),4487644u);
ST(u8,1,(8600u+r4),6u,4487651u);
{u32 x=LD(u32,4,(172u+r4),4487659u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L447a04;
L4479f4:steps+=3;
r0=LD(u32,4,(152u+r4),4487668u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4487675u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4487681u,4487676u);r4=p;pc=t;goto out;}
L447a01:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L447a04:steps+=6;
{u32 x=LD(u8,1,(26u+r4),4487684u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(72u+r4),4487688u);
ST(u32,4,(172u+r4),r5,4487692u);
ST(u32,4,(168u+r4),r3,4487699u);
ST(u8,1,(152u+r4),((r3>>0)&255u),4487706u);
if(!zf)goto L447a6c;
L447a23:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447a42;
L447a27:steps+=10;
r1=LD(u32,4,(76u+r4),4487719u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4487730u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4487730u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L447a6c;
L447a42:steps+=2;
r1=(68u+r4);
{u32 t=4214352u,p=r4-4;ST(u32,4,p,4487755u,4487750u);r4=p;pc=t;goto out;}
L447a4b:steps+=2;
{u32 x=LD(u32,4,(336u+r4),4487755u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L447a65;
L447a55:steps+=3;
r2=LD(u32,4,(316u+r4),4487765u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4487772u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4487778u,4487773u);r4=p;pc=t;goto out;}
L447a62:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L447a65:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L4481b5;
L447a6c:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(26u+r4),((r3>>0)&255u),4487790u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L447a74:steps+=4;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r5,4487798u);
ST(u32,4,(112u+r4),r6,4487802u);
if(zf)goto L4480f9;
L447a84:steps+=11;
r1=LD(u32,4,(76u+r4),4487812u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4487823u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4487823u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4480f9;
L447aa5:steps+=7;
r0=LD(u32,4,(72u+r4),4487845u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4487849u);r4=p;}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=8050148u,p=r4-4;ST(u32,4,p,x,4487853u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4487858u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4326096u,p=r4-4;ST(u32,4,p,4487866u,4487861u);r4=p;pc=t;goto out;}
L447aba:steps+=4;
r7=LD(u32,4,(72u+r4),4487866u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,4487872u);
if(zf)goto L447ae3;
L447ac6:steps+=11;
r1=LD(u32,4,(76u+r4),4487878u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4487889u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4487889u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L447aec;
L447ae3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4487912u,4487907u);r4=p;pc=t;goto out;}
L447ae8:steps+=1;
r7=LD(u32,4,(72u+r4),4487912u);
L447aec:steps+=6;
r1=LD(u32,4,(28u+r4),4487916u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4487920u);r4=p;}
r2=(0u+r7+(r5<<0));
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(372u+r4);
{u32 t=4404752u,p=r4-4;ST(u32,4,p,4487938u,4487933u);r4=p;pc=t;goto out;}
L447b02:steps+=4;
ST(u8,1,(8600u+r4),7u,4487938u);
{u32 x=LD(u32,4,(336u+r4),4487946u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(316u+r4),4487954u);
if(!cf)goto L447b22;
L447b1b:steps+=1;
r0=(316u+r4);
L447b22:steps+=8;
r2=LD(u32,4,(332u+r4),4487970u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4487977u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4487978u);r4=p;}
r0=LD(u32,4,(396u+r4),4487979u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4487986u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4487987u);r4=p;}
r1=(384u+r4);
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4488000u,4487995u);r4=p;pc=t;goto out;}
L447b40:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L447b49;
L447b44:steps+=1;
ST(u8,1,(26u+r4),1u,4488004u);
L447b49:steps+=2;
{u32 x=108u,p=r4-4;ST(u32,4,p,x,4488009u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4488016u,4488011u);r4=p;pc=t;goto out;}
L447b50:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r6,4488021u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(8600u+r4),8u,4488027u);
if(zf)goto L447b98;
L447b65:steps+=12;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4488037u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(176u+r4),r4,4488043u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4488050u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4488052u);r4=p;}
r2=(408u+r4);
ST(u32,4,(24u+r1),15u,4488060u);
ST(u32,4,(20u+r1),r3,4488067u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4488070u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4488071u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4488079u,4488074u);r4=p;pc=t;goto out;}
L447b8f:steps+=2;
r1=r6;
{u32 t=4750304u,p=r4-4;ST(u32,4,p,4488086u,4488081u);r4=p;pc=t;goto out;}
L447b96:steps+=1;
goto L447b9a;
L447b98:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L447b9a:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4488090u);r4=p;}
r3=r0;
ST(u32,4,(32u+r4),r0,4488093u);
ST(u8,1,(8604u+r4),7u,4488097u);
{u32 t=4760528u,p=r4-4;ST(u32,4,p,4488110u,4488105u);r4=p;pc=t;goto out;}
L447bae:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4480a7;
L447bb8:steps+=10;
r7=LD(u32,4,(32u+r4),4488120u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4488124u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4488126u);r4=p;}
{u32 x=r7,y=(2248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4488133u);r4=p;}
r1=(352u+r4);
ST(u32,4,(376u+r4),15u,4488141u);
ST(u32,4,(372u+r4),r3,4488152u);
ST(u8,1,(356u+r4),((r3>>0)&255u),4488159u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4488171u,4488166u);r4=p;pc=t;goto out;}
L447beb:steps+=5;
r0=(204u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4488178u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(8604u+r4),9u,4488181u);
{u32 t=5191296u,p=r4-4;ST(u32,4,p,4488194u,4488189u);r4=p;pc=t;goto out;}
L447c02:steps+=4;
ST(u8,1,(8600u+r4),10u,4488194u);
r1=LD(u32,4,(8540140u),4488202u);
r0=(204u+r4);
{u32 t=5191904u,p=r4-4;ST(u32,4,p,4488220u,4488215u);r4=p;pc=t;goto out;}
L447c1c:steps+=5;
r1=LD(u32,4,(8540140u),4488220u);
r2=LD(u32,4,(0u+r1),4488226u);
r0=LD(u32,4,(24u+r2),4488228u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4488231u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4488234u,4488232u);r4=p;pc=t;goto out;}
L447c2a:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4488234u);r4=p;}
r1=(348u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4488242u);r4=p;}
{u32 x=548u,p=r4-4;ST(u32,4,p,x,4488243u);r4=p;}
r2=(220u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4488255u);r4=p;}
{u32 t=5205104u,p=r4-4;ST(u32,4,p,4488261u,4488256u);r4=p;pc=t;goto out;}
L447c45:steps+=4;
r0=LD(u32,4,(28u+r4),4488261u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4488265u);r4=p;}
r6=(120u+r4);
{u32 t=4468896u,p=r4-4;ST(u32,4,p,4488275u,4488270u);r4=p;pc=t;goto out;}
L447c53:steps+=6;
r5=r0;
ST(u8,1,(8600u+r4),11u,4488277u);
r1=LD(u32,4,(28u+r4),4488285u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4488289u);r4=p;}
r6=(88u+r4);
{u32 t=4388016u,p=r4-4;ST(u32,4,p,4488299u,4488294u);r4=p;pc=t;goto out;}
L447c6b:steps+=3;
ST(u8,1,(8600u+r4),12u,4488299u);
{u32 x=LD(u32,4,(24u+r5),4488307u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L447c7e;
L447c79:steps+=2;
r5=LD(u32,4,(4u+r5),4488313u);
goto L447c81;
L447c7e:steps+=1;
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L447c81:steps+=2;
{u32 x=LD(u32,4,(24u+r0),4488321u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L447c8c;
L447c87:steps+=2;
r0=LD(u32,4,(4u+r0),4488327u);
goto L447c8f;
L447c8c:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L447c8f:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4488335u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4488336u);r4=p;}
{u32 x=8052060u,p=r4-4;ST(u32,4,p,x,4488337u);r4=p;}
r6=(48u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4488351u,4488346u);r4=p;pc=t;goto out;}
L447c9f:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4488354u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4488356u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4488357u);r4=p;}
r1=r7;
ST(u8,1,(8612u+r4),13u,4488360u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,4488373u,4488368u);r4=p;pc=t;goto out;}
L447cb5:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(60u+r4),4488378u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L447ccd;
L447cc0:steps+=3;
r2=LD(u32,4,(40u+r4),4488384u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4488388u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4488394u,4488389u);r4=p;pc=t;goto out;}
L447cca:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L447ccd:steps+=6;
{u32 x=LD(u32,4,(108u+r4),4488397u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(60u+r4),r6,4488406u);
ST(u32,4,(56u+r4),r3,4488410u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4488414u);
if(cf)goto L447cf1;
L447ce4:steps+=3;
r0=LD(u32,4,(88u+r4),4488420u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4488424u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4488430u,4488425u);r4=p;pc=t;goto out;}
L447cee:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L447cf1:steps+=6;
ST(u8,1,(8600u+r4),10u,4488433u);
{u32 x=LD(u32,4,(140u+r4),4488441u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r6,4488448u);
ST(u32,4,(104u+r4),r3,4488452u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4488456u);
if(cf)goto L447d1b;
L447d0e:steps+=3;
r1=LD(u32,4,(120u+r4),4488462u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4488466u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4488472u,4488467u);r4=p;pc=t;goto out;}
L447d18:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L447d1b:steps+=5;
r1=LD(u32,4,(8540140u),4488475u);
r2=LD(u32,4,(0u+r1),4488481u);
r0=LD(u32,4,(24u+r2),4488483u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4488486u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4488489u,4488487u);r4=p;pc=t;goto out;}
L447d29:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4488489u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4488490u);r4=p;}
{u32 x=548u,p=r4-4;ST(u32,4,p,x,4488491u);r4=p;}
r1=(220u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4488503u);r4=p;}
{u32 t=5205104u,p=r4-4;ST(u32,4,p,4488509u,4488504u);r4=p;pc=t;goto out;}
L447d3d:steps+=2;
{u32 x=r0,y=(400u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L447d56;
L447d44:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4488516u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4488518u);r4=p;}
r2=(348u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4488526u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4488534u,4488529u);r4=p;pc=t;goto out;}
L447d56:steps+=5;
r0=LD(u32,4,(28u+r4),4488534u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4488538u);r4=p;}
r6=(120u+r4);
ST(u8,1,(29u+r4),((r3>>0)&255u),4488543u);
{u32 t=4388016u,p=r4-4;ST(u32,4,p,4488552u,4488547u);r4=p;pc=t;goto out;}
L447d68:steps+=4;
ST(u8,1,(8600u+r4),14u,4488552u);
{u32 x=LD(u32,4,(336u+r4),4488560u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(316u+r4),4488567u);
if(!cf)goto L447d87;
L447d80:steps+=1;
r1=(316u+r4);
L447d87:steps+=8;
r2=LD(u32,4,(332u+r4),4488583u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4488590u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4488591u);r4=p;}
r1=LD(u32,4,(20u+r0),4488592u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4488595u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4488596u);r4=p;}
r1=r0;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,4488604u,4488599u);r4=p;pc=t;goto out;}
L447d9c:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(27u+r4),zf,4488606u);
ST(u8,1,(8600u+r4),10u,4488611u);
{u32 x=LD(u32,4,(140u+r4),4488619u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L447dc1;
L447db4:steps+=3;
r2=LD(u32,4,(120u+r4),4488628u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4488632u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4488638u,4488633u);r4=p;pc=t;goto out;}
L447dbe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L447dc1:steps+=2;
{u32 x=LD(u8,1,(27u+r4),4488641u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447e2a;
L447dc7:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4488647u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4488648u);r4=p;}
r1=(320u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4488665u,4488660u);r4=p;pc=t;goto out;}
L447dd9:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4488665u);r4=p;}
{u32 x=8052048u,p=r4-4;ST(u32,4,p,x,4488667u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,4488676u);
ST(u32,4,(64u+r4),r3,4488684u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4488688u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4488697u,4488692u);r4=p;pc=t;goto out;}
L447df9:steps+=5;
r1=LD(u32,4,(32u+r4),4488697u);
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4488705u);r4=p;}
ST(u8,1,(8604u+r4),15u,4488706u);
{u32 t=5511200u,p=r4-4;ST(u32,4,p,4488719u,4488714u);r4=p;pc=t;goto out;}
L447e0f:steps+=3;
ST(u8,1,(8600u+r4),10u,4488719u);
{u32 x=LD(u32,4,(60u+r4),4488727u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L447e2a;
L447e1d:steps+=3;
r1=LD(u32,4,(40u+r4),4488733u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4488737u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4488743u,4488738u);r4=p;pc=t;goto out;}
L447e27:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L447e2a:steps+=3;
{u32 x=LD(u32,4,(392u+r4),4488746u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(372u+r4),4488753u);
if(!cf)goto L447e41;
L447e3a:steps+=1;
r0=(372u+r4);
L447e41:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4488769u);r4=p;}
{u32 x=8052100u,p=r4-4;ST(u32,4,p,x,4488770u);r4=p;}
r6=(124u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4488784u,4488779u);r4=p;pc=t;goto out;}
L447e50:steps+=4;
r7=r0;
r6=(44u+r4);
ST(u8,1,(8608u+r4),16u,4488790u);
{u32 t=5687968u,p=r4-4;ST(u32,4,p,4488803u,4488798u);r4=p;pc=t;goto out;}
L447e63:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4488803u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4488804u);r4=p;}
r6=(100u+r4);
ST(u8,1,(8616u+r4),17u,4488809u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4488822u,4488817u);r4=p;pc=t;goto out;}
L447e76:steps+=3;
r1=LD(u32,4,(48u+r4),4488822u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=5517936u,p=r4-4;ST(u32,4,p,4488834u,4488829u);r4=p;pc=t;goto out;}
L447e82:steps+=2;
{u32 x=LD(u32,4,(108u+r4),4488834u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L447e95;
L447e88:steps+=3;
r2=LD(u32,4,(88u+r4),4488840u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4488844u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4488850u,4488845u);r4=p;pc=t;goto out;}
L447e92:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L447e95:steps+=6;
{u32 x=LD(u32,4,(60u+r4),4488853u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(108u+r4),r6,4488862u);
ST(u32,4,(104u+r4),r3,4488866u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4488870u);
if(cf)goto L447eb9;
L447eac:steps+=3;
r0=LD(u32,4,(40u+r4),4488876u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4488880u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4488886u,4488881u);r4=p;pc=t;goto out;}
L447eb6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L447eb9:steps+=6;
ST(u8,1,(8600u+r4),10u,4488889u);
{u32 x=LD(u32,4,(140u+r4),4488897u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r6,4488904u);
ST(u32,4,(56u+r4),r3,4488908u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4488912u);
if(cf)goto L447ee3;
L447ed6:steps+=3;
r1=LD(u32,4,(120u+r4),4488918u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4488922u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4488928u,4488923u);r4=p;pc=t;goto out;}
L447ee0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L447ee3:steps+=3;
{u32 x=LD(u32,4,(392u+r4),4488931u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(372u+r4),4488938u);
if(!cf)goto L447efa;
L447ef3:steps+=1;
r0=(372u+r4);
L447efa:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4488954u);r4=p;}
{u32 x=8050184u,p=r4-4;ST(u32,4,p,x,4488955u);r4=p;}
r6=(124u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4488969u,4488964u);r4=p;pc=t;goto out;}
L447f09:steps+=4;
r7=r0;
r6=(44u+r4);
ST(u8,1,(8608u+r4),18u,4488975u);
{u32 t=5687968u,p=r4-4;ST(u32,4,p,4488988u,4488983u);r4=p;pc=t;goto out;}
L447f1c:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4488988u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4488989u);r4=p;}
r6=(100u+r4);
ST(u8,1,(8616u+r4),19u,4488994u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4489007u,4489002u);r4=p;pc=t;goto out;}
L447f2f:steps+=4;
r7=LD(u32,4,(48u+r4),4489007u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
{u32 t=5517936u,p=r4-4;ST(u32,4,p,4489021u,4489016u);r4=p;pc=t;goto out;}
L447f3d:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(27u+r4),zf,4489023u);
{u32 x=LD(u32,4,(108u+r4),4489028u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L447f57;
L447f4a:steps+=3;
r2=LD(u32,4,(88u+r4),4489034u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4489038u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4489044u,4489039u);r4=p;pc=t;goto out;}
L447f54:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L447f57:steps+=6;
{u32 x=LD(u32,4,(60u+r4),4489047u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(108u+r4),r6,4489056u);
ST(u32,4,(104u+r4),r3,4489060u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4489064u);
if(cf)goto L447f7b;
L447f6e:steps+=3;
r0=LD(u32,4,(40u+r4),4489070u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4489074u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4489080u,4489075u);r4=p;pc=t;goto out;}
L447f78:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L447f7b:steps+=6;
ST(u8,1,(8600u+r4),10u,4489083u);
{u32 x=LD(u32,4,(140u+r4),4489091u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),r6,4489098u);
ST(u32,4,(56u+r4),r3,4489102u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4489106u);
if(cf)goto L447fa5;
L447f98:steps+=3;
r1=LD(u32,4,(120u+r4),4489112u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4489116u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4489122u,4489117u);r4=p;pc=t;goto out;}
L447fa2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L447fa5:steps+=2;
{u32 x=LD(u8,1,(27u+r4),4489125u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L447fcd;
L447fab:steps+=1;
{u32 t=LD(u32,4,(7962840u),4489131u),p=r4-4;ST(u32,4,p,4489137u,4489131u);r4=p;pc=t;goto out;}
L447fb1:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4489137u);r4=p;}
{u32 x=8192u,p=r4-4;ST(u32,4,p,x,4489138u);r4=p;}
r2=(404u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4489150u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4489151u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4489152u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4489153u);r4=p;}
{u32 x=4096u,p=r4-4;ST(u32,4,p,x,4489154u);r4=p;}
{u32 t=LD(u32,4,(7962860u),4489159u),p=r4-4;ST(u32,4,p,4489165u,4489159u);r4=p;pc=t;goto out;}
L447fcd:steps+=7;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4489165u);r4=p;}
{u32 x=8052116u,p=r4-4;ST(u32,4,p,x,4489167u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r6,4489176u);
ST(u32,4,(64u+r4),r3,4489180u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4489184u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4489193u,4489188u);r4=p;pc=t;goto out;}
L447fe9:steps+=3;
r6=(116u+r4);
ST(u8,1,(8600u+r4),20u,4489197u);
{u32 t=5687968u,p=r4-4;ST(u32,4,p,4489210u,4489205u);r4=p;pc=t;goto out;}
L447ffa:steps+=6;
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4489214u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4489215u);r4=p;}
r6=(92u+r4);
ST(u8,1,(8608u+r4),21u,4489220u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4489233u,4489228u);r4=p;pc=t;goto out;}
L448011:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
{u32 t=5517936u,p=r4-4;ST(u32,4,p,4489243u,4489238u);r4=p;pc=t;goto out;}
L44801b:steps+=2;
{u32 x=LD(u32,4,(108u+r4),4489243u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44802e;
L448021:steps+=3;
r2=LD(u32,4,(88u+r4),4489249u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4489253u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4489259u,4489254u);r4=p;pc=t;goto out;}
L44802b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44802e:steps+=6;
{u32 x=LD(u32,4,(140u+r4),4489262u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(108u+r4),r6,4489274u);
ST(u32,4,(104u+r4),r3,4489278u);
ST(u8,1,(88u+r4),((r3>>0)&255u),4489282u);
if(cf)goto L448055;
L448048:steps+=3;
r0=LD(u32,4,(120u+r4),4489288u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4489292u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4489298u,4489293u);r4=p;pc=t;goto out;}
L448052:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L448055:steps+=5;
{u32 x=LD(u32,4,(60u+r4),4489301u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r4),r6,4489305u);
ST(u32,4,(136u+r4),r3,4489312u);
ST(u8,1,(120u+r4),((r3>>0)&255u),4489319u);
if(cf)goto L44807a;
L44806d:steps+=3;
r1=LD(u32,4,(40u+r4),4489325u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4489329u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4489335u,4489330u);r4=p;pc=t;goto out;}
L448077:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44807a:steps+=2;
r1=(204u+r4);
{u32 t=5191520u,p=r4-4;ST(u32,4,p,4489350u,4489345u);r4=p;pc=t;goto out;}
L448086:steps+=3;
ST(u8,1,(8600u+r4),7u,4489350u);
{u32 x=LD(u32,4,(364u+r4),4489358u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4480a7;
L448097:steps+=3;
r2=LD(u32,4,(344u+r4),4489367u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4489374u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4489380u,4489375u);r4=p;pc=t;goto out;}
L4480a4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4480a7:steps+=3;
r6=LD(u32,4,(28u+r4),4489383u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4480be;
L4480af:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4489391u);r4=p;}
{u32 t=4753088u,p=r4-4;ST(u32,4,p,4489397u,4489392u);r4=p;pc=t;goto out;}
L4480b5:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4489397u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4489403u,4489398u);r4=p;pc=t;goto out;}
L4480bb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4480be:steps+=3;
ST(u8,1,(8600u+r4),6u,4489406u);
{u32 x=LD(u32,4,(392u+r4),4489414u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4480e0;
L4480d0:steps+=3;
r0=LD(u32,4,(372u+r4),4489424u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4489431u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4489437u,4489432u);r4=p;pc=t;goto out;}
L4480dd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4480e0:steps+=7;
r6=LD(u32,4,(112u+r4),4489440u);
r5=LD(u32,4,(64u+r4),4489444u);
r7=LD(u32,4,(72u+r4),4489448u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4487796u;goto out_flags;}goto L447a74;}
L4480f9:steps+=2;
{u32 x=LD(u8,1,(26u+r4),4489465u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44814d;
L4480ff:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4489471u);r4=p;}
{u32 x=8052048u,p=r4-4;ST(u32,4,p,x,4489473u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,4489482u);
ST(u32,4,(64u+r4),r3,4489490u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4489494u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4489503u,4489498u);r4=p;pc=t;goto out;}
L44811f:steps+=5;
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4489507u);r4=p;}
r1=LD(u32,4,(36u+r4),4489508u);
ST(u8,1,(8604u+r4),22u,4489512u);
{u32 t=5511200u,p=r4-4;ST(u32,4,p,4489525u,4489520u);r4=p;pc=t;goto out;}
L448135:steps+=2;
{u32 x=LD(u32,4,(60u+r4),4489525u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L448149;
L44813c:steps+=3;
r2=LD(u32,4,(40u+r4),4489532u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4489536u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4489542u,4489537u);r4=p;pc=t;goto out;}
L448146:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L448149:steps+=1;
r7=LD(u32,4,(72u+r4),4489545u);
L44814d:steps+=2;
{u32 x=LD(u8,1,(25u+r4),4489549u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44815e;
L448153:steps+=3;
{u32 x=LD(u8,1,(26u+r4),4489555u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(25u+r4),1u,4489559u);
if(!zf)goto L448162;
L44815e:steps+=1;
ST(u8,1,(25u+r4),((r3>>0)&255u),4489566u);
L448162:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44818b;
L448166:steps+=5;
r0=LD(u32,4,(144u+r4),4489574u);
r7=LD(u32,4,(76u+r4),4489581u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4489585u);r4=p;}
r0=LD(u32,4,(76u+r4),4489586u);
{u32 t=4234880u,p=r4-4;ST(u32,4,p,4489595u,4489590u);r4=p;pc=t;goto out;}
L44817b:steps+=4;
r1=LD(u32,4,(76u+r4),4489595u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4489602u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4489608u,4489603u);r4=p;pc=t;goto out;}
L448188:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44818b:steps+=5;
{u32 x=LD(u32,4,(336u+r4),4489611u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r3,4489619u);
ST(u32,4,(76u+r4),r3,4489623u);
ST(u32,4,(80u+r4),r3,4489627u);
if(cf)goto L4481b1;
L4481a1:steps+=3;
r2=LD(u32,4,(316u+r4),4489633u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4489640u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4489646u,4489641u);r4=p;pc=t;goto out;}
L4481ae:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4481b1:steps+=1;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(25u+r4),4489649u)))<<0)&255u);
L4481b5:steps+=10;
r1=LD(u32,4,(8592u+r4),4489653u);
ST(u32,4,(0u+X->fs),r1,4489660u);
{u32 x=LD(u32,4,r4,4489667u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4489668u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4489669u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4489670u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4489671u);r4+=4;r3=x;}
r1=LD(u32,4,(8568u+r4),4489672u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4489686u,4489681u);r4=p;pc=t;goto out;}
L4481d6:steps+=2;
{u32 x=r4,y=(8584u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4489692u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4481e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4489696u:goto L4481e0;
case 4489783u:goto L448237;
case 4489795u:goto L448243;
case 4489806u:goto L44824e;
case 4489817u:goto L448259;
case 4489861u:goto L448285;
case 4489891u:goto L4482a3;
case 4489916u:goto L4482bc;
case 4489929u:goto L4482c9;
case 4489932u:goto L4482cc;
case 4489960u:goto L4482e8;
case 4489976u:goto L4482f8;
case 4490030u:goto L44832e;
case 4490042u:goto L44833a;
case 4490062u:goto L44834e;
case 4490075u:goto L44835b;
case 4490078u:goto L44835e;
case 4490090u:goto L44836a;
case 4490103u:goto L448377;
case 4490123u:goto L44838b;
case 4490131u:goto L448393;
case 4490179u:goto L4483c3;
case 4490193u:goto L4483d1;
case 4490215u:goto L4483e7;
case 4490231u:goto L4483f7;
case 4490239u:goto L4483ff;
case 4490245u:goto L448405;
case 4490260u:goto L448414;
case 4490288u:goto L448430;
case 4490295u:goto L448437;
case 4490304u:goto L448440;
case 4490321u:goto L448451;
case 4490338u:goto L448462;
case 4490389u:goto L448495;
case 4490391u:goto L448497;
case 4490414u:goto L4484ae;
case 4490426u:goto L4484ba;
case 4490438u:goto L4484c6;
case 4490446u:goto L4484ce;
case 4490458u:goto L4484da;
case 4490475u:goto L4484eb;
case 4490500u:goto L448504;
case 4490522u:goto L44851a;
case 4490559u:goto L44853f;
case 4490568u:goto L448548;
case 4490577u:goto L448551;
case 4490600u:goto L448568;
case 4490616u:goto L448578;
case 4490649u:goto L448599;
case 4490663u:goto L4485a7;
case 4490679u:goto L4485b7;
case 4490683u:goto L4485bb;
case 4490700u:goto L4485cc;
case 4490732u:goto L4485ec;
case 4490742u:goto L4485f6;
case 4490755u:goto L448603;
case 4490758u:goto L448606;
case 4490816u:goto L448640;
case 4490845u:goto L44865d;
case 4490868u:goto L448674;
case 4490881u:goto L448681;
case 4490884u:goto L448684;
case 4490892u:goto L44868c;
case 4490906u:goto L44869a;
case 4490925u:goto L4486ad;
case 4490949u:goto L4486c5;
case 4490964u:goto L4486d4;
case 4490976u:goto L4486e0;
case 4490993u:goto L4486f1;
case 4491004u:goto L4486fc;
case 4491034u:goto L44871a;
case 4491050u:goto L44872a;
case 4491061u:goto L448735;
case 4491067u:goto L44873b;
case 4491080u:goto L448748;
case 4491104u:goto L448760;
case 4491111u:goto L448767;
case 4491115u:goto L44876b;
case 4491135u:goto L44877f;
case 4491145u:goto L448789;
case 4491160u:goto L448798;
case 4491169u:goto L4487a1;
case 4491183u:goto L4487af;
case 4491192u:goto L4487b8;
case 4491202u:goto L4487c2;
case 4491221u:goto L4487d5;
case 4491227u:goto L4487db;
case 4491229u:goto L4487dd;
case 4491231u:goto L4487df;
case 4491259u:goto L4487fb;
case 4491293u:goto L44881d;
case 4491311u:goto L44882f;
case 4491326u:goto L44883e;
case 4491336u:goto L448848;
case 4491355u:goto L44885b;
case 4491362u:goto L448862;
case 4491364u:goto L448864;
case 4491366u:goto L448866;
case 4491394u:goto L448882;
case 4491428u:goto L4488a4;
case 4491452u:goto L4488bc;
case 4491462u:goto L4488c6;
case 4491475u:goto L4488d3;
case 4491478u:goto L4488d6;
case 4491510u:goto L4488f6;
default:goto out_flags;}
L4481e0:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4489696u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4489702u);r4=p;}
{u32 x=7946948u,p=r4-4;ST(u32,4,p,x,4489704u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4489709u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4489715u);r4=p;}
{u32 x=r4,y=(296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4489722u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(288u+r4),r0,4489729u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4489736u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4489737u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4489738u);r4=p;}
r0=LD(u32,4,(8474856u),4489739u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4489746u);r4=p;}
r0=(312u+r4);
ST(u32,4,(0u+X->fs),r0,4489754u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(2323u+r7),4489764u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,4489770u);
ST(u8,1,(2329u+r7),1u,4489774u);
if(zf)goto L44824e;
L448237:steps+=2;
{u32 x=LD(u32,4,(2108u+r7),4489783u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4488d6;
L448243:steps+=2;
ST(u8,1,(2323u+r7),((r3>>0)&255u),4489795u);
goto L4488d6;
L44824e:steps+=2;
r0=LD(u32,4,(1588u+r7),4489806u);
{u32 t=6676896u,p=r4-4;ST(u32,4,p,4489817u,4489812u);r4=p;pc=t;goto out;}
L448259:steps+=7;
{u32 x=25u,p=r4-4;ST(u32,4,p,x,4489817u);r4=p;}
{u32 x=8052136u,p=r4-4;ST(u32,4,p,x,4489819u);r4=p;}
r1=(256u+r4);
ST(u32,4,(280u+r4),15u,4489831u);
ST(u32,4,(276u+r4),r3,4489842u);
ST(u8,1,(260u+r4),((r3>>0)&255u),4489849u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4489861u,4489856u);r4=p;pc=t;goto out;}
L448285:steps+=9;
ST(u32,4,(320u+r4),r3,4489861u);
r1=LD(u32,4,(2380u+r7),4489868u);
r0=LD(u32,4,(0u+r1),4489874u);
r0=LD(u32,4,(32u+r0),4489876u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4489879u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4489880u);r4=p;}
r2=(256u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4489888u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4489891u,4489889u);r4=p;pc=t;goto out;}
L4482a3:steps+=4;
r6=16u;
ST(u32,4,(320u+r4),4294967295u,4489896u);
{u32 x=LD(u32,4,(272u+r4),4489907u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4482cc;
L4482bc:steps+=3;
r1=LD(u32,4,(252u+r4),4489916u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4489923u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4489929u,4489924u);r4=p;pc=t;goto out;}
L4482c9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4482cc:steps+=7;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4489932u);r4=p;}
{u32 x=8052164u,p=r4-4;ST(u32,4,p,x,4489934u);r4=p;}
r1=(256u+r4);
ST(u32,4,(280u+r4),15u,4489946u);
ST(u32,4,(276u+r4),r3,4489957u);
ST(u8,1,(260u+r4),((r3>>0)&255u),4489964u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4489976u,4489971u);r4=p;pc=t;goto out;}
L4482e8:steps+=4;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u8,1,(0u+r0),4489962u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4489962u);}
ST(u8,1,(260u+r4),((r3>>0)&255u),4489964u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4489976u,4489971u);r4=p;pc=t;goto out;}
L4482f8:steps+=14;
ST(u32,4,(320u+r4),1u,4489976u);
r1=LD(u32,4,(8547524u),4489987u);
r0=LD(u32,4,(120u+r1),4489993u);
r2=LD(u32,4,(8u+r0),4489996u);
ST(u32,4,(0u+r2),1u,4489999u);
ST(u32,4,(8u+r2),r3,4490005u);
{u32 x=LD(u32,4,(8u+r0),4490008u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4490008u);}
r2=LD(u32,4,(0u+r1),4490011u);
r2=LD(u32,4,(32u+r2),4490013u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4490016u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4490018u);r4=p;}
r0=(256u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4490027u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4490030u,4490028u);r4=p;pc=t;goto out;}
L44832e:steps+=4;
r1=(108u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4490034u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,4490042u,4490037u);r4=p;pc=t;goto out;}
L44833a:steps+=3;
ST(u32,4,(320u+r4),4294967295u,4490042u);
{u32 x=LD(u32,4,(272u+r4),4490053u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44835e;
L44834e:steps+=3;
r2=LD(u32,4,(252u+r4),4490062u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4490069u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4490075u,4490070u);r4=p;pc=t;goto out;}
L44835b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44835e:steps+=2;
{u32 x=LD(u8,1,(1277u+r7),4490078u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4488d6;
L44836a:steps+=4;
r1=LD(u32,4,(1976u+r7),4490090u);
r0=LD(u32,4,(0u+r1),4490096u);
r2=LD(u32,4,(68u+r0),4490098u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4490103u,4490101u);r4=p;pc=t;goto out;}
L448377:steps+=4;
r0=LD(u32,4,(1976u+r7),4490103u);
r1=r7;
ST(u8,1,(336u+r0),1u,4490111u);
{u32 t=4487280u,p=r4-4;ST(u32,4,p,4490123u,4490118u);r4=p;pc=t;goto out;}
L44838b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4484ae;
L448393:steps+=6;
ST(u32,4,(272u+r4),15u,4490131u);
ST(u32,4,(268u+r4),r3,4490142u);
ST(u8,1,(252u+r4),((r3>>0)&255u),4490149u);
ST(u32,4,(320u+r4),2u,4490156u);
{u32 x=LD(u32,4,(2268u+r7),4490167u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L448497;
L4483c3:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4490179u);r4=p;}
r1=(56u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4490193u,4490188u);r4=p;pc=t;goto out;}
L4483d1:steps+=4;
{u32 x=8039452u,p=r4-4;ST(u32,4,p,x,4490193u);r4=p;}
r1=(28u+r4);
ST(u8,1,(324u+r4),3u,4490202u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4490215u,4490210u);r4=p;pc=t;goto out;}
L4483e7:steps+=3;
ST(u8,1,(320u+r4),4u,4490215u);
{u32 x=LD(u32,4,(2272u+r7),4490223u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4483ff;
L4483f7:steps+=2;
r0=LD(u32,4,(2252u+r7),4490231u);
goto L448405;
L4483ff:steps+=1;
r0=(2252u+r7);
L448405:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4490245u);r4=p;}
{u32 x=8052184u,p=r4-4;ST(u32,4,p,x,4490246u);r4=p;}
r6=(88u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4490260u,4490255u);r4=p;pc=t;goto out;}
L448414:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4490263u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4490268u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4490269u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4490274u);r4=p;}
ST(u8,1,(336u+r4),5u,4490275u);
{u32 t=4472704u,p=r4-4;ST(u32,4,p,4490288u,4490283u);r4=p;pc=t;goto out;}
L448430:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4490295u,4490290u);r4=p;pc=t;goto out;}
L448437:steps+=2;
r1=(24u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4490304u,4490299u);r4=p;pc=t;goto out;}
L448440:steps+=3;
r1=(52u+r4);
ST(u8,1,(320u+r4),2u,4490308u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4490321u,4490316u);r4=p;pc=t;goto out;}
L448451:steps+=6;
r6=LD(u32,4,(16u+r4),4490321u);
r0=LD(u32,4,(0u+r6),4490325u);
r2=LD(u32,4,(292u+r0),4490327u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4490333u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4490338u,4490336u);r4=p;pc=t;goto out;}
L448462:steps+=17;
r1=r0;
r7=LD(u32,4,(0u+r1),4490340u);
ST(u32,4,(56u+r1),600u,4490342u);
r0=LD(u32,4,(196u+r6),4490349u);
{u32 x=r0,y=(LD(u32,4,(60u+r1),4490355u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4490363u);r4=p;}
r0=LD(u32,4,(192u+r6),4490364u);
{u32 x=r0,y=(600u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4490380u);r4=p;}
r0=LD(u32,4,(164u+r7),4490381u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4490389u,4490387u);r4=p;pc=t;goto out;}
L448495:steps+=1;
r7=r6;
L448497:steps+=3;
r1=(248u+r4);
ST(u32,4,(320u+r4),4294967295u,4490398u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4490414u,4490409u);r4=p;pc=t;goto out;}
L4484ae:steps+=2;
{u32 x=LD(u32,4,(812u+r7),4490414u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4485bb;
L4484ba:steps+=4;
r2=LD(u32,4,(0u+r7),4490426u);
r0=LD(u32,4,(392u+r2),4490428u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4490438u,4490436u);r4=p;pc=t;goto out;}
L4484c6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4485bb;
L4484ce:steps+=4;
r2=LD(u32,4,(0u+r7),4490446u);
r0=LD(u32,4,(396u+r2),4490448u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4490458u,4490456u);r4=p;pc=t;goto out;}
L4484da:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4490458u);r4=p;}
r1=(252u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4490475u,4490470u);r4=p;pc=t;goto out;}
L4484eb:steps+=4;
{u32 x=8052280u,p=r4-4;ST(u32,4,p,x,4490475u);r4=p;}
r1=(28u+r4);
ST(u32,4,(324u+r4),6u,4490484u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4490500u,4490495u);r4=p;pc=t;goto out;}
L448504:steps+=4;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4490500u);r4=p;}
r1=(56u+r4);
ST(u8,1,(324u+r4),7u,4490509u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4490522u,4490517u);r4=p;pc=t;goto out;}
L44851a:steps+=10;
r1=(248u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4490529u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4490530u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4490535u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4490540u);r4=p;}
r1=24u;
ST(u8,1,(336u+r4),8u,4490546u);
{u32 t=4475200u,p=r4-4;ST(u32,4,p,4490559u,4490554u);r4=p;pc=t;goto out;}
L44853f:steps+=2;
r1=(52u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4490568u,4490563u);r4=p;pc=t;goto out;}
L448548:steps+=2;
r1=(24u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4490577u,4490572u);r4=p;pc=t;goto out;}
L448551:steps+=3;
r1=(248u+r4);
ST(u32,4,(320u+r4),4294967295u,4490584u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4490600u,4490595u);r4=p;pc=t;goto out;}
L448568:steps+=5;
r1=LD(u32,4,(16u+r4),4490600u);
r2=LD(u32,4,(0u+r1),4490604u);
r0=LD(u32,4,(292u+r2),4490606u);
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4490612u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4490616u,4490614u);r4=p;pc=t;goto out;}
L448578:steps+=14;
r6=r0;
r0=LD(u32,4,(60u+r6),4490618u);
r1=LD(u32,4,(56u+r6),4490621u);
r2=LD(u32,4,(0u+r6),4490624u);
r2=LD(u32,4,(160u+r2),4490626u);
{u32 x=r0,y=(50u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4490635u);r4=p;}
r0=LD(u32,4,(52u+r6),4490636u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4490639u);r4=p;}
r1=LD(u32,4,(48u+r6),4490640u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4490643u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4490644u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4490649u,4490647u);r4=p;pc=t;goto out;}
L448599:steps+=6;
r0=LD(u32,4,(0u+r6),4490649u);
r2=LD(u32,4,(328u+r0),4490651u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4490657u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4490658u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4490663u,4490661u);r4=p;pc=t;goto out;}
L4485a7:steps+=3;
{u32 x=8052440u,p=r4-4;ST(u32,4,p,x,4490663u);r4=p;}
r1=(160u+r6);
{u32 t=4214160u,p=r4-4;ST(u32,4,p,4490679u,4490674u);r4=p;pc=t;goto out;}
L4485b7:steps+=1;
r7=LD(u32,4,(16u+r4),4490679u);
L4485bb:steps+=3;
{u32 x=8051772u,p=r4-4;ST(u32,4,p,x,4490683u);r4=p;}
r1=(252u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4490700u,4490695u);r4=p;pc=t;goto out;}
L4485cc:steps+=6;
ST(u32,4,(320u+r4),9u,4490700u);
r0=LD(u32,4,(2296u+r7),4490711u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4490717u);r4=p;}
r3=(252u+r4);
r1=r7;
{u32 t=5509600u,p=r4-4;ST(u32,4,p,4490732u,4490727u);r4=p;pc=t;goto out;}
L4485ec:steps+=2;
{u32 x=LD(u32,4,(272u+r4),4490732u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L448606;
L4485f6:steps+=3;
r1=LD(u32,4,(252u+r4),4490742u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4490749u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4490755u,4490750u);r4=p;pc=t;goto out;}
L448603:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L448606:steps+=7;
ST(u32,4,(300u+r4),15u,4490758u);
ST(u32,4,(296u+r4),0u,4490769u);
ST(u8,1,(280u+r4),0u,4490780u);
{u32 x=8052048u,p=r4-4;ST(u32,4,p,x,4490788u);r4=p;}
r1=(252u+r4);
ST(u32,4,(324u+r4),10u,4490800u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4490816u,4490811u);r4=p;pc=t;goto out;}
L448640:steps+=5;
r6=(276u+r4);
r1=(248u+r4);
r2=r7;
ST(u8,1,(320u+r4),11u,4490832u);
{u32 t=5514064u,p=r4-4;ST(u32,4,p,4490845u,4490840u);r4=p;pc=t;goto out;}
L44865d:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(320u+r4),10u,4490850u);
{u32 x=LD(u32,4,(272u+r4),4490858u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L448684;
L448674:steps+=3;
r2=LD(u32,4,(252u+r4),4490868u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4490875u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4490881u,4490876u);r4=p;pc=t;goto out;}
L448681:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L448684:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44877f;
L44868c:steps+=3;
{u32 x=8050136u,p=r4-4;ST(u32,4,p,x,4490892u);r4=p;}
r1=(56u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4490906u,4490901u);r4=p;pc=t;goto out;}
L44869a:steps+=4;
r3=r0;
r6=(80u+r4);
ST(u8,1,(320u+r4),12u,4490912u);
{u32 t=5687968u,p=r4-4;ST(u32,4,p,4490925u,4490920u);r4=p;pc=t;goto out;}
L4486ad:steps+=7;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(348u+r4),13u,4490928u);
r6=r4;
ST(u32,4,(48u+r4),r4,4490938u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4490942u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4490943u);r4=p;}
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4490949u,4490944u);r4=p;pc=t;goto out;}
L4486c5:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(276u+r4);
{u32 t=6984880u,p=r4-4;ST(u32,4,p,4490964u,4490959u);r4=p;pc=t;goto out;}
L4486d4:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(80u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4490976u,4490971u);r4=p;pc=t;goto out;}
L4486e0:steps+=3;
r1=(52u+r4);
ST(u8,1,(320u+r4),16u,4490980u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4490993u,4490988u);r4=p;pc=t;goto out;}
L4486f1:steps+=3;
r0=LD(u32,4,(252u+r4),4490993u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44876b;
L4486fc:steps+=10;
r1=LD(u32,4,(256u+r4),4491004u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4491018u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4491018u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L44876b;
L44871a:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4491034u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=(252u+r4);
{u32 t=4214464u,p=r4-4;ST(u32,4,p,4491050u,4491045u);r4=p;pc=t;goto out;}
L44872a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4491050u);r4=p;}
r2=8050148u;
{u32 t=4404704u,p=r4-4;ST(u32,4,p,4491061u,4491056u);r4=p;pc=t;goto out;}
L448735:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4491061u);r4=p;}
{u32 t=4214464u,p=r4-4;ST(u32,4,p,4491067u,4491062u);r4=p;pc=t;goto out;}
L44873b:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(28u+r4);
r2=r0;
{u32 t=4404752u,p=r4-4;ST(u32,4,p,4491080u,4491075u);r4=p;pc=t;goto out;}
L448748:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4491080u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4491082u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4491083u);r4=p;}
r1=(288u+r4);
ST(u8,1,(332u+r4),17u,4491091u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4491104u,4491099u);r4=p;pc=t;goto out;}
L448760:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4491111u,4491106u);r4=p;pc=t;goto out;}
L448767:steps+=1;
r7=LD(u32,4,(16u+r4),4491111u);
L44876b:steps+=3;
r1=(248u+r4);
ST(u8,1,(320u+r4),10u,4491122u);
{u32 t=4214352u,p=r4-4;ST(u32,4,p,4491135u,4491130u);r4=p;pc=t;goto out;}
L44877f:steps+=2;
{u32 x=LD(u32,4,(296u+r4),4491135u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4487b8;
L448789:steps+=4;
r1=(276u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4491152u);r4=p;}
r1=r7;
{u32 t=4491520u,p=r4-4;ST(u32,4,p,4491160u,4491155u);r4=p;pc=t;goto out;}
L448798:steps+=2;
{u32 x=LD(u32,4,(2384u+r7),4491160u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4487b8;
L4487a1:steps+=3;
{u32 x=8050168u,p=r4-4;ST(u32,4,p,x,4491169u);r4=p;}
r1=(84u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4491183u,4491178u);r4=p;pc=t;goto out;}
L4487af:steps+=2;
r1=(80u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4491192u,4491187u);r4=p;pc=t;goto out;}
L4487b8:steps+=2;
{u32 x=536u,p=r4-4;ST(u32,4,p,x,4491192u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4491202u,4491197u);r4=p;pc=t;goto out;}
L4487c2:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4491205u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(320u+r4),18u,4491211u);
if(zf)goto L4487dd;
L4487d5:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4491221u);r4=p;}
{u32 t=4388656u,p=r4-4;ST(u32,4,p,4491227u,4491222u);r4=p;pc=t;goto out;}
L4487db:steps+=1;
goto L4487df;
L4487dd:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4487df:steps+=7;
ST(u8,1,(320u+r4),10u,4491231u);
r1=LD(u32,4,(800u+r7),4491239u);
ST(u32,4,(2372u+r7),r0,4491245u);
r2=LD(u32,4,(0u+r1),4491251u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4491253u);r4=p;}
r0=LD(u32,4,(12u+r2),4491254u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4491259u,4491257u);r4=p;pc=t;goto out;}
L4487fb:steps+=10;
r0=LD(u32,4,(196u+r7),4491259u);
r1=LD(u32,4,(2372u+r7),4491265u);
r2=LD(u32,4,(0u+r1),4491271u);
r2=LD(u32,4,(160u+r2),4491273u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4491279u);r4=p;}
r0=LD(u32,4,(192u+r7),4491280u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4491286u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4491287u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4491289u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4491293u,4491291u);r4=p;pc=t;goto out;}
L44881d:steps+=5;
r1=LD(u32,4,(2372u+r7),4491293u);
r0=LD(u32,4,(0u+r1),4491299u);
r2=LD(u32,4,(148u+r0),4491301u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4491307u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4491311u,4491309u);r4=p;pc=t;goto out;}
L44882f:steps+=5;
r1=LD(u32,4,(2372u+r7),4491311u);
r0=LD(u32,4,(0u+r1),4491317u);
r2=LD(u32,4,(124u+r0),4491319u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4491322u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4491326u,4491324u);r4=p;pc=t;goto out;}
L44883e:steps+=2;
{u32 x=256u,p=r4-4;ST(u32,4,p,x,4491326u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4491336u,4491331u);r4=p;pc=t;goto out;}
L448848:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4491339u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(320u+r4),19u,4491345u);
if(zf)goto L448864;
L44885b:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4491355u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4491356u);r4=p;}
{u32 t=4240048u,p=r4-4;ST(u32,4,p,4491362u,4491357u);r4=p;pc=t;goto out;}
L448862:steps+=1;
goto L448866;
L448864:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L448866:steps+=7;
ST(u8,1,(320u+r4),10u,4491366u);
r1=LD(u32,4,(800u+r7),4491374u);
ST(u32,4,(2404u+r7),r0,4491380u);
r2=LD(u32,4,(0u+r1),4491386u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4491388u);r4=p;}
r0=LD(u32,4,(12u+r2),4491389u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4491394u,4491392u);r4=p;pc=t;goto out;}
L448882:steps+=10;
r0=LD(u32,4,(196u+r7),4491394u);
r1=LD(u32,4,(2404u+r7),4491400u);
r2=LD(u32,4,(0u+r1),4491406u);
r2=LD(u32,4,(160u+r2),4491408u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4491414u);r4=p;}
r0=LD(u32,4,(192u+r7),4491415u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4491421u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4491422u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4491424u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4491428u,4491426u);r4=p;pc=t;goto out;}
L4488a4:steps+=6;
r7=LD(u32,4,(2404u+r7),4491428u);
r0=LD(u32,4,(136u+r7),4491434u);
r2=LD(u32,4,(12u+r0),4491440u);
r1=(136u+r7);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4491449u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4491452u,4491450u);r4=p;pc=t;goto out;}
L4488bc:steps+=2;
{u32 x=LD(u32,4,(300u+r4),4491452u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4488d6;
L4488c6:steps+=3;
r0=LD(u32,4,(280u+r4),4491462u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4491469u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4491475u,4491470u);r4=p;pc=t;goto out;}
L4488d3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4488d6:steps+=9;
r1=LD(u32,4,(312u+r4),4491478u);
ST(u32,4,(0u+X->fs),r1,4491485u);
{u32 x=LD(u32,4,r4,4491492u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4491493u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4491494u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4491495u);r4+=4;r3=x;}
r1=LD(u32,4,(288u+r4),4491496u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4491510u,4491505u);r4=p;pc=t;goto out;}
L4488f6:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4491512u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4491513u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f448900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4491520u:goto L448900;
case 4491583u:goto L44893f;
case 4491589u:goto L448945;
case 4491595u:goto L44894b;
case 4491598u:goto L44894e;
case 4491605u:goto L448955;
case 4491625u:goto L448969;
case 4491667u:goto L448993;
case 4491674u:goto L44899a;
case 4491676u:goto L44899c;
case 4491678u:goto L44899e;
case 4491703u:goto L4489b7;
case 4491713u:goto L4489c1;
case 4491729u:goto L4489d1;
case 4491747u:goto L4489e3;
case 4491751u:goto L4489e7;
case 4491763u:goto L4489f3;
case 4491774u:goto L4489fe;
case 4491784u:goto L448a08;
case 4491787u:goto L448a0b;
case 4491797u:goto L448a15;
case 4491807u:goto L448a1f;
case 4491813u:goto L448a25;
case 4491819u:goto L448a2b;
case 4491822u:goto L448a2e;
case 4491861u:goto L448a55;
case 4491884u:goto L448a6c;
case 4491901u:goto L448a7d;
case 4491911u:goto L448a87;
case 4491914u:goto L448a8a;
case 4491941u:goto L448aa5;
case 4491980u:goto L448acc;
case 4492000u:goto L448ae0;
case 4492005u:goto L448ae5;
case 4492008u:goto L448ae8;
case 4492023u:goto L448af7;
case 4492051u:goto L448b13;
case 4492057u:goto L448b19;
case 4492067u:goto L448b23;
case 4492070u:goto L448b26;
case 4492093u:goto L448b3d;
case 4492103u:goto L448b47;
case 4492106u:goto L448b4a;
case 4492124u:goto L448b5c;
case 4492134u:goto L448b66;
case 4492137u:goto L448b69;
case 4492144u:goto L448b70;
case 4492150u:goto L448b76;
case 4492166u:goto L448b86;
case 4492181u:goto L448b95;
case 4492185u:goto L448b99;
case 4492192u:goto L448ba0;
case 4492198u:goto L448ba6;
case 4492208u:goto L448bb0;
case 4492211u:goto L448bb3;
case 4492221u:goto L448bbd;
case 4492235u:goto L448bcb;
case 4492262u:goto L448be6;
case 4492275u:goto L448bf3;
case 4492280u:goto L448bf8;
case 4492283u:goto L448bfb;
case 4492298u:goto L448c0a;
case 4492325u:goto L448c25;
case 4492331u:goto L448c2b;
case 4492341u:goto L448c35;
case 4492344u:goto L448c38;
case 4492367u:goto L448c4f;
case 4492377u:goto L448c59;
case 4492380u:goto L448c5c;
case 4492409u:goto L448c79;
case 4492419u:goto L448c83;
case 4492422u:goto L448c86;
case 4492432u:goto L448c90;
case 4492438u:goto L448c96;
case 4492444u:goto L448c9c;
case 4492447u:goto L448c9f;
case 4492467u:goto L448cb3;
case 4492490u:goto L448cca;
case 4492500u:goto L448cd4;
case 4492510u:goto L448cde;
case 4492520u:goto L448ce8;
case 4492537u:goto L448cf9;
case 4492567u:goto L448d17;
case 4492588u:goto L448d2c;
case 4492597u:goto L448d35;
case 4492610u:goto L448d42;
case 4492613u:goto L448d45;
case 4492649u:goto L448d69;
case 4492662u:goto L448d76;
case 4492665u:goto L448d79;
case 4492685u:goto L448d8d;
default:goto out_flags;}
L448900:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4491520u);r4=p;}
{u32 x=7903965u,p=r4-4;ST(u32,4,p,x,4491522u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4491527u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4491533u);r4=p;}
{u32 x=r4,y=(160u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4491540u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4491541u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4491542u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4491543u);r4=p;}
r0=LD(u32,4,(8474856u),4491544u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4491551u);r4=p;}
r0=(180u+r4);
ST(u32,4,(0u+X->fs),r0,4491559u);
r7=r1;
r6=LD(u32,4,(2384u+r7),4491567u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r3,4491577u);
if(zf)goto L44894e;
L44893f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4491583u);r4=p;}
{u32 t=4753088u,p=r4-4;ST(u32,4,p,4491589u,4491584u);r4=p;pc=t;goto out;}
L448945:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4491589u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4491595u,4491590u);r4=p;pc=t;goto out;}
L44894b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44894e:steps+=2;
{u32 x=108u,p=r4-4;ST(u32,4,p,x,4491598u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4491605u,4491600u);r4=p;pc=t;goto out;}
L448955:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(120u+r4),r6,4491610u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(188u+r4),r3,4491616u);
if(zf)goto L44899c;
L448969:steps+=12;
r0=LD(u32,4,(196u+r4),4491625u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4491632u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(148u+r4),r4,4491638u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4491645u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4491647u);r4=p;}
ST(u32,4,(24u+r1),15u,4491648u);
ST(u32,4,(20u+r1),r3,4491655u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4491658u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4491659u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4491667u,4491662u);r4=p;pc=t;goto out;}
L448993:steps+=2;
r1=r6;
{u32 t=4750304u,p=r4-4;ST(u32,4,p,4491674u,4491669u);r4=p;pc=t;goto out;}
L44899a:steps+=1;
goto L44899e;
L44899c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44899e:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4491678u);r4=p;}
ST(u32,4,(192u+r4),4294967295u,4491679u);
r3=r0;
ST(u32,4,(2384u+r7),r0,4491692u);
{u32 t=4760528u,p=r4-4;ST(u32,4,p,4491703u,4491698u);r4=p;pc=t;goto out;}
L4489b7:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(31u+r4),((r0>>0)&255u),4491707u);
if(!zf)goto L4489e3;
L4489c1:steps+=4;
r1=LD(u32,4,(2384u+r7),4491713u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4491719u);r4=p;}
r6=(36u+r4);
{u32 t=4468896u,p=r4-4;ST(u32,4,p,4491729u,4491724u);r4=p;pc=t;goto out;}
L4489d1:steps+=4;
{u32 x=LD(u32,4,(20u+r0),4491729u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),1u,4491732u);
ST(u8,1,(23u+r4),1u,4491740u);
if(zf)goto L4489e7;
L4489e3:steps+=1;
ST(u8,1,(23u+r4),((r3>>0)&255u),4491747u);
L4489e7:steps+=3;
{u32 x=LD(u8,1,(24u+r4),4491751u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=16u;
if(zf)goto L448a0b;
L4489f3:steps+=3;
{u32 x=LD(u32,4,(24u+r4),4491763u),y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4491763u);}
{u32 x=LD(u32,4,(56u+r4),4491768u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L448a0b;
L4489fe:steps+=3;
r2=LD(u32,4,(36u+r4),4491774u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4491778u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4491784u,4491779u);r4=p;pc=t;goto out;}
L448a08:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L448a0b:steps+=2;
{u32 x=LD(u8,1,(23u+r4),4491787u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L448b70;
L448a15:steps+=3;
r6=LD(u32,4,(2384u+r7),4491797u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L448a2e;
L448a1f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4491807u);r4=p;}
{u32 t=4753088u,p=r4-4;ST(u32,4,p,4491813u,4491808u);r4=p;pc=t;goto out;}
L448a25:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4491813u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4491819u,4491814u);r4=p;pc=t;goto out;}
L448a2b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L448a2e:steps+=9;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4491822u);r4=p;}
r6=15u;
{u32 x=8052048u,p=r4-4;ST(u32,4,p,x,4491829u);r4=p;}
r1=(68u+r4);
ST(u32,4,(2384u+r7),r3,4491838u);
ST(u32,4,(92u+r4),r6,4491844u);
ST(u32,4,(88u+r4),r3,4491848u);
ST(u8,1,(72u+r4),((r3>>0)&255u),4491852u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4491861u,4491856u);r4=p;pc=t;goto out;}
L448a55:steps+=5;
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4491865u);r4=p;}
r1=r7;
ST(u32,4,(192u+r4),1u,4491868u);
{u32 t=5511200u,p=r4-4;ST(u32,4,p,4491884u,4491879u);r4=p;pc=t;goto out;}
L448a6c:steps+=3;
ST(u32,4,(188u+r4),4294967295u,4491884u);
{u32 x=LD(u32,4,(84u+r4),4491895u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L448a8a;
L448a7d:steps+=3;
r1=LD(u32,4,(64u+r4),4491901u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4491905u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4491911u,4491906u);r4=p;pc=t;goto out;}
L448a87:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L448a8a:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4491914u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4491915u);r4=p;}
r1=(96u+r4);
ST(u32,4,(120u+r4),r6,4491924u);
ST(u32,4,(116u+r4),r3,4491928u);
ST(u8,1,(100u+r4),((r3>>0)&255u),4491932u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4491941u,4491936u);r4=p;pc=t;goto out;}
L448aa5:steps+=8;
ST(u32,4,(188u+r4),2u,4491941u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4491952u);r4=p;}
{u32 x=8039452u,p=r4-4;ST(u32,4,p,x,4491954u);r4=p;}
r1=(68u+r4);
ST(u32,4,(92u+r4),r6,4491963u);
ST(u32,4,(88u+r4),r3,4491967u);
ST(u8,1,(72u+r4),((r3>>0)&255u),4491971u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4491980u,4491975u);r4=p;pc=t;goto out;}
L448acc:steps+=4;
r0=LD(u32,4,(196u+r4),4491980u);
ST(u8,1,(188u+r4),3u,4491987u);
{u32 x=LD(u32,4,(24u+r0),4491995u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L448ae5;
L448ae0:steps+=2;
r0=LD(u32,4,(4u+r0),4492000u);
goto L448ae8;
L448ae5:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L448ae8:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4492008u);r4=p;}
{u32 x=8052448u,p=r4-4;ST(u32,4,p,x,4492009u);r4=p;}
r6=(40u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4492023u,4492018u);r4=p;pc=t;goto out;}
L448af7:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4492026u);r4=p;}
r2=(92u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4492031u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4492032u);r4=p;}
r0=(72u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4492037u);r4=p;}
ST(u8,1,(204u+r4),4u,4492038u);
{u32 t=4472704u,p=r4-4;ST(u32,4,p,4492051u,4492046u);r4=p;pc=t;goto out;}
L448b13:steps+=2;
{u32 x=LD(u32,4,(56u+r4),4492051u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L448b26;
L448b19:steps+=3;
r1=LD(u32,4,(36u+r4),4492057u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4492061u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4492067u,4492062u);r4=p;pc=t;goto out;}
L448b23:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L448b26:steps+=6;
{u32 x=LD(u32,4,(84u+r4),4492070u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(56u+r4),r6,4492079u);
ST(u32,4,(52u+r4),r3,4492083u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4492087u);
if(cf)goto L448b4a;
L448b3d:steps+=3;
r2=LD(u32,4,(64u+r4),4492093u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4492097u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4492103u,4492098u);r4=p;pc=t;goto out;}
L448b47:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L448b4a:steps+=5;
{u32 x=LD(u32,4,(112u+r4),4492106u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r6,4492110u);
ST(u32,4,(80u+r4),r3,4492114u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4492118u);
if(cf)goto L448b69;
L448b5c:steps+=3;
r0=LD(u32,4,(92u+r4),4492124u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4492128u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4492134u,4492129u);r4=p;pc=t;goto out;}
L448b66:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L448b69:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L448d8d;
L448b70:steps+=2;
{u32 x=LD(u8,1,(31u+r4),4492144u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L448b95;
L448b76:steps+=4;
r1=LD(u32,4,(2384u+r7),4492150u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4492156u);r4=p;}
r6=(36u+r4);
{u32 t=4468896u,p=r4-4;ST(u32,4,p,4492166u,4492161u);r4=p;pc=t;goto out;}
L448b86:steps+=4;
{u32 x=LD(u32,4,(24u+r4),4492166u),y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4492166u);}
{u32 x=LD(u32,4,(20u+r0),4492171u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),1u,4492174u);
if(!zf)goto L448b99;
L448b95:steps+=1;
ST(u8,1,(23u+r4),((r3>>0)&255u),4492181u);
L448b99:steps+=2;
{u32 x=LD(u8,1,(24u+r4),4492185u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L448bb3;
L448ba0:steps+=2;
{u32 x=LD(u32,4,(56u+r4),4492192u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L448bb3;
L448ba6:steps+=3;
r2=LD(u32,4,(36u+r4),4492198u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4492202u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4492208u,4492203u);r4=p;pc=t;goto out;}
L448bb0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L448bb3:steps+=2;
{u32 x=LD(u8,1,(23u+r4),4492211u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L448ce8;
L448bbd:steps+=3;
{u32 x=8052492u,p=r4-4;ST(u32,4,p,x,4492221u);r4=p;}
r1=(64u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4492235u,4492230u);r4=p;pc=t;goto out;}
L448bcb:steps+=5;
ST(u32,4,(188u+r4),5u,4492235u);
r0=LD(u32,4,(2384u+r7),4492246u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4492252u);r4=p;}
r6=(92u+r4);
{u32 t=4468896u,p=r4-4;ST(u32,4,p,4492262u,4492257u);r4=p;pc=t;goto out;}
L448be6:steps+=3;
ST(u8,1,(188u+r4),6u,4492262u);
{u32 x=LD(u32,4,(24u+r0),4492270u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L448bf8;
L448bf3:steps+=2;
r0=LD(u32,4,(4u+r0),4492275u);
goto L448bfb;
L448bf8:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L448bfb:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4492283u);r4=p;}
{u32 x=8052512u,p=r4-4;ST(u32,4,p,x,4492284u);r4=p;}
r6=(40u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4492298u,4492293u);r4=p;pc=t;goto out;}
L448c0a:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4492301u);r4=p;}
ST(u8,1,(192u+r4),7u,4492302u);
r2=LD(u32,4,(0u+r7),4492310u);
r2=LD(u32,4,(120u+r2),4492312u);
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4492319u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4492320u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4492325u,4492323u);r4=p;pc=t;goto out;}
L448c25:steps+=2;
{u32 x=LD(u32,4,(56u+r4),4492325u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L448c38;
L448c2b:steps+=3;
r0=LD(u32,4,(36u+r4),4492331u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4492335u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4492341u,4492336u);r4=p;pc=t;goto out;}
L448c35:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L448c38:steps+=6;
{u32 x=LD(u32,4,(112u+r4),4492344u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(56u+r4),r6,4492353u);
ST(u32,4,(52u+r4),r3,4492357u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4492361u);
if(cf)goto L448c5c;
L448c4f:steps+=3;
r1=LD(u32,4,(92u+r4),4492367u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4492371u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4492377u,4492372u);r4=p;pc=t;goto out;}
L448c59:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L448c5c:steps+=6;
ST(u32,4,(188u+r4),4294967295u,4492380u);
{u32 x=LD(u32,4,(84u+r4),4492391u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r6,4492395u);
ST(u32,4,(108u+r4),r3,4492399u);
ST(u8,1,(92u+r4),((r3>>0)&255u),4492403u);
if(cf)goto L448c86;
L448c79:steps+=3;
r2=LD(u32,4,(64u+r4),4492409u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4492413u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4492419u,4492414u);r4=p;pc=t;goto out;}
L448c83:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L448c86:steps+=3;
r6=LD(u32,4,(2384u+r7),4492422u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L448c9f;
L448c90:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4492432u);r4=p;}
{u32 t=4753088u,p=r4-4;ST(u32,4,p,4492438u,4492433u);r4=p;pc=t;goto out;}
L448c96:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4492438u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4492444u,4492439u);r4=p;pc=t;goto out;}
L448c9c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L448c9f:steps+=4;
{u32 x=8052048u,p=r4-4;ST(u32,4,p,x,4492447u);r4=p;}
r1=(36u+r4);
ST(u32,4,(2384u+r7),r3,4492456u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4492467u,4492462u);r4=p;pc=t;goto out;}
L448cb3:steps+=5;
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4492471u);r4=p;}
r1=r7;
ST(u32,4,(192u+r4),8u,4492474u);
{u32 t=5511200u,p=r4-4;ST(u32,4,p,4492490u,4492485u);r4=p;pc=t;goto out;}
L448cca:steps+=2;
{u32 x=LD(u32,4,(56u+r4),4492490u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4492137u;goto out_flags;}goto L448b69;}
L448cd4:steps+=3;
r1=LD(u32,4,(36u+r4),4492500u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4492504u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4492510u,4492505u);r4=p;pc=t;goto out;}
L448cde:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L448d8d;
L448ce8:steps+=3;
{u32 x=8052048u,p=r4-4;ST(u32,4,p,x,4492520u);r4=p;}
r1=(156u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4492537u,4492532u);r4=p;pc=t;goto out;}
L448cf9:steps+=5;
ST(u32,4,(188u+r4),9u,4492537u);
r2=LD(u32,4,(2384u+r7),4492548u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4492554u);r4=p;}
r6=(128u+r4);
{u32 t=4388016u,p=r4-4;ST(u32,4,p,4492567u,4492562u);r4=p;pc=t;goto out;}
L448d17:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4492567u);r4=p;}
r3=(156u+r4);
ST(u8,1,(192u+r4),10u,4492575u);
{u32 t=5509536u,p=r4-4;ST(u32,4,p,4492588u,4492583u);r4=p;pc=t;goto out;}
L448d2c:steps+=2;
{u32 x=LD(u32,4,(148u+r4),4492588u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L448d45;
L448d35:steps+=3;
r0=LD(u32,4,(128u+r4),4492597u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4492604u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4492610u,4492605u);r4=p;pc=t;goto out;}
L448d42:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L448d45:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(176u+r4),4492615u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),15u,4492622u);
ST(u32,4,(144u+r4),r3,4492633u);
ST(u8,1,(128u+r4),((r3>>0)&255u),4492640u);
if(cf)goto L448d79;
L448d69:steps+=3;
r1=LD(u32,4,(156u+r4),4492649u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4492656u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4492662u,4492657u);r4=p;pc=t;goto out;}
L448d76:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L448d79:steps+=4;
ST(u32,4,(2428u+r7),r3,4492665u);
ST(u32,4,(2420u+r7),r3,4492671u);
ST(u32,4,(2424u+r7),r3,4492677u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L448d8d:steps+=9;
r1=LD(u32,4,(180u+r4),4492685u);
ST(u32,4,(0u+X->fs),r1,4492692u);
{u32 x=LD(u32,4,r4,4492699u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4492700u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4492701u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4492702u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4492703u);r4+=4;r3=x;}
{u32 x=r4,y=(172u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4492710u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f448db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4492720u:goto L448db0;
case 4492770u:goto L448de2;
case 4492774u:goto L448de6;
case 4492800u:goto L448e00;
case 4492841u:goto L448e29;
case 4492864u:goto L448e40;
case 4492886u:goto L448e56;
case 4492896u:goto L448e60;
case 4492899u:goto L448e63;
case 4492921u:goto L448e79;
case 4492923u:goto L448e7b;
case 4492927u:goto L448e7f;
case 4492929u:goto L448e81;
case 4492936u:goto L448e88;
case 4492944u:goto L448e90;
case 4492971u:goto L448eab;
case 4492990u:goto L448ebe;
case 4493006u:goto L448ece;
case 4493026u:goto L448ee2;
case 4493084u:goto L448f1c;
case 4493103u:goto L448f2f;
case 4493109u:goto L448f35;
default:goto out_flags;}
L448db0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4492720u);r4=p;}
{u32 x=7949080u,p=r4-4;ST(u32,4,p,x,4492722u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4492727u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4492733u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4492737u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4492738u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4492739u);r4=p;}
r0=LD(u32,4,(8474856u),4492740u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4492747u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4492752u);
r6=r1;
r0=LD(u32,4,(0u+r6),4492760u);
r2=LD(u32,4,(316u+r0),4492762u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4492770u,4492768u);r4=p;pc=t;goto out;}
L448de2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L448e00;
L448de6:steps+=9;
ST(u8,1,(2325u+r6),1u,4492774u);
r1=LD(u32,4,(48u+r4),4492781u);
ST(u32,4,(0u+X->fs),r1,4492785u);
{u32 x=LD(u32,4,r4,4492792u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4492793u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4492794u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4492795u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4492799u);r4+=4;goto out;}
L448e00:steps+=9;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4492800u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8050096u,p=r4-4;ST(u32,4,p,x,4492804u);r4=p;}
r1=(28u+r4);
ST(u8,1,(2324u+r6),1u,4492813u);
ST(u32,4,(52u+r4),15u,4492820u);
ST(u32,4,(48u+r4),r3,4492828u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4492832u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4492841u,4492836u);r4=p;pc=t;goto out;}
L448e29:steps+=7;
r7=(2304u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4492847u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4492852u);r4=p;}
r2=r6;
ST(u32,4,(64u+r4),r3,4492855u);
{u32 t=5514208u,p=r4-4;ST(u32,4,p,4492864u,4492859u);r4=p;pc=t;goto out;}
L448e40:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),zf,4492866u);
ST(u32,4,(56u+r4),4294967295u,4492871u);
{u32 x=LD(u32,4,(44u+r4),4492879u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L448e63;
L448e56:steps+=3;
r1=LD(u32,4,(24u+r4),4492886u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4492890u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4492896u,4492891u);r4=p;pc=t;goto out;}
L448e60:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L448e63:steps+=5;
{u32 x=LD(u8,1,(19u+r4),4492899u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4492903u);
ST(u32,4,(40u+r4),r3,4492911u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4492915u);
if(zf)goto L448e7b;
L448e79:steps+=1;
ST(u32,4,(0u+r7),r3,4492921u);
L448e7b:steps+=2;
{u32 x=LD(u32,4,(0u+r7),4492923u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L448e81;
L448e7f:steps+=1;
ST(u32,4,(0u+r7),r3,4492927u);
L448e81:steps+=2;
r1=r6;
{u32 t=4493136u,p=r4-4;ST(u32,4,p,4492936u,4492931u);r4=p;pc=t;goto out;}
L448e88:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L448f2f;
L448e90:steps+=7;
r1=LD(u32,4,(800u+r6),4492944u);
r0=LD(u32,4,(1976u+r6),4492950u);
ST(u8,1,(2331u+r6),1u,4492956u);
r2=LD(u32,4,(0u+r1),4492963u);
r2=LD(u32,4,(16u+r2),4492965u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4492968u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4492971u,4492969u);r4=p;pc=t;goto out;}
L448eab:steps+=6;
r1=LD(u32,4,(1976u+r6),4492971u);
r0=LD(u32,4,(0u+r6),4492977u);
r2=LD(u32,4,(136u+r0),4492979u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4492985u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4492990u,4492988u);r4=p;pc=t;goto out;}
L448ebe:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4492990u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4492991u);r4=p;}
r1=r6;
ST(u32,4,(1976u+r6),r3,4492995u);
{u32 t=4494640u,p=r4-4;ST(u32,4,p,4493006u,4493001u);r4=p;pc=t;goto out;}
L448ece:steps+=6;
r1=LD(u32,4,(800u+r6),4493006u);
r0=LD(u32,4,(0u+r1),4493012u);
r2=LD(u32,4,(2088u+r6),4493014u);
r0=LD(u32,4,(44u+r0),4493020u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4493023u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4493026u,4493024u);r4=p;pc=t;goto out;}
L448ee2:steps+=10;
ST(u32,4,(2284u+r6),2u,4493026u);
r6=LD(u32,4,(2088u+r6),4493036u);
r1=LD(u32,4,(200u+r6),4493042u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4493048u);r4=p;}
ST(u8,1,(148u+r6),((r3>>0)&255u),4493049u);
ST(u8,1,(149u+r6),((r3>>0)&255u),4493055u);
ST(u32,4,(136u+r6),r3,4493061u);
ST(u8,1,(150u+r6),((r3>>0)&255u),4493067u);
ST(u8,1,(151u+r6),((r3>>0)&255u),4493073u);
{u32 t=5557600u,p=r4-4;ST(u32,4,p,4493084u,4493079u);r4=p;pc=t;goto out;}
L448f1c:steps+=8;
r1=LD(u32,4,(48u+r4),4493084u);
ST(u32,4,(0u+X->fs),r1,4493088u);
{u32 x=LD(u32,4,r4,4493095u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4493096u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4493097u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4493098u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4493102u);r4+=4;goto out;}
L448f2f:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4493103u);r4=p;}
{u32 t=4493728u,p=r4-4;ST(u32,4,p,4493109u,4493104u);r4=p;pc=t;goto out;}
L448f35:steps+=8;
r1=LD(u32,4,(48u+r4),4493109u);
ST(u32,4,(0u+X->fs),r1,4493113u);
{u32 x=LD(u32,4,r4,4493120u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4493121u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4493122u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4493123u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4493127u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f448f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4493136u:goto L448f50;
case 4493152u:goto L448f60;
case 4493160u:goto L448f68;
case 4493169u:goto L448f71;
case 4493177u:goto L448f79;
case 4493198u:goto L448f8e;
case 4493212u:goto L448f9c;
case 4493237u:goto L448fb5;
case 4493248u:goto L448fc0;
case 4493273u:goto L448fd9;
case 4493284u:goto L448fe4;
case 4493309u:goto L448ffd;
case 4493320u:goto L449008;
case 4493324u:goto L44900c;
case 4493329u:goto L449011;
case 4493334u:goto L449016;
case 4493339u:goto L44901b;
case 4493347u:goto L449023;
default:goto out_flags;}
L448f50:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4493136u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4493137u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4493138u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4493139u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(2384u+r6),4493142u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4493149u);r4=p;}
if(!zf)goto L448f68;
L448f60:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4493154u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4493155u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4493156u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4493157u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4493158u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4493159u);r4+=4;goto out;}
L448f68:steps+=2;
{u32 x=LD(u8,1,(2414u+r6),4493160u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L448f79;
L448f71:steps+=7;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4493171u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4493172u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4493173u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4493174u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4493175u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4493176u);r4+=4;goto out;}
L448f79:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4493182u);
{u32 x=8052600u,p=r4-4;ST(u32,4,p,x,4493186u);r4=p;}
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4493198u,4493193u);r4=p;pc=t;goto out;}
L448f8e:steps+=4;
r0=LD(u32,4,(2384u+r6),4493198u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4493204u);r4=p;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 t=4764240u,p=r4-4;ST(u32,4,p,4493212u,4493207u);r4=p;pc=t;goto out;}
L448f9c:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4493212u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4493214u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4493221u);
{u32 x=8044772u,p=r4-4;ST(u32,4,p,x,4493225u);r4=p;}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4493237u,4493232u);r4=p;pc=t;goto out;}
L448fb5:steps+=2;
r1=LD(u32,4,(2384u+r6),4493237u);
{u32 t=4764384u,p=r4-4;ST(u32,4,p,4493248u,4493243u);r4=p;pc=t;goto out;}
L448fc0:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4493248u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4493250u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4493257u);
{u32 x=8052620u,p=r4-4;ST(u32,4,p,x,4493261u);r4=p;}
r7=r0;
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4493273u,4493268u);r4=p;pc=t;goto out;}
L448fd9:steps+=2;
r1=LD(u32,4,(2384u+r6),4493273u);
{u32 t=4764384u,p=r4-4;ST(u32,4,p,4493284u,4493279u);r4=p;pc=t;goto out;}
L448fe4:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4493284u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4493286u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4493293u);
{u32 x=8044804u,p=r4-4;ST(u32,4,p,x,4493297u);r4=p;}
r5=r0;
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4493309u,4493304u);r4=p;pc=t;goto out;}
L448ffd:steps+=2;
r1=LD(u32,4,(2384u+r6),4493309u);
{u32 t=4764384u,p=r4-4;ST(u32,4,p,4493320u,4493315u);r4=p;pc=t;goto out;}
L449008:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L449023;
L44900c:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L449023;
L449011:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L449023;
L449016:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L449023;
L44901b:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4493341u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4493342u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4493343u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4493344u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4493345u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4493346u);r4+=4;goto out;}
L449023:steps+=7;
{u32 x=LD(u32,4,r4,4493347u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4493348u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4493349u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,4493355u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4493356u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4493357u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f449030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4493360u:goto L449030;
case 4493412u:goto L449064;
case 4493461u:goto L449095;
case 4493473u:goto L4490a1;
case 4493507u:goto L4490c3;
case 4493559u:goto L4490f7;
case 4493571u:goto L449103;
case 4493589u:goto L449115;
case 4493599u:goto L44911f;
case 4493620u:goto L449134;
case 4493650u:goto L449152;
case 4493661u:goto L44915d;
case 4493695u:goto L44917f;
case 4493706u:goto L44918a;
default:goto out_flags;}
L449030:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4493360u);r4=p;}
{u32 x=7949040u,p=r4-4;ST(u32,4,p,x,4493362u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4493367u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4493373u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4493377u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4493378u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4493379u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4493380u);r4=p;}
r0=LD(u32,4,(8474856u),4493381u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4493388u);r4=p;}
r0=(28u+r4);
ST(u32,4,(0u+X->fs),r0,4493393u);
r5=LD(u32,4,(44u+r4),4493399u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4493405u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4493406u);r4=p;}
{u32 t=4497696u,p=r4-4;ST(u32,4,p,4493412u,4493407u);r4=p;pc=t;goto out;}
L449064:steps+=16;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4493412u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4493414u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(80u+r4),r4,4493420u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4493424u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(88u+r4),r4,4493431u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4493435u);r4=p;}
r7=15u;
ST(u32,4,(24u+r1),r7,4493442u);
ST(u32,4,(20u+r1),r3,4493445u);
{u32 x=8052636u,p=r4-4;ST(u32,4,p,x,4493448u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4493453u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4493461u,4493456u);r4=p;pc=t;goto out;}
L449095:steps+=3;
r0=LD(u32,4,(2384u+r5),4493461u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4493467u);r4=p;}
{u32 t=4765152u,p=r4-4;ST(u32,4,p,4493473u,4493468u);r4=p;pc=t;goto out;}
L4490a1:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(100u+r4),r3,4493476u);
r1=r4;
ST(u32,4,(84u+r4),r4,4493482u);
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4493486u);r4=p;}
ST(u32,4,(24u+r1),r7,4493488u);
ST(u32,4,(20u+r1),r3,4493491u);
{u32 x=8052656u,p=r4-4;ST(u32,4,p,x,4493494u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4493499u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4493507u,4493502u);r4=p;pc=t;goto out;}
L4490c3:steps+=14;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(116u+r4),r4,4493510u);
r6=r4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4493516u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(148u+r4),r4,4493523u);
ST(u8,1,(160u+r4),1u,4493530u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4493538u);r4=p;}
ST(u32,4,(24u+r1),r7,4493540u);
ST(u32,4,(20u+r1),r3,4493543u);
{u32 x=8052684u,p=r4-4;ST(u32,4,p,x,4493546u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4493551u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4493559u,4493554u);r4=p;pc=t;goto out;}
L4490f7:steps+=3;
r1=LD(u32,4,(2384u+r5),4493559u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4493565u);r4=p;}
{u32 t=4765152u,p=r4-4;ST(u32,4,p,4493571u,4493566u);r4=p;pc=t;goto out;}
L449103:steps+=3;
r1=r5;
ST(u32,4,(128u+r4),4294967295u,4493573u);
{u32 t=4508992u,p=r4-4;ST(u32,4,p,4493589u,4493584u);r4=p;pc=t;goto out;}
L449115:steps+=3;
r0=LD(u32,4,(2204u+r5),4493589u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L449134;
L44911f:steps+=7;
r6=LD(u32,4,(2088u+r5),4493599u);
r1=LD(u32,4,(800u+r5),4493605u);
r2=LD(u32,4,(0u+r1),4493611u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4493613u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4493614u);r4=p;}
r0=LD(u32,4,(52u+r2),4493615u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4493620u,4493618u);r4=p;pc=t;goto out;}
L449134:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(72u+r4),r4,4493625u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4493629u);r4=p;}
ST(u32,4,(24u+r1),r7,4493631u);
ST(u32,4,(20u+r1),r3,4493634u);
{u32 x=8052684u,p=r4-4;ST(u32,4,p,x,4493637u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4493642u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4493650u,4493645u);r4=p;pc=t;goto out;}
L449152:steps+=2;
r7=LD(u32,4,(2384u+r5),4493650u);
{u32 t=4767856u,p=r4-4;ST(u32,4,p,4493661u,4493656u);r4=p;pc=t;goto out;}
L44915d:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(72u+r4),r4,4493666u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4493670u);r4=p;}
ST(u32,4,(24u+r1),15u,4493672u);
ST(u32,4,(20u+r1),r3,4493679u);
{u32 x=8052636u,p=r4-4;ST(u32,4,p,x,4493682u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4493687u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4493695u,4493690u);r4=p;pc=t;goto out;}
L44917f:steps+=2;
r7=LD(u32,4,(2384u+r5),4493695u);
{u32 t=4767856u,p=r4-4;ST(u32,4,p,4493706u,4493701u);r4=p;pc=t;goto out;}
L44918a:steps+=9;
r1=LD(u32,4,(28u+r4),4493706u);
ST(u32,4,(0u+X->fs),r1,4493710u);
{u32 x=LD(u32,4,r4,4493717u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4493718u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4493719u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4493720u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4493721u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4493725u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4491a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4493728u:goto L4491a0;
case 4493782u:goto L4491d6;
case 4493790u:goto L4491de;
case 4493797u:goto L4491e5;
case 4493817u:goto L4491f9;
case 4493838u:goto L44920e;
case 4493845u:goto L449215;
case 4493847u:goto L449217;
case 4493849u:goto L449219;
case 4493873u:goto L449231;
case 4493877u:goto L449235;
case 4493884u:goto L44923c;
case 4493907u:goto L449253;
case 4493914u:goto L44925a;
case 4493920u:goto L449260;
case 4493927u:goto L449267;
case 4493954u:goto L449282;
case 4493992u:goto L4492a8;
case 4494033u:goto L4492d1;
case 4494071u:goto L4492f7;
case 4494089u:goto L449309;
case 4494099u:goto L449313;
case 4494113u:goto L449321;
default:goto out_flags;}
L4491a0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4493728u);r4=p;}
{u32 x=7948980u,p=r4-4;ST(u32,4,p,x,4493730u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4493735u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4493741u);r4=p;}
{u32 x=r4,y=(160u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4493748u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4493749u);r4=p;}
r0=LD(u32,4,(8474856u),4493750u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4493757u);r4=p;}
r0=(172u+r4);
ST(u32,4,(0u+X->fs),r0,4493765u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(188u+r4),4493773u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L449231;
L4491d6:steps+=2;
{u32 x=LD(u32,4,(2384u+r6),4493782u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L449231;
L4491de:steps+=2;
{u32 x=108u,p=r4-4;ST(u32,4,p,x,4493790u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4493797u,4493792u);r4=p;pc=t;goto out;}
L4491e5:steps+=6;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r7,4493802u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(180u+r4),r3,4493808u);
if(zf)goto L449217;
L4491f9:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4493817u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4493824u);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4493828u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4493838u,4493833u);r4=p;pc=t;goto out;}
L44920e:steps+=2;
r1=r7;
{u32 t=4750304u,p=r4-4;ST(u32,4,p,4493845u,4493840u);r4=p;pc=t;goto out;}
L449215:steps+=1;
goto L449219;
L449217:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L449219:steps+=4;
ST(u32,4,(180u+r4),4294967295u,4493849u);
ST(u32,4,(2384u+r6),r0,4493860u);
ST(u8,1,(15u+r4),1u,4493866u);
goto L449235;
L449231:steps+=1;
ST(u8,1,(15u+r4),((r3>>0)&255u),4493873u);
L449235:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4493877u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4493878u);r4=p;}
{u32 t=4497696u,p=r4-4;ST(u32,4,p,4493884u,4493879u);r4=p;pc=t;goto out;}
L44923c:steps+=5;
r1=LD(u32,4,(1980u+r6),4493884u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4493890u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(32u+r4);
{u32 t=4557088u,p=r4-4;ST(u32,4,p,4493907u,4493902u);r4=p;pc=t;goto out;}
L449253:steps+=2;
r1=r6;
{u32 t=4499568u,p=r4-4;ST(u32,4,p,4493914u,4493909u);r4=p;pc=t;goto out;}
L44925a:steps+=2;
{u32 x=LD(u8,1,(15u+r4),4493914u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L449267;
L449260:steps+=1;
ST(u8,1,(2322u+r6),1u,4493920u);
L449267:steps+=9;
r1=LD(u32,4,(884u+r6),4493927u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4493933u;if(X->exec(X->cpu,4,70171183665020ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4493933u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),4493939u);
r2=LD(u32,4,(84u+r0),4493941u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4493944u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4493946u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4493947u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4493947u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4493950u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4493954u,4493952u);r4=p;pc=t;goto out;}
L449282:steps+=12;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4493954u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4493955u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4493962u);
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4493966u);r4=p;}
r7=15u;
ST(u32,4,(24u+r1),r7,4493973u);
ST(u32,4,(20u+r1),r3,4493976u);
{u32 x=8052724u,p=r4-4;ST(u32,4,p,x,4493979u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4493984u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4493992u,4493987u);r4=p;pc=t;goto out;}
L4492a8:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(244u+r4),1u,4493995u);
r1=r4;
ST(u32,4,(84u+r4),r4,4494008u);
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4494012u);r4=p;}
ST(u32,4,(24u+r1),r7,4494014u);
ST(u32,4,(20u+r1),r3,4494017u);
{u32 x=8052740u,p=r4-4;ST(u32,4,p,x,4494020u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4494025u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4494033u,4494028u);r4=p;pc=t;goto out;}
L4492d1:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(116u+r4),r4,4494038u);
ST(u8,1,(272u+r4),2u,4494042u);
{u32 x=26u,p=r4-4;ST(u32,4,p,x,4494050u);r4=p;}
ST(u32,4,(24u+r1),r7,4494052u);
ST(u32,4,(20u+r1),r3,4494055u);
{u32 x=8052764u,p=r4-4;ST(u32,4,p,x,4494058u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4494063u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4494071u,4494066u);r4=p;pc=t;goto out;}
L4492f7:steps+=3;
r1=r6;
ST(u32,4,(272u+r4),4294967295u,4494073u);
{u32 t=4508992u,p=r4-4;ST(u32,4,p,4494089u,4494084u);r4=p;pc=t;goto out;}
L449309:steps+=3;
r0=LD(u32,4,(2088u+r6),4494089u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L449321;
L449313:steps+=5;
r1=LD(u32,4,(800u+r6),4494099u);
r2=LD(u32,4,(0u+r1),4494105u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4494107u);r4=p;}
r0=LD(u32,4,(44u+r2),4494108u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4494113u,4494111u);r4=p;pc=t;goto out;}
L449321:steps+=7;
r1=LD(u32,4,(172u+r4),4494113u);
ST(u32,4,(0u+X->fs),r1,4494120u);
{u32 x=LD(u32,4,r4,4494127u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4494128u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4494129u);r4+=4;r3=x;}
{u32 x=r4,y=(172u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4494136u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f449340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4494144u:goto L449340;
case 4494154u:goto L44934a;
case 4494168u:goto L449358;
case 4494187u:goto L44936b;
case 4494197u:goto L449375;
default:goto out_flags;}
L449340:steps+=3;
r0=LD(u32,4,(1988u+r6),4494144u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L449375;
L44934a:steps+=5;
r1=LD(u32,4,(800u+r6),4494154u);
r2=LD(u32,4,(0u+r1),4494160u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4494162u);r4=p;}
r0=LD(u32,4,(16u+r2),4494163u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4494168u,4494166u);r4=p;pc=t;goto out;}
L449358:steps+=6;
r2=LD(u32,4,(0u+r6),4494168u);
r0=LD(u32,4,(1988u+r6),4494170u);
r2=LD(u32,4,(136u+r2),4494176u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4494182u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4494187u,4494185u);r4=p;pc=t;goto out;}
L44936b:steps+=1;
ST(u32,4,(1988u+r6),0u,4494187u);
L449375:steps+=1;
{pc=LD(u32,4,r4,4494197u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f449380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4494208u:goto L449380;
case 4494224u:goto L449390;
case 4494238u:goto L44939e;
case 4494273u:goto L4493c1;
case 4494292u:goto L4493d4;
case 4494302u:goto L4493de;
case 4494373u:goto L449425;
default:goto out_flags;}
L449380:steps+=4;
r0=LD(u32,4,(1980u+r6),4494208u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4493de;
L449390:steps+=5;
r1=LD(u32,4,(800u+r6),4494224u);
r2=LD(u32,4,(0u+r1),4494230u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4494232u);r4=p;}
r0=LD(u32,4,(16u+r2),4494233u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4494238u,4494236u);r4=p;pc=t;goto out;}
L44939e:steps+=9;
r1=LD(u32,4,(1980u+r6),4494238u);
r2=LD(u32,4,(136u+r1),4494244u);
r2=LD(u32,4,(32u+r2),4494250u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4494253u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8042412u,p=r4-4;ST(u32,4,p,x,4494261u);r4=p;}
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4494270u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4494273u,4494271u);r4=p;pc=t;goto out;}
L4493c1:steps+=6;
r1=LD(u32,4,(1980u+r6),4494273u);
r0=LD(u32,4,(0u+r6),4494279u);
r2=LD(u32,4,(136u+r0),4494281u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4494287u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4494292u,4494290u);r4=p;pc=t;goto out;}
L4493d4:steps+=1;
ST(u32,4,(1980u+r6),0u,4494292u);
L4493de:steps+=2;
{u32 x=r4,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4494308u);r4+=4;goto out;}
L449425:steps+=1;
{pc=LD(u32,4,r4,4494373u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f449430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4494384u:goto L449430;
case 4494394u:goto L44943a;
case 4494408u:goto L449448;
case 4494427u:goto L44945b;
case 4494437u:goto L449465;
default:goto out_flags;}
L449430:steps+=3;
r0=LD(u32,4,(2376u+r6),4494384u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L449465;
L44943a:steps+=5;
r1=LD(u32,4,(800u+r6),4494394u);
r2=LD(u32,4,(0u+r1),4494400u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4494402u);r4=p;}
r0=LD(u32,4,(16u+r2),4494403u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4494408u,4494406u);r4=p;pc=t;goto out;}
L449448:steps+=6;
r2=LD(u32,4,(0u+r6),4494408u);
r0=LD(u32,4,(2376u+r6),4494410u);
r2=LD(u32,4,(136u+r2),4494416u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4494422u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4494427u,4494425u);r4=p;pc=t;goto out;}
L44945b:steps+=1;
ST(u32,4,(2376u+r6),0u,4494427u);
L449465:steps+=1;
{pc=LD(u32,4,r4,4494437u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f449470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4494448u:goto L449470;
case 4494472u:goto L449488;
case 4494486u:goto L449496;
case 4494505u:goto L4494a9;
case 4494515u:goto L4494b3;
case 4494525u:goto L4494bd;
case 4494539u:goto L4494cb;
case 4494558u:goto L4494de;
case 4494568u:goto L4494e8;
case 4494573u:goto L4494ed;
case 4494583u:goto L4494f7;
case 4494597u:goto L449505;
case 4494616u:goto L449518;
case 4494626u:goto L449522;
case 4494632u:goto L449528;
default:goto out_flags;}
L449470:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4494448u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4494454u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4494455u);r4=p;}
r6=LD(u32,4,(8546708u),4494456u);
r0=LD(u32,4,(2376u+r6),4494462u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4494b3;
L449488:steps+=5;
r1=LD(u32,4,(800u+r6),4494472u);
r2=LD(u32,4,(0u+r1),4494478u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4494480u);r4=p;}
r0=LD(u32,4,(16u+r2),4494481u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4494486u,4494484u);r4=p;pc=t;goto out;}
L449496:steps+=6;
r2=LD(u32,4,(0u+r6),4494486u);
r0=LD(u32,4,(2376u+r6),4494488u);
r2=LD(u32,4,(136u+r2),4494494u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4494500u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4494505u,4494503u);r4=p;pc=t;goto out;}
L4494a9:steps+=1;
ST(u32,4,(2376u+r6),0u,4494505u);
L4494b3:steps+=3;
r0=LD(u32,4,(1984u+r6),4494515u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4494e8;
L4494bd:steps+=5;
r1=LD(u32,4,(800u+r6),4494525u);
r2=LD(u32,4,(0u+r1),4494531u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4494533u);r4=p;}
r0=LD(u32,4,(16u+r2),4494534u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4494539u,4494537u);r4=p;pc=t;goto out;}
L4494cb:steps+=6;
r2=LD(u32,4,(0u+r6),4494539u);
r0=LD(u32,4,(1984u+r6),4494541u);
r2=LD(u32,4,(136u+r2),4494547u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4494553u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4494558u,4494556u);r4=p;pc=t;goto out;}
L4494de:steps+=1;
ST(u32,4,(1984u+r6),0u,4494558u);
L4494e8:steps+=1;
{u32 t=4494208u,p=r4-4;ST(u32,4,p,4494573u,4494568u);r4=p;pc=t;goto out;}
L4494ed:steps+=3;
r0=LD(u32,4,(1988u+r6),4494573u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L449522;
L4494f7:steps+=5;
r1=LD(u32,4,(800u+r6),4494583u);
r2=LD(u32,4,(0u+r1),4494589u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4494591u);r4=p;}
r0=LD(u32,4,(16u+r2),4494592u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4494597u,4494595u);r4=p;pc=t;goto out;}
L449505:steps+=6;
r2=LD(u32,4,(0u+r6),4494597u);
r0=LD(u32,4,(1988u+r6),4494599u);
r2=LD(u32,4,(136u+r2),4494605u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4494611u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4494616u,4494614u);r4=p;pc=t;goto out;}
L449518:steps+=1;
ST(u32,4,(1988u+r6),0u,4494616u);
L449522:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4494626u);r4=p;}
{u32 t=5544240u,p=r4-4;ST(u32,4,p,4494632u,4494627u);r4=p;pc=t;goto out;}
L449528:steps+=4;
{u32 x=LD(u32,4,r4,4494632u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4494635u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4494636u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f449530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4494640u:goto L449530;
case 4494696u:goto L449568;
case 4494708u:goto L449574;
case 4494727u:goto L449587;
case 4494739u:goto L449593;
case 4494741u:goto L449595;
case 4494743u:goto L449597;
case 4494771u:goto L4495b3;
case 4494777u:goto L4495b9;
case 4494797u:goto L4495cd;
case 4494817u:goto L4495e1;
case 4494835u:goto L4495f3;
case 4494839u:goto L4495f7;
case 4494846u:goto L4495fe;
case 4494852u:goto L449604;
case 4494862u:goto L44960e;
case 4494876u:goto L44961c;
case 4494886u:goto L449626;
case 4494900u:goto L449634;
case 4494909u:goto L44963d;
case 4494939u:goto L44965b;
case 4494959u:goto L44966f;
case 4494966u:goto L449676;
default:goto out_flags;}
L449530:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4494640u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4494646u);r4=p;}
{u32 x=7903819u,p=r4-4;ST(u32,4,p,x,4494648u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4494653u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4494659u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4494663u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4494664u);r4=p;}
r0=LD(u32,4,(8474856u),4494665u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4494672u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,4494677u);
r6=r1;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,(1988u+r6),4494687u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4495cd;
L449568:steps+=3;
{u32 x=304u,p=r4-4;ST(u32,4,p,x,4494696u);r4=p;}
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4494708u,4494703u);r4=p;pc=t;goto out;}
L449574:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4494711u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),0u,4494717u);
if(zf)goto L449595;
L449587:steps+=5;
r1=LD(u32,4,(8u+r5),4494727u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4494730u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4494731u);r4=p;}
r1=r6;
{u32 t=4687328u,p=r4-4;ST(u32,4,p,4494739u,4494734u);r4=p;pc=t;goto out;}
L449593:steps+=1;
goto L449597;
L449595:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L449597:steps+=7;
ST(u32,4,(32u+r4),4294967295u,4494743u);
r1=LD(u32,4,(800u+r6),4494751u);
ST(u32,4,(1988u+r6),r0,4494757u);
r2=LD(u32,4,(0u+r1),4494763u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4494765u);r4=p;}
r0=LD(u32,4,(12u+r2),4494766u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4494771u,4494769u);r4=p;pc=t;goto out;}
L4495b3:steps+=2;
{u32 x=LD(u8,1,(8u+r5),4494771u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4495cd;
L4495b9:steps+=6;
r1=LD(u32,4,(800u+r6),4494777u);
r2=LD(u32,4,(0u+r1),4494783u);
r0=LD(u32,4,(1988u+r6),4494785u);
r2=LD(u32,4,(48u+r2),4494791u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4494794u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4494797u,4494795u);r4=p;pc=t;goto out;}
L4495cd:steps+=6;
r1=LD(u32,4,(800u+r6),4494797u);
r0=LD(u32,4,(0u+r1),4494803u);
r2=LD(u32,4,(1988u+r6),4494805u);
r0=LD(u32,4,(32u+r0),4494811u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4494814u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4494817u,4494815u);r4=p;pc=t;goto out;}
L4495e1:steps+=5;
r1=LD(u32,4,(1988u+r6),4494817u);
r2=LD(u32,4,(0u+r1),4494823u);
r0=LD(u32,4,(148u+r2),4494825u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4494831u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4494835u,4494833u);r4=p;pc=t;goto out;}
L4495f3:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4495fe;
L4495f7:steps+=2;
r0=r6;
{u32 t=4495008u,p=r4-4;ST(u32,4,p,4494846u,4494841u);r4=p;pc=t;goto out;}
L4495fe:steps+=2;
{u32 x=LD(u8,1,(12u+r5),4494846u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44961c;
L449604:steps+=3;
r0=LD(u32,4,(2204u+r6),4494852u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44961c;
L44960e:steps+=5;
r1=LD(u32,4,(800u+r6),4494862u);
r2=LD(u32,4,(0u+r1),4494868u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4494870u);r4=p;}
r0=LD(u32,4,(44u+r2),4494871u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4494876u,4494874u);r4=p;pc=t;goto out;}
L44961c:steps+=3;
r0=LD(u32,4,(2088u+r6),4494876u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L449634;
L449626:steps+=5;
r1=LD(u32,4,(800u+r6),4494886u);
r2=LD(u32,4,(0u+r1),4494892u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4494894u);r4=p;}
r0=LD(u32,4,(44u+r2),4494895u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4494900u,4494898u);r4=p;pc=t;goto out;}
L449634:steps+=2;
{u32 x=LD(u8,1,(2330u+r6),4494900u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44965b;
L44963d:steps+=9;
r1=LD(u32,4,(884u+r6),4494909u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4494915u;if(X->exec(X->cpu,4,70171183665020ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4494915u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1),4494921u);
r0=LD(u32,4,(84u+r2),4494923u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4494926u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4494928u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4494929u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4494929u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=140u,p=r4-4;ST(u32,4,p,x,4494932u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4494939u,4494937u);r4=p;pc=t;goto out;}
L44965b:steps+=6;
r1=LD(u32,4,(800u+r6),4494939u);
r2=LD(u32,4,(0u+r1),4494945u);
r0=LD(u32,4,(1988u+r6),4494947u);
r2=LD(u32,4,(32u+r2),4494953u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4494956u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4494959u,4494957u);r4=p;pc=t;goto out;}
L44966f:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4494959u);r4=p;}
{u32 t=5491904u,p=r4-4;ST(u32,4,p,4494966u,4494961u);r4=p;pc=t;goto out;}
L449676:steps+=8;
r1=LD(u32,4,(24u+r4),4494966u);
ST(u32,4,(0u+X->fs),r1,4494970u);
{u32 x=LD(u32,4,r4,4494977u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4494978u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4494979u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4494982u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4494983u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4496a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4495008u:goto L4496a0;
case 4495037u:goto L4496bd;
case 4495069u:goto L4496dd;
case 4495080u:goto L4496e8;
case 4495084u:goto L4496ec;
case 4495103u:goto L4496ff;
case 4495117u:goto L44970d;
case 4495126u:goto L449716;
case 4495130u:goto L44971a;
case 4495138u:goto L449722;
case 4495170u:goto L449742;
case 4495181u:goto L44974d;
case 4495185u:goto L449751;
case 4495204u:goto L449764;
case 4495218u:goto L449772;
case 4495227u:goto L44977b;
case 4495231u:goto L44977f;
case 4495239u:goto L449787;
case 4495271u:goto L4497a7;
case 4495282u:goto L4497b2;
case 4495286u:goto L4497b6;
case 4495305u:goto L4497c9;
case 4495319u:goto L4497d7;
case 4495328u:goto L4497e0;
case 4495332u:goto L4497e4;
case 4495340u:goto L4497ec;
case 4495372u:goto L44980c;
case 4495383u:goto L449817;
case 4495387u:goto L44981b;
case 4495406u:goto L44982e;
case 4495420u:goto L44983c;
case 4495429u:goto L449845;
case 4495433u:goto L449849;
case 4495441u:goto L449851;
case 4495473u:goto L449871;
case 4495484u:goto L44987c;
case 4495488u:goto L449880;
case 4495507u:goto L449893;
case 4495521u:goto L4498a1;
case 4495525u:goto L4498a5;
case 4495529u:goto L4498a9;
case 4495531u:goto L4498ab;
case 4495541u:goto L4498b5;
case 4495546u:goto L4498ba;
case 4495576u:goto L4498d8;
case 4495634u:goto L449912;
case 4495664u:goto L449930;
case 4495705u:goto L449959;
case 4495740u:goto L44997c;
case 4495756u:goto L44998c;
case 4495786u:goto L4499aa;
case 4495802u:goto L4499ba;
case 4495808u:goto L4499c0;
case 4495827u:goto L4499d3;
case 4495843u:goto L4499e3;
case 4495863u:goto L4499f7;
case 4495874u:goto L449a02;
case 4495880u:goto L449a08;
case 4495895u:goto L449a17;
case 4495902u:goto L449a1e;
case 4495907u:goto L449a23;
case 4495912u:goto L449a28;
case 4495928u:goto L449a38;
case 4495948u:goto L449a4c;
case 4495959u:goto L449a57;
case 4495965u:goto L449a5d;
case 4495971u:goto L449a63;
case 4495977u:goto L449a69;
case 4495993u:goto L449a79;
case 4496007u:goto L449a87;
case 4496012u:goto L449a8c;
case 4496028u:goto L449a9c;
case 4496048u:goto L449ab0;
case 4496059u:goto L449abb;
case 4496067u:goto L449ac3;
case 4496084u:goto L449ad4;
case 4496111u:goto L449aef;
case 4496133u:goto L449b05;
case 4496168u:goto L449b28;
case 4496179u:goto L449b33;
case 4496191u:goto L449b3f;
case 4496198u:goto L449b46;
case 4496208u:goto L449b50;
case 4496213u:goto L449b55;
case 4496243u:goto L449b73;
case 4496301u:goto L449bad;
case 4496331u:goto L449bcb;
case 4496372u:goto L449bf4;
case 4496391u:goto L449c07;
case 4496407u:goto L449c17;
case 4496426u:goto L449c2a;
case 4496442u:goto L449c3a;
case 4496448u:goto L449c40;
case 4496467u:goto L449c53;
case 4496483u:goto L449c63;
case 4496503u:goto L449c77;
case 4496514u:goto L449c82;
case 4496520u:goto L449c88;
case 4496535u:goto L449c97;
case 4496542u:goto L449c9e;
case 4496547u:goto L449ca3;
case 4496552u:goto L449ca8;
case 4496568u:goto L449cb8;
case 4496588u:goto L449ccc;
case 4496599u:goto L449cd7;
case 4496607u:goto L449cdf;
case 4496624u:goto L449cf0;
case 4496651u:goto L449d0b;
case 4496673u:goto L449d21;
case 4496693u:goto L449d35;
case 4496704u:goto L449d40;
case 4496716u:goto L449d4c;
case 4496723u:goto L449d53;
case 4496733u:goto L449d5d;
case 4496738u:goto L449d62;
case 4496768u:goto L449d80;
case 4496826u:goto L449dba;
case 4496856u:goto L449dd8;
case 4496897u:goto L449e01;
case 4496916u:goto L449e14;
case 4496932u:goto L449e24;
case 4496951u:goto L449e37;
case 4496967u:goto L449e47;
case 4496973u:goto L449e4d;
case 4496992u:goto L449e60;
case 4497008u:goto L449e70;
case 4497028u:goto L449e84;
case 4497039u:goto L449e8f;
case 4497059u:goto L449ea3;
case 4497069u:goto L449ead;
case 4497074u:goto L449eb2;
case 4497104u:goto L449ed0;
case 4497162u:goto L449f0a;
case 4497192u:goto L449f28;
case 4497233u:goto L449f51;
case 4497252u:goto L449f64;
case 4497268u:goto L449f74;
case 4497287u:goto L449f87;
case 4497303u:goto L449f97;
case 4497323u:goto L449fab;
case 4497331u:goto L449fb3;
case 4497336u:goto L449fb8;
case 4497366u:goto L449fd6;
case 4497424u:goto L44a010;
case 4497454u:goto L44a02e;
case 4497495u:goto L44a057;
case 4497514u:goto L44a06a;
case 4497530u:goto L44a07a;
case 4497549u:goto L44a08d;
case 4497565u:goto L44a09d;
case 4497580u:goto L44a0ac;
case 4497585u:goto L44a0b1;
case 4497596u:goto L44a0bc;
case 4497604u:goto L44a0c4;
case 4497621u:goto L44a0d5;
case 4497648u:goto L44a0f0;
case 4497668u:goto L44a104;
case 4497680u:goto L44a110;
default:goto out_flags;}
L4496a0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4495008u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4495017u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4495018u);r4=p;}
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(2384u+r6),4495023u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4495029u);r4=p;}
r7=15u;
if(zf)goto L449716;
L4496bd:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4495037u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4495044u);
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4495048u);r4=p;}
ST(u32,4,(24u+r1),r7,4495050u);
ST(u32,4,(20u+r1),r3,4495053u);
{u32 x=8052792u,p=r4-4;ST(u32,4,p,x,4495056u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4495061u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4495069u,4495064u);r4=p;pc=t;goto out;}
L4496dd:steps+=2;
r1=LD(u32,4,(2384u+r6),4495069u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4495080u,4495075u);r4=p;pc=t;goto out;}
L4496e8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L449716;
L4496ec:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4495089u);
{u32 x=8052792u,p=r4-4;ST(u32,4,p,x,4495093u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4495103u,4495098u);r4=p;pc=t;goto out;}
L4496ff:steps+=4;
r0=LD(u32,4,(2384u+r6),4495103u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4495109u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4764240u,p=r4-4;ST(u32,4,p,4495117u,4495112u);r4=p;pc=t;goto out;}
L44970d:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),1u,4495119u);
if(!zf)goto L44971a;
L449716:steps+=1;
ST(u8,1,(19u+r4),((r3>>0)&255u),4495126u);
L44971a:steps+=2;
{u32 x=LD(u32,4,(2384u+r6),4495130u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44977b;
L449722:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4495138u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4495145u);
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4495149u);r4=p;}
ST(u32,4,(24u+r1),r7,4495151u);
ST(u32,4,(20u+r1),r3,4495154u);
{u32 x=8052812u,p=r4-4;ST(u32,4,p,x,4495157u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4495162u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4495170u,4495165u);r4=p;pc=t;goto out;}
L449742:steps+=2;
r1=LD(u32,4,(2384u+r6),4495170u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4495181u,4495176u);r4=p;pc=t;goto out;}
L44974d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44977b;
L449751:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4495190u);
{u32 x=8052812u,p=r4-4;ST(u32,4,p,x,4495194u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4495204u,4495199u);r4=p;pc=t;goto out;}
L449764:steps+=4;
r1=LD(u32,4,(2384u+r6),4495204u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4495210u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4764240u,p=r4-4;ST(u32,4,p,4495218u,4495213u);r4=p;pc=t;goto out;}
L449772:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(17u+r4),1u,4495220u);
if(!zf)goto L44977f;
L44977b:steps+=1;
ST(u8,1,(17u+r4),((r3>>0)&255u),4495227u);
L44977f:steps+=2;
{u32 x=LD(u32,4,(2384u+r6),4495231u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4497e0;
L449787:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4495239u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4495246u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4495250u);r4=p;}
ST(u32,4,(24u+r1),r7,4495252u);
ST(u32,4,(20u+r1),r3,4495255u);
{u32 x=8052836u,p=r4-4;ST(u32,4,p,x,4495258u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4495263u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4495271u,4495266u);r4=p;pc=t;goto out;}
L4497a7:steps+=2;
r1=LD(u32,4,(2384u+r6),4495271u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4495282u,4495277u);r4=p;pc=t;goto out;}
L4497b2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4497e0;
L4497b6:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4495291u);
{u32 x=8052836u,p=r4-4;ST(u32,4,p,x,4495295u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4495305u,4495300u);r4=p;pc=t;goto out;}
L4497c9:steps+=4;
r2=LD(u32,4,(2384u+r6),4495305u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4495311u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4764240u,p=r4-4;ST(u32,4,p,4495319u,4495314u);r4=p;pc=t;goto out;}
L4497d7:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),1u,4495321u);
if(!zf)goto L4497e4;
L4497e0:steps+=1;
ST(u8,1,(16u+r4),((r3>>0)&255u),4495328u);
L4497e4:steps+=2;
{u32 x=LD(u32,4,(2384u+r6),4495332u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L449845;
L4497ec:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4495340u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4495347u);
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4495351u);r4=p;}
ST(u32,4,(24u+r1),r7,4495353u);
ST(u32,4,(20u+r1),r3,4495356u);
{u32 x=8052856u,p=r4-4;ST(u32,4,p,x,4495359u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4495364u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4495372u,4495367u);r4=p;pc=t;goto out;}
L44980c:steps+=2;
r1=LD(u32,4,(2384u+r6),4495372u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4495383u,4495378u);r4=p;pc=t;goto out;}
L449817:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L449845;
L44981b:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4495392u);
{u32 x=8052856u,p=r4-4;ST(u32,4,p,x,4495396u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4495406u,4495401u);r4=p;pc=t;goto out;}
L44982e:steps+=4;
r0=LD(u32,4,(2384u+r6),4495406u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4495412u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4764240u,p=r4-4;ST(u32,4,p,4495420u,4495415u);r4=p;pc=t;goto out;}
L44983c:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(18u+r4),1u,4495422u);
if(!zf)goto L449849;
L449845:steps+=1;
ST(u8,1,(18u+r4),((r3>>0)&255u),4495429u);
L449849:steps+=2;
{u32 x=LD(u32,4,(2384u+r6),4495433u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4498a9;
L449851:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4495441u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4495448u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4495452u);r4=p;}
ST(u32,4,(24u+r1),r7,4495454u);
ST(u32,4,(20u+r1),r3,4495457u);
{u32 x=8052884u,p=r4-4;ST(u32,4,p,x,4495460u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4495465u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4495473u,4495468u);r4=p;pc=t;goto out;}
L449871:steps+=2;
r1=LD(u32,4,(2384u+r6),4495473u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4495484u,4495479u);r4=p;pc=t;goto out;}
L44987c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4498a9;
L449880:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4495493u);
{u32 x=8052884u,p=r4-4;ST(u32,4,p,x,4495497u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4495507u,4495502u);r4=p;pc=t;goto out;}
L449893:steps+=4;
r1=LD(u32,4,(2384u+r6),4495507u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4495513u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4764240u,p=r4-4;ST(u32,4,p,4495521u,4495516u);r4=p;pc=t;goto out;}
L4498a1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4498a9;
L4498a5:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L4498ab;
L4498a9:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L4498ab:steps+=2;
{u32 x=LD(u8,1,(19u+r4),4495531u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L449b46;
L4498b5:steps+=1;
{u32 t=4506384u,p=r4-4;ST(u32,4,p,4495546u,4495541u);r4=p;pc=t;goto out;}
L4498ba:steps+=8;
r7=LD(u32,4,(2372u+r6),4495546u);
r2=LD(u32,4,(0u+r7),4495552u);
ST(u32,4,(20u+r4),r2,4495554u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4495558u);r4=p;}
r2=75u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(28u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4495576u,4495571u);r4=p;pc=t;goto out;}
L4498d8:steps+=20;
r1=LD(u32,4,(8540392u),4495576u);
r2=LD(u32,4,(8538884u),4495582u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4495588u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4495589u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4495590u);r4=p;}
r2=LD(u32,4,(0u+r0),4495591u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,4495598u);
r2=LD(u32,4,(4u+r0),4495600u);
ST(u32,4,(4u+r1),r2,4495603u);
r2=LD(u32,4,(8u+r0),4495606u);
r0=LD(u32,4,(12u+r0),4495609u);
ST(u32,4,(8u+r1),r2,4495612u);
r2=LD(u32,4,(48u+r4),4495615u);
ST(u32,4,(12u+r1),r0,4495619u);
r0=LD(u32,4,(280u+r2),4495622u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4495628u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4495634u,4495632u);r4=p;pc=t;goto out;}
L449912:steps+=8;
r7=LD(u32,4,(2372u+r6),4495634u);
r1=LD(u32,4,(0u+r7),4495640u);
ST(u32,4,(20u+r4),r1,4495642u);
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4495646u);r4=p;}
r2=140u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(28u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4495664u,4495659u);r4=p;pc=t;goto out;}
L449930:steps+=14;
r2=LD(u32,4,(0u+r0),4495664u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,4495671u);
r2=LD(u32,4,(4u+r0),4495673u);
ST(u32,4,(4u+r1),r2,4495676u);
r2=LD(u32,4,(8u+r0),4495679u);
r0=LD(u32,4,(12u+r0),4495682u);
ST(u32,4,(8u+r1),r2,4495685u);
r2=LD(u32,4,(36u+r4),4495688u);
ST(u32,4,(12u+r1),r0,4495692u);
r0=LD(u32,4,(324u+r2),4495695u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4495705u,4495703u);r4=p;pc=t;goto out;}
L449959:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4495710u);
{u32 x=76u,p=r4-4;ST(u32,4,p,x,4495714u);r4=p;}
r7=15u;
ST(u32,4,(24u+r1),r7,4495721u);
ST(u32,4,(20u+r1),r3,4495724u);
{u32 x=8052904u,p=r4-4;ST(u32,4,p,x,4495727u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4495732u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4495740u,4495735u);r4=p;pc=t;goto out;}
L44997c:steps+=4;
r1=LD(u32,4,(2372u+r6),4495740u);
r2=LD(u32,4,(0u+r1),4495746u);
r0=LD(u32,4,(348u+r2),4495748u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4495756u,4495754u);r4=p;pc=t;goto out;}
L44998c:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4495761u);
{u32 x=71u,p=r4-4;ST(u32,4,p,x,4495765u);r4=p;}
ST(u32,4,(24u+r1),r7,4495767u);
ST(u32,4,(20u+r1),r3,4495770u);
{u32 x=8052984u,p=r4-4;ST(u32,4,p,x,4495773u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4495778u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4495786u,4495781u);r4=p;pc=t;goto out;}
L4499aa:steps+=4;
r1=LD(u32,4,(2372u+r6),4495786u);
r2=LD(u32,4,(0u+r1),4495792u);
r0=LD(u32,4,(348u+r2),4495794u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4495802u,4495800u);r4=p;pc=t;goto out;}
L4499ba:steps+=2;
{u32 x=LD(u8,1,(17u+r4),4495802u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L449a02;
L4499c0:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4495813u);
{u32 x=8053056u,p=r4-4;ST(u32,4,p,x,4495817u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4495827u,4495822u);r4=p;pc=t;goto out;}
L4499d3:steps+=4;
r1=LD(u32,4,(2372u+r6),4495827u);
r2=LD(u32,4,(0u+r1),4495833u);
r0=LD(u32,4,(348u+r2),4495835u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4495843u,4495841u);r4=p;pc=t;goto out;}
L4499e3:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4495843u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4495849u);
{u32 x=8052812u,p=r4-4;ST(u32,4,p,x,4495853u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4495863u,4495858u);r4=p;pc=t;goto out;}
L4499f7:steps+=2;
r7=LD(u32,4,(2384u+r6),4495863u);
{u32 t=4754624u,p=r4-4;ST(u32,4,p,4495874u,4495869u);r4=p;pc=t;goto out;}
L449a02:steps+=2;
{u32 x=LD(u8,1,(16u+r4),4495874u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L449a57;
L449a08:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(45u+r4),4495883u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r4;
ST(u32,4,(48u+r4),r4,4495889u);
if(zf)goto L449a1e;
L449a17:steps+=2;
{u32 x=8053128u,p=r4-4;ST(u32,4,p,x,4495895u);r4=p;}
goto L449a23;
L449a1e:steps+=1;
{u32 x=8053208u,p=r4-4;ST(u32,4,p,x,4495902u);r4=p;}
L449a23:steps+=1;
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4495912u,4495907u);r4=p;pc=t;goto out;}
L449a28:steps+=4;
r1=LD(u32,4,(2372u+r6),4495912u);
r2=LD(u32,4,(0u+r1),4495918u);
r0=LD(u32,4,(348u+r2),4495920u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4495928u,4495926u);r4=p;pc=t;goto out;}
L449a38:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4495928u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4495934u);
{u32 x=8052836u,p=r4-4;ST(u32,4,p,x,4495938u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4495948u,4495943u);r4=p;pc=t;goto out;}
L449a4c:steps+=2;
r7=LD(u32,4,(2384u+r6),4495948u);
{u32 t=4754624u,p=r4-4;ST(u32,4,p,4495959u,4495954u);r4=p;pc=t;goto out;}
L449a57:steps+=2;
{u32 x=LD(u8,1,(18u+r4),4495959u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L449abb;
L449a5d:steps+=2;
{u32 x=LD(u8,1,(17u+r4),4495965u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L449a79;
L449a63:steps+=2;
{u32 x=LD(u8,1,(16u+r4),4495971u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L449a79;
L449a69:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4495982u);
{u32 x=8053356u,p=r4-4;ST(u32,4,p,x,4495986u);r4=p;}
goto L449a87;
L449a79:steps+=4;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4495998u);
{u32 x=8053288u,p=r4-4;ST(u32,4,p,x,4496002u);r4=p;}
L449a87:steps+=1;
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4496012u,4496007u);r4=p;pc=t;goto out;}
L449a8c:steps+=4;
r1=LD(u32,4,(2372u+r6),4496012u);
r2=LD(u32,4,(0u+r1),4496018u);
r0=LD(u32,4,(348u+r2),4496020u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4496028u,4496026u);r4=p;pc=t;goto out;}
L449a9c:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4496028u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4496034u);
{u32 x=8052856u,p=r4-4;ST(u32,4,p,x,4496038u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4496048u,4496043u);r4=p;pc=t;goto out;}
L449ab0:steps+=2;
r7=LD(u32,4,(2384u+r6),4496048u);
{u32 t=4754624u,p=r4-4;ST(u32,4,p,4496059u,4496054u);r4=p;pc=t;goto out;}
L449abb:steps+=2;
{u32 x=LD(u8,1,(2330u+r6),4496059u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L449b05;
L449ac3:steps+=5;
r1=LD(u32,4,(2372u+r6),4496067u);
r2=LD(u32,4,(0u+r1),4496073u);
r0=LD(u32,4,(372u+r2),4496075u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4496081u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4496084u,4496082u);r4=p;pc=t;goto out;}
L449ad4:steps+=8;
r0=LD(u32,4,(1988u+r6),4496084u);
r1=LD(u32,4,(800u+r6),4496090u);
r2=LD(u32,4,(0u+r1),4496096u);
r2=LD(u32,4,(56u+r2),4496098u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4496101u);r4=p;}
r0=LD(u32,4,(2372u+r6),4496102u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4496108u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4496111u,4496109u);r4=p;pc=t;goto out;}
L449aef:steps+=3;
r0=LD(u32,4,(2372u+r6),4496111u);
ST(u32,4,(436u+r0),4510592u,4496117u);
ST(u32,4,(432u+r0),r6,4496127u);
L449b05:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4496133u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4496139u);
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4496143u);r4=p;}
ST(u32,4,(24u+r1),15u,4496145u);
ST(u32,4,(20u+r1),r3,4496152u);
{u32 x=8052792u,p=r4-4;ST(u32,4,p,x,4496155u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4496160u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4496168u,4496163u);r4=p;pc=t;goto out;}
L449b28:steps+=2;
r7=LD(u32,4,(2384u+r6),4496168u);
{u32 t=4754624u,p=r4-4;ST(u32,4,p,4496179u,4496174u);r4=p;pc=t;goto out;}
L449b33:steps+=3;
r0=LD(u32,4,(2384u+r6),4496179u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4496185u);r4=p;}
{u32 t=4759376u,p=r4-4;ST(u32,4,p,4496191u,4496186u);r4=p;pc=t;goto out;}
L449b3f:steps+=6;
{u32 x=LD(u32,4,r4,4496191u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4496192u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4496193u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4496196u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4496197u);r4+=4;goto out;}
L449b46:steps+=2;
{u32 x=LD(u8,1,(17u+r4),4496198u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L449d53;
L449b50:steps+=1;
{u32 t=4506384u,p=r4-4;ST(u32,4,p,4496213u,4496208u);r4=p;pc=t;goto out;}
L449b55:steps+=8;
r7=LD(u32,4,(2372u+r6),4496213u);
r1=LD(u32,4,(0u+r7),4496219u);
ST(u32,4,(20u+r4),r1,4496221u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4496225u);r4=p;}
r2=75u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(28u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4496243u,4496238u);r4=p;pc=t;goto out;}
L449b73:steps+=20;
r2=LD(u32,4,(8540392u),4496243u);
r1=LD(u32,4,(8538884u),4496249u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4496255u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4496256u);r4=p;}
r2=LD(u32,4,(0u+r0),4496257u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4496259u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,4496265u);
r2=LD(u32,4,(4u+r0),4496267u);
ST(u32,4,(4u+r1),r2,4496270u);
r2=LD(u32,4,(8u+r0),4496273u);
r0=LD(u32,4,(12u+r0),4496276u);
ST(u32,4,(8u+r1),r2,4496279u);
r2=LD(u32,4,(48u+r4),4496282u);
ST(u32,4,(12u+r1),r0,4496286u);
r0=LD(u32,4,(280u+r2),4496289u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4496295u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4496301u,4496299u);r4=p;pc=t;goto out;}
L449bad:steps+=8;
r7=LD(u32,4,(2372u+r6),4496301u);
r1=LD(u32,4,(0u+r7),4496307u);
ST(u32,4,(20u+r4),r1,4496309u);
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4496313u);r4=p;}
r2=140u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(28u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4496331u,4496326u);r4=p;pc=t;goto out;}
L449bcb:steps+=14;
r2=LD(u32,4,(0u+r0),4496331u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,4496338u);
r2=LD(u32,4,(4u+r0),4496340u);
ST(u32,4,(4u+r1),r2,4496343u);
r2=LD(u32,4,(8u+r0),4496346u);
r0=LD(u32,4,(12u+r0),4496349u);
ST(u32,4,(8u+r1),r2,4496352u);
r2=LD(u32,4,(36u+r4),4496355u);
ST(u32,4,(12u+r1),r0,4496359u);
r0=LD(u32,4,(324u+r2),4496362u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4496372u,4496370u);r4=p;pc=t;goto out;}
L449bf4:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4496377u);
{u32 x=8053416u,p=r4-4;ST(u32,4,p,x,4496381u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4496391u,4496386u);r4=p;pc=t;goto out;}
L449c07:steps+=4;
r1=LD(u32,4,(2372u+r6),4496391u);
r2=LD(u32,4,(0u+r1),4496397u);
r0=LD(u32,4,(348u+r2),4496399u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4496407u,4496405u);r4=p;pc=t;goto out;}
L449c17:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4496412u);
{u32 x=8053496u,p=r4-4;ST(u32,4,p,x,4496416u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4496426u,4496421u);r4=p;pc=t;goto out;}
L449c2a:steps+=4;
r1=LD(u32,4,(2372u+r6),4496426u);
r2=LD(u32,4,(0u+r1),4496432u);
r0=LD(u32,4,(348u+r2),4496434u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4496442u,4496440u);r4=p;pc=t;goto out;}
L449c3a:steps+=2;
{u32 x=LD(u8,1,(16u+r4),4496442u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L449c82;
L449c40:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4496453u);
{u32 x=8053208u,p=r4-4;ST(u32,4,p,x,4496457u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4496467u,4496462u);r4=p;pc=t;goto out;}
L449c53:steps+=4;
r1=LD(u32,4,(2372u+r6),4496467u);
r2=LD(u32,4,(0u+r1),4496473u);
r0=LD(u32,4,(348u+r2),4496475u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4496483u,4496481u);r4=p;pc=t;goto out;}
L449c63:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4496483u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4496489u);
{u32 x=8052836u,p=r4-4;ST(u32,4,p,x,4496493u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4496503u,4496498u);r4=p;pc=t;goto out;}
L449c77:steps+=2;
r7=LD(u32,4,(2384u+r6),4496503u);
{u32 t=4754624u,p=r4-4;ST(u32,4,p,4496514u,4496509u);r4=p;pc=t;goto out;}
L449c82:steps+=2;
{u32 x=LD(u8,1,(18u+r4),4496514u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L449cd7;
L449c88:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(44u+r4),4496523u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=r4;
ST(u32,4,(48u+r4),r4,4496529u);
if(zf)goto L449c9e;
L449c97:steps+=2;
{u32 x=8053288u,p=r4-4;ST(u32,4,p,x,4496535u);r4=p;}
goto L449ca3;
L449c9e:steps+=1;
{u32 x=8053356u,p=r4-4;ST(u32,4,p,x,4496542u);r4=p;}
L449ca3:steps+=1;
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4496552u,4496547u);r4=p;pc=t;goto out;}
L449ca8:steps+=4;
r1=LD(u32,4,(2372u+r6),4496552u);
r2=LD(u32,4,(0u+r1),4496558u);
r0=LD(u32,4,(348u+r2),4496560u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4496568u,4496566u);r4=p;pc=t;goto out;}
L449cb8:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4496568u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4496574u);
{u32 x=8052856u,p=r4-4;ST(u32,4,p,x,4496578u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4496588u,4496583u);r4=p;pc=t;goto out;}
L449ccc:steps+=2;
r7=LD(u32,4,(2384u+r6),4496588u);
{u32 t=4754624u,p=r4-4;ST(u32,4,p,4496599u,4496594u);r4=p;pc=t;goto out;}
L449cd7:steps+=2;
{u32 x=LD(u8,1,(2330u+r6),4496599u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L449d21;
L449cdf:steps+=5;
r1=LD(u32,4,(2372u+r6),4496607u);
r2=LD(u32,4,(0u+r1),4496613u);
r0=LD(u32,4,(372u+r2),4496615u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4496621u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4496624u,4496622u);r4=p;pc=t;goto out;}
L449cf0:steps+=8;
r0=LD(u32,4,(1988u+r6),4496624u);
r1=LD(u32,4,(800u+r6),4496630u);
r2=LD(u32,4,(0u+r1),4496636u);
r2=LD(u32,4,(56u+r2),4496638u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4496641u);r4=p;}
r0=LD(u32,4,(2372u+r6),4496642u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4496648u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4496651u,4496649u);r4=p;pc=t;goto out;}
L449d0b:steps+=3;
r0=LD(u32,4,(2372u+r6),4496651u);
ST(u32,4,(436u+r0),4510592u,4496657u);
ST(u32,4,(432u+r0),r6,4496667u);
L449d21:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4496673u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4496679u);
{u32 x=8052812u,p=r4-4;ST(u32,4,p,x,4496683u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4496693u,4496688u);r4=p;pc=t;goto out;}
L449d35:steps+=2;
r7=LD(u32,4,(2384u+r6),4496693u);
{u32 t=4754624u,p=r4-4;ST(u32,4,p,4496704u,4496699u);r4=p;pc=t;goto out;}
L449d40:steps+=3;
r0=LD(u32,4,(2384u+r6),4496704u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4496710u);r4=p;}
{u32 t=4759376u,p=r4-4;ST(u32,4,p,4496716u,4496711u);r4=p;pc=t;goto out;}
L449d4c:steps+=6;
{u32 x=LD(u32,4,r4,4496716u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4496717u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4496718u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4496721u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4496722u);r4+=4;goto out;}
L449d53:steps+=2;
{u32 x=LD(u8,1,(16u+r4),4496723u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L449ea3;
L449d5d:steps+=1;
{u32 t=4506384u,p=r4-4;ST(u32,4,p,4496738u,4496733u);r4=p;pc=t;goto out;}
L449d62:steps+=8;
r7=LD(u32,4,(2372u+r6),4496738u);
r1=LD(u32,4,(0u+r7),4496744u);
ST(u32,4,(20u+r4),r1,4496746u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4496750u);r4=p;}
r2=75u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(28u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4496768u,4496763u);r4=p;pc=t;goto out;}
L449d80:steps+=20;
r2=LD(u32,4,(8540392u),4496768u);
r1=LD(u32,4,(8538884u),4496774u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4496780u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4496781u);r4=p;}
r2=LD(u32,4,(0u+r0),4496782u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4496784u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,4496790u);
r2=LD(u32,4,(4u+r0),4496792u);
ST(u32,4,(4u+r1),r2,4496795u);
r2=LD(u32,4,(8u+r0),4496798u);
r0=LD(u32,4,(12u+r0),4496801u);
ST(u32,4,(8u+r1),r2,4496804u);
r2=LD(u32,4,(48u+r4),4496807u);
ST(u32,4,(12u+r1),r0,4496811u);
r0=LD(u32,4,(280u+r2),4496814u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4496820u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4496826u,4496824u);r4=p;pc=t;goto out;}
L449dba:steps+=8;
r7=LD(u32,4,(2372u+r6),4496826u);
r1=LD(u32,4,(0u+r7),4496832u);
ST(u32,4,(20u+r4),r1,4496834u);
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4496838u);r4=p;}
r2=140u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(28u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4496856u,4496851u);r4=p;pc=t;goto out;}
L449dd8:steps+=14;
r2=LD(u32,4,(0u+r0),4496856u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,4496863u);
r2=LD(u32,4,(4u+r0),4496865u);
ST(u32,4,(4u+r1),r2,4496868u);
r2=LD(u32,4,(8u+r0),4496871u);
r0=LD(u32,4,(12u+r0),4496874u);
ST(u32,4,(8u+r1),r2,4496877u);
r2=LD(u32,4,(36u+r4),4496880u);
ST(u32,4,(12u+r1),r0,4496884u);
r0=LD(u32,4,(324u+r2),4496887u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4496897u,4496895u);r4=p;pc=t;goto out;}
L449e01:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4496902u);
{u32 x=8053536u,p=r4-4;ST(u32,4,p,x,4496906u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4496916u,4496911u);r4=p;pc=t;goto out;}
L449e14:steps+=4;
r1=LD(u32,4,(2372u+r6),4496916u);
r2=LD(u32,4,(0u+r1),4496922u);
r0=LD(u32,4,(348u+r2),4496924u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4496932u,4496930u);r4=p;pc=t;goto out;}
L449e24:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4496937u);
{u32 x=8053624u,p=r4-4;ST(u32,4,p,x,4496941u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4496951u,4496946u);r4=p;pc=t;goto out;}
L449e37:steps+=4;
r1=LD(u32,4,(2372u+r6),4496951u);
r2=LD(u32,4,(0u+r1),4496957u);
r0=LD(u32,4,(348u+r2),4496959u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4496967u,4496965u);r4=p;pc=t;goto out;}
L449e47:steps+=2;
{u32 x=LD(u8,1,(18u+r4),4496967u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L449e8f;
L449e4d:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4496978u);
{u32 x=8053356u,p=r4-4;ST(u32,4,p,x,4496982u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4496992u,4496987u);r4=p;pc=t;goto out;}
L449e60:steps+=4;
r1=LD(u32,4,(2372u+r6),4496992u);
r2=LD(u32,4,(0u+r1),4496998u);
r0=LD(u32,4,(348u+r2),4497000u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4497008u,4497006u);r4=p;pc=t;goto out;}
L449e70:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4497008u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4497014u);
{u32 x=8052856u,p=r4-4;ST(u32,4,p,x,4497018u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4497028u,4497023u);r4=p;pc=t;goto out;}
L449e84:steps+=2;
r7=LD(u32,4,(2384u+r6),4497028u);
{u32 t=4754624u,p=r4-4;ST(u32,4,p,4497039u,4497034u);r4=p;pc=t;goto out;}
L449e8f:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4497039u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4497045u);
{u32 x=8052836u,p=r4-4;ST(u32,4,p,x,4497049u);r4=p;}
goto L44a0ac;
L449ea3:steps+=2;
{u32 x=LD(u8,1,(18u+r4),4497059u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L449fab;
L449ead:steps+=1;
{u32 t=4506384u,p=r4-4;ST(u32,4,p,4497074u,4497069u);r4=p;pc=t;goto out;}
L449eb2:steps+=8;
r7=LD(u32,4,(2372u+r6),4497074u);
r1=LD(u32,4,(0u+r7),4497080u);
ST(u32,4,(20u+r4),r1,4497082u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4497086u);r4=p;}
r2=75u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(28u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4497104u,4497099u);r4=p;pc=t;goto out;}
L449ed0:steps+=20;
r2=LD(u32,4,(8540392u),4497104u);
r1=LD(u32,4,(8538884u),4497110u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4497116u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4497117u);r4=p;}
r2=LD(u32,4,(0u+r0),4497118u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4497120u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,4497126u);
r2=LD(u32,4,(4u+r0),4497128u);
ST(u32,4,(4u+r1),r2,4497131u);
r2=LD(u32,4,(8u+r0),4497134u);
r0=LD(u32,4,(12u+r0),4497137u);
ST(u32,4,(8u+r1),r2,4497140u);
r2=LD(u32,4,(48u+r4),4497143u);
ST(u32,4,(12u+r1),r0,4497147u);
r0=LD(u32,4,(280u+r2),4497150u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4497156u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4497162u,4497160u);r4=p;pc=t;goto out;}
L449f0a:steps+=8;
r7=LD(u32,4,(2372u+r6),4497162u);
r1=LD(u32,4,(0u+r7),4497168u);
ST(u32,4,(20u+r4),r1,4497170u);
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4497174u);r4=p;}
r2=140u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(28u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4497192u,4497187u);r4=p;pc=t;goto out;}
L449f28:steps+=14;
r2=LD(u32,4,(0u+r0),4497192u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,4497199u);
r2=LD(u32,4,(4u+r0),4497201u);
ST(u32,4,(4u+r1),r2,4497204u);
r2=LD(u32,4,(8u+r0),4497207u);
r0=LD(u32,4,(12u+r0),4497210u);
ST(u32,4,(8u+r1),r2,4497213u);
r2=LD(u32,4,(36u+r4),4497216u);
ST(u32,4,(12u+r1),r0,4497220u);
r0=LD(u32,4,(324u+r2),4497223u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4497233u,4497231u);r4=p;pc=t;goto out;}
L449f51:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4497238u);
{u32 x=8053720u,p=r4-4;ST(u32,4,p,x,4497242u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4497252u,4497247u);r4=p;pc=t;goto out;}
L449f64:steps+=4;
r1=LD(u32,4,(2372u+r6),4497252u);
r2=LD(u32,4,(0u+r1),4497258u);
r0=LD(u32,4,(348u+r2),4497260u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4497268u,4497266u);r4=p;pc=t;goto out;}
L449f74:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4497273u);
{u32 x=8053772u,p=r4-4;ST(u32,4,p,x,4497277u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4497287u,4497282u);r4=p;pc=t;goto out;}
L449f87:steps+=4;
r1=LD(u32,4,(2372u+r6),4497287u);
r2=LD(u32,4,(0u+r1),4497293u);
r0=LD(u32,4,(348u+r2),4497295u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4497303u,4497301u);r4=p;pc=t;goto out;}
L449f97:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4497303u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4497309u);
{u32 x=8052856u,p=r4-4;ST(u32,4,p,x,4497313u);r4=p;}
goto L44a0ac;
L449fab:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44a110;
L449fb3:steps+=1;
{u32 t=4506384u,p=r4-4;ST(u32,4,p,4497336u,4497331u);r4=p;pc=t;goto out;}
L449fb8:steps+=8;
r7=LD(u32,4,(2372u+r6),4497336u);
r1=LD(u32,4,(0u+r7),4497342u);
ST(u32,4,(20u+r4),r1,4497344u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4497348u);r4=p;}
r2=75u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(28u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4497366u,4497361u);r4=p;pc=t;goto out;}
L449fd6:steps+=20;
r2=LD(u32,4,(8540392u),4497366u);
r1=LD(u32,4,(8538884u),4497372u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4497378u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4497379u);r4=p;}
r2=LD(u32,4,(0u+r0),4497380u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4497382u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,4497388u);
r2=LD(u32,4,(4u+r0),4497390u);
ST(u32,4,(4u+r1),r2,4497393u);
r2=LD(u32,4,(8u+r0),4497396u);
r0=LD(u32,4,(12u+r0),4497399u);
ST(u32,4,(8u+r1),r2,4497402u);
r2=LD(u32,4,(48u+r4),4497405u);
ST(u32,4,(12u+r1),r0,4497409u);
r0=LD(u32,4,(280u+r2),4497412u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4497418u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4497424u,4497422u);r4=p;pc=t;goto out;}
L44a010:steps+=8;
r7=LD(u32,4,(2372u+r6),4497424u);
r1=LD(u32,4,(0u+r7),4497430u);
ST(u32,4,(20u+r4),r1,4497432u);
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4497436u);r4=p;}
r2=140u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(28u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4497454u,4497449u);r4=p;pc=t;goto out;}
L44a02e:steps+=14;
r2=LD(u32,4,(0u+r0),4497454u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r2,4497461u);
r2=LD(u32,4,(4u+r0),4497463u);
ST(u32,4,(4u+r1),r2,4497466u);
r2=LD(u32,4,(8u+r0),4497469u);
r0=LD(u32,4,(12u+r0),4497472u);
ST(u32,4,(8u+r1),r2,4497475u);
r2=LD(u32,4,(36u+r4),4497478u);
ST(u32,4,(12u+r1),r0,4497482u);
r0=LD(u32,4,(324u+r2),4497485u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4497495u,4497493u);r4=p;pc=t;goto out;}
L44a057:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4497500u);
{u32 x=8053816u,p=r4-4;ST(u32,4,p,x,4497504u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4497514u,4497509u);r4=p;pc=t;goto out;}
L44a06a:steps+=4;
r1=LD(u32,4,(2372u+r6),4497514u);
r2=LD(u32,4,(0u+r1),4497520u);
r0=LD(u32,4,(348u+r2),4497522u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4497530u,4497528u);r4=p;pc=t;goto out;}
L44a07a:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4497535u);
{u32 x=8053896u,p=r4-4;ST(u32,4,p,x,4497539u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4497549u,4497544u);r4=p;pc=t;goto out;}
L44a08d:steps+=4;
r1=LD(u32,4,(2372u+r6),4497549u);
r2=LD(u32,4,(0u+r1),4497555u);
r0=LD(u32,4,(348u+r2),4497557u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4497565u,4497563u);r4=p;pc=t;goto out;}
L44a09d:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4497565u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4497571u);
{u32 x=8052884u,p=r4-4;ST(u32,4,p,x,4497575u);r4=p;}
L44a0ac:steps+=1;
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4497585u,4497580u);r4=p;pc=t;goto out;}
L44a0b1:steps+=2;
r7=LD(u32,4,(2384u+r6),4497585u);
{u32 t=4754624u,p=r4-4;ST(u32,4,p,4497596u,4497591u);r4=p;pc=t;goto out;}
L44a0bc:steps+=2;
{u32 x=LD(u8,1,(2330u+r6),4497596u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44a104;
L44a0c4:steps+=5;
r1=LD(u32,4,(2372u+r6),4497604u);
r2=LD(u32,4,(0u+r1),4497610u);
r0=LD(u32,4,(372u+r2),4497612u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4497618u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4497621u,4497619u);r4=p;pc=t;goto out;}
L44a0d5:steps+=8;
r0=LD(u32,4,(1988u+r6),4497621u);
r1=LD(u32,4,(800u+r6),4497627u);
r2=LD(u32,4,(0u+r1),4497633u);
r2=LD(u32,4,(56u+r2),4497635u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4497638u);r4=p;}
r0=LD(u32,4,(2372u+r6),4497639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4497645u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4497648u,4497646u);r4=p;pc=t;goto out;}
L44a0f0:steps+=4;
r0=LD(u32,4,(2372u+r6),4497648u);
{u32 x=r0,y=(432u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r0),4510592u,4497659u);
ST(u32,4,(0u+r0),r6,4497666u);
L44a104:steps+=3;
r0=LD(u32,4,(2384u+r6),4497668u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4497674u);r4=p;}
{u32 t=4759376u,p=r4-4;ST(u32,4,p,4497680u,4497675u);r4=p;pc=t;goto out;}
L44a110:steps+=6;
{u32 x=LD(u32,4,r4,4497680u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4497681u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4497682u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4497685u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4497686u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44a120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4497696u:goto L44a120;
case 4497755u:goto L44a15b;
case 4497767u:goto L44a167;
case 4497781u:goto L44a175;
case 4497801u:goto L44a189;
case 4497807u:goto L44a18f;
case 4497817u:goto L44a199;
case 4497835u:goto L44a1ab;
case 4497842u:goto L44a1b2;
case 4497844u:goto L44a1b4;
case 4497846u:goto L44a1b6;
case 4497877u:goto L44a1d5;
case 4497909u:goto L44a1f5;
case 4497933u:goto L44a20d;
case 4497948u:goto L44a21c;
case 4497952u:goto L44a220;
case 4497961u:goto L44a229;
case 4497981u:goto L44a23d;
case 4497991u:goto L44a247;
case 4497994u:goto L44a24a;
case 4498038u:goto L44a276;
case 4498043u:goto L44a27b;
case 4498051u:goto L44a283;
case 4498056u:goto L44a288;
case 4498067u:goto L44a293;
case 4498074u:goto L44a29a;
case 4498082u:goto L44a2a2;
case 4498086u:goto L44a2a6;
case 4498158u:goto L44a2ee;
case 4498182u:goto L44a306;
case 4498193u:goto L44a311;
case 4498197u:goto L44a315;
case 4498206u:goto L44a31e;
case 4498227u:goto L44a333;
case 4498237u:goto L44a33d;
case 4498240u:goto L44a340;
case 4498273u:goto L44a361;
case 4498309u:goto L44a385;
case 4498327u:goto L44a397;
case 4498337u:goto L44a3a1;
case 4498340u:goto L44a3a4;
case 4498369u:goto L44a3c1;
case 4498397u:goto L44a3dd;
case 4498430u:goto L44a3fe;
case 4498439u:goto L44a407;
case 4498448u:goto L44a410;
case 4498464u:goto L44a420;
case 4498489u:goto L44a439;
case 4498509u:goto L44a44d;
case 4498511u:goto L44a44f;
case 4498545u:goto L44a471;
case 4498555u:goto L44a47b;
case 4498577u:goto L44a491;
case 4498584u:goto L44a498;
case 4498586u:goto L44a49a;
case 4498588u:goto L44a49c;
case 4498619u:goto L44a4bb;
case 4498651u:goto L44a4db;
case 4498671u:goto L44a4ef;
case 4498686u:goto L44a4fe;
case 4498690u:goto L44a502;
case 4498699u:goto L44a50b;
case 4498719u:goto L44a51f;
case 4498729u:goto L44a529;
case 4498732u:goto L44a52c;
case 4498776u:goto L44a558;
case 4498781u:goto L44a55d;
case 4498789u:goto L44a565;
case 4498794u:goto L44a56a;
case 4498805u:goto L44a575;
case 4498812u:goto L44a57c;
case 4498820u:goto L44a584;
case 4498824u:goto L44a588;
case 4498896u:goto L44a5d0;
case 4498920u:goto L44a5e8;
case 4498931u:goto L44a5f3;
case 4498935u:goto L44a5f7;
case 4498944u:goto L44a600;
case 4498965u:goto L44a615;
case 4498975u:goto L44a61f;
case 4498978u:goto L44a622;
case 4499011u:goto L44a643;
case 4499047u:goto L44a667;
case 4499065u:goto L44a679;
case 4499075u:goto L44a683;
case 4499078u:goto L44a686;
case 4499107u:goto L44a6a3;
case 4499135u:goto L44a6bf;
case 4499164u:goto L44a6dc;
case 4499173u:goto L44a6e5;
case 4499182u:goto L44a6ee;
case 4499198u:goto L44a6fe;
case 4499246u:goto L44a72e;
case 4499266u:goto L44a742;
case 4499275u:goto L44a74b;
case 4499289u:goto L44a759;
case 4499307u:goto L44a76b;
case 4499339u:goto L44a78b;
case 4499348u:goto L44a794;
case 4499368u:goto L44a7a8;
case 4499378u:goto L44a7b2;
case 4499395u:goto L44a7c3;
case 4499408u:goto L44a7d0;
case 4499417u:goto L44a7d9;
case 4499437u:goto L44a7ed;
case 4499439u:goto L44a7ef;
case 4499452u:goto L44a7fc;
case 4499472u:goto L44a810;
case 4499481u:goto L44a819;
case 4499490u:goto L44a822;
case 4499529u:goto L44a849;
case 4499531u:goto L44a84b;
case 4499538u:goto L44a852;
default:goto out_flags;}
L44a120:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4497696u);r4=p;}
{u32 x=7946734u,p=r4-4;ST(u32,4,p,x,4497698u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4497703u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4497709u);r4=p;}
{u32 x=r4,y=(308u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4497716u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4497717u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4497718u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4497719u);r4=p;}
r0=LD(u32,4,(8474856u),4497720u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4497727u);r4=p;}
r0=(328u+r4);
ST(u32,4,(0u+X->fs),r0,4497735u);
r5=LD(u32,4,(344u+r4),4497741u);
r6=r5;
{u32 t=4494208u,p=r4-4;ST(u32,4,p,4497755u,4497750u);r4=p;pc=t;goto out;}
L44a15b:steps+=4;
r0=LD(u32,4,(1984u+r5),4497755u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44a18f;
L44a167:steps+=5;
r1=LD(u32,4,(800u+r5),4497767u);
r2=LD(u32,4,(0u+r1),4497773u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4497775u);r4=p;}
r0=LD(u32,4,(16u+r2),4497776u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4497781u,4497779u);r4=p;pc=t;goto out;}
L44a175:steps+=6;
r2=LD(u32,4,(0u+r5),4497781u);
r0=LD(u32,4,(1984u+r5),4497784u);
r2=LD(u32,4,(136u+r2),4497790u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4497796u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,4497801u,4497799u);r4=p;pc=t;goto out;}
L44a189:steps+=1;
ST(u32,4,(1984u+r5),r3,4497801u);
L44a18f:steps+=2;
{u32 x=256u,p=r4-4;ST(u32,4,p,x,4497807u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4497817u,4497812u);r4=p;pc=t;goto out;}
L44a199:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r4),r0,4497820u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(336u+r4),r3,4497826u);
if(zf)goto L44a1b4;
L44a1ab:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4497835u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4497836u);r4=p;}
{u32 t=4365536u,p=r4-4;ST(u32,4,p,4497842u,4497837u);r4=p;pc=t;goto out;}
L44a1b2:steps+=1;
goto L44a1b6;
L44a1b4:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44a1b6:steps+=7;
ST(u32,4,(336u+r4),4294967295u,4497846u);
r1=(136u+r0);
ST(u32,4,(1980u+r5),r0,4497863u);
r2=LD(u32,4,(0u+r1),4497869u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4497871u);r4=p;}
r0=LD(u32,4,(12u+r2),4497872u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4497877u,4497875u);r4=p;pc=t;goto out;}
L44a1d5:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4497877u);r4=p;}
{u32 x=8042544u,p=r4-4;ST(u32,4,p,x,4497879u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4497888u);
ST(u32,4,(48u+r4),r3,4497896u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4497900u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4497909u,4497904u);r4=p;pc=t;goto out;}
L44a1f5:steps+=4;
ST(u32,4,(336u+r4),1u,4497909u);
r1=LD(u32,4,(8546584u),4497920u);
r7=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4497933u,4497928u);r4=p;pc=t;goto out;}
L44a20d:steps+=4;
r0=LD(u32,4,(24u+r4),4497933u);
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4497942u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44a220;
L44a21c:steps+=1;
r0=(24u+r4);
L44a220:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4497952u);r4=p;}
r0=LD(u32,4,(120u+r7),4497953u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4497961u,4497956u);r4=p;pc=t;goto out;}
L44a229:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(336u+r4),4294967295u,4497964u);
{u32 x=LD(u32,4,(44u+r4),4497975u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44a24a;
L44a23d:steps+=3;
r1=LD(u32,4,(24u+r4),4497981u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4497985u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4497991u,4497986u);r4=p;pc=t;goto out;}
L44a247:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44a24a:steps+=12;
r2=LD(u32,4,(8546584u),4497994u);
ST(u32,4,(44u+r4),15u,4498000u);
ST(u32,4,(40u+r4),r3,4498008u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4498012u);
r7=LD(u32,4,(120u+r2),4498016u);
r0=LD(u32,4,(8u+r7),4498019u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r0),4498024u);
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(72u+r7),4498029u);
ST(u32,4,(48u+r4),r7,4498032u);
if(zf)goto L44a29a;
L44a276:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L44a288;
L44a27b:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4498043u);r4=p;}
r6=r0;
{u32 t=7355808u,p=r4-4;ST(u32,4,p,4498051u,4498046u);r4=p;pc=t;goto out;}
L44a283:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L44a2a6;
L44a288:steps+=4;
r0=LD(u32,4,(8u+r0),4498056u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4498059u);r4=p;}
r3=r6;
{u32 t=7356000u,p=r4-4;ST(u32,4,p,4498067u,4498062u);r4=p;pc=t;goto out;}
L44a293:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L44a2a6;
L44a29a:steps+=2;
r7=LD(u32,4,(8u+r0),4498074u);
{u32 t=7355920u,p=r4-4;ST(u32,4,p,4498082u,4498077u);r4=p;pc=t;goto out;}
L44a2a2:steps+=1;
r7=LD(u32,4,(48u+r4),4498082u);
L44a2a6:steps+=20;
r1=LD(u32,4,(8u+r7),4498086u);
r2=LD(u32,4,(0u+r0),4498089u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,4498094u);
r2=LD(u32,4,(8u+r0),4498096u);
ST(u32,4,(8u+r1),r2,4498099u);
r0=LD(u32,4,(12u+r0),4498102u);
ST(u32,4,(12u+r1),r0,4498105u);
r1=LD(u32,4,(8546584u),4498108u);
r0=LD(u32,4,(120u+r1),4498114u);
r6=LD(u32,4,(8u+r0),4498117u);
{u32 x=r6,y=(LD(u32,4,(12u+r0),4498120u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4498123u);r4=p;}
{u32 x=8045984u,p=r4-4;ST(u32,4,p,x,4498125u);r4=p;}
r1=(28u+r4);
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(52u+r4),15u,4498137u);
ST(u32,4,(48u+r4),r3,4498145u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4498149u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4498158u,4498153u);r4=p;pc=t;goto out;}
L44a2ee:steps+=4;
ST(u32,4,(336u+r4),2u,4498158u);
r1=LD(u32,4,(8546584u),4498169u);
r7=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4498182u,4498177u);r4=p;pc=t;goto out;}
L44a306:steps+=3;
{u32 x=LD(u32,4,(44u+r4),4498182u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),4498187u);
if(!cf)goto L44a315;
L44a311:steps+=1;
r0=(24u+r4);
L44a315:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4498197u);r4=p;}
r0=LD(u32,4,(120u+r7),4498198u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4498206u,4498201u);r4=p;pc=t;goto out;}
L44a31e:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(336u+r4),4294967295u,4498209u);
{u32 x=LD(u32,4,(44u+r4),4498220u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44a340;
L44a333:steps+=3;
r2=LD(u32,4,(24u+r4),4498227u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4498231u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4498237u,4498232u);r4=p;pc=t;goto out;}
L44a33d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44a340:steps+=8;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4498240u);r4=p;}
r7=15u;
{u32 x=8045620u,p=r4-4;ST(u32,4,p,x,4498247u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,4498256u);
ST(u32,4,(48u+r4),r3,4498260u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4498264u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4498273u,4498268u);r4=p;pc=t;goto out;}
L44a361:steps+=9;
ST(u32,4,(336u+r4),3u,4498273u);
r0=LD(u32,4,(1980u+r5),4498284u);
r2=LD(u32,4,(8546584u),4498290u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4498296u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4498297u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4498302u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4498303u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,4498309u,4498304u);r4=p;pc=t;goto out;}
L44a385:steps+=3;
ST(u32,4,(336u+r4),4294967295u,4498309u);
{u32 x=LD(u32,4,(44u+r4),4498320u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44a3a4;
L44a397:steps+=3;
r0=LD(u32,4,(24u+r4),4498327u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4498331u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4498337u,4498332u);r4=p;pc=t;goto out;}
L44a3a1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44a3a4:steps+=8;
r1=LD(u32,4,(8546584u),4498340u);
ST(u32,4,(44u+r4),r7,4498346u);
ST(u32,4,(40u+r4),r3,4498350u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4498354u);
r2=LD(u32,4,(120u+r1),4498358u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4498361u);r4=p;}
r0=r6;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,4498369u,4498364u);r4=p;pc=t;goto out;}
L44a3c1:steps+=10;
r0=LD(u32,4,(8546584u),4498369u);
r6=LD(u32,4,(120u+r0),4498374u);
r7=LD(u32,4,(8u+r6),4498377u);
r0=LD(u32,4,(72u+r6),4498380u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4498386u);r4=p;}
r1=(4294967264u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4498390u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4498391u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,4498397u,4498392u);r4=p;pc=t;goto out;}
L44a3dd:steps+=11;
r2=LD(u32,4,(4294967280u+r7),4498397u);
ST(u32,4,(0u+r0),r2,4498400u);
r1=LD(u32,4,(4294967288u+r7),4498402u);
ST(u32,4,(8u+r0),r1,4498405u);
r2=LD(u32,4,(4294967292u+r7),4498408u);
ST(u32,4,(12u+r0),r2,4498411u);
r0=LD(u32,4,(8u+r6),4498414u);
r7=5u;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),4498425u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L44a420;
L44a3fe:steps+=3;
r0=LD(u32,4,(4294967288u+r0),4498430u);
{u32 x=LD(u8,1,(5u+r0),4498433u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44a420;
L44a407:steps+=3;
r0=LD(u32,4,(72u+r6),4498439u);
{u32 x=LD(u8,1,(5u+r0),4498442u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44a420;
L44a410:steps+=5;
r1=LD(u32,4,(16u+r6),4498448u);
{u32 x=LD(u8,1,(5u+r0),4498451u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,4498451u);}
r2=LD(u32,4,(36u+r1),4498455u);
ST(u32,4,(28u+r0),r2,4498458u);
ST(u32,4,(36u+r1),r0,4498461u);
L44a420:steps+=6;
{u32 x=LD(u32,4,(8u+r6),4498464u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4498464u);}
r0=LD(u32,4,(8546584u),4498468u);
r0=LD(u32,4,(120u+r0),4498473u);
{u32 x=LD(u32,4,(8u+r0),4498476u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4498476u);}
{u32 x=LD(u8,1,(348u+r4),4498480u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44a44f;
L44a439:steps+=6;
r1=LD(u32,4,(800u+r5),4498489u);
r2=LD(u32,4,(0u+r1),4498495u);
r0=LD(u32,4,(1980u+r5),4498497u);
r2=LD(u32,4,(12u+r2),4498503u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4498506u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4498509u,4498507u);r4=p;pc=t;goto out;}
L44a44d:steps+=1;
goto L44a471;
L44a44f:steps+=9;
r1=LD(u32,4,(1980u+r5),4498511u);
r0=LD(u32,4,(136u+r1),4498517u);
r0=LD(u32,4,(32u+r0),4498523u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4498526u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8053980u,p=r4-4;ST(u32,4,p,x,4498533u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4498542u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4498545u,4498543u);r4=p;pc=t;goto out;}
L44a471:steps+=2;
{u32 x=228u,p=r4-4;ST(u32,4,p,x,4498545u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4498555u,4498550u);r4=p;pc=t;goto out;}
L44a47b:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(48u+r4),r0,4498558u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(336u+r4),4u,4498564u);
if(zf)goto L44a49a;
L44a491:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4498577u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4498578u);r4=p;}
{u32 t=4866512u,p=r4-4;ST(u32,4,p,4498584u,4498579u);r4=p;pc=t;goto out;}
L44a498:steps+=1;
goto L44a49c;
L44a49a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44a49c:steps+=7;
ST(u32,4,(336u+r4),4294967295u,4498588u);
r1=(136u+r0);
ST(u32,4,(1984u+r5),r0,4498605u);
r2=LD(u32,4,(0u+r1),4498611u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4498613u);r4=p;}
r0=LD(u32,4,(12u+r2),4498614u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4498619u,4498617u);r4=p;pc=t;goto out;}
L44a4bb:steps+=7;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4498619u);r4=p;}
{u32 x=8042544u,p=r4-4;ST(u32,4,p,x,4498621u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4498630u);
ST(u32,4,(48u+r4),r3,4498638u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4498642u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4498651u,4498646u);r4=p;pc=t;goto out;}
L44a4db:steps+=4;
ST(u32,4,(336u+r4),r7,4498651u);
r1=LD(u32,4,(8546584u),4498658u);
r7=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4498671u,4498666u);r4=p;pc=t;goto out;}
L44a4ef:steps+=4;
r0=LD(u32,4,(24u+r4),4498671u);
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4498680u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44a502;
L44a4fe:steps+=1;
r0=(24u+r4);
L44a502:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4498690u);r4=p;}
r0=LD(u32,4,(120u+r7),4498691u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4498699u,4498694u);r4=p;pc=t;goto out;}
L44a50b:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(336u+r4),4294967295u,4498702u);
{u32 x=LD(u32,4,(44u+r4),4498713u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44a52c;
L44a51f:steps+=3;
r1=LD(u32,4,(24u+r4),4498719u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4498723u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4498729u,4498724u);r4=p;pc=t;goto out;}
L44a529:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44a52c:steps+=12;
r2=LD(u32,4,(8546584u),4498732u);
ST(u32,4,(44u+r4),15u,4498738u);
ST(u32,4,(40u+r4),r3,4498746u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4498750u);
r7=LD(u32,4,(120u+r2),4498754u);
r0=LD(u32,4,(8u+r7),4498757u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(0u+r0),4498762u);
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=LD(u32,4,(72u+r7),4498767u);
ST(u32,4,(48u+r4),r7,4498770u);
if(zf)goto L44a57c;
L44a558:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L44a56a;
L44a55d:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4498781u);r4=p;}
r6=r0;
{u32 t=7355808u,p=r4-4;ST(u32,4,p,4498789u,4498784u);r4=p;pc=t;goto out;}
L44a565:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L44a588;
L44a56a:steps+=4;
r0=LD(u32,4,(8u+r0),4498794u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4498797u);r4=p;}
r3=r6;
{u32 t=7356000u,p=r4-4;ST(u32,4,p,4498805u,4498800u);r4=p;pc=t;goto out;}
L44a575:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L44a588;
L44a57c:steps+=2;
r7=LD(u32,4,(8u+r0),4498812u);
{u32 t=7355920u,p=r4-4;ST(u32,4,p,4498820u,4498815u);r4=p;pc=t;goto out;}
L44a584:steps+=1;
r7=LD(u32,4,(48u+r4),4498820u);
L44a588:steps+=20;
r1=LD(u32,4,(8u+r7),4498824u);
r2=LD(u32,4,(0u+r0),4498827u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,4498832u);
r2=LD(u32,4,(8u+r0),4498834u);
ST(u32,4,(8u+r1),r2,4498837u);
r0=LD(u32,4,(12u+r0),4498840u);
ST(u32,4,(12u+r1),r0,4498843u);
r1=LD(u32,4,(8546584u),4498846u);
r0=LD(u32,4,(120u+r1),4498852u);
r6=LD(u32,4,(8u+r0),4498855u);
{u32 x=r6,y=(LD(u32,4,(12u+r0),4498858u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=15u,p=r4-4;ST(u32,4,p,x,4498861u);r4=p;}
{u32 x=8053996u,p=r4-4;ST(u32,4,p,x,4498863u);r4=p;}
r1=(28u+r4);
{u32 k=(4u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
ST(u32,4,(52u+r4),15u,4498875u);
ST(u32,4,(48u+r4),r3,4498883u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4498887u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4498896u,4498891u);r4=p;pc=t;goto out;}
L44a5d0:steps+=4;
ST(u32,4,(336u+r4),6u,4498896u);
r1=LD(u32,4,(8546584u),4498907u);
r7=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4498920u,4498915u);r4=p;pc=t;goto out;}
L44a5e8:steps+=3;
{u32 x=LD(u32,4,(44u+r4),4498920u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),4498925u);
if(!cf)goto L44a5f7;
L44a5f3:steps+=1;
r0=(24u+r4);
L44a5f7:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4498935u);r4=p;}
r0=LD(u32,4,(120u+r7),4498936u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4498944u,4498939u);r4=p;pc=t;goto out;}
L44a600:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(336u+r4),4294967295u,4498947u);
{u32 x=LD(u32,4,(44u+r4),4498958u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44a622;
L44a615:steps+=3;
r2=LD(u32,4,(24u+r4),4498965u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4498969u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4498975u,4498970u);r4=p;pc=t;goto out;}
L44a61f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44a622:steps+=8;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4498978u);r4=p;}
r7=15u;
{u32 x=8049996u,p=r4-4;ST(u32,4,p,x,4498985u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,4498994u);
ST(u32,4,(48u+r4),r3,4498998u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4499002u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4499011u,4499006u);r4=p;pc=t;goto out;}
L44a643:steps+=9;
ST(u32,4,(336u+r4),7u,4499011u);
r0=LD(u32,4,(1984u+r5),4499022u);
r2=LD(u32,4,(8546584u),4499028u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4499034u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4499035u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4499040u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4499041u);r4=p;}
{u32 t=7156064u,p=r4-4;ST(u32,4,p,4499047u,4499042u);r4=p;pc=t;goto out;}
L44a667:steps+=3;
ST(u32,4,(336u+r4),4294967295u,4499047u);
{u32 x=LD(u32,4,(44u+r4),4499058u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44a686;
L44a679:steps+=3;
r0=LD(u32,4,(24u+r4),4499065u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4499069u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4499075u,4499070u);r4=p;pc=t;goto out;}
L44a683:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44a686:steps+=8;
r1=LD(u32,4,(8546584u),4499078u);
ST(u32,4,(44u+r4),r7,4499084u);
ST(u32,4,(40u+r4),r3,4499088u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4499092u);
r2=LD(u32,4,(120u+r1),4499096u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4499099u);r4=p;}
r0=r6;
{u32 t=7273440u,p=r4-4;ST(u32,4,p,4499107u,4499102u);r4=p;pc=t;goto out;}
L44a6a3:steps+=10;
r0=LD(u32,4,(8546584u),4499107u);
r6=LD(u32,4,(120u+r0),4499112u);
r7=LD(u32,4,(8u+r6),4499115u);
r0=LD(u32,4,(72u+r6),4499118u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4499124u);r4=p;}
r1=(4294967264u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4499128u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4499129u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,4499135u,4499130u);r4=p;pc=t;goto out;}
L44a6bf:steps+=10;
r2=LD(u32,4,(4294967280u+r7),4499135u);
ST(u32,4,(0u+r0),r2,4499138u);
r1=LD(u32,4,(4294967288u+r7),4499140u);
ST(u32,4,(8u+r0),r1,4499143u);
r2=LD(u32,4,(4294967292u+r7),4499146u);
ST(u32,4,(12u+r0),r2,4499149u);
r0=LD(u32,4,(8u+r6),4499152u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),4499158u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L44a6fe;
L44a6dc:steps+=3;
r0=LD(u32,4,(4294967288u+r0),4499164u);
{u32 x=LD(u8,1,(5u+r0),4499167u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44a6fe;
L44a6e5:steps+=3;
r0=LD(u32,4,(72u+r6),4499173u);
{u32 x=LD(u8,1,(5u+r0),4499176u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44a6fe;
L44a6ee:steps+=5;
r1=LD(u32,4,(16u+r6),4499182u);
{u32 x=LD(u8,1,(5u+r0),4499185u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,4499185u);}
r2=LD(u32,4,(36u+r1),4499189u);
ST(u32,4,(28u+r0),r2,4499192u);
ST(u32,4,(36u+r1),r0,4499195u);
L44a6fe:steps+=14;
{u32 x=LD(u32,4,(8u+r6),4499198u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4499198u);}
r0=LD(u32,4,(8546584u),4499202u);
r0=LD(u32,4,(120u+r0),4499207u);
{u32 x=LD(u32,4,(8u+r0),4499210u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4499210u);}
r0=LD(u32,4,(196u+r5),4499214u);
r1=LD(u32,4,(1984u+r5),4499220u);
r2=LD(u32,4,(0u+r1),4499226u);
r2=LD(u32,4,(160u+r2),4499228u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4499234u);r4=p;}
r0=LD(u32,4,(192u+r5),4499235u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4499241u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4499242u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4499243u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4499246u,4499244u);r4=p;pc=t;goto out;}
L44a72e:steps+=6;
r1=LD(u32,4,(800u+r5),4499246u);
r0=LD(u32,4,(0u+r1),4499252u);
r2=LD(u32,4,(1984u+r5),4499254u);
r0=LD(u32,4,(12u+r0),4499260u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4499263u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4499266u,4499264u);r4=p;pc=t;goto out;}
L44a742:steps+=2;
{u32 x=LD(u8,1,(348u+r4),4499266u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44a76b;
L44a74b:steps+=5;
r1=LD(u32,4,(1984u+r5),4499275u);
r2=LD(u32,4,(0u+r1),4499281u);
r0=LD(u32,4,(124u+r2),4499283u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4499286u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4499289u,4499287u);r4=p;pc=t;goto out;}
L44a759:steps+=5;
r1=LD(u32,4,(1984u+r5),4499289u);
r2=LD(u32,4,(0u+r1),4499295u);
r0=LD(u32,4,(148u+r2),4499297u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4499303u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4499307u,4499305u);r4=p;pc=t;goto out;}
L44a76b:steps+=10;
r0=LD(u32,4,(196u+r5),4499307u);
r1=LD(u32,4,(1980u+r5),4499313u);
r2=LD(u32,4,(0u+r1),4499319u);
r2=LD(u32,4,(160u+r2),4499321u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4499327u);r4=p;}
r0=LD(u32,4,(192u+r5),4499328u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4499334u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4499335u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4499336u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4499339u,4499337u);r4=p;pc=t;goto out;}
L44a78b:steps+=2;
{u32 x=LD(u8,1,(348u+r4),4499339u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44a7a8;
L44a794:steps+=6;
r1=LD(u32,4,(800u+r5),4499348u);
r0=LD(u32,4,(0u+r1),4499354u);
r2=LD(u32,4,(1980u+r5),4499356u);
r0=LD(u32,4,(12u+r0),4499362u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4499365u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4499368u,4499366u);r4=p;pc=t;goto out;}
L44a7a8:steps+=3;
r0=LD(u32,4,(1988u+r5),4499368u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44a7d0;
L44a7b2:steps+=4;
{u32 x=LD(u8,1,(348u+r4),4499378u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(800u+r5),4499385u);
r2=LD(u32,4,(0u+r1),4499391u);
if(zf)goto L44a7ef;
L44a7c3:steps+=5;
r6=LD(u32,4,(1984u+r5),4499395u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4499401u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4499402u);r4=p;}
r0=LD(u32,4,(56u+r2),4499403u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4499408u,4499406u);r4=p;pc=t;goto out;}
L44a7d0:steps+=2;
{u32 x=LD(u8,1,(348u+r4),4499408u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44a7fc;
L44a7d9:steps+=6;
r1=LD(u32,4,(800u+r5),4499417u);
r2=LD(u32,4,(0u+r1),4499423u);
r0=LD(u32,4,(1984u+r5),4499425u);
r2=LD(u32,4,(32u+r2),4499431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4499434u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4499437u,4499435u);r4=p;pc=t;goto out;}
L44a7ed:steps+=1;
goto L44a810;
L44a7ef:steps+=5;
r6=LD(u32,4,(1980u+r5),4499439u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4499445u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4499446u);r4=p;}
r0=LD(u32,4,(56u+r2),4499447u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4499452u,4499450u);r4=p;pc=t;goto out;}
L44a7fc:steps+=6;
r1=LD(u32,4,(800u+r5),4499452u);
r0=LD(u32,4,(0u+r1),4499458u);
r2=LD(u32,4,(1980u+r5),4499460u);
r0=LD(u32,4,(32u+r0),4499466u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4499469u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4499472u,4499470u);r4=p;pc=t;goto out;}
L44a810:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4499472u);r4=p;}
r6=r5;
{u32 t=5491904u,p=r4-4;ST(u32,4,p,4499481u,4499476u);r4=p;pc=t;goto out;}
L44a819:steps+=2;
{u32 x=LD(u8,1,(348u+r4),4499481u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44a84b;
L44a822:steps+=10;
r5=LD(u32,4,(1980u+r5),4499490u);
r2=LD(u32,4,(136u+r5),4499496u);
r2=LD(u32,4,(32u+r2),4499502u);
{u32 x=r5,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4499511u);r4=p;}
{u32 x=8054012u,p=r4-4;ST(u32,4,p,x,4499512u);r4=p;}
r0=(196u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4499524u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,4499529u,4499527u);r4=p;pc=t;goto out;}
L44a849:steps+=1;
goto L44a852;
L44a84b:steps+=2;
r1=r5;
{u32 t=4499568u,p=r4-4;ST(u32,4,p,4499538u,4499533u);r4=p;pc=t;goto out;}
L44a852:steps+=9;
r1=LD(u32,4,(328u+r4),4499538u);
ST(u32,4,(0u+X->fs),r1,4499545u);
{u32 x=LD(u32,4,r4,4499552u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4499553u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4499554u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4499555u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4499556u);r4+=4;r3=x;}
{u32 x=r4,y=(320u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4499563u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44a870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4499568u:goto L44a870;
case 4499589u:goto L44a885;
case 4499604u:goto L44a894;
case 4499622u:goto L44a8a6;
case 4499650u:goto L44a8c2;
case 4499663u:goto L44a8cf;
case 4499677u:goto L44a8dd;
case 4499705u:goto L44a8f9;
case 4499718u:goto L44a906;
case 4499732u:goto L44a914;
case 4499761u:goto L44a931;
case 4499774u:goto L44a93e;
case 4499788u:goto L44a94c;
default:goto out_flags;}
L44a870:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4499571u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4499572u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(1980u+r6),4499575u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4499582u);r4=p;}
if(zf)goto L44a94c;
L44a885:steps+=5;
r1=LD(u32,4,(1980u+r6),4499589u);
r0=LD(u32,4,(0u+r1),4499595u);
r2=LD(u32,4,(124u+r0),4499597u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4499600u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4499604u,4499602u);r4=p;pc=t;goto out;}
L44a894:steps+=5;
r1=LD(u32,4,(1980u+r6),4499604u);
r0=LD(u32,4,(0u+r1),4499610u);
r2=LD(u32,4,(148u+r0),4499612u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4499618u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4499622u,4499620u);r4=p;pc=t;goto out;}
L44a8a6:steps+=5;
r0=LD(u32,4,(1980u+r6),4499622u);
{u32 x=r0,y=(208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(16u+r4);
ST(u32,4,(16u+r4),0u,4499637u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4499650u,4499645u);r4=p;pc=t;goto out;}
L44a8c2:steps+=6;
r7=LD(u32,4,(0u+r0),4499650u);
r0=LD(u32,4,(0u+r7),4499652u);
r2=LD(u32,4,(124u+r0),4499654u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4499657u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4499663u,4499661u);r4=p;pc=t;goto out;}
L44a8cf:steps+=5;
r0=LD(u32,4,(0u+r7),4499663u);
r2=LD(u32,4,(148u+r0),4499665u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4499671u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4499677u,4499675u);r4=p;pc=t;goto out;}
L44a8dd:steps+=5;
r0=LD(u32,4,(1980u+r6),4499677u);
{u32 x=r0,y=(208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(16u+r4);
ST(u32,4,(16u+r4),1u,4499692u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4499705u,4499700u);r4=p;pc=t;goto out;}
L44a8f9:steps+=6;
r7=LD(u32,4,(0u+r0),4499705u);
r0=LD(u32,4,(0u+r7),4499707u);
r2=LD(u32,4,(124u+r0),4499709u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4499712u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4499718u,4499716u);r4=p;pc=t;goto out;}
L44a906:steps+=5;
r0=LD(u32,4,(0u+r7),4499718u);
r2=LD(u32,4,(148u+r0),4499720u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4499726u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4499732u,4499730u);r4=p;pc=t;goto out;}
L44a914:steps+=5;
r6=LD(u32,4,(1980u+r6),4499732u);
r0=(208u+r6);
r3=(16u+r4);
ST(u32,4,(16u+r4),2u,4499748u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4499761u,4499756u);r4=p;pc=t;goto out;}
L44a931:steps+=6;
r6=LD(u32,4,(0u+r0),4499761u);
r0=LD(u32,4,(0u+r6),4499763u);
r2=LD(u32,4,(124u+r0),4499765u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4499768u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4499774u,4499772u);r4=p;pc=t;goto out;}
L44a93e:steps+=5;
r0=LD(u32,4,(0u+r6),4499774u);
r2=LD(u32,4,(148u+r0),4499776u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4499782u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4499788u,4499786u);r4=p;pc=t;goto out;}
L44a94c:steps+=5;
{u32 x=LD(u32,4,r4,4499788u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4499789u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4499790u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4499794u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44a960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4499808u:goto L44a960;
case 4499831u:goto L44a977;
case 4499849u:goto L44a989;
case 4499877u:goto L44a9a5;
case 4499897u:goto L44a9b9;
case 4499901u:goto L44a9bd;
case 4499915u:goto L44a9cb;
case 4499943u:goto L44a9e7;
case 4499963u:goto L44a9fb;
case 4499967u:goto L44a9ff;
case 4499981u:goto L44aa0d;
case 4499988u:goto L44aa14;
case 4500017u:goto L44aa31;
case 4500037u:goto L44aa45;
case 4500041u:goto L44aa49;
case 4500055u:goto L44aa57;
default:goto out_flags;}
L44a960:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4499811u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4499812u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4499813u);r4=p;}
r7=r0;
r1=LD(u32,4,(1984u+r7),4499816u);
r0=LD(u32,4,(0u+r1),4499822u);
r2=LD(u32,4,(124u+r0),4499824u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4499827u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4499831u,4499829u);r4=p;pc=t;goto out;}
L44a977:steps+=5;
r1=LD(u32,4,(1984u+r7),4499831u);
r0=LD(u32,4,(0u+r1),4499837u);
r2=LD(u32,4,(148u+r0),4499839u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4499845u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4499849u,4499847u);r4=p;pc=t;goto out;}
L44a989:steps+=5;
r0=LD(u32,4,(1984u+r7),4499849u);
{u32 x=r0,y=(204u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(16u+r4);
ST(u32,4,(16u+r4),10u,4499864u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4499877u,4499872u);r4=p;pc=t;goto out;}
L44a9a5:steps+=8;
r6=LD(u32,4,(0u+r0),4499877u);
{u32 x=LD(u8,1,(86u+r6),4499879u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r6),4499883u);
r2=LD(u32,4,(124u+r0),4499885u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4499888u);r4=p;}
r1=r6;
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4499897u,4499895u);r4=p;pc=t;goto out;}
L44a9b9:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44a9cb;
L44a9bd:steps+=5;
r0=LD(u32,4,(0u+r6),4499901u);
r2=LD(u32,4,(148u+r0),4499903u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4499909u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4499915u,4499913u);r4=p;pc=t;goto out;}
L44a9cb:steps+=5;
r0=LD(u32,4,(1984u+r7),4499915u);
{u32 x=r0,y=(204u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(16u+r4);
ST(u32,4,(16u+r4),11u,4499930u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4499943u,4499938u);r4=p;pc=t;goto out;}
L44a9e7:steps+=8;
r6=LD(u32,4,(0u+r0),4499943u);
{u32 x=LD(u8,1,(86u+r6),4499945u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r6),4499949u);
r2=LD(u32,4,(124u+r0),4499951u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4499954u);r4=p;}
r1=r6;
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4499963u,4499961u);r4=p;pc=t;goto out;}
L44a9fb:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44aa14;
L44a9ff:steps+=5;
r0=LD(u32,4,(0u+r6),4499967u);
r2=LD(u32,4,(148u+r0),4499969u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4499975u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4499981u,4499979u);r4=p;pc=t;goto out;}
L44aa0d:steps+=1;
ST(u8,1,(301u+r6),1u,4499981u);
L44aa14:steps+=5;
r7=LD(u32,4,(1984u+r7),4499988u);
r0=(204u+r7);
r3=(16u+r4);
ST(u32,4,(16u+r4),12u,4500004u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4500017u,4500012u);r4=p;pc=t;goto out;}
L44aa31:steps+=8;
r6=LD(u32,4,(0u+r0),4500017u);
{u32 x=LD(u8,1,(86u+r6),4500019u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r6),4500023u);
r2=LD(u32,4,(124u+r0),4500025u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4500028u);r4=p;}
r1=r6;
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4500037u,4500035u);r4=p;pc=t;goto out;}
L44aa45:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44aa57;
L44aa49:steps+=5;
r0=LD(u32,4,(0u+r6),4500041u);
r2=LD(u32,4,(148u+r0),4500043u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4500049u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4500055u,4500053u);r4=p;pc=t;goto out;}
L44aa57:steps+=5;
{u32 x=LD(u32,4,r4,4500055u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4500056u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4500057u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4500061u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44aa60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4500064u:goto L44aa60;
case 4500078u:goto L44aa6e;
case 4500086u:goto L44aa76;
case 4500091u:goto L44aa7b;
case 4500099u:goto L44aa83;
case 4500104u:goto L44aa88;
default:goto out_flags;}
L44aa60:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4500064u);r4=p;}
r6=LD(u32,4,(8u+r4),4500065u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4500069u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4500070u);r4=p;}
r7=r1;
{u32 t=7559555u,p=r4-4;ST(u32,4,p,4500078u,4500073u);r4=p;pc=t;goto out;}
L44aa6e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(101u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44aa88;
L44aa76:steps+=2;
{u32 x=r6,y=(99u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44aa88;
L44aa7b:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4500091u);r4=p;}
r1=r7;
{u32 t=5536576u,p=r4-4;ST(u32,4,p,4500099u,4500094u);r4=p;pc=t;goto out;}
L44aa83:steps+=3;
{u32 x=LD(u32,4,r4,4500099u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4500100u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4500101u);r4+=8;goto out;}
L44aa88:steps+=4;
{u32 x=LD(u32,4,r4,4500104u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4500107u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4500108u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44aa90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4500112u:goto L44aa90;
case 4500164u:goto L44aac4;
case 4500186u:goto L44aada;
case 4500193u:goto L44aae1;
case 4500201u:goto L44aae9;
case 4500215u:goto L44aaf7;
case 4500224u:goto L44ab00;
case 4500233u:goto L44ab09;
case 4500242u:goto L44ab12;
case 4500255u:goto L44ab1f;
case 4500260u:goto L44ab24;
case 4500268u:goto L44ab2c;
case 4500280u:goto L44ab38;
case 4500301u:goto L44ab4d;
case 4500323u:goto L44ab63;
case 4500342u:goto L44ab76;
case 4500378u:goto L44ab9a;
case 4500387u:goto L44aba3;
case 4500396u:goto L44abac;
case 4500413u:goto L44abbd;
case 4500427u:goto L44abcb;
case 4500445u:goto L44abdd;
case 4500461u:goto L44abed;
case 4500466u:goto L44abf2;
case 4500482u:goto L44ac02;
case 4500492u:goto L44ac0c;
case 4500506u:goto L44ac1a;
case 4500510u:goto L44ac1e;
case 4500516u:goto L44ac24;
case 4500532u:goto L44ac34;
case 4500536u:goto L44ac38;
case 4500550u:goto L44ac46;
case 4500552u:goto L44ac48;
case 4500558u:goto L44ac4e;
case 4500562u:goto L44ac52;
case 4500567u:goto L44ac57;
case 4500571u:goto L44ac5b;
case 4500578u:goto L44ac62;
case 4500598u:goto L44ac76;
case 4500607u:goto L44ac7f;
case 4500616u:goto L44ac88;
case 4500630u:goto L44ac96;
case 4500634u:goto L44ac9a;
case 4500648u:goto L44aca8;
case 4500655u:goto L44acaf;
case 4500664u:goto L44acb8;
case 4500681u:goto L44acc9;
case 4500692u:goto L44acd4;
case 4500701u:goto L44acdd;
case 4500714u:goto L44acea;
default:goto out_flags;}
L44aa90:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4500112u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4500118u);r4=p;}
{u32 x=7948904u,p=r4-4;ST(u32,4,p,x,4500120u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4500125u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4500131u);r4=p;}
{u32 x=r4,y=(92u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4500135u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4500136u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4500137u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4500138u);r4=p;}
r0=LD(u32,4,(8474856u),4500139u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4500146u);r4=p;}
r0=(112u+r4);
ST(u32,4,(0u+X->fs),r0,4500151u);
r6=r1;
{u32 t=5332480u,p=r4-4;ST(u32,4,p,4500164u,4500159u);r4=p;pc=t;goto out;}
L44aac4:steps+=6;
r0=LD(u32,4,(1156u+r6),4500164u);
r2=(u32)((i32)r0>>31);
r1=100u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4500176u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4500176u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44acaf;
L44aada:steps+=2;
r0=r6;
{u32 t=4521456u,p=r4-4;ST(u32,4,p,4500193u,4500188u);r4=p;pc=t;goto out;}
L44aae1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44ac76;
L44aae9:steps+=3;
r0=LD(u32,4,(2432u+r6),4500201u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44abf2;
L44aaf7:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44abf2;
L44ab00:steps+=3;
r3=2u;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44ab12;
L44ab09:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44acaf;
L44ab12:steps+=2;
{u32 x=LD(u8,1,(2333u+r6),4500242u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44acaf;
L44ab1f:steps+=1;
{u32 t=4528912u,p=r4-4;ST(u32,4,p,4500260u,4500255u);r4=p;pc=t;goto out;}
L44ab24:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44acaf;
L44ab2c:steps+=2;
{u32 x=LD(u32,4,(2432u+r6),4500268u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44ac5b;
L44ab38:steps+=4;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4500280u);r4=p;}
r1=(84u+r4);
ST(u8,1,(2333u+r6),0u,4500289u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4500301u,4500296u);r4=p;pc=t;goto out;}
L44ab4d:steps+=4;
{u32 x=8054032u,p=r4-4;ST(u32,4,p,x,4500301u);r4=p;}
r1=(56u+r4);
ST(u32,4,(124u+r4),0u,4500310u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4500323u,4500318u);r4=p;pc=t;goto out;}
L44ab63:steps+=4;
{u32 x=8054220u,p=r4-4;ST(u32,4,p,x,4500323u);r4=p;}
r1=(28u+r4);
ST(u8,1,(124u+r4),1u,4500332u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4500342u,4500337u);r4=p;pc=t;goto out;}
L44ab76:steps+=11;
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4500346u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4500347u);r4=p;}
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4500353u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4500358u);r4=p;}
r1=23u;
r7=r6;
ST(u8,1,(136u+r4),((r3>>0)&255u),4500366u);
{u32 t=4475200u,p=r4-4;ST(u32,4,p,4500378u,4500373u);r4=p;pc=t;goto out;}
L44ab9a:steps+=2;
r1=(24u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4500387u,4500382u);r4=p;pc=t;goto out;}
L44aba3:steps+=2;
r1=(52u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4500396u,4500391u);r4=p;pc=t;goto out;}
L44abac:steps+=3;
r1=(80u+r4);
ST(u32,4,(120u+r4),4294967295u,4500400u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4500413u,4500408u);r4=p;pc=t;goto out;}
L44abbd:steps+=5;
r2=LD(u32,4,(0u+r6),4500413u);
r0=LD(u32,4,(292u+r2),4500415u);
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4500421u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4500427u,4500425u);r4=p;pc=t;goto out;}
L44abcb:steps+=7;
r7=r0;
r2=LD(u32,4,(0u+r7),4500429u);
r0=LD(u32,4,(328u+r2),4500431u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4500437u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4500439u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4500445u,4500443u);r4=p;pc=t;goto out;}
L44abdd:steps+=3;
{u32 x=8054220u,p=r4-4;ST(u32,4,p,x,4500445u);r4=p;}
r1=(160u+r7);
{u32 t=4214160u,p=r4-4;ST(u32,4,p,4500461u,4500456u);r4=p;pc=t;goto out;}
L44abed:steps+=1;
goto L44acaf;
L44abf2:steps+=4;
r7=LD(u32,4,(2408u+r6),4500466u);
r1=LD(u32,4,(4u+r7),4500472u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4500475u);r4=p;}
{u32 t=LD(u32,4,(7963784u),4500476u),p=r4-4;ST(u32,4,p,4500482u,4500476u);r4=p;pc=t;goto out;}
L44ac02:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(7963812u),4500484u);
if(zf)goto L44ac1e;
L44ac0c:steps+=7;
r2=LD(u32,4,(44u+r7),4500492u);
r0=LD(u32,4,(4u+r7),4500495u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4500498u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4500500u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4500502u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4500503u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,4500506u,4500504u);r4=p;pc=t;goto out;}
L44ac1a:steps+=2;
r3=r0;
goto L44ac24;
L44ac1e:steps+=2;
ST(u8,1,(16u+r7),0u,4500510u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L44ac24:steps+=4;
r7=LD(u32,4,(2408u+r6),4500516u);
r1=LD(u32,4,(4u+r7),4500522u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4500525u);r4=p;}
{u32 t=LD(u32,4,(7963784u),4500526u),p=r4-4;ST(u32,4,p,4500532u,4500526u);r4=p;pc=t;goto out;}
L44ac34:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44ac48;
L44ac38:steps+=7;
r2=LD(u32,4,(44u+r7),4500536u);
r0=LD(u32,4,(4u+r7),4500539u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4500542u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4500544u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4500546u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4500547u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,4500550u,4500548u);r4=p;pc=t;goto out;}
L44ac46:steps+=1;
goto L44ac4e;
L44ac48:steps+=2;
ST(u8,1,(16u+r7),0u,4500552u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44ac4e:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L44acaf;
L44ac52:steps+=1;
{u32 t=4528912u,p=r4-4;ST(u32,4,p,4500567u,4500562u);r4=p;pc=t;goto out;}
L44ac57:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44acaf;
L44ac5b:steps+=2;
r0=r6;
{u32 t=4529248u,p=r4-4;ST(u32,4,p,4500578u,4500573u);r4=p;pc=t;goto out;}
L44ac62:steps+=10;
r1=LD(u32,4,(112u+r4),4500578u);
ST(u32,4,(0u+X->fs),r1,4500582u);
{u32 x=LD(u32,4,r4,4500589u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4500590u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4500591u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4500592u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4500593u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4500596u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4500597u);r4+=4;goto out;}
L44ac76:steps+=2;
{u32 x=LD(u8,1,(2333u+r6),4500598u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44ac88;
L44ac7f:steps+=2;
ST(u8,1,(2333u+r6),0u,4500607u);
goto L44acaf;
L44ac88:steps+=5;
r2=LD(u32,4,(0u+r6),4500616u);
r0=LD(u32,4,(292u+r2),4500618u);
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4500624u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4500630u,4500628u);r4=p;pc=t;goto out;}
L44ac96:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44acaf;
L44ac9a:steps+=5;
r2=LD(u32,4,(0u+r6),4500634u);
r0=LD(u32,4,(308u+r2),4500636u);
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4500642u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4500648u,4500646u);r4=p;pc=t;goto out;}
L44aca8:steps+=1;
ST(u8,1,(2332u+r6),0u,4500648u);
L44acaf:steps+=2;
{u32 x=LD(u8,1,(2324u+r6),4500655u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44acc9;
L44acb8:steps+=3;
r0=1u;
{u32 x=LD(u32,4,(2304u+r6),4500669u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(2304u+r6),z,4500669u);}
{u32 x=LD(u32,4,(2428u+r6),4500675u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(2428u+r6),z,4500675u);}
L44acc9:steps+=2;
r0=LD(u32,4,(1972u+r6),4500681u);
{u32 t=7012464u,p=r4-4;ST(u32,4,p,4500692u,4500687u);r4=p;pc=t;goto out;}
L44acd4:steps+=2;
{u32 x=LD(u8,1,(1274u+r6),4500692u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44acea;
L44acdd:steps+=4;
r1=LD(u32,4,(2380u+r6),4500701u);
r2=LD(u32,4,(0u+r1),4500707u);
r0=LD(u32,4,(84u+r2),4500709u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4500714u,4500712u);r4=p;pc=t;goto out;}
L44acea:steps+=10;
r1=LD(u32,4,(112u+r4),4500714u);
ST(u32,4,(0u+X->fs),r1,4500718u);
{u32 x=LD(u32,4,r4,4500725u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4500726u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4500727u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4500728u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4500729u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4500732u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4500733u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44ad00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4500736u:goto L44ad00;
case 4500772u:goto L44ad24;
case 4500780u:goto L44ad2c;
case 4500795u:goto L44ad3b;
default:goto out_flags;}
L44ad00:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4500736u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4500745u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r4),r0,4500752u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4500756u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4500757u);r4=p;}
r7=LD(u32,4,(8u+r5),4500758u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4500761u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4500763u);r4=p;}
r6=r1;
{u32 t=LD(u32,4,(7963768u),4500766u),p=r4-4;ST(u32,4,p,4500772u,4500766u);r4=p;pc=t;goto out;}
L44ad24:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4500772u);r4=p;}
r1=r6;
{u32 t=5536624u,p=r4-4;ST(u32,4,p,4500780u,4500775u);r4=p;pc=t;goto out;}
L44ad2c:steps+=6;
r1=LD(u32,4,(12u+r4),4500780u);
{u32 x=LD(u32,4,r4,4500784u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4500785u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4500795u,4500790u);r4=p;pc=t;goto out;}
L44ad3b:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4500797u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4500798u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44ad50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4500816u:goto L44ad50;
case 4500883u:goto L44ad93;
case 4500892u:goto L44ad9c;
case 4500901u:goto L44ada5;
case 4500905u:goto L44ada9;
case 4500907u:goto L44adab;
case 4500920u:goto L44adb8;
case 4500963u:goto L44ade3;
case 4500974u:goto L44adee;
case 4500984u:goto L44adf8;
case 4500998u:goto L44ae06;
case 4501009u:goto L44ae11;
case 4501013u:goto L44ae15;
case 4501017u:goto L44ae19;
case 4501022u:goto L44ae1e;
case 4501035u:goto L44ae2b;
case 4501040u:goto L44ae30;
case 4501044u:goto L44ae34;
case 4501057u:goto L44ae41;
case 4501069u:goto L44ae4d;
case 4501075u:goto L44ae53;
case 4501084u:goto L44ae5c;
case 4501098u:goto L44ae6a;
case 4501123u:goto L44ae83;
case 4501128u:goto L44ae88;
case 4501142u:goto L44ae96;
case 4501153u:goto L44aea1;
case 4501158u:goto L44aea6;
case 4501172u:goto L44aeb4;
case 4501179u:goto L44aebb;
case 4501183u:goto L44aebf;
case 4501190u:goto L44aec6;
case 4501195u:goto L44aecb;
case 4501207u:goto L44aed7;
case 4501218u:goto L44aee2;
case 4501232u:goto L44aef0;
case 4501237u:goto L44aef5;
case 4501249u:goto L44af01;
case 4501263u:goto L44af0f;
case 4501268u:goto L44af14;
case 4501276u:goto L44af1c;
case 4501286u:goto L44af26;
case 4501303u:goto L44af37;
case 4501317u:goto L44af45;
case 4501334u:goto L44af56;
case 4501344u:goto L44af60;
case 4501352u:goto L44af68;
case 4501366u:goto L44af76;
case 4501379u:goto L44af83;
case 4501416u:goto L44afa8;
case 4501431u:goto L44afb7;
case 4501443u:goto L44afc3;
case 4501448u:goto L44afc8;
case 4501462u:goto L44afd6;
case 4501472u:goto L44afe0;
case 4501494u:goto L44aff6;
case 4501499u:goto L44affb;
case 4501503u:goto L44afff;
case 4501505u:goto L44b001;
case 4501526u:goto L44b016;
case 4501545u:goto L44b029;
case 4501571u:goto L44b043;
case 4501629u:goto L44b07d;
case 4501647u:goto L44b08f;
case 4501676u:goto L44b0ac;
case 4501704u:goto L44b0c8;
case 4501730u:goto L44b0e2;
case 4501758u:goto L44b0fe;
case 4501782u:goto L44b116;
case 4501789u:goto L44b11d;
case 4501801u:goto L44b129;
case 4501810u:goto L44b132;
case 4501819u:goto L44b13b;
case 4501839u:goto L44b14f;
case 4501844u:goto L44b154;
case 4501854u:goto L44b15e;
case 4501862u:goto L44b166;
case 4501871u:goto L44b16f;
case 4501908u:goto L44b194;
case 4501923u:goto L44b1a3;
case 4501935u:goto L44b1af;
case 4501949u:goto L44b1bd;
case 4501963u:goto L44b1cb;
case 4501988u:goto L44b1e4;
case 4502005u:goto L44b1f5;
case 4502019u:goto L44b203;
case 4502031u:goto L44b20f;
case 4502036u:goto L44b214;
case 4502044u:goto L44b21c;
case 4502050u:goto L44b222;
case 4502067u:goto L44b233;
case 4502072u:goto L44b238;
case 4502083u:goto L44b243;
case 4502094u:goto L44b24e;
case 4502104u:goto L44b258;
case 4502118u:goto L44b266;
case 4502133u:goto L44b275;
case 4502142u:goto L44b27e;
case 4502150u:goto L44b286;
case 4502159u:goto L44b28f;
case 4502164u:goto L44b294;
case 4502182u:goto L44b2a6;
case 4502187u:goto L44b2ab;
case 4502210u:goto L44b2c2;
case 4502221u:goto L44b2cd;
case 4502234u:goto L44b2da;
case 4502239u:goto L44b2df;
case 4502244u:goto L44b2e4;
case 4502261u:goto L44b2f5;
case 4502263u:goto L44b2f7;
case 4502268u:goto L44b2fc;
case 4502281u:goto L44b309;
case 4502288u:goto L44b310;
case 4502292u:goto L44b314;
case 4502299u:goto L44b31b;
case 4502301u:goto L44b31d;
case 4502310u:goto L44b326;
case 4502318u:goto L44b32e;
case 4502332u:goto L44b33c;
case 4502334u:goto L44b33e;
case 4502347u:goto L44b34b;
case 4502352u:goto L44b350;
case 4502356u:goto L44b354;
case 4502369u:goto L44b361;
case 4502382u:goto L44b36e;
case 4502391u:goto L44b377;
case 4502401u:goto L44b381;
case 4502410u:goto L44b38a;
case 4502419u:goto L44b393;
case 4502466u:goto L44b3c2;
case 4502481u:goto L44b3d1;
case 4502493u:goto L44b3dd;
case 4502507u:goto L44b3eb;
case 4502532u:goto L44b404;
case 4502536u:goto L44b408;
case 4502548u:goto L44b414;
case 4502561u:goto L44b421;
case 4502573u:goto L44b42d;
case 4502580u:goto L44b434;
case 4502585u:goto L44b439;
case 4502593u:goto L44b441;
case 4502606u:goto L44b44e;
case 4502619u:goto L44b45b;
case 4502630u:goto L44b466;
case 4502638u:goto L44b46e;
case 4502676u:goto L44b494;
case 4502689u:goto L44b4a1;
case 4502697u:goto L44b4a9;
case 4502714u:goto L44b4ba;
case 4502725u:goto L44b4c5;
case 4502763u:goto L44b4eb;
case 4502774u:goto L44b4f6;
case 4502779u:goto L44b4fb;
case 4502784u:goto L44b500;
case 4502789u:goto L44b505;
case 4502798u:goto L44b50e;
case 4502810u:goto L44b51a;
case 4502812u:goto L44b51c;
case 4502817u:goto L44b521;
case 4502826u:goto L44b52a;
case 4502835u:goto L44b533;
case 4502842u:goto L44b53a;
case 4502844u:goto L44b53c;
case 4502882u:goto L44b562;
case 4502884u:goto L44b564;
case 4502889u:goto L44b569;
case 4502909u:goto L44b57d;
case 4502911u:goto L44b57f;
case 4502919u:goto L44b587;
case 4502921u:goto L44b589;
case 4502931u:goto L44b593;
case 4502933u:goto L44b595;
case 4502942u:goto L44b59e;
case 4502954u:goto L44b5aa;
case 4502958u:goto L44b5ae;
case 4502971u:goto L44b5bb;
default:goto out_flags;}
L44ad50:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4500816u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4500822u);r4=p;}
{u32 x=7949925u,p=r4-4;ST(u32,4,p,x,4500824u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4500829u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4500835u);r4=p;}
{u32 x=r4,y=(440u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4500842u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4500843u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4500844u);r4=p;}
r0=LD(u32,4,(8474856u),4500845u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4500852u);r4=p;}
r0=(456u+r4);
ST(u32,4,(0u+X->fs),r0,4500860u);
r3=r1;
r0=LD(u32,4,(2088u+r3),4500868u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=1u;
if(zf)goto L44adb8;
L44ad93:steps+=2;
{u32 x=LD(u8,1,(150u+r0),4500883u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44ada9;
L44ad9c:steps+=2;
{u32 x=LD(u8,1,(148u+r0),4500892u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44ada9;
L44ada5:steps+=2;
r0=r7;
goto L44adab;
L44ada9:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L44adab:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44b5bb;
L44adb8:steps+=13;
r6=LD(u32,4,(8u+r5),4500920u);
r0=1759218605u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4500928u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4500928u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(12u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(10000u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=r6;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L44b238;
L44ade3:steps+=2;
{u32 x=r0,y=(3000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L44b243;
L44adee:steps+=3;
r0=LD(u32,4,(2376u+r3),4500974u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44ae06;
L44adf8:steps+=5;
r1=LD(u32,4,(800u+r3),4500984u);
r2=LD(u32,4,(0u+r1),4500990u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4500992u);r4=p;}
r0=LD(u32,4,(32u+r2),4500993u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4500998u,4500996u);r4=p;pc=t;goto out;}
L44ae06:steps+=3;
{u32 x=r6,y=(4294965296u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(18u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44ae1e;
L44ae11:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44ae1e;
L44ae15:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44ae1e;
L44ae19:steps+=2;
{u32 x=r6,y=(17u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44ae41;
L44ae1e:steps+=3;
r0=LD(u32,4,(1972u+r3),4501022u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4501028u);r4=p;}
{u32 t=7014576u,p=r4-4;ST(u32,4,p,4501035u,4501030u);r4=p;pc=t;goto out;}
L44ae2b:steps+=2;
{u32 x=r6,y=(18u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44ae34;
L44ae30:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44ae41;
L44ae34:steps+=3;
r0=LD(u32,4,(1972u+r3),4501044u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4501050u);r4=p;}
{u32 t=7014576u,p=r4-4;ST(u32,4,p,4501057u,4501052u);r4=p;pc=t;goto out;}
L44ae41:steps+=2;
{u32 x=r6,y=(10025u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L44b214;
L44ae4d:steps+=1;
if(zf)goto L44b1e4;
L44ae53:steps+=2;
{u32 x=r6,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L44b21c;
L44ae5c:steps+=2;
r1=LD(u8,1,(4503040u+r6),4501084u);
{pc=LD(u32,4,(4502996u+(r1<<2)),4501091u);if(steps>=X->end)goto out_flags;goto dispatch;}
L44ae6a:steps+=6;
r2=LD(u32,4,(1988u+r3),4501098u);
ST(u8,1,(301u+r2),0u,4501104u);
r0=LD(u32,4,(0u+r3),4501111u);
r2=LD(u32,4,(168u+r0),4501113u);
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4501123u,4501121u);r4=p;pc=t;goto out;}
L44ae83:steps+=1;
goto L44b595;
L44ae88:steps+=5;
r0=LD(u32,4,(0u+r3),4501128u);
r2=LD(u32,4,(308u+r0),4501130u);
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4501136u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4501142u,4501140u);r4=p;pc=t;goto out;}
L44ae96:steps+=2;
r6=LD(u32,4,(1988u+r3),4501142u);
{u32 t=4704176u,p=r4-4;ST(u32,4,p,4501153u,4501148u);r4=p;pc=t;goto out;}
L44aea1:steps+=1;
goto L44b595;
L44aea6:steps+=5;
r0=LD(u32,4,(0u+r3),4501158u);
r2=LD(u32,4,(308u+r0),4501160u);
{u32 x=23u,p=r4-4;ST(u32,4,p,x,4501166u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4501172u,4501170u);r4=p;pc=t;goto out;}
L44aeb4:steps+=2;
r0=r3;
{u32 t=4521456u,p=r4-4;ST(u32,4,p,4501179u,4501174u);r4=p;pc=t;goto out;}
L44aebb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44aecb;
L44aebf:steps+=2;
r0=r3;
{u32 t=4529248u,p=r4-4;ST(u32,4,p,4501190u,4501185u);r4=p;pc=t;goto out;}
L44aec6:steps+=1;
goto L44b595;
L44aecb:steps+=2;
ST(u8,1,(2332u+r3),0u,4501195u);
goto L44b595;
L44aed7:steps+=2;
r0=LD(u32,4,(2000u+r3),4501207u);
{u32 t=4464000u,p=r4-4;ST(u32,4,p,4501218u,4501213u);r4=p;pc=t;goto out;}
L44aee2:steps+=5;
r0=LD(u32,4,(0u+r3),4501218u);
r2=LD(u32,4,(308u+r0),4501220u);
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4501226u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4501232u,4501230u);r4=p;pc=t;goto out;}
L44aef0:steps+=1;
goto L44b595;
L44aef5:steps+=3;
r0=LD(u32,4,(1988u+r3),4501237u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4501243u);r4=p;}
{u32 t=4702640u,p=r4-4;ST(u32,4,p,4501249u,4501244u);r4=p;pc=t;goto out;}
L44af01:steps+=5;
r0=LD(u32,4,(0u+r3),4501249u);
r2=LD(u32,4,(308u+r0),4501251u);
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4501257u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4501263u,4501261u);r4=p;pc=t;goto out;}
L44af0f:steps+=1;
goto L44b595;
L44af14:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4501268u);r4=p;}
r0=r3;
{u32 t=4478880u,p=r4-4;ST(u32,4,p,4501276u,4501271u);r4=p;pc=t;goto out;}
L44af1c:steps+=3;
r0=LD(u32,4,(2376u+r3),4501276u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44af37;
L44af26:steps+=5;
r1=LD(u32,4,(800u+r3),4501286u);
r2=LD(u32,4,(0u+r1),4501292u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4501294u);r4=p;}
r0=LD(u32,4,(32u+r2),4501295u);
goto L44b593;
L44af37:steps+=3;
r0=LD(u32,4,(1980u+r3),4501303u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44b595;
L44af45:steps+=5;
r1=LD(u32,4,(800u+r3),4501317u);
r2=LD(u32,4,(0u+r1),4501323u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4501325u);r4=p;}
r0=LD(u32,4,(32u+r2),4501326u);
goto L44b593;
L44af56:steps+=3;
r1=LD(u32,4,(2376u+r3),4501334u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44af68;
L44af60:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4501344u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4501345u);r4=p;}
{u32 t=4302576u,p=r4-4;ST(u32,4,p,4501352u,4501347u);r4=p;pc=t;goto out;}
L44af68:steps+=5;
r2=LD(u32,4,(0u+r3),4501352u);
r0=LD(u32,4,(308u+r2),4501354u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4501360u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4501366u,4501364u);r4=p;pc=t;goto out;}
L44af76:steps+=2;
{u32 x=LD(u32,4,(2188u+r3),4501366u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L44b595;
L44af83:steps+=13;
r1=LD(u32,4,(8547524u),4501379u);
r0=LD(u32,4,(120u+r1),4501385u);
r2=LD(u32,4,(8u+r0),4501388u);
ST(u32,4,(0u+r2),r7,4501391u);
ST(u32,4,(8u+r2),r7,4501393u);
{u32 x=LD(u32,4,(8u+r0),4501396u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4501396u);}
r2=LD(u32,4,(0u+r1),4501400u);
r0=LD(u32,4,(32u+r2),4501402u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4501405u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4501406u);r4=p;}
r6=(2168u+r3);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4501413u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4501416u,4501414u);r4=p;pc=t;goto out;}
L44afa8:steps+=4;
r1=(180u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4501423u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,4501431u,4501426u);r4=p;pc=t;goto out;}
L44afb7:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4501431u);r4=p;}
r1=r6;
{u32 t=4214160u,p=r4-4;ST(u32,4,p,4501443u,4501438u);r4=p;pc=t;goto out;}
L44afc3:steps+=1;
goto L44b595;
L44afc8:steps+=5;
r2=LD(u32,4,(0u+r3),4501448u);
r0=LD(u32,4,(308u+r2),4501450u);
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4501456u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4501462u,4501460u);r4=p;pc=t;goto out;}
L44afd6:steps+=2;
{u32 x=352u,p=r4-4;ST(u32,4,p,x,4501462u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4501472u,4501467u);r4=p;pc=t;goto out;}
L44afe0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4501475u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(464u+r4),0u,4501481u);
if(zf)goto L44afff;
L44aff6:steps+=1;
{u32 t=4469408u,p=r4-4;ST(u32,4,p,4501499u,4501494u);r4=p;pc=t;goto out;}
L44affb:steps+=2;
r7=r0;
goto L44b001;
L44afff:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L44b001:steps+=3;
r0=348u;
ST(u32,4,(464u+r4),4294967295u,4501510u);
{u32 t=4975104u,p=r4-4;ST(u32,4,p,4501526u,4501521u);r4=p;pc=t;goto out;}
L44b016:steps+=6;
r2=LD(u32,4,(0u+r7),4501526u);
r0=LD(u32,4,(136u+r2),4501528u);
{u32 x=8548016u,p=r4-4;ST(u32,4,p,x,4501534u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4501539u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4501545u,4501543u);r4=p;pc=t;goto out;}
L44b029:steps+=6;
{u32 x=42u,p=r4-4;ST(u32,4,p,x,4501545u);r4=p;}
{u32 x=42u,p=r4-4;ST(u32,4,p,x,4501547u);r4=p;}
r2=28u;
r1=42u;
r0=(172u+r4);
{u32 t=5382304u,p=r4-4;ST(u32,4,p,4501571u,4501566u);r4=p;pc=t;goto out;}
L44b043:steps+=14;
r1=LD(u32,4,(0u+r0),4501571u);
ST(u32,4,(284u+r7),r1,4501573u);
r2=LD(u32,4,(4u+r0),4501579u);
ST(u32,4,(288u+r7),r2,4501582u);
r1=LD(u32,4,(8u+r0),4501588u);
ST(u32,4,(292u+r7),r1,4501591u);
r2=LD(u32,4,(12u+r0),4501597u);
ST(u32,4,(296u+r7),r2,4501600u);
ST(u32,4,(300u+r7),25u,4501606u);
r0=LD(u32,4,(0u+r3),4501616u);
r2=LD(u32,4,(296u+r0),4501618u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4501624u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4501629u,4501627u);r4=p;pc=t;goto out;}
L44b07d:steps+=5;
r0=(68u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4501632u);r4=p;}
r7=8054512u;
r6=(112u+r4);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,4501647u,4501642u);r4=p;pc=t;goto out;}
L44b08f:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4501650u);r4=p;}
r7=8054504u;
r6=(56u+r4);
ST(u32,4,(468u+r4),1u,4501660u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,4501676u,4501671u);r4=p;pc=t;goto out;}
L44b0ac:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(920u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4501685u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4501686u);r4=p;}
r6=(32u+r4);
ST(u8,1,(472u+r4),2u,4501691u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4501704u,4501699u);r4=p;pc=t;goto out;}
L44b0c8:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4501704u);r4=p;}
r7=8054492u;
r6=(148u+r4);
ST(u8,1,(476u+r4),3u,4501717u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,4501730u,4501725u);r4=p;pc=t;goto out;}
L44b0e2:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1608u+r3);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4501739u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4501740u);r4=p;}
r6=(88u+r4);
ST(u8,1,(472u+r4),4u,4501745u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4501758u,4501753u);r4=p;pc=t;goto out;}
L44b0fe:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(464u+r4),5u,4501761u);
r7=r0;
r0=LD(u32,4,(1600u+r3),4501771u);
{u32 t=5666272u,p=r4-4;ST(u32,4,p,4501782u,4501777u);r4=p;pc=t;goto out;}
L44b116:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4501789u,4501784u);r4=p;pc=t;goto out;}
L44b11d:steps+=2;
r1=(136u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4501801u,4501796u);r4=p;pc=t;goto out;}
L44b129:steps+=2;
r1=(24u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4501810u,4501805u);r4=p;pc=t;goto out;}
L44b132:steps+=2;
r1=(52u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4501819u,4501814u);r4=p;pc=t;goto out;}
L44b13b:steps+=3;
r1=(108u+r4);
ST(u32,4,(464u+r4),4294967295u,4501823u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4501839u,4501834u);r4=p;pc=t;goto out;}
L44b14f:steps+=1;
goto L44b595;
L44b154:steps+=3;
r1=LD(u32,4,(2376u+r3),4501844u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44b166;
L44b15e:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4501854u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4501855u);r4=p;}
{u32 t=4302576u,p=r4-4;ST(u32,4,p,4501862u,4501857u);r4=p;pc=t;goto out;}
L44b166:steps+=2;
{u32 x=LD(u32,4,(2188u+r3),4501862u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L44b1af;
L44b16f:steps+=13;
r1=LD(u32,4,(8547524u),4501871u);
r0=LD(u32,4,(120u+r1),4501877u);
r2=LD(u32,4,(8u+r0),4501880u);
ST(u32,4,(0u+r2),r7,4501883u);
ST(u32,4,(8u+r2),r7,4501885u);
{u32 x=LD(u32,4,(8u+r0),4501888u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4501888u);}
r0=LD(u32,4,(0u+r1),4501892u);
r2=LD(u32,4,(32u+r0),4501894u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4501897u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4501898u);r4=p;}
r6=(2168u+r3);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4501905u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4501908u,4501906u);r4=p;pc=t;goto out;}
L44b194:steps+=4;
r1=(180u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4501915u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,4501923u,4501918u);r4=p;pc=t;goto out;}
L44b1a3:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4501923u);r4=p;}
r1=r6;
{u32 t=4214160u,p=r4-4;ST(u32,4,p,4501935u,4501930u);r4=p;pc=t;goto out;}
L44b1af:steps+=5;
r2=LD(u32,4,(0u+r3),4501935u);
r0=LD(u32,4,(308u+r2),4501937u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4501943u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4501949u,4501947u);r4=p;pc=t;goto out;}
L44b1bd:steps+=3;
r0=LD(u32,4,(2104u+r3),4501949u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44b595;
L44b1cb:steps+=5;
r2=LD(u32,4,(136u+r0),4501963u);
r1=(136u+r0);
r0=LD(u32,4,(8u+r2),4501975u);
{u32 x=1018u,p=r4-4;ST(u32,4,p,x,4501978u);r4=p;}
goto L44b593;
L44b1e4:steps+=5;
r2=LD(u32,4,(0u+r3),4501988u);
r0=LD(u32,4,(308u+r2),4501990u);
{u32 x=10025u,p=r4-4;ST(u32,4,p,x,4501996u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4502005u,4502003u);r4=p;pc=t;goto out;}
L44b1f5:steps+=5;
r2=LD(u32,4,(0u+r3),4502005u);
r0=LD(u32,4,(308u+r2),4502007u);
{u32 x=25u,p=r4-4;ST(u32,4,p,x,4502013u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4502019u,4502017u);r4=p;pc=t;goto out;}
L44b203:steps+=4;
r2=LD(u32,4,(0u+r3),4502019u);
r0=LD(u32,4,(412u+r2),4502021u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4502031u,4502029u);r4=p;pc=t;goto out;}
L44b20f:steps+=1;
goto L44b595;
L44b214:steps+=2;
{u32 x=r6,y=(20025u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44b222;
L44b21c:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4502044u);r4=p;}
goto L44b589;
L44b222:steps+=5;
r2=LD(u32,4,(0u+r3),4502050u);
r0=LD(u32,4,(308u+r2),4502052u);
{u32 x=20025u,p=r4-4;ST(u32,4,p,x,4502058u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4502067u,4502065u);r4=p;pc=t;goto out;}
L44b233:steps+=1;
goto L44b587;
L44b238:steps+=2;
{u32 x=r0,y=(3000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L44b404;
L44b243:steps+=2;
{u32 x=r0,y=(4000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L44b404;
L44b24e:steps+=3;
r0=LD(u32,4,(2376u+r3),4502094u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44b266;
L44b258:steps+=5;
r1=LD(u32,4,(800u+r3),4502104u);
r2=LD(u32,4,(0u+r1),4502110u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4502112u);r4=p;}
r0=LD(u32,4,(32u+r2),4502113u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4502118u,4502116u);r4=p;pc=t;goto out;}
L44b266:steps+=3;
r7=(4294964296u+r6);
{u32 x=r7,y=(18u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44b33e;
L44b275:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44b33e;
L44b27e:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44b33e;
L44b286:steps+=2;
{u32 x=r7,y=(17u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44b33e;
L44b28f:steps+=2;
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44b2a6;
L44b294:steps+=3;
r1=LD(u32,4,(1988u+r3),4502164u);
ST(u8,1,(301u+r1),0u,4502170u);
goto L44b361;
L44b2a6:steps+=2;
{u32 x=r7,y=(19u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44b2df;
L44b2ab:steps+=4;
r6=LD(u32,4,(1988u+r3),4502187u);
r2=LD(u32,4,(148u+r6),4502193u);
r1=LD(u32,4,(2384u+r2),4502199u);
{u32 t=4772208u,p=r4-4;ST(u32,4,p,4502210u,4502205u);r4=p;pc=t;goto out;}
L44b2c2:steps+=2;
r6=LD(u32,4,(148u+r6),4502210u);
{u32 t=4513456u,p=r4-4;ST(u32,4,p,4502221u,4502216u);r4=p;pc=t;goto out;}
L44b2cd:steps+=5;
r0=LD(u32,4,(0u+r3),4502221u);
r2=LD(u32,4,(308u+r0),4502223u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4502229u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4502234u,4502232u);r4=p;pc=t;goto out;}
L44b2da:steps+=1;
goto L44b361;
L44b2df:steps+=2;
{u32 x=r7,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44b2f7;
L44b2e4:steps+=3;
r0=LD(u32,4,(2000u+r3),4502244u);
r1=LD(u32,4,(144u+r0),4502250u);
{u32 t=5407776u,p=r4-4;ST(u32,4,p,4502261u,4502256u);r4=p;pc=t;goto out;}
L44b2f5:steps+=1;
goto L44b361;
L44b2f7:steps+=2;
{u32 x=r7,y=(23u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44b326;
L44b2fc:steps+=5;
r2=LD(u32,4,(0u+r3),4502268u);
r0=LD(u32,4,(308u+r2),4502270u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4502276u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4502281u,4502279u);r4=p;pc=t;goto out;}
L44b309:steps+=2;
r0=r3;
{u32 t=4521456u,p=r4-4;ST(u32,4,p,4502288u,4502283u);r4=p;pc=t;goto out;}
L44b310:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44b31d;
L44b314:steps+=2;
r1=r3;
{u32 t=4513616u,p=r4-4;ST(u32,4,p,4502299u,4502294u);r4=p;pc=t;goto out;}
L44b31b:steps+=1;
goto L44b361;
L44b31d:steps+=2;
ST(u8,1,(2332u+r3),0u,4502301u);
goto L44b361;
L44b326:steps+=2;
{u32 x=r7,y=(10025u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44b361;
L44b32e:steps+=5;
r2=LD(u32,4,(0u+r3),4502318u);
r0=LD(u32,4,(308u+r2),4502320u);
{u32 x=25u,p=r4-4;ST(u32,4,p,x,4502326u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4502332u,4502330u);r4=p;pc=t;goto out;}
L44b33c:steps+=1;
goto L44b361;
L44b33e:steps+=3;
r0=LD(u32,4,(1972u+r3),4502334u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4502340u);r4=p;}
{u32 t=7014576u,p=r4-4;ST(u32,4,p,4502347u,4502342u);r4=p;pc=t;goto out;}
L44b34b:steps+=2;
{u32 x=r7,y=(18u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44b354;
L44b350:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44b361;
L44b354:steps+=3;
r0=LD(u32,4,(1972u+r3),4502356u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4502362u);r4=p;}
{u32 t=7014576u,p=r4-4;ST(u32,4,p,4502369u,4502364u);r4=p;pc=t;goto out;}
L44b361:steps+=5;
r2=LD(u32,4,(0u+r3),4502369u);
r0=LD(u32,4,(308u+r2),4502371u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4502377u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4502382u,4502380u);r4=p;pc=t;goto out;}
L44b36e:steps+=2;
{u32 x=r7,y=(18u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4501276u;goto out_flags;}goto L44af1c;}
L44b377:steps+=3;
r1=LD(u32,4,(2376u+r3),4502391u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44b38a;
L44b381:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4502401u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4502403u);r4=p;}
{u32 t=4302576u,p=r4-4;ST(u32,4,p,4502410u,4502405u);r4=p;pc=t;goto out;}
L44b38a:steps+=2;
{u32 x=LD(u32,4,(2188u+r3),4502410u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L44b3dd;
L44b393:steps+=13;
r1=LD(u32,4,(8547524u),4502419u);
r0=LD(u32,4,(120u+r1),4502425u);
r2=LD(u32,4,(8u+r0),4502428u);
ST(u32,4,(0u+r2),1u,4502431u);
ST(u32,4,(8u+r2),0u,4502437u);
{u32 x=LD(u32,4,(8u+r0),4502444u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4502444u);}
r2=LD(u32,4,(0u+r1),4502448u);
r0=LD(u32,4,(32u+r2),4502450u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4502453u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4502455u);r4=p;}
r6=(2168u+r3);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4502463u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4502466u,4502464u);r4=p;pc=t;goto out;}
L44b3c2:steps+=4;
r1=(180u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4502473u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,4502481u,4502476u);r4=p;pc=t;goto out;}
L44b3d1:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4502481u);r4=p;}
r1=r6;
{u32 t=4214160u,p=r4-4;ST(u32,4,p,4502493u,4502488u);r4=p;pc=t;goto out;}
L44b3dd:steps+=3;
r0=LD(u32,4,(2104u+r3),4502493u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44b595;
L44b3eb:steps+=5;
r2=LD(u32,4,(136u+r0),4502507u);
r1=(136u+r0);
r0=LD(u32,4,(8u+r2),4502519u);
{u32 x=3018u,p=r4-4;ST(u32,4,p,x,4502522u);r4=p;}
goto L44b593;
L44b404:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44b439;
L44b408:steps+=2;
{u32 x=LD(u32,4,(1980u+r3),4502536u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44b595;
L44b414:steps+=2;
{u32 x=LD(u8,1,(2333u+r3),4502548u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44b595;
L44b421:steps+=2;
{u32 x=LD(u32,4,(2284u+r3),4502561u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44b595;
L44b42d:steps+=2;
r1=r3;
{u32 t=4513616u,p=r4-4;ST(u32,4,p,4502580u,4502575u);r4=p;pc=t;goto out;}
L44b434:steps+=1;
goto L44b595;
L44b439:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44b4fb;
L44b441:steps+=2;
{u32 x=LD(u8,1,(2333u+r3),4502593u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44b595;
L44b44e:steps+=2;
{u32 x=LD(u32,4,(2284u+r3),4502606u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44b595;
L44b45b:steps+=2;
r0=LD(u32,4,(1980u+r3),4502619u);
{u32 t=4369376u,p=r4-4;ST(u32,4,p,4502630u,4502625u);r4=p;pc=t;goto out;}
L44b466:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44b595;
L44b46e:steps+=9;
r1=LD(u32,4,(1980u+r3),4502638u);
r2=LD(u32,4,(136u+r1),4502644u);
r2=LD(u32,4,(32u+r2),4502650u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4502653u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8054564u,p=r4-4;ST(u32,4,p,x,4502661u);r4=p;}
r0=(188u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4502673u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4502676u,4502674u);r4=p;pc=t;goto out;}
L44b494:steps+=3;
r0=(180u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4502683u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4502689u,4502684u);r4=p;pc=t;goto out;}
L44b4a1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44b595;
L44b4a9:steps+=5;
r7=LD(u32,4,(2404u+r3),4502697u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4502703u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4502705u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4502707u);r4=p;}
{u32 t=4241968u,p=r4-4;ST(u32,4,p,4502714u,4502709u);r4=p;pc=t;goto out;}
L44b4ba:steps+=2;
r1=LD(u32,4,(2404u+r3),4502714u);
{u32 t=4243104u,p=r4-4;ST(u32,4,p,4502725u,4502720u);r4=p;pc=t;goto out;}
L44b4c5:steps+=9;
r1=LD(u32,4,(1980u+r3),4502725u);
r2=LD(u32,4,(136u+r1),4502731u);
r2=LD(u32,4,(32u+r2),4502737u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4502740u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8054584u,p=r4-4;ST(u32,4,p,x,4502748u);r4=p;}
r0=(188u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4502760u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4502763u,4502761u);r4=p;pc=t;goto out;}
L44b4eb:steps+=2;
r1=LD(u32,4,(1980u+r3),4502763u);
{u32 t=4367600u,p=r4-4;ST(u32,4,p,4502774u,4502769u);r4=p;pc=t;goto out;}
L44b4f6:steps+=1;
goto L44b595;
L44b4fb:steps+=2;
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44b505;
L44b500:steps+=2;
{u32 x=r6,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44b51c;
L44b505:steps+=2;
{u32 x=LD(u8,1,(2333u+r3),4502789u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44b51c;
L44b50e:steps+=4;
{u32 x=r6,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4502804u);r4=p;}
{u32 t=4478608u,p=r4-4;ST(u32,4,p,4502810u,4502805u);r4=p;pc=t;goto out;}
L44b51a:steps+=1;
goto L44b595;
L44b51c:steps+=2;
{u32 x=r6,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44b564;
L44b521:steps+=2;
{u32 x=LD(u8,1,(2333u+r3),4502817u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44b595;
L44b52a:steps+=2;
{u32 x=LD(u8,1,(2414u+r3),4502826u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44b53c;
L44b533:steps+=2;
r1=r3;
{u32 t=4513616u,p=r4-4;ST(u32,4,p,4502842u,4502837u);r4=p;pc=t;goto out;}
L44b53a:steps+=1;
goto L44b595;
L44b53c:steps+=9;
r1=LD(u32,4,(1984u+r3),4502844u);
r2=LD(u32,4,(136u+r1),4502850u);
r2=LD(u32,4,(32u+r2),4502856u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4502859u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8054608u,p=r4-4;ST(u32,4,p,x,4502867u);r4=p;}
r0=(324u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4502879u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4502882u,4502880u);r4=p;pc=t;goto out;}
L44b562:steps+=1;
goto L44b595;
L44b564:steps+=2;
{u32 x=r6,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44b57f;
L44b569:steps+=4;
r0=LD(u32,4,(1984u+r3),4502889u);
r6=r3;
ST(u8,1,(224u+r0),1u,4502897u);
{u32 t=4513856u,p=r4-4;ST(u32,4,p,4502909u,4502904u);r4=p;pc=t;goto out;}
L44b57d:steps+=1;
goto L44b595;
L44b57f:steps+=2;
{u32 x=r6,y=(20025u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44b595;
L44b587:steps+=1;
{u32 x=25u,p=r4-4;ST(u32,4,p,x,4502919u);r4=p;}
L44b589:steps+=3;
r2=LD(u32,4,(0u+r3),4502921u);
r0=LD(u32,4,(308u+r2),4502923u);
r1=r3;
L44b593:steps+=1;
{u32 t=r0,p=r4-4;ST(u32,4,p,4502933u,4502931u);r4=p;pc=t;goto out;}
L44b595:steps+=2;
{u32 x=LD(u8,1,(2325u+r3),4502933u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44b5bb;
L44b59e:steps+=4;
r2=LD(u32,4,(0u+r3),4502942u);
r0=LD(u32,4,(316u+r2),4502944u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4502954u,4502952u);r4=p;pc=t;goto out;}
L44b5aa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44b5bb;
L44b5ae:steps+=3;
r1=r3;
ST(u8,1,(2325u+r3),((r0>>0)&255u),4502960u);
{u32 t=4492720u,p=r4-4;ST(u32,4,p,4502971u,4502966u);r4=p;pc=t;goto out;}
L44b5bb:steps+=9;
r1=LD(u32,4,(456u+r4),4502971u);
ST(u32,4,(0u+X->fs),r1,4502978u);
{u32 x=LD(u32,4,r4,4502985u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4502986u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4502987u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4502988u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4502991u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4502992u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
