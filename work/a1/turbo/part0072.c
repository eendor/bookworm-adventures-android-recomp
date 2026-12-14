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
u32 a1_f54a8b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5548208u:goto L54a8b0;
case 5548278u:goto L54a8f6;
case 5548299u:goto L54a90b;
case 5548308u:goto L54a914;
case 5548318u:goto L54a91e;
case 5548321u:goto L54a921;
default:goto out_flags;}
L54a8b0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5548208u);r4=p;}
{u32 x=7905928u,p=r4-4;ST(u32,4,p,x,5548210u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5548215u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5548221u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5548225u);r4=p;}
r0=LD(u32,4,(8474856u),5548226u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5548233u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,5548238u);
{u32 x=22u,p=r4-4;ST(u32,4,p,x,5548244u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8105852u,p=r4-4;ST(u32,4,p,x,5548248u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,5548257u);
ST(u32,4,(36u+r4),r3,5548265u);
ST(u8,1,(20u+r4),((r3>>0)&255u),5548269u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5548278u,5548273u);r4=p;pc=t;goto out;}
L54a8f6:steps+=7;
r0=LD(u32,4,(52u+r4),5548278u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5548282u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5548283u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5548285u);r4=p;}
r1=(20u+r4);
ST(u32,4,(56u+r4),r3,5548290u);
{u32 t=5547280u,p=r4-4;ST(u32,4,p,5548299u,5548294u);r4=p;pc=t;goto out;}
L54a90b:steps+=3;
{u32 x=LD(u32,4,(32u+r4),5548299u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
if(cf)goto L54a921;
L54a914:steps+=3;
r1=LD(u32,4,(12u+r4),5548308u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5548312u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5548318u,5548313u);r4=p;pc=t;goto out;}
L54a91e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54a921:steps+=7;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(36u+r4),5548323u);
ST(u32,4,(0u+X->fs),r1,5548327u);
{u32 x=LD(u32,4,r4,5548334u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5548335u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5548339u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54a940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5548352u:goto L54a940;
case 5548422u:goto L54a986;
case 5548442u:goto L54a99a;
case 5548464u:goto L54a9b0;
case 5548474u:goto L54a9ba;
case 5548477u:goto L54a9bd;
case 5548499u:goto L54a9d3;
case 5548508u:goto L54a9dc;
default:goto out_flags;}
L54a940:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5548352u);r4=p;}
{u32 x=7876904u,p=r4-4;ST(u32,4,p,x,5548354u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5548359u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5548365u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5548369u);r4=p;}
r0=LD(u32,4,(8474856u),5548370u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5548377u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5548382u);
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5548388u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8105876u,p=r4-4;ST(u32,4,p,x,5548392u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,5548401u);
ST(u32,4,(40u+r4),r3,5548409u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5548413u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5548422u,5548417u);r4=p;pc=t;goto out;}
L54a986:steps+=5;
ST(u32,4,(48u+r4),r3,5548422u);
r0=LD(u32,4,(1588u+r6),5548426u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5548432u);r4=p;}
r1=(16u+r4);
{u32 t=5734400u,p=r4-4;ST(u32,4,p,5548442u,5548437u);r4=p;pc=t;goto out;}
L54a99a:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(11u+r4),zf,5548444u);
ST(u32,4,(48u+r4),4294967295u,5548449u);
{u32 x=LD(u32,4,(36u+r4),5548457u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54a9bd;
L54a9b0:steps+=3;
r1=LD(u32,4,(16u+r4),5548464u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5548468u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5548474u,5548469u);r4=p;pc=t;goto out;}
L54a9ba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54a9bd:steps+=5;
{u32 x=LD(u8,1,(11u+r4),5548477u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,5548481u);
ST(u32,4,(32u+r4),r3,5548489u);
ST(u8,1,(16u+r4),((r3>>0)&255u),5548493u);
if(zf)goto L54a9dc;
L54a9d3:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5548499u);r4=p;}
r1=r6;
{u32 t=5548528u,p=r4-4;ST(u32,4,p,5548508u,5548503u);r4=p;pc=t;goto out;}
L54a9dc:steps+=6;
r1=LD(u32,4,(40u+r4),5548508u);
ST(u32,4,(0u+X->fs),r1,5548512u);
{u32 x=LD(u32,4,r4,5548519u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5548520u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5548524u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54a9f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5548528u:goto L54a9f0;
case 5548583u:goto L54aa27;
case 5548604u:goto L54aa3c;
case 5548611u:goto L54aa43;
case 5548621u:goto L54aa4d;
case 5548624u:goto L54aa50;
case 5548631u:goto L54aa57;
case 5548638u:goto L54aa5e;
default:goto out_flags;}
L54a9f0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5548528u);r4=p;}
{u32 x=7867624u,p=r4-4;ST(u32,4,p,x,5548530u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5548535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5548541u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5548545u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5548546u);r4=p;}
r0=LD(u32,4,(8474856u),5548547u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5548554u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5548559u);
r7=r1;
r0=LD(u32,4,(1588u+r7),5548567u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5548573u);r4=p;}
r6=(16u+r4);
{u32 t=5723664u,p=r4-4;ST(u32,4,p,5548583u,5548578u);r4=p;pc=t;goto out;}
L54aa27:steps+=6;
ST(u32,4,(48u+r4),0u,5548583u);
r2=LD(u32,4,(0u+r7),5548591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5548593u);r4=p;}
r0=LD(u32,4,(128u+r2),5548594u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5548604u,5548602u);r4=p;pc=t;goto out;}
L54aa3c:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5548604u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54aa50;
L54aa43:steps+=3;
r1=LD(u32,4,(16u+r4),5548611u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5548615u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5548621u,5548616u);r4=p;pc=t;goto out;}
L54aa4d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54aa50:steps+=2;
{u32 x=LD(u8,1,(56u+r4),5548624u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54aa5e;
L54aa57:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5548631u);r4=p;}
{u32 t=5519760u,p=r4-4;ST(u32,4,p,5548638u,5548633u);r4=p;pc=t;goto out;}
L54aa5e:steps+=7;
r1=LD(u32,4,(40u+r4),5548638u);
ST(u32,4,(0u+X->fs),r1,5548642u);
{u32 x=LD(u32,4,r4,5548649u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5548650u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5548651u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5548655u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54aa80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5548672u:goto L54aa80;
case 5548700u:goto L54aa9c;
case 5548711u:goto L54aaa7;
case 5548715u:goto L54aaab;
case 5548720u:goto L54aab0;
case 5548728u:goto L54aab8;
case 5548732u:goto L54aabc;
case 5548737u:goto L54aac1;
case 5548742u:goto L54aac6;
case 5548747u:goto L54aacb;
case 5548759u:goto L54aad7;
default:goto out_flags;}
L54aa80:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5548675u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5548676u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5548679u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5548684u);r4=p;}
r0=LD(u32,4,(28u+r4),5548685u);
{u32 x=r3,y=(1540u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5571664u,p=r4-4;ST(u32,4,p,5548700u,5548695u);r4=p;pc=t;goto out;}
L54aa9c:steps+=4;
r6=LD(u32,4,(12u+r4),5548700u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r3),5548706u);
if(zf)goto L54aaab;
L54aaa7:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54aab0;
L54aaab:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5548720u,5548715u);r4=p;pc=t;goto out;}
L54aab0:steps+=3;
r3=LD(u32,4,(16u+r4),5548720u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54aad7;
L54aab8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54aac1;
L54aabc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5548737u,5548732u);r4=p;pc=t;goto out;}
L54aac1:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5548737u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54aacb;
L54aac6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5548747u,5548742u);r4=p;pc=t;goto out;}
L54aacb:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r3),5548747u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5548750u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5548751u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5548752u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5548756u);r4+=8;goto out;}
L54aad7:steps+=6;
{u32 x=LD(u32,4,r4,5548759u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5548760u);r4+=4;r6=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5548763u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5548767u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54aaf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5548784u:goto L54aaf0;
case 5548812u:goto L54ab0c;
case 5548823u:goto L54ab17;
case 5548827u:goto L54ab1b;
case 5548832u:goto L54ab20;
case 5548840u:goto L54ab28;
case 5548844u:goto L54ab2c;
case 5548849u:goto L54ab31;
case 5548854u:goto L54ab36;
case 5548859u:goto L54ab3b;
case 5548871u:goto L54ab47;
default:goto out_flags;}
L54aaf0:steps+=10;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5548787u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5548788u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5548791u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5548796u);r4=p;}
r0=LD(u32,4,(36u+r4),5548797u);
{u32 x=r3,y=(1540u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5571664u,p=r4-4;ST(u32,4,p,5548812u,5548807u);r4=p;pc=t;goto out;}
L54ab0c:steps+=4;
r6=LD(u32,4,(16u+r4),5548812u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r3),5548818u);
if(zf)goto L54ab1b;
L54ab17:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54ab20;
L54ab1b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5548832u,5548827u);r4=p;pc=t;goto out;}
L54ab20:steps+=3;
r3=LD(u32,4,(20u+r4),5548832u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54ab47;
L54ab28:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54ab31;
L54ab2c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5548849u,5548844u);r4=p;pc=t;goto out;}
L54ab31:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5548849u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54ab3b;
L54ab36:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5548859u,5548854u);r4=p;pc=t;goto out;}
L54ab3b:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(40u+r3),5548859u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5548862u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5548863u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5548864u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5548868u);r4+=12;goto out;}
L54ab47:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r4),5548871u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5548875u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5548876u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5548877u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5548881u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54ab60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5548896u:goto L54ab60;
case 5548924u:goto L54ab7c;
case 5548935u:goto L54ab87;
case 5548939u:goto L54ab8b;
case 5548944u:goto L54ab90;
case 5548952u:goto L54ab98;
case 5548956u:goto L54ab9c;
case 5548961u:goto L54aba1;
case 5548966u:goto L54aba6;
case 5548971u:goto L54abab;
case 5548983u:goto L54abb7;
default:goto out_flags;}
L54ab60:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5548899u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5548900u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5548903u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5548908u);r4=p;}
r0=LD(u32,4,(28u+r4),5548909u);
{u32 x=r3,y=(1552u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=4951984u,p=r4-4;ST(u32,4,p,5548924u,5548919u);r4=p;pc=t;goto out;}
L54ab7c:steps+=4;
r6=LD(u32,4,(12u+r4),5548924u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r3),5548930u);
if(zf)goto L54ab8b;
L54ab87:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54ab90;
L54ab8b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5548944u,5548939u);r4=p;pc=t;goto out;}
L54ab90:steps+=3;
r3=LD(u32,4,(16u+r4),5548944u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54abb7;
L54ab98:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54aba1;
L54ab9c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5548961u,5548956u);r4=p;pc=t;goto out;}
L54aba1:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5548961u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54abab;
L54aba6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5548971u,5548966u);r4=p;pc=t;goto out;}
L54abab:steps+=6;
r0=LD(u32,4,(40u+r3),5548971u);
{u32 x=LD(u32,4,r4,5548974u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5548975u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5548976u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5548980u);r4+=8;goto out;}
L54abb7:steps+=6;
{u32 x=LD(u32,4,r4,5548983u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5548984u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5548987u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5548991u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54abd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5549008u:goto L54abd0;
case 5549036u:goto L54abec;
case 5549047u:goto L54abf7;
case 5549051u:goto L54abfb;
case 5549056u:goto L54ac00;
case 5549064u:goto L54ac08;
case 5549068u:goto L54ac0c;
case 5549073u:goto L54ac11;
case 5549078u:goto L54ac16;
case 5549083u:goto L54ac1b;
case 5549095u:goto L54ac27;
default:goto out_flags;}
L54abd0:steps+=10;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5549011u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5549012u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5549015u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5549020u);r4=p;}
r0=LD(u32,4,(36u+r4),5549021u);
{u32 x=r3,y=(1552u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=4951984u,p=r4-4;ST(u32,4,p,5549036u,5549031u);r4=p;pc=t;goto out;}
L54abec:steps+=4;
r6=LD(u32,4,(16u+r4),5549036u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r3),5549042u);
if(zf)goto L54abfb;
L54abf7:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54ac00;
L54abfb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5549056u,5549051u);r4=p;pc=t;goto out;}
L54ac00:steps+=3;
r3=LD(u32,4,(20u+r4),5549056u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54ac27;
L54ac08:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54ac11;
L54ac0c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5549073u,5549068u);r4=p;pc=t;goto out;}
L54ac11:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5549073u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54ac1b;
L54ac16:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5549083u,5549078u);r4=p;pc=t;goto out;}
L54ac1b:steps+=6;
r0=LD(u32,4,(40u+r3),5549083u);
{u32 x=LD(u32,4,r4,5549086u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5549087u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5549088u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5549092u);r4+=12;goto out;}
L54ac27:steps+=6;
r0=LD(u32,4,(36u+r4),5549095u);
{u32 x=LD(u32,4,r4,5549099u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5549100u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5549101u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5549105u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54ac40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5549120u:goto L54ac40;
case 5549148u:goto L54ac5c;
case 5549159u:goto L54ac67;
case 5549163u:goto L54ac6b;
case 5549168u:goto L54ac70;
case 5549176u:goto L54ac78;
case 5549180u:goto L54ac7c;
case 5549185u:goto L54ac81;
case 5549190u:goto L54ac86;
case 5549195u:goto L54ac8b;
case 5549207u:goto L54ac97;
default:goto out_flags;}
L54ac40:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5549123u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5549124u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5549127u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5549132u);r4=p;}
r0=LD(u32,4,(28u+r4),5549133u);
{u32 x=r3,y=(1564u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5572176u,p=r4-4;ST(u32,4,p,5549148u,5549143u);r4=p;pc=t;goto out;}
L54ac5c:steps+=4;
r6=LD(u32,4,(12u+r4),5549148u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r3),5549154u);
if(zf)goto L54ac6b;
L54ac67:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54ac70;
L54ac6b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5549168u,5549163u);r4=p;pc=t;goto out;}
L54ac70:steps+=3;
r3=LD(u32,4,(16u+r4),5549168u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54ac97;
L54ac78:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54ac81;
L54ac7c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5549185u,5549180u);r4=p;pc=t;goto out;}
L54ac81:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5549185u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54ac8b;
L54ac86:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5549195u,5549190u);r4=p;pc=t;goto out;}
L54ac8b:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5549195u;if(X->exec(X->cpu,4,66941360275504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5549195u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5549198u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5549199u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5549200u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5549204u);r4+=8;goto out;}
L54ac97:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5549207u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5549207u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5549209u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5549210u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5549211u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5549215u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54acb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5549232u:goto L54acb0;
case 5549260u:goto L54accc;
case 5549271u:goto L54acd7;
case 5549275u:goto L54acdb;
case 5549280u:goto L54ace0;
case 5549288u:goto L54ace8;
case 5549292u:goto L54acec;
case 5549297u:goto L54acf1;
case 5549302u:goto L54acf6;
case 5549307u:goto L54acfb;
case 5549319u:goto L54ad07;
default:goto out_flags;}
L54acb0:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5549235u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5549236u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5549239u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5549244u);r4=p;}
r0=LD(u32,4,(28u+r4),5549245u);
{u32 x=r3,y=(1564u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5572176u,p=r4-4;ST(u32,4,p,5549260u,5549255u);r4=p;pc=t;goto out;}
L54accc:steps+=4;
r6=LD(u32,4,(12u+r4),5549260u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(4u+r3),5549266u);
if(zf)goto L54acdb;
L54acd7:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54ace0;
L54acdb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5549280u,5549275u);r4=p;pc=t;goto out;}
L54ace0:steps+=3;
r3=LD(u32,4,(16u+r4),5549280u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54ad07;
L54ace8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54acf1;
L54acec:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5549297u,5549292u);r4=p;pc=t;goto out;}
L54acf1:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5549297u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54acfb;
L54acf6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5549307u,5549302u);r4=p;pc=t;goto out;}
L54acfb:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5549307u;if(X->exec(X->cpu,4,66941360275504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5549307u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5549310u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5549311u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5549312u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5549316u);r4+=16;goto out;}
L54ad07:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5549319u;if(X->exec(X->cpu,4,67216238182428ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5549319u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5549323u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5549324u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5549325u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5549329u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54ad20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5549344u:goto L54ad20;
case 5549387u:goto L54ad4b;
case 5549398u:goto L54ad56;
case 5549402u:goto L54ad5a;
case 5549407u:goto L54ad5f;
case 5549415u:goto L54ad67;
case 5549419u:goto L54ad6b;
case 5549424u:goto L54ad70;
case 5549429u:goto L54ad75;
case 5549434u:goto L54ad7a;
case 5549444u:goto L54ad84;
case 5549456u:goto L54ad90;
case 5549488u:goto L54adb0;
default:goto out_flags;}
L54ad20:steps+=14;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5549347u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5549348u);r4=p;}
r5=LD(u32,4,(24u+r4),5549349u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5549353u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5549356u);r4=p;}
r0=(16u+r4);
{u32 x=r6,y=(1528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5549367u);r4=p;}
r0=LD(u32,4,(40u+r4),5549368u);
r3=r6;
ST(u32,4,(36u+r4),0u,5549374u);
{u32 t=5571152u,p=r4-4;ST(u32,4,p,5549387u,5549382u);r4=p;pc=t;goto out;}
L54ad4b:steps+=4;
r7=LD(u32,4,(16u+r4),5549387u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r6),5549393u);
if(zf)goto L54ad5a;
L54ad56:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54ad5f;
L54ad5a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5549407u,5549402u);r4=p;pc=t;goto out;}
L54ad5f:steps+=3;
r6=LD(u32,4,(20u+r4),5549407u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54ad90;
L54ad67:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54ad70;
L54ad6b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5549424u,5549419u);r4=p;pc=t;goto out;}
L54ad70:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5549424u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54ad7a;
L54ad75:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5549434u,5549429u);r4=p;pc=t;goto out;}
L54ad7a:steps+=3;
r1=(40u+r6);
r0=r5;
{u32 t=5690336u,p=r4-4;ST(u32,4,p,5549444u,5549439u);r4=p;pc=t;goto out;}
L54ad84:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5549446u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5549447u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5549448u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5549449u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5549453u);r4+=12;goto out;}
L54ad90:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5549456u);r4=p;}
ST(u32,4,(24u+r5),15u,5549458u);
ST(u32,4,(20u+r5),0u,5549465u);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5549472u);r4=p;}
r1=r5;
ST(u8,1,(4u+r5),0u,5549479u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5549488u,5549483u);r4=p;pc=t;goto out;}
L54adb0:steps+=7;
{u32 x=LD(u32,4,r4,5549488u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5549489u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5549492u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5549493u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5549497u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54adc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5549504u:goto L54adc0;
case 5549546u:goto L54adea;
case 5549561u:goto L54adf9;
case 5549565u:goto L54adfd;
case 5549570u:goto L54ae02;
case 5549580u:goto L54ae0c;
case 5549584u:goto L54ae10;
case 5549589u:goto L54ae15;
case 5549594u:goto L54ae1a;
case 5549599u:goto L54ae1f;
case 5549609u:goto L54ae29;
case 5549619u:goto L54ae33;
case 5549652u:goto L54ae54;
default:goto out_flags;}
L54adc0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5549504u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5549513u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5549514u);r4=p;}
r6=r0;
r0=(8u+r4);
{u32 x=r6,y=(1528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5549527u);r4=p;}
r0=LD(u32,4,(8u+r5),5549528u);
r3=r6;
ST(u32,4,(12u+r4),0u,5549533u);
{u32 t=5571152u,p=r4-4;ST(u32,4,p,5549546u,5549541u);r4=p;pc=t;goto out;}
L54adea:steps+=5;
r3=LD(u32,4,(8u+r4),5549546u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4u+r6),5549552u);
ST(u32,4,(20u+r4),r1,5549555u);
if(zf)goto L54adfd;
L54adf9:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54ae02;
L54adfd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5549570u,5549565u);r4=p;pc=t;goto out;}
L54ae02:steps+=3;
r6=LD(u32,4,(12u+r4),5549570u);
{u32 x=r6,y=(LD(u32,4,(20u+r4),5549574u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54ae33;
L54ae0c:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54ae15;
L54ae10:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5549589u,5549584u);r4=p;pc=t;goto out;}
L54ae15:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),5549589u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54ae1f;
L54ae1a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5549599u,5549594u);r4=p;pc=t;goto out;}
L54ae1f:steps+=3;
r1=(40u+r6);
r0=r7;
{u32 t=5690336u,p=r4-4;ST(u32,4,p,5549609u,5549604u);r4=p;pc=t;goto out;}
L54ae29:steps+=6;
r0=r7;
{u32 x=LD(u32,4,r4,5549611u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5549612u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5549615u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5549616u);r4+=12;goto out;}
L54ae33:steps+=9;
r2=LD(u32,4,(12u+r5),5549619u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5549622u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5549624u);r4=p;}
ST(u32,4,(24u+r7),15u,5549626u);
ST(u32,4,(20u+r7),0u,5549633u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5549640u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),0u,5549643u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5549652u,5549647u);r4=p;pc=t;goto out;}
L54ae54:steps+=6;
{u32 x=LD(u32,4,r4,5549652u);r4+=4;r6=x;}
r0=r7;
{u32 x=LD(u32,4,r4,5549655u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5549658u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5549659u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54ae60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5549664u:goto L54ae60;
case 5549700u:goto L54ae84;
case 5549713u:goto L54ae91;
case 5549717u:goto L54ae95;
case 5549722u:goto L54ae9a;
case 5549724u:goto L54ae9c;
case 5549732u:goto L54aea4;
case 5549736u:goto L54aea8;
case 5549741u:goto L54aead;
case 5549746u:goto L54aeb2;
case 5549751u:goto L54aeb7;
case 5549760u:goto L54aec0;
case 5549771u:goto L54aecb;
default:goto out_flags;}
L54ae60:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5549667u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5549668u);r4=p;}
r3=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5549671u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5549676u);r4=p;}
r0=LD(u32,4,(28u+r4),5549677u);
{u32 x=r3,y=(1576u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(16u+r4),0u,5549687u);
{u32 t=5572384u,p=r4-4;ST(u32,4,p,5549700u,5549695u);r4=p;pc=t;goto out;}
L54ae84:steps+=5;
r6=LD(u32,4,(12u+r4),5549700u);
r5=LD(u32,4,(4u+r3),5549704u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54ae95;
L54ae91:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54ae9c;
L54ae95:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5549722u,5549717u);r4=p;pc=t;goto out;}
L54ae9a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L54ae9c:steps+=3;
r3=LD(u32,4,(16u+r4),5549724u);
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54aecb;
L54aea4:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54aead;
L54aea8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5549741u,5549736u);r4=p;pc=t;goto out;}
L54aead:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),5549741u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54aeb7;
L54aeb2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5549751u,5549746u);r4=p;pc=t;goto out;}
L54aeb7:steps+=3;
r1=(40u+r3);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5549754u);r4=p;}
{u32 t=4443376u,p=r4-4;ST(u32,4,p,5549760u,5549755u);r4=p;pc=t;goto out;}
L54aec0:steps+=6;
{u32 x=LD(u32,4,r4,5549760u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5549761u);r4+=4;r5=x;}
r0=r7;
{u32 x=LD(u32,4,r4,5549764u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5549768u);r4+=8;goto out;}
L54aecb:steps+=9;
{u32 x=LD(u32,4,r4,5549771u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5549772u);r4+=4;r5=x;}
ST(u32,4,(4u+r7),r0,5549773u);
ST(u32,4,(8u+r7),r0,5549776u);
ST(u32,4,(12u+r7),r0,5549779u);
r0=r7;
{u32 x=LD(u32,4,r4,5549784u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5549788u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54aee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5549792u:goto L54aee0;
case 5549850u:goto L54af1a;
case 5549876u:goto L54af34;
case 5549891u:goto L54af43;
case 5549901u:goto L54af4d;
case 5549904u:goto L54af50;
case 5549928u:goto L54af68;
case 5549938u:goto L54af72;
case 5549941u:goto L54af75;
case 5549965u:goto L54af8d;
case 5549973u:goto L54af95;
case 5549978u:goto L54af9a;
case 5549987u:goto L54afa3;
case 5549992u:goto L54afa8;
case 5550005u:goto L54afb5;
default:goto out_flags;}
L54aee0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5549792u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5549798u);r4=p;}
{u32 x=7825064u,p=r4-4;ST(u32,4,p,x,5549800u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5549805u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5549811u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5549815u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5549816u);r4=p;}
r0=LD(u32,4,(8474856u),5549817u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5549824u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5549829u);
r0=LD(u32,4,(12u+r5),5549835u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5549838u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5549839u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5549844u);r4=p;}
{u32 t=5574448u,p=r4-4;ST(u32,4,p,5549850u,5549845u);r4=p;pc=t;goto out;}
L54af1a:steps+=8;
r1=LD(u32,4,(8u+r5),5549850u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5549857u);r4=p;}
{u32 x=r1,y=(1528u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5549866u);r4=p;}
ST(u32,4,(104u+r4),r7,5549867u);
{u32 t=5570848u,p=r4-4;ST(u32,4,p,5549876u,5549871u);r4=p;pc=t;goto out;}
L54af34:steps+=3;
ST(u32,4,(96u+r4),4294967295u,5549876u);
{u32 x=LD(u32,4,(80u+r4),5549884u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54af50;
L54af43:steps+=3;
r2=LD(u32,4,(60u+r4),5549891u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5549895u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5549901u,5549896u);r4=p;pc=t;goto out;}
L54af4d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54af50:steps+=5;
{u32 x=LD(u32,4,(52u+r4),5549904u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),7u,5549909u);
ST(u32,4,(76u+r4),r7,5549917u);
ST(u16,2,(60u+r4),((r7>>0)&65535u),5549921u);
if(cf)goto L54af75;
L54af68:steps+=3;
r0=LD(u32,4,(32u+r4),5549928u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5549932u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5549938u,5549933u);r4=p;pc=t;goto out;}
L54af72:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54af75:steps+=5;
{u32 x=LD(u8,1,(24u+r4),5549941u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,5549946u);
ST(u32,4,(48u+r4),r7,5549954u);
ST(u8,1,(32u+r4),0u,5549958u);
if(!zf)goto L54afb5;
L54af8d:steps+=3;
r3=LD(u32,4,(16u+r4),5549965u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54af9a;
L54af95:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5549978u,5549973u);r4=p;pc=t;goto out;}
L54af9a:steps+=3;
r7=LD(u32,4,(20u+r4),5549978u);
{u32 x=r7,y=(LD(u32,4,(4u+r3),5549982u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54afa8;
L54afa3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5549992u,5549987u);r4=p;pc=t;goto out;}
L54afa8:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5549992u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5549994u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5549996u);r4=p;}
r1=(40u+r7);
{u32 t=5342096u,p=r4-4;ST(u32,4,p,5550005u,5550000u);r4=p;pc=t;goto out;}
L54afb5:steps+=8;
r1=LD(u32,4,(88u+r4),5550005u);
ST(u32,4,(0u+X->fs),r1,5550009u);
{u32 x=LD(u32,4,r4,5550016u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5550017u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5550018u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5550021u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5550022u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54afd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5550032u:goto L54afd0;
case 5550038u:goto L54afd6;
case 5550047u:goto L54afdf;
case 5550050u:goto L54afe2;
case 5550073u:goto L54aff9;
case 5550082u:goto L54b002;
case 5550085u:goto L54b005;
default:goto out_flags;}
L54afd0:steps+=2;
{u32 x=LD(u32,4,(52u+r6),5550032u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54afe2;
L54afd6:steps+=3;
r0=LD(u32,4,(32u+r6),5550038u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5550041u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5550047u,5550042u);r4=p;pc=t;goto out;}
L54afdf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54afe2:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5550050u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r6),7u,5550053u);
ST(u32,4,(48u+r6),r3,5550060u);
ST(u16,2,(32u+r6),((r3>>0)&65535u),5550063u);
{u32 x=LD(u32,4,(24u+r6),5550067u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54b005;
L54aff9:steps+=3;
r1=LD(u32,4,(4u+r6),5550073u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5550076u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5550082u,5550077u);r4=p;pc=t;goto out;}
L54b002:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54b005:steps+=5;
ST(u32,4,(20u+r6),r3,5550085u);
ST(u32,4,(24u+r6),15u,5550088u);
ST(u8,1,(4u+r6),((r3>>0)&255u),5550095u);
{u32 x=LD(u32,4,r4,5550098u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5550099u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54b020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5550112u:goto L54b020;
case 5550188u:goto L54b06c;
case 5550228u:goto L54b094;
case 5550235u:goto L54b09b;
case 5550245u:goto L54b0a5;
case 5550248u:goto L54b0a8;
case 5550255u:goto L54b0af;
case 5550263u:goto L54b0b7;
case 5550268u:goto L54b0bc;
case 5550277u:goto L54b0c5;
case 5550282u:goto L54b0ca;
case 5550289u:goto L54b0d1;
case 5550320u:goto L54b0f0;
case 5550326u:goto L54b0f6;
case 5550335u:goto L54b0ff;
case 5550338u:goto L54b102;
default:goto out_flags;}
L54b020:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5550112u);r4=p;}
{u32 x=7825016u,p=r4-4;ST(u32,4,p,x,5550114u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5550119u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5550125u);r4=p;}
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5550129u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5550130u);r4=p;}
r0=LD(u32,4,(8474856u),5550131u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5550138u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,5550143u);
r0=LD(u32,4,(80u+r4),5550149u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5550153u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5550155u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5550157u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,5550162u);
ST(u32,4,(56u+r4),0u,5550170u);
ST(u8,1,(40u+r4),0u,5550178u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5550188u,5550183u);r4=p;pc=t;goto out;}
L54b06c:steps+=10;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(84u+r4),5550188u)))<<0)&255u);
ST(u8,1,(52u+r4),((r1>>0)&255u),5550192u);
r0=LD(u32,4,(76u+r4),5550196u);
r2=(12u+r4);
{u32 x=r0,y=(1540u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5550209u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5550210u);r4=p;}
r0=(32u+r4);
ST(u32,4,(76u+r4),0u,5550215u);
{u32 t=5571360u,p=r4-4;ST(u32,4,p,5550228u,5550223u);r4=p;pc=t;goto out;}
L54b094:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5550228u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54b0a8;
L54b09b:steps+=3;
r1=LD(u32,4,(28u+r4),5550235u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5550239u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5550245u,5550240u);r4=p;pc=t;goto out;}
L54b0a5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54b0a8:steps+=2;
{u32 x=LD(u8,1,(20u+r4),5550248u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54b0d1;
L54b0af:steps+=3;
r7=LD(u32,4,(12u+r4),5550255u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54b0bc;
L54b0b7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5550268u,5550263u);r4=p;pc=t;goto out;}
L54b0bc:steps+=3;
r6=LD(u32,4,(16u+r4),5550268u);
{u32 x=r6,y=(LD(u32,4,(4u+r7),5550272u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54b0ca;
L54b0c5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5550282u,5550277u);r4=p;pc=t;goto out;}
L54b0ca:steps+=2;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(84u+r4),5550282u)))<<0)&255u);
ST(u8,1,(40u+r6),((r2>>0)&255u),5550286u);
L54b0d1:steps+=7;
r1=LD(u32,4,(60u+r4),5550289u);
ST(u32,4,(0u+X->fs),r1,5550293u);
{u32 x=LD(u32,4,r4,5550300u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5550301u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5550302u);r4+=4;r6=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5550306u);r4+=16;goto out;}
L54b0f0:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5550320u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54b102;
L54b0f6:steps+=3;
r0=LD(u32,4,(4u+r6),5550326u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5550329u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5550335u,5550330u);r4=p;pc=t;goto out;}
L54b0ff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54b102:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,5550340u);
ST(u32,4,(20u+r6),r0,5550347u);
ST(u8,1,(4u+r6),((r0>>0)&255u),5550350u);
{pc=LD(u32,4,r4,5550353u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54b120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5550368u:goto L54b120;
case 5550449u:goto L54b171;
case 5550486u:goto L54b196;
case 5550493u:goto L54b19d;
case 5550503u:goto L54b1a7;
case 5550506u:goto L54b1aa;
case 5550513u:goto L54b1b1;
case 5550521u:goto L54b1b9;
case 5550526u:goto L54b1be;
case 5550535u:goto L54b1c7;
case 5550540u:goto L54b1cc;
case 5550543u:goto L54b1cf;
default:goto out_flags;}
L54b120:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5550368u);r4=p;}
{u32 x=7845832u,p=r4-4;ST(u32,4,p,x,5550370u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5550375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5550381u);r4=p;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5550385u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5550386u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5550387u);r4=p;}
r0=LD(u32,4,(8474856u),5550388u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5550395u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,5550400u);
r5=LD(u32,4,(92u+r4),5550406u);
r0=LD(u32,4,(88u+r4),5550410u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5550414u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5550416u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5550418u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,5550423u);
ST(u32,4,(64u+r4),0u,5550431u);
ST(u8,1,(48u+r4),0u,5550439u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5550449u,5550444u);r4=p;pc=t;goto out;}
L54b171:steps+=9;
ST(u32,4,(60u+r4),r5,5550449u);
r2=LD(u32,4,(84u+r4),5550453u);
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5550461u);r4=p;}
{u32 x=r2,y=(1552u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5550468u);r4=p;}
r0=(40u+r4);
ST(u32,4,(84u+r4),0u,5550473u);
{u32 t=4220176u,p=r4-4;ST(u32,4,p,5550486u,5550481u);r4=p;pc=t;goto out;}
L54b196:steps+=2;
{u32 x=LD(u32,4,(56u+r4),5550486u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54b1aa;
L54b19d:steps+=3;
r0=LD(u32,4,(36u+r4),5550493u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5550497u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5550503u,5550498u);r4=p;pc=t;goto out;}
L54b1a7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54b1aa:steps+=2;
{u32 x=LD(u8,1,(28u+r4),5550506u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54b1cf;
L54b1b1:steps+=3;
r7=LD(u32,4,(20u+r4),5550513u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54b1be;
L54b1b9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5550526u,5550521u);r4=p;pc=t;goto out;}
L54b1be:steps+=3;
r6=LD(u32,4,(24u+r4),5550526u);
{u32 x=r6,y=(LD(u32,4,(4u+r7),5550530u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54b1cc;
L54b1c7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5550540u,5550535u);r4=p;pc=t;goto out;}
L54b1cc:steps+=1;
ST(u32,4,(40u+r6),r5,5550540u);
L54b1cf:steps+=8;
r1=LD(u32,4,(68u+r4),5550543u);
ST(u32,4,(0u+X->fs),r1,5550547u);
{u32 x=LD(u32,4,r4,5550554u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5550555u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5550556u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5550557u);r4+=4;r5=x;}
{u32 x=r4,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5550561u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54b1f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5550576u:goto L54b1f0;
case 5550652u:goto L54b23c;
case 5550693u:goto L54b265;
case 5550700u:goto L54b26c;
case 5550710u:goto L54b276;
case 5550713u:goto L54b279;
case 5550720u:goto L54b280;
case 5550728u:goto L54b288;
case 5550733u:goto L54b28d;
case 5550742u:goto L54b296;
case 5550747u:goto L54b29b;
case 5550754u:goto L54b2a2;
case 5550784u:goto L54b2c0;
case 5550790u:goto L54b2c6;
case 5550799u:goto L54b2cf;
case 5550802u:goto L54b2d2;
default:goto out_flags;}
L54b1f0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5550576u);r4=p;}
{u32 x=7824968u,p=r4-4;ST(u32,4,p,x,5550578u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5550583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5550589u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5550593u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5550594u);r4=p;}
r0=LD(u32,4,(8474856u),5550595u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5550602u);r4=p;}
r0=(72u+r4);
ST(u32,4,(0u+X->fs),r0,5550607u);
r0=LD(u32,4,(92u+r4),5550613u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5550617u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5550619u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5550621u);r4=p;}
r1=(40u+r4);
ST(u32,4,(64u+r4),15u,5550626u);
ST(u32,4,(60u+r4),0u,5550634u);
ST(u8,1,(44u+r4),0u,5550642u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5550652u,5550647u);r4=p;pc=t;goto out;}
L54b23c:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5550652u;if(X->exec(X->cpu,4,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5550652u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5550656u;if(X->exec(X->cpu,5,67216238182460ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5550656u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(88u+r4),5550660u);
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5550668u);r4=p;}
{u32 x=r2,y=(1564u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5550675u);r4=p;}
r0=(36u+r4);
ST(u32,4,(88u+r4),0u,5550680u);
{u32 t=5571872u,p=r4-4;ST(u32,4,p,5550693u,5550688u);r4=p;pc=t;goto out;}
L54b265:steps+=2;
{u32 x=LD(u32,4,(52u+r4),5550693u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54b279;
L54b26c:steps+=3;
r0=LD(u32,4,(32u+r4),5550700u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5550704u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5550710u,5550705u);r4=p;pc=t;goto out;}
L54b276:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54b279:steps+=2;
{u32 x=LD(u8,1,(24u+r4),5550713u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54b2a2;
L54b280:steps+=3;
r6=LD(u32,4,(16u+r4),5550720u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54b28d;
L54b288:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5550733u,5550728u);r4=p;pc=t;goto out;}
L54b28d:steps+=3;
r7=LD(u32,4,(20u+r4),5550733u);
{u32 x=r7,y=(LD(u32,4,(4u+r6),5550737u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54b29b;
L54b296:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5550747u,5550742u);r4=p;pc=t;goto out;}
L54b29b:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5550747u;if(X->exec(X->cpu,4,67216238182496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5550747u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5550751u;if(X->exec(X->cpu,5,68040871903280ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5550751u;}LOAD_REGS;LOAD_FLAGS;
L54b2a2:steps+=7;
r1=LD(u32,4,(72u+r4),5550754u);
ST(u32,4,(0u+X->fs),r1,5550758u);
{u32 x=LD(u32,4,r4,5550765u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5550766u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5550767u);r4+=4;r6=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5550771u);r4+=20;goto out;}
L54b2c0:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5550784u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54b2d2;
L54b2c6:steps+=3;
r0=LD(u32,4,(4u+r6),5550790u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5550793u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5550799u,5550794u);r4=p;pc=t;goto out;}
L54b2cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54b2d2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,5550804u);
ST(u32,4,(20u+r6),r0,5550811u);
ST(u8,1,(4u+r6),((r0>>0)&255u),5550814u);
{pc=LD(u32,4,r4,5550817u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54b2f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5550832u:goto L54b2f0;
case 5550877u:goto L54b31d;
case 5550887u:goto L54b327;
case 5550897u:goto L54b331;
case 5550904u:goto L54b338;
case 5550906u:goto L54b33a;
case 5550910u:goto L54b33e;
case 5550918u:goto L54b346;
case 5550925u:goto L54b34d;
case 5550938u:goto L54b35a;
case 5550963u:goto L54b373;
case 5550970u:goto L54b37a;
case 5550980u:goto L54b384;
case 5550983u:goto L54b387;
default:goto out_flags;}
L54b2f0:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5550832u);r4=p;}
{u32 x=7803144u,p=r4-4;ST(u32,4,p,x,5550834u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5550839u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5550845u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5550849u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5550850u);r4=p;}
r0=LD(u32,4,(8474856u),5550851u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5550858u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5550863u);
r6=r1;
{u32 t=LD(u32,4,(7962976u),5550871u),p=r4-4;ST(u32,4,p,5550877u,5550871u);r4=p;pc=t;goto out;}
L54b31d:steps+=3;
{u32 x=LD(u8,1,(0u+r0),5550877u),y=(34u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=1u;
if(!zf)goto L54b33a;
L54b327:steps+=4;
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=34u,p=r4-4;ST(u32,4,p,x,5550889u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5550891u);r4=p;}
{u32 t=7573648u,p=r4-4;ST(u32,4,p,5550897u,5550892u);r4=p;pc=t;goto out;}
L54b331:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54b387;
L54b338:steps+=1;
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L54b33a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54b387;
L54b33e:steps+=3;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5550910u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5550912u);r4=p;}
{u32 t=7573648u,p=r4-4;ST(u32,4,p,5550918u,5550913u);r4=p;pc=t;goto out;}
L54b346:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54b387;
L54b34d:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5550928u);r4=p;}
r1=(16u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5550938u,5550933u);r4=p;pc=t;goto out;}
L54b35a:steps+=7;
ST(u32,4,(48u+r4),0u,5550938u);
r0=LD(u32,4,(0u+r6),5550946u);
r2=LD(u32,4,(176u+r0),5550948u);
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5550958u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5550963u,5550961u);r4=p;pc=t;goto out;}
L54b373:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5550963u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54b387;
L54b37a:steps+=3;
r0=LD(u32,4,(16u+r4),5550970u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5550974u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5550980u,5550975u);r4=p;pc=t;goto out;}
L54b384:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54b387:steps+=8;
ST(u8,1,(242u+r6),((r3>>0)&255u),5550983u);
r1=LD(u32,4,(40u+r4),5550989u);
ST(u32,4,(0u+X->fs),r1,5550993u);
{u32 x=LD(u32,4,r4,5551000u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5551001u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5551002u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5551006u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54b3a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5551008u:goto L54b3a0;
case 5551127u:goto L54b417;
case 5551129u:goto L54b419;
case 5551134u:goto L54b41e;
case 5551140u:goto L54b424;
case 5551145u:goto L54b429;
case 5551148u:goto L54b42c;
case 5551161u:goto L54b439;
case 5551176u:goto L54b448;
case 5551180u:goto L54b44c;
case 5551184u:goto L54b450;
case 5551191u:goto L54b457;
case 5551195u:goto L54b45b;
case 5551199u:goto L54b45f;
case 5551206u:goto L54b466;
case 5551213u:goto L54b46d;
case 5551224u:goto L54b478;
case 5551233u:goto L54b481;
case 5551240u:goto L54b488;
case 5551250u:goto L54b492;
case 5551254u:goto L54b496;
case 5551261u:goto L54b49d;
case 5551284u:goto L54b4b4;
case 5551300u:goto L54b4c4;
case 5551316u:goto L54b4d4;
case 5551321u:goto L54b4d9;
case 5551335u:goto L54b4e7;
case 5551342u:goto L54b4ee;
case 5551352u:goto L54b4f8;
case 5551355u:goto L54b4fb;
case 5551357u:goto L54b4fd;
case 5551381u:goto L54b515;
case 5551391u:goto L54b51f;
case 5551394u:goto L54b522;
case 5551421u:goto L54b53d;
default:goto out_flags;}
L54b3a0:steps+=34;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5551008u);r4=p;}
{u32 x=7824912u,p=r4-4;ST(u32,4,p,x,5551010u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5551015u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5551021u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5551025u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,5551032u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5551036u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5551037u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5551038u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5551039u);r4=p;}
r0=LD(u32,4,(8474856u),5551040u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5551047u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,5551052u);
r0=15u;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=r1;
ST(u32,4,(80u+r4),r0,5551067u);
ST(u32,4,(76u+r4),r6,5551071u);
ST(u8,1,(60u+r4),0u,5551075u);
ST(u32,4,(96u+r4),r6,5551080u);
ST(u32,4,(52u+r4),r0,5551084u);
ST(u32,4,(48u+r4),r6,5551088u);
ST(u8,1,(32u+r4),0u,5551092u);
r7=LD(u32,4,(104u+r4),5551097u);
ST(u8,1,(96u+r4),1u,5551101u);
r0=LD(u32,4,(20u+r7),5551106u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(22u+r4),0u,5551111u);
ST(u8,1,(23u+r4),0u,5551116u);
if(!(sf^of))goto L54b4fd;
L54b417:steps+=1;
if((cf|zf))goto L54b41e;
L54b419:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5551134u,5551129u);r4=p;pc=t;goto out;}
L54b41e:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5551134u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54b429;
L54b424:steps+=2;
r0=LD(u32,4,(4u+r7),5551140u);
goto L54b42c;
L54b429:steps+=1;
r0=(4u+r7);
L54b42c:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r6<<0)),5551148u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(34u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(24u+r4),((r0>>0)&255u),5551155u);
if(!zf)goto L54b44c;
L54b439:steps+=5;
{u32 x=LD(u8,1,(22u+r4),5551161u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(22u+r4),((r0>>0)&255u),5551170u);
if(!zf)goto L54b488;
L54b448:steps+=2;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
goto L54b488;
L54b44c:steps+=2;
{u32 x=((r0>>0)&255u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54b45b;
L54b450:steps+=2;
{u32 x=LD(u8,1,(22u+r4),5551184u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54b466;
L54b457:steps+=2;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
goto L54b488;
L54b45b:steps+=2;
{u32 x=((r0>>0)&255u),y=(61u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54b466;
L54b45f:steps+=2;
ST(u8,1,(23u+r4),1u,5551199u);
goto L54b488;
L54b466:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5551206u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54b478;
L54b46d:steps+=4;
r0=LD(u32,4,(24u+r4),5551213u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5551217u);r4=p;}
r1=(32u+r4);
goto L54b481;
L54b478:steps+=3;
r1=LD(u32,4,(24u+r4),5551224u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5551228u);r4=p;}
r1=(60u+r4);
L54b481:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5551233u);r4=p;}
{u32 t=4325744u,p=r4-4;ST(u32,4,p,5551240u,5551235u);r4=p;pc=t;goto out;}
L54b488:steps+=4;
r2=LD(u32,4,(20u+r7),5551240u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54b496;
L54b492:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54b4d9;
L54b496:steps+=2;
{u32 x=LD(u32,4,(76u+r4),5551254u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54b4d9;
L54b49d:steps+=8;
r0=LD(u32,4,(0u+r5),5551261u);
r0=LD(u32,4,(180u+r0),5551264u);
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5551274u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5551279u);r4=p;}
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5551284u,5551282u);r4=p;pc=t;goto out;}
L54b4b4:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5551284u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5551286u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5551300u,5551295u);r4=p;pc=t;goto out;}
L54b4c4:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5551300u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,5551302u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5551316u,5551311u);r4=p;pc=t;goto out;}
L54b4d4:steps+=1;
ST(u8,1,(23u+r4),0u,5551316u);
L54b4d9:steps+=4;
r0=LD(u32,4,(20u+r7),5551321u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5551127u;goto out_flags;}goto L54b417;}
L54b4e7:steps+=2;
{u32 x=LD(u32,4,(52u+r4),5551335u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54b4fb;
L54b4ee:steps+=3;
r1=LD(u32,4,(32u+r4),5551342u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5551346u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5551352u,5551347u);r4=p;pc=t;goto out;}
L54b4f8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54b4fb:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L54b4fd:steps+=5;
{u32 x=LD(u32,4,(80u+r4),5551357u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,5551362u);
ST(u32,4,(48u+r4),r6,5551370u);
ST(u8,1,(32u+r4),0u,5551374u);
if(cf)goto L54b522;
L54b515:steps+=3;
r2=LD(u32,4,(60u+r4),5551381u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5551385u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5551391u,5551386u);r4=p;pc=t;goto out;}
L54b51f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54b522:steps+=10;
r1=LD(u32,4,(88u+r4),5551394u);
ST(u32,4,(0u+X->fs),r1,5551398u);
{u32 x=LD(u32,4,r4,5551405u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5551406u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5551407u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5551408u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5551409u);r4+=4;r3=x;}
r1=LD(u32,4,(64u+r4),5551410u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5551421u,5551416u);r4=p;pc=t;goto out;}
L54b53d:steps+=2;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5551424u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54b550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5551440u:goto L54b550;
case 5551521u:goto L54b5a1;
case 5551534u:goto L54b5ae;
case 5551539u:goto L54b5b3;
case 5551542u:goto L54b5b6;
case 5551557u:goto L54b5c5;
case 5551569u:goto L54b5d1;
case 5551579u:goto L54b5db;
case 5551582u:goto L54b5de;
case 5551610u:goto L54b5fa;
case 5551615u:goto L54b5ff;
case 5551664u:goto L54b630;
case 5551671u:goto L54b637;
case 5551690u:goto L54b64a;
case 5551698u:goto L54b652;
case 5551703u:goto L54b657;
case 5551706u:goto L54b65a;
case 5551725u:goto L54b66d;
case 5551741u:goto L54b67d;
case 5551751u:goto L54b687;
case 5551754u:goto L54b68a;
case 5551758u:goto L54b68e;
case 5551777u:goto L54b6a1;
case 5551796u:goto L54b6b4;
case 5551804u:goto L54b6bc;
case 5551815u:goto L54b6c7;
case 5551837u:goto L54b6dd;
case 5551847u:goto L54b6e7;
case 5551862u:goto L54b6f6;
case 5551881u:goto L54b709;
case 5551886u:goto L54b70e;
case 5551896u:goto L54b718;
case 5551901u:goto L54b71d;
case 5551904u:goto L54b720;
case 5551918u:goto L54b72e;
case 5551926u:goto L54b736;
case 5551931u:goto L54b73b;
case 5551934u:goto L54b73e;
case 5551941u:goto L54b745;
case 5551950u:goto L54b74e;
case 5551959u:goto L54b757;
case 5551970u:goto L54b762;
case 5551986u:goto L54b772;
case 5551990u:goto L54b776;
case 5552011u:goto L54b78b;
case 5552019u:goto L54b793;
case 5552024u:goto L54b798;
case 5552033u:goto L54b7a1;
case 5552038u:goto L54b7a6;
case 5552061u:goto L54b7bd;
case 5552063u:goto L54b7bf;
case 5552096u:goto L54b7e0;
default:goto out_flags;}
L54b550:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5551440u);r4=p;}
{u32 x=7845766u,p=r4-4;ST(u32,4,p,x,5551442u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5551447u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5551453u);r4=p;}
{u32 x=r4,y=(448u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5551460u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(440u+r4),r0,5551467u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5551474u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5551475u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5551476u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5551477u);r4=p;}
r0=LD(u32,4,(8474856u),5551478u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5551485u);r4=p;}
r0=(468u+r4);
ST(u32,4,(0u+X->fs),r0,5551493u);
r5=LD(u32,4,(484u+r4),5551499u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5551506u);r4=p;}
r7=8105904u;
r6=(48u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5551521u,5551516u);r4=p;pc=t;goto out;}
L54b5a1:steps+=4;
r3=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),5551529u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54b5b3;
L54b5ae:steps+=2;
r0=LD(u32,4,(4u+r0),5551534u);
goto L54b5b6;
L54b5b3:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L54b5b6:steps+=4;
r1=(140u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5551549u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5551550u);r4=p;}
{u32 t=LD(u32,4,(7962844u),5551551u),p=r4-4;ST(u32,4,p,5551557u,5551551u);r4=p;pc=t;goto out;}
L54b5c5:steps+=4;
{u32 x=LD(u32,4,(68u+r4),5551557u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
ST(u32,4,(32u+r4),r7,5551563u);
if(cf)goto L54b5de;
L54b5d1:steps+=3;
r2=LD(u32,4,(48u+r4),5551569u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5551573u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5551579u,5551574u);r4=p;pc=t;goto out;}
L54b5db:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54b5de:steps+=6;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),15u,5551587u);
ST(u32,4,(64u+r4),r6,5551595u);
ST(u8,1,(48u+r4),0u,5551599u);
if(zf)goto L54b772;
L54b5fa:steps+=1;
{u32 t=5614192u,p=r4-4;ST(u32,4,p,5551615u,5551610u);r4=p;pc=t;goto out;}
L54b5ff:steps+=11;
ST(u32,4,(24u+r4),r0,5551615u);
ST(u8,1,(17u+r0),1u,5551619u);
r0=LD(u32,4,(24u+r4),5551623u);
ST(u32,4,(4u+r0),r0,5551627u);
r0=LD(u32,4,(24u+r4),5551630u);
ST(u32,4,(0u+r0),r0,5551634u);
r0=LD(u32,4,(24u+r4),5551636u);
ST(u32,4,(8u+r0),r0,5551640u);
ST(u32,4,(28u+r4),r6,5551643u);
ST(u32,4,(476u+r4),r6,5551647u);
goto L54b637;
L54b630:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=16u;
L54b637:steps+=5;
ST(u32,4,(40u+r4),r6,5551671u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5551675u);r4=p;}
r7=8105912u;
r6=(76u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5551690u,5551685u);r4=p;pc=t;goto out;}
L54b64a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),5551693u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54b657;
L54b652:steps+=2;
r0=LD(u32,4,(4u+r0),5551698u);
goto L54b65a;
L54b657:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L54b65a:steps+=6;
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5551710u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5551711u);r4=p;}
r2=(192u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5551719u);r4=p;}
{u32 t=7573500u,p=r4-4;ST(u32,4,p,5551725u,5551720u);r4=p;pc=t;goto out;}
L54b66d:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,(96u+r4),5551734u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54b68a;
L54b67d:steps+=3;
r0=LD(u32,4,(76u+r4),5551741u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5551745u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5551751u,5551746u);r4=p;pc=t;goto out;}
L54b687:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54b68a:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54b6a1;
L54b68e:steps+=6;
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5551762u);r4=p;}
r2=(104u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5551767u);r4=p;}
r3=(28u+r4);
{u32 t=5574816u,p=r4-4;ST(u32,4,p,5551777u,5551772u);r4=p;pc=t;goto out;}
L54b6a1:steps+=5;
r1=LD(u32,4,(32u+r4),5551777u);
r0=(140u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5551788u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5551789u);r4=p;}
{u32 t=LD(u32,4,(7962960u),5551790u),p=r4-4;ST(u32,4,p,5551796u,5551790u);r4=p;pc=t;goto out;}
L54b6b4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5551664u;goto out_flags;}goto L54b630;}
L54b6bc:steps+=3;
r2=LD(u32,4,(32u+r4),5551804u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5551808u);r4=p;}
{u32 t=LD(u32,4,(7962956u),5551809u),p=r4-4;ST(u32,4,p,5551815u,5551809u);r4=p;pc=t;goto out;}
L54b6c7:steps+=6;
r1=LD(u32,4,(488u+r4),5551815u);
r0=LD(u32,4,(24u+r4),5551822u);
r3=LD(u32,4,(0u+r0),5551826u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(28u+r4),5551831u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L54b757;
L54b6dd:steps+=2;
{u32 x=LD(u8,1,(492u+r4),5551837u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54b757;
L54b6e7:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5551847u);r4=p;}
r7=8105912u;
r6=(116u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5551862u,5551857u);r4=p;pc=t;goto out;}
L54b6f6:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
ST(u8,1,(476u+r4),1u,5551867u);
{u32 x=r3,y=(LD(u32,4,(24u+r4),5551875u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54b70e;
L54b709:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5551886u,5551881u);r4=p;pc=t;goto out;}
L54b70e:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(24u+r6),5551891u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54b71d;
L54b718:steps+=2;
r6=LD(u32,4,(4u+r6),5551896u);
goto L54b720;
L54b71d:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L54b720:steps+=5;
r2=LD(u32,4,(12u+r3),5551904u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5551907u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5551908u);r4=p;}
r6=(80u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5551918u,5551913u);r4=p;pc=t;goto out;}
L54b72e:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),5551921u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54b73b;
L54b736:steps+=2;
r0=LD(u32,4,(4u+r0),5551926u);
goto L54b73e;
L54b73b:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L54b73e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5551934u);r4=p;}
{u32 t=LD(u32,4,(7962964u),5551935u),p=r4-4;ST(u32,4,p,5551941u,5551935u);r4=p;pc=t;goto out;}
L54b745:steps+=2;
r1=(72u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5551950u,5551945u);r4=p;pc=t;goto out;}
L54b74e:steps+=2;
r1=(112u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5551959u,5551954u);r4=p;pc=t;goto out;}
L54b757:steps+=3;
{u32 x=LD(u32,4,(28u+r4),5551959u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(20u+r4);
if(!zf)goto L54b776;
L54b762:steps+=2;
ST(u32,4,(476u+r4),4294967295u,5551970u);
{u32 t=5552112u,p=r4-4;ST(u32,4,p,5551986u,5551981u);r4=p;pc=t;goto out;}
L54b772:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L54b7bf;
L54b776:steps+=5;
ST(u32,4,(32u+r4),r0,5551990u);
r0=LD(u32,4,(24u+r4),5551994u);
r6=(32u+r4);
ST(u32,4,(36u+r4),r0,5552002u);
{u32 t=5599792u,p=r4-4;ST(u32,4,p,5552011u,5552006u);r4=p;pc=t;goto out;}
L54b78b:steps+=3;
r6=LD(u32,4,(32u+r4),5552011u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54b798;
L54b793:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5552024u,5552019u);r4=p;pc=t;goto out;}
L54b798:steps+=3;
r7=LD(u32,4,(36u+r4),5552024u);
{u32 x=r7,y=(LD(u32,4,(4u+r6),5552028u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54b7a6;
L54b7a1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5552038u,5552033u);r4=p;pc=t;goto out;}
L54b7a6:steps+=4;
r6=LD(u32,4,(12u+r7),5552038u);
r0=(20u+r4);
ST(u32,4,(476u+r4),4294967295u,5552045u);
{u32 t=5552112u,p=r4-4;ST(u32,4,p,5552061u,5552056u);r4=p;pc=t;goto out;}
L54b7bd:steps+=1;
r0=r6;
L54b7bf:steps+=10;
r1=LD(u32,4,(468u+r4),5552063u);
ST(u32,4,(0u+X->fs),r1,5552070u);
{u32 x=LD(u32,4,r4,5552077u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5552078u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5552079u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5552080u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5552081u);r4+=4;r3=x;}
r1=LD(u32,4,(440u+r4),5552082u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5552096u,5552091u);r4=p;pc=t;goto out;}
L54b7e0:steps+=2;
{u32 x=r4,y=(460u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5552102u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54b7f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5552112u:goto L54b7f0;
case 5552143u:goto L54b80f;
case 5552152u:goto L54b818;
default:goto out_flags;}
L54b7f0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5552112u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5552121u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5552124u);
r1=LD(u32,4,(0u+r0),5552127u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5552129u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5552130u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5552131u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5552132u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5552137u);r4=p;}
{u32 t=5599216u,p=r4-4;ST(u32,4,p,5552143u,5552138u);r4=p;pc=t;goto out;}
L54b80f:steps+=3;
r1=LD(u32,4,(4u+r7),5552143u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5552146u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5552152u,5552147u);r4=p;pc=t;goto out;}
L54b818:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5552157u);
ST(u32,4,(8u+r7),r0,5552160u);
{u32 x=LD(u32,4,r4,5552163u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5552166u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5552167u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54b830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5552176u:goto L54b830;
case 5552251u:goto L54b87b;
case 5552255u:goto L54b87f;
case 5552268u:goto L54b88c;
case 5552292u:goto L54b8a4;
case 5552312u:goto L54b8b8;
case 5552320u:goto L54b8c0;
case 5552329u:goto L54b8c9;
case 5552334u:goto L54b8ce;
case 5552337u:goto L54b8d1;
case 5552343u:goto L54b8d7;
case 5552350u:goto L54b8de;
case 5552355u:goto L54b8e3;
case 5552370u:goto L54b8f2;
case 5552395u:goto L54b90b;
case 5552419u:goto L54b923;
case 5552436u:goto L54b934;
case 5552441u:goto L54b939;
case 5552444u:goto L54b93c;
case 5552459u:goto L54b94b;
case 5552477u:goto L54b95d;
case 5552506u:goto L54b97a;
case 5552517u:goto L54b985;
case 5552527u:goto L54b98f;
case 5552530u:goto L54b992;
case 5552560u:goto L54b9b0;
case 5552570u:goto L54b9ba;
case 5552573u:goto L54b9bd;
case 5552606u:goto L54b9de;
case 5552616u:goto L54b9e8;
case 5552619u:goto L54b9eb;
case 5552657u:goto L54ba11;
case 5552667u:goto L54ba1b;
case 5552670u:goto L54ba1e;
case 5552679u:goto L54ba27;
case 5552688u:goto L54ba30;
case 5552697u:goto L54ba39;
case 5552706u:goto L54ba42;
case 5552711u:goto L54ba47;
case 5552720u:goto L54ba50;
case 5552742u:goto L54ba66;
case 5552765u:goto L54ba7d;
case 5552776u:goto L54ba88;
case 5552786u:goto L54ba92;
case 5552789u:goto L54ba95;
case 5552816u:goto L54bab0;
case 5552826u:goto L54baba;
case 5552829u:goto L54babd;
case 5552867u:goto L54bae3;
case 5552887u:goto L54baf7;
case 5552895u:goto L54baff;
case 5552904u:goto L54bb08;
case 5552909u:goto L54bb0d;
case 5552912u:goto L54bb10;
case 5552918u:goto L54bb16;
case 5552928u:goto L54bb20;
case 5552930u:goto L54bb22;
case 5552945u:goto L54bb31;
case 5552969u:goto L54bb49;
case 5552993u:goto L54bb61;
case 5553010u:goto L54bb72;
case 5553015u:goto L54bb77;
case 5553018u:goto L54bb7a;
case 5553033u:goto L54bb89;
case 5553051u:goto L54bb9b;
case 5553078u:goto L54bbb6;
case 5553085u:goto L54bbbd;
case 5553094u:goto L54bbc6;
case 5553103u:goto L54bbcf;
case 5553112u:goto L54bbd8;
case 5553150u:goto L54bbfe;
case 5553170u:goto L54bc12;
case 5553178u:goto L54bc1a;
case 5553190u:goto L54bc26;
case 5553198u:goto L54bc2e;
case 5553219u:goto L54bc43;
case 5553230u:goto L54bc4e;
case 5553239u:goto L54bc57;
case 5553248u:goto L54bc60;
case 5553257u:goto L54bc69;
case 5553266u:goto L54bc72;
case 5553275u:goto L54bc7b;
case 5553297u:goto L54bc91;
case 5553320u:goto L54bca8;
case 5553327u:goto L54bcaf;
case 5553336u:goto L54bcb8;
case 5553360u:goto L54bcd0;
case 5553372u:goto L54bcdc;
case 5553376u:goto L54bce0;
case 5553405u:goto L54bcfd;
case 5553417u:goto L54bd09;
case 5553421u:goto L54bd0d;
case 5553452u:goto L54bd2c;
case 5553464u:goto L54bd38;
case 5553468u:goto L54bd3c;
case 5553487u:goto L54bd4f;
case 5553511u:goto L54bd67;
case 5553528u:goto L54bd78;
case 5553556u:goto L54bd94;
case 5553577u:goto L54bda9;
case 5553620u:goto L54bdd4;
case 5553642u:goto L54bdea;
case 5553666u:goto L54be02;
case 5553673u:goto L54be09;
case 5553680u:goto L54be10;
case 5553692u:goto L54be1c;
case 5553704u:goto L54be28;
case 5553716u:goto L54be34;
case 5553725u:goto L54be3d;
case 5553728u:goto L54be40;
case 5553744u:goto L54be50;
case 5553760u:goto L54be60;
default:goto out_flags;}
L54b830:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5552176u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5552182u);r4=p;}
{u32 x=7867583u,p=r4-4;ST(u32,4,p,x,5552184u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5552189u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5552195u);r4=p;}
{u32 x=r4,y=(264u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5552202u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5552203u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5552204u);r4=p;}
r0=LD(u32,4,(8474856u),5552205u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5552212u);r4=p;}
r0=(280u+r4);
ST(u32,4,(0u+X->fs),r0,5552220u);
r3=r1;
r7=LD(u32,4,(8u+r5),5552228u);
r0=LD(u32,4,(20u+r7),5552231u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5552234u);r4=p;}
{u32 x=8105920u,p=r4-4;ST(u32,4,p,x,5552236u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5552241u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5552242u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5552251u,5552246u);r4=p;pc=t;goto out;}
L54b87b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54b8a4;
L54b87f:steps+=2;
ST(u8,1,(1297u+r3),1u,5552255u);
ST(u8,1,(1296u+r3),((r0>>0)&255u),5552262u);
L54b88c:steps+=9;
r1=LD(u32,4,(280u+r4),5552268u);
ST(u32,4,(0u+X->fs),r1,5552275u);
{u32 x=LD(u32,4,r4,5552282u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5552283u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5552284u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5552285u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5552288u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5552289u);r4+=12;goto out;}
L54b8a4:steps+=7;
r1=LD(u32,4,(20u+r7),5552292u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5552295u);r4=p;}
{u32 x=8105928u,p=r4-4;ST(u32,4,p,x,5552297u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5552302u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5552303u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5552312u,5552307u);r4=p;pc=t;goto out;}
L54b8b8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54bae3;
L54b8c0:steps+=3;
r0=LD(u32,4,(12u+r5),5552320u);
{u32 x=LD(u32,4,(24u+r0),5552323u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54b8ce;
L54b8c9:steps+=2;
r0=LD(u32,4,(4u+r0),5552329u);
goto L54b8d1;
L54b8ce:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L54b8d1:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5552337u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5552343u,5552338u);r4=p;pc=t;goto out;}
L54b8d7:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L54b8e3;
L54b8de:steps+=1;
r0=5u;
L54b8e3:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5552355u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5552357u);r4=p;}
r6=(1300u+r3);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5552364u);r4=p;}
{u32 t=5551440u,p=r4-4;ST(u32,4,p,5552370u,5552365u);r4=p;pc=t;goto out;}
L54b8f2:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5552376u);r4=p;}
r7=8105912u;
r6=(56u+r4);
ST(u32,4,(24u+r4),r0,5552386u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5552395u,5552390u);r4=p;pc=t;goto out;}
L54b90b:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5552398u);r4=p;}
r6=(28u+r4);
ST(u32,4,(292u+r4),0u,5552403u);
{u32 t=5690288u,p=r4-4;ST(u32,4,p,5552419u,5552414u);r4=p;pc=t;goto out;}
L54b923:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(288u+r4),1u,5552422u);
{u32 x=LD(u32,4,(24u+r0),5552430u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54b939;
L54b934:steps+=2;
r0=LD(u32,4,(4u+r0),5552436u);
goto L54b93c;
L54b939:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L54b93c:steps+=5;
r2=LD(u32,4,(20u+r4),5552444u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5552448u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5552449u);r4=p;}
r6=(116u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5552459u,5552454u);r4=p;pc=t;goto out;}
L54b94b:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5552459u);r4=p;}
r6=(92u+r4);
ST(u8,1,(300u+r4),2u,5552464u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,5552477u,5552472u);r4=p;pc=t;goto out;}
L54b95d:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5552480u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5552482u);r4=p;}
r7=(1328u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5552490u);r4=p;}
r1=r7;
ST(u8,1,(300u+r4),3u,5552493u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5552506u,5552501u);r4=p;pc=t;goto out;}
L54b97a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(104u+r4),5552511u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54b992;
L54b985:steps+=3;
r0=LD(u32,4,(84u+r4),5552517u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5552521u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5552527u,5552522u);r4=p;pc=t;goto out;}
L54b98f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54b992:steps+=5;
{u32 x=LD(u32,4,(132u+r4),5552530u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),15u,5552537u);
ST(u32,4,(100u+r4),0u,5552545u);
ST(u8,1,(84u+r4),0u,5552553u);
if(cf)goto L54b9bd;
L54b9b0:steps+=3;
r1=LD(u32,4,(112u+r4),5552560u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5552564u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5552570u,5552565u);r4=p;pc=t;goto out;}
L54b9ba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54b9bd:steps+=5;
{u32 x=LD(u32,4,(48u+r4),5552573u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(132u+r4),15u,5552577u);
ST(u32,4,(128u+r4),0u,5552588u);
ST(u8,1,(112u+r4),0u,5552599u);
if(cf)goto L54b9eb;
L54b9de:steps+=3;
r2=LD(u32,4,(28u+r4),5552606u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5552610u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5552616u,5552611u);r4=p;pc=t;goto out;}
L54b9e8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54b9eb:steps+=6;
ST(u32,4,(288u+r4),4294967295u,5552619u);
{u32 x=LD(u32,4,(76u+r4),5552630u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,5552634u);
ST(u32,4,(44u+r4),0u,5552642u);
ST(u8,1,(28u+r4),0u,5552650u);
if(cf)goto L54ba1e;
L54ba11:steps+=3;
r0=LD(u32,4,(56u+r4),5552657u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5552661u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5552667u,5552662u);r4=p;pc=t;goto out;}
L54ba1b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54ba1e:steps+=2;
{u32 x=LD(u32,4,(1348u+r3),5552670u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54ba47;
L54ba27:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5552679u);r4=p;}
r1=r7;
{u32 t=4214208u,p=r4-4;ST(u32,4,p,5552688u,5552683u);r4=p;pc=t;goto out;}
L54ba30:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5552688u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54babd;
L54ba39:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5552697u);r4=p;}
r1=r7;
{u32 t=4214208u,p=r4-4;ST(u32,4,p,5552706u,5552701u);r4=p;pc=t;goto out;}
L54ba42:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5552706u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54babd;
L54ba47:steps+=2;
r6=(52u+r4);
{u32 t=5687968u,p=r4-4;ST(u32,4,p,5552720u,5552715u);r4=p;pc=t;goto out;}
L54ba50:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5552720u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5552721u);r4=p;}
r6=(32u+r4);
ST(u32,4,(296u+r4),4u,5552726u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5552742u,5552737u);r4=p;pc=t;goto out;}
L54ba66:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5552745u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5552747u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5552749u);r4=p;}
r1=r7;
ST(u8,1,(300u+r4),5u,5552752u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5552765u,5552760u);r4=p;pc=t;goto out;}
L54ba7d:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),5552770u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54ba95;
L54ba88:steps+=3;
r1=LD(u32,4,(28u+r4),5552776u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5552780u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5552786u,5552781u);r4=p;pc=t;goto out;}
L54ba92:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54ba95:steps+=5;
{u32 x=LD(u32,4,(76u+r4),5552789u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,5552793u);
ST(u32,4,(44u+r4),0u,5552801u);
ST(u8,1,(28u+r4),0u,5552809u);
if(cf)goto L54babd;
L54bab0:steps+=3;
r2=LD(u32,4,(56u+r4),5552816u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5552820u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5552826u,5552821u);r4=p;pc=t;goto out;}
L54baba:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54babd:steps+=11;
ST(u8,1,(1296u+r3),1u,5552829u);
ST(u8,1,(1297u+r3),0u,5552836u);
r1=LD(u32,4,(280u+r4),5552843u);
ST(u32,4,(0u+X->fs),r1,5552850u);
{u32 x=LD(u32,4,r4,5552857u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5552858u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5552859u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5552860u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5552863u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5552864u);r4+=12;goto out;}
L54bae3:steps+=7;
r0=LD(u32,4,(20u+r7),5552867u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5552870u);r4=p;}
{u32 x=8105936u,p=r4-4;ST(u32,4,p,x,5552872u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5552877u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5552878u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5552887u,5552882u);r4=p;pc=t;goto out;}
L54baf7:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54bbfe;
L54baff:steps+=3;
r0=LD(u32,4,(12u+r5),5552895u);
{u32 x=LD(u32,4,(24u+r0),5552898u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54bb0d;
L54bb08:steps+=2;
r0=LD(u32,4,(4u+r0),5552904u);
goto L54bb10;
L54bb0d:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L54bb10:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5552912u);r4=p;}
{u32 t=7557029u,p=r4-4;ST(u32,4,p,5552918u,5552913u);r4=p;pc=t;goto out;}
L54bb16:steps+=4;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!sf)goto L54bb22;
L54bb20:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L54bb22:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5552930u);r4=p;}
r7=(1300u+r3);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5552938u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5552939u);r4=p;}
{u32 t=5551440u,p=r4-4;ST(u32,4,p,5552945u,5552940u);r4=p;pc=t;goto out;}
L54bb31:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5552950u);r4=p;}
r7=8105912u;
r6=(84u+r4);
ST(u32,4,(24u+r4),r0,5552960u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5552969u,5552964u);r4=p;pc=t;goto out;}
L54bb49:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5552972u);r4=p;}
r6=(112u+r4);
ST(u32,4,(292u+r4),6u,5552977u);
{u32 t=5690288u,p=r4-4;ST(u32,4,p,5552993u,5552988u);r4=p;pc=t;goto out;}
L54bb61:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(288u+r4),7u,5552996u);
{u32 x=LD(u32,4,(24u+r0),5553004u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54bb77;
L54bb72:steps+=2;
r0=LD(u32,4,(4u+r0),5553010u);
goto L54bb7a;
L54bb77:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L54bb7a:steps+=5;
r1=LD(u32,4,(20u+r4),5553018u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5553022u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5553023u);r4=p;}
r6=(32u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,5553033u,5553028u);r4=p;pc=t;goto out;}
L54bb89:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5553033u);r4=p;}
r6=(64u+r4);
ST(u8,1,(300u+r4),8u,5553038u);
{u32 t=5690368u,p=r4-4;ST(u32,4,p,5553051u,5553046u);r4=p;pc=t;goto out;}
L54bb9b:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5553054u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5553056u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5553058u);r4=p;}
r1=(1328u+r3);
ST(u8,1,(300u+r4),9u,5553065u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5553078u,5553073u);r4=p;pc=t;goto out;}
L54bbb6:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5553085u,5553080u);r4=p;pc=t;goto out;}
L54bbbd:steps+=2;
r1=(24u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5553094u,5553089u);r4=p;pc=t;goto out;}
L54bbc6:steps+=2;
r1=(108u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5553103u,5553098u);r4=p;pc=t;goto out;}
L54bbcf:steps+=2;
r1=(80u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5553112u,5553107u);r4=p;pc=t;goto out;}
L54bbd8:steps+=11;
ST(u8,1,(1296u+r3),0u,5553112u);
ST(u8,1,(1297u+r3),1u,5553119u);
r1=LD(u32,4,(280u+r4),5553126u);
ST(u32,4,(0u+X->fs),r1,5553133u);
{u32 x=LD(u32,4,r4,5553140u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5553141u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5553142u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5553143u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5553146u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5553147u);r4+=12;goto out;}
L54bbfe:steps+=7;
r2=LD(u32,4,(20u+r7),5553150u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5553153u);r4=p;}
{u32 x=8105948u,p=r4-4;ST(u32,4,p,x,5553155u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5553160u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5553161u);r4=p;}
r1=r7;
{u32 t=4216400u,p=r4-4;ST(u32,4,p,5553170u,5553165u);r4=p;pc=t;goto out;}
L54bc12:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5552829u;goto out_flags;}goto L54babd;}
L54bc1a:steps+=3;
r6=8105956u;
r1=r7;
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5553190u,5553185u);r4=p;pc=t;goto out;}
L54bc26:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54bcd0;
L54bc2e:steps+=7;
r0=LD(u32,4,(12u+r5),5553198u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5553201u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5553203u);r4=p;}
r7=(1328u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5553211u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5553219u,5553214u);r4=p;pc=t;goto out;}
L54bc43:steps+=3;
r3=LD(u32,4,(1348u+r3),5553219u);
{u32 x=r3,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54bc72;
L54bc4e:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5553230u);r4=p;}
r1=r7;
{u32 t=4214208u,p=r4-4;ST(u32,4,p,5553239u,5553234u);r4=p;pc=t;goto out;}
L54bc57:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5553239u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5552268u;goto out_flags;}goto L54b88c;}
L54bc60:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5553248u);r4=p;}
r1=r7;
{u32 t=4214208u,p=r4-4;ST(u32,4,p,5553257u,5553252u);r4=p;pc=t;goto out;}
L54bc69:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5553257u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5552268u;goto out_flags;}goto L54b88c;}
L54bc72:steps+=2;
r6=(24u+r4);
{u32 t=5687968u,p=r4-4;ST(u32,4,p,5553275u,5553270u);r4=p;pc=t;goto out;}
L54bc7b:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5553275u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5553276u);r4=p;}
r6=(60u+r4);
ST(u32,4,(296u+r4),10u,5553281u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5553297u,5553292u);r4=p;pc=t;goto out;}
L54bc91:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5553300u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5553302u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5553304u);r4=p;}
r1=r7;
ST(u8,1,(300u+r4),11u,5553307u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5553320u,5553315u);r4=p;pc=t;goto out;}
L54bca8:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5553327u,5553322u);r4=p;pc=t;goto out;}
L54bcaf:steps+=2;
r1=(24u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5553336u,5553331u);r4=p;pc=t;goto out;}
L54bcb8:steps+=9;
r1=LD(u32,4,(280u+r4),5553336u);
ST(u32,4,(0u+X->fs),r1,5553343u);
{u32 x=LD(u32,4,r4,5553350u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5553351u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5553352u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5553353u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5553356u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5553357u);r4+=12;goto out;}
L54bcd0:steps+=3;
r6=8105968u;
r1=r7;
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5553372u,5553367u);r4=p;pc=t;goto out;}
L54bcdc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54bcfd;
L54bce0:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),33u,5553378u);
r1=LD(u32,4,(280u+r4),5553381u);
ST(u32,4,(0u+X->fs),r1,5553388u);
{u32 x=LD(u32,4,r4,5553395u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5553396u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5553397u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5553398u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5553401u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5553402u);r4+=12;goto out;}
L54bcfd:steps+=3;
r6=8105976u;
r1=r7;
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5553417u,5553412u);r4=p;pc=t;goto out;}
L54bd09:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54bd2c;
L54bd0d:steps+=10;
ST(u8,1,(856u+r3),1u,5553421u);
r1=LD(u32,4,(280u+r4),5553428u);
ST(u32,4,(0u+X->fs),r1,5553435u);
{u32 x=LD(u32,4,r4,5553442u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5553443u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5553444u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5553445u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5553448u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5553449u);r4+=12;goto out;}
L54bd2c:steps+=3;
r6=8105992u;
r1=r7;
{u32 t=4350848u,p=r4-4;ST(u32,4,p,5553464u,5553459u);r4=p;pc=t;goto out;}
L54bd38:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54bd67;
L54bd3c:steps+=6;
r1=LD(u32,4,(12u+r5),5553468u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5553471u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5553473u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5553475u);r4=p;}
r1=(152u+r3);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5553487u,5553482u);r4=p;pc=t;goto out;}
L54bd4f:steps+=9;
r1=LD(u32,4,(280u+r4),5553487u);
ST(u32,4,(0u+X->fs),r1,5553494u);
{u32 x=LD(u32,4,r4,5553501u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5553502u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5553503u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5553504u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5553507u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5553508u);r4+=12;goto out;}
L54bd67:steps+=3;
{u32 x=8106004u,p=r4-4;ST(u32,4,p,x,5553511u);r4=p;}
r1=(140u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5553528u,5553523u);r4=p;pc=t;goto out;}
L54bd78:steps+=4;
{u32 x=8106040u,p=r4-4;ST(u32,4,p,x,5553528u);r4=p;}
r1=(168u+r4);
ST(u32,4,(292u+r4),12u,5553540u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5553556u,5553551u);r4=p;pc=t;goto out;}
L54bd94:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5553556u);r4=p;}
r6=(252u+r4);
ST(u8,1,(292u+r4),13u,5553564u);
{u32 t=5690288u,p=r4-4;ST(u32,4,p,5553577u,5553572u);r4=p;pc=t;goto out;}
L54bda9:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
r2=(136u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5553589u);r4=p;}
r0=(168u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5553597u);r4=p;}
r7=(228u+r4);
r0=r3;
ST(u8,1,(296u+r4),14u,5553607u);
{u32 t=5549504u,p=r4-4;ST(u32,4,p,5553620u,5553615u);r4=p;pc=t;goto out;}
L54bdd4:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5553620u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5553621u);r4=p;}
r6=(200u+r4);
ST(u8,1,(296u+r4),15u,5553629u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5553642u,5553637u);r4=p;pc=t;goto out;}
L54bdea:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(288u+r4),16u,5553645u);
r2=LD(u32,4,(0u+r3),5553653u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5553655u);r4=p;}
r0=LD(u32,4,(128u+r2),5553656u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5553666u,5553664u);r4=p;pc=t;goto out;}
L54be02:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5553673u,5553668u);r4=p;pc=t;goto out;}
L54be09:steps+=2;
r1=r7;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5553680u,5553675u);r4=p;pc=t;goto out;}
L54be10:steps+=2;
r1=(248u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5553692u,5553687u);r4=p;pc=t;goto out;}
L54be1c:steps+=2;
r1=(164u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5553704u,5553699u);r4=p;pc=t;goto out;}
L54be28:steps+=2;
r1=(136u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5553716u,5553711u);r4=p;pc=t;goto out;}
L54be34:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5553716u);r4=p;}
r7=r3;
{u32 t=5519760u,p=r4-4;ST(u32,4,p,5553725u,5553720u);r4=p;pc=t;goto out;}
L54be3d:steps+=1;
X->fpc=5553725u;X->fault=2;goto fault;
L54be40:steps+=1;
{pc=LD(u32,4,r4,5553728u);r4+=4;goto out;}
L54be50:steps+=1;
{pc=LD(u32,4,r4,5553744u);r4+=4;goto out;}
L54be60:steps+=1;
{pc=LD(u32,4,r4,5553760u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54be70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5553776u:goto L54be70;
default:goto out_flags;}
L54be70:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5553778u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54be80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5553792u:goto L54be80;
case 5553838u:goto L54beae;
case 5553845u:goto L54beb5;
case 5553856u:goto L54bec0;
case 5553861u:goto L54bec5;
case 5553881u:goto L54bed9;
case 5553890u:goto L54bee2;
case 5553897u:goto L54bee9;
case 5553916u:goto L54befc;
case 5553922u:goto L54bf02;
case 5553942u:goto L54bf16;
case 5553949u:goto L54bf1d;
case 5553968u:goto L54bf30;
case 5553981u:goto L54bf3d;
case 5554001u:goto L54bf51;
case 5554032u:goto L54bf70;
case 5554048u:goto L54bf80;
default:goto out_flags;}
L54be80:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5553792u);r4=p;}
{u32 x=7845702u,p=r4-4;ST(u32,4,p,x,5553794u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5553799u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5553805u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5553806u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5553807u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5553808u);r4=p;}
r0=LD(u32,4,(8474856u),5553809u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5553816u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,5553821u);
r7=r1;
{u32 x=LD(u8,1,(240u+r7),5553829u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54bed9;
L54beae:steps+=2;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5553838u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5553845u,5553840u);r4=p;pc=t;goto out;}
L54beb5:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54bf51;
L54bec0:steps+=1;
{u32 t=5885952u,p=r4-4;ST(u32,4,p,5553861u,5553856u);r4=p;pc=t;goto out;}
L54bec5:steps+=7;
r1=LD(u32,4,(16u+r4),5553861u);
ST(u32,4,(0u+X->fs),r1,5553865u);
{u32 x=LD(u32,4,r4,5553872u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5553873u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5553874u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5553878u);r4+=8;goto out;}
L54bed9:steps+=2;
{u32 x=LD(u8,1,(241u+r7),5553881u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54bf16;
L54bee2:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5553890u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5553897u,5553892u);r4=p;pc=t;goto out;}
L54bee9:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,5553900u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,5553906u);
if(zf)goto L54bf51;
L54befc:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5553916u);r4=p;}
{u32 t=5880368u,p=r4-4;ST(u32,4,p,5553922u,5553917u);r4=p;pc=t;goto out;}
L54bf02:steps+=7;
r1=LD(u32,4,(16u+r4),5553922u);
ST(u32,4,(0u+X->fs),r1,5553926u);
{u32 x=LD(u32,4,r4,5553933u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5553934u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5553935u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5553939u);r4+=8;goto out;}
L54bf16:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5553942u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5553949u,5553944u);r4=p;pc=t;goto out;}
L54bf1d:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,5553952u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),1u,5553958u);
if(zf)goto L54bf51;
L54bf30:steps+=3;
r7=LD(u32,4,(852u+r7),5553968u);
r6=r0;
{u32 t=5874480u,p=r4-4;ST(u32,4,p,5553981u,5553976u);r4=p;pc=t;goto out;}
L54bf3d:steps+=7;
r1=LD(u32,4,(16u+r4),5553981u);
ST(u32,4,(0u+X->fs),r1,5553985u);
{u32 x=LD(u32,4,r4,5553992u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5553993u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5553994u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5553998u);r4+=8;goto out;}
L54bf51:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),5554003u);
ST(u32,4,(0u+X->fs),r1,5554007u);
{u32 x=LD(u32,4,r4,5554014u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5554015u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5554016u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5554020u);r4+=8;goto out;}
L54bf70:steps+=1;
{pc=LD(u32,4,r4,5554032u);r4+=4;goto out;}
L54bf80:steps+=1;
{pc=LD(u32,4,r4,5554048u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54bf90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5554064u:goto L54bf90;
case 5554140u:goto L54bfdc;
case 5554159u:goto L54bfef;
case 5554173u:goto L54bffd;
case 5554185u:goto L54c009;
case 5554197u:goto L54c015;
case 5554206u:goto L54c01e;
case 5554211u:goto L54c023;
case 5554219u:goto L54c02b;
case 5554233u:goto L54c039;
case 5554239u:goto L54c03f;
case 5554246u:goto L54c046;
case 5554260u:goto L54c054;
case 5554271u:goto L54c05f;
case 5554289u:goto L54c071;
case 5554306u:goto L54c082;
case 5554330u:goto L54c09a;
case 5554353u:goto L54c0b1;
case 5554385u:goto L54c0d1;
case 5554406u:goto L54c0e6;
case 5554434u:goto L54c102;
case 5554449u:goto L54c111;
case 5554461u:goto L54c11d;
case 5554470u:goto L54c126;
case 5554479u:goto L54c12f;
case 5554496u:goto L54c140;
case 5554511u:goto L54c14f;
case 5554529u:goto L54c161;
case 5554544u:goto L54c170;
case 5554555u:goto L54c17b;
case 5554570u:goto L54c18a;
case 5554575u:goto L54c18f;
case 5554584u:goto L54c198;
case 5554589u:goto L54c19d;
case 5554601u:goto L54c1a9;
case 5554629u:goto L54c1c5;
case 5554652u:goto L54c1dc;
case 5554659u:goto L54c1e3;
case 5554671u:goto L54c1ef;
case 5554682u:goto L54c1fa;
case 5554705u:goto L54c211;
case 5554709u:goto L54c215;
case 5554711u:goto L54c217;
case 5554720u:goto L54c220;
case 5554732u:goto L54c22c;
case 5554739u:goto L54c233;
case 5554743u:goto L54c237;
case 5554750u:goto L54c23e;
case 5554758u:goto L54c246;
case 5554765u:goto L54c24d;
case 5554770u:goto L54c252;
case 5554783u:goto L54c25f;
case 5554791u:goto L54c267;
case 5554797u:goto L54c26d;
case 5554810u:goto L54c27a;
case 5554814u:goto L54c27e;
case 5554822u:goto L54c286;
case 5554830u:goto L54c28e;
case 5554836u:goto L54c294;
case 5554842u:goto L54c29a;
case 5554845u:goto L54c29d;
case 5554859u:goto L54c2ab;
case 5554880u:goto L54c2c0;
case 5554900u:goto L54c2d4;
case 5554920u:goto L54c2e8;
case 5554949u:goto L54c305;
case 5554957u:goto L54c30d;
case 5554962u:goto L54c312;
case 5554965u:goto L54c315;
case 5554972u:goto L54c31c;
case 5554991u:goto L54c32f;
case 5555014u:goto L54c346;
case 5555031u:goto L54c357;
case 5555060u:goto L54c374;
case 5555069u:goto L54c37d;
case 5555074u:goto L54c382;
case 5555077u:goto L54c385;
case 5555089u:goto L54c391;
case 5555104u:goto L54c3a0;
case 5555127u:goto L54c3b7;
case 5555133u:goto L54c3bd;
case 5555140u:goto L54c3c4;
case 5555152u:goto L54c3d0;
case 5555160u:goto L54c3d8;
case 5555170u:goto L54c3e2;
case 5555179u:goto L54c3eb;
case 5555231u:goto L54c41f;
case 5555235u:goto L54c423;
case 5555261u:goto L54c43d;
case 5555269u:goto L54c445;
case 5555292u:goto L54c45c;
case 5555294u:goto L54c45e;
case 5555300u:goto L54c464;
case 5555308u:goto L54c46c;
case 5555334u:goto L54c486;
case 5555364u:goto L54c4a4;
case 5555411u:goto L54c4d3;
case 5555473u:goto L54c511;
case 5555518u:goto L54c53e;
case 5555583u:goto L54c57f;
case 5555673u:goto L54c5d9;
case 5555676u:goto L54c5dc;
case 5555682u:goto L54c5e2;
case 5555687u:goto L54c5e7;
case 5555690u:goto L54c5ea;
case 5555718u:goto L54c606;
case 5555734u:goto L54c616;
case 5555766u:goto L54c636;
case 5555799u:goto L54c657;
case 5555814u:goto L54c666;
case 5555877u:goto L54c6a5;
case 5555886u:goto L54c6ae;
case 5555895u:goto L54c6b7;
case 5555905u:goto L54c6c1;
case 5555913u:goto L54c6c9;
case 5555917u:goto L54c6cd;
case 5555925u:goto L54c6d5;
case 5555939u:goto L54c6e3;
case 5555952u:goto L54c6f0;
case 5555964u:goto L54c6fc;
case 5555981u:goto L54c70d;
case 5556003u:goto L54c723;
case 5556018u:goto L54c732;
case 5556023u:goto L54c737;
case 5556028u:goto L54c73c;
case 5556064u:goto L54c760;
case 5556069u:goto L54c765;
case 5556091u:goto L54c77b;
case 5556107u:goto L54c78b;
case 5556111u:goto L54c78f;
case 5556125u:goto L54c79d;
case 5556134u:goto L54c7a6;
case 5556143u:goto L54c7af;
case 5556150u:goto L54c7b6;
case 5556168u:goto L54c7c8;
case 5556179u:goto L54c7d3;
case 5556190u:goto L54c7de;
case 5556198u:goto L54c7e6;
case 5556208u:goto L54c7f0;
case 5556230u:goto L54c806;
case 5556239u:goto L54c80f;
case 5556245u:goto L54c815;
case 5556260u:goto L54c824;
case 5556262u:goto L54c826;
case 5556264u:goto L54c828;
case 5556281u:goto L54c839;
case 5556305u:goto L54c851;
case 5556321u:goto L54c861;
case 5556351u:goto L54c87f;
case 5556358u:goto L54c886;
case 5556362u:goto L54c88a;
case 5556371u:goto L54c893;
case 5556380u:goto L54c89c;
case 5556397u:goto L54c8ad;
case 5556425u:goto L54c8c9;
case 5556463u:goto L54c8ef;
case 5556477u:goto L54c8fd;
case 5556487u:goto L54c907;
case 5556499u:goto L54c913;
case 5556511u:goto L54c91f;
case 5556518u:goto L54c926;
case 5556550u:goto L54c946;
case 5556554u:goto L54c94a;
case 5556600u:goto L54c978;
case 5556648u:goto L54c9a8;
case 5556685u:goto L54c9cd;
case 5556728u:goto L54c9f8;
case 5556763u:goto L54ca1b;
case 5556797u:goto L54ca3d;
case 5556807u:goto L54ca47;
case 5556812u:goto L54ca4c;
case 5556815u:goto L54ca4f;
case 5556820u:goto L54ca54;
case 5556825u:goto L54ca59;
case 5556828u:goto L54ca5c;
case 5556840u:goto L54ca68;
case 5556849u:goto L54ca71;
case 5556862u:goto L54ca7e;
case 5556865u:goto L54ca81;
case 5556897u:goto L54caa1;
case 5556907u:goto L54caab;
case 5556910u:goto L54caae;
case 5556933u:goto L54cac5;
case 5556943u:goto L54cacf;
case 5556946u:goto L54cad2;
case 5556969u:goto L54cae9;
case 5556979u:goto L54caf3;
case 5556982u:goto L54caf6;
case 5557008u:goto L54cb10;
case 5557021u:goto L54cb1d;
case 5557024u:goto L54cb20;
case 5557059u:goto L54cb43;
case 5557072u:goto L54cb50;
case 5557075u:goto L54cb53;
case 5557083u:goto L54cb5b;
default:goto out_flags;}
L54bf90:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5554064u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5554070u);r4=p;}
{u32 x=7867349u,p=r4-4;ST(u32,4,p,x,5554072u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5554077u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5554083u);r4=p;}
{u32 x=r4,y=(616u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5554090u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(560u+r4),r0,5554097u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5554104u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5554105u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5554106u);r4=p;}
r0=LD(u32,4,(8474856u),5554107u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5554114u);r4=p;}
r0=(632u+r4);
ST(u32,4,(0u+X->fs),r0,5554122u);
r6=r1;
ST(u32,4,(28u+r4),r6,5554130u);
{u32 t=LD(u32,4,(7962776u),5554134u),p=r4-4;ST(u32,4,p,5554140u,5554134u);r4=p;pc=t;goto out;}
L54bfdc:steps+=3;
{u32 x=LD(u8,1,(833u+r6),5554140u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(828u+r6),r0,5554147u);
if(!zf)goto L54c926;
L54bfef:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(8546728u),5554161u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54c94a;
L54bffd:steps+=2;
{u32 x=LD(u32,4,(8546732u),5554173u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54c94a;
L54c009:steps+=4;
r0=LD(u32,4,(0u+r6),5554185u);
r2=LD(u32,4,(372u+r0),5554187u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5554197u,5554195u);r4=p;pc=t;goto out;}
L54c015:steps+=4;
r0=LD(u32,4,(0u+r6),5554197u);
r2=LD(u32,4,(96u+r0),5554199u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5554206u,5554204u);r4=p;pc=t;goto out;}
L54c01e:steps+=1;
{u32 t=5687792u,p=r4-4;ST(u32,4,p,5554211u,5554206u);r4=p;pc=t;goto out;}
L54c023:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54c217;
L54c02b:steps+=3;
r3=(24u+r4);
r0=8106236u;
{u32 t=5485056u,p=r4-4;ST(u32,4,p,5554233u,5554228u);r4=p;pc=t;goto out;}
L54c039:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54c046;
L54c03f:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5554239u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54c05f;
L54c046:steps+=3;
r3=(24u+r4);
r0=8106248u;
{u32 t=5485056u,p=r4-4;ST(u32,4,p,5554260u,5554255u);r4=p;pc=t;goto out;}
L54c054:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5554260u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54c215;
L54c05f:steps+=7;
r0=(308u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5554278u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5554279u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5554281u);r4=p;}
{u32 x=35u,p=r4-4;ST(u32,4,p,x,5554283u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5554285u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5554289u,5554287u);r4=p;pc=t;goto out;}
L54c071:steps+=4;
r1=(308u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5554296u);r4=p;}
r1=(36u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5554306u,5554301u);r4=p;pc=t;goto out;}
L54c082:steps+=4;
r7=(32u+r4);
r0=(72u+r4);
ST(u32,4,(640u+r4),5u,5554314u);
{u32 t=5695344u,p=r4-4;ST(u32,4,p,5554330u,5554325u);r4=p;pc=t;goto out;}
L54c09a:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5554330u);r4=p;}
r7=8093924u;
r6=(104u+r4);
ST(u8,1,(644u+r4),6u,5554340u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5554353u,5554348u);r4=p;pc=t;goto out;}
L54c0b1:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(640u+r4),7u,5554356u);
r3=LD(u32,4,(28u+r4),5554364u);
r2=(40u+r3);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5554371u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5554372u);r4=p;}
r6=(136u+r4);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5554385u,5554380u);r4=p;pc=t;goto out;}
L54c0d1:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5554385u);r4=p;}
r6=(292u+r4);
ST(u8,1,(652u+r4),8u,5554393u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5554406u,5554401u);r4=p;pc=t;goto out;}
L54c0e6:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(68u+r3);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5554412u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5554413u);r4=p;}
r6=(248u+r4);
ST(u8,1,(648u+r4),9u,5554421u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5554434u,5554429u);r4=p;pc=t;goto out;}
L54c102:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(280u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5554449u,5554444u);r4=p;pc=t;goto out;}
L54c111:steps+=2;
r1=(128u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5554461u,5554456u);r4=p;pc=t;goto out;}
L54c11d:steps+=2;
r1=(100u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5554470u,5554465u);r4=p;pc=t;goto out;}
L54c126:steps+=2;
r1=(72u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5554479u,5554474u);r4=p;pc=t;goto out;}
L54c12f:steps+=3;
r1=(32u+r4);
ST(u8,1,(640u+r4),15u,5554483u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5554496u,5554491u);r4=p;pc=t;goto out;}
L54c140:steps+=4;
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5554498u);r4=p;}
r6=(160u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5554511u,5554506u);r4=p;pc=t;goto out;}
L54c14f:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r0;
ST(u8,1,(640u+r4),16u,5554516u);
{u32 t=5688016u,p=r4-4;ST(u32,4,p,5554529u,5554524u);r4=p;pc=t;goto out;}
L54c161:steps+=3;
r1=r6;
ST(u8,1,(640u+r4),15u,5554531u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5554544u,5554539u);r4=p;pc=t;goto out;}
L54c170:steps+=3;
r0=LD(u32,4,(1348u+r3),5554544u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54c19d;
L54c17b:steps+=4;
r6=(1328u+r3);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5554561u);r4=p;}
r1=r6;
{u32 t=4214208u,p=r4-4;ST(u32,4,p,5554570u,5554565u);r4=p;pc=t;goto out;}
L54c18a:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5554570u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54c1ef;
L54c18f:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5554575u);r4=p;}
r1=r6;
{u32 t=4214208u,p=r4-4;ST(u32,4,p,5554584u,5554579u);r4=p;pc=t;goto out;}
L54c198:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5554584u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54c1ef;
L54c19d:steps+=2;
r6=(184u+r4);
{u32 t=5687968u,p=r4-4;ST(u32,4,p,5554601u,5554596u);r4=p;pc=t;goto out;}
L54c1a9:steps+=6;
r7=(1328u+r3);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5554607u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5554608u);r4=p;}
r6=(164u+r4);
ST(u8,1,(648u+r4),17u,5554616u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5554629u,5554624u);r4=p;pc=t;goto out;}
L54c1c5:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5554632u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5554634u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5554636u);r4=p;}
r1=r7;
ST(u8,1,(652u+r4),18u,5554639u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5554652u,5554647u);r4=p;pc=t;goto out;}
L54c1dc:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5554659u,5554654u);r4=p;pc=t;goto out;}
L54c1e3:steps+=2;
r1=(184u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5554671u,5554666u);r4=p;pc=t;goto out;}
L54c1ef:steps+=3;
r0=LD(u32,4,(24u+r4),5554671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5554675u);r4=p;}
{u32 t=LD(u32,4,(7962932u),5554676u),p=r4-4;ST(u32,4,p,5554682u,5554676u);r4=p;pc=t;goto out;}
L54c1fa:steps+=3;
r1=(240u+r4);
ST(u32,4,(640u+r4),4294967295u,5554689u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5554705u,5554700u);r4=p;pc=t;goto out;}
L54c211:steps+=1;
r6=LD(u32,4,(28u+r4),5554705u);
L54c215:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L54c217:steps+=2;
{u32 x=LD(u8,1,(242u+r6),5554711u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54c22c;
L54c220:steps+=4;
r2=LD(u32,4,(0u+r6),5554720u);
r0=LD(u32,4,(172u+r2),5554722u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5554732u,5554730u);r4=p;pc=t;goto out;}
L54c22c:steps+=2;
r0=r6;
{u32 t=5491952u,p=r4-4;ST(u32,4,p,5554739u,5554734u);r4=p;pc=t;goto out;}
L54c233:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54c23e;
L54c237:steps+=1;
ST(u8,1,(252u+r6),0u,5554743u);
L54c23e:steps+=2;
{u32 x=LD(u32,4,(8542868u),5554750u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54c252;
L54c246:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5554758u);r4=p;}
{u32 t=LD(u32,4,(7962784u),5554759u),p=r4-4;ST(u32,4,p,5554765u,5554759u);r4=p;pc=t;goto out;}
L54c24d:steps+=1;
ST(u32,4,(8542868u),r0,5554765u);
L54c252:steps+=3;
r3=16u;
{u32 x=LD(u32,4,(176u+r6),5554775u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54c267;
L54c25f:steps+=2;
r0=LD(u32,4,(156u+r6),5554783u);
goto L54c26d;
L54c267:steps+=1;
r0=(156u+r6);
L54c26d:steps+=5;
r2=LD(u32,4,(0u+r6),5554797u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5554799u);r4=p;}
r0=LD(u32,4,(208u+r2),5554800u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,5554810u,5554808u);r4=p;pc=t;goto out;}
L54c27a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54c29d;
L54c27e:steps+=2;
{u32 x=LD(u32,4,(176u+r6),5554814u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54c28e;
L54c286:steps+=2;
r0=LD(u32,4,(156u+r6),5554822u);
goto L54c294;
L54c28e:steps+=1;
r0=(156u+r6);
L54c294:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5554836u);r4=p;}
{u32 t=7592547u,p=r4-4;ST(u32,4,p,5554842u,5554837u);r4=p;pc=t;goto out;}
L54c29a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54c29d:steps+=3;
{u32 x=8106264u,p=r4-4;ST(u32,4,p,x,5554845u);r4=p;}
r1=(36u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5554859u,5554854u);r4=p;pc=t;goto out;}
L54c2ab:steps+=4;
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5554863u);r4=p;}
ST(u32,4,(644u+r4),19u,5554864u);
{u32 t=6451440u,p=r4-4;ST(u32,4,p,5554880u,5554875u);r4=p;pc=t;goto out;}
L54c2c0:steps+=3;
r1=(32u+r4);
ST(u32,4,(640u+r4),4294967295u,5554884u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5554900u,5554895u);r4=p;pc=t;goto out;}
L54c2d4:steps+=5;
r0=(68u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5554903u);r4=p;}
r6=(244u+r4);
ST(u32,4,(28u+r4),r0,5554911u);
{u32 t=5690288u,p=r4-4;ST(u32,4,p,5554920u,5554915u);r4=p;pc=t;goto out;}
L54c2e8:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5554923u);r4=p;}
r7=8106276u;
r6=(36u+r4);
ST(u32,4,(644u+r4),20u,5554933u);
{u32 t=4547104u,p=r4-4;ST(u32,4,p,5554949u,5554944u);r4=p;pc=t;goto out;}
L54c305:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),5554952u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54c312;
L54c30d:steps+=2;
r0=LD(u32,4,(4u+r0),5554957u);
goto L54c315;
L54c312:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L54c315:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5554965u);r4=p;}
{u32 t=LD(u32,4,(7963808u),5554966u),p=r4-4;ST(u32,4,p,5554972u,5554966u);r4=p;pc=t;goto out;}
L54c31c:steps+=4;
r3=LD(u32,4,(28u+r4),5554972u);
r1=(32u+r4);
ST(u32,4,(256u+r3),r0,5554980u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5554991u,5554986u);r4=p;pc=t;goto out;}
L54c32f:steps+=3;
r1=(240u+r4);
ST(u32,4,(640u+r4),4294967295u,5554998u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5555014u,5555009u);r4=p;pc=t;goto out;}
L54c346:steps+=4;
r2=LD(u32,4,(24u+r4),5555014u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5555018u);r4=p;}
r6=(244u+r4);
{u32 t=5690288u,p=r4-4;ST(u32,4,p,5555031u,5555026u);r4=p;pc=t;goto out;}
L54c357:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5555034u);r4=p;}
r7=8106284u;
r6=(36u+r4);
ST(u32,4,(644u+r4),21u,5555044u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5555060u,5555055u);r4=p;pc=t;goto out;}
L54c374:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),5555063u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54c382;
L54c37d:steps+=2;
r0=LD(u32,4,(4u+r0),5555069u);
goto L54c385;
L54c382:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L54c385:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5555077u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5555078u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5555082u);r4=p;}
{u32 t=LD(u32,4,(7963004u),5555083u),p=r4-4;ST(u32,4,p,5555089u,5555083u);r4=p;pc=t;goto out;}
L54c391:steps+=3;
r1=(32u+r4);
ST(u32,4,(248u+r3),r0,5555093u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5555104u,5555099u);r4=p;pc=t;goto out;}
L54c3a0:steps+=3;
r1=(240u+r4);
ST(u32,4,(640u+r4),4294967295u,5555111u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5555127u,5555122u);r4=p;pc=t;goto out;}
L54c3b7:steps+=1;
{u32 t=LD(u32,4,(7962840u),5555127u),p=r4-4;ST(u32,4,p,5555133u,5555127u);r4=p;pc=t;goto out;}
L54c3bd:steps+=2;
{u32 x=r0,y=(183u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54c3d0;
L54c3c4:steps+=4;
r0=LD(u32,4,(0u+r3),5555140u);
r2=LD(u32,4,(188u+r0),5555142u);
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5555152u,5555150u);r4=p;pc=t;goto out;}
L54c3d0:steps+=2;
r7=LD(u32,4,(7962824u),5555152u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5555160u,5555158u);r4=p;pc=t;goto out;}
L54c3d8:steps+=3;
r1=r0;
ST(u32,4,(8u+r3),r0,5555162u);
{u32 t=5687600u,p=r4-4;ST(u32,4,p,5555170u,5555165u);r4=p;pc=t;goto out;}
L54c3e2:steps+=2;
{u32 x=LD(u8,1,(1297u+r3),5555170u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54c45c;
L54c3eb:steps+=8;
ST(u32,4,(304u+r4),15u,5555179u);
ST(u32,4,(300u+r4),r6,5555190u);
ST(u8,1,(284u+r4),0u,5555197u);
r0=(280u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5555212u);r4=p;}
r1=r3;
ST(u32,4,(644u+r4),22u,5555215u);
{u32 t=5491984u,p=r4-4;ST(u32,4,p,5555231u,5555226u);r4=p;pc=t;goto out;}
L54c41f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54c445;
L54c423:steps+=7;
r2=LD(u32,4,(0u+r3),5555235u);
r2=LD(u32,4,(128u+r2),5555237u);
ST(u8,1,(1297u+r3),((r0>>0)&255u),5555243u);
r0=(280u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5555256u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5555261u,5555259u);r4=p;pc=t;goto out;}
L54c43d:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5555261u);r4=p;}
r7=r3;
{u32 t=5519760u,p=r4-4;ST(u32,4,p,5555269u,5555264u);r4=p;pc=t;goto out;}
L54c445:steps+=3;
r1=(280u+r4);
ST(u32,4,(640u+r4),4294967295u,5555276u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5555292u,5555287u);r4=p;pc=t;goto out;}
L54c45c:steps+=1;
{u32 t=r7,p=r4-4;ST(u32,4,p,5555294u,5555292u);r4=p;pc=t;goto out;}
L54c45e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5555294u);r4=p;}
{u32 t=7556944u,p=r4-4;ST(u32,4,p,5555300u,5555295u);r4=p;pc=t;goto out;}
L54c464:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=5687616u,p=r4-4;ST(u32,4,p,5555308u,5555303u);r4=p;pc=t;goto out;}
L54c46c:steps+=6;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8542868u),5555310u);
{u32 x=8106292u,p=r4-4;ST(u32,4,p,x,5555315u);r4=p;}
ST(u8,1,(1283u+r3),0u,5555320u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5555327u);r4=p;}
if(zf)goto L54c511;
L54c486:steps+=6;
ST(u32,4,(40u+r4),8u,5555334u);
ST(u32,4,(48u+r4),r6,5555342u);
ST(u32,4,(52u+r4),r6,5555346u);
ST(u32,4,(68u+r4),r6,5555350u);
ST(u32,4,(64u+r4),r6,5555354u);
{u32 t=LD(u32,4,(7963640u),5555358u),p=r4-4;ST(u32,4,p,5555364u,5555358u);r4=p;pc=t;goto out;}
L54c4a4:steps+=10;
r1=LD(u32,4,(8542868u),5555364u);
r7=LD(u32,4,(7963772u),5555370u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5555380u);r4=p;}
ST(u32,4,(56u+r4),r0,5555381u);
ST(u32,4,(52u+r4),r1,5555385u);
ST(u32,4,(40u+r4),5529792u,5555389u);
ST(u32,4,(72u+r4),8105404u,5555397u);
ST(u32,4,(68u+r4),r6,5555405u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5555411u,5555409u);r4=p;pc=t;goto out;}
L54c4d3:steps+=13;
r0=LD(u32,4,(8542868u),5555411u);
ST(u32,4,(32u+r4),r6,5555416u);
ST(u32,4,(40u+r4),r6,5555420u);
ST(u32,4,(44u+r4),r6,5555424u);
ST(u32,4,(60u+r4),r6,5555428u);
ST(u32,4,(56u+r4),r6,5555432u);
ST(u32,4,(52u+r4),r6,5555436u);
ST(u32,4,(48u+r4),r0,5555440u);
ST(u32,4,(36u+r4),5529792u,5555444u);
ST(u32,4,(68u+r4),8106308u,5555452u);
ST(u32,4,(64u+r4),r6,5555460u);
r1=(32u+r4);
goto L54c5d9;
L54c511:steps+=6;
ST(u32,4,(248u+r4),8u,5555473u);
ST(u32,4,(256u+r4),r6,5555484u);
ST(u32,4,(260u+r4),r6,5555491u);
ST(u32,4,(276u+r4),r6,5555498u);
ST(u32,4,(272u+r4),r6,5555505u);
{u32 t=LD(u32,4,(7963640u),5555512u),p=r4-4;ST(u32,4,p,5555518u,5555512u);r4=p;pc=t;goto out;}
L54c53e:steps+=10;
r1=LD(u32,4,(8542868u),5555518u);
r7=LD(u32,4,(7963772u),5555524u);
r2=(240u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5555537u);r4=p;}
ST(u32,4,(264u+r4),r0,5555538u);
ST(u32,4,(260u+r4),r1,5555545u);
ST(u32,4,(248u+r4),5529792u,5555552u);
ST(u32,4,(280u+r4),8105404u,5555563u);
ST(u32,4,(276u+r4),r6,5555574u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5555583u,5555581u);r4=p;pc=t;goto out;}
L54c57f:steps+=12;
r0=LD(u32,4,(8542868u),5555583u);
ST(u32,4,(240u+r4),r6,5555588u);
ST(u32,4,(248u+r4),r6,5555595u);
ST(u32,4,(252u+r4),r6,5555602u);
ST(u32,4,(268u+r4),r6,5555609u);
ST(u32,4,(264u+r4),r6,5555616u);
ST(u32,4,(260u+r4),r6,5555623u);
ST(u32,4,(256u+r4),r0,5555630u);
ST(u32,4,(244u+r4),5529792u,5555637u);
ST(u32,4,(276u+r4),8106308u,5555648u);
ST(u32,4,(272u+r4),r6,5555659u);
r1=(240u+r4);
L54c5d9:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5555673u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5555676u,5555674u);r4=p;pc=t;goto out;}
L54c5dc:steps+=2;
{u32 x=LD(u32,4,(120u+r3),5555676u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54c5e7;
L54c5e2:steps+=2;
r0=LD(u32,4,(100u+r3),5555682u);
goto L54c5ea;
L54c5e7:steps+=1;
r0=(100u+r3);
L54c5ea:steps+=14;
r2=LD(u32,4,(8542868u),5555690u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5555696u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5555697u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5555698u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5555699u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5555700u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5555701u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5555702u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5555703u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5555704u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5555705u);r4=p;}
{u32 x=8106308u,p=r4-4;ST(u32,4,p,x,5555706u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5555711u);r4=p;}
{u32 t=LD(u32,4,(7963792u),5555712u),p=r4-4;ST(u32,4,p,5555718u,5555712u);r4=p;pc=t;goto out;}
L54c606:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5555718u);r4=p;}
{u32 x=4294967275u,p=r4-4;ST(u32,4,p,x,5555719u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5555721u);r4=p;}
ST(u32,4,(852u+r3),r0,5555722u);
{u32 t=LD(u32,4,(7963800u),5555728u),p=r4-4;ST(u32,4,p,5555734u,5555728u);r4=p;pc=t;goto out;}
L54c616:steps+=10;
r0=LD(u32,4,(8542868u),5555734u);
r7=LD(u32,4,(7963644u),5555739u);
{u32 x=8489576u,p=r4-4;ST(u32,4,p,x,5555745u);r4=p;}
{u32 x=8489448u,p=r4-4;ST(u32,4,p,x,5555750u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5555755u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5555757u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5555759u);r4=p;}
{u32 x=11u,p=r4-4;ST(u32,4,p,x,5555761u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5555763u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5555766u,5555764u);r4=p;pc=t;goto out;}
L54c636:steps+=10;
r1=LD(u32,4,(8542868u),5555766u);
{u32 x=8489832u,p=r4-4;ST(u32,4,p,x,5555772u);r4=p;}
{u32 x=8489704u,p=r4-4;ST(u32,4,p,x,5555777u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5555782u);r4=p;}
{u32 x=32u,p=r4-4;ST(u32,4,p,x,5555784u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5555786u);r4=p;}
{u32 x=15u,p=r4-4;ST(u32,4,p,x,5555788u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5555790u);r4=p;}
ST(u32,4,(1208u+r3),r0,5555791u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5555799u,5555797u);r4=p;pc=t;goto out;}
L54c657:steps+=5;
r2=LD(u32,4,(0u+r3),5555799u);
ST(u32,4,(1212u+r3),r0,5555801u);
r0=LD(u32,4,(104u+r2),5555807u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5555814u,5555812u);r4=p;pc=t;goto out;}
L54c666:steps+=14;
r0=LD(u32,4,(196u+r3),5555814u);
r1=LD(u32,4,(192u+r3),5555820u);
ST(u32,4,(80u+r4),r1,5555826u);
ST(u32,4,(84u+r4),r0,5555830u);
ST(u32,4,(108u+r4),r1,5555834u);
ST(u32,4,(112u+r4),r0,5555838u);
r0=LD(u32,4,(800u+r3),5555842u);
r2=(72u+r4);
r1=(100u+r4);
ST(u32,4,(72u+r4),r6,5555856u);
ST(u32,4,(76u+r4),r6,5555860u);
ST(u32,4,(100u+r4),r6,5555864u);
ST(u32,4,(104u+r4),r6,5555868u);
{u32 t=5352752u,p=r4-4;ST(u32,4,p,5555877u,5555872u);r4=p;pc=t;goto out;}
L54c6a5:steps+=2;
{u32 x=LD(u8,1,(835u+r3),5555877u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54c6e3;
L54c6ae:steps+=2;
{u32 x=LD(u8,1,(837u+r3),5555886u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54c6f0;
L54c6b7:steps+=3;
r7=LD(u32,4,(7963456u),5555895u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5555901u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5555905u,5555903u);r4=p;pc=t;goto out;}
L54c6c1:steps+=2;
{u32 x=LD(u32,4,(192u+r3),5555905u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L54c6d5;
L54c6c9:steps+=2;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,5555913u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5555917u,5555915u);r4=p;pc=t;goto out;}
L54c6cd:steps+=2;
{u32 x=LD(u32,4,(196u+r3),5555917u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L54c6e3;
L54c6d5:steps+=2;
ST(u8,1,(835u+r3),0u,5555925u);
ST(u8,1,(838u+r3),1u,5555932u);
L54c6e3:steps+=2;
{u32 x=LD(u8,1,(837u+r3),5555939u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54c79d;
L54c6f0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5555952u);r4=p;}
{u32 x=5491472u,p=r4-4;ST(u32,4,p,x,5555953u);r4=p;}
{u32 t=LD(u32,4,(7963620u),5555958u),p=r4-4;ST(u32,4,p,5555964u,5555958u);r4=p;pc=t;goto out;}
L54c6fc:steps+=5;
r1=(308u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5555971u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5555972u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5555974u);r4=p;}
{u32 t=LD(u32,4,(7963636u),5555975u),p=r4-4;ST(u32,4,p,5555981u,5555975u);r4=p;pc=t;goto out;}
L54c70d:steps+=4;
r0=LD(u32,4,(192u+r3),5555981u);
{u32 x=LD(u32,4,(416u+r4),5555987u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(412u+r4),5555994u);
if(!zf)goto L54c73c;
L54c723:steps+=3;
r2=LD(u32,4,(420u+r4),5556003u);
{u32 x=r2,y=(LD(u32,4,(196u+r3),5556010u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54c73c;
L54c732:steps+=2;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54c79d;
L54c737:steps+=2;
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54c79d;
L54c73c:steps+=6;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(416u+r4),r0,5556031u);
r0=LD(u32,4,(196u+r3),5556038u);
ST(u32,4,(420u+r4),r0,5556044u);
ST(u32,4,(348u+r4),5767168u,5556051u);
if(zf)goto L54c77b;
L54c760:steps+=2;
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54c77b;
L54c765:steps+=2;
ST(u32,4,(412u+r4),16u,5556069u);
ST(u32,4,(348u+r4),6029312u,5556080u);
L54c77b:steps+=4;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5556091u);r4=p;}
r1=(312u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5556100u);r4=p;}
{u32 t=LD(u32,4,(7963532u),5556101u),p=r4-4;ST(u32,4,p,5556107u,5556101u);r4=p;pc=t;goto out;}
L54c78b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54c79d;
L54c78f:steps+=2;
ST(u8,1,(837u+r3),0u,5556111u);
ST(u8,1,(835u+r3),0u,5556118u);
L54c79d:steps+=4;
r2=LD(u32,4,(0u+r3),5556125u);
r0=LD(u32,4,(44u+r2),5556127u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5556134u,5556132u);r4=p;pc=t;goto out;}
L54c7a6:steps+=2;
{u32 x=LD(u8,1,(1297u+r3),5556134u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54c7de;
L54c7af:steps+=2;
r7=r3;
{u32 t=5533104u,p=r4-4;ST(u32,4,p,5556150u,5556145u);r4=p;pc=t;goto out;}
L54c7b6:steps+=3;
r6=(1356u+r3);
ST(u8,1,(1404u+r3),1u,5556156u);
{u32 t=5705424u,p=r4-4;ST(u32,4,p,5556168u,5556163u);r4=p;pc=t;goto out;}
L54c7c8:steps+=2;
ST(u8,1,(835u+r3),((r0>>0)&255u),5556168u);
{u32 t=5704976u,p=r4-4;ST(u32,4,p,5556179u,5556174u);r4=p;pc=t;goto out;}
L54c7d3:steps+=3;
r1=((r0>>0)&255u);
ST(u32,4,(1460u+r3),r1,5556182u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L54c7de:steps+=2;
{u32 x=LD(u32,4,(1204u+r3),5556190u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54c839;
L54c7e6:steps+=2;
{u32 x=12448u,p=r4-4;ST(u32,4,p,x,5556198u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5556208u,5556203u);r4=p;pc=t;goto out;}
L54c7f0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,5556211u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(640u+r4),23u,5556217u);
if(zf)goto L54c826;
L54c806:steps+=2;
{u32 x=LD(u8,1,(240u+r3),5556230u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54c815;
L54c80f:steps+=1;
r6=LD(u32,4,(848u+r3),5556239u);
L54c815:steps+=5;
r2=LD(u8,1,(241u+r3),5556245u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5556252u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5556253u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5556254u);r4=p;}
{u32 t=5861856u,p=r4-4;ST(u32,4,p,5556260u,5556255u);r4=p;pc=t;goto out;}
L54c824:steps+=1;
goto L54c828;
L54c826:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L54c828:steps+=2;
ST(u32,4,(640u+r4),4294967295u,5556264u);
ST(u32,4,(1204u+r3),r0,5556275u);
L54c839:steps+=7;
r0=LD(u32,4,(0u+r3),5556281u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5556283u;if(X->exec(X->cpu,4,66941360275672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5556283u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(244u+r0),5556289u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5556300u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5556300u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5556305u,5556303u);r4=p;pc=t;goto out;}
L54c851:steps+=6;
r1=LD(u32,4,(852u+r3),5556305u);
r0=LD(u32,4,(0u+r3),5556311u);
r2=LD(u32,4,(72u+r0),5556313u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5556316u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5556321u,5556319u);r4=p;pc=t;goto out;}
L54c861:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5556321u;if(X->exec(X->cpu,4,66941360275664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5556321u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(884u+r3),r0,5556327u);
r0=LD(u32,4,(0u+r3),5556333u);
r2=LD(u32,4,(240u+r0),5556335u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5556346u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5556346u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5556351u,5556349u);r4=p;pc=t;goto out;}
L54c87f:steps+=2;
r0=r3;
{u32 t=5491952u,p=r4-4;ST(u32,4,p,5556358u,5556353u);r4=p;pc=t;goto out;}
L54c886:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54c893;
L54c88a:steps+=3;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,5556362u);r4=p;}
r1=r3;
{u32 t=5557600u,p=r4-4;ST(u32,4,p,5556371u,5556366u);r4=p;pc=t;goto out;}
L54c893:steps+=4;
r0=LD(u32,4,(0u+r3),5556371u);
r2=LD(u32,4,(76u+r0),5556373u);
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5556380u,5556378u);r4=p;pc=t;goto out;}
L54c89c:steps+=3;
{u32 x=8106320u,p=r4-4;ST(u32,4,p,x,5556380u);r4=p;}
r1=(160u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5556397u,5556392u);r4=p;pc=t;goto out;}
L54c8ad:steps+=4;
{u32 x=8106344u,p=r4-4;ST(u32,4,p,x,5556397u);r4=p;}
r1=(188u+r4);
ST(u32,4,(644u+r4),24u,5556409u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5556425u,5556420u);r4=p;pc=t;goto out;}
L54c8c9:steps+=8;
r0=(156u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5556432u);r4=p;}
r1=(188u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5556440u);r4=p;}
r7=(220u+r4);
r0=r3;
ST(u8,1,(648u+r4),25u,5556450u);
{u32 t=5549504u,p=r4-4;ST(u32,4,p,5556463u,5556458u);r4=p;pc=t;goto out;}
L54c8ef:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5556463u);r4=p;}
ST(u8,1,(644u+r4),26u,5556464u);
{u32 t=5692416u,p=r4-4;ST(u32,4,p,5556477u,5556472u);r4=p;pc=t;goto out;}
L54c8fd:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r7;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5556487u,5556482u);r4=p;pc=t;goto out;}
L54c907:steps+=2;
r1=(184u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5556499u,5556494u);r4=p;pc=t;goto out;}
L54c913:steps+=2;
r1=(156u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5556511u,5556506u);r4=p;pc=t;goto out;}
L54c91f:steps+=1;
ST(u8,1,(840u+r3),1u,5556511u);
L54c926:steps+=9;
r1=LD(u32,4,(632u+r4),5556518u);
ST(u32,4,(0u+X->fs),r1,5556525u);
{u32 x=LD(u32,4,r4,5556532u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5556533u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5556534u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5556535u);r4+=4;r3=x;}
r1=LD(u32,4,(560u+r4),5556536u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5556550u,5556545u);r4=p;pc=t;goto out;}
L54c946:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5556552u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5556553u);r4+=4;goto out;}
L54c94a:steps+=8;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5556554u);r4=p;}
r3=15u;
{u32 x=8106068u,p=r4-4;ST(u32,4,p,x,5556561u);r4=p;}
r1=(288u+r4);
ST(u32,4,(312u+r4),r3,5556573u);
ST(u32,4,(308u+r4),r7,5556580u);
ST(u8,1,(292u+r4),0u,5556587u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5556600u,5556595u);r4=p;pc=t;goto out;}
L54c978:steps+=8;
ST(u32,4,(640u+r4),r7,5556600u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5556607u);r4=p;}
{u32 x=8106088u,p=r4-4;ST(u32,4,p,x,5556609u);r4=p;}
r1=(136u+r4);
ST(u32,4,(160u+r4),r3,5556621u);
ST(u32,4,(156u+r4),r7,5556628u);
ST(u8,1,(140u+r4),0u,5556635u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5556648u,5556643u);r4=p;pc=t;goto out;}
L54c9a8:steps+=8;
ST(u8,1,(640u+r4),1u,5556648u);
{u32 x=98u,p=r4-4;ST(u32,4,p,x,5556656u);r4=p;}
{u32 x=8106112u,p=r4-4;ST(u32,4,p,x,5556658u);r4=p;}
r1=(80u+r4);
ST(u32,4,(104u+r4),r3,5556667u);
ST(u32,4,(100u+r4),r7,5556671u);
ST(u8,1,(84u+r4),0u,5556675u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5556685u,5556680u);r4=p;pc=t;goto out;}
L54c9cd:steps+=8;
ST(u8,1,(640u+r4),2u,5556685u);
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5556693u);r4=p;}
{u32 x=8106212u,p=r4-4;ST(u32,4,p,x,5556695u);r4=p;}
r1=(108u+r4);
ST(u32,4,(132u+r4),r3,5556704u);
ST(u32,4,(128u+r4),r7,5556711u);
ST(u8,1,(112u+r4),0u,5556718u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5556728u,5556723u);r4=p;pc=t;goto out;}
L54c9f8:steps+=8;
r2=(280u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5556735u);r4=p;}
r0=(132u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5556743u);r4=p;}
r7=(40u+r4);
r0=r6;
ST(u8,1,(648u+r4),3u,5556750u);
{u32 t=5549504u,p=r4-4;ST(u32,4,p,5556763u,5556758u);r4=p;pc=t;goto out;}
L54ca1b:steps+=9;
r3=r0;
r1=(72u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5556769u);r4=p;}
r2=(104u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5556774u);r4=p;}
r7=(248u+r4);
r0=r6;
ST(u8,1,(648u+r4),4u,5556784u);
{u32 t=5549504u,p=r4-4;ST(u32,4,p,5556797u,5556792u);r4=p;pc=t;goto out;}
L54ca3d:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(24u+r3),5556802u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54ca4c;
L54ca47:steps+=2;
r3=LD(u32,4,(4u+r3),5556807u);
goto L54ca4f;
L54ca4c:steps+=1;
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L54ca4f:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5556815u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54ca59;
L54ca54:steps+=2;
r0=LD(u32,4,(4u+r0),5556820u);
goto L54ca5c;
L54ca59:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L54ca5c:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5556828u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5556829u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5556830u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5556833u);r4=p;}
{u32 t=LD(u32,4,(7963496u),5556834u),p=r4-4;ST(u32,4,p,5556840u,5556834u);r4=p;pc=t;goto out;}
L54ca68:steps+=2;
{u32 x=LD(u32,4,(264u+r4),5556840u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54ca81;
L54ca71:steps+=3;
r0=LD(u32,4,(244u+r4),5556849u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5556856u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5556862u,5556857u);r4=p;pc=t;goto out;}
L54ca7e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54ca81:steps+=5;
{u32 x=LD(u32,4,(56u+r4),5556865u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(264u+r4),15u,5556869u);
ST(u32,4,(260u+r4),r3,5556880u);
ST(u8,1,(244u+r4),0u,5556887u);
if(cf)goto L54caae;
L54caa1:steps+=3;
r1=LD(u32,4,(36u+r4),5556897u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5556901u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5556907u,5556902u);r4=p;pc=t;goto out;}
L54caab:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54caae:steps+=5;
{u32 x=LD(u32,4,(124u+r4),5556910u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),15u,5556914u);
ST(u32,4,(52u+r4),r3,5556922u);
ST(u8,1,(36u+r4),0u,5556926u);
if(cf)goto L54cad2;
L54cac5:steps+=3;
r2=LD(u32,4,(104u+r4),5556933u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5556937u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5556943u,5556938u);r4=p;pc=t;goto out;}
L54cacf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54cad2:steps+=5;
{u32 x=LD(u32,4,(96u+r4),5556946u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(124u+r4),15u,5556950u);
ST(u32,4,(120u+r4),r3,5556958u);
ST(u8,1,(104u+r4),0u,5556962u);
if(cf)goto L54caf6;
L54cae9:steps+=3;
r0=LD(u32,4,(76u+r4),5556969u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5556973u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5556979u,5556974u);r4=p;pc=t;goto out;}
L54caf3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54caf6:steps+=5;
{u32 x=LD(u32,4,(152u+r4),5556982u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),15u,5556989u);
ST(u32,4,(92u+r4),r3,5556997u);
ST(u8,1,(76u+r4),0u,5557001u);
if(cf)goto L54cb20;
L54cb10:steps+=3;
r1=LD(u32,4,(132u+r4),5557008u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5557015u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5557021u,5557016u);r4=p;pc=t;goto out;}
L54cb1d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54cb20:steps+=5;
{u32 x=LD(u32,4,(304u+r4),5557024u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(152u+r4),15u,5557031u);
ST(u32,4,(148u+r4),r3,5557042u);
ST(u8,1,(132u+r4),0u,5557049u);
if(cf)goto L54cb53;
L54cb43:steps+=3;
r2=LD(u32,4,(284u+r4),5557059u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5557066u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5557072u,5557067u);r4=p;pc=t;goto out;}
L54cb50:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54cb53:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5557075u);r4=p;}
r7=r6;
{u32 t=5519760u,p=r4-4;ST(u32,4,p,5557083u,5557078u);r4=p;pc=t;goto out;}
L54cb5b:steps+=1;
X->fpc=5557083u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54cb60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5557088u:goto L54cb60;
case 5557100u:goto L54cb6c;
case 5557110u:goto L54cb76;
case 5557126u:goto L54cb86;
case 5557133u:goto L54cb8d;
default:goto out_flags;}
L54cb60:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5557088u);r4=p;}
r7=r1;
{u32 x=LD(u8,1,(252u+r7),5557091u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54cb8d;
L54cb6c:steps+=3;
r0=LD(u32,4,(256u+r7),5557100u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54cb86;
L54cb76:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5557110u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5557112u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5557114u);r4=p;}
{u32 x=65535u,p=r4-4;ST(u32,4,p,x,5557115u);r4=p;}
{u32 t=LD(u32,4,(7963780u),5557120u),p=r4-4;ST(u32,4,p,5557126u,5557120u);r4=p;pc=t;goto out;}
L54cb86:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5557126u);r4=p;}
{u32 t=5519760u,p=r4-4;ST(u32,4,p,5557133u,5557128u);r4=p;pc=t;goto out;}
L54cb8d:steps+=2;
{u32 x=LD(u32,4,r4,5557133u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5557134u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54cb90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5557136u:goto L54cb90;
case 5557150u:goto L54cb9e;
case 5557163u:goto L54cbab;
case 5557171u:goto L54cbb3;
case 5557180u:goto L54cbbc;
case 5557200u:goto L54cbd0;
case 5557209u:goto L54cbd9;
case 5557222u:goto L54cbe6;
case 5557224u:goto L54cbe8;
case 5557232u:goto L54cbf0;
case 5557246u:goto L54cbfe;
case 5557253u:goto L54cc05;
case 5557264u:goto L54cc10;
case 5557269u:goto L54cc15;
case 5557274u:goto L54cc1a;
case 5557287u:goto L54cc27;
case 5557289u:goto L54cc29;
case 5557305u:goto L54cc39;
case 5557319u:goto L54cc47;
case 5557328u:goto L54cc50;
case 5557343u:goto L54cc5f;
case 5557345u:goto L54cc61;
case 5557359u:goto L54cc6f;
case 5557373u:goto L54cc7d;
case 5557382u:goto L54cc86;
case 5557394u:goto L54cc92;
default:goto out_flags;}
L54cb90:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5557136u);r4=p;}
{u32 x=LD(u8,1,(1297u+r0),5557137u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54cc92;
L54cb9e:steps+=3;
r0=LD(u32,4,(848u+r0),5557150u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5557156u);r4=p;}
{u32 t=LD(u32,4,(7963568u),5557157u),p=r4-4;ST(u32,4,p,5557163u,5557157u);r4=p;pc=t;goto out;}
L54cbab:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54cc92;
L54cbb3:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5557171u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5557172u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5557173u);r4=p;}
{u32 t=LD(u32,4,(7963596u),5557174u),p=r4-4;ST(u32,4,p,5557180u,5557174u);r4=p;pc=t;goto out;}
L54cbbc:steps+=6;
r0=LD(u32,4,(20u+r6),5557180u);
r5=LD(u32,4,(7962980u),5557183u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5557192u);r4=p;}
{u32 x=8194u,p=r4-4;ST(u32,4,p,x,5557193u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5557200u,5557198u);r4=p;pc=t;goto out;}
L54cbd0:steps+=3;
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5557202u);r4=p;}
{u32 t=LD(u32,4,(7962972u),5557203u),p=r4-4;ST(u32,4,p,5557209u,5557203u);r4=p;pc=t;goto out;}
L54cbd9:steps+=4;
{u32 x=LD(u32,4,(24u+r6),5557209u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(4u+r6);
ST(u32,4,(12u+r4),r1,5557216u);
if(cf)goto L54cbe8;
L54cbe6:steps+=1;
r1=LD(u32,4,(0u+r1),5557222u);
L54cbe8:steps+=2;
r2=r0;
r3=(0u+r3);
L54cbf0:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5557232u)))<<0)&255u);
ST(u8,1,(0u+r2),((r0>>0)&255u),5557234u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5557232u;goto out_flags;}goto L54cbf0;}
L54cbfe:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5557246u);r4=p;}
{u32 t=LD(u32,4,(7962992u),5557247u),p=r4-4;ST(u32,4,p,5557253u,5557247u);r4=p;pc=t;goto out;}
L54cc05:steps+=4;
r3=LD(u32,4,(7963544u),5557253u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5557259u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5557260u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5557264u,5557262u);r4=p;pc=t;goto out;}
L54cc10:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5557264u);r4=p;}
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5557265u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5557269u,5557267u);r4=p;pc=t;goto out;}
L54cc15:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5557269u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5557270u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5557274u,5557272u);r4=p;pc=t;goto out;}
L54cc1a:steps+=4;
{u32 x=LD(u32,4,(24u+r6),5557274u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r6),5557278u);
r1=LD(u32,4,(12u+r4),5557281u);
if(cf)goto L54cc29;
L54cc27:steps+=1;
r1=LD(u32,4,(0u+r1),5557287u);
L54cc29:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5557289u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5557291u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5557293u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5557294u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5557295u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5557297u);r4=p;}
{u32 t=LD(u32,4,(7962988u),5557299u),p=r4-4;ST(u32,4,p,5557305u,5557299u);r4=p;pc=t;goto out;}
L54cc39:steps+=5;
r7=r0;
r2=(2u+r7+(r7<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5557311u);r4=p;}
{u32 x=8194u,p=r4-4;ST(u32,4,p,x,5557312u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5557319u,5557317u);r4=p;pc=t;goto out;}
L54cc47:steps+=3;
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5557321u);r4=p;}
{u32 t=LD(u32,4,(7962972u),5557322u),p=r4-4;ST(u32,4,p,5557328u,5557322u);r4=p;pc=t;goto out;}
L54cc50:steps+=5;
{u32 x=LD(u32,4,(24u+r6),5557328u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r4),5557332u);
r5=r0;
r0=LD(u32,4,(20u+r6),5557338u);
if(cf)goto L54cc61;
L54cc5f:steps+=1;
r1=LD(u32,4,(0u+r1),5557343u);
L54cc61:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5557345u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5557346u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5557347u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5557348u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5557349u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5557351u);r4=p;}
{u32 t=LD(u32,4,(7962988u),5557353u),p=r4-4;ST(u32,4,p,5557359u,5557353u);r4=p;pc=t;goto out;}
L54cc6f:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5557359u);r4=p;}
ST(u16,2,(0u+r5+(r7<<1)),0u,5557360u);
{u32 t=LD(u32,4,(7962992u),5557367u),p=r4-4;ST(u32,4,p,5557373u,5557367u);r4=p;pc=t;goto out;}
L54cc7d:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5557373u);r4=p;}
{u32 x=13u,p=r4-4;ST(u32,4,p,x,5557374u);r4=p;}
{u32 t=LD(u32,4,(7963544u),5557376u),p=r4-4;ST(u32,4,p,5557382u,5557376u);r4=p;pc=t;goto out;}
L54cc86:steps+=5;
{u32 x=LD(u32,4,r4,5557382u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5557383u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5557384u);r4+=4;r3=x;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,(7963676u),5557388u);if(steps>=X->end)goto out_flags;goto dispatch;}
L54cc92:steps+=2;
{u32 x=LD(u32,4,r4,5557394u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5557395u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54cca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5557408u:goto L54cca0;
case 5557493u:goto L54ccf5;
case 5557506u:goto L54cd02;
case 5557510u:goto L54cd06;
case 5557518u:goto L54cd0e;
case 5557524u:goto L54cd14;
case 5557531u:goto L54cd1b;
case 5557535u:goto L54cd1f;
case 5557543u:goto L54cd27;
case 5557550u:goto L54cd2e;
case 5557556u:goto L54cd34;
case 5557564u:goto L54cd3c;
default:goto out_flags;}
L54cca0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5557408u);r4=p;}
{u32 x=7867065u,p=r4-4;ST(u32,4,p,x,5557410u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5557415u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5557421u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5557425u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5557426u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5557427u);r4=p;}
r0=LD(u32,4,(8474856u),5557428u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5557435u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,5557440u);
r5=LD(u32,4,(40u+r4),5557446u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(16u+r4),r3,5557452u);
ST(u32,4,(24u+r6),15u,5557456u);
ST(u32,4,(20u+r6),r3,5557463u);
ST(u32,4,(20u+r4),r6,5557466u);
ST(u8,1,(4u+r6),((r3>>0)&255u),5557470u);
ST(u32,4,(32u+r4),r3,5557473u);
{u32 x=LD(u8,1,(1297u+r5),5557477u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),1u,5557483u);
if(!zf)goto L54cd34;
L54ccf5:steps+=3;
r0=LD(u32,4,(848u+r5),5557493u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5557499u);r4=p;}
{u32 t=LD(u32,4,(7963568u),5557500u),p=r4-4;ST(u32,4,p,5557506u,5557500u);r4=p;pc=t;goto out;}
L54cd02:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54cd34;
L54cd06:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5557510u);r4=p;}
{u32 t=LD(u32,4,(7963604u),5557512u),p=r4-4;ST(u32,4,p,5557518u,5557512u);r4=p;pc=t;goto out;}
L54cd0e:steps+=3;
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54cd2e;
L54cd14:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5557524u);r4=p;}
{u32 t=LD(u32,4,(7962972u),5557525u),p=r4-4;ST(u32,4,p,5557531u,5557525u);r4=p;pc=t;goto out;}
L54cd1b:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54cd2e;
L54cd1f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5557535u);r4=p;}
r1=r6;
{u32 t=4214160u,p=r4-4;ST(u32,4,p,5557543u,5557538u);r4=p;pc=t;goto out;}
L54cd27:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5557543u);r4=p;}
{u32 t=LD(u32,4,(7962992u),5557544u),p=r4-4;ST(u32,4,p,5557550u,5557544u);r4=p;pc=t;goto out;}
L54cd2e:steps+=1;
{u32 t=LD(u32,4,(7963676u),5557550u),p=r4-4;ST(u32,4,p,5557556u,5557550u);r4=p;pc=t;goto out;}
L54cd34:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5557556u);r4=p;}
r1=r6;
{u32 t=5494000u,p=r4-4;ST(u32,4,p,5557564u,5557559u);r4=p;pc=t;goto out;}
L54cd3c:steps+=9;
r0=r6;
r1=LD(u32,4,(24u+r4),5557566u);
ST(u32,4,(0u+X->fs),r1,5557570u);
{u32 x=LD(u32,4,r4,5557577u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5557578u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5557579u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5557580u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5557584u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54cd60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5557600u:goto L54cd60;
case 5557617u:goto L54cd71;
default:goto out_flags;}
L54cd60:steps+=5;
r0=LD(u32,4,(4u+r4),5557600u);
r2=LD(u32,4,(0u+r1),5557604u);
ST(u32,4,(1200u+r1),r0,5557606u);
r0=LD(u32,4,(48u+r2),5557612u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5557617u,5557615u);r4=p;pc=t;goto out;}
L54cd71:steps+=1;
{pc=LD(u32,4,r4,5557617u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54cd80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5557632u:goto L54cd80;
default:goto out_flags;}
L54cd80:steps+=2;
r0=LD(u32,4,(1200u+r0),5557632u);
{pc=LD(u32,4,r4,5557638u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54cd90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5557648u:goto L54cd90;
default:goto out_flags;}
L54cd90:steps+=4;
r2=LD(u32,4,(0u+r1),5557648u);
ST(u8,1,(1280u+r1),((r0>>0)&255u),5557650u);
r0=LD(u32,4,(48u+r2),5557656u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54cda0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5557664u:goto L54cda0;
case 5557745u:goto L54cdf1;
case 5557769u:goto L54ce09;
case 5557788u:goto L54ce1c;
case 5557804u:goto L54ce2c;
case 5557814u:goto L54ce36;
case 5557817u:goto L54ce39;
case 5557851u:goto L54ce5b;
case 5557861u:goto L54ce65;
case 5557864u:goto L54ce68;
case 5557868u:goto L54ce6c;
case 5557875u:goto L54ce73;
case 5557883u:goto L54ce7b;
case 5557892u:goto L54ce84;
case 5557899u:goto L54ce8b;
case 5557909u:goto L54ce95;
case 5557931u:goto L54ceab;
case 5557947u:goto L54cebb;
case 5557949u:goto L54cebd;
case 5557975u:goto L54ced7;
case 5557993u:goto L54cee9;
case 5558001u:goto L54cef1;
case 5558009u:goto L54cef9;
case 5558017u:goto L54cf01;
case 5558029u:goto L54cf0d;
case 5558039u:goto L54cf17;
case 5558052u:goto L54cf24;
case 5558066u:goto L54cf32;
case 5558087u:goto L54cf47;
case 5558117u:goto L54cf65;
case 5558124u:goto L54cf6c;
case 5558133u:goto L54cf75;
case 5558135u:goto L54cf77;
default:goto out_flags;}
L54cda0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5557664u);r4=p;}
{u32 x=7867003u,p=r4-4;ST(u32,4,p,x,5557666u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5557671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5557677u);r4=p;}
{u32 x=r4,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5557681u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5557682u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5557683u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5557684u);r4=p;}
r0=LD(u32,4,(8474856u),5557685u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5557692u);r4=p;}
r0=(140u+r4);
ST(u32,4,(0u+X->fs),r0,5557700u);
ST(u32,4,(20u+r4),r1,5557706u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5557710u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=8092520u,p=r4-4;ST(u32,4,p,x,5557714u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,5557723u);
ST(u32,4,(56u+r4),r5,5557731u);
ST(u8,1,(40u+r4),0u,5557735u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5557745u,5557740u);r4=p;pc=t;goto out;}
L54cdf1:steps+=5;
r3=LD(u32,4,(156u+r4),5557745u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5557752u);r4=p;}
r7=(60u+r4);
ST(u32,4,(152u+r4),r5,5557757u);
{u32 t=5693184u,p=r4-4;ST(u32,4,p,5557769u,5557764u);r4=p;pc=t;goto out;}
L54ce09:steps+=5;
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5557773u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5557774u);r4=p;}
ST(u8,1,(160u+r4),1u,5557775u);
{u32 t=5189072u,p=r4-4;ST(u32,4,p,5557788u,5557783u);r4=p;pc=t;goto out;}
L54ce1c:steps+=5;
r7=16u;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(80u+r4),5557796u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L54ce39;
L54ce2c:steps+=3;
r2=LD(u32,4,(60u+r4),5557804u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5557808u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5557814u,5557809u);r4=p;pc=t;goto out;}
L54ce36:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54ce39:steps+=6;
ST(u32,4,(148u+r4),4294967295u,5557817u);
{u32 x=LD(u32,4,(52u+r4),5557828u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),15u,5557832u);
ST(u32,4,(76u+r4),r5,5557840u);
ST(u8,1,(60u+r4),0u,5557844u);
if(cf)goto L54ce68;
L54ce5b:steps+=3;
r0=LD(u32,4,(32u+r4),5557851u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5557855u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5557861u,5557856u);r4=p;pc=t;goto out;}
L54ce65:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54ce68:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54ce73;
L54ce6c:steps+=2;
r0=r6;
goto L54cf77;
L54ce73:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5557875u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5557877u);r4=p;}
{u32 t=6448576u,p=r4-4;ST(u32,4,p,5557883u,5557878u);r4=p;pc=t;goto out;}
L54ce7b:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54ce8b;
L54ce84:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L54cf77;
L54ce8b:steps+=2;
{u32 x=236u,p=r4-4;ST(u32,4,p,x,5557899u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5557909u,5557904u);r4=p;pc=t;goto out;}
L54ce95:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,5557912u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(148u+r4),2u,5557918u);
if(zf)goto L54cebd;
L54ceab:steps+=4;
r1=LD(u32,4,(20u+r4),5557931u);
r7=LD(u32,4,(876u+r1),5557935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5557941u);r4=p;}
{u32 t=5080384u,p=r4-4;ST(u32,4,p,5557947u,5557942u);r4=p;pc=t;goto out;}
L54cebb:steps+=1;
r5=r0;
L54cebd:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5557949u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5557951u);r4=p;}
r7=(8u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5557956u);r4=p;}
r1=r7;
ST(u32,4,(160u+r4),4294967295u,5557959u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5557975u,5557970u);r4=p;pc=t;goto out;}
L54ced7:steps+=5;
r0=LD(u32,4,(160u+r4),5557975u);
r2=LD(u32,4,(0u+r5),5557982u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5557985u);r4=p;}
r0=r6;
{u32 t=6431296u,p=r4-4;ST(u32,4,p,5557993u,5557988u);r4=p;pc=t;goto out;}
L54cee9:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5557993u);r4=p;}
r0=r6;
{u32 t=6431280u,p=r4-4;ST(u32,4,p,5558001u,5557996u);r4=p;pc=t;goto out;}
L54cef1:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5558001u);r4=p;}
r0=r6;
{u32 t=6431312u,p=r4-4;ST(u32,4,p,5558009u,5558004u);r4=p;pc=t;goto out;}
L54cef9:steps+=4;
r2=LD(u32,4,(116u+r2),5558009u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5558012u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5558017u,5558015u);r4=p;pc=t;goto out;}
L54cf01:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5558017u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5558019u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5558021u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5558029u,5558024u);r4=p;pc=t;goto out;}
L54cf0d:steps+=5;
r0=LD(u32,4,(0u+r6),5558029u);
r2=LD(u32,4,(0u+r0),5558031u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5558033u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5558039u,5558037u);r4=p;pc=t;goto out;}
L54cf17:steps+=3;
r0=LD(u32,4,(20u+r4),5558039u);
{u32 x=LD(u8,1,(1284u+r0),5558043u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54cf75;
L54cf24:steps+=3;
{u32 x=8092520u,p=r4-4;ST(u32,4,p,x,5558052u);r4=p;}
r1=(88u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5558066u,5558061u);r4=p;pc=t;goto out;}
L54cf32:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5558066u);r4=p;}
r7=(116u+r4);
ST(u32,4,(152u+r4),3u,5558071u);
{u32 t=5693184u,p=r4-4;ST(u32,4,p,5558087u,5558082u);r4=p;pc=t;goto out;}
L54cf47:steps+=9;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(148u+r4),4u,5558090u);
r2=LD(u32,4,(0u+r5),5558098u);
r2=LD(u32,4,(200u+r2),5558101u);
r1=(84u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5558111u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5558112u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5558117u,5558115u);r4=p;pc=t;goto out;}
L54cf65:steps+=2;
r1=r7;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5558124u,5558119u);r4=p;pc=t;goto out;}
L54cf6c:steps+=2;
r1=(84u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5558133u,5558128u);r4=p;pc=t;goto out;}
L54cf75:steps+=1;
r0=r5;
L54cf77:steps+=9;
r1=LD(u32,4,(140u+r4),5558135u);
ST(u32,4,(0u+X->fs),r1,5558142u);
{u32 x=LD(u32,4,r4,5558149u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5558150u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5558151u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5558152u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5558153u);r4+=4;r3=x;}
{u32 x=r4,y=(132u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5558160u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54cfa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5558176u:goto L54cfa0;
case 5558237u:goto L54cfdd;
case 5558263u:goto L54cff7;
case 5558276u:goto L54d004;
case 5558284u:goto L54d00c;
case 5558298u:goto L54d01a;
case 5558313u:goto L54d029;
case 5558327u:goto L54d037;
case 5558337u:goto L54d041;
case 5558351u:goto L54d04f;
case 5558365u:goto L54d05d;
case 5558379u:goto L54d06b;
case 5558394u:goto L54d07a;
case 5558403u:goto L54d083;
case 5558416u:goto L54d090;
case 5558425u:goto L54d099;
case 5558440u:goto L54d0a8;
case 5558450u:goto L54d0b2;
case 5558467u:goto L54d0c3;
case 5558483u:goto L54d0d3;
case 5558491u:goto L54d0db;
case 5558495u:goto L54d0df;
case 5558518u:goto L54d0f6;
case 5558527u:goto L54d0ff;
case 5558540u:goto L54d10c;
case 5558554u:goto L54d11a;
case 5558565u:goto L54d125;
case 5558576u:goto L54d130;
case 5558647u:goto L54d177;
case 5558655u:goto L54d17f;
case 5558717u:goto L54d1bd;
case 5558723u:goto L54d1c3;
case 5558731u:goto L54d1cb;
case 5558893u:goto L54d26d;
case 5558901u:goto L54d275;
case 5558933u:goto L54d295;
case 5558942u:goto L54d29e;
case 5558946u:goto L54d2a2;
case 5558948u:goto L54d2a4;
default:goto out_flags;}
L54cfa0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5558176u);r4=p;}
{u32 x=7858571u,p=r4-4;ST(u32,4,p,x,5558178u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5558183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5558189u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5558193u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5558194u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5558195u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5558196u);r4=p;}
r0=LD(u32,4,(8474856u),5558197u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5558204u);r4=p;}
r0=(60u+r4);
ST(u32,4,(0u+X->fs),r0,5558209u);
r7=r1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5558217u);r4=p;}
{u32 x=8508956u,p=r4-4;ST(u32,4,p,x,5558219u);r4=p;}
{u32 x=8508900u,p=r4-4;ST(u32,4,p,x,5558224u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5558229u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5558231u);r4=p;}
{u32 t=7559055u,p=r4-4;ST(u32,4,p,5558237u,5558232u);r4=p;pc=t;goto out;}
L54cfdd:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5558237u);r4=p;}
{u32 x=8508956u,p=r4-4;ST(u32,4,p,x,5558239u);r4=p;}
{u32 x=8508900u,p=r4-4;ST(u32,4,p,x,5558244u);r4=p;}
r6=r0;
r0=LD(u32,4,(116u+r4),5558251u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5558255u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5558257u);r4=p;}
{u32 t=7559055u,p=r4-4;ST(u32,4,p,5558263u,5558258u);r4=p;pc=t;goto out;}
L54cff7:steps+=4;
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(zf)goto L54d2a2;
L54d004:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54d2a2;
L54d00c:steps+=4;
r1=LD(u32,4,(80u+r4),5558284u);
r2=LD(u32,4,(0u+r1),5558288u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L54d2a2;
L54d01a:steps+=4;
r0=LD(u32,4,(4u+r1),5558298u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,5558303u);
if((sf^of))goto L54d2a2;
L54d029:steps+=4;
r3=LD(u32,4,(8u+r1),5558313u);
r0=r7;
ST(u32,4,(56u+r4),r3,5558318u);
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5558327u,5558322u);r4=p;pc=t;goto out;}
L54d037:steps+=3;
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L54d2a2;
L54d041:steps+=4;
r1=LD(u32,4,(12u+r1),5558337u);
r0=r7;
ST(u32,4,(20u+r4),r1,5558342u);
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5558351u,5558346u);r4=p;pc=t;goto out;}
L54d04f:steps+=4;
r2=LD(u32,4,(28u+r4),5558351u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L54d2a2;
L54d05d:steps+=4;
r1=LD(u32,4,(88u+r4),5558365u);
r2=LD(u32,4,(0u+r1),5558369u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L54d2a2;
L54d06b:steps+=4;
r0=LD(u32,4,(4u+r1),5558379u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,5558384u);
if((sf^of))goto L54d2a2;
L54d07a:steps+=2;
r0=LD(u32,4,(84u+r4),5558394u);
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5558403u,5558398u);r4=p;pc=t;goto out;}
L54d083:steps+=4;
r7=LD(u32,4,(8u+r1),5558403u);
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L54d2a2;
L54d090:steps+=2;
r0=LD(u32,4,(84u+r4),5558416u);
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5558425u,5558420u);r4=p;pc=t;goto out;}
L54d099:steps+=4;
r1=LD(u32,4,(12u+r1),5558425u);
{u32 x=r1,y=(LD(u32,4,(28u+r4),5558428u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L54d2a2;
L54d0a8:steps+=2;
{u32 x=236u,p=r4-4;ST(u32,4,p,x,5558440u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5558450u,5558445u);r4=p;pc=t;goto out;}
L54d0b2:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(84u+r4),r0,5558453u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),r7,5558461u);
if(zf)goto L54d0db;
L54d0c3:steps+=4;
r2=LD(u32,4,(76u+r4),5558467u);
r7=LD(u32,4,(876u+r2),5558471u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5558477u);r4=p;}
{u32 t=5080384u,p=r4-4;ST(u32,4,p,5558483u,5558478u);r4=p;pc=t;goto out;}
L54d0d3:steps+=3;
r7=r0;
ST(u32,4,(76u+r4),r0,5558485u);
goto L54d0df;
L54d0db:steps+=1;
ST(u32,4,(76u+r4),r7,5558491u);
L54d0df:steps+=8;
r1=LD(u32,4,(20u+r4),5558495u);
ST(u32,4,(68u+r4),4294967295u,5558499u);
r0=LD(u32,4,(0u+r7),5558507u);
r2=LD(u32,4,(120u+r0),5558509u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5558512u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5558513u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5558518u,5558516u);r4=p;pc=t;goto out;}
L54d0f6:steps+=4;
r0=LD(u32,4,(0u+r7),5558518u);
r2=LD(u32,4,(124u+r0),5558520u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5558527u,5558525u);r4=p;pc=t;goto out;}
L54d0ff:steps+=5;
ST(u32,4,(24u+r4),r0,5558527u);
r0=LD(u32,4,(0u+r6),5558531u);
r2=LD(u32,4,(124u+r0),5558533u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5558540u,5558538u);r4=p;pc=t;goto out;}
L54d10c:steps+=5;
ST(u32,4,(36u+r4),r0,5558540u);
r0=LD(u32,4,(0u+r5),5558544u);
r2=LD(u32,4,(124u+r0),5558547u);
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,5558554u,5558552u);r4=p;pc=t;goto out;}
L54d11a:steps+=3;
ST(u32,4,(44u+r4),r0,5558554u);
r0=r6;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5558565u,5558560u);r4=p;pc=t;goto out;}
L54d125:steps+=3;
ST(u32,4,(32u+r4),r0,5558565u);
r0=r5;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5558576u,5558571u);r4=p;pc=t;goto out;}
L54d130:steps+=17;
SAVE_REGS;SAVE_FLAGS;*X->eip=5558576u;if(X->exec(X->cpu,4,67216238182492ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5558576u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5558580u;if(X->exec(X->cpu,27,70239903328160ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5558580u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(40u+r4),r0,5558586u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5558590u;if(X->exec(X->cpu,40,67113158967380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5558590u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u16,2,(84u+r4),5558594u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(92u+r4),r0,5558604u);
r2=256u;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5558615u;if(X->exec(X->cpu,41,67113158967388ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5558615u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(28u+r4),r0,5558619u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5558623u;if(X->exec(X->cpu,42,67216238182492ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5558623u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(92u+r4),5558627u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(20u+r4),5558633u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5558637u;if(X->exec(X->cpu,41,67113158967380ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5558637u;}LOAD_REGS;LOAD_FLAGS;
if(((sf^of)|zf))goto L54d295;
L54d177:steps+=2;
r1=LD(u32,4,(24u+r4),5558647u);
ST(u32,4,(84u+r4),r1,5558651u);
L54d17f:steps+=18;
r1=LD(u32,4,(80u+r4),5558655u);
r7=LD(u32,4,(4u+r1),5558659u);
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(32u+r4),5558664u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(LD(u32,4,(0u+r1),5558669u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=LD(u32,4,(36u+r4),5558671u);
r1=(0u+r1+(r7<<2));
r7=LD(u32,4,(88u+r4),5558678u);
r5=LD(u32,4,(4u+r7),5558682u);
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(40u+r4),5558687u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r5,y=(LD(u32,4,(0u+r7),5558692u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(44u+r4),5558696u);
r7=(0u+r7+(r5<<2));
r5=LD(u32,4,(84u+r4),5558703u);
ST(u32,4,(92u+r4),r5,5558707u);
if(((sf^of)|zf))goto L54d275;
L54d1bd:steps+=2;
ST(u32,4,(24u+r4),r3,5558717u);
goto L54d1cb;
L54d1c3:steps+=2;
r1=LD(u32,4,(48u+r4),5558723u);
r7=LD(u32,4,(52u+r4),5558727u);
L54d1cb:steps+=46;
r0=LD(u32,4,(0u+r1),5558731u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(52u+r4),r7,5558739u);
ST(u32,4,(48u+r4),r1,5558743u);
r1=LD(u32,4,(4294967292u+r7),5558747u);
r7=r0;
{u32 x=r7,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r1;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=((r0>>0)&255u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r5=((r1>>0)&255u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r0;
r5=r1;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=LD(u32,4,(92u+r4),5558869u);
ST(u32,4,(0u+r0),r7,5558873u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(24u+r4),5558878u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,5558878u);}
ST(u32,4,(92u+r4),r0,5558883u);
if(!zf){if(steps>=X->end){pc=5558723u;goto out_flags;}goto L54d1c3;}
L54d26d:steps+=2;
r0=LD(u32,4,(28u+r4),5558893u);
r3=LD(u32,4,(56u+r4),5558897u);
L54d275:steps+=7;
r7=LD(u32,4,(76u+r4),5558901u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(0u+(r3<<2));
{u32 x=LD(u32,4,(84u+r4),5558915u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,5558915u);}
{u32 x=r0,y=(LD(u32,4,(20u+r4),5558919u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,5558923u);
if((sf^of)){if(steps>=X->end){pc=5558655u;goto out_flags;}goto L54d17f;}
L54d295:steps+=4;
r2=LD(u32,4,(0u+r7),5558933u);
r0=LD(u32,4,(100u+r2),5558935u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5558942u,5558940u);r4=p;pc=t;goto out;}
L54d29e:steps+=2;
r0=r7;
goto L54d2a4;
L54d2a2:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L54d2a4:steps+=9;
r1=LD(u32,4,(60u+r4),5558948u);
ST(u32,4,(0u+X->fs),r1,5558952u);
{u32 x=LD(u32,4,r4,5558959u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5558960u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5558961u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5558962u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5558963u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5558967u);r4+=28;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54d2c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5558976u:goto L54d2c0;
case 5559005u:goto L54d2dd;
case 5559022u:goto L54d2ee;
case 5559030u:goto L54d2f6;
case 5559039u:goto L54d2ff;
case 5559052u:goto L54d30c;
case 5559061u:goto L54d315;
case 5559070u:goto L54d31e;
case 5559088u:goto L54d330;
case 5559098u:goto L54d33a;
case 5559102u:goto L54d33e;
case 5559107u:goto L54d343;
case 5559112u:goto L54d348;
case 5559122u:goto L54d352;
case 5559209u:goto L54d3a9;
case 5559214u:goto L54d3ae;
case 5559230u:goto L54d3be;
case 5559232u:goto L54d3c0;
case 5559236u:goto L54d3c4;
case 5559334u:goto L54d426;
case 5559339u:goto L54d42b;
case 5559347u:goto L54d433;
case 5559352u:goto L54d438;
case 5559360u:goto L54d440;
case 5559365u:goto L54d445;
case 5559373u:goto L54d44d;
case 5559378u:goto L54d452;
case 5559421u:goto L54d47d;
case 5559425u:goto L54d481;
case 5559434u:goto L54d48a;
case 5559435u:goto L54d48b;
default:goto out_flags;}
L54d2c0:steps+=10;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5558979u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5558980u);r4=p;}
r5=LD(u32,4,(24u+r4),5558981u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5558985u);r4=p;}
{u32 x=8508956u,p=r4-4;ST(u32,4,p,x,5558987u);r4=p;}
{u32 x=8508900u,p=r4-4;ST(u32,4,p,x,5558992u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5558997u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5558999u);r4=p;}
{u32 t=7559055u,p=r4-4;ST(u32,4,p,5559005u,5559000u);r4=p;pc=t;goto out;}
L54d2dd:steps+=5;
r3=r0;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,5559012u);
if(zf)goto L54d48b;
L54d2ee:steps+=4;
r0=LD(u32,4,(72u+r3),5559022u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5559027u);r4=p;}
if(!zf)goto L54d31e;
L54d2f6:steps+=4;
r0=LD(u32,4,(0u+r3),5559030u);
r2=LD(u32,4,(124u+r0),5559032u);
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5559039u,5559037u);r4=p;pc=t;goto out;}
L54d2ff:steps+=4;
r2=r0;
r0=r5;
ST(u32,4,(28u+r4),r2,5559043u);
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5559052u,5559047u);r4=p;pc=t;goto out;}
L54d30c:steps+=3;
r7=r0;
r0=r5;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5559061u,5559056u);r4=p;pc=t;goto out;}
L54d315:steps+=3;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
ST(u32,4,(16u+r4),r7,5559064u);
goto L54d330;
L54d31e:steps+=4;
ST(u32,4,(16u+r4),256u,5559070u);
r7=LD(u32,4,(16u+r4),5559078u);
ST(u32,4,(28u+r4),r0,5559082u);
r2=r0;
L54d330:steps+=3;
r0=255u;
{u32 x=LD(u32,4,(12u+r6),5559093u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L54d3ae;
L54d33a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5559098u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L54d3ae;
L54d33e:steps+=2;
{u32 x=LD(u32,4,(4u+r6),5559102u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L54d3ae;
L54d343:steps+=2;
{u32 x=LD(u32,4,(8u+r6),5559107u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L54d3ae;
L54d348:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L54d481;
L54d352:steps+=24;
r0=LD(u32,4,(0u+r2+(r1<<2)),5559122u);
r3=r0;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(0u+r6),5559133u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r5=r0;
{u32 x=r5,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(4u+r6),5559144u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=((r0>>0)&255u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(8u+r6),5559165u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r6),5559177u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r5,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r2+(r1<<2)),r3,5559199u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5559122u;goto out_flags;}goto L54d352;}
L54d3a9:steps+=1;
goto L54d47d;
L54d3ae:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),0u,5559216u);
if(((sf^of)|zf))goto L54d481;
L54d3be:steps+=1;
goto L54d3c4;
L54d3c0:steps+=1;
r2=LD(u32,4,(28u+r4),5559232u);
L54d3c4:steps+=30;
r0=LD(u32,4,(12u+r4),5559236u);
r3=LD(u32,4,(0u+r2+(r0<<2)),5559240u);
r1=r3;
{u32 k=(24u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(12u+r6),5559248u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5559257u;if(X->exec(X->cpu,0,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5559257u;}LOAD_REGS;LOAD_FLAGS;
r1=r2;
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(0u+r6),5559272u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5559280u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5559280u;}LOAD_REGS;LOAD_FLAGS;
r5=r2;
r2=((r3>>8)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r6),5559287u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5559296u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5559296u;}LOAD_REGS;LOAD_FLAGS;
r7=r2;
r2=((r3>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(8u+r6),5559303u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5559312u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5559312u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(7u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 k=(7u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L54d42b;
L54d426:steps+=1;
r1=255u;
L54d42b:steps+=2;
{u32 x=r5,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L54d438;
L54d433:steps+=1;
r5=255u;
L54d438:steps+=2;
{u32 x=r7,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L54d445;
L54d440:steps+=1;
r7=255u;
L54d445:steps+=2;
{u32 x=r2,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L54d452;
L54d44d:steps+=1;
r2=255u;
L54d452:steps+=13;
r0=LD(u32,4,(12u+r4),5559378u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(28u+r4),5559397u);
ST(u32,4,(0u+r2+(r0<<2)),r1,5559401u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(16u+r4),5559407u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,5559411u);
if((sf^of)){if(steps>=X->end){pc=5559232u;goto out_flags;}goto L54d3c0;}
L54d47d:steps+=1;
r3=LD(u32,4,(20u+r4),5559421u);
L54d481:steps+=4;
r0=LD(u32,4,(0u+r3),5559425u);
r2=LD(u32,4,(100u+r0),5559427u);
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,5559434u,5559432u);r4=p;pc=t;goto out;}
L54d48a:steps+=1;
{u32 x=LD(u32,4,r4,5559434u);r4+=4;r7=x;}
L54d48b:steps+=4;
{u32 x=LD(u32,4,r4,5559435u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5559436u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5559440u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54d4a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5559456u:goto L54d4a0;
case 5559516u:goto L54d4dc;
case 5559529u:goto L54d4e9;
case 5559552u:goto L54d500;
case 5559562u:goto L54d50a;
case 5559577u:goto L54d519;
case 5559593u:goto L54d529;
case 5559601u:goto L54d531;
case 5559605u:goto L54d535;
case 5559622u:goto L54d546;
case 5559630u:goto L54d54e;
case 5559638u:goto L54d556;
case 5559645u:goto L54d55d;
case 5559655u:goto L54d567;
case 5559668u:goto L54d574;
case 5559677u:goto L54d57d;
case 5559686u:goto L54d586;
case 5559691u:goto L54d58b;
case 5559705u:goto L54d599;
case 5559730u:goto L54d5b2;
case 5559755u:goto L54d5cb;
case 5559762u:goto L54d5d2;
case 5559776u:goto L54d5e0;
case 5559780u:goto L54d5e4;
case 5559785u:goto L54d5e9;
case 5559790u:goto L54d5ee;
case 5559798u:goto L54d5f6;
case 5559808u:goto L54d600;
case 5559897u:goto L54d659;
case 5559902u:goto L54d65e;
case 5559910u:goto L54d666;
case 5559936u:goto L54d680;
case 5559940u:goto L54d684;
case 5560038u:goto L54d6e6;
case 5560043u:goto L54d6eb;
case 5560051u:goto L54d6f3;
case 5560056u:goto L54d6f8;
case 5560064u:goto L54d700;
case 5560069u:goto L54d705;
case 5560077u:goto L54d70d;
case 5560082u:goto L54d712;
case 5560121u:goto L54d739;
case 5560125u:goto L54d73d;
case 5560134u:goto L54d746;
default:goto out_flags;}
L54d4a0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5559456u);r4=p;}
{u32 x=7858523u,p=r4-4;ST(u32,4,p,x,5559458u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5559463u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5559469u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5559473u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5559474u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5559475u);r4=p;}
r0=LD(u32,4,(8474856u),5559476u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5559483u);r4=p;}
r0=(28u+r4);
ST(u32,4,(0u+X->fs),r0,5559488u);
r3=r1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5559498u);r4=p;}
{u32 x=8508956u,p=r4-4;ST(u32,4,p,x,5559499u);r4=p;}
{u32 x=8508900u,p=r4-4;ST(u32,4,p,x,5559504u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5559509u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5559510u);r4=p;}
{u32 t=7559055u,p=r4-4;ST(u32,4,p,5559516u,5559511u);r4=p;pc=t;goto out;}
L54d4dc:steps+=5;
r5=r0;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r5,5559523u);
if(!zf)goto L54d500;
L54d4e9:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),5559531u);
ST(u32,4,(0u+X->fs),r1,5559535u);
{u32 x=LD(u32,4,r4,5559542u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5559543u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5559544u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5559545u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5559549u);r4+=8;goto out;}
L54d500:steps+=2;
{u32 x=236u,p=r4-4;ST(u32,4,p,x,5559552u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5559562u,5559557u);r4=p;pc=t;goto out;}
L54d50a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,5559565u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r7,5559571u);
if(zf)goto L54d531;
L54d519:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5559577u);r4=p;}
r0=LD(u32,4,(48u+r4),5559578u);
r7=LD(u32,4,(876u+r0),5559582u);
{u32 t=5080384u,p=r4-4;ST(u32,4,p,5559593u,5559588u);r4=p;pc=t;goto out;}
L54d529:steps+=3;
r7=r0;
ST(u32,4,(20u+r4),r7,5559595u);
goto L54d535;
L54d531:steps+=1;
ST(u32,4,(20u+r4),r7,5559601u);
L54d535:steps+=4;
ST(u32,4,(36u+r4),4294967295u,5559605u);
r2=LD(u32,4,(0u+r7),5559613u);
r0=r3;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5559622u,5559617u);r4=p;pc=t;goto out;}
L54d546:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5559622u);r4=p;}
r0=r3;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5559630u,5559625u);r4=p;pc=t;goto out;}
L54d54e:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5559630u);r4=p;}
r0=LD(u32,4,(120u+r2),5559631u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5559638u,5559636u);r4=p;pc=t;goto out;}
L54d556:steps+=3;
r0=LD(u32,4,(72u+r5),5559638u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54d58b;
L54d55d:steps+=4;
r2=LD(u32,4,(0u+r5),5559645u);
r0=LD(u32,4,(124u+r2),5559648u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5559655u,5559653u);r4=p;pc=t;goto out;}
L54d567:steps+=5;
r2=LD(u32,4,(0u+r7),5559655u);
ST(u32,4,(44u+r4),r0,5559657u);
r0=LD(u32,4,(124u+r2),5559661u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5559668u,5559666u);r4=p;pc=t;goto out;}
L54d574:steps+=3;
r1=r0;
r0=r3;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5559677u,5559672u);r4=p;pc=t;goto out;}
L54d57d:steps+=3;
r5=r0;
r0=r3;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5559686u,5559681u);r4=p;pc=t;goto out;}
L54d586:steps+=2;
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
goto L54d5d2;
L54d58b:steps+=3;
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,5559691u);r4=p;}
ST(u32,4,(48u+r4),r0,5559696u);
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5559705u,5559700u);r4=p;pc=t;goto out;}
L54d599:steps+=7;
r1=LD(u32,4,(36u+r7),5559705u);
ST(u32,4,(72u+r7),r0,5559708u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(40u+r3),5559711u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5559715u);r4=p;}
ST(u32,4,(32u+r4),r0,5559716u);
r5=256u;
{u32 t=7470488u,p=r4-4;ST(u32,4,p,5559730u,5559725u);r4=p;pc=t;goto out;}
L54d5b2:steps+=9;
r2=LD(u32,4,(36u+r7),5559730u);
r1=LD(u32,4,(24u+r4),5559733u);
ST(u32,4,(76u+r7),r0,5559737u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(40u+r3),5559740u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5559744u);r4=p;}
r2=LD(u32,4,(76u+r1),5559745u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5559748u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5559749u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,5559755u,5559750u);r4=p;pc=t;goto out;}
L54d5cb:steps+=2;
r1=LD(u32,4,(44u+r4),5559755u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54d5d2:steps+=3;
r0=255u;
{u32 x=LD(u32,4,(12u+r6),5559767u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L54d65e;
L54d5e0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5559776u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L54d65e;
L54d5e4:steps+=2;
{u32 x=LD(u32,4,(4u+r6),5559780u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L54d65e;
L54d5e9:steps+=2;
{u32 x=LD(u32,4,(8u+r6),5559785u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L54d65e;
L54d5ee:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L54d73d;
L54d5f6:steps+=3;
r2=LD(u32,4,(44u+r4),5559798u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(44u+r4),r5,5559804u);
L54d600:steps+=24;
r0=LD(u32,4,(0u+r2+(r1<<0)),5559808u);
r3=r0;
{u32 x=r3,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(0u+r6),5559819u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r5=r0;
{u32 x=r5,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(4u+r6),5559830u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r3,y=(4278190335u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=((r0>>0)&255u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(8u+r6),5559851u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(16711680u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(12u+r6),5559863u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r5,y=(65280u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(8u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(0u+r1),r3,5559885u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(44u+r4),5559890u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5559890u);}
if(!zf){if(steps>=X->end){pc=5559808u;goto out_flags;}goto L54d600;}
L54d659:steps+=1;
goto L54d73d;
L54d65e:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L54d73d;
L54d666:steps+=6;
r0=LD(u32,4,(44u+r4),5559910u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r1,5559916u);
ST(u32,4,(24u+r4),r0,5559920u);
ST(u32,4,(44u+r4),r5,5559924u);
goto L54d684;
L54d680:steps+=1;
r0=LD(u32,4,(24u+r4),5559936u);
L54d684:steps+=30;
r1=LD(u32,4,(16u+r4),5559940u);
r3=LD(u32,4,(0u+r1+(r0<<0)),5559944u);
r2=r3;
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(12u+r6),5559952u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5559961u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5559961u;}LOAD_REGS;LOAD_FLAGS;
r1=r2;
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(0u+r6),5559976u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5559984u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5559984u;}LOAD_REGS;LOAD_FLAGS;
r5=r2;
r2=((r3>>8)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(4u+r6),5559991u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5560000u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5560000u;}LOAD_REGS;LOAD_FLAGS;
r7=r2;
r2=((r3>>0)&255u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(8u+r6),5560007u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5560016u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5560016u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(7u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(7u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 k=(7u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(7u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L54d6eb;
L54d6e6:steps+=1;
r1=255u;
L54d6eb:steps+=2;
{u32 x=r5,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L54d6f8;
L54d6f3:steps+=1;
r5=255u;
L54d6f8:steps+=2;
{u32 x=r7,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L54d705;
L54d700:steps+=1;
r7=255u;
L54d705:steps+=2;
{u32 x=r2,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L54d712;
L54d70d:steps+=1;
r2=255u;
L54d712:steps+=12;
r0=LD(u32,4,(16u+r4),5560082u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5560101u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(44u+r4),5560106u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,5560106u);}
ST(u32,4,(16u+r4),r0,5560111u);
if(!zf){if(steps>=X->end){pc=5559936u;goto out_flags;}goto L54d680;}
L54d739:steps+=1;
r7=LD(u32,4,(20u+r4),5560121u);
L54d73d:steps+=4;
r0=LD(u32,4,(0u+r7),5560125u);
r2=LD(u32,4,(100u+r0),5560127u);
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5560134u,5560132u);r4=p;pc=t;goto out;}
L54d746:steps+=9;
r0=r7;
r1=LD(u32,4,(28u+r4),5560136u);
ST(u32,4,(0u+X->fs),r1,5560140u);
{u32 x=LD(u32,4,r4,5560147u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5560148u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5560149u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5560150u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5560154u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54d760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5560160u:goto L54d760;
case 5560212u:goto L54d794;
case 5560232u:goto L54d7a8;
case 5560251u:goto L54d7bb;
case 5560253u:goto L54d7bd;
case 5560281u:goto L54d7d9;
case 5560293u:goto L54d7e5;
case 5560324u:goto L54d804;
case 5560329u:goto L54d809;
case 5560338u:goto L54d812;
default:goto out_flags;}
L54d760:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5560160u);r4=p;}
{u32 x=7876851u,p=r4-4;ST(u32,4,p,x,5560162u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5560167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5560173u);r4=p;}
{u32 x=r4,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5560177u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5560178u);r4=p;}
r0=LD(u32,4,(8474856u),5560179u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5560186u);r4=p;}
r0=(132u+r4);
ST(u32,4,(0u+X->fs),r0,5560194u);
r3=r1;
{u32 x=236u,p=r4-4;ST(u32,4,p,x,5560202u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5560212u,5560207u);r4=p;pc=t;goto out;}
L54d794:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,5560215u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r4),r7,5560223u);
if(zf)goto L54d7bd;
L54d7a8:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5560232u);r4=p;}
r0=LD(u32,4,(152u+r4),5560233u);
r7=LD(u32,4,(876u+r0),5560240u);
{u32 t=5080384u,p=r4-4;ST(u32,4,p,5560251u,5560246u);r4=p;pc=t;goto out;}
L54d7bb:steps+=1;
r7=r0;
L54d7bd:steps+=9;
ST(u32,4,(140u+r4),4294967295u,5560253u);
r0=LD(u32,4,(12u+r6),5560264u);
r1=LD(u32,4,(8u+r6),5560267u);
r2=LD(u32,4,(0u+r7),5560270u);
r2=LD(u32,4,(120u+r2),5560272u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5560275u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5560276u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5560281u,5560279u);r4=p;pc=t;goto out;}
L54d7d9:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5560285u);r4=p;}
r1=r7;
{u32 t=5191296u,p=r4-4;ST(u32,4,p,5560293u,5560288u);r4=p;pc=t;goto out;}
L54d7e5:steps+=9;
ST(u32,4,(140u+r4),1u,5560293u);
r1=LD(u32,4,(4u+r6),5560304u);
r2=LD(u32,4,(0u+r6),5560307u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5560311u);r4=p;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5560314u);r4=p;}
r0=(28u+r4);
{u32 t=5196704u,p=r4-4;ST(u32,4,p,5560324u,5560319u);r4=p;pc=t;goto out;}
L54d804:steps+=1;
{u32 t=5207152u,p=r4-4;ST(u32,4,p,5560329u,5560324u);r4=p;pc=t;goto out;}
L54d809:steps+=2;
r1=(20u+r4);
{u32 t=5191520u,p=r4-4;ST(u32,4,p,5560338u,5560333u);r4=p;pc=t;goto out;}
L54d812:steps+=8;
r0=r7;
r1=LD(u32,4,(132u+r4),5560340u);
ST(u32,4,(0u+X->fs),r1,5560347u);
{u32 x=LD(u32,4,r4,5560354u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5560355u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5560356u);r4+=4;r3=x;}
{u32 x=r4,y=(132u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5560363u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54d830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5560368u:goto L54d830;
case 5560395u:goto L54d84b;
case 5560406u:goto L54d856;
case 5560423u:goto L54d867;
default:goto out_flags;}
L54d830:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5560368u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r4),r0,5560379u);
ST(u32,4,(8u+r4),r0,5560383u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5560387u);r4=p;}
r0=r1;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,5560395u,5560390u);r4=p;pc=t;goto out;}
L54d84b:steps+=3;
ST(u32,4,(16u+r4),r0,5560395u);
r0=r1;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,5560406u,5560401u);r4=p;pc=t;goto out;}
L54d856:steps+=5;
ST(u32,4,(20u+r4),r0,5560406u);
r0=LD(u32,4,(8u+r5),5560410u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5560413u);r4=p;}
r6=(12u+r4);
{u32 t=5560160u,p=r4-4;ST(u32,4,p,5560423u,5560418u);r4=p;pc=t;goto out;}
L54d867:steps+=4;
{u32 x=LD(u32,4,r4,5560423u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5560426u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5560427u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54d870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5560432u:goto L54d870;
case 5560456u:goto L54d888;
case 5560470u:goto L54d896;
case 5560487u:goto L54d8a7;
case 5560512u:goto L54d8c0;
case 5560522u:goto L54d8ca;
case 5560528u:goto L54d8d0;
case 5560547u:goto L54d8e3;
case 5560555u:goto L54d8eb;
case 5560573u:goto L54d8fd;
case 5560576u:goto L54d900;
default:goto out_flags;}
L54d870:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5560435u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5560436u);r4=p;}
{u32 x=8508956u,p=r4-4;ST(u32,4,p,x,5560438u);r4=p;}
{u32 x=8508900u,p=r4-4;ST(u32,4,p,x,5560443u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5560448u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5560450u);r4=p;}
{u32 t=7559055u,p=r4-4;ST(u32,4,p,5560456u,5560451u);r4=p;pc=t;goto out;}
L54d888:steps+=6;
r3=r0;
r2=LD(u32,4,(0u+r3),5560458u);
r0=LD(u32,4,(124u+r2),5560460u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5560470u,5560468u);r4=p;pc=t;goto out;}
L54d896:steps+=4;
{u32 x=LD(u32,4,(40u+r3),5560470u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(36u+r3),5560474u);
ST(u32,4,(4u+r4),0u,5560477u);
if(((sf^of)|zf))goto L54d900;
L54d8a7:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5560487u);r4=p;}
r2=(0u+(r1<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5560495u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5560500u);r4=p;}
ST(u32,4,(24u+r4),r2,5560501u);
ST(u32,4,(20u+r4),r6,5560505u);
r7=r0;

L54d8c0:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
r1=(4294967292u+r7+(r2<<0));
if(((sf^of)|zf))goto L54d8eb;
L54d8ca:steps+=1;
r3=(0u+r3);
L54d8d0:steps+=8;
r5=LD(u32,4,(0u+r1),5560528u);
r2=LD(u32,4,(0u+r0),5560530u);
ST(u32,4,(0u+r0),r5,5560532u);
ST(u32,4,(0u+r1),r2,5560534u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=5560528u;goto out_flags;}goto L54d8d0;}
L54d8e3:steps+=2;
r6=LD(u32,4,(20u+r4),5560547u);
r2=LD(u32,4,(24u+r4),5560551u);
L54d8eb:steps+=6;
r0=LD(u32,4,(16u+r4),5560555u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(40u+r3),5560564u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,5560567u);
if((sf^of)){if(steps>=X->end){pc=5560512u;goto out_flags;}goto L54d8c0;}
L54d8fd:steps+=3;
{u32 x=LD(u32,4,r4,5560573u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5560574u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5560575u);r4+=4;r5=x;}
L54d900:steps+=6;
r2=LD(u32,4,(0u+r3),5560576u);
r0=LD(u32,4,(100u+r2),5560578u);
r1=r3;
{u32 x=LD(u32,4,r4,5560583u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54d910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5560592u:goto L54d910;
case 5560616u:goto L54d928;
case 5560634u:goto L54d93a;
case 5560648u:goto L54d948;
case 5560677u:goto L54d965;
case 5560684u:goto L54d96c;
case 5560688u:goto L54d970;
case 5560705u:goto L54d981;
case 5560721u:goto L54d991;
case 5560735u:goto L54d99f;
case 5560738u:goto L54d9a2;
default:goto out_flags;}
L54d910:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5560595u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5560596u);r4=p;}
{u32 x=8508956u,p=r4-4;ST(u32,4,p,x,5560598u);r4=p;}
{u32 x=8508900u,p=r4-4;ST(u32,4,p,x,5560603u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5560608u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5560610u);r4=p;}
{u32 t=7559055u,p=r4-4;ST(u32,4,p,5560616u,5560611u);r4=p;pc=t;goto out;}
L54d928:steps+=7;
r6=r0;
r2=LD(u32,4,(0u+r6),5560618u);
r0=LD(u32,4,(124u+r2),5560620u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
ST(u32,4,(12u+r4),r6,5560628u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5560634u,5560632u);r4=p;pc=t;goto out;}
L54d93a:steps+=5;
r2=LD(u32,4,(36u+r6),5560634u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(40u+r6),5560639u);
ST(u32,4,(16u+r4),r2,5560642u);
if(((sf^of)|zf))goto L54d9a2;
L54d948:steps+=12;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5560648u);r4=p;}
r3=(4294967295u+r1);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5560657u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5560662u);r4=p;}
r7=r1;
ST(u32,4,(32u+r4),r7,5560665u);
ST(u32,4,(16u+r4),r0,5560669u);
ST(u32,4,(20u+r4),r2,5560673u);
L54d965:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r0+(r3<<0));
if(((sf^of)|zf))goto L54d991;
L54d96c:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L54d970:steps+=8;
r5=LD(u32,4,(0u+r1),5560688u);
r6=LD(u32,4,(0u+r0),5560690u);
ST(u32,4,(0u+r0),r5,5560692u);
ST(u32,4,(0u+r1),r6,5560694u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=5560688u;goto out_flags;}goto L54d970;}
L54d981:steps+=4;
r6=LD(u32,4,(24u+r4),5560705u);
r2=LD(u32,4,(28u+r4),5560709u);
r7=LD(u32,4,(32u+r4),5560713u);
r0=LD(u32,4,(16u+r4),5560717u);
L54d991:steps+=4;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(20u+r4),5560724u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,5560724u);}
ST(u32,4,(16u+r4),r0,5560729u);
if(!zf){if(steps>=X->end){pc=5560677u;goto out_flags;}goto L54d965;}
L54d99f:steps+=3;
{u32 x=LD(u32,4,r4,5560735u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5560736u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5560737u);r4+=4;r3=x;}
L54d9a2:steps+=6;
r2=LD(u32,4,(0u+r6),5560738u);
r0=LD(u32,4,(100u+r2),5560740u);
r1=r6;
{u32 x=LD(u32,4,r4,5560745u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54d9b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5560752u:goto L54d9b0;
case 5560771u:goto L54d9c3;
case 5560792u:goto L54d9d8;
case 5560811u:goto L54d9eb;
case 5560823u:goto L54d9f7;
case 5560833u:goto L54da01;
case 5560884u:goto L54da34;
case 5560886u:goto L54da36;
case 5560890u:goto L54da3a;
case 5560894u:goto L54da3e;
case 5560900u:goto L54da44;
case 5560902u:goto L54da46;
case 5560908u:goto L54da4c;
case 5560910u:goto L54da4e;
case 5560914u:goto L54da52;
case 5560920u:goto L54da58;
case 5560928u:goto L54da60;
case 5560932u:goto L54da64;
case 5560968u:goto L54da88;
case 5560975u:goto L54da8f;
case 5560980u:goto L54da94;
case 5560989u:goto L54da9d;
case 5561005u:goto L54daad;
case 5561015u:goto L54dab7;
case 5561023u:goto L54dabf;
case 5561041u:goto L54dad1;
case 5561049u:goto L54dad9;
case 5561059u:goto L54dae3;
case 5561079u:goto L54daf7;
case 5561097u:goto L54db09;
case 5561103u:goto L54db0f;
case 5561123u:goto L54db23;
case 5561127u:goto L54db27;
case 5561141u:goto L54db35;
case 5561159u:goto L54db47;
case 5561170u:goto L54db52;
case 5561176u:goto L54db58;
case 5561183u:goto L54db5f;
case 5561221u:goto L54db85;
case 5561261u:goto L54dbad;
case 5561287u:goto L54dbc7;
case 5561369u:goto L54dc19;
case 5561383u:goto L54dc27;
case 5561395u:goto L54dc33;
case 5561402u:goto L54dc3a;
case 5561410u:goto L54dc42;
case 5561422u:goto L54dc4e;
case 5561427u:goto L54dc53;
case 5561434u:goto L54dc5a;
case 5561441u:goto L54dc61;
case 5561445u:goto L54dc65;
case 5561452u:goto L54dc6c;
case 5561460u:goto L54dc74;
case 5561469u:goto L54dc7d;
case 5561471u:goto L54dc7f;
case 5561478u:goto L54dc86;
case 5561480u:goto L54dc88;
case 5561485u:goto L54dc8d;
case 5561495u:goto L54dc97;
case 5561500u:goto L54dc9c;
case 5561506u:goto L54dca2;
case 5561508u:goto L54dca4;
case 5561546u:goto L54dcca;
case 5561551u:goto L54dccf;
case 5561560u:goto L54dcd8;
default:goto out_flags;}
L54d9b0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5560752u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r5),5560758u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5560766u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5560767u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5560768u);r4=p;}
if(!(sf^of))goto L54d9d8;
L54d9c3:steps+=6;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=(256u+r0+(r1<<0));
ST(u32,4,(12u+r5),r2,5560789u);
L54d9d8:steps+=7;
r7=LD(u32,4,(8u+r5),5560792u);
r0=LD(u32,4,(0u+r7),5560795u);
r6=LD(u32,4,(40u+r7),5560797u);
r2=LD(u32,4,(124u+r0),5560800u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(36u+r7),5560803u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,5560811u,5560809u);r4=p;pc=t;goto out;}
L54d9eb:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,5560813u);
if(((sf^of)|zf))goto L54dccf;
L54d9f7:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5560823u;if(X->exec(X->cpu,4,70239903327840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5560823u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(40u+r4),r6,5560829u);
L54da01:steps+=15;
r0=LD(u32,4,(28u+r4),5560833u);
r0=LD(u32,4,(0u+r0),5560837u);
r1=r0;
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r0;
ST(u32,4,(44u+r4),r1,5560849u);
r1=((r0>>8)&255u);
{u32 k=(16u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r1,5560872u);
ST(u32,4,(36u+r4),r0,5560876u);
r2=r1;
if(!((sf^of)|zf))goto L54da36;
L54da34:steps+=1;
r2=r0;
L54da36:steps+=2;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L54da3e;
L54da3a:steps+=2;
r7=r3;
goto L54da46;
L54da3e:steps+=3;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r1;
if(!((sf^of)|zf))goto L54da4c;
L54da44:steps+=1;
r7=r0;
L54da46:steps+=3;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r1;
if((sf^of))goto L54da4e;
L54da4c:steps+=1;
r2=r0;
L54da4e:steps+=2;
{u32 x=r3,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L54da58;
L54da52:steps+=2;
ST(u32,4,(16u+r4),r3,5560914u);
goto L54da64;
L54da58:steps+=3;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,5560922u);
if((sf^of))goto L54da64;
L54da60:steps+=1;
ST(u32,4,(16u+r4),r0,5560928u);
L54da64:steps+=12;
r1=LD(u32,4,(16u+r4),5560932u);
r0=(0u+r1+(r7<<0));
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(16u+r4),5560942u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r7;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r6,5560954u);
ST(u32,4,(24u+r4),r0,5560958u);
if(zf)goto L54db47;
L54da88:steps+=2;
{u32 x=r0,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L54da94;
L54da8f:steps+=2;
r6=(0u+r2+(r7<<0));
goto L54da9d;
L54da94:steps+=3;
r6=512u;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L54da9d:steps+=7;
r0=r1;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5560995u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5560995u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5560999u);
if(!zf)goto L54dad1;
L54daad:steps+=3;
r0=LD(u32,4,(32u+r4),5561005u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),5561009u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54dabf;
L54dab7:steps+=3;
r0=r7;
{u32 x=r0,y=(LD(u32,4,(36u+r4),5561017u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L54db27;
L54dabf:steps+=7;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5561029u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5561029u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
{u32 x=r1,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L54db35;
L54dad1:steps+=3;
r2=LD(u32,4,(32u+r4),5561041u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54db09;
L54dad9:steps+=3;
r0=LD(u32,4,(36u+r4),5561049u);
{u32 x=r0,y=(LD(u32,4,(16u+r4),5561053u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54daf7;
L54dae3:steps+=8;
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5561067u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5561067u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
{u32 x=r1,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L54db35;
L54daf7:steps+=7;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5561085u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5561085u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
{u32 x=r1,y=(768u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L54db35;
L54db09:steps+=2;
{u32 x=r3,y=(LD(u32,4,(16u+r4),5561097u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54db23;
L54db0f:steps+=8;
r0=r7;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5561111u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5561111u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
{u32 x=r1,y=(768u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L54db35;
L54db23:steps+=2;
r0=r3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L54db27:steps+=5;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5561131u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5561131u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
{u32 x=r1,y=(1280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L54db35:steps+=6;
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5561146u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5561146u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(24u+r4),5561148u);
r6=r2;
{u32 k=(31u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L54db47:steps+=3;
{u32 x=r6,y=(LD(u32,4,(12u+r5),5561159u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L54db58;
L54db52:steps+=1;
{u32 x=r6,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L54db58:steps+=2;
{u32 x=r0,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L54db85;
L54db5f:steps+=12;
r1=LD(u32,4,(20u+r4),5561183u);
{u32 x=r1,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5561201u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5561201u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,5561215u);
goto L54dbad;
L54db85:steps+=14;
r7=LD(u32,4,(20u+r4),5561221u);
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=2155905153u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5561235u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5561235u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(24u+r4),5561249u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(36u+r4),r2,5561257u);
L54dbad:steps+=7;
r0=LD(u32,4,(24u+r4),5561261u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5561265u;if(X->exec(X->cpu,17,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5561265u;}LOAD_REGS;LOAD_FLAGS;
r1=(0u+r0+(r0<<0));
ST(u32,4,(36u+r4),r1,5561272u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5561276u;if(X->exec(X->cpu,17,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5561276u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5561280u;if(X->exec(X->cpu,32,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5561280u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5561287u,5561282u);r4=p;pc=t;goto out;}
L54dbc7:steps+=30;
r3=r0;
r0=(0u+r6+(r6<<1));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(8u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=r7;
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5561318u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5561318u;}LOAD_REGS;LOAD_FLAGS;
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(36u+r4),r3,5561329u);
r1=(0u+r6+(r6<<1));
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5561338u;if(X->exec(X->cpu,17,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5561338u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(36u+r4),r1,5561342u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5561346u;if(X->exec(X->cpu,17,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5561346u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5561350u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5561350u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5561352u;if(X->exec(X->cpu,32,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5561352u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5561354u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5561354u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5561356u;if(X->exec(X->cpu,20,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5561356u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5561358u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5561358u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5561360u;if(X->exec(X->cpu,55,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5561360u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5561362u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5561362u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5561369u,5561364u);r4=p;pc=t;goto out;}
L54dc19:steps+=4;
r6=r0;
{u32 x=r6,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r6,5561377u);
if(((sf^of)|zf))goto L54dc33;
L54dc27:steps+=2;
ST(u32,4,(16u+r4),255u,5561383u);
r6=LD(u32,4,(16u+r4),5561391u);
L54dc33:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5561395u;if(X->exec(X->cpu,48,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5561395u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5561402u,5561397u);r4=p;pc=t;goto out;}
L54dc3a:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,5561404u);
if(!(sf^of))goto L54dc4e;
L54dc42:steps+=2;
ST(u32,4,(24u+r4),0u,5561410u);
r0=LD(u32,4,(24u+r4),5561418u);
L54dc4e:steps+=2;
{u32 x=r7,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L54dc97;
L54dc53:steps+=1;
{pc=LD(u32,4,(5561572u+(r7<<2)),5561427u);if(steps>=X->end)goto out_flags;goto dispatch;}
L54dc5a:steps+=2;
r6=r0;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5561441u,5561436u);r4=p;pc=t;goto out;}
L54dc61:steps+=2;
r7=r0;
goto L54dca2;
L54dc65:steps+=2;
r6=r3;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5561452u,5561447u);r4=p;pc=t;goto out;}
L54dc6c:steps+=3;
r7=r0;
r0=LD(u32,4,(16u+r4),5561454u);
goto L54dca4;
L54dc74:steps+=3;
r6=r3;
r7=r0;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5561469u,5561464u);r4=p;pc=t;goto out;}
L54dc7d:steps+=1;
goto L54dca4;
L54dc7f:steps+=2;
r7=r3;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5561478u,5561473u);r4=p;pc=t;goto out;}
L54dc86:steps+=1;
goto L54dca4;
L54dc88:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5561485u,5561480u);r4=p;pc=t;goto out;}
L54dc8d:steps+=4;
r6=r0;
r0=LD(u32,4,(24u+r4),5561487u);
r7=r3;
goto L54dca4;
L54dc97:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5561500u,5561495u);r4=p;pc=t;goto out;}
L54dc9c:steps+=2;
r7=LD(u32,4,(16u+r4),5561500u);
r6=r0;
L54dca2:steps+=1;
r0=r3;
L54dca4:steps+=11;
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(44u+r4),5561518u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(28u+r4),5561522u);
ST(u32,4,(0u+r0),r6,5561526u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(40u+r4),5561531u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5561531u);}
ST(u32,4,(28u+r4),r0,5561536u);
if(!zf){if(steps>=X->end){pc=5560833u;goto out_flags;}goto L54da01;}
L54dcca:steps+=2;
r7=LD(u32,4,(8u+r5),5561546u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5561549u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5561549u;}LOAD_REGS;LOAD_FLAGS;
L54dccf:steps+=4;
r2=LD(u32,4,(0u+r7),5561551u);
r0=LD(u32,4,(100u+r2),5561553u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,5561560u,5561558u);r4=p;pc=t;goto out;}
L54dcd8:steps+=6;
{u32 x=LD(u32,4,r4,5561560u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5561561u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5561562u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5561565u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5561566u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54dd00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5561600u:goto L54dd00;
case 5561631u:goto L54dd1f;
case 5561660u:goto L54dd3c;
case 5561687u:goto L54dd57;
case 5561708u:goto L54dd6c;
case 5561797u:goto L54ddc5;
case 5561811u:goto L54ddd3;
case 5561823u:goto L54dddf;
case 5561830u:goto L54dde6;
case 5561838u:goto L54ddee;
case 5561850u:goto L54ddfa;
case 5561855u:goto L54ddff;
case 5561862u:goto L54de06;
case 5561869u:goto L54de0d;
case 5561873u:goto L54de11;
case 5561880u:goto L54de18;
case 5561888u:goto L54de20;
case 5561897u:goto L54de29;
case 5561901u:goto L54de2d;
case 5561910u:goto L54de36;
case 5561914u:goto L54de3a;
case 5561919u:goto L54de3f;
case 5561927u:goto L54de47;
case 5561932u:goto L54de4c;
case 5561934u:goto L54de4e;
default:goto out_flags;}
L54dd00:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5561600u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(16u+r5),5561606u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5561618u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5561619u);r4=p;}
r6=LD(u32,4,(12u+r5),5561620u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5561623u);r4=p;}
r0=2155905153u;
if(!(sf^of))goto L54dd3c;
L54dd1f:steps+=10;
{u32 x=r6,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5561640u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5561640u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,5561654u);
goto L54dd57;
L54dd3c:steps+=11;
r7=r6;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5561665u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5561665u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(7u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r6,5561683u);
L54dd57:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5561687u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5561687u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(20u+r4),r1,5561693u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5561697u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5561697u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5561701u;if(X->exec(X->cpu,32,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5561701u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5561708u,5561703u);r4=p;pc=t;goto out;}
L54dd6c:steps+=31;
r1=LD(u32,4,(8u+r5),5561708u);
r6=r0;
r0=(0u+r1+(r1<<1));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(8u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r2=r7;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5561742u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5561742u;}LOAD_REGS;LOAD_FLAGS;
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(0u+r1+(r1<<1));
ST(u32,4,(20u+r4),r6,5561756u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5561762u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5561762u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r4),r1,5561766u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5561770u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5561770u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5561774u;if(X->exec(X->cpu,4,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5561774u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5561776u;if(X->exec(X->cpu,32,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5561776u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5561778u;if(X->exec(X->cpu,26,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5561778u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5561780u;if(X->exec(X->cpu,20,70239903327840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5561780u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5561786u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5561786u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5561788u;if(X->exec(X->cpu,55,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5561788u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5561790u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 5561790u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5561797u,5561792u);r4=p;pc=t;goto out;}
L54ddc5:steps+=4;
r3=r0;
{u32 x=r3,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,5561805u);
if(((sf^of)|zf))goto L54dddf;
L54ddd3:steps+=2;
ST(u32,4,(16u+r4),255u,5561811u);
r3=LD(u32,4,(16u+r4),5561819u);
L54dddf:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5561823u;if(X->exec(X->cpu,48,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5561823u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5561830u,5561825u);r4=p;pc=t;goto out;}
L54dde6:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5561832u);
if(!(sf^of))goto L54ddfa;
L54ddee:steps+=2;
ST(u32,4,(20u+r4),0u,5561838u);
r0=LD(u32,4,(20u+r4),5561846u);
L54ddfa:steps+=2;
{u32 x=r7,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L54de47;
L54ddff:steps+=1;
{pc=LD(u32,4,(5561960u+(r7<<2)),5561855u);if(steps>=X->end)goto out_flags;goto dispatch;}
L54de06:steps+=2;
r7=r0;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5561869u,5561864u);r4=p;pc=t;goto out;}
L54de0d:steps+=2;
r3=r0;
goto L54de4e;
L54de11:steps+=2;
r7=r6;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5561880u,5561875u);r4=p;pc=t;goto out;}
L54de18:steps+=3;
r6=LD(u32,4,(16u+r4),5561880u);
r3=r0;
goto L54de4e;
L54de20:steps+=3;
r7=r6;
r3=r0;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5561897u,5561892u);r4=p;pc=t;goto out;}
L54de29:steps+=2;
r6=r0;
goto L54de4e;
L54de2d:steps+=3;
r7=r3;
r3=r6;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5561910u,5561905u);r4=p;pc=t;goto out;}
L54de36:steps+=2;
r6=r0;
goto L54de4e;
L54de3a:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5561919u,5561914u);r4=p;pc=t;goto out;}
L54de3f:steps+=3;
r3=r6;
r6=LD(u32,4,(20u+r4),5561921u);
goto L54de4c;
L54de47:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,5561932u,5561927u);r4=p;pc=t;goto out;}
L54de4c:steps+=1;
r7=r0;
L54de4e:steps+=12;
r0=r7;
{u32 x=r0,y=(4294967040u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,5561949u);r4+=4;r7=x;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5561952u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5561953u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5561956u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5561957u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54de80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5561984u:goto L54de80;
case 5562001u:goto L54de91;
case 5562003u:goto L54de93;
case 5562015u:goto L54de9f;
case 5562019u:goto L54dea3;
case 5562025u:goto L54dea9;
case 5562027u:goto L54deab;
case 5562033u:goto L54deb1;
case 5562035u:goto L54deb3;
case 5562039u:goto L54deb7;
case 5562045u:goto L54debd;
case 5562047u:goto L54debf;
case 5562073u:goto L54ded9;
case 5562080u:goto L54dee0;
case 5562084u:goto L54dee4;
case 5562093u:goto L54deed;
case 5562111u:goto L54deff;
case 5562119u:goto L54df07;
case 5562127u:goto L54df0f;
case 5562145u:goto L54df21;
case 5562153u:goto L54df29;
case 5562161u:goto L54df31;
case 5562181u:goto L54df45;
case 5562199u:goto L54df57;
case 5562203u:goto L54df5b;
case 5562223u:goto L54df6f;
case 5562227u:goto L54df73;
case 5562241u:goto L54df81;
case 5562261u:goto L54df95;
case 5562263u:goto L54df97;
default:goto out_flags;}
L54de80:steps+=6;
r0=LD(u32,4,(8u+r4),5561984u);
r1=LD(u32,4,(12u+r4),5561988u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if(!((sf^of)|zf))goto L54de93;
L54de91:steps+=1;
r2=r1;
L54de93:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5562003u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5562004u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5562005u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5562006u);r4=p;}
r7=LD(u32,4,(28u+r4),5562007u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L54dea3;
L54de9f:steps+=2;
r6=r7;
goto L54deab;
L54dea3:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(!((sf^of)|zf))goto L54deb1;
L54dea9:steps+=1;
r6=r1;
L54deab:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r0;
if((sf^of))goto L54deb3;
L54deb1:steps+=1;
r2=r1;
L54deb3:steps+=2;
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L54debf;
L54deb7:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((sf^of))goto L54debf;
L54debd:steps+=1;
r7=r1;
L54debf:steps+=10;
r5=(0u+r7+(r6<<0));
r0=r5;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r0,5562063u);
if(zf)goto L54df95;
L54ded9:steps+=2;
{u32 x=r0,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L54dee4;
L54dee0:steps+=2;
r3=r5;
goto L54deed;
L54dee4:steps+=3;
r3=512u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L54deed:steps+=8;
r0=r1;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5562099u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562099u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(28u+r4),5562101u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
if(!zf)goto L54df21;
L54deff:steps+=3;
r0=LD(u32,4,(32u+r4),5562111u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54df0f;
L54df07:steps+=3;
r0=r6;
{u32 x=r0,y=(LD(u32,4,(36u+r4),5562121u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L54df73;
L54df0f:steps+=7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5562133u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562133u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
{u32 x=r1,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L54df81;
L54df21:steps+=3;
r3=LD(u32,4,(32u+r4),5562145u);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54df57;
L54df29:steps+=3;
r0=LD(u32,4,(36u+r4),5562153u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54df45;
L54df31:steps+=8;
r0=r6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5562169u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562169u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
{u32 x=r1,y=(256u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L54df81;
L54df45:steps+=7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5562187u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562187u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
{u32 x=r1,y=(768u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L54df81;
L54df57:steps+=2;
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54df6f;
L54df5b:steps+=8;
r0=r6;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5562211u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562211u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
{u32 x=r1,y=(768u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L54df81;
L54df6f:steps+=2;
r0=r2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L54df73:steps+=5;
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5562231u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562231u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
{u32 x=r1,y=(1280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L54df81:steps+=7;
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5562246u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562246u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(16u+r4),5562248u);
r3=r2;
{u32 k=(31u)&31;if(k){u32 x=r3;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L54df97;
L54df95:steps+=1;
r5=r3;
L54df97:steps+=11;
{u32 x=r0,y=(4294967040u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,5562271u);r4+=4;r7=x;}
{u32 x=r0,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5562274u);r4+=4;r6=x;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,r4,5562278u);r4+=4;r5=x;}
{u32 x=r0,y=(r3)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5562281u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5562285u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54dfb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5562288u:goto L54dfb0;
case 5562300u:goto L54dfbc;
case 5562306u:goto L54dfc2;
case 5562342u:goto L54dfe6;
case 5562361u:goto L54dff9;
case 5562363u:goto L54dffb;
default:goto out_flags;}
L54dfb0:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5562288u);r4=p;}
r5=LD(u32,4,(12u+r4),5562289u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5562295u);r4=p;}
r6=r0;
if(((sf^of)|zf))goto L54dffb;
L54dfbc:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5562300u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5562301u);r4=p;}
r7=r1;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L54dfc2:steps+=12;
r3=LD(u32,4,(0u+r7+(r6<<0)),5562306u);
r0=r3;
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=((r3>>8)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5562322u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5562323u);r4=p;}
r1=LD(u32,4,(28u+r4),5562324u);
r2=r3;
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5562336u);r4=p;}
{u32 t=5561600u,p=r4-4;ST(u32,4,p,5562342u,5562337u);r4=p;pc=t;goto out;}
L54dfe6:steps+=7;
{u32 x=r0,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,5562351u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=5562306u;goto out_flags;}goto L54dfc2;}
L54dff9:steps+=2;
{u32 x=LD(u32,4,r4,5562361u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5562362u);r4+=4;r3=x;}
L54dffb:steps+=3;
{u32 x=LD(u32,4,r4,5562363u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5562364u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5562365u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54e000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5562368u:goto L54e000;
case 5562380u:goto L54e00c;
case 5562386u:goto L54e012;
case 5562422u:goto L54e036;
case 5562441u:goto L54e049;
case 5562443u:goto L54e04b;
default:goto out_flags;}
L54e000:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5562368u);r4=p;}
r5=LD(u32,4,(12u+r4),5562369u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5562375u);r4=p;}
r6=r0;
if(((sf^of)|zf))goto L54e04b;
L54e00c:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5562380u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5562381u);r4=p;}
r7=r1;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L54e012:steps+=12;
r3=LD(u32,4,(0u+r7+(r6<<0)),5562386u);
r0=r3;
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=((r3>>8)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5562399u);r4=p;}
r2=r3;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5562405u);r4=p;}
r1=LD(u32,4,(28u+r4),5562406u);
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5562416u);r4=p;}
{u32 t=5561984u,p=r4-4;ST(u32,4,p,5562422u,5562417u);r4=p;pc=t;goto out;}
L54e036:steps+=7;
{u32 x=r0,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,5562431u);
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=5562386u;goto out_flags;}goto L54e012;}
L54e049:steps+=2;
{u32 x=LD(u32,4,r4,5562441u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5562442u);r4+=4;r3=x;}
L54e04b:steps+=3;
{u32 x=LD(u32,4,r4,5562443u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5562444u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5562445u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54e080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5562496u:goto L54e080;
case 5562505u:goto L54e089;
case 5562523u:goto L54e09b;
case 5562527u:goto L54e09f;
case 5562540u:goto L54e0ac;
default:goto out_flags;}
L54e080:steps+=2;
{u32 x=LD(u32,4,(1204u+r1),5562496u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54e0ac;
L54e089:steps+=6;
r1=LD(u32,4,(1204u+r1),5562505u);
r0=LD(u32,4,(0u+r1),5562511u);
r2=LD(u32,4,(4u+r4),5562513u);
r0=LD(u32,4,(32u+r0),5562517u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5562520u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5562523u,5562521u);r4=p;pc=t;goto out;}
L54e09b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54e0ac;
L54e09f:steps+=6;
r2=LD(u32,4,(0u+r0),5562527u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5562529u);r4=p;}
r1=r0;
r0=LD(u32,4,(28u+r2),5562533u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5562536u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5562540u,5562538u);r4=p;pc=t;goto out;}
L54e0ac:steps+=1;
{pc=LD(u32,4,r4,5562540u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54e0b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5562544u:goto L54e0b0;
case 5562553u:goto L54e0b9;
case 5562572u:goto L54e0cc;
case 5562578u:goto L54e0d2;
case 5562592u:goto L54e0e0;
case 5562605u:goto L54e0ed;
case 5562606u:goto L54e0ee;
default:goto out_flags;}
L54e0b0:steps+=2;
{u32 x=LD(u32,4,(1204u+r1),5562544u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54e0ee;
L54e0b9:steps+=7;
r1=LD(u32,4,(1204u+r1),5562553u);
r0=LD(u32,4,(0u+r1),5562559u);
r2=LD(u32,4,(4u+r4),5562561u);
r0=LD(u32,4,(32u+r0),5562565u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5562568u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5562569u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5562572u,5562570u);r4=p;pc=t;goto out;}
L54e0cc:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54e0ed;
L54e0d2:steps+=6;
r2=LD(u32,4,(0u+r6),5562578u);
r0=LD(u32,4,(12u+r4),5562580u);
r2=LD(u32,4,(24u+r2),5562584u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5562587u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5562592u,5562590u);r4=p;pc=t;goto out;}
L54e0e0:steps+=6;
r0=LD(u32,4,(0u+r6),5562592u);
r2=LD(u32,4,(28u+r0),5562594u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5562597u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5562599u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,5562605u,5562603u);r4=p;pc=t;goto out;}
L54e0ed:steps+=1;
{u32 x=LD(u32,4,r4,5562605u);r4+=4;r6=x;}
L54e0ee:steps+=1;
{pc=LD(u32,4,r4,5562606u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54e100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5562624u:goto L54e100;
default:goto out_flags;}
L54e100:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(1064u+r1),5562626u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!((sf^of)|zf)))<<0)&255u);
{pc=LD(u32,4,r4,5562635u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54e110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5562640u:goto L54e110;
case 5562661u:goto L54e125;
case 5562667u:goto L54e12b;
case 5562689u:goto L54e141;
case 5562713u:goto L54e159;
default:goto out_flags;}
L54e110:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5562640u);r4=p;}
r6=r1;
r0=1u;
{u32 x=LD(u32,4,(1064u+r6),5562648u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1064u+r6),z,5562648u);}
{u32 x=LD(u8,1,(8u+r4),5562654u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54e12b;
L54e125:steps+=1;
{u32 x=LD(u32,4,(1068u+r6),5562661u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1068u+r6),z,5562661u);}
L54e12b:steps+=6;
r0=LD(u32,4,(0u+r6),5562667u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5562669u;if(X->exec(X->cpu,4,67765993996496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562669u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(240u+r0),5562675u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5562684u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562684u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5562689u,5562687u);r4=p;pc=t;goto out;}
L54e141:steps+=7;
r0=LD(u32,4,(0u+r6),5562689u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5562691u;if(X->exec(X->cpu,4,67765993996504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562691u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(244u+r0),5562697u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5562708u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562708u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5562713u,5562711u);r4=p;pc=t;goto out;}
L54e159:steps+=2;
{u32 x=LD(u32,4,r4,5562713u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5562714u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54e160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5562720u:goto L54e160;
case 5562733u:goto L54e16d;
case 5562749u:goto L54e17d;
case 5562756u:goto L54e184;
case 5562778u:goto L54e19a;
case 5562802u:goto L54e1b2;
default:goto out_flags;}
L54e160:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5562720u);r4=p;}
r6=r1;
r0=LD(u32,4,(1064u+r6),5562723u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L54e184;
L54e16d:steps+=4;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(8u+r4),5562736u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1064u+r6),r0,5562741u);
if(zf)goto L54e184;
L54e17d:steps+=1;
{u32 x=LD(u32,4,(1068u+r6),5562749u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1068u+r6),z,5562749u);}
L54e184:steps+=6;
r0=LD(u32,4,(0u+r6),5562756u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5562758u;if(X->exec(X->cpu,4,67765993996496ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562758u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(240u+r0),5562764u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5562773u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562773u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5562778u,5562776u);r4=p;pc=t;goto out;}
L54e19a:steps+=7;
r0=LD(u32,4,(0u+r6),5562778u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5562780u;if(X->exec(X->cpu,4,67765993996504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562780u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(244u+r0),5562786u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5562797u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562797u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5562802u,5562800u);r4=p;pc=t;goto out;}
L54e1b2:steps+=2;
{u32 x=LD(u32,4,r4,5562802u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5562803u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54e1c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5562816u:goto L54e1c0;
default:goto out_flags;}
L54e1c0:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5562816u;if(X->exec(X->cpu,4,66391604461776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562816u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5562822u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54e1d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5562832u:goto L54e1d0;
case 5562854u:goto L54e1e6;
case 5562863u:goto L54e1ef;
case 5562867u:goto L54e1f3;
case 5562880u:goto L54e200;
case 5562883u:goto L54e203;
default:goto out_flags;}
L54e1d0:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5562832u;if(X->exec(X->cpu,4,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562832u;}LOAD_REGS;LOAD_FLAGS;
r0=r1;
r1=LD(u32,4,(884u+r0),5562838u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5562844u;if(X->exec(X->cpu,30,66116726554832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562844u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54e203;
L54e1e6:steps+=2;
{u32 x=LD(u32,4,(1064u+r0),5562854u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L54e1f3;
L54e1ef:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5562863u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562863u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5562865u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562865u;}LOAD_REGS;LOAD_FLAGS;
L54e1f3:steps+=5;
r0=LD(u32,4,(0u+r1),5562867u);
r2=LD(u32,4,(68u+r0),5562869u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5562875u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562875u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5562880u,5562878u);r4=p;pc=t;goto out;}
L54e200:steps+=1;
{pc=LD(u32,4,r4,5562880u);r4+=12;goto out;}
L54e203:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5562883u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562883u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5562885u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54e210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5562896u:goto L54e210;
default:goto out_flags;}
L54e210:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5562896u;if(X->exec(X->cpu,4,66391604461784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562896u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5562902u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54e220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5562912u:goto L54e220;
case 5562934u:goto L54e236;
case 5562943u:goto L54e23f;
case 5562947u:goto L54e243;
case 5562960u:goto L54e250;
case 5562963u:goto L54e253;
default:goto out_flags;}
L54e220:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5562912u;if(X->exec(X->cpu,4,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562912u;}LOAD_REGS;LOAD_FLAGS;
r0=r1;
r1=LD(u32,4,(1204u+r0),5562918u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5562924u;if(X->exec(X->cpu,30,66116726554840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562924u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54e253;
L54e236:steps+=2;
{u32 x=LD(u32,4,(1064u+r0),5562934u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L54e243;
L54e23f:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5562943u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562943u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5562945u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562945u;}LOAD_REGS;LOAD_FLAGS;
L54e243:steps+=5;
r0=LD(u32,4,(0u+r1),5562947u);
r2=LD(u32,4,(20u+r0),5562949u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5562955u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562955u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,5562960u,5562958u);r4=p;pc=t;goto out;}
L54e250:steps+=1;
{pc=LD(u32,4,r4,5562960u);r4+=12;goto out;}
L54e253:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5562963u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562963u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5562965u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54e260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5562976u:goto L54e260;
default:goto out_flags;}
L54e260:steps+=4;
r1=LD(u32,4,(1204u+r1),5562976u);
r0=LD(u32,4,(0u+r1),5562982u);
r2=LD(u32,4,(44u+r0),5562984u);
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54e270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5562992u:goto L54e270;
case 5563021u:goto L54e28d;
default:goto out_flags;}
L54e270:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5562992u;if(X->exec(X->cpu,4,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562992u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5562999u;if(X->exec(X->cpu,30,66391604461784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5562999u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(1204u+r1),5563005u);
r0=LD(u32,4,(0u+r1),5563011u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5563013u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5563013u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(48u+r0),5563016u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5563021u,5563019u);r4=p;pc=t;goto out;}
L54e28d:steps+=1;
{pc=LD(u32,4,r4,5563021u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54e290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5563024u:goto L54e290;
case 5563084u:goto L54e2cc;
case 5563113u:goto L54e2e9;
case 5563120u:goto L54e2f0;
default:goto out_flags;}
L54e290:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5563024u);r4=p;}
{u32 x=7845640u,p=r4-4;ST(u32,4,p,x,5563026u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5563031u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5563037u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5563041u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5563042u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5563043u);r4=p;}
r0=LD(u32,4,(8474856u),5563044u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5563051u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,5563056u);
r7=r1;
r6=LD(u32,4,(876u+r7),5563064u);
{u32 x=r6,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5563073u);r4=p;}
ST(u32,4,(20u+r4),r6,5563074u);
{u32 t=LD(u32,4,(7962788u),5563078u),p=r4-4;ST(u32,4,p,5563084u,5563078u);r4=p;pc=t;goto out;}
L54e2cc:steps+=7;
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5563088u);r4=p;}
{u32 x=r7,y=(1076u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5563095u);r4=p;}
r3=(28u+r4);
ST(u32,4,(48u+r4),0u,5563100u);
{u32 t=5279280u,p=r4-4;ST(u32,4,p,5563113u,5563108u);r4=p;pc=t;goto out;}
L54e2e9:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5563113u);r4=p;}
{u32 t=LD(u32,4,(7962792u),5563114u),p=r4-4;ST(u32,4,p,5563120u,5563114u);r4=p;pc=t;goto out;}
L54e2f0:steps+=8;
r1=LD(u32,4,(32u+r4),5563120u);
ST(u32,4,(0u+X->fs),r1,5563124u);
{u32 x=LD(u32,4,r4,5563131u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5563132u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5563133u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5563134u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5563138u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54e310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5563152u:goto L54e310;
case 5563219u:goto L54e353;
case 5563245u:goto L54e36d;
case 5563260u:goto L54e37c;
case 5563264u:goto L54e380;
case 5563269u:goto L54e385;
case 5563279u:goto L54e38f;
case 5563292u:goto L54e39c;
case 5563304u:goto L54e3a8;
case 5563311u:goto L54e3af;
default:goto out_flags;}
L54e310:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5563152u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5563158u);r4=p;}
{u32 x=7845592u,p=r4-4;ST(u32,4,p,x,5563160u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5563165u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5563171u);r4=p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5563175u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5563176u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5563177u);r4=p;}
r0=LD(u32,4,(8474856u),5563178u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5563185u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5563190u);
r6=LD(u32,4,(8u+r5),5563196u);
r7=LD(u32,4,(876u+r6),5563199u);
{u32 x=r7,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5563208u);r4=p;}
ST(u32,4,(20u+r4),r7,5563209u);
{u32 t=LD(u32,4,(7962788u),5563213u),p=r4-4;ST(u32,4,p,5563219u,5563213u);r4=p;pc=t;goto out;}
L54e353:steps+=5;
{u32 x=r6,y=(1076u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(12u+r5);
r0=(20u+r4);
ST(u32,4,(48u+r4),0u,5563232u);
{u32 t=5568000u,p=r4-4;ST(u32,4,p,5563245u,5563240u);r4=p;pc=t;goto out;}
L54e36d:steps+=5;
r3=LD(u32,4,(20u+r4),5563245u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r6),5563251u);
ST(u32,4,(32u+r4),r0,5563254u);
if(zf)goto L54e380;
L54e37c:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54e385;
L54e380:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5563269u,5563264u);r4=p;pc=t;goto out;}
L54e385:steps+=3;
r0=LD(u32,4,(24u+r4),5563269u);
{u32 x=r0,y=(LD(u32,4,(32u+r4),5563273u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54e39c;
L54e38f:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5563279u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5563280u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5563285u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5563286u);r4=p;}
{u32 t=5292560u,p=r4-4;ST(u32,4,p,5563292u,5563287u);r4=p;pc=t;goto out;}
L54e39c:steps+=4;
r2=LD(u32,4,(12u+r5),5563292u);
r0=LD(u32,4,(8u+r5),5563295u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5563298u);r4=p;}
{u32 t=5563344u,p=r4-4;ST(u32,4,p,5563304u,5563299u);r4=p;pc=t;goto out;}
L54e3a8:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5563304u);r4=p;}
{u32 t=LD(u32,4,(7962792u),5563305u),p=r4-4;ST(u32,4,p,5563311u,5563305u);r4=p;pc=t;goto out;}
L54e3af:steps+=9;
r1=LD(u32,4,(40u+r4),5563311u);
ST(u32,4,(0u+X->fs),r1,5563315u);
{u32 x=LD(u32,4,r4,5563322u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5563323u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5563324u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5563325u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5563328u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5563329u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54e3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5563344u:goto L54e3d0;
case 5563354u:goto L54e3da;
case 5563363u:goto L54e3e3;
default:goto out_flags;}
L54e3d0:steps+=3;
r1=LD(u32,4,(876u+r0),5563344u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54e3e3;
L54e3da:steps+=2;
r0=LD(u32,4,(4u+r4),5563354u);
{u32 t=5043264u,p=r4-4;ST(u32,4,p,5563363u,5563358u);r4=p;pc=t;goto out;}
L54e3e3:steps+=1;
{pc=LD(u32,4,r4,5563363u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54e3f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5563376u:goto L54e3f0;
default:goto out_flags;}
L54e3f0:steps+=3;
r0=LD(u32,4,(876u+r1),5563376u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(56u+r0),5563382u)))<<0)&255u);
{pc=LD(u32,4,r4,5563385u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54e400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5563392u:goto L54e400;
case 5563405u:goto L54e40d;
case 5563419u:goto L54e41b;
default:goto out_flags;}
L54e400:steps+=4;
r1=LD(u32,4,(876u+r0),5563392u);
r0=LD(u32,4,(52u+r1),5563398u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54e41b;
L54e40d:steps+=5;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(140u+r0),5563407u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,5563418u);r4+=4;goto out;}
L54e41b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5563421u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54e420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5563424u:goto L54e420;
case 5563437u:goto L54e42d;
case 5563446u:goto L54e436;
case 5563455u:goto L54e43f;
case 5563461u:goto L54e445;
case 5563464u:goto L54e448;
default:goto out_flags;}
L54e420:steps+=4;
r1=LD(u32,4,(876u+r0),5563424u);
r0=LD(u32,4,(52u+r1),5563430u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54e448;
L54e42d:steps+=2;
{u32 x=LD(u32,4,(140u+r0),5563437u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54e445;
L54e436:steps+=2;
{u32 x=LD(u32,4,(168u+r0),5563446u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54e445;
L54e43f:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,5563460u);r4+=4;goto out;}
L54e445:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5563463u);r4+=4;goto out;}
L54e448:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,5563466u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54e450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5563472u:goto L54e450;
case 5563504u:goto L54e470;
case 5563509u:goto L54e475;
case 5563524u:goto L54e484;
case 5563533u:goto L54e48d;
case 5563548u:goto L54e49c;
case 5563562u:goto L54e4aa;
default:goto out_flags;}
L54e450:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5563472u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5563473u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5563474u);r4=p;}
r7=r0;
{u32 x=LD(u8,1,(1296u+r7),5563477u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(876u+r7),5563484u);
r1=LD(u32,4,(196u+r0),5563490u);
ST(u32,4,(1460u+r7),r1,5563496u);
if(zf)goto L54e4aa;
L54e470:steps+=1;
{u32 t=5532960u,p=r4-4;ST(u32,4,p,5563509u,5563504u);r4=p;pc=t;goto out;}
L54e475:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5563509u);r4=p;}
r6=(1356u+r7);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5563517u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5563524u,5563519u);r4=p;pc=t;goto out;}
L54e484:steps+=3;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5563524u);r4=p;}
{u32 x=23u,p=r4-4;ST(u32,4,p,x,5563526u);r4=p;}
{u32 t=5703728u,p=r4-4;ST(u32,4,p,5563533u,5563528u);r4=p;pc=t;goto out;}
L54e48d:steps+=4;
r2=LD(u8,1,(835u+r7),5563533u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5563540u);r4=p;}
r1=r6;
{u32 t=5704032u,p=r4-4;ST(u32,4,p,5563548u,5563543u);r4=p;pc=t;goto out;}
L54e49c:steps+=4;
r0=LD(u8,1,(1460u+r7),5563548u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5563555u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5563556u);r4=p;}
{u32 t=5703568u,p=r4-4;ST(u32,4,p,5563562u,5563557u);r4=p;pc=t;goto out;}
L54e4aa:steps+=4;
{u32 x=LD(u32,4,r4,5563562u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5563563u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5563564u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5563565u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54e4b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5563568u:goto L54e4b0;
case 5563638u:goto L54e4f6;
case 5563658u:goto L54e50a;
case 5563665u:goto L54e511;
case 5563673u:goto L54e519;
case 5563681u:goto L54e521;
case 5563694u:goto L54e52e;
case 5563718u:goto L54e546;
case 5563726u:goto L54e54e;
case 5563740u:goto L54e55c;
case 5563765u:goto L54e575;
case 5563787u:goto L54e58b;
case 5563813u:goto L54e5a5;
case 5563847u:goto L54e5c7;
case 5563868u:goto L54e5dc;
case 5563902u:goto L54e5fe;
case 5563924u:goto L54e614;
case 5563948u:goto L54e62c;
case 5563955u:goto L54e633;
case 5563962u:goto L54e63a;
case 5563974u:goto L54e646;
case 5563983u:goto L54e64f;
case 5563995u:goto L54e65b;
case 5564007u:goto L54e667;
case 5564016u:goto L54e670;
case 5564025u:goto L54e679;
case 5564034u:goto L54e682;
case 5564043u:goto L54e68b;
case 5564054u:goto L54e696;
case 5564076u:goto L54e6ac;
default:goto out_flags;}
L54e4b0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5563568u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5563574u);r4=p;}
{u32 x=7905884u,p=r4-4;ST(u32,4,p,x,5563576u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5563581u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5563587u);r4=p;}
{u32 x=r4,y=(232u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5563594u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5563595u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5563596u);r4=p;}
r0=LD(u32,4,(8474856u),5563597u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5563604u);r4=p;}
r0=(248u+r4);
ST(u32,4,(0u+X->fs),r0,5563612u);
r3=r1;
r0=LD(u32,4,(876u+r3),5563620u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r5),5563626u)))<<0)&255u);
{u32 x=LD(u8,1,(56u+r0),5563629u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54e6ac;
L54e4f6:steps+=4;
{u32 x=LD(u8,1,(12u+r5),5563638u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(1482u+r3),1u,5563642u);
ST(u8,1,(56u+r0),((r1>>0)&255u),5563649u);
if(zf)goto L54e6ac;
L54e50a:steps+=2;
r6=r3;
{u32 t=5546544u,p=r4-4;ST(u32,4,p,5563665u,5563660u);r4=p;pc=t;goto out;}
L54e511:steps+=3;
{u32 x=LD(u8,1,(8u+r5),5563665u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L54e546;
L54e519:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54e682;
L54e521:steps+=5;
r0=LD(u32,4,(12u+r5),5563681u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5563684u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5563685u);r4=p;}
r1=r3;
{u32 t=5563568u,p=r4-4;ST(u32,4,p,5563694u,5563689u);r4=p;pc=t;goto out;}
L54e52e:steps+=9;
r1=LD(u32,4,(248u+r4),5563694u);
ST(u32,4,(0u+X->fs),r1,5563701u);
{u32 x=LD(u32,4,r4,5563708u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5563709u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5563710u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5563711u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5563714u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5563715u);r4+=12;goto out;}
L54e546:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54e682;
L54e54e:steps+=3;
{u32 x=8105488u,p=r4-4;ST(u32,4,p,x,5563726u);r4=p;}
r1=(52u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5563740u,5563735u);r4=p;pc=t;goto out;}
L54e55c:steps+=4;
{u32 x=8105524u,p=r4-4;ST(u32,4,p,x,5563740u);r4=p;}
r1=(24u+r4);
ST(u32,4,(260u+r4),0u,5563749u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,5563765u,5563760u);r4=p;pc=t;goto out;}
L54e575:steps+=4;
r0=r6;
r6=(216u+r4);
ST(u8,1,(256u+r4),1u,5563774u);
{u32 t=5036016u,p=r4-4;ST(u32,4,p,5563787u,5563782u);r4=p;pc=t;goto out;}
L54e58b:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5563787u);r4=p;}
r7=8047716u;
r6=(164u+r4);
ST(u8,1,(260u+r4),2u,5563800u);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5563813u,5563808u);r4=p;pc=t;goto out;}
L54e5a5:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(256u+r4),3u,5563816u);
r1=LD(u32,4,(876u+r3),5563824u);
{u32 x=r1,y=(3380u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5563836u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5563837u);r4=p;}
r6=(112u+r4);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5563847u,5563842u);r4=p;pc=t;goto out;}
L54e5c7:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5563847u);r4=p;}
r6=(200u+r4);
ST(u8,1,(268u+r4),4u,5563855u);
{u32 t=5690288u,p=r4-4;ST(u32,4,p,5563868u,5563863u);r4=p;pc=t;goto out;}
L54e5dc:steps+=10;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5563877u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5563882u);r4=p;}
r7=(84u+r4);
r0=r3;
ST(u8,1,(264u+r4),5u,5563889u);
{u32 t=5549504u,p=r4-4;ST(u32,4,p,5563902u,5563897u);r4=p;pc=t;goto out;}
L54e5fe:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5563902u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5563903u);r4=p;}
r6=(140u+r4);
ST(u8,1,(264u+r4),6u,5563911u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,5563924u,5563919u);r4=p;pc=t;goto out;}
L54e614:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(256u+r4),7u,5563927u);
r2=LD(u32,4,(0u+r3),5563935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5563937u);r4=p;}
r0=LD(u32,4,(128u+r2),5563938u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5563948u,5563946u);r4=p;pc=t;goto out;}
L54e62c:steps+=2;
r1=r6;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5563955u,5563950u);r4=p;pc=t;goto out;}
L54e633:steps+=2;
r1=r7;
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5563962u,5563957u);r4=p;pc=t;goto out;}
L54e63a:steps+=2;
r1=(188u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5563974u,5563969u);r4=p;pc=t;goto out;}
L54e646:steps+=2;
r1=(104u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5563983u,5563978u);r4=p;pc=t;goto out;}
L54e64f:steps+=2;
r1=(160u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5563995u,5563990u);r4=p;pc=t;goto out;}
L54e65b:steps+=2;
r1=(216u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5564007u,5564002u);r4=p;pc=t;goto out;}
L54e667:steps+=2;
r1=(20u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5564016u,5564011u);r4=p;pc=t;goto out;}
L54e670:steps+=2;
r1=(48u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,5564025u,5564020u);r4=p;pc=t;goto out;}
L54e679:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5564025u);r4=p;}
r7=r3;
{u32 t=5519760u,p=r4-4;ST(u32,4,p,5564034u,5564029u);r4=p;pc=t;goto out;}
L54e682:steps+=4;
r2=LD(u32,4,(0u+r3),5564034u);
r0=LD(u32,4,(52u+r2),5564036u);
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,5564043u,5564041u);r4=p;pc=t;goto out;}
L54e68b:steps+=2;
r0=LD(u32,4,(876u+r3),5564043u);
{u32 t=5036416u,p=r4-4;ST(u32,4,p,5564054u,5564049u);r4=p;pc=t;goto out;}
L54e696:steps+=6;
r1=LD(u32,4,(800u+r3),5564054u);
ST(u32,4,(96u+r1),r0,5564060u);
r1=LD(u32,4,(800u+r3),5564063u);
r2=LD(u32,4,(0u+r1),5564069u);
r0=LD(u32,4,(40u+r2),5564071u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5564076u,5564074u);r4=p;pc=t;goto out;}
L54e6ac:steps+=9;
r1=LD(u32,4,(248u+r4),5564076u);
ST(u32,4,(0u+X->fs),r1,5564083u);
{u32 x=LD(u32,4,r4,5564090u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5564091u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5564092u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5564093u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5564096u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5564097u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54e6d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5564112u:goto L54e6d0;
case 5564234u:goto L54e74a;
case 5564259u:goto L54e763;
case 5564268u:goto L54e76c;
case 5564296u:goto L54e788;
case 5564325u:goto L54e7a5;
case 5564347u:goto L54e7bb;
case 5564359u:goto L54e7c7;
case 5564404u:goto L54e7f4;
case 5564423u:goto L54e807;
case 5564433u:goto L54e811;
case 5564436u:goto L54e814;
case 5564461u:goto L54e82d;
case 5564471u:goto L54e837;
case 5564474u:goto L54e83a;
case 5564508u:goto L54e85c;
case 5564521u:goto L54e869;
case 5564524u:goto L54e86c;
case 5564559u:goto L54e88f;
case 5564569u:goto L54e899;
case 5564572u:goto L54e89c;
case 5564598u:goto L54e8b6;
case 5564603u:goto L54e8bb;
case 5564608u:goto L54e8c0;
case 5564613u:goto L54e8c5;
case 5564627u:goto L54e8d3;
case 5564634u:goto L54e8da;
case 5564642u:goto L54e8e2;
case 5564648u:goto L54e8e8;
case 5564654u:goto L54e8ee;
case 5564666u:goto L54e8fa;
case 5564680u:goto L54e908;
case 5564693u:goto L54e915;
case 5564696u:goto L54e918;
case 5564730u:goto L54e93a;
case 5564743u:goto L54e947;
case 5564746u:goto L54e94a;
case 5564781u:goto L54e96d;
default:goto out_flags;}
L54e6d0:steps+=29;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5564112u);r4=p;}
{u32 x=7824835u,p=r4-4;ST(u32,4,p,x,5564114u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5564119u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5564125u);r4=p;}
{u32 x=r4,y=(228u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5564132u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(224u+r4),r0,5564139u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5564146u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5564147u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5564148u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5564149u);r4=p;}
r0=LD(u32,4,(8474856u),5564150u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5564157u);r4=p;}
r0=(248u+r4);
ST(u32,4,(0u+X->fs),r0,5564165u);
r2=LD(u32,4,(280u+r4),5564171u);
r3=LD(u32,4,(268u+r4),5564178u);
r6=LD(u32,4,(272u+r4),5564185u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r1;
r1=LD(u32,4,(264u+r4),5564196u);
ST(u32,4,(256u+r4),r0,5564203u);
r7=(216u+r4);
ST(u32,4,(20u+r4),r1,5564217u);
ST(u32,4,(28u+r4),r2,5564221u);
ST(u32,4,(24u+r4),r0,5564225u);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,5564234u,5564229u);r4=p;pc=t;goto out;}
L54e74a:steps+=4;
r3=r6;
r7=(188u+r4);
ST(u32,4,(256u+r4),1u,5564243u);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,5564259u,5564254u);r4=p;pc=t;goto out;}
L54e763:steps+=2;
r0=LD(u32,4,(20u+r4),5564259u);
{u32 t=5276800u,p=r4-4;ST(u32,4,p,5564268u,5564263u);r4=p;pc=t;goto out;}
L54e76c:steps+=6;
r6=LD(u32,4,(876u+r5),5564268u);
{u32 x=r6,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5564277u);r4=p;}
ST(u32,4,(28u+r4),1u,5564278u);
ST(u32,4,(48u+r4),r6,5564286u);
{u32 t=LD(u32,4,(7962788u),5564290u),p=r4-4;ST(u32,4,p,5564296u,5564290u);r4=p;pc=t;goto out;}
L54e788:steps+=8;
r0=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5564298u);r4=p;}
r1=(220u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5564306u);r4=p;}
r2=(120u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5564311u);r4=p;}
ST(u8,1,(268u+r4),3u,5564312u);
{u32 t=4533632u,p=r4-4;ST(u32,4,p,5564325u,5564320u);r4=p;pc=t;goto out;}
L54e7a5:steps+=4;
r1=r0;
r0=(168u+r4);
ST(u8,1,(256u+r4),4u,5564334u);
{u32 t=5276752u,p=r4-4;ST(u32,4,p,5564347u,5564342u);r4=p;pc=t;goto out;}
L54e7bb:steps+=4;
r7=r0;
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5564353u);r4=p;}
{u32 t=4543968u,p=r4-4;ST(u32,4,p,5564359u,5564354u);r4=p;pc=t;goto out;}
L54e7c7:steps+=11;
r1=LD(u32,4,(0u+r7),5564359u);
ST(u32,4,(104u+r4),r1,5564361u);
r2=LD(u32,4,(4u+r7),5564365u);
ST(u32,4,(108u+r4),r2,5564368u);
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5564376u);r4=p;}
{u32 x=r5,y=(1088u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5564383u);r4=p;}
r3=(184u+r4);
ST(u8,1,(264u+r4),5u,5564391u);
{u32 t=5568208u,p=r4-4;ST(u32,4,p,5564404u,5564399u);r4=p;pc=t;goto out;}
L54e7f4:steps+=6;
{u32 x=LD(u32,4,(100u+r4),5564404u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(8u+r0),5564409u);
r5=LD(u32,4,(0u+r0),5564412u);
r7=LD(u32,4,(4u+r0),5564414u);
ST(u32,4,(40u+r4),r1,5564417u);
if(cf)goto L54e814;
L54e807:steps+=3;
r2=LD(u32,4,(80u+r4),5564423u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5564427u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5564433u,5564428u);r4=p;pc=t;goto out;}
L54e811:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54e814:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(72u+r4),5564438u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),15u,5564443u);
ST(u32,4,(96u+r4),r3,5564451u);
ST(u8,1,(80u+r4),((r3>>0)&255u),5564455u);
if(cf)goto L54e83a;
L54e82d:steps+=3;
r0=LD(u32,4,(52u+r4),5564461u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5564465u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5564471u,5564466u);r4=p;pc=t;goto out;}
L54e837:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54e83a:steps+=6;
ST(u8,1,(256u+r4),3u,5564474u);
{u32 x=LD(u32,4,(164u+r4),5564482u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),15u,5564490u);
ST(u32,4,(68u+r4),r3,5564498u);
ST(u8,1,(52u+r4),((r3>>0)&255u),5564502u);
if(cf)goto L54e86c;
L54e85c:steps+=3;
r1=LD(u32,4,(144u+r4),5564508u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5564515u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5564521u,5564516u);r4=p;pc=t;goto out;}
L54e869:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54e86c:steps+=5;
{u32 x=LD(u32,4,(136u+r4),5564524u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(164u+r4),15u,5564532u);
ST(u32,4,(160u+r4),r3,5564543u);
ST(u8,1,(144u+r4),((r3>>0)&255u),5564550u);
if(cf)goto L54e89c;
L54e88f:steps+=3;
r2=LD(u32,4,(116u+r4),5564559u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5564563u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5564569u,5564564u);r4=p;pc=t;goto out;}
L54e899:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54e89c:steps+=5;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),15u,5564574u);
ST(u32,4,(132u+r4),r3,5564585u);
ST(u8,1,(116u+r4),((r3>>0)&255u),5564592u);
if(!zf)goto L54e8bb;
L54e8b6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5564603u,5564598u);r4=p;pc=t;goto out;}
L54e8bb:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r5),5564603u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54e8c5;
L54e8c0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5564613u,5564608u);r4=p;pc=t;goto out;}
L54e8c5:steps+=4;
r5=LD(u32,4,(20u+r4),5564613u);
{u32 x=r7,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r5;
{u32 t=5276960u,p=r4-4;ST(u32,4,p,5564627u,5564622u);r4=p;pc=t;goto out;}
L54e8d3:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5564627u);r4=p;}
{u32 t=LD(u32,4,(7962792u),5564628u),p=r4-4;ST(u32,4,p,5564634u,5564628u);r4=p;pc=t;goto out;}
L54e8da:steps+=3;
r0=LD(u32,4,(28u+r4),5564634u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54e8e8;
L54e8e2:steps+=2;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(40u+r4),5564642u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),5564646u);
L54e8e8:steps+=2;
{u32 x=LD(u8,1,(40u+r4),5564648u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54e8fa;
L54e8ee:steps+=3;
r2=LD(u32,4,(0u+r5),5564654u);
r0=LD(u32,4,(276u+r4),5564657u);
ST(u32,4,(0u+r2),r0,5564664u);
L54e8fa:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(212u+r4),5564671u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54e918;
L54e908:steps+=3;
r1=LD(u32,4,(192u+r4),5564680u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5564687u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5564693u,5564688u);r4=p;pc=t;goto out;}
L54e915:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54e918:steps+=5;
{u32 x=LD(u32,4,(240u+r4),5564696u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(212u+r4),15u,5564703u);
ST(u32,4,(208u+r4),r3,5564714u);
ST(u8,1,(192u+r4),((r3>>0)&255u),5564721u);
if(cf)goto L54e94a;
L54e93a:steps+=3;
r2=LD(u32,4,(220u+r4),5564730u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5564737u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5564743u,5564738u);r4=p;pc=t;goto out;}
L54e947:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54e94a:steps+=11;
r0=r5;
r1=LD(u32,4,(248u+r4),5564748u);
ST(u32,4,(0u+X->fs),r1,5564755u);
{u32 x=LD(u32,4,r4,5564762u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5564763u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5564764u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5564765u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5564766u);r4+=4;r3=x;}
r1=LD(u32,4,(224u+r4),5564767u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5564781u,5564776u);r4=p;pc=t;goto out;}
L54e96d:steps+=2;
{u32 x=r4,y=(240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5564787u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54e980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5564800u:goto L54e980;
default:goto out_flags;}
L54e980:steps+=1;
{pc=4484224u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54e990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5564816u:goto L54e990;
case 5564942u:goto L54ea0e;
case 5564967u:goto L54ea27;
case 5564976u:goto L54ea30;
case 5565004u:goto L54ea4c;
case 5565033u:goto L54ea69;
case 5565055u:goto L54ea7f;
case 5565067u:goto L54ea8b;
case 5565112u:goto L54eab8;
case 5565131u:goto L54eacb;
case 5565141u:goto L54ead5;
case 5565144u:goto L54ead8;
case 5565172u:goto L54eaf4;
case 5565182u:goto L54eafe;
case 5565185u:goto L54eb01;
case 5565224u:goto L54eb28;
case 5565237u:goto L54eb35;
case 5565240u:goto L54eb38;
case 5565280u:goto L54eb60;
case 5565290u:goto L54eb6a;
case 5565293u:goto L54eb6d;
case 5565324u:goto L54eb8c;
case 5565329u:goto L54eb91;
case 5565334u:goto L54eb96;
case 5565339u:goto L54eb9b;
case 5565353u:goto L54eba9;
case 5565368u:goto L54ebb8;
case 5565376u:goto L54ebc0;
case 5565382u:goto L54ebc6;
case 5565389u:goto L54ebcd;
case 5565399u:goto L54ebd7;
case 5565405u:goto L54ebdd;
case 5565410u:goto L54ebe2;
case 5565413u:goto L54ebe5;
case 5565418u:goto L54ebea;
case 5565428u:goto L54ebf4;
case 5565447u:goto L54ec07;
case 5565459u:goto L54ec13;
case 5565465u:goto L54ec19;
case 5565473u:goto L54ec21;
case 5565489u:goto L54ec31;
case 5565493u:goto L54ec35;
case 5565507u:goto L54ec43;
case 5565520u:goto L54ec50;
case 5565523u:goto L54ec53;
case 5565562u:goto L54ec7a;
case 5565575u:goto L54ec87;
case 5565578u:goto L54ec8a;
case 5565613u:goto L54ecad;
default:goto out_flags;}
L54e990:steps+=30;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5564816u);r4=p;}
{u32 x=7858465u,p=r4-4;ST(u32,4,p,x,5564818u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5564823u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5564829u);r4=p;}
{u32 x=r4,y=(232u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5564836u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(228u+r4),r0,5564843u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5564850u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5564851u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5564852u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5564853u);r4=p;}
r0=LD(u32,4,(8474856u),5564854u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5564861u);r4=p;}
r0=(252u+r4);
ST(u32,4,(0u+X->fs),r0,5564869u);
r3=LD(u32,4,(272u+r4),5564875u);
r2=LD(u32,4,(280u+r4),5564882u);
r6=LD(u32,4,(276u+r4),5564889u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r1;
r1=LD(u32,4,(268u+r4),5564900u);
ST(u32,4,(260u+r4),r0,5564907u);
r7=(220u+r4);
ST(u32,4,(20u+r4),r1,5564921u);
ST(u32,4,(24u+r4),r3,5564925u);
ST(u32,4,(36u+r4),r2,5564929u);
ST(u32,4,(32u+r4),r0,5564933u);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,5564942u,5564937u);r4=p;pc=t;goto out;}
L54ea0e:steps+=4;
r3=r6;
r7=(192u+r4);
ST(u32,4,(260u+r4),1u,5564951u);
{u32 t=5689024u,p=r4-4;ST(u32,4,p,5564967u,5564962u);r4=p;pc=t;goto out;}
L54ea27:steps+=2;
r0=LD(u32,4,(20u+r4),5564967u);
{u32 t=5276800u,p=r4-4;ST(u32,4,p,5564976u,5564971u);r4=p;pc=t;goto out;}
L54ea30:steps+=6;
r6=LD(u32,4,(876u+r5),5564976u);
{u32 x=r6,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5564985u);r4=p;}
ST(u32,4,(36u+r4),1u,5564986u);
ST(u32,4,(32u+r4),r6,5564994u);
{u32 t=LD(u32,4,(7962788u),5564998u),p=r4-4;ST(u32,4,p,5565004u,5564998u);r4=p;pc=t;goto out;}
L54ea4c:steps+=8;
r0=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5565006u);r4=p;}
r1=(224u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5565014u);r4=p;}
r2=(124u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5565019u);r4=p;}
ST(u8,1,(272u+r4),3u,5565020u);
{u32 t=4533632u,p=r4-4;ST(u32,4,p,5565033u,5565028u);r4=p;pc=t;goto out;}
L54ea69:steps+=4;
r1=r0;
r0=(172u+r4);
ST(u8,1,(260u+r4),4u,5565042u);
{u32 t=5276752u,p=r4-4;ST(u32,4,p,5565055u,5565050u);r4=p;pc=t;goto out;}
L54ea7f:steps+=4;
r7=r0;
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5565061u);r4=p;}
{u32 t=4543968u,p=r4-4;ST(u32,4,p,5565067u,5565062u);r4=p;pc=t;goto out;}
L54ea8b:steps+=11;
r1=LD(u32,4,(0u+r7),5565067u);
ST(u32,4,(108u+r4),r1,5565069u);
r2=LD(u32,4,(4u+r7),5565073u);
ST(u32,4,(112u+r4),r2,5565076u);
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5565084u);r4=p;}
r1=(1088u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5565091u);r4=p;}
r3=(188u+r4);
ST(u8,1,(268u+r4),5u,5565099u);
{u32 t=5568208u,p=r4-4;ST(u32,4,p,5565112u,5565107u);r4=p;pc=t;goto out;}
L54eab8:steps+=6;
{u32 x=LD(u32,4,(104u+r4),5565112u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(8u+r0),5565117u);
r3=LD(u32,4,(0u+r0),5565120u);
r7=LD(u32,4,(4u+r0),5565122u);
ST(u32,4,(48u+r4),r2,5565125u);
if(cf)goto L54ead8;
L54eacb:steps+=3;
r0=LD(u32,4,(84u+r4),5565131u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5565135u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5565141u,5565136u);r4=p;pc=t;goto out;}
L54ead5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54ead8:steps+=5;
{u32 x=LD(u32,4,(76u+r4),5565144u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),15u,5565149u);
ST(u32,4,(100u+r4),0u,5565157u);
ST(u8,1,(84u+r4),0u,5565165u);
if(cf)goto L54eb01;
L54eaf4:steps+=3;
r1=LD(u32,4,(56u+r4),5565172u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5565176u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5565182u,5565177u);r4=p;pc=t;goto out;}
L54eafe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54eb01:steps+=6;
ST(u8,1,(260u+r4),3u,5565185u);
{u32 x=LD(u32,4,(168u+r4),5565193u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),15u,5565201u);
ST(u32,4,(72u+r4),0u,5565209u);
ST(u8,1,(56u+r4),0u,5565217u);
if(cf)goto L54eb38;
L54eb28:steps+=3;
r2=LD(u32,4,(148u+r4),5565224u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5565231u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5565237u,5565232u);r4=p;pc=t;goto out;}
L54eb35:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54eb38:steps+=5;
{u32 x=LD(u32,4,(140u+r4),5565240u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),15u,5565248u);
ST(u32,4,(164u+r4),0u,5565259u);
ST(u8,1,(148u+r4),0u,5565270u);
if(cf)goto L54eb6d;
L54eb60:steps+=3;
r0=LD(u32,4,(120u+r4),5565280u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5565284u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5565290u,5565285u);r4=p;pc=t;goto out;}
L54eb6a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54eb6d:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r4),15u,5565295u);
ST(u32,4,(136u+r4),0u,5565306u);
ST(u8,1,(120u+r4),0u,5565317u);
if(!zf)goto L54eb91;
L54eb8c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5565329u,5565324u);r4=p;pc=t;goto out;}
L54eb91:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5565329u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54eb9b;
L54eb96:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5565339u,5565334u);r4=p;pc=t;goto out;}
L54eb9b:steps+=4;
r3=LD(u32,4,(20u+r4),5565339u);
{u32 x=r7,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r3;
{u32 t=5276960u,p=r4-4;ST(u32,4,p,5565353u,5565348u);r4=p;pc=t;goto out;}
L54eba9:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5565353u);r4=p;}
ST(u8,1,(264u+r4),2u,5565354u);
{u32 t=LD(u32,4,(7962792u),5565362u),p=r4-4;ST(u32,4,p,5565368u,5565362u);r4=p;pc=t;goto out;}
L54ebb8:steps+=3;
r0=LD(u32,4,(36u+r4),5565368u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54ebc6;
L54ebc0:steps+=2;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(48u+r4),5565376u)))<<0)&255u);
ST(u8,1,(0u+r0),((r1>>0)&255u),5565380u);
L54ebc6:steps+=2;
{u32 x=LD(u8,1,(48u+r4),5565382u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54ec35;
L54ebcd:steps+=3;
r0=LD(u32,4,(24u+r4),5565389u);
{u32 x=LD(u32,4,(20u+r0),5565393u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L54ec21;
L54ebd7:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5565399u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54ebe2;
L54ebdd:steps+=2;
r1=LD(u32,4,(4u+r0),5565405u);
goto L54ebe5;
L54ebe2:steps+=1;
r1=(4u+r0);
L54ebe5:steps+=2;
{u32 x=LD(u8,1,(0u+r1),5565413u),y=(33u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54ec21;
L54ebea:steps+=2;
{u32 x=236u,p=r4-4;ST(u32,4,p,x,5565418u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5565428u,5565423u);r4=p;pc=t;goto out;}
L54ebf4:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,5565431u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(260u+r4),6u,5565437u);
if(zf)goto L54ec19;
L54ec07:steps+=3;
r7=LD(u32,4,(876u+r5),5565447u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5565453u);r4=p;}
{u32 t=5080384u,p=r4-4;ST(u32,4,p,5565459u,5565454u);r4=p;pc=t;goto out;}
L54ec13:steps+=3;
r2=LD(u32,4,(0u+r3),5565459u);
ST(u32,4,(0u+r2),r0,5565461u);
goto L54ec35;
L54ec19:steps+=4;
r2=LD(u32,4,(0u+r3),5565465u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r2),r0,5565469u);
goto L54ec35;
L54ec21:steps+=6;
r2=LD(u32,4,(0u+r5),5565473u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5565476u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5565478u);r4=p;}
r0=LD(u32,4,(260u+r2),5565479u);
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,5565489u,5565487u);r4=p;pc=t;goto out;}
L54ec31:steps+=2;
r1=LD(u32,4,(0u+r3),5565489u);
ST(u32,4,(0u+r1),r0,5565491u);
L54ec35:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(216u+r4),5565498u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L54ec53;
L54ec43:steps+=3;
r2=LD(u32,4,(196u+r4),5565507u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5565514u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5565520u,5565515u);r4=p;pc=t;goto out;}
L54ec50:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54ec53:steps+=5;
{u32 x=LD(u32,4,(244u+r4),5565523u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(216u+r4),15u,5565530u);
ST(u32,4,(212u+r4),0u,5565541u);
ST(u8,1,(196u+r4),0u,5565552u);
if(cf)goto L54ec8a;
L54ec7a:steps+=3;
r0=LD(u32,4,(224u+r4),5565562u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5565569u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5565575u,5565570u);r4=p;pc=t;goto out;}
L54ec87:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L54ec8a:steps+=11;
r0=r3;
r1=LD(u32,4,(252u+r4),5565580u);
ST(u32,4,(0u+X->fs),r1,5565587u);
{u32 x=LD(u32,4,r4,5565594u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5565595u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5565596u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5565597u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5565598u);r4+=4;r3=x;}
r1=LD(u32,4,(228u+r4),5565599u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5565613u,5565608u);r4=p;pc=t;goto out;}
L54ecad:steps+=2;
{u32 x=r4,y=(244u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5565619u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f54ecc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5565632u:goto L54ecc0;
case 5565703u:goto L54ed07;
case 5565724u:goto L54ed1c;
case 5565748u:goto L54ed34;
case 5565755u:goto L54ed3b;
case 5565759u:goto L54ed3f;
case 5565764u:goto L54ed44;
case 5565768u:goto L54ed48;
case 5565772u:goto L54ed4c;
case 5565777u:goto L54ed51;
case 5565782u:goto L54ed56;
case 5565787u:goto L54ed5b;
case 5565793u:goto L54ed61;
case 5565800u:goto L54ed68;
case 5565808u:goto L54ed70;
case 5565819u:goto L54ed7b;
case 5565832u:goto L54ed88;
case 5565842u:goto L54ed92;
case 5565851u:goto L54ed9b;
case 5565861u:goto L54eda5;
case 5565876u:goto L54edb4;
case 5565883u:goto L54edbb;
default:goto out_flags;}
L54ecc0:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5565632u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5565638u);r4=p;}
{u32 x=7824712u,p=r4-4;ST(u32,4,p,x,5565640u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5565645u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5565651u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5565655u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5565656u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5565657u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5565658u);r4=p;}
r0=LD(u32,4,(8474856u),5565659u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5565666u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,5565671u);
r3=r1;
ST(u32,4,(20u+r4),r3,5565679u);
r6=LD(u32,4,(876u+r3),5565683u);
{u32 x=r6,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5565692u);r4=p;}
ST(u32,4,(28u+r4),r6,5565693u);
{u32 t=LD(u32,4,(7962788u),5565697u),p=r4-4;ST(u32,4,p,5565703u,5565697u);r4=p;pc=t;goto out;}
L54ed07:steps+=3;
ST(u32,4,(56u+r4),0u,5565703u);
{u32 x=LD(u8,1,(1100u+r3),5565711u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54edb4;
L54ed1c:steps+=6;
r0=LD(u32,4,(1092u+r3),5565724u);
r7=LD(u32,4,(0u+r0),5565730u);
{u32 x=r3,y=(1088u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r3;
ST(u32,4,(32u+r4),r7,5565740u);
ST(u32,4,(28u+r4),r6,5565744u);
L54ed34:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(4u+r3),5565750u);
if(zf)goto L54ed3f;
L54ed3b:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54ed44;
L54ed3f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5565764u,5565759u);r4=p;pc=t;goto out;}
L54ed44:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54eda5;
L54ed48:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54ed51;
L54ed4c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5565777u,5565772u);r4=p;pc=t;goto out;}
L54ed51:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5565777u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54ed5b;
L54ed56:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5565787u,5565782u);r4=p;pc=t;goto out;}
L54ed5b:steps+=2;
{u32 x=LD(u32,4,(72u+r7),5565787u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L54ed92;
L54ed61:steps+=3;
r1=LD(u32,4,(68u+r7),5565793u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L54ed70;
L54ed68:steps+=4;
r2=LD(u32,4,(0u+r1),5565800u);
r0=LD(u32,4,(0u+r2),5565802u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5565804u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5565808u,5565806u);r4=p;pc=t;goto out;}
L54ed70:steps+=3;
r5=r6;
r6=(28u+r4);
{u32 t=5594768u,p=r4-4;ST(u32,4,p,5565819u,5565814u);r4=p;pc=t;goto out;}
L54ed7b:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5565819u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5565820u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5565825u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5565826u);r4=p;}
{u32 t=5568432u,p=r4-4;ST(u32,4,p,5565832u,5565827u);r4=p;pc=t;goto out;}
L54ed88:steps+=3;
r7=LD(u32,4,(32u+r4),5565832u);
r6=LD(u32,4,(28u+r4),5565836u);
{if(steps>=X->end){pc=5565748u;goto out_flags;}goto L54ed34;}
L54ed92:steps+=2;
r6=(28u+r4);
{u32 t=5594768u,p=r4-4;ST(u32,4,p,5565851u,5565846u);r4=p;pc=t;goto out;}
L54ed9b:steps+=3;
r7=LD(u32,4,(32u+r4),5565851u);
r6=LD(u32,4,(28u+r4),5565855u);
{if(steps>=X->end){pc=5565748u;goto out_flags;}goto L54ed34;}
L54eda5:steps+=3;
r2=LD(u32,4,(20u+r4),5565861u);
r6=LD(u32,4,(24u+r4),5565865u);
ST(u8,1,(1100u+r2),0u,5565869u);
L54edb4:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5565876u);r4=p;}
{u32 t=LD(u32,4,(7962792u),5565877u),p=r4-4;ST(u32,4,p,5565883u,5565877u);r4=p;pc=t;goto out;}
L54edbb:steps+=10;
r1=LD(u32,4,(48u+r4),5565883u);
ST(u32,4,(0u+X->fs),r1,5565887u);
{u32 x=LD(u32,4,r4,5565894u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5565895u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5565896u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5565897u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5565898u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5565901u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5565902u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
