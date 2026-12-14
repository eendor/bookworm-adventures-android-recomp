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
u32 a2_f484c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4738080u:goto L484c20;
case 4738088u:goto L484c28;
case 4738095u:goto L484c2f;
case 4738101u:goto L484c35;
case 4738104u:goto L484c38;
default:goto out_flags;}
L484c20:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4738080u);r4=p;}
r6=r1;
{u32 t=4738112u,p=r4-4;ST(u32,4,p,4738088u,4738083u);r4=p;pc=t;goto out;}
L484c28:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4738088u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L484c38;
L484c2f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4738095u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4738101u,4738096u);r4=p;pc=t;goto out;}
L484c35:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L484c38:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4738106u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4738107u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f484c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4738112u:goto L484c40;
case 4738195u:goto L484c93;
case 4738204u:goto L484c9c;
case 4738213u:goto L484ca5;
case 4738234u:goto L484cba;
default:goto out_flags;}
L484c40:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4738112u);r4=p;}
{u32 x=7157771u,p=r4-4;ST(u32,4,p,x,4738114u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4738119u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4738125u);r4=p;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4738132u);r4=p;}
r0=LD(u32,4,(7721152u),4738133u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4738140u);r4=p;}
r0=(148u+r4);
ST(u32,4,(0u+X->fs),r0,4738148u);
r6=r1;
ST(u32,4,(8u+r4),r6,4738156u);
ST(u32,4,(0u+r6),7337912u,4738160u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4738166u);r4=p;}
{u32 x=7306172u,p=r4-4;ST(u32,4,p,x,4738168u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4738177u);r4=p;}
ST(u32,4,(168u+r4),0u,4738178u);
{u32 t=LD(u32,4,(7337944u),4738189u),p=r4-4;ST(u32,4,p,4738195u,4738189u);r4=p;pc=t;goto out;}
L484c93:steps+=3;
r0=LD(u32,4,(84u+r6),4738195u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4738198u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4738204u,4738199u);r4=p;pc=t;goto out;}
L484c9c:steps+=3;
r0=LD(u32,4,(76u+r6),4738204u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4738207u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4738213u,4738208u);r4=p;pc=t;goto out;}
L484ca5:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
ST(u32,4,(156u+r4),4294967295u,4738218u);
{u32 t=6537760u,p=r4-4;ST(u32,4,p,4738234u,4738229u);r4=p;pc=t;goto out;}
L484cba:steps+=6;
r1=LD(u32,4,(148u+r4),4738234u);
ST(u32,4,(0u+X->fs),r1,4738241u);
{u32 x=LD(u32,4,r4,4738248u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4738249u);r4+=4;r6=x;}
{u32 x=r4,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4738256u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f484ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4738272u:goto L484ce0;
case 4738280u:goto L484ce8;
case 4738440u:goto L484d88;
default:goto out_flags;}
L484ce0:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L484d88;
L484ce8:steps+=54;
r1=LD(u32,4,(40u+r2),4738280u);
ST(u32,4,(40u+r0),r1,4738283u);
r1=LD(u32,4,(44u+r2),4738286u);
ST(u32,4,(44u+r0),r1,4738289u);
r1=LD(u32,4,(48u+r2),4738292u);
ST(u32,4,(48u+r0),r1,4738295u);
r1=LD(u32,4,(52u+r2),4738298u);
ST(u32,4,(52u+r0),r1,4738301u);
r1=LD(u32,4,(56u+r2),4738304u);
ST(u32,4,(56u+r0),r1,4738307u);
r1=LD(u32,4,(60u+r2),4738310u);
ST(u32,4,(60u+r0),r1,4738313u);
r1=LD(u32,4,(64u+r2),4738316u);
ST(u32,4,(64u+r0),r1,4738319u);
r1=LD(u32,4,(68u+r2),4738322u);
ST(u32,4,(68u+r0),r1,4738325u);
r1=LD(u8,1,(72u+r2),4738328u);
ST(u8,1,(72u+r0),((r1>>0)&255u),4738332u);
r1=LD(u8,1,(73u+r2),4738335u);
ST(u8,1,(73u+r0),((r1>>0)&255u),4738339u);
r1=LD(u8,1,(74u+r2),4738342u);
ST(u8,1,(74u+r0),((r1>>0)&255u),4738346u);
r1=LD(u8,1,(80u+r2),4738349u);
ST(u8,1,(80u+r0),((r1>>0)&255u),4738353u);
r1=LD(u32,4,(88u+r2),4738356u);
ST(u32,4,(88u+r0),r1,4738359u);
r1=LD(u32,4,(92u+r2),4738362u);
ST(u32,4,(92u+r0),r1,4738365u);
r1=LD(u32,4,(96u+r2),4738368u);
ST(u32,4,(96u+r0),r1,4738371u);
r1=LD(u32,4,(100u+r2),4738374u);
ST(u32,4,(100u+r0),r1,4738377u);
r1=LD(u32,4,(104u+r2),4738380u);
ST(u32,4,(104u+r0),r1,4738383u);
r1=LD(u32,4,(108u+r2),4738386u);
ST(u32,4,(108u+r0),r1,4738389u);
r1=LD(u32,4,(112u+r2),4738392u);
ST(u32,4,(112u+r0),r1,4738395u);
r1=LD(u32,4,(116u+r2),4738398u);
ST(u32,4,(116u+r0),r1,4738401u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4738404u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4738405u;if(X->exec(X->cpu,3,66597762891896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4738405u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4738408u);r4=p;}
r7=LD(u32,4,(76u+r0),4738409u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4738412u;if(X->exec(X->cpu,5,66048007078008ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4738412u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(76u+r2),4738415u);
r1=12u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4738423u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 4738423u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(84u+r2),4738425u);
r7=LD(u32,4,(84u+r0),4738428u);
r1=12u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4738436u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 4738436u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,4738438u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4738439u);r4+=4;r6=x;}
L484d88:steps+=1;
{pc=LD(u32,4,r4,4738440u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f484d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4738448u:goto L484d90;
case 4738537u:goto L484de9;
case 4738548u:goto L484df4;
case 4738558u:goto L484dfe;
case 4738571u:goto L484e0b;
case 4738574u:goto L484e0e;
default:goto out_flags;}
L484d90:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4738448u);r4=p;}
{u32 x=7163928u,p=r4-4;ST(u32,4,p,x,4738450u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4738455u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4738461u);r4=p;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4738468u);r4=p;}
r0=LD(u32,4,(7721152u),4738469u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4738476u);r4=p;}
r0=(156u+r4);
ST(u32,4,(0u+X->fs),r0,4738484u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r4;
ST(u32,4,(192u+r4),r0,4738497u);
ST(u32,4,(36u+r4),r4,4738504u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4738508u);r4=p;}
ST(u32,4,(20u+r1),r0,4738510u);
ST(u32,4,(24u+r1),15u,4738513u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4738520u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4738521u);
r0=(208u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4738531u);r4=p;}
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4738537u,4738532u);r4=p;pc=t;goto out;}
L484de9:steps+=3;
r2=r6;
r7=(40u+r4);
{u32 t=4753232u,p=r4-4;ST(u32,4,p,4738548u,4738543u);r4=p;pc=t;goto out;}
L484df4:steps+=2;
{u32 x=LD(u32,4,(196u+r4),4738548u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L484e0e;
L484dfe:steps+=3;
r1=LD(u32,4,(176u+r4),4738558u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4738565u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4738571u,4738566u);r4=p;pc=t;goto out;}
L484e0b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L484e0e:steps+=6;
r1=LD(u32,4,(156u+r4),4738574u);
ST(u32,4,(0u+X->fs),r1,4738581u);
{u32 x=LD(u32,4,r4,4738588u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4738589u);r4+=4;r7=x;}
{u32 x=r4,y=(160u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4738596u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f484e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4738608u:goto L484e30;
case 4738656u:goto L484e60;
case 4738691u:goto L484e83;
case 4738700u:goto L484e8c;
case 4738713u:goto L484e99;
case 4738730u:goto L484eaa;
case 4738745u:goto L484eb9;
case 4738749u:goto L484ebd;
case 4738758u:goto L484ec6;
case 4738775u:goto L484ed7;
case 4738785u:goto L484ee1;
case 4738788u:goto L484ee4;
case 4738816u:goto L484f00;
case 4738825u:goto L484f09;
case 4738838u:goto L484f16;
case 4738869u:goto L484f35;
case 4738883u:goto L484f43;
case 4738893u:goto L484f4d;
case 4738896u:goto L484f50;
case 4738925u:goto L484f6d;
case 4738985u:goto L484fa9;
case 4739015u:goto L484fc7;
case 4739029u:goto L484fd5;
case 4739039u:goto L484fdf;
case 4739042u:goto L484fe2;
case 4739068u:goto L484ffc;
default:goto out_flags;}
L484e30:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4738608u);r4=p;}
{u32 x=7157720u,p=r4-4;ST(u32,4,p,x,4738610u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4738615u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4738621u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4738625u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4738626u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4738627u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4738628u);r4=p;}
r0=LD(u32,4,(7721152u),4738629u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4738636u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4738641u);
r7=r1;
r0=LD(u32,4,(0u+r7),4738649u);
r2=LD(u32,4,(4u+r0),4738651u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4738656u,4738654u);r4=p;pc=t;goto out;}
L484e60:steps+=10;
r6=r0;
r0=LD(u32,4,(92u+r4),4738658u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
ST(u32,4,(8u+r7),r6,4738666u);
ST(u32,4,(4u+r7),r0,4738669u);
ST(u32,4,(44u+r4),15u,4738672u);
ST(u32,4,(40u+r4),r3,4738680u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4738684u);
r2=(1u+r1);
L484e83:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),4738691u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4738691u;goto out_flags;}goto L484e83;}
L484e8c:steps+=5;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4738702u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4738703u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4738713u,4738708u);r4=p;pc=t;goto out;}
L484e99:steps+=4;
ST(u32,4,(84u+r4),r3,4738713u);
r1=LD(u32,4,(7893164u),4738717u);
r6=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4738730u,4738725u);r4=p;pc=t;goto out;}
L484eaa:steps+=4;
r0=LD(u32,4,(24u+r4),4738730u);
r5=16u;
{u32 x=LD(u32,4,(44u+r4),4738739u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L484ebd;
L484eb9:steps+=1;
r0=(24u+r4);
L484ebd:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4738749u);r4=p;}
r0=LD(u32,4,(120u+r6),4738750u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4738758u,4738753u);r4=p;pc=t;goto out;}
L484ec6:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(84u+r4),4294967295u,4738761u);
{u32 x=LD(u32,4,(44u+r4),4738769u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L484ee4;
L484ed7:steps+=3;
r1=LD(u32,4,(24u+r4),4738775u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4738779u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4738785u,4738780u);r4=p;pc=t;goto out;}
L484ee1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L484ee4:steps+=7;
r6=LD(u32,4,(8u+r7),4738788u);
r0=r6;
ST(u32,4,(44u+r4),15u,4738793u);
ST(u32,4,(40u+r4),r3,4738801u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4738805u);
r2=(1u+r0);
r4=(0u+r4);
L484f00:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4738816u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4738816u;goto out_flags;}goto L484f00;}
L484f09:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4738827u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4738828u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4738838u,4738833u);r4=p;pc=t;goto out;}
L484f16:steps+=9;
r2=LD(u32,4,(92u+r4),4738838u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4738842u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4738843u);r4=p;}
r0=(28u+r4);
ST(u32,4,(92u+r4),1u,4738848u);
r1=LD(u32,4,(7893164u),4738856u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4738862u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4738863u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,4738869u,4738864u);r4=p;pc=t;goto out;}
L484f35:steps+=3;
ST(u32,4,(84u+r4),4294967295u,4738869u);
{u32 x=LD(u32,4,(44u+r4),4738877u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L484f50;
L484f43:steps+=3;
r2=LD(u32,4,(24u+r4),4738883u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4738887u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4738893u,4738888u);r4=p;pc=t;goto out;}
L484f4d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L484f50:steps+=6;
r1=LD(u32,4,(7893164u),4738896u);
ST(u32,4,(44u+r4),15u,4738902u);
ST(u32,4,(40u+r4),r3,4738910u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4738914u);
r6=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4738925u,4738920u);r4=p;pc=t;goto out;}
L484f6d:steps+=16;
r0=LD(u32,4,(120u+r6),4738925u);
r6=LD(u32,4,(8u+r0),4738928u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(96u+r4),4738933u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),1u,4738937u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4738946u);r4=p;}
{u32 x=7337536u,p=r4-4;ST(u32,4,p,x,4738948u);r4=p;}
ST(u32,4,(76u+r4),r3,4738953u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4738957u);
ST(u32,4,(8u+r6),r1,4738961u);
{u32 x=LD(u32,4,(8u+r0),4738964u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4738964u);}
r6=15u;
r1=(56u+r4);
ST(u32,4,(80u+r4),r6,4738976u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4738985u,4738980u);r4=p;pc=t;goto out;}
L484fa9:steps+=9;
ST(u32,4,(84u+r4),2u,4738985u);
r1=LD(u32,4,(7893980u),4738993u);
r2=LD(u32,4,(0u+r1),4738999u);
r2=LD(u32,4,(32u+r2),4739001u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4739004u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4739006u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4739012u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4739015u,4739013u);r4=p;pc=t;goto out;}
L484fc7:steps+=3;
ST(u32,4,(84u+r4),4294967295u,4739015u);
{u32 x=LD(u32,4,(72u+r4),4739023u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L484fe2;
L484fd5:steps+=3;
r0=LD(u32,4,(52u+r4),4739029u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4739033u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4739039u,4739034u);r4=p;pc=t;goto out;}
L484fdf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L484fe2:steps+=9;
r2=LD(u32,4,(0u+r7),4739042u);
r0=LD(u32,4,(92u+r4),4739044u);
r2=LD(u32,4,(28u+r2),4739048u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4739051u);r4=p;}
r1=r7;
ST(u32,4,(76u+r4),r6,4739054u);
ST(u32,4,(72u+r4),r3,4739058u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4739062u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4739068u,4739066u);r4=p;pc=t;goto out;}
L484ffc:steps+=9;
r1=LD(u32,4,(76u+r4),4739068u);
ST(u32,4,(0u+X->fs),r1,4739072u);
{u32 x=LD(u32,4,r4,4739079u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4739080u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4739081u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4739082u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4739083u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4739087u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f485020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4739104u:goto L485020;
case 4739138u:goto L485042;
case 4739145u:goto L485049;
case 4739150u:goto L48504e;
case 4739152u:goto L485050;
case 4739156u:goto L485054;
case 4739184u:goto L485070;
case 4739193u:goto L485079;
case 4739206u:goto L485086;
case 4739221u:goto L485095;
case 4739225u:goto L485099;
case 4739232u:goto L4850a0;
case 4739238u:goto L4850a6;
case 4739241u:goto L4850a9;
default:goto out_flags;}
L485020:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4739104u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(0u+r1),4739110u);
r0=LD(u32,4,(32u+r0),4739112u);
{u32 x=r4,y=(168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4739121u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4739122u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4739125u);r4=p;}
{u32 x=7337272u,p=r4-4;ST(u32,4,p,x,4739126u);r4=p;}
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4739135u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4739138u,4739136u);r4=p;pc=t;goto out;}
L485042:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4739138u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L485050;
L485049:steps+=1;
{u32 t=6537056u,p=r4-4;ST(u32,4,p,4739150u,4739145u);r4=p;pc=t;goto out;}
L48504e:steps+=1;
goto L485054;
L485050:steps+=1;
r0=LD(u32,4,(48u+r4),4739152u);
L485054:steps+=6;
r1=r0;
ST(u32,4,(36u+r4),15u,4739158u);
ST(u32,4,(32u+r4),r3,4739166u);
ST(u8,1,(16u+r4),((r3>>0)&255u),4739170u);
r6=(1u+r1);
r4=(0u+r4);
L485070:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),4739184u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4739184u;goto out_flags;}goto L485070;}
L485079:steps+=5;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4739195u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4739196u);r4=p;}
r1=(20u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4739206u,4739201u);r4=p;pc=t;goto out;}
L485086:steps+=5;
r0=LD(u32,4,(36u+r4),4739206u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(16u+r4),4739213u);
r1=r2;
if(!cf)goto L485099;
L485095:steps+=1;
r1=(16u+r4);
L485099:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r1),4739228u)))<<0)&255u);
if(cf)goto L4850a9;
L4850a0:steps+=2;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4739232u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4739238u,4739233u);r4=p;pc=t;goto out;}
L4850a6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4850a9:steps+=6;
{u32 x=LD(u32,4,r4,4739241u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4739244u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4739247u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4739248u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4850c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4739264u:goto L4850c0;
case 4739295u:goto L4850df;
case 4739304u:goto L4850e8;
default:goto out_flags;}
L4850c0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4739264u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(0u+r1),4739270u);
r0=LD(u32,4,(32u+r0),4739272u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4739281u);r4=p;}
{u32 x=7337484u,p=r4-4;ST(u32,4,p,x,4739283u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4739292u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4739295u,4739293u);r4=p;pc=t;goto out;}
L4850df:steps+=3;
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4739298u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4739304u,4739299u);r4=p;pc=t;goto out;}
L4850e8:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4739306u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4739307u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4850f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4739312u:goto L4850f0;
case 4739334u:goto L485106;
default:goto out_flags;}
L4850f0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4739312u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4739318u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4739319u);r4=p;}
r6=LD(u32,4,(76u+r1),4739320u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4739323u;if(X->exec(X->cpu,3,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739323u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739326u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739326u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4837664u,p=r4-4;ST(u32,4,p,4739334u,4739329u);r4=p;pc=t;goto out;}
L485106:steps+=4;
{u32 x=LD(u32,4,r4,4739334u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4739337u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4739338u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f485110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4739344u:goto L485110;
case 4739372u:goto L48512c;
case 4739378u:goto L485132;
case 4739402u:goto L48514a;
case 4739411u:goto L485153;
case 4739432u:goto L485168;
case 4739439u:goto L48516f;
case 4739445u:goto L485175;
case 4739463u:goto L485187;
default:goto out_flags;}
L485110:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4739344u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4739358u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4739359u);r4=p;}
r7=LD(u32,4,(7893180u),4739360u);
ST(u32,4,(8u+r4),r6,4739366u);
if(zf)goto L485187;
L48512c:steps+=2;
{u32 x=LD(u8,1,(80u+r6),4739372u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48514a;
L485132:steps+=6;
{u32 x=LD(u32,4,(472u+r7),4739378u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(472u+r7),z,4739378u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4739385u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739385u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739387u;if(X->exec(X->cpu,5,67697274519672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739387u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(80u+r6),0u,4739390u);
r1=LD(u32,4,(40u+r7),4739394u);
{u32 t=4300144u,p=r4-4;ST(u32,4,p,4739402u,4739397u);r4=p;pc=t;goto out;}
L48514a:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
{u32 t=4323520u,p=r4-4;ST(u32,4,p,4739411u,4739406u);r4=p;pc=t;goto out;}
L485153:steps+=8;
r0=LD(u32,4,(0u+r7),4739411u);
r2=LD(u32,4,(32u+r0),4739413u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4739416u);r4=p;}
{u32 x=7337772u,p=r4-4;ST(u32,4,p,x,4739418u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4739427u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4739432u,4739430u);r4=p;pc=t;goto out;}
L485168:steps+=3;
r0=LD(u32,4,(40u+r7),4739432u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L485175;
L48516f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4739439u);r4=p;}
{u32 t=4300704u,p=r4-4;ST(u32,4,p,4739445u,4739440u);r4=p;pc=t;goto out;}
L485175:steps+=6;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4739449u);r4=p;}
{u32 x=r7,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4739453u);r4=p;}
r3=(20u+r4);
{u32 t=4303024u,p=r4-4;ST(u32,4,p,4739463u,4739458u);r4=p;pc=t;goto out;}
L485187:steps+=5;
{u32 x=LD(u32,4,r4,4739463u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4739464u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4739467u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4739468u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f485190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4739472u:goto L485190;
case 4739556u:goto L4851e4;
case 4739567u:goto L4851ef;
case 4739590u:goto L485206;
case 4739603u:goto L485213;
case 4739613u:goto L48521d;
case 4739616u:goto L485220;
case 4739643u:goto L48523b;
default:goto out_flags;}
L485190:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4739472u);r4=p;}
{u32 x=7100536u,p=r4-4;ST(u32,4,p,x,4739474u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4739479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4739485u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4739489u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,4739496u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4739500u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4739501u);r4=p;}
r0=LD(u32,4,(7721152u),4739502u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4739509u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4739514u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4739520u);r4=p;}
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7337556u,p=r4-4;ST(u32,4,p,x,4739526u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4739535u);
ST(u32,4,(44u+r4),r3,4739543u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4739547u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4739556u,4739551u);r4=p;pc=t;goto out;}
L4851e4:steps+=3;
r1=r6;
ST(u32,4,(56u+r4),r3,4739558u);
{u32 t=4739104u,p=r4-4;ST(u32,4,p,4739567u,4739562u);r4=p;pc=t;goto out;}
L4851ef:steps+=8;
ST(u8,1,(12u+r4),((r0>>0)&255u),4739567u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4739571u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4739577u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4739582u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4304512u,p=r4-4;ST(u32,4,p,4739590u,4739585u);r4=p;pc=t;goto out;}
L485206:steps+=4;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,(40u+r4),4739596u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L485220;
L485213:steps+=3;
r2=LD(u32,4,(20u+r4),4739603u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4739607u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4739613u,4739608u);r4=p;pc=t;goto out;}
L48521d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L485220:steps+=9;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(48u+r4),4739618u);
ST(u32,4,(0u+X->fs),r1,4739622u);
{u32 x=LD(u32,4,r4,4739629u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4739630u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4739631u);r4+=4;r3=x;}
r1=LD(u32,4,(32u+r4),4739632u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4739643u,4739638u);r4=p;pc=t;goto out;}
L48523b:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4739646u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f485240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4739648u:goto L485240;
case 4739679u:goto L48525f;
case 4739688u:goto L485268;
default:goto out_flags;}
L485240:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4739648u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(0u+r1),4739654u);
r0=LD(u32,4,(32u+r0),4739656u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4739665u);r4=p;}
{u32 x=7337316u,p=r4-4;ST(u32,4,p,x,4739667u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4739676u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4739679u,4739677u);r4=p;pc=t;goto out;}
L48525f:steps+=3;
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4739682u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4739688u,4739683u);r4=p;pc=t;goto out;}
L485268:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4739690u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4739691u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f485270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4739696u:goto L485270;
case 4739767u:goto L4852b7;
default:goto out_flags;}
L485270:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4739696u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),4739702u)))<<0)&255u);
r2=LD(u32,4,(7893980u),4739705u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(73u+r1),((r0>>0)&255u),4739717u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4739720u);r4=p;}
r6=LD(u32,4,(120u+r2),4739721u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4739731u);r4=p;}
r7=LD(u32,4,(8u+r6),4739732u);
ST(u32,4,(0u+r7),1u,4739735u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4739741u);r4=p;}
{u32 x=7337564u,p=r4-4;ST(u32,4,p,x,4739743u);r4=p;}
ST(u32,4,(8u+r7),r2,4739748u);
{u32 x=LD(u32,4,(8u+r6),4739751u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4739751u);}
r0=LD(u32,4,(0u+r1),4739755u);
r0=LD(u32,4,(32u+r0),4739757u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4739764u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4739767u,4739765u);r4=p;pc=t;goto out;}
L4852b7:steps+=5;
{u32 x=LD(u32,4,r4,4739767u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4739768u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4739771u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4739772u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4852c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4739776u:goto L4852c0;
case 4739847u:goto L485307;
default:goto out_flags;}
L4852c0:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4739776u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8u+r5),4739782u)))<<0)&255u);
r2=LD(u32,4,(7893980u),4739785u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(72u+r1),((r0>>0)&255u),4739797u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4739800u);r4=p;}
r6=LD(u32,4,(120u+r2),4739801u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4739811u);r4=p;}
r7=LD(u32,4,(8u+r6),4739812u);
ST(u32,4,(0u+r7),1u,4739815u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4739821u);r4=p;}
{u32 x=7337572u,p=r4-4;ST(u32,4,p,x,4739823u);r4=p;}
ST(u32,4,(8u+r7),r2,4739828u);
{u32 x=LD(u32,4,(8u+r6),4739831u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4739831u);}
r0=LD(u32,4,(0u+r1),4739835u);
r0=LD(u32,4,(32u+r0),4739837u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4739844u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4739847u,4739845u);r4=p;pc=t;goto out;}
L485307:steps+=5;
{u32 x=LD(u32,4,r4,4739847u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4739848u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4739851u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4739852u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f485310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4739856u:goto L485310;
case 4739865u:goto L485319;
case 4739873u:goto L485321;
case 4739905u:goto L485341;
case 4739909u:goto L485345;
case 4740007u:goto L4853a7;
default:goto out_flags;}
L485310:steps+=3;
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(80u+r0),4739859u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L485321;
L485319:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4739870u);r4+=12;goto out;}
L485321:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739873u;if(X->exec(X->cpu,3,66048007078012ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739873u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4739879u;if(X->exec(X->cpu,17,70239902587776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739879u;}LOAD_REGS;LOAD_FLAGS;
r1=(24u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=4739889u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739889u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739893u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739893u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739897u;if(X->exec(X->cpu,20,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739897u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739901u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739901u;}LOAD_REGS;LOAD_FLAGS;
L485341:steps+=31;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739905u;if(X->exec(X->cpu,7,66048007077928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739905u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739908u;if(X->exec(X->cpu,3,70239902587768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739908u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739914u;if(X->exec(X->cpu,44,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 4739914u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739916u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739916u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739920u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739920u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739922u;if(X->exec(X->cpu,3,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739922u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739928u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 4739928u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739930u;if(X->exec(X->cpu,46,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 4739930u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739932u;if(X->exec(X->cpu,47,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739932u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739934u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739934u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739938u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739938u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739942u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739942u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739946u;if(X->exec(X->cpu,7,66048007077932ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739946u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739949u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739949u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739951u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739951u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739955u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739955u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739957u;if(X->exec(X->cpu,49,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739957u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739959u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 4739959u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739961u;if(X->exec(X->cpu,50,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739961u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739963u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 4739963u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739965u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739965u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739969u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739969u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739973u;if(X->exec(X->cpu,5,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739973u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739977u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 4739977u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739979u;if(X->exec(X->cpu,5,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739979u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739983u;if(X->exec(X->cpu,5,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739983u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739987u;if(X->exec(X->cpu,7,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739987u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739991u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739991u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739995u;if(X->exec(X->cpu,7,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739995u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739999u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739999u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4748800u,p=r4-4;ST(u32,4,p,4740007u,4740002u);r4=p;pc=t;goto out;}
L485345:steps+=30;
{u32 x=r0,y=(7428984u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4739914u;if(X->exec(X->cpu,44,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 4739914u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739916u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739916u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739920u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739920u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739922u;if(X->exec(X->cpu,3,70239902587720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739922u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739928u;if(X->exec(X->cpu,45,459561500672ull,184683593728ull,0ull)){X->fault=3;*X->steps=steps;return 4739928u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739930u;if(X->exec(X->cpu,46,184683593728ull,1284195221504ull,0ull)){X->fault=3;*X->steps=steps;return 4739930u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739932u;if(X->exec(X->cpu,47,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739932u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739934u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739934u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739938u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739938u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739942u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739942u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739946u;if(X->exec(X->cpu,7,66048007077932ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739946u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739949u;if(X->exec(X->cpu,48,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739949u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739951u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739951u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739955u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739955u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739957u;if(X->exec(X->cpu,49,1284195221504ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739957u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739959u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 4739959u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739961u;if(X->exec(X->cpu,50,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739961u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739963u;if(X->exec(X->cpu,28,184683593728ull,734439407616ull,0ull)){X->fault=3;*X->steps=steps;return 4739963u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739965u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739965u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739969u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739969u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739973u;if(X->exec(X->cpu,5,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739973u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739977u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 4739977u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739979u;if(X->exec(X->cpu,5,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739979u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739983u;if(X->exec(X->cpu,5,67216238182448ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739983u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739987u;if(X->exec(X->cpu,7,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739987u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739991u;if(X->exec(X->cpu,5,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739991u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739995u;if(X->exec(X->cpu,7,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739995u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4739999u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4739999u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4748800u,p=r4-4;ST(u32,4,p,4740007u,4740002u);r4=p;pc=t;goto out;}
L4853a7:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4740010u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4853b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4740016u:goto L4853b0;
case 4740036u:goto L4853c4;
case 4740066u:goto L4853e2;
case 4740072u:goto L4853e8;
case 4740076u:goto L4853ec;
case 4740089u:goto L4853f9;
default:goto out_flags;}
L4853b0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4740016u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(80u+r1),4740028u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4740032u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4740033u);r4=p;}
if(!zf)goto L4853f9;
L4853c4:steps+=9;
r0=LD(u32,4,(12u+r5),4740036u);
r2=LD(u32,4,(8u+r5),4740039u);
r7=LD(u32,4,(7893180u),4740042u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4740048u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4740049u);r4=p;}
{u32 x=7337340u,p=r4-4;ST(u32,4,p,x,4740050u);r4=p;}
r2=r1;
r6=(20u+r4);
{u32 t=4753392u,p=r4-4;ST(u32,4,p,4740066u,4740061u);r4=p;pc=t;goto out;}
L4853e2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4740066u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4740072u,4740067u);r4=p;pc=t;goto out;}
L4853e8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4853f9;
L4853ec:steps+=6;
r0=1u;
{u32 x=LD(u32,4,r4,4740081u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4740082u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4740085u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4740086u);r4+=12;goto out;}
L4853f9:steps+=6;
{u32 x=LD(u32,4,r4,4740089u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4740092u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4740095u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4740096u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f485410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4740112u:goto L485410;
case 4740132u:goto L485424;
case 4740161u:goto L485441;
case 4740184u:goto L485458;
default:goto out_flags;}
L485410:steps+=5;
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4740118u);r4=p;}
r6=LD(u32,4,(7893180u),4740119u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4323520u,p=r4-4;ST(u32,4,p,4740132u,4740127u);r4=p;pc=t;goto out;}
L485424:steps+=15;
r0=LD(u32,4,(7893980u),4740132u);
r0=LD(u32,4,(120u+r0),4740137u);
r1=LD(u32,4,(8u+r0),4740140u);
r2=LD(u32,4,(148u+r4),4740143u);
ST(u32,4,(8u+r1),r2,4740150u);
ST(u32,4,(0u+r1),4u,4740153u);
{u32 x=LD(u32,4,(8u+r0),4740159u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4740159u);}
r0=LD(u32,4,(0u+r6),4740163u);
r2=LD(u32,4,(32u+r0),4740165u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4740168u);r4=p;}
{u32 x=7337584u,p=r4-4;ST(u32,4,p,x,4740170u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4740179u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4740184u,4740182u);r4=p;pc=t;goto out;}
L485441:steps+=9;
{u32 x=LD(u8,1,(0u+r0),4740161u),y=(((r2>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,4740161u);}
r0=LD(u32,4,(0u+r6),4740163u);
r2=LD(u32,4,(32u+r0),4740165u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4740168u);r4=p;}
{u32 x=7337584u,p=r4-4;ST(u32,4,p,x,4740170u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4740179u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4740184u,4740182u);r4=p;pc=t;goto out;}
L485458:steps+=3;
{u32 x=LD(u32,4,r4,4740184u);r4+=4;r6=x;}
{u32 x=r4,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4740191u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f485470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4740208u:goto L485470;
case 4740228u:goto L485484;
case 4740280u:goto L4854b8;
default:goto out_flags;}
L485470:steps+=5;
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4740214u);r4=p;}
r6=LD(u32,4,(7893180u),4740215u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4323520u,p=r4-4;ST(u32,4,p,4740228u,4740223u);r4=p;pc=t;goto out;}
L485484:steps+=15;
r0=LD(u32,4,(7893980u),4740228u);
r0=LD(u32,4,(120u+r0),4740233u);
r1=LD(u32,4,(8u+r0),4740236u);
r2=LD(u32,4,(148u+r4),4740239u);
ST(u32,4,(8u+r1),r2,4740246u);
ST(u32,4,(0u+r1),4u,4740249u);
{u32 x=LD(u32,4,(8u+r0),4740255u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4740255u);}
r0=LD(u32,4,(0u+r6),4740259u);
r2=LD(u32,4,(32u+r0),4740261u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4740264u);r4=p;}
{u32 x=7337600u,p=r4-4;ST(u32,4,p,x,4740266u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4740275u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4740280u,4740278u);r4=p;pc=t;goto out;}
L4854b8:steps+=3;
{u32 x=LD(u32,4,r4,4740280u);r4+=4;r6=x;}
{u32 x=r4,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4740287u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4854d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4740304u:goto L4854d0;
case 4740360u:goto L485508;
default:goto out_flags;}
L4854d0:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4740304u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4740310u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740310u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4740312u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4740313u);r4=p;}
r7=r1;
r0=LD(u32,4,(76u+r7),4740316u);
ST(u32,4,(56u+r7),0u,4740319u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4740326u;if(X->exec(X->cpu,20,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740326u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4740329u;if(X->exec(X->cpu,3,70239902587688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740329u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4740335u;if(X->exec(X->cpu,5,66116726554640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740335u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(76u+r7),4740338u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4740341u;if(X->exec(X->cpu,20,66116726554648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740341u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4740344u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740344u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4740346u;if(X->exec(X->cpu,5,66116726554656ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740346u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(76u+r7),4740349u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4740352u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740352u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4837664u,p=r4-4;ST(u32,4,p,4740360u,4740355u);r4=p;pc=t;goto out;}
L485508:steps+=9;
r0=LD(u32,4,(76u+r7),4740360u);
ST(u32,4,(0u+r0),0u,4740363u);
r1=LD(u32,4,(76u+r7),4740369u);
{u32 x=LD(u32,4,r4,4740372u);r4+=4;r7=x;}
ST(u32,4,(4u+r1),2u,4740373u);
{u32 x=LD(u32,4,r4,4740380u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4740383u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4740384u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f485530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4740400u:goto L485530;
case 4740456u:goto L485568;
default:goto out_flags;}
L485530:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4740400u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4740406u;if(X->exec(X->cpu,3,70239902587688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740406u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4740412u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4740413u);r4=p;}
r7=r1;
r0=LD(u32,4,(76u+r7),4740416u);
ST(u32,4,(56u+r7),2u,4740419u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4740426u;if(X->exec(X->cpu,5,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740426u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4740429u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740429u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4740431u;if(X->exec(X->cpu,20,66116726554640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740431u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(76u+r7),4740434u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4740437u;if(X->exec(X->cpu,20,66116726554648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740437u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4740440u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740440u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4740442u;if(X->exec(X->cpu,5,66116726554656ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740442u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(76u+r7),4740445u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4740448u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740448u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4837664u,p=r4-4;ST(u32,4,p,4740456u,4740451u);r4=p;pc=t;goto out;}
L485568:steps+=9;
r0=LD(u32,4,(76u+r7),4740456u);
ST(u32,4,(0u+r0),0u,4740459u);
r1=LD(u32,4,(76u+r7),4740465u);
{u32 x=LD(u32,4,r4,4740468u);r4+=4;r7=x;}
ST(u32,4,(4u+r1),1u,4740469u);
{u32 x=LD(u32,4,r4,4740476u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4740479u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4740480u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f485590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4740496u:goto L485590;
case 4740548u:goto L4855c4;
default:goto out_flags;}
L485590:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4740496u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4740502u);r4=p;}
r0=LD(u32,4,(76u+r1),4740503u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4740506u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740506u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(56u+r1),3u,4740508u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4740515u;if(X->exec(X->cpu,20,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740515u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4740518u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740518u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4740520u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4740521u;if(X->exec(X->cpu,20,66116726554640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740521u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(76u+r1),4740524u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4740527u;if(X->exec(X->cpu,20,66116726554648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740527u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4740530u;if(X->exec(X->cpu,12,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 4740530u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4740532u;if(X->exec(X->cpu,5,66116726554656ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740532u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(76u+r1),4740535u);
r6=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4740540u;if(X->exec(X->cpu,5,66391604461608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740540u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4837664u,p=r4-4;ST(u32,4,p,4740548u,4740543u);r4=p;pc=t;goto out;}
L4855c4:steps+=4;
{u32 x=LD(u32,4,r4,4740548u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4740551u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4740552u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4855d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4740560u:goto L4855d0;
case 4740589u:goto L4855ed;
case 4740606u:goto L4855fe;
case 4740610u:goto L485602;
case 4740618u:goto L48560a;
case 4740639u:goto L48561f;
case 4740656u:goto L485630;
case 4740663u:goto L485637;
case 4740671u:goto L48563f;
case 4740681u:goto L485649;
case 4740694u:goto L485656;
case 4740705u:goto L485661;
case 4740715u:goto L48566b;
default:goto out_flags;}
L4855d0:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4740560u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4740569u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740569u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4740573u;if(X->exec(X->cpu,14,67972152426616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740573u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4740576u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4740577u);r4=p;}
ST(u8,1,(15u+r4),((r1>>0)&255u),4740578u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4740582u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740582u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L48566b;
L4855ed:steps+=5;
r6=LD(u32,4,(84u+r7),4740589u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4740592u;if(X->exec(X->cpu,3,67972152426616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740592u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4740595u;if(X->exec(X->cpu,8,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740595u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4740598u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740598u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4837664u,p=r4-4;ST(u32,4,p,4740606u,4740601u);r4=p;pc=t;goto out;}
L4855fe:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L485637;
L485602:steps+=2;
r6=LD(u32,4,(84u+r7),4740610u);
{u32 t=4837792u,p=r4-4;ST(u32,4,p,4740618u,4740613u);r4=p;pc=t;goto out;}
L48560a:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=4740618u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740618u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4740620u;if(X->exec(X->cpu,22,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740620u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4740622u;if(X->exec(X->cpu,3,68040871903320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740622u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4740625u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740625u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4740627u;if(X->exec(X->cpu,3,68040871903336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740627u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4740630u;if(X->exec(X->cpu,17,1009317314560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740630u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4740632u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740632u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4740639u,4740634u);r4=p;pc=t;goto out;}
L48561f:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4740639u;if(X->exec(X->cpu,17,68040871903328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740639u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4740642u;if(X->exec(X->cpu,3,68040871903344ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740642u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=4740647u;if(X->exec(X->cpu,51,734439407616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740647u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4740649u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740649u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4740656u,4740651u);r4=p;pc=t;goto out;}
L485630:steps+=2;
ST(u8,1,(15u+r4),1u,4740656u);
goto L485649;
L485637:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4740663u;if(X->exec(X->cpu,3,68040871903336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740663u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4740671u,4740666u);r4=p;pc=t;goto out;}
L48563f:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4740671u;if(X->exec(X->cpu,3,68040871903344ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740671u;}LOAD_REGS;LOAD_FLAGS;
r6=r0;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4740681u,4740676u);r4=p;pc=t;goto out;}
L485649:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4740681u);r4=p;}
r2=r7;
r3=r0;
ST(u32,4,(40u+r7),r6,4740686u);
{u32 t=4740112u,p=r4-4;ST(u32,4,p,4740694u,4740689u);r4=p;pc=t;goto out;}
L485656:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4740694u);r4=p;}
r2=r7;
ST(u32,4,(44u+r7),r3,4740697u);
{u32 t=4740208u,p=r4-4;ST(u32,4,p,4740705u,4740700u);r4=p;pc=t;goto out;}
L485661:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(15u+r4),4740705u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4740709u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4740710u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4740713u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4740714u);r4+=4;goto out;}
L48566b:steps+=6;
{u32 x=LD(u32,4,r4,4740715u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,4740718u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4740721u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4740722u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f485680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4740736u:goto L485680;
case 4740763u:goto L48569b;
case 4740768u:goto L4856a0;
case 4740772u:goto L4856a4;
case 4740786u:goto L4856b2;
case 4740793u:goto L4856b9;
case 4740802u:goto L4856c2;
case 4740817u:goto L4856d1;
case 4740822u:goto L4856d6;
case 4740827u:goto L4856db;
case 4740850u:goto L4856f2;
case 4740852u:goto L4856f4;
case 4740856u:goto L4856f8;
case 4740864u:goto L485700;
case 4740872u:goto L485708;
case 4740879u:goto L48570f;
case 4740884u:goto L485714;
case 4740904u:goto L485728;
case 4740908u:goto L48572c;
case 4740923u:goto L48573b;
case 4740931u:goto L485743;
case 4740977u:goto L485771;
case 4740997u:goto L485785;
case 4741008u:goto L485790;
case 4741014u:goto L485796;
case 4741018u:goto L48579a;
default:goto out_flags;}
L485680:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4740736u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4740748u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4740749u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4740750u);r4=p;}
r7=r1;
{u32 x=LD(u32,4,(64u+r7),4740753u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r7),z,4740753u);}
{u32 x=LD(u8,1,(80u+r7),4740757u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4856b2;
L48569b:steps+=1;
{u32 t=4740560u,p=r4-4;ST(u32,4,p,4740768u,4740763u);r4=p;pc=t;goto out;}
L4856a0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4856b2;
L4856a4:steps+=4;
r0=LD(u32,4,(7893180u),4740772u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4740777u);r4=p;}
r3=r7;
{u32 t=4748144u,p=r4-4;ST(u32,4,p,4740786u,4740781u);r4=p;pc=t;goto out;}
L4856b2:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(74u+r7),4740788u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L485708;
L4856b9:steps+=3;
{u32 x=LD(u32,4,(68u+r7),4740793u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r7),z,4740793u);}
{u32 x=LD(u32,4,(68u+r7),4740797u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L485708;
L4856c2:steps+=5;
r6=LD(u32,4,(44u+r7),4740802u);
{u32 x=r6,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(60u+r7),4740808u),y=(4294967289u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r7),z,4740808u);}
r0=LD(u32,4,(60u+r7),4740812u);
if(!sf)goto L4856d6;
L4856d1:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(60u+r7),r3,4740819u);
L4856d6:steps+=2;
{u32 x=LD(u32,4,(60u+r7),4740822u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4856f4;
L4856db:steps+=9;
r0=LD(u32,4,(0u+r7),4740827u);
r2=LD(u32,4,(32u+r0),4740829u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4740832u);r4=p;}
{u32 x=7337616u,p=r4-4;ST(u32,4,p,x,4740833u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4740842u);r4=p;}
r1=r7;
ST(u8,1,(74u+r7),((r3>>0)&255u),4740845u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4740850u,4740848u);r4=p;pc=t;goto out;}
L4856f2:steps+=1;
goto L4856f8;
L4856f4:steps+=1;
ST(u8,1,(74u+r7),1u,4740852u);
L4856f8:steps+=3;
{u32 x=LD(u8,1,(74u+r7),4740856u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r7),r6,4740859u);
if(!zf)goto L485708;
L485700:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4740864u);r4=p;}
r2=r7;
{u32 t=4740208u,p=r4-4;ST(u32,4,p,4740872u,4740867u);r4=p;pc=t;goto out;}
L485708:steps+=3;
r0=LD(u32,4,(56u+r7),4740872u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L485714;
L48570f:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L485771;
L485714:steps+=5;
r6=LD(u32,4,(76u+r7),4740884u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4740887u;if(X->exec(X->cpu,3,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740887u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4740890u;if(X->exec(X->cpu,8,70239902587992ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740890u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4740896u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740896u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4837664u,p=r4-4;ST(u32,4,p,4740904u,4740899u);r4=p;pc=t;goto out;}
L485728:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48573b;
L48572c:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(56u+r7),4740910u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(1u+r0+(r0<<0));
ST(u32,4,(56u+r7),r0,4740920u);
L48573b:steps+=2;
r6=LD(u32,4,(76u+r7),4740923u);
{u32 t=4837792u,p=r4-4;ST(u32,4,p,4740931u,4740926u);r4=p;pc=t;goto out;}
L485743:steps+=14;
r1=LD(u32,4,(7893980u),4740931u);
r0=LD(u32,4,(120u+r1),4740937u);
r1=LD(u32,4,(8u+r0),4740940u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4740943u;if(X->exec(X->cpu,5,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4740943u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r1),3u,4740946u);
{u32 x=LD(u32,4,(8u+r0),4740952u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4740952u);}
r2=LD(u32,4,(0u+r7),4740956u);
r2=LD(u32,4,(32u+r2),4740958u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4740961u);r4=p;}
{u32 x=7337628u,p=r4-4;ST(u32,4,p,x,4740963u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4740972u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4740977u,4740975u);r4=p;pc=t;goto out;}
L485771:steps+=8;
r0=LD(u32,4,(0u+r7),4740977u);
r2=LD(u32,4,(32u+r0),4740979u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4740982u);r4=p;}
{u32 x=7303248u,p=r4-4;ST(u32,4,p,x,4740983u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4740992u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4740997u,4740995u);r4=p;pc=t;goto out;}
L485785:steps+=6;
{u32 x=LD(u32,4,r4,4740997u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4740998u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4740999u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4741002u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4741003u);r4+=4;goto out;}
L485790:steps+=2;
{u32 x=LD(u8,1,(74u+r1),4741008u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48579a;
L485796:steps+=2;
r0=LD(u32,4,(44u+r1),4741014u);
{pc=LD(u32,4,r4,4741017u);r4+=4;goto out;}
L48579a:steps+=3;
r0=LD(u32,4,(60u+r1),4741018u);
{u32 x=r0,y=(LD(u32,4,(44u+r1),4741021u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4741024u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4857b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4741040u:goto L4857b0;
case 4741086u:goto L4857de;
case 4741105u:goto L4857f1;
case 4741164u:goto L48582c;
case 4741179u:goto L48583b;
case 4741185u:goto L485841;
case 4741191u:goto L485847;
case 4741197u:goto L48584d;
case 4741203u:goto L485853;
case 4741209u:goto L485859;
default:goto out_flags;}
L4857b0:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4741040u);r4=p;}
{u32 x=7210793u,p=r4-4;ST(u32,4,p,x,4741042u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4741047u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4741053u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4741057u);r4=p;}
r0=LD(u32,4,(7721152u),4741058u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4741065u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4741070u);
r6=LD(u32,4,(36u+r4),4741076u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4741080u);r4=p;}
{u32 t=6537600u,p=r4-4;ST(u32,4,p,4741086u,4741081u);r4=p;pc=t;goto out;}
L4857de:steps+=3;
ST(u32,4,(28u+r4),0u,4741086u);
ST(u32,4,(0u+r6),7337956u,4741094u);
{u32 t=4497760u,p=r4-4;ST(u32,4,p,4741105u,4741100u);r4=p;pc=t;goto out;}
L4857f1:steps+=18;
ST(u32,4,(48u+r6),r0,4741105u);
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(17u+r0),((r1>>0)&255u),4741110u);
r0=LD(u32,4,(48u+r6),4741113u);
ST(u32,4,(4u+r0),r0,4741116u);
r0=LD(u32,4,(48u+r6),4741119u);
ST(u32,4,(0u+r0),r0,4741122u);
r0=LD(u32,4,(48u+r6),4741124u);
ST(u32,4,(8u+r0),r0,4741127u);
ST(u32,4,(52u+r6),0u,4741130u);
{u32 x=4212224u,p=r4-4;ST(u32,4,p,x,4741137u);r4=p;}
{u32 x=4212208u,p=r4-4;ST(u32,4,p,x,4741142u);r4=p;}
{u32 x=26u,p=r4-4;ST(u32,4,p,x,4741147u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4741149u);r4=p;}
r0=(56u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4741154u);r4=p;}
ST(u8,1,(48u+r4),((r1>>0)&255u),4741155u);
{u32 t=6903688u,p=r4-4;ST(u32,4,p,4741164u,4741159u);r4=p;pc=t;goto out;}
L48582c:steps+=4;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4741168u);r4=p;}
ST(u8,1,(32u+r4),2u,4741169u);
{u32 t=4749216u,p=r4-4;ST(u32,4,p,4741179u,4741174u);r4=p;pc=t;goto out;}
L48583b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4741179u);r4=p;}
{u32 t=4753488u,p=r4-4;ST(u32,4,p,4741185u,4741180u);r4=p;pc=t;goto out;}
L485841:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4741185u);r4=p;}
{u32 t=4753872u,p=r4-4;ST(u32,4,p,4741191u,4741186u);r4=p;pc=t;goto out;}
L485847:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4741191u);r4=p;}
{u32 t=4754256u,p=r4-4;ST(u32,4,p,4741197u,4741192u);r4=p;pc=t;goto out;}
L48584d:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4741197u);r4=p;}
{u32 t=4754640u,p=r4-4;ST(u32,4,p,4741203u,4741198u);r4=p;pc=t;goto out;}
L485853:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4741203u);r4=p;}
{u32 t=4755024u,p=r4-4;ST(u32,4,p,4741209u,4741204u);r4=p;pc=t;goto out;}
L485859:steps+=9;
ST(u32,4,(7893180u),r6,4741209u);
ST(u32,4,(472u+r6),0u,4741215u);
r0=r6;
r1=LD(u32,4,(20u+r4),4741227u);
ST(u32,4,(0u+X->fs),r1,4741231u);
{u32 x=LD(u32,4,r4,4741238u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4741239u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4741243u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f485880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4741248u:goto L485880;
case 4741257u:goto L485889;
case 4741264u:goto L485890;
case 4741270u:goto L485896;
case 4741273u:goto L485899;
default:goto out_flags;}
L485880:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4741248u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4741251u);r4=p;}
{u32 t=4741280u,p=r4-4;ST(u32,4,p,4741257u,4741252u);r4=p;pc=t;goto out;}
L485889:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4741257u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L485899;
L485890:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4741264u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4741270u,4741265u);r4=p;pc=t;goto out;}
L485896:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L485899:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4741275u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4741276u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4858a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4741280u:goto L4858a0;
case 4741368u:goto L4858f8;
case 4741401u:goto L485919;
case 4741422u:goto L48592e;
case 4741437u:goto L48593d;
case 4741441u:goto L485941;
case 4741450u:goto L48594a;
case 4741467u:goto L48595b;
case 4741477u:goto L485965;
case 4741480u:goto L485968;
case 4741529u:goto L485999;
case 4741558u:goto L4859b6;
case 4741567u:goto L4859bf;
case 4741576u:goto L4859c8;
case 4741592u:goto L4859d8;
case 4741629u:goto L4859fd;
case 4741650u:goto L485a12;
case 4741660u:goto L485a1c;
case 4741664u:goto L485a20;
case 4741673u:goto L485a29;
case 4741690u:goto L485a3a;
case 4741700u:goto L485a44;
case 4741703u:goto L485a47;
case 4741752u:goto L485a78;
case 4741781u:goto L485a95;
case 4741790u:goto L485a9e;
case 4741799u:goto L485aa7;
case 4741815u:goto L485ab7;
case 4741852u:goto L485adc;
case 4741873u:goto L485af1;
case 4741883u:goto L485afb;
case 4741887u:goto L485aff;
case 4741896u:goto L485b08;
case 4741913u:goto L485b19;
case 4741923u:goto L485b23;
case 4741926u:goto L485b26;
case 4741975u:goto L485b57;
case 4742004u:goto L485b74;
case 4742013u:goto L485b7d;
case 4742022u:goto L485b86;
case 4742038u:goto L485b96;
case 4742056u:goto L485ba8;
case 4742081u:goto L485bc1;
case 4742096u:goto L485bd0;
case 4742114u:goto L485be2;
default:goto out_flags;}
L4858a0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4741280u);r4=p;}
{u32 x=7157658u,p=r4-4;ST(u32,4,p,x,4741282u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4741287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4741293u);r4=p;}
{u32 x=r4,y=(164u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4741300u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4741301u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4741302u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4741303u);r4=p;}
r0=LD(u32,4,(7721152u),4741304u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4741311u);r4=p;}
r0=(184u+r4);
ST(u32,4,(0u+X->fs),r0,4741319u);
r1=LD(u32,4,(200u+r4),4741325u);
ST(u32,4,(0u+r1),7337956u,4741332u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4741340u);r4=p;}
{u32 x=7306172u,p=r4-4;ST(u32,4,p,x,4741341u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4741350u);r4=p;}
ST(u32,4,(204u+r4),2u,4741351u);
{u32 t=LD(u32,4,(7337988u),4741362u),p=r4-4;ST(u32,4,p,4741368u,4741362u);r4=p;pc=t;goto out;}
L4858f8:steps+=8;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4741368u);r4=p;}
r7=15u;
{u32 x=7336968u,p=r4-4;ST(u32,4,p,x,4741375u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,4741384u);
ST(u32,4,(48u+r4),r3,4741388u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4741392u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4741401u,4741396u);r4=p;pc=t;goto out;}
L485919:steps+=4;
ST(u8,1,(192u+r4),3u,4741401u);
r1=LD(u32,4,(7893164u),4741409u);
r6=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4741422u,4741417u);r4=p;pc=t;goto out;}
L48592e:steps+=4;
r0=LD(u32,4,(24u+r4),4741422u);
r5=16u;
{u32 x=LD(u32,4,(44u+r4),4741431u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L485941;
L48593d:steps+=1;
r0=(24u+r4);
L485941:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4741441u);r4=p;}
r0=LD(u32,4,(120u+r6),4741442u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4741450u,4741445u);r4=p;pc=t;goto out;}
L48594a:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(192u+r4),2u,4741453u);
{u32 x=LD(u32,4,(44u+r4),4741461u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L485968;
L48595b:steps+=3;
r1=LD(u32,4,(24u+r4),4741467u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4741471u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4741477u,4741472u);r4=p;pc=t;goto out;}
L485965:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L485968:steps+=16;
r1=LD(u32,4,(7893164u),4741480u);
ST(u32,4,(44u+r4),r7,4741486u);
ST(u32,4,(40u+r4),r3,4741490u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4741494u);
r0=LD(u32,4,(120u+r1),4741498u);
r2=LD(u32,4,(8u+r0),4741501u);
ST(u32,4,(0u+r2),r3,4741504u);
{u32 x=LD(u32,4,(8u+r0),4741506u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4741506u);}
r6=LD(u32,4,(120u+r1),4741509u);
r7=LD(u32,4,(8u+r6),4741512u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4741515u);r4=p;}
r0=(4294967264u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4741519u);r4=p;}
r0=LD(u32,4,(72u+r6),4741520u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4741523u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,4741529u,4741524u);r4=p;pc=t;goto out;}
L485999:steps+=10;
r1=LD(u32,4,(4294967280u+r7),4741529u);
ST(u32,4,(0u+r0),r1,4741532u);
r2=LD(u32,4,(4294967288u+r7),4741534u);
ST(u32,4,(8u+r0),r2,4741537u);
r1=LD(u32,4,(4294967292u+r7),4741540u);
ST(u32,4,(12u+r0),r1,4741543u);
r0=LD(u32,4,(8u+r6),4741546u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),4741552u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4859d8;
L4859b6:steps+=3;
r2=LD(u32,4,(4294967288u+r0),4741558u);
{u32 x=LD(u8,1,(5u+r2),4741561u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4859d8;
L4859bf:steps+=3;
r0=LD(u32,4,(72u+r6),4741567u);
{u32 x=LD(u8,1,(5u+r0),4741570u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4859d8;
L4859c8:steps+=5;
r1=LD(u32,4,(16u+r6),4741576u);
{u32 x=LD(u8,1,(5u+r0),4741579u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,4741579u);}
r2=LD(u32,4,(36u+r1),4741583u);
ST(u32,4,(28u+r0),r2,4741586u);
ST(u32,4,(36u+r1),r0,4741589u);
L4859d8:steps+=9;
{u32 x=LD(u32,4,(8u+r6),4741592u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4741592u);}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4741596u);r4=p;}
r7=15u;
{u32 x=7337688u,p=r4-4;ST(u32,4,p,x,4741603u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,4741612u);
ST(u32,4,(48u+r4),r3,4741616u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4741620u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4741629u,4741624u);r4=p;pc=t;goto out;}
L4859fd:steps+=4;
ST(u8,1,(192u+r4),4u,4741629u);
r1=LD(u32,4,(7893164u),4741637u);
r6=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4741650u,4741645u);r4=p;pc=t;goto out;}
L485a12:steps+=3;
{u32 x=LD(u32,4,(44u+r4),4741650u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),4741654u);
if(!cf)goto L485a20;
L485a1c:steps+=1;
r0=(24u+r4);
L485a20:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4741664u);r4=p;}
r0=LD(u32,4,(120u+r6),4741665u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4741673u,4741668u);r4=p;pc=t;goto out;}
L485a29:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(192u+r4),2u,4741676u);
{u32 x=LD(u32,4,(44u+r4),4741684u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L485a47;
L485a3a:steps+=3;
r0=LD(u32,4,(24u+r4),4741690u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4741694u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4741700u,4741695u);r4=p;pc=t;goto out;}
L485a44:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L485a47:steps+=16;
r1=LD(u32,4,(7893164u),4741703u);
ST(u32,4,(44u+r4),r7,4741709u);
ST(u32,4,(40u+r4),r3,4741713u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4741717u);
r0=LD(u32,4,(120u+r1),4741721u);
r2=LD(u32,4,(8u+r0),4741724u);
ST(u32,4,(0u+r2),r3,4741727u);
{u32 x=LD(u32,4,(8u+r0),4741729u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4741729u);}
r6=LD(u32,4,(120u+r1),4741732u);
r7=LD(u32,4,(8u+r6),4741735u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4741738u);r4=p;}
r0=(4294967264u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4741742u);r4=p;}
r0=LD(u32,4,(72u+r6),4741743u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4741746u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,4741752u,4741747u);r4=p;pc=t;goto out;}
L485a78:steps+=10;
r1=LD(u32,4,(4294967280u+r7),4741752u);
ST(u32,4,(0u+r0),r1,4741755u);
r2=LD(u32,4,(4294967288u+r7),4741757u);
ST(u32,4,(8u+r0),r2,4741760u);
r1=LD(u32,4,(4294967292u+r7),4741763u);
ST(u32,4,(12u+r0),r1,4741766u);
r0=LD(u32,4,(8u+r6),4741769u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),4741775u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L485ab7;
L485a95:steps+=3;
r2=LD(u32,4,(4294967288u+r0),4741781u);
{u32 x=LD(u8,1,(5u+r2),4741784u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L485ab7;
L485a9e:steps+=3;
r0=LD(u32,4,(72u+r6),4741790u);
{u32 x=LD(u8,1,(5u+r0),4741793u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L485ab7;
L485aa7:steps+=5;
r1=LD(u32,4,(16u+r6),4741799u);
{u32 x=LD(u8,1,(5u+r0),4741802u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,4741802u);}
r2=LD(u32,4,(36u+r1),4741806u);
ST(u32,4,(28u+r0),r2,4741809u);
ST(u32,4,(36u+r1),r0,4741812u);
L485ab7:steps+=9;
{u32 x=LD(u32,4,(8u+r6),4741815u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4741815u);}
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4741819u);r4=p;}
r7=15u;
{u32 x=7337700u,p=r4-4;ST(u32,4,p,x,4741826u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,4741835u);
ST(u32,4,(48u+r4),r3,4741839u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4741843u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4741852u,4741847u);r4=p;pc=t;goto out;}
L485adc:steps+=4;
ST(u8,1,(192u+r4),5u,4741852u);
r1=LD(u32,4,(7893164u),4741860u);
r6=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4741873u,4741868u);r4=p;pc=t;goto out;}
L485af1:steps+=3;
{u32 x=LD(u32,4,(44u+r4),4741873u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),4741877u);
if(!cf)goto L485aff;
L485afb:steps+=1;
r0=(24u+r4);
L485aff:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4741887u);r4=p;}
r0=LD(u32,4,(120u+r6),4741888u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4741896u,4741891u);r4=p;pc=t;goto out;}
L485b08:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(192u+r4),2u,4741899u);
{u32 x=LD(u32,4,(44u+r4),4741907u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L485b26;
L485b19:steps+=3;
r0=LD(u32,4,(24u+r4),4741913u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4741917u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4741923u,4741918u);r4=p;pc=t;goto out;}
L485b23:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L485b26:steps+=16;
r1=LD(u32,4,(7893164u),4741926u);
ST(u32,4,(44u+r4),r7,4741932u);
ST(u32,4,(40u+r4),r3,4741936u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4741940u);
r0=LD(u32,4,(120u+r1),4741944u);
r2=LD(u32,4,(8u+r0),4741947u);
ST(u32,4,(0u+r2),r3,4741950u);
{u32 x=LD(u32,4,(8u+r0),4741952u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4741952u);}
r6=LD(u32,4,(120u+r1),4741955u);
r7=LD(u32,4,(8u+r6),4741958u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4741961u);r4=p;}
r0=(4294967264u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4741965u);r4=p;}
r0=LD(u32,4,(72u+r6),4741966u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4741969u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,4741975u,4741970u);r4=p;pc=t;goto out;}
L485b57:steps+=10;
r1=LD(u32,4,(4294967280u+r7),4741975u);
ST(u32,4,(0u+r0),r1,4741978u);
r2=LD(u32,4,(4294967288u+r7),4741980u);
ST(u32,4,(8u+r0),r2,4741983u);
r1=LD(u32,4,(4294967292u+r7),4741986u);
ST(u32,4,(12u+r0),r1,4741989u);
r0=LD(u32,4,(8u+r6),4741992u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),4741998u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L485b96;
L485b74:steps+=3;
r2=LD(u32,4,(4294967288u+r0),4742004u);
{u32 x=LD(u8,1,(5u+r2),4742007u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L485b96;
L485b7d:steps+=3;
r0=LD(u32,4,(72u+r6),4742013u);
{u32 x=LD(u8,1,(5u+r0),4742016u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L485b96;
L485b86:steps+=5;
r1=LD(u32,4,(16u+r6),4742022u);
{u32 x=LD(u8,1,(5u+r0),4742025u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,4742025u);}
r2=LD(u32,4,(36u+r1),4742029u);
ST(u32,4,(28u+r0),r2,4742032u);
ST(u32,4,(36u+r1),r0,4742035u);
L485b96:steps+=4;
{u32 x=LD(u32,4,(8u+r6),4742038u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4742038u);}
r6=LD(u32,4,(200u+r4),4742042u);
r0=r6;
{u32 t=4742144u,p=r4-4;ST(u32,4,p,4742056u,4742051u);r4=p;pc=t;goto out;}
L485ba8:steps+=7;
{u32 x=4212224u,p=r4-4;ST(u32,4,p,x,4742056u);r4=p;}
{u32 x=26u,p=r4-4;ST(u32,4,p,x,4742061u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4742063u);r4=p;}
r0=(56u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4742067u);r4=p;}
ST(u8,1,(208u+r4),1u,4742068u);
{u32 t=6898331u,p=r4-4;ST(u32,4,p,4742081u,4742076u);r4=p;pc=t;goto out;}
L485bc1:steps+=3;
r0=(44u+r6);
ST(u8,1,(192u+r4),((r3>>0)&255u),4742084u);
{u32 t=4307136u,p=r4-4;ST(u32,4,p,4742096u,4742091u);r4=p;pc=t;goto out;}
L485bd0:steps+=3;
r1=r6;
ST(u32,4,(192u+r4),4294967295u,4742098u);
{u32 t=6537760u,p=r4-4;ST(u32,4,p,4742114u,4742109u);r4=p;pc=t;goto out;}
L485be2:steps+=9;
r1=LD(u32,4,(184u+r4),4742114u);
ST(u32,4,(0u+X->fs),r1,4742121u);
{u32 x=LD(u32,4,r4,4742128u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4742129u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4742130u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4742131u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4742132u);r4+=4;r3=x;}
{u32 x=r4,y=(176u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4742139u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f485c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4742144u:goto L485c00;
case 4742176u:goto L485c20;
case 4742183u:goto L485c27;
case 4742187u:goto L485c2b;
case 4742192u:goto L485c30;
case 4742198u:goto L485c36;
case 4742202u:goto L485c3a;
case 4742207u:goto L485c3f;
case 4742216u:goto L485c48;
case 4742221u:goto L485c4d;
case 4742232u:goto L485c58;
case 4742240u:goto L485c60;
case 4742249u:goto L485c69;
case 4742255u:goto L485c6f;
case 4742269u:goto L485c7d;
case 4742272u:goto L485c80;
case 4742283u:goto L485c8b;
case 4742291u:goto L485c93;
case 4742302u:goto L485c9e;
default:goto out_flags;}
L485c00:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4742144u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4742153u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4742154u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4742155u);r4=p;}
r7=r0;
r0=LD(u32,4,(48u+r7),4742158u);
r1=LD(u32,4,(0u+r0),4742161u);
{u32 x=r7,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r7;
ST(u32,4,(20u+r4),r1,4742168u);
ST(u32,4,(16u+r4),r6,4742172u);
L485c20:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r7),4742178u);
if(zf)goto L485c2b;
L485c27:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L485c30;
L485c2b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4742192u,4742187u);r4=p;pc=t;goto out;}
L485c30:steps+=2;
{u32 x=LD(u32,4,(20u+r4),4742192u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L485c6f;
L485c36:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L485c3f;
L485c3a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4742207u,4742202u);r4=p;pc=t;goto out;}
L485c3f:steps+=3;
r2=LD(u32,4,(20u+r4),4742207u);
{u32 x=r2,y=(LD(u32,4,(4u+r6),4742211u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L485c4d;
L485c48:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4742221u,4742216u);r4=p;pc=t;goto out;}
L485c4d:steps+=4;
r0=LD(u32,4,(20u+r4),4742221u);
r1=LD(u32,4,(12u+r0),4742225u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L485c60;
L485c58:steps+=4;
r2=LD(u32,4,(0u+r1),4742232u);
r0=LD(u32,4,(0u+r2),4742234u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4742236u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4742240u,4742238u);r4=p;pc=t;goto out;}
L485c60:steps+=2;
r6=(16u+r4);
{u32 t=5648640u,p=r4-4;ST(u32,4,p,4742249u,4742244u);r4=p;pc=t;goto out;}
L485c69:steps+=2;
r6=LD(u32,4,(16u+r4),4742249u);
{if(steps>=X->end){pc=4742176u;goto out_flags;}goto L485c20;}
L485c6f:steps+=5;
r1=LD(u32,4,(4u+r7),4742255u);
r3=LD(u32,4,(4u+r1),4742258u);
{u32 x=LD(u8,1,(17u+r3),4742261u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r3;
if(!zf)goto L485c9e;
L485c7d:steps+=1;
r1=(0u+r1);
L485c80:steps+=4;
r2=LD(u32,4,(8u+r6),4742272u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4742275u);r4=p;}
r1=r7;
{u32 t=5248320u,p=r4-4;ST(u32,4,p,4742283u,4742278u);r4=p;pc=t;goto out;}
L485c8b:steps+=3;
r6=LD(u32,4,(0u+r6),4742283u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4742285u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4742291u,4742286u);r4=p;pc=t;goto out;}
L485c93:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(17u+r6),4742294u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r6;
if(zf){if(steps>=X->end){pc=4742272u;goto out_flags;}goto L485c80;}
L485c9e:steps+=13;
r0=LD(u32,4,(4u+r7),4742302u);
ST(u32,4,(4u+r0),r0,4742305u);
r0=LD(u32,4,(4u+r7),4742308u);
ST(u32,4,(8u+r7),0u,4742311u);
ST(u32,4,(0u+r0),r0,4742318u);
r7=LD(u32,4,(4u+r7),4742320u);
ST(u32,4,(8u+r7),r7,4742323u);
{u32 x=LD(u32,4,r4,4742326u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4742327u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4742328u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4742331u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4742332u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f485cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4742336u:goto L485cc0;
case 4742405u:goto L485d05;
case 4742437u:goto L485d25;
case 4742456u:goto L485d38;
case 4742460u:goto L485d3c;
case 4742487u:goto L485d57;
case 4742501u:goto L485d65;
case 4742511u:goto L485d6f;
case 4742514u:goto L485d72;
case 4742525u:goto L485d7d;
case 4742572u:goto L485dac;
case 4742593u:goto L485dc1;
case 4742599u:goto L485dc7;
case 4742609u:goto L485dd1;
case 4742619u:goto L485ddb;
case 4742626u:goto L485de2;
case 4742636u:goto L485dec;
case 4742641u:goto L485df1;
case 4742650u:goto L485dfa;
case 4742665u:goto L485e09;
case 4742672u:goto L485e10;
case 4742676u:goto L485e14;
case 4742694u:goto L485e26;
case 4742709u:goto L485e35;
case 4742723u:goto L485e43;
case 4742733u:goto L485e4d;
case 4742736u:goto L485e50;
case 4742773u:goto L485e75;
case 4742803u:goto L485e93;
case 4742809u:goto L485e99;
case 4742819u:goto L485ea3;
case 4742822u:goto L485ea6;
case 4742848u:goto L485ec0;
default:goto out_flags;}
L485cc0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4742336u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4742342u);r4=p;}
{u32 x=7151288u,p=r4-4;ST(u32,4,p,x,4742344u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4742349u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4742355u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4742359u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,4742366u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4742370u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4742371u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4742372u);r4=p;}
r0=LD(u32,4,(7721152u),4742373u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4742380u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4742385u);
r0=LD(u32,4,(7893180u),4742391u);
ST(u32,4,(20u+r4),r0,4742396u);
r3=7739992u;
L485d05:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4742405u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4742409u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4742410u);r4=p;}
r1=(64u+r4);
ST(u32,4,(88u+r4),15u,4742415u);
ST(u32,4,(84u+r4),r6,4742423u);
ST(u8,1,(68u+r4),0u,4742427u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4742437u,4742432u);r4=p;pc=t;goto out;}
L485d25:steps+=5;
ST(u32,4,(96u+r4),r6,4742437u);
r0=LD(u32,4,(56u+r4),4742441u);
r7=16u;
{u32 x=LD(u32,4,(76u+r4),4742450u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L485d3c;
L485d38:steps+=1;
r0=(56u+r4);
L485d3c:steps+=8;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0),4742460u));
r2=LD(u32,4,(20u+r4),4742463u);
{u32 x=r0,y=(65u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(52u+r4);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4742477u);r4=p;}
r6=(56u+r0+(r2<<0));
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4742487u,4742482u);r4=p;pc=t;goto out;}
L485d57:steps+=3;
ST(u32,4,(96u+r4),4294967295u,4742487u);
{u32 x=LD(u32,4,(76u+r4),4742495u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L485d72;
L485d65:steps+=3;
r0=LD(u32,4,(56u+r4),4742501u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4742505u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4742511u,4742506u);r4=p;pc=t;goto out;}
L485d6f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L485d72:steps+=3;
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(7741140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4742405u;goto out_flags;}goto L485d05;}
L485d7d:steps+=10;
r1=LD(u32,4,(8u+r5),4742525u);
r2=LD(u32,4,(20u+r4),4742528u);
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4742532u);r4=p;}
ST(u32,4,(40u+r2),r1,4742534u);
{u32 x=7337712u,p=r4-4;ST(u32,4,p,x,4742537u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),15u,4742546u);
ST(u32,4,(80u+r4),0u,4742554u);
ST(u8,1,(64u+r4),0u,4742562u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4742572u,4742567u);r4=p;pc=t;goto out;}
L485dac:steps+=4;
ST(u32,4,(96u+r4),1u,4742572u);
r1=LD(u32,4,(7893164u),4742580u);
r6=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4742593u,4742588u);r4=p;pc=t;goto out;}
L485dc1:steps+=2;
{u32 x=LD(u32,4,(76u+r4),4742593u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L485dd1;
L485dc7:steps+=3;
r2=LD(u32,4,(56u+r4),4742599u);
ST(u32,4,(20u+r4),r2,4742603u);
goto L485ddb;
L485dd1:steps+=3;
r0=(56u+r4);
ST(u32,4,(20u+r4),r0,4742613u);
r2=r0;
L485ddb:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(120u+r6),4742621u);
if(!zf)goto L485dec;
L485de2:steps+=4;
r1=LD(u32,4,(8u+r6),4742626u);
ST(u32,4,(0u+r1),r2,4742629u);
{u32 x=LD(u32,4,(8u+r6),4742631u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4742631u);}
goto L485e35;
L485dec:steps+=2;
r0=r2;
r7=(1u+r0);
L485df1:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4742641u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4742641u;goto out_flags;}goto L485df1;}
L485dfa:steps+=6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
r0=LD(u32,4,(16u+r6),4742654u);
r1=LD(u32,4,(60u+r0),4742657u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4742660u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L485e14;
L485e09:steps+=2;
r3=r6;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,4742672u,4742667u);r4=p;pc=t;goto out;}
L485e10:steps+=1;
r2=LD(u32,4,(20u+r4),4742672u);
L485e14:steps+=6;
r3=LD(u32,4,(8u+r6),4742676u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4742679u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4742680u);r4=p;}
r0=r7;
ST(u32,4,(0u+r3),5u,4742683u);
{u32 t=6807792u,p=r4-4;ST(u32,4,p,4742694u,4742689u);r4=p;pc=t;goto out;}
L485e26:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r3),r0,4742697u);
{u32 x=LD(u32,4,(8u+r6),4742700u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4742700u);}
r7=16u;
L485e35:steps+=3;
ST(u32,4,(96u+r4),4294967295u,4742709u);
{u32 x=LD(u32,4,(76u+r4),4742717u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L485e50;
L485e43:steps+=3;
r2=LD(u32,4,(56u+r4),4742723u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4742727u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4742733u,4742728u);r4=p;pc=t;goto out;}
L485e4d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L485e50:steps+=7;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4742736u);r4=p;}
{u32 x=7306280u,p=r4-4;ST(u32,4,p,x,4742738u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4742747u);
ST(u32,4,(52u+r4),0u,4742755u);
ST(u8,1,(36u+r4),0u,4742763u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4742773u,4742768u);r4=p;pc=t;goto out;}
L485e75:steps+=9;
ST(u32,4,(96u+r4),2u,4742773u);
r1=LD(u32,4,(7893164u),4742781u);
r0=LD(u32,4,(0u+r1),4742787u);
r0=LD(u32,4,(32u+r0),4742789u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4742792u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4742794u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4742800u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4742803u,4742801u);r4=p;pc=t;goto out;}
L485e93:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4742803u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L485ea6;
L485e99:steps+=3;
r1=LD(u32,4,(28u+r4),4742809u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4742813u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4742819u,4742814u);r4=p;pc=t;goto out;}
L485ea3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L485ea6:steps+=9;
r1=LD(u32,4,(88u+r4),4742822u);
ST(u32,4,(0u+X->fs),r1,4742826u);
{u32 x=LD(u32,4,r4,4742833u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4742834u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4742835u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4742836u);r4+=4;r3=x;}
r1=LD(u32,4,(64u+r4),4742837u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4742848u,4742843u);r4=p;pc=t;goto out;}
L485ec0:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4742850u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4742851u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f485ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4742864u:goto L485ed0;
case 4742941u:goto L485f1d;
case 4742966u:goto L485f36;
case 4742981u:goto L485f45;
case 4742989u:goto L485f4d;
case 4742995u:goto L485f53;
case 4742997u:goto L485f55;
case 4743004u:goto L485f5c;
case 4743032u:goto L485f78;
case 4743037u:goto L485f7d;
case 4743074u:goto L485fa2;
case 4743094u:goto L485fb6;
case 4743098u:goto L485fba;
case 4743103u:goto L485fbf;
case 4743107u:goto L485fc3;
case 4743122u:goto L485fd2;
case 4743126u:goto L485fd6;
case 4743136u:goto L485fe0;
case 4743140u:goto L485fe4;
case 4743145u:goto L485fe9;
case 4743155u:goto L485ff3;
case 4743159u:goto L485ff7;
case 4743176u:goto L486008;
case 4743180u:goto L48600c;
case 4743199u:goto L48601f;
case 4743216u:goto L486030;
case 4743227u:goto L48603b;
case 4743259u:goto L48605b;
case 4743266u:goto L486062;
case 4743294u:goto L48607e;
case 4743299u:goto L486083;
case 4743303u:goto L486087;
case 4743321u:goto L486099;
case 4743325u:goto L48609d;
case 4743334u:goto L4860a6;
case 4743340u:goto L4860ac;
case 4743342u:goto L4860ae;
case 4743348u:goto L4860b4;
case 4743353u:goto L4860b9;
case 4743356u:goto L4860bc;
case 4743364u:goto L4860c4;
case 4743371u:goto L4860cb;
case 4743375u:goto L4860cf;
case 4743388u:goto L4860dc;
case 4743405u:goto L4860ed;
case 4743409u:goto L4860f1;
case 4743424u:goto L486100;
case 4743428u:goto L486104;
case 4743443u:goto L486113;
case 4743453u:goto L48611d;
case 4743456u:goto L486120;
case 4743475u:goto L486133;
case 4743483u:goto L48613b;
case 4743487u:goto L48613f;
case 4743502u:goto L48614e;
case 4743508u:goto L486154;
case 4743517u:goto L48615d;
case 4743526u:goto L486166;
case 4743535u:goto L48616f;
case 4743544u:goto L486178;
case 4743553u:goto L486181;
case 4743562u:goto L48618a;
case 4743571u:goto L486193;
case 4743580u:goto L48619c;
case 4743589u:goto L4861a5;
case 4743598u:goto L4861ae;
case 4743603u:goto L4861b3;
case 4743608u:goto L4861b8;
case 4743614u:goto L4861be;
case 4743619u:goto L4861c3;
case 4743624u:goto L4861c8;
case 4743629u:goto L4861cd;
case 4743634u:goto L4861d2;
case 4743639u:goto L4861d7;
case 4743644u:goto L4861dc;
case 4743649u:goto L4861e1;
case 4743654u:goto L4861e6;
case 4743659u:goto L4861eb;
case 4743664u:goto L4861f0;
case 4743669u:goto L4861f5;
case 4743674u:goto L4861fa;
case 4743676u:goto L4861fc;
case 4743703u:goto L486217;
case 4743709u:goto L48621d;
case 4743716u:goto L486224;
case 4743726u:goto L48622e;
case 4743729u:goto L486231;
default:goto out_flags;}
L485ed0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4742864u);r4=p;}
{u32 x=7068888u,p=r4-4;ST(u32,4,p,x,4742866u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4742871u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4742877u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4742881u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(52u+r4),r0,4742888u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4742892u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4742893u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4742894u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4742895u);r4=p;}
r0=LD(u32,4,(7721152u),4742896u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4742903u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4742908u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(96u+r4),4742914u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(63u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(92u+r4),4742921u);
r7=r2;
ST(u32,4,(36u+r4),r0,4742927u);
ST(u32,4,(40u+r4),r7,4742931u);
if(zf)goto L4861fa;
L485f1d:steps+=5;
r0=(u32)(i32)(i8)(((r3>>0)&255u));
r0=(4294967036u+(r0<<2));
r2=LD(u32,4,(0u+r0+(r1<<0)),4742951u);
{u32 x=r2,y=(LD(u32,4,(7299104u+r0),4742954u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L486231;
L485f36:steps+=5;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r7;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(28u+r4),r5,4742972u);
{u32 t=4212288u,p=r4-4;ST(u32,4,p,4742981u,4742976u);r4=p;pc=t;goto out;}
L485f45:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L48613f;
L485f4d:steps+=2;
ST(u32,4,(24u+r4),r6,4742989u);
goto L485f55;
L485f53:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L485f55:steps+=3;
r0=LD(u32,4,(4u+r7),4742997u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L485f78;
L485f5c:steps+=11;
r1=LD(u32,4,(8u+r7),4743004u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4743014u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4743014u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L485f7d;
L485f78:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4743037u,4743032u);r4=p;pc=t;goto out;}
L485f7d:steps+=10;
r0=LD(u32,4,(4u+r7),4743037u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),4743040u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4743044u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4743046u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4743047u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,4743052u);
ST(u32,4,(76u+r4),r6,4743060u);
ST(u8,1,(60u+r4),0u,4743064u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4743074u,4743069u);r4=p;pc=t;goto out;}
L485fa2:steps+=5;
ST(u32,4,(84u+r4),r6,4743074u);
r3=LD(u32,4,(64u+r4),4743078u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r6,4743084u);
if((cf|zf))goto L486104;
L485fb6:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L485fc3;
L485fba:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4743103u,4743098u);r4=p;pc=t;goto out;}
L485fbf:steps+=1;
r3=LD(u32,4,(64u+r4),4743103u);
L485fc3:steps+=4;
r0=LD(u32,4,(48u+r4),4743107u);
r5=16u;
{u32 x=LD(u32,4,(68u+r4),4743116u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L485fd6;
L485fd2:steps+=1;
r0=(48u+r4);
L485fd6:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),4743126u),y=(42u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4860f1;
L485fe0:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L485fe9;
L485fe4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4743145u,4743140u);r4=p;pc=t;goto out;}
L485fe9:steps+=3;
{u32 x=LD(u32,4,(68u+r4),4743145u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(48u+r4),4743149u);
if(!cf)goto L485ff7;
L485ff3:steps+=1;
r0=(48u+r4);
L485ff7:steps+=5;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(96u+r4),4743159u)))<<0)&255u);
ST(u8,1,(0u+r0+(r6<<0)),((r1>>0)&255u),4743163u);
{u32 x=LD(u32,4,(68u+r4),4743166u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(48u+r4),4743170u);
if(!cf)goto L48600c;
L486008:steps+=1;
r0=(48u+r4);
L48600c:steps+=5;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0),4743180u));
r3=LD(u32,4,(64u+r4),4743183u);
{u32 x=r0,y=(65u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4860f1;
L48601f:steps+=5;
r2=LD(u32,4,(36u+r4),4743199u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(56u+r0+(r2<<0));
ST(u32,4,(20u+r4),r5,4743212u);
L486030:steps+=3;
r0=LD(u32,4,(4u+r7),4743216u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4860ed;
L48603b:steps+=11;
r1=LD(u32,4,(8u+r7),4743227u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4743237u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4743237u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4860ed;
L48605b:steps+=3;
r0=LD(u32,4,(4u+r7),4743259u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48607e;
L486062:steps+=11;
r1=LD(u32,4,(8u+r7),4743266u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4743276u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4743276u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L486087;
L48607e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4743299u,4743294u);r4=p;pc=t;goto out;}
L486083:steps+=1;
r3=LD(u32,4,(64u+r4),4743299u);
L486087:steps+=5;
r0=LD(u32,4,(4u+r7),4743303u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),4743306u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(68u+r4),4743310u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(48u+r4),4743315u);
if(!cf)goto L48609d;
L486099:steps+=1;
r2=(48u+r4);
L48609d:steps+=4;
r6=LD(u32,4,(20u+r0),4743325u);
r1=r6;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4860a6;
L4860a6:steps+=3;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r6;
if(cf)goto L4860ae;
L4860ac:steps+=1;
r1=r3;
L4860ae:steps+=2;
{u32 x=LD(u32,4,(24u+r0),4743342u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4860b9;
L4860b4:steps+=2;
r0=LD(u32,4,(4u+r0),4743348u);
goto L4860bc;
L4860b9:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4860bc:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4743356u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4743357u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4743358u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,4743364u,4743359u);r4=p;pc=t;goto out;}
L4860c4:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4860dc;
L4860cb:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4860dc;
L4860cf:steps+=4;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48621d;
L4860dc:steps+=4;
r6=LD(u32,4,(32u+r4),4743388u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(20u+r4),4743395u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,4743395u);}
{if(steps>=X->end){pc=4743216u;goto out_flags;}goto L486030;}
L4860ed:steps+=1;
r7=LD(u32,4,(40u+r4),4743405u);
L4860f1:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r6,4743414u);
if(cf){if(steps>=X->end){pc=4743107u;goto out_flags;}goto L485fc3;}
L486100:steps+=1;
r5=LD(u32,4,(28u+r4),4743424u);
L486104:steps+=3;
ST(u32,4,(84u+r4),4294967295u,4743428u);
{u32 x=LD(u32,4,(68u+r4),4743436u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L486120;
L486113:steps+=3;
r0=LD(u32,4,(48u+r4),4743443u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4743447u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4743453u,4743448u);r4=p;pc=t;goto out;}
L48611d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L486120:steps+=5;
{u32 x=LD(u32,4,(24u+r4),4743456u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4743456u);}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r7;
ST(u32,4,(28u+r4),r5,4743466u);
{u32 t=4212288u,p=r4-4;ST(u32,4,p,4743475u,4743470u);r4=p;pc=t;goto out;}
L486133:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4742995u;goto out_flags;}goto L485f53;}
L48613b:steps+=1;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(96u+r4),4743483u)))<<0)&255u);
L48613f:steps+=3;
r0=9u;
{u32 x=LD(u32,4,(108u+r4),4743492u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4861fa;
L48614e:steps+=2;
{u32 x=LD(u32,4,(100u+r4),4743502u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4861b8;
L486154:steps+=2;
{u32 x=((r3>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L486231;
L48615d:steps+=2;
{u32 x=((r3>>0)&255u),y=(65u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L486231;
L486166:steps+=2;
{u32 x=((r3>>0)&255u),y=(101u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L486231;
L48616f:steps+=2;
{u32 x=((r3>>0)&255u),y=(69u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L486231;
L486178:steps+=2;
{u32 x=((r3>>0)&255u),y=(105u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L486231;
L486181:steps+=2;
{u32 x=((r3>>0)&255u),y=(73u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L486231;
L48618a:steps+=2;
{u32 x=((r3>>0)&255u),y=(111u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L486231;
L486193:steps+=2;
{u32 x=((r3>>0)&255u),y=(79u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L486231;
L48619c:steps+=2;
{u32 x=((r3>>0)&255u),y=(117u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L486231;
L4861a5:steps+=2;
{u32 x=((r3>>0)&255u),y=(85u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L486231;
L4861ae:steps+=2;
{u32 x=((r3>>0)&255u),y=(121u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L486231;
L4861b3:steps+=2;
{u32 x=((r3>>0)&255u),y=(89u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L486231;
L4861b8:steps+=2;
{u32 x=LD(u32,4,(104u+r4),4743608u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4861fa;
L4861be:steps+=2;
{u32 x=((r3>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4861fa;
L4861c3:steps+=2;
{u32 x=((r3>>0)&255u),y=(65u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4861fa;
L4861c8:steps+=2;
{u32 x=((r3>>0)&255u),y=(101u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4861fa;
L4861cd:steps+=2;
{u32 x=((r3>>0)&255u),y=(69u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4861fa;
L4861d2:steps+=2;
{u32 x=((r3>>0)&255u),y=(105u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4861fa;
L4861d7:steps+=2;
{u32 x=((r3>>0)&255u),y=(73u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4861fa;
L4861dc:steps+=2;
{u32 x=((r3>>0)&255u),y=(111u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4861fa;
L4861e1:steps+=2;
{u32 x=((r3>>0)&255u),y=(79u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4861fa;
L4861e6:steps+=2;
{u32 x=((r3>>0)&255u),y=(117u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4861fa;
L4861eb:steps+=2;
{u32 x=((r3>>0)&255u),y=(85u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4861fa;
L4861f0:steps+=2;
{u32 x=((r3>>0)&255u),y=(121u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4861fa;
L4861f5:steps+=2;
{u32 x=((r3>>0)&255u),y=(89u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L486231;
L4861fa:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L4861fc:steps+=10;
r1=LD(u32,4,(76u+r4),4743676u);
ST(u32,4,(0u+X->fs),r1,4743680u);
{u32 x=LD(u32,4,r4,4743687u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4743688u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4743689u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4743690u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4743691u);r4+=4;r3=x;}
r1=LD(u32,4,(52u+r4),4743692u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4743703u,4743698u);r4=p;pc=t;goto out;}
L486217:steps+=2;
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4743706u);r4+=24;goto out;}
L48621d:steps+=2;
{u32 x=LD(u32,4,(68u+r4),4743709u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L486231;
L486224:steps+=3;
r1=LD(u32,4,(48u+r4),4743716u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4743720u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4743726u,4743721u);r4=p;pc=t;goto out;}
L48622e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L486231:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{if(steps>=X->end){pc=4743676u;goto out_flags;}goto L4861fc;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f486240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4743744u:goto L486240;
case 4743844u:goto L4862a4;
case 4743861u:goto L4862b5;
case 4743874u:goto L4862c2;
case 4743878u:goto L4862c6;
case 4743883u:goto L4862cb;
case 4743896u:goto L4862d8;
case 4743900u:goto L4862dc;
case 4743908u:goto L4862e4;
case 4743920u:goto L4862f0;
case 4743934u:goto L4862fe;
case 4743942u:goto L486306;
case 4743954u:goto L486312;
case 4743965u:goto L48631d;
case 4743977u:goto L486329;
case 4743987u:goto L486333;
case 4744016u:goto L486350;
case 4744021u:goto L486355;
case 4744042u:goto L48636a;
case 4744049u:goto L486371;
case 4744057u:goto L486379;
case 4744067u:goto L486383;
case 4744075u:goto L48638b;
case 4744094u:goto L48639e;
case 4744101u:goto L4863a5;
case 4744105u:goto L4863a9;
case 4744126u:goto L4863be;
case 4744130u:goto L4863c2;
case 4744134u:goto L4863c6;
case 4744138u:goto L4863ca;
case 4744142u:goto L4863ce;
case 4744146u:goto L4863d2;
case 4744150u:goto L4863d6;
case 4744154u:goto L4863da;
case 4744158u:goto L4863de;
case 4744162u:goto L4863e2;
case 4744166u:goto L4863e6;
case 4744170u:goto L4863ea;
case 4744176u:goto L4863f0;
case 4744180u:goto L4863f4;
case 4744187u:goto L4863fb;
case 4744194u:goto L486402;
case 4744206u:goto L48640e;
case 4744219u:goto L48641b;
case 4744226u:goto L486422;
case 4744237u:goto L48642d;
case 4744255u:goto L48643f;
case 4744278u:goto L486456;
case 4744313u:goto L486479;
case 4744336u:goto L486490;
case 4744338u:goto L486492;
case 4744372u:goto L4864b4;
case 4744391u:goto L4864c7;
case 4744419u:goto L4864e3;
case 4744433u:goto L4864f1;
case 4744443u:goto L4864fb;
case 4744446u:goto L4864fe;
case 4744454u:goto L486506;
case 4744471u:goto L486517;
case 4744480u:goto L486520;
case 4744493u:goto L48652d;
case 4744496u:goto L486530;
case 4744510u:goto L48653e;
case 4744512u:goto L486540;
case 4744562u:goto L486572;
case 4744580u:goto L486584;
case 4744608u:goto L4865a0;
case 4744623u:goto L4865af;
case 4744633u:goto L4865b9;
case 4744636u:goto L4865bc;
case 4744644u:goto L4865c4;
case 4744661u:goto L4865d5;
case 4744671u:goto L4865df;
case 4744684u:goto L4865ec;
case 4744687u:goto L4865ef;
case 4744699u:goto L4865fb;
case 4744704u:goto L486600;
case 4744715u:goto L48660b;
case 4744752u:goto L486630;
case 4744775u:goto L486647;
case 4744803u:goto L486663;
case 4744816u:goto L486670;
case 4744826u:goto L48667a;
case 4744829u:goto L48667d;
case 4744837u:goto L486685;
case 4744854u:goto L486696;
case 4744863u:goto L48669f;
case 4744876u:goto L4866ac;
case 4744879u:goto L4866af;
case 4744909u:goto L4866cd;
case 4744950u:goto L4866f6;
case 4744958u:goto L4866fe;
case 4744970u:goto L48670a;
case 4744984u:goto L486718;
case 4744995u:goto L486723;
case 4745001u:goto L486729;
case 4745006u:goto L48672e;
case 4745031u:goto L486747;
case 4745035u:goto L48674b;
case 4745055u:goto L48675f;
case 4745063u:goto L486767;
case 4745069u:goto L48676d;
case 4745078u:goto L486776;
case 4745092u:goto L486784;
case 4745104u:goto L486790;
case 4745110u:goto L486796;
case 4745115u:goto L48679b;
case 4745140u:goto L4867b4;
case 4745162u:goto L4867ca;
case 4745168u:goto L4867d0;
case 4745184u:goto L4867e0;
case 4745196u:goto L4867ec;
case 4745207u:goto L4867f7;
case 4745213u:goto L4867fd;
case 4745218u:goto L486802;
case 4745222u:goto L486806;
case 4745232u:goto L486810;
case 4745261u:goto L48682d;
case 4745275u:goto L48683b;
case 4745280u:goto L486840;
case 4745282u:goto L486842;
case 4745294u:goto L48684e;
case 4745325u:goto L48686d;
case 4745335u:goto L486877;
case 4745341u:goto L48687d;
case 4745355u:goto L48688b;
case 4745367u:goto L486897;
case 4745373u:goto L48689d;
case 4745399u:goto L4868b7;
case 4745404u:goto L4868bc;
case 4745412u:goto L4868c4;
case 4745438u:goto L4868de;
case 4745443u:goto L4868e3;
case 4745457u:goto L4868f1;
case 4745472u:goto L486900;
case 4745485u:goto L48690d;
case 4745489u:goto L486911;
case 4745493u:goto L486915;
case 4745501u:goto L48691d;
case 4745506u:goto L486922;
case 4745514u:goto L48692a;
case 4745534u:goto L48693e;
case 4745538u:goto L486942;
case 4745543u:goto L486947;
case 4745568u:goto L486960;
case 4745572u:goto L486964;
case 4745580u:goto L48696c;
case 4745596u:goto L48697c;
case 4745603u:goto L486983;
case 4745607u:goto L486987;
case 4745613u:goto L48698d;
case 4745618u:goto L486992;
case 4745622u:goto L486996;
case 4745648u:goto L4869b0;
case 4745668u:goto L4869c4;
case 4745689u:goto L4869d9;
case 4745746u:goto L486a12;
case 4745753u:goto L486a19;
case 4745757u:goto L486a1d;
case 4745796u:goto L486a44;
case 4745803u:goto L486a4b;
case 4745805u:goto L486a4d;
case 4745844u:goto L486a74;
case 4745850u:goto L486a7a;
case 4745860u:goto L486a84;
case 4745873u:goto L486a91;
case 4745876u:goto L486a94;
case 4745884u:goto L486a9c;
case 4745890u:goto L486aa2;
case 4745896u:goto L486aa8;
case 4745899u:goto L486aab;
case 4745919u:goto L486abf;
case 4745927u:goto L486ac7;
case 4745936u:goto L486ad0;
case 4745941u:goto L486ad5;
case 4745950u:goto L486ade;
case 4745953u:goto L486ae1;
case 4745976u:goto L486af8;
case 4745980u:goto L486afc;
case 4745986u:goto L486b02;
case 4745989u:goto L486b05;
case 4746024u:goto L486b28;
default:goto out_flags;}
L486240:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4743744u);r4=p;}
{u32 x=7172343u,p=r4-4;ST(u32,4,p,x,4743746u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4743751u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4743757u);r4=p;}
{u32 x=r4,y=(500u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),4743764u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(496u+r4),r0,4743771u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4743778u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4743779u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4743780u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4743781u);r4=p;}
r0=LD(u32,4,(7721152u),4743782u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4743789u);r4=p;}
r0=(520u+r4);
ST(u32,4,(0u+X->fs),r0,4743797u);
r5=LD(u32,4,(536u+r4),4743803u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=104u,p=r4-4;ST(u32,4,p,x,4743812u);r4=p;}
r0=(128u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4743821u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4743822u);r4=p;}
ST(u32,4,(56u+r4),r5,4743823u);
ST(u32,4,(72u+r4),r3,4743827u);
ST(u32,4,(64u+r4),r3,4743831u);
ST(u32,4,(60u+r4),r3,4743835u);
{u32 t=6940160u,p=r4-4;ST(u32,4,p,4743844u,4743839u);r4=p;pc=t;goto out;}
L4862a4:steps+=5;
r6=LD(u32,4,(40u+r5),4743844u);
r0=LD(u32,4,(272u+r6),4743847u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4862c2;
L4862b5:steps+=3;
{u32 x=LD(u32,4,(268u+r6),4743861u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),1u,4743867u);
if(zf)goto L4862c6;
L4862c2:steps+=1;
ST(u8,1,(23u+r4),((r3>>0)&255u),4743874u);
L4862c6:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4862d8;
L4862cb:steps+=3;
{u32 x=LD(u32,4,(268u+r6),4743883u),y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(22u+r4),((r0>>0)&255u),4743890u);
if(zf)goto L4862dc;
L4862d8:steps+=1;
ST(u8,1,(22u+r4),((r3>>0)&255u),4743896u);
L4862dc:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L486456;
L4862e4:steps+=2;
ST(u32,4,(24u+r4),r3,4743908u);
goto L4862f0;
L4862f0:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(268u+r6),4743922u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L48643f;
L4862fe:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L48641b;
L486306:steps+=2;
{u32 x=r7,y=(LD(u32,4,(268u+r6),4743942u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L48641b;
L486312:steps+=2;
{u32 x=LD(u32,4,(24u+r4),4743954u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L48641b;
L48631d:steps+=2;
{u32 x=r3,y=(LD(u32,4,(272u+r6),4743965u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L48641b;
L486329:steps+=3;
r0=LD(u32,4,(208u+r6),4743977u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L486350;
L486333:steps+=10;
r1=LD(u32,4,(212u+r6),4743987u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4744000u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4744000u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L486355;
L486350:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4744021u,4744016u);r4=p;pc=t;goto out;}
L486355:steps+=6;
r0=LD(u32,4,(208u+r6),4744021u);
{u32 x=r0,y=(LD(u32,4,(24u+r4),4744027u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4744031u);r4=p;}
r1=(116u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4744036u);r4=p;}
{u32 t=4302096u,p=r4-4;ST(u32,4,p,4744042u,4744037u);r4=p;pc=t;goto out;}
L48636a:steps+=2;
r6=r0;
{u32 t=4303872u,p=r4-4;ST(u32,4,p,4744049u,4744044u);r4=p;pc=t;goto out;}
L486371:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48641b;
L486379:steps+=4;
r1=LD(u32,4,(40u+r5),4744057u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4744060u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4744061u);r4=p;}
{u32 t=4267824u,p=r4-4;ST(u32,4,p,4744067u,4744062u);r4=p;pc=t;goto out;}
L486383:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48641b;
L48638b:steps+=6;
r1=LD(u32,4,(40u+r5),4744075u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4744078u);r4=p;}
r6=1u;
{u32 x=LD(u32,4,(52u+r4),4744084u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,4744084u);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4744088u);r4=p;}
{u32 t=4267824u,p=r4-4;ST(u32,4,p,4744094u,4744089u);r4=p;pc=t;goto out;}
L48639e:steps+=2;
r1=r0;
{u32 t=4739104u,p=r4-4;ST(u32,4,p,4744101u,4744096u);r4=p;pc=t;goto out;}
L4863a5:steps+=2;
{u32 x=((r0>>0)&255u),y=(63u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48640e;
L4863a9:steps+=5;
r1=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=LD(u32,4,(4294967160u+r4+(r1<<2)),4744108u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967160u+r4+(r1<<2)),z,4744108u);}
{u32 x=((r0>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(4294967160u+r4+(r1<<2));
if(zf)goto L4863f0;
L4863be:steps+=2;
{u32 x=((r0>>0)&255u),y=(65u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4863f0;
L4863c2:steps+=2;
{u32 x=((r0>>0)&255u),y=(101u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4863f0;
L4863c6:steps+=2;
{u32 x=((r0>>0)&255u),y=(69u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4863f0;
L4863ca:steps+=2;
{u32 x=((r0>>0)&255u),y=(105u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4863f0;
L4863ce:steps+=2;
{u32 x=((r0>>0)&255u),y=(73u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4863f0;
L4863d2:steps+=2;
{u32 x=((r0>>0)&255u),y=(111u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4863f0;
L4863d6:steps+=2;
{u32 x=((r0>>0)&255u),y=(79u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4863f0;
L4863da:steps+=2;
{u32 x=((r0>>0)&255u),y=(117u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4863f0;
L4863de:steps+=2;
{u32 x=((r0>>0)&255u),y=(85u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4863f0;
L4863e2:steps+=2;
{u32 x=((r0>>0)&255u),y=(121u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4863f0;
L4863e6:steps+=2;
{u32 x=((r0>>0)&255u),y=(89u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4863f0;
L4863ea:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4744170u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,4744170u);}
goto L4863f4;
L4863f0:steps+=1;
{u32 x=LD(u32,4,(60u+r4),4744176u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,4744176u);}
L4863f4:steps+=2;
{u32 x=LD(u8,1,(23u+r4),4744180u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L486402;
L4863fb:steps+=2;
{u32 x=LD(u8,1,(22u+r4),4744187u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48642d;
L486402:steps+=3;
r2=(0u+r7+(r3<<2));
ST(u8,1,(500u+r4+(r2<<0)),((r0>>0)&255u),4744197u);
goto L48642d;
L48640e:steps+=3;
r0=(0u+r7+(r3<<2));
ST(u8,1,(500u+r4+(r0<<0)),63u,4744209u);
goto L48642d;
L48641b:steps+=2;
{u32 x=LD(u8,1,(23u+r4),4744219u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48642d;
L486422:steps+=2;
r1=(0u+r7+(r3<<2));
ST(u8,1,(500u+r4+(r1<<0)),42u,4744229u);
L48642d:steps+=4;
r6=LD(u32,4,(40u+r5),4744237u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(268u+r6),4744243u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4743934u;goto out_flags;}goto L4862fe;}
L48643f:steps+=5;
r6=LD(u32,4,(40u+r5),4744255u);
{u32 x=LD(u32,4,(24u+r4),4744258u),y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4744258u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(272u+r6),4744266u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4743920u;goto out_flags;}goto L4862f0;}
L486456:steps+=8;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(72u+r4),r7,4744280u);
ST(u32,4,(76u+r4),r7,4744284u);
ST(u32,4,(80u+r4),r7,4744288u);
{u32 x=LD(u8,1,(23u+r4),4744292u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(528u+r4),r7,4744297u);
r5=(16u+r7);
if(zf)goto L486600;
L486479:steps+=3;
r3=(500u+r4);
ST(u32,4,(24u+r4),4u,4744320u);
goto L486492;
L486490:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L486492:steps+=4;
ST(u32,4,(496u+r4),15u,4744338u);
ST(u32,4,(492u+r4),r7,4744349u);
ST(u8,1,(476u+r4),0u,4744356u);
ST(u8,1,(528u+r4),1u,4744364u);
L4864b4:steps+=5;
r2=(u32)(i32)(i8)(LD(u8,1,(0u+r3+(r7<<0)),4744372u));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4744376u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,4744377u);r4=p;}
r6=(92u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4744391u,4744386u);r4=p;pc=t;goto out;}
L4864c7:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4744394u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4744396u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4744398u);r4=p;}
r1=(484u+r4);
ST(u8,1,(540u+r4),2u,4744406u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,4744419u,4744414u);r4=p;pc=t;goto out;}
L4864e3:steps+=3;
ST(u8,1,(528u+r4),1u,4744419u);
{u32 x=LD(u32,4,(108u+r4),4744427u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4864fe;
L4864f1:steps+=3;
r0=LD(u32,4,(88u+r4),4744433u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4744437u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4744443u,4744438u);r4=p;pc=t;goto out;}
L4864fb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4864fe:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4744372u;goto out_flags;}goto L4864b4;}
L486506:steps+=4;
r1=(472u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4744461u);r4=p;}
r6=(72u+r4);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4744471u,4744466u);r4=p;pc=t;goto out;}
L486517:steps+=2;
{u32 x=LD(u32,4,(496u+r4),4744471u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L486530;
L486520:steps+=3;
r2=LD(u32,4,(476u+r4),4744480u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4744487u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4744493u,4744488u);r4=p;pc=t;goto out;}
L48652d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L486530:steps+=3;
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(24u+r4),4744499u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,4744499u);}
if(!zf){if(steps>=X->end){pc=4744336u;goto out_flags;}goto L486490;}
L48653e:steps+=1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L486540:steps+=6;
ST(u32,4,(496u+r4),15u,4744512u);
ST(u32,4,(492u+r4),0u,4744523u);
ST(u8,1,(476u+r4),0u,4744534u);
ST(u8,1,(528u+r4),3u,4744542u);
r7=(500u+r4+(r5<<0));
r3=4u;
L486572:steps+=5;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r7),4744562u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4744565u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,4744566u);r4=p;}
r6=(92u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4744580u,4744575u);r4=p;pc=t;goto out;}
L486584:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4744583u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4744585u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4744587u);r4=p;}
r1=(484u+r4);
ST(u8,1,(540u+r4),4u,4744595u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,4744608u,4744603u);r4=p;pc=t;goto out;}
L4865a0:steps+=3;
ST(u8,1,(528u+r4),3u,4744608u);
{u32 x=LD(u32,4,(108u+r4),4744616u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4865bc;
L4865af:steps+=3;
r1=LD(u32,4,(88u+r4),4744623u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4744627u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4744633u,4744628u);r4=p;pc=t;goto out;}
L4865b9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4865bc:steps+=3;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=4744562u;goto out_flags;}goto L486572;}
L4865c4:steps+=4;
r2=(472u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4744651u);r4=p;}
r6=(72u+r4);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4744661u,4744656u);r4=p;pc=t;goto out;}
L4865d5:steps+=2;
{u32 x=LD(u32,4,(496u+r4),4744661u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4865ef;
L4865df:steps+=3;
r0=LD(u32,4,(476u+r4),4744671u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4744678u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4744684u,4744679u);r4=p;pc=t;goto out;}
L4865ec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4865ef:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4744512u;goto out_flags;}goto L486540;}
L4865fb:steps+=1;
goto L4866af;
L486600:steps+=2;
{u32 x=LD(u8,1,(22u+r4),4744704u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4866af;
L48660b:steps+=6;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(496u+r4),15u,4744717u);
ST(u32,4,(492u+r4),r7,4744728u);
ST(u8,1,(476u+r4),0u,4744735u);
r3=(r3&4294967040u)|((((u32)(5u))<<0)&255u);
ST(u8,1,(528u+r4),((r3>>0)&255u),4744745u);
L486630:steps+=5;
r1=(u32)(i32)(i8)(LD(u8,1,(500u+r4+(r7<<0)),4744752u));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4744760u);r4=p;}
{u32 x=7302736u,p=r4-4;ST(u32,4,p,x,4744761u);r4=p;}
r6=(92u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4744775u,4744770u);r4=p;pc=t;goto out;}
L486647:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4744778u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4744780u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4744782u);r4=p;}
r1=(484u+r4);
ST(u8,1,(540u+r4),6u,4744790u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,4744803u,4744798u);r4=p;pc=t;goto out;}
L486663:steps+=3;
ST(u8,1,(528u+r4),((r3>>0)&255u),4744803u);
{u32 x=LD(u32,4,(108u+r4),4744810u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48667d;
L486670:steps+=3;
r2=LD(u32,4,(88u+r4),4744816u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4744820u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4744826u,4744821u);r4=p;pc=t;goto out;}
L48667a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48667d:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4744752u;goto out_flags;}goto L486630;}
L486685:steps+=4;
r0=(472u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4744844u);r4=p;}
r6=(72u+r4);
{u32 t=4212400u,p=r4-4;ST(u32,4,p,4744854u,4744849u);r4=p;pc=t;goto out;}
L486696:steps+=2;
{u32 x=LD(u32,4,(496u+r4),4744854u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4866af;
L48669f:steps+=3;
r1=LD(u32,4,(476u+r4),4744863u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4744870u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4744876u,4744871u);r4=p;pc=t;goto out;}
L4866ac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4866af:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,4744881u);
ST(u32,4,(36u+r4),r0,4744885u);
ST(u32,4,(40u+r4),r0,4744889u);
ST(u8,1,(528u+r4),7u,4744893u);
r5=LD(u32,4,(60u+r4),4744901u);
ST(u32,4,(24u+r4),r0,4744905u);
L4866cd:steps+=13;
r3=LD(u8,1,(24u+r4),4744909u);
r2=LD(u32,4,(48u+r4),4744914u);
r0=LD(u32,4,(52u+r4),4744918u);
r1=LD(u32,4,(44u+r4),4744922u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4744926u);r4=p;}
{u32 x=((r3>>0)&255u),y=(65u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4744930u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4744931u);r4=p;}
r2=(80u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4744936u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4744937u);r4=p;}
r1=(144u+r4);
{u32 t=4742864u,p=r4-4;ST(u32,4,p,4744950u,4744945u);r4=p;pc=t;goto out;}
L4866f6:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(36u+r4),4744952u);
if(zf)goto L48674b;
L4866fe:steps+=4;
r6=LD(u32,4,(32u+r4),4744958u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(22u+r4),((r3>>0)&255u),4744964u);
if(zf)goto L486723;
L48670a:steps+=6;
r2=LD(u32,4,(40u+r4),4744970u);
r1=r0;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L486723;
L486718:steps+=4;
ST(u8,1,(0u+r0),((r3>>0)&255u),4744984u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,4744989u);
goto L48674b;
L486723:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
if((cf|zf))goto L48672e;
L486729:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4745006u,4745001u);r4=p;pc=t;goto out;}
L48672e:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4745006u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4745011u);r4=p;}
r2=(30u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4745016u);r4=p;}
r0=(72u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4745021u);r4=p;}
r0=(44u+r4);
{u32 t=4670640u,p=r4-4;ST(u32,4,p,4745031u,4745026u);r4=p;pc=t;goto out;}
L486747:steps+=1;
r0=LD(u32,4,(36u+r4),4745031u);
L48674b:steps+=5;
r1=LD(u32,4,(24u+r4),4745035u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(26u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,4745045u);
if((sf^of)){if(steps>=X->end){pc=4744909u;goto out_flags;}goto L4866cd;}
L48675f:steps+=3;
r1=LD(u32,4,(32u+r4),4745055u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48676d;
L486767:steps+=3;
r2=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L4867b4;
L48676d:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(22u+r4),65u,4745071u);
if(zf)goto L486790;
L486776:steps+=6;
r6=LD(u32,4,(40u+r4),4745078u);
r2=r0;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L486790;
L486784:steps+=4;
ST(u8,1,(0u+r0),65u,4745092u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,4745098u);
goto L4867b4;
L486790:steps+=3;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if((cf|zf))goto L48679b;
L486796:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4745115u,4745110u);r4=p;pc=t;goto out;}
L48679b:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4745115u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4745120u);r4=p;}
r0=(30u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4745125u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4745130u);r4=p;}
r0=(44u+r4);
{u32 t=4670640u,p=r4-4;ST(u32,4,p,4745140u,4745135u);r4=p;pc=t;goto out;}
L4867b4:steps+=6;
{u32 x=104u,p=r4-4;ST(u32,4,p,x,4745140u);r4=p;}
{u32 x=7299000u,p=r4-4;ST(u32,4,p,x,4745142u);r4=p;}
r2=(236u+r4);
{u32 x=104u,p=r4-4;ST(u32,4,p,x,4745154u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4745156u);r4=p;}
{u32 t=6896660u,p=r4-4;ST(u32,4,p,4745162u,4745157u);r4=p;pc=t;goto out;}
L4867ca:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}

L4867d0:steps+=4;
r6=LD(u32,4,(32u+r4),4745168u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(36u+r4),4745174u);
if(zf)goto L486900;
L4867e0:steps+=4;
r0=r5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L486900;
L4867ec:steps+=4;
r7=(u32)(i32)(i8)(LD(u8,1,(0u+r6+(r3<<0)),4745196u));
{u32 x=r7,y=(65u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4867fd;
L4867f7:steps+=3;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L486806;
L4867fd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4745218u,4745213u);r4=p;pc=t;goto out;}
L486802:steps+=1;
r6=LD(u32,4,(32u+r4),4745218u);
L486806:steps+=3;
r0=LD(u8,1,(0u+r6+(r3<<0)),4745222u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4745226u);r4=p;}
{u32 t=4755856u,p=r4-4;ST(u32,4,p,4745232u,4745227u);r4=p;pc=t;goto out;}
L486810:steps+=9;
r1=LD(u32,4,(48u+r4),4745232u);
r2=LD(u32,4,(0u+r1),4745236u);
r2=LD(u32,4,(32u+r2),4745238u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4745244u);r4=p;}
{u32 x=7337736u,p=r4-4;ST(u32,4,p,x,4745246u);r4=p;}
r0=(340u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4745258u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4745261u,4745259u);r4=p;pc=t;goto out;}
L48682d:steps+=3;
r5=2u;
{u32 x=LD(u32,4,(332u+r4),4745266u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L486842;
L48683b:steps+=1;
{u32 t=6536832u,p=r4-4;ST(u32,4,p,4745280u,4745275u);r4=p;pc=t;goto out;}
L486840:steps+=1;
goto L48684e;
L486842:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=4745282u;if(X->exec(X->cpu,3,67216238182740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4745282u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,4745294u,4745289u);r4=p;pc=t;goto out;}
L48684e:steps+=5;
{u32 x=LD(u32,4,(228u+r4+(r7<<2)),4745294u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(228u+r4+(r7<<2)),z,4745294u);}
{u32 x=LD(u8,1,(540u+r4),4745301u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(228u+r4+(r7<<2)),4745309u);
r6=(228u+r4+(r7<<2));
if(zf)goto L48688b;
L48686d:steps+=2;
{u32 x=LD(u32,4,(7299104u+(r7<<2)),4745325u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48688b;
L486877:steps+=2;
{u32 x=LD(u32,4,(124u+r4+(r7<<2)),4745335u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48688b;
L48687d:steps+=3;
ST(u32,4,(0u+r6),0u,4745341u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4745168u;goto out_flags;}goto L4867d0;}
L48688b:steps+=3;
r0=LD(u32,4,(7299104u+(r7<<2)),4745355u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4868b7;
L486897:steps+=2;
{u32 x=LD(u32,4,(124u+r4+(r7<<2)),4745367u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4868b7;
L48689d:steps+=9;
r0=1431655766u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4745378u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4745378u;}LOAD_REGS;LOAD_FLAGS;
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,4745389u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4745168u;goto out_flags;}goto L4867d0;}
L4868b7:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4868f1;
L4868bc:steps+=3;
r7=LD(u32,4,(124u+r4+(r7<<2)),4745404u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4868de;
L4868c4:steps+=9;
r0=715827883u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4745417u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4745417u;}LOAD_REGS;LOAD_FLAGS;
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,4745428u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4745168u;goto out_flags;}goto L4867d0;}
L4868de:steps+=2;
{u32 x=r7,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4868f1;
L4868e3:steps+=7;
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,4745455u);
L4868f1:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4745168u;goto out_flags;}goto L4867d0;}
L486900:steps+=4;
r0=(28u+r4);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4670496u,p=r4-4;ST(u32,4,p,4745485u,4745480u);r4=p;pc=t;goto out;}
L48690d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L486942;
L486911:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48691d;
L486915:steps+=4;
r0=r5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48692a;
L48691d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4745506u,4745501u);r4=p;pc=t;goto out;}
L486922:steps+=2;
r5=LD(u32,4,(36u+r4),4745506u);
r6=LD(u32,4,(32u+r4),4745510u);
L48692a:steps+=5;
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r6+(r7<<0)),4745514u));
{u32 x=r3,y=(LD(u32,4,(4294967264u+r4+(r1<<2)),4745518u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(28u+r4);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=4670496u,p=r4-4;ST(u32,4,p,4745534u,4745529u);r4=p;pc=t;goto out;}
L48693e:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=4745489u;goto out_flags;}goto L486911;}
L486942:steps+=1;
{u32 t=5445904u,p=r4-4;ST(u32,4,p,4745543u,4745538u);r4=p;pc=t;goto out;}
L486947:steps+=8;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=4745544u;if(X->exec(X->cpu,21,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4745544u;}LOAD_REGS;LOAD_FLAGS;
r5=LD(u32,4,(36u+r4),4745546u);
r6=LD(u32,4,(32u+r4),4745550u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(52u+r4),r2,4745558u);
r3=(0u+r3);
L486960:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4745472u;goto out_flags;}goto L486900;}
L486964:steps+=4;
r0=r5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf){if(steps>=X->end){pc=4745472u;goto out_flags;}goto L486900;}
L48696c:steps+=5;
r2=(u32)(i32)(i8)(LD(u8,1,(0u+r6+(r7<<0)),4745580u));
r0=LD(u32,4,(4294967264u+r4+(r2<<2)),4745584u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(52u+r4),4745590u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L486983;
L48697c:steps+=3;
r3=r0;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4745568u;goto out_flags;}goto L486960;}
L486983:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48698d;
L486987:steps+=3;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L486996;
L48698d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4745618u,4745613u);r4=p;pc=t;goto out;}
L486992:steps+=1;
r6=LD(u32,4,(32u+r4),4745618u);
L486996:steps+=6;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r6+(r7<<0)),4745622u)))<<0)&255u);
r0=LD(u32,4,(7893224u),4745625u);
r7=LD(u32,4,(2444u+r0),4745630u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(22u+r4),((r3>>0)&255u),4745638u);
if(zf)goto L486a9c;
L4869b0:steps+=4;
r1=LD(u32,4,(44u+r4),4745648u);
r2=LD(u32,4,(40u+r1),4745652u);
{u32 x=LD(u8,1,(227u+r2),4745655u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L486a9c;
L4869c4:steps+=5;
r0=(u32)(i32)(i8)(((r3>>0)&255u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4745671u);r4=p;}
{u32 x=7333608u,p=r4-4;ST(u32,4,p,x,4745672u);r4=p;}
r6=(480u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,4745689u,4745684u);r4=p;pc=t;goto out;}
L4869d9:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4745692u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(76u+r4),r4,4745699u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4745703u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u8,1,(564u+r4),8u,4745707u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4745715u);r4=p;}
r2=(512u+r4);
r5=15u;
ST(u32,4,(24u+r1),r5,4745728u);
ST(u32,4,(20u+r1),r3,4745731u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4745734u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4u+r1),0u,4745737u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4745746u,4745741u);r4=p;pc=t;goto out;}
L486a12:steps+=2;
r1=r7;
{u32 t=4691328u,p=r4-4;ST(u32,4,p,4745753u,4745748u);r4=p;pc=t;goto out;}
L486a19:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L486a4d;
L486a1d:steps+=13;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4745757u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4745759u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(80u+r4),r4,4745766u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4745770u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4745772u);r4=p;}
r0=(516u+r4);
ST(u32,4,(24u+r1),r5,4745780u);
ST(u32,4,(20u+r1),r3,4745783u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4745786u);r4=p;}
ST(u8,1,(4u+r1),0u,4745787u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4745796u,4745791u);r4=p;pc=t;goto out;}
L486a44:steps+=2;
r1=r7;
{u32 t=4698624u,p=r4-4;ST(u32,4,p,4745803u,4745798u);r4=p;pc=t;goto out;}
L486a4b:steps+=1;
r6=r0;
L486a4d:steps+=13;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4745808u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(76u+r4),r4,4745814u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4745818u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4745820u);r4=p;}
r2=(512u+r4);
ST(u32,4,(24u+r1),r5,4745828u);
ST(u32,4,(20u+r1),r3,4745831u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4745834u);r4=p;}
ST(u8,1,(4u+r1),0u,4745835u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,4745844u,4745839u);r4=p;pc=t;goto out;}
L486a74:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4745844u);r4=p;}
{u32 t=4687120u,p=r4-4;ST(u32,4,p,4745850u,4745845u);r4=p;pc=t;goto out;}
L486a7a:steps+=2;
{u32 x=LD(u32,4,(496u+r4),4745850u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L486a94;
L486a84:steps+=3;
r0=LD(u32,4,(476u+r4),4745860u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4745867u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4745873u,4745868u);r4=p;pc=t;goto out;}
L486a91:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L486a94:steps+=2;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(22u+r4),4745876u)))<<0)&255u);
r6=LD(u32,4,(32u+r4),4745880u);
L486a9c:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L486aab;
L486aa2:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4745890u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4745896u,4745891u);r4=p;pc=t;goto out;}
L486aa8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L486aab:steps+=6;
r6=LD(u32,4,(72u+r4),4745899u);
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r5,4745905u);
ST(u32,4,(36u+r4),r5,4745909u);
ST(u32,4,(40u+r4),r5,4745913u);
if(zf)goto L486b05;
L486abf:steps+=3;
r7=LD(u32,4,(76u+r4),4745919u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L486afc;
L486ac7:steps+=2;
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=(0u+r3);
L486ad0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4745936u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L486ae1;
L486ad5:steps+=3;
r1=LD(u32,4,(4294967276u+r6),4745941u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4745944u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4745950u,4745945u);r4=p;pc=t;goto out;}
L486ade:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L486ae1:steps+=7;
ST(u32,4,(0u+r6),15u,4745953u);
ST(u32,4,(4294967292u+r6),r5,4745959u);
ST(u8,1,(4294967276u+r6),0u,4745962u);
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(4294967272u+r6);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4745936u;goto out_flags;}goto L486ad0;}
L486af8:steps+=1;
r6=LD(u32,4,(72u+r4),4745976u);
L486afc:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4745980u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4745986u,4745981u);r4=p;pc=t;goto out;}
L486b02:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L486b05:steps+=11;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
r1=LD(u32,4,(520u+r4),4745991u);
ST(u32,4,(0u+X->fs),r1,4745998u);
{u32 x=LD(u32,4,r4,4746005u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4746006u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4746007u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4746008u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4746009u);r4+=4;r3=x;}
r1=LD(u32,4,(496u+r4),4746010u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,4746024u,4746019u);r4=p;pc=t;goto out;}
L486b28:steps+=2;
{u32 x=r4,y=(512u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4746030u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f486b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4746048u:goto L486b40;
case 4746110u:goto L486b7e;
case 4746130u:goto L486b92;
case 4746136u:goto L486b98;
case 4746144u:goto L486ba0;
case 4746150u:goto L486ba6;
case 4746171u:goto L486bbb;
case 4746176u:goto L486bc0;
case 4746183u:goto L486bc7;
case 4746189u:goto L486bcd;
case 4746194u:goto L486bd2;
case 4746209u:goto L486be1;
case 4746223u:goto L486bef;
case 4746228u:goto L486bf4;
case 4746237u:goto L486bfd;
case 4746247u:goto L486c07;
case 4746271u:goto L486c1f;
case 4746276u:goto L486c24;
case 4746310u:goto L486c46;
case 4746319u:goto L486c4f;
case 4746355u:goto L486c73;
default:goto out_flags;}
L486b40:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4746048u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4746054u);r4=p;}
{u32 x=7207502u,p=r4-4;ST(u32,4,p,x,4746056u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4746061u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4746067u);r4=p;}
{u32 x=r4,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4746074u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4746075u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4746076u);r4=p;}
r0=LD(u32,4,(7721152u),4746077u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4746084u);r4=p;}
r0=(168u+r4);
ST(u32,4,(0u+X->fs),r0,4746092u);
r7=r1;
{u32 x=136u,p=r4-4;ST(u32,4,p,x,4746100u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4746110u,4746105u);r4=p;pc=t;goto out;}
L486b7e:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r0,4746113u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(176u+r4),r3,4746121u);
if(zf)goto L486ba0;
L486b92:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4746130u);r4=p;}
{u32 t=4737232u,p=r4-4;ST(u32,4,p,4746136u,4746131u);r4=p;pc=t;goto out;}
L486b98:steps+=3;
r6=r0;
ST(u32,4,(24u+r4),r6,4746138u);
goto L486ba6;
L486ba0:steps+=2;
ST(u32,4,(24u+r4),r3,4746144u);
r6=r3;
L486ba6:steps+=4;
{u32 x=LD(u8,1,(16u+r5),4746150u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(176u+r4),4294967295u,4746153u);
ST(u8,1,(20u+r4),32u,4746164u);
if(zf)goto L486be1;
L486bbb:steps+=2;
{u32 x=LD(u32,4,(40u+r7),4746171u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L486bcd;
L486bc0:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4746176u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4746177u);r4=p;}
{u32 t=4743744u,p=r4-4;ST(u32,4,p,4746183u,4746178u);r4=p;pc=t;goto out;}
L486bc7:steps+=2;
ST(u8,1,(20u+r4),((r0>>0)&255u),4746183u);
goto L486be1;
L486bcd:steps+=1;
{u32 t=5445904u,p=r4-4;ST(u32,4,p,4746194u,4746189u);r4=p;pc=t;goto out;}
L486bd2:steps+=5;
r2=(u32)((i32)r0>>31);
r1=26u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4746200u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4746200u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r2>>0)&255u),y=(65u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(20u+r4),((r2>>0)&255u),4746205u);
L486be1:steps+=7;
r0=LD(u32,4,(8u+r5),4746209u);
r2=LD(u32,4,(0u+r6),4746212u);
r2=LD(u32,4,(36u+r2),4746214u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4746217u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4746218u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4746223u,4746221u);r4=p;pc=t;goto out;}
L486bef:steps+=2;
{u32 x=LD(u8,1,(12u+r5),4746223u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L486c1f;
L486bf4:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
{u32 t=4323520u,p=r4-4;ST(u32,4,p,4746237u,4746232u);r4=p;pc=t;goto out;}
L486bfd:steps+=3;
r0=LD(u32,4,(20u+r4),4746237u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4746241u);r4=p;}
{u32 t=4755856u,p=r4-4;ST(u32,4,p,4746247u,4746242u);r4=p;pc=t;goto out;}
L486c07:steps+=9;
r2=LD(u32,4,(0u+r7),4746247u);
r2=LD(u32,4,(32u+r2),4746249u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4746255u);r4=p;}
{u32 x=7337756u,p=r4-4;ST(u32,4,p,x,4746257u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4746266u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4746271u,4746269u);r4=p;pc=t;goto out;}
L486c1f:steps+=2;
{u32 x=LD(u8,1,(20u+r5),4746271u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L486c73;
L486c24:steps+=10;
ST(u32,4,(20u+r4),r6,4746276u);
r6=LD(u32,4,(40u+r7),4746280u);
r7=LD(u32,4,(408u+r6),4746283u);
r1=LD(u32,4,(4u+r7),4746289u);
{u32 x=r6,y=(404u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4746302u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4746303u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4746304u);r4=p;}
{u32 t=5630848u,p=r4-4;ST(u32,4,p,4746310u,4746305u);r4=p;pc=t;goto out;}
L486c46:steps+=3;
r1=r6;
r3=r0;
{u32 t=4311312u,p=r4-4;ST(u32,4,p,4746319u,4746314u);r4=p;pc=t;goto out;}
L486c4f:steps+=13;
r0=LD(u32,4,(24u+r4),4746319u);
ST(u32,4,(4u+r7),r3,4746323u);
r2=LD(u32,4,(4u+r3),4746326u);
ST(u32,4,(0u+r2),r3,4746329u);
r1=LD(u32,4,(168u+r4),4746331u);
ST(u32,4,(0u+X->fs),r1,4746338u);
{u32 x=LD(u32,4,r4,4746345u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4746346u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4746347u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4746348u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4746351u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4746352u);r4+=20;goto out;}
L486c73:steps+=10;
r0=r6;
r1=LD(u32,4,(168u+r4),4746357u);
ST(u32,4,(0u+X->fs),r1,4746364u);
{u32 x=LD(u32,4,r4,4746371u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4746372u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4746373u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4746374u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4746377u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4746378u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f486c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4746384u:goto L486c90;
case 4746446u:goto L486cce;
case 4746466u:goto L486ce2;
case 4746472u:goto L486ce8;
case 4746474u:goto L486cea;
case 4746497u:goto L486d01;
case 4746509u:goto L486d0d;
case 4746516u:goto L486d14;
case 4746529u:goto L486d21;
case 4746539u:goto L486d2b;
case 4746563u:goto L486d43;
case 4746609u:goto L486d71;
case 4746620u:goto L486d7c;
default:goto out_flags;}
L486c90:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4746384u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4746390u);r4=p;}
{u32 x=7210718u,p=r4-4;ST(u32,4,p,x,4746392u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4746397u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4746403u);r4=p;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4746410u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4746411u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4746412u);r4=p;}
r0=LD(u32,4,(7721152u),4746413u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4746420u);r4=p;}
r0=(160u+r4);
ST(u32,4,(0u+X->fs),r0,4746428u);
r3=r1;
{u32 x=136u,p=r4-4;ST(u32,4,p,x,4746436u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4746446u,4746441u);r4=p;pc=t;goto out;}
L486cce:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4746449u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),r6,4746457u);
if(zf)goto L486cea;
L486ce2:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4746466u);r4=p;}
{u32 t=4737232u,p=r4-4;ST(u32,4,p,4746472u,4746467u);r4=p;pc=t;goto out;}
L486ce8:steps+=1;
r6=r0;
L486cea:steps+=7;
ST(u32,4,(168u+r4),4294967295u,4746474u);
r0=LD(u32,4,(0u+r6),4746485u);
r2=LD(u32,4,(36u+r0),4746487u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4746490u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4746492u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4746497u,4746495u);r4=p;pc=t;goto out;}
L486d01:steps+=4;
r7=LD(u32,4,(8u+r5),4746497u);
r2=r7;
r0=r6;
{u32 t=4738272u,p=r4-4;ST(u32,4,p,4746509u,4746504u);r4=p;pc=t;goto out;}
L486d0d:steps+=2;
r1=r7;
{u32 t=4739104u,p=r4-4;ST(u32,4,p,4746516u,4746511u);r4=p;pc=t;goto out;}
L486d14:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
ST(u8,1,(16u+r4),((r0>>0)&255u),4746520u);
{u32 t=4323520u,p=r4-4;ST(u32,4,p,4746529u,4746524u);r4=p;pc=t;goto out;}
L486d21:steps+=3;
r0=LD(u32,4,(16u+r4),4746529u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4746533u);r4=p;}
{u32 t=4755856u,p=r4-4;ST(u32,4,p,4746539u,4746534u);r4=p;pc=t;goto out;}
L486d2b:steps+=9;
r2=LD(u32,4,(0u+r3),4746539u);
r2=LD(u32,4,(32u+r2),4746541u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4746547u);r4=p;}
{u32 x=7337756u,p=r4-4;ST(u32,4,p,x,4746549u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4746558u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4746563u,4746561u);r4=p;pc=t;goto out;}
L486d43:steps+=14;
r0=LD(u32,4,(44u+r7),4746563u);
r1=LD(u32,4,(40u+r7),4746566u);
ST(u32,4,(40u+r6),r1,4746569u);
ST(u32,4,(44u+r6),r0,4746572u);
r7=LD(u32,4,(40u+r3),4746575u);
r3=LD(u32,4,(444u+r7),4746578u);
r0=LD(u32,4,(4u+r3),4746584u);
{u32 x=r7,y=(440u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4746597u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4746598u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4746599u);r4=p;}
ST(u32,4,(28u+r4),r6,4746600u);
{u32 t=5630848u,p=r4-4;ST(u32,4,p,4746609u,4746604u);r4=p;pc=t;goto out;}
L486d71:steps+=3;
r1=r7;
ST(u32,4,(16u+r4),r0,4746611u);
{u32 t=4311312u,p=r4-4;ST(u32,4,p,4746620u,4746615u);r4=p;pc=t;goto out;}
L486d7c:steps+=14;
r0=LD(u32,4,(16u+r4),4746620u);
ST(u32,4,(4u+r3),r0,4746624u);
r1=LD(u32,4,(4u+r0),4746627u);
ST(u32,4,(0u+r1),r0,4746630u);
r0=r6;
r1=LD(u32,4,(160u+r4),4746634u);
ST(u32,4,(0u+X->fs),r1,4746641u);
{u32 x=LD(u32,4,r4,4746648u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4746649u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4746650u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4746651u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4746654u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4746655u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f486db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4746672u:goto L486db0;
case 4746696u:goto L486dc8;
case 4746702u:goto L486dce;
case 4746726u:goto L486de6;
case 4746732u:goto L486dec;
case 4746741u:goto L486df5;
case 4746762u:goto L486e0a;
case 4746769u:goto L486e11;
case 4746775u:goto L486e17;
case 4746781u:goto L486e1d;
case 4746791u:goto L486e27;
case 4746800u:goto L486e30;
case 4746817u:goto L486e41;
default:goto out_flags;}
L486db0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4746672u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4746684u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4746685u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4746686u);r4=p;}
r7=LD(u32,4,(8u+r5),4746687u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if(zf)goto L486e41;
L486dc8:steps+=2;
{u32 x=LD(u8,1,(80u+r7),4746696u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L486de6;
L486dce:steps+=6;
{u32 x=LD(u32,4,(472u+r6),4746702u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(472u+r6),z,4746702u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4746709u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4746709u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4746711u;if(X->exec(X->cpu,5,67972152426616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4746711u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(80u+r7),0u,4746714u);
r1=LD(u32,4,(40u+r6),4746718u);
{u32 t=4300144u,p=r4-4;ST(u32,4,p,4746726u,4746721u);r4=p;pc=t;goto out;}
L486de6:steps+=2;
{u32 x=LD(u8,1,(12u+r5),4746726u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L486e0a;
L486dec:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
{u32 t=4323520u,p=r4-4;ST(u32,4,p,4746741u,4746736u);r4=p;pc=t;goto out;}
L486df5:steps+=8;
r0=LD(u32,4,(0u+r6),4746741u);
r2=LD(u32,4,(32u+r0),4746743u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4746746u);r4=p;}
{u32 x=7337772u,p=r4-4;ST(u32,4,p,x,4746748u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4746757u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4746762u,4746760u);r4=p;pc=t;goto out;}
L486e0a:steps+=3;
r0=LD(u32,4,(40u+r6),4746762u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L486e17;
L486e11:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4746769u);r4=p;}
{u32 t=4300704u,p=r4-4;ST(u32,4,p,4746775u,4746770u);r4=p;pc=t;goto out;}
L486e17:steps+=2;
{u32 x=LD(u8,1,(16u+r5),4746775u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L486e30;
L486e1d:steps+=5;
r0=LD(u32,4,(0u+r7),4746781u);
r2=LD(u32,4,(0u+r0),4746783u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4746785u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4746791u,4746789u);r4=p;pc=t;goto out;}
L486e27:steps+=6;
{u32 x=LD(u32,4,r4,4746791u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4746792u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4746793u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4746796u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4746797u);r4+=16;goto out;}
L486e30:steps+=6;
r0=(8u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4746803u);r4=p;}
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4746807u);r4=p;}
r3=(20u+r4);
{u32 t=4303024u,p=r4-4;ST(u32,4,p,4746817u,4746812u);r4=p;pc=t;goto out;}
L486e41:steps+=6;
{u32 x=LD(u32,4,r4,4746817u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4746818u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4746819u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4746822u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4746823u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f486e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4746832u:goto L486e50;
case 4746900u:goto L486e94;
default:goto out_flags;}
L486e50:steps+=19;
r0=LD(u32,4,(7893980u),4746832u);
r0=LD(u32,4,(120u+r0),4746837u);
r1=LD(u32,4,(7893180u),4746840u);
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(144u+r4),4746854u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4746861u);r4=p;}
r6=LD(u32,4,(8u+r0),4746862u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r6),1u,4746868u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4746874u);r4=p;}
{u32 x=7337788u,p=r4-4;ST(u32,4,p,x,4746876u);r4=p;}
ST(u32,4,(8u+r6),r2,4746881u);
{u32 x=LD(u32,4,(8u+r0),4746884u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4746884u);}
r0=LD(u32,4,(0u+r1),4746888u);
r0=LD(u32,4,(32u+r0),4746890u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4746897u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4746900u,4746898u);r4=p;pc=t;goto out;}
L486e94:steps+=3;
{u32 x=LD(u32,4,r4,4746900u);r4+=4;r6=x;}
{u32 x=r4,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4746907u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f486ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4746912u:goto L486ea0;
case 4746986u:goto L486eea;
case 4747013u:goto L486f05;
case 4747032u:goto L486f18;
case 4747042u:goto L486f22;
case 4747045u:goto L486f25;
case 4747068u:goto L486f3c;
case 4747072u:goto L486f40;
case 4747076u:goto L486f44;
case 4747089u:goto L486f51;
case 4747136u:goto L486f80;
case 4747147u:goto L486f8b;
case 4747151u:goto L486f8f;
case 4747156u:goto L486f94;
case 4747170u:goto L486fa2;
case 4747174u:goto L486fa6;
case 4747179u:goto L486fab;
case 4747188u:goto L486fb4;
case 4747193u:goto L486fb9;
case 4747206u:goto L486fc6;
case 4747211u:goto L486fcb;
case 4747216u:goto L486fd0;
case 4747225u:goto L486fd9;
case 4747263u:goto L486fff;
case 4747290u:goto L48701a;
case 4747304u:goto L487028;
case 4747314u:goto L487032;
case 4747317u:goto L487035;
case 4747349u:goto L487055;
case 4747391u:goto L48707f;
case 4747417u:goto L487099;
case 4747428u:goto L4870a4;
case 4747433u:goto L4870a9;
case 4747448u:goto L4870b8;
case 4747480u:goto L4870d8;
case 4747516u:goto L4870fc;
case 4747530u:goto L48710a;
case 4747540u:goto L487114;
case 4747543u:goto L487117;
case 4747565u:goto L48712d;
default:goto out_flags;}
L486ea0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4746912u);r4=p;}
{u32 x=7157544u,p=r4-4;ST(u32,4,p,x,4746914u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4746919u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4746925u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4746929u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4746930u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4746931u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4746932u);r4=p;}
r0=LD(u32,4,(7721152u),4746933u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4746940u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,4746945u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4746951u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=15u;
{u32 x=7303256u,p=r4-4;ST(u32,4,p,x,4746960u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),r6,4746969u);
ST(u32,4,(68u+r4),r3,4746973u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4746977u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4746986u,4746981u);r4=p;pc=t;goto out;}
L486eea:steps+=9;
r0=LD(u32,4,(116u+r4),4746986u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4746990u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4746991u);r4=p;}
r1=(48u+r4);
ST(u32,4,(112u+r4),r3,4746996u);
r2=LD(u32,4,(7893164u),4747000u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4747006u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4747007u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,4747013u,4747008u);r4=p;pc=t;goto out;}
L486f05:steps+=4;
r5=16u;
ST(u32,4,(104u+r4),4294967295u,4747018u);
{u32 x=LD(u32,4,(64u+r4),4747026u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L486f25;
L486f18:steps+=3;
r0=LD(u32,4,(44u+r4),4747032u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4747036u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4747042u,4747037u);r4=p;pc=t;goto out;}
L486f22:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L486f25:steps+=5;
r1=LD(u32,4,(7893224u),4747045u);
ST(u32,4,(64u+r4),r6,4747051u);
ST(u32,4,(60u+r4),r3,4747055u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4747059u);
{u32 t=5615328u,p=r4-4;ST(u32,4,p,4747068u,4747063u);r4=p;pc=t;goto out;}
L486f3c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L486f44;
L486f40:steps+=1;
ST(u8,1,(124u+r4),((r3>>0)&255u),4747072u);
L486f44:steps+=3;
r1=LD(u32,4,(7893164u),4747076u);
r6=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4747089u,4747084u);r4=p;pc=t;goto out;}
L486f51:steps+=15;
r0=LD(u32,4,(120u+r6),4747089u);
r6=LD(u32,4,(8u+r0),4747092u);
r7=LD(u32,4,(112u+r4),4747095u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(124u+r4),4747101u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),1u,4747105u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(124u+r4),r3,4747114u);
ST(u32,4,(8u+r6),r1,4747118u);
{u32 x=LD(u32,4,(8u+r0),4747121u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4747121u);}
r0=LD(u32,4,(4u+r7),4747124u);
r0=LD(u32,4,(0u+r0),4747127u);
r6=r7;
ST(u32,4,(28u+r4),r0,4747131u);

L486f80:steps+=4;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(4u+r7),4747138u);
ST(u32,4,(36u+r4),r2,4747141u);
if(zf)goto L486f8f;
L486f8b:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L486f94;
L486f8f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4747156u,4747151u);r4=p;pc=t;goto out;}
L486f94:steps+=3;
r0=LD(u32,4,(36u+r4),4747156u);
{u32 x=LD(u32,4,(28u+r4),4747160u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4870b8;
L486fa2:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L486fab;
L486fa6:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4747179u,4747174u);r4=p;pc=t;goto out;}
L486fab:steps+=3;
r1=LD(u32,4,(28u+r4),4747179u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),4747183u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L486fb9;
L486fb4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4747193u,4747188u);r4=p;pc=t;goto out;}
L486fb9:steps+=4;
{u32 x=LD(u8,1,(120u+r4),4747193u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(28u+r4),4747197u);
r6=LD(u32,4,(8u+r2),4747201u);
if(!zf)goto L486fd0;
L486fc6:steps+=2;
{u32 x=LD(u8,1,(80u+r6),4747206u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L486fd9;
L486fcb:steps+=1;
goto L487099;
L486fd0:steps+=2;
{u32 x=LD(u8,1,(80u+r6),4747216u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L487099;
L486fd9:steps+=9;
{u32 x=LD(u32,4,(124u+r4),4747225u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(124u+r4),z,4747225u);}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4747230u);r4=p;}
r7=15u;
{u32 x=7305932u,p=r4-4;ST(u32,4,p,x,4747237u);r4=p;}
r1=(48u+r4);
ST(u32,4,(72u+r4),r7,4747246u);
ST(u32,4,(68u+r4),r3,4747250u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4747254u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4747263u,4747258u);r4=p;pc=t;goto out;}
L486fff:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4747263u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4747264u);r4=p;}
r0=(48u+r4);
ST(u32,4,(112u+r4),1u,4747269u);
r1=LD(u32,4,(7893164u),4747277u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4747283u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4747284u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,4747290u,4747285u);r4=p;pc=t;goto out;}
L48701a:steps+=3;
ST(u32,4,(104u+r4),4294967295u,4747290u);
{u32 x=LD(u32,4,(64u+r4),4747298u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L487035;
L487028:steps+=3;
r2=LD(u32,4,(44u+r4),4747304u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4747308u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4747314u,4747309u);r4=p;pc=t;goto out;}
L487032:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L487035:steps+=8;
r0=LD(u32,4,(40u+r6),4747317u);
r1=LD(u32,4,(7893164u),4747320u);
ST(u32,4,(64u+r4),r7,4747326u);
ST(u32,4,(60u+r4),r3,4747330u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4747334u);
ST(u32,4,(20u+r4),r0,4747338u);
r7=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4747349u,4747344u);r4=p;pc=t;goto out;}
L487055:steps+=11;
SAVE_REGS;SAVE_FLAGS;*X->eip=4747349u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4747349u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(120u+r7),4747353u);
r1=LD(u32,4,(8u+r0),4747356u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4747359u;if(X->exec(X->cpu,5,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4747359u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r1),3u,4747362u);
{u32 x=LD(u32,4,(8u+r0),4747368u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4747368u);}
r1=LD(u32,4,(44u+r6),4747371u);
ST(u32,4,(20u+r4),r1,4747374u);
r1=LD(u32,4,(7893164u),4747378u);
r6=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4747391u,4747386u);r4=p;pc=t;goto out;}
L48707f:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4747391u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4747391u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(120u+r6),4747395u);
r1=LD(u32,4,(8u+r0),4747398u);
r7=LD(u32,4,(112u+r4),4747401u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4747405u;if(X->exec(X->cpu,5,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4747405u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r1),3u,4747408u);
{u32 x=LD(u32,4,(8u+r0),4747414u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4747414u);}
L487099:steps+=4;
r2=LD(u32,4,(28u+r4),4747417u);
r6=r7;
{u32 x=r2,y=(LD(u32,4,(4u+r6),4747423u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4870a9;
L4870a4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4747433u,4747428u);r4=p;pc=t;goto out;}
L4870a9:steps+=4;
r0=LD(u32,4,(28u+r4),4747433u);
r1=LD(u32,4,(0u+r0),4747437u);
ST(u32,4,(28u+r4),r1,4747439u);
{if(steps>=X->end){pc=4747136u;goto out_flags;}goto L486f80;}
L4870b8:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4747448u);r4=p;}
r6=15u;
{u32 x=7337800u,p=r4-4;ST(u32,4,p,x,4747454u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),r6,4747463u);
ST(u32,4,(96u+r4),r3,4747467u);
ST(u8,1,(80u+r4),((r3>>0)&255u),4747471u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4747480u,4747475u);r4=p;pc=t;goto out;}
L4870d8:steps+=11;
r0=LD(u32,4,(124u+r4),4747480u);
ST(u32,4,(104u+r4),2u,4747484u);
r1=LD(u32,4,(7893164u),4747492u);
r2=LD(u32,4,(0u+r1),4747498u);
r2=LD(u32,4,(32u+r2),4747500u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4747503u);r4=p;}
r0=(2u+r0+(r0<<1));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4747508u);r4=p;}
r0=(76u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4747513u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4747516u,4747514u);r4=p;pc=t;goto out;}
L4870fc:steps+=3;
ST(u32,4,(104u+r4),4294967295u,4747516u);
{u32 x=LD(u32,4,(92u+r4),4747524u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L487117;
L48710a:steps+=3;
r0=LD(u32,4,(72u+r4),4747530u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4747534u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4747540u,4747535u);r4=p;pc=t;goto out;}
L487114:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L487117:steps+=6;
r1=LD(u32,4,(116u+r4),4747543u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4747547u);r4=p;}
ST(u32,4,(96u+r4),r6,4747548u);
ST(u32,4,(92u+r4),r3,4747552u);
ST(u8,1,(76u+r4),((r3>>0)&255u),4747556u);
{u32 t=6567664u,p=r4-4;ST(u32,4,p,4747565u,4747560u);r4=p;pc=t;goto out;}
L48712d:steps+=9;
r1=LD(u32,4,(96u+r4),4747565u);
ST(u32,4,(0u+X->fs),r1,4747569u);
{u32 x=LD(u32,4,r4,4747576u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4747577u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4747578u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4747579u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4747580u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4747584u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f487150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4747600u:goto L487150;
case 4747619u:goto L487163;
case 4747624u:goto L487168;
case 4747632u:goto L487170;
case 4747637u:goto L487175;
case 4747642u:goto L48717a;
case 4747646u:goto L48717e;
case 4747656u:goto L487188;
case 4747677u:goto L48719d;
default:goto out_flags;}
L487150:steps+=6;
r0=LD(u32,4,(4u+r7),4747600u);
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4747609u);r4=p;}
r3=LD(u32,4,(7893180u),4747610u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4747616u);r4=p;}
r6=LD(u32,4,(0u+r0),4747617u);
L487163:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4747619u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48717e;
L487168:steps+=2;
r1=LD(u32,4,(8u+r6),4747624u);
{u32 t=4740736u,p=r4-4;ST(u32,4,p,4747632u,4747627u);r4=p;pc=t;goto out;}
L487170:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),4747632u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48717a;
L487175:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4747642u,4747637u);r4=p;pc=t;goto out;}
L48717a:steps+=2;
r6=LD(u32,4,(0u+r6),4747642u);
{if(steps>=X->end){pc=4747619u;goto out_flags;}goto L487163;}
L48717e:steps+=2;
{u32 x=LD(u8,1,(148u+r4),4747646u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48719d;
L487188:steps+=8;
r2=LD(u32,4,(0u+r3),4747656u);
r2=LD(u32,4,(32u+r2),4747658u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4747661u);r4=p;}
{u32 x=7303248u,p=r4-4;ST(u32,4,p,x,4747663u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4747672u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4747677u,4747675u);r4=p;pc=t;goto out;}
L48719d:steps+=4;
{u32 x=LD(u32,4,r4,4747677u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4747678u);r4+=4;r3=x;}
{u32 x=r4,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4747685u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4871b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4747696u:goto L4871b0;
case 4747728u:goto L4871d0;
case 4747737u:goto L4871d9;
case 4747761u:goto L4871f1;
case 4747771u:goto L4871fb;
case 4747775u:goto L4871ff;
case 4747814u:goto L487226;
case 4747819u:goto L48722b;
case 4747821u:goto L48722d;
case 4747829u:goto L487235;
case 4747842u:goto L487242;
case 4747852u:goto L48724c;
case 4747876u:goto L487264;
case 4747884u:goto L48726c;
case 4747889u:goto L487271;
case 4747899u:goto L48727b;
default:goto out_flags;}
L4871b0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4747696u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8u+r5),4747702u);
r1=LD(u32,4,(4u+r0),4747705u);
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4747714u);r4=p;}
r3=LD(u32,4,(7893180u),4747715u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4747721u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4747722u);r4=p;}
r7=LD(u32,4,(0u+r1),4747723u);
r1=(0u+r1);
L4871d0:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r0),4747728u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48727b;
L4871d9:steps+=9;
r6=LD(u32,4,(8u+r7),4747737u);
r2=LD(u32,4,(0u+r6),4747740u);
r2=LD(u32,4,(32u+r2),4747742u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4747745u);r4=p;}
{u32 x=7337484u,p=r4-4;ST(u32,4,p,x,4747747u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4747756u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4747761u,4747759u);r4=p;pc=t;goto out;}
L4871f1:steps+=3;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4747765u);r4=p;}
{u32 t=6536576u,p=r4-4;ST(u32,4,p,4747771u,4747766u);r4=p;pc=t;goto out;}
L4871fb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48722d;
L4871ff:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4747780u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4747784u);r4=p;}
ST(u32,4,(24u+r1),15u,4747786u);
ST(u32,4,(20u+r1),0u,4747793u);
{u32 x=7307808u,p=r4-4;ST(u32,4,p,x,4747800u);r4=p;}
ST(u8,1,(4u+r1),0u,4747805u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4747814u,4747809u);r4=p;pc=t;goto out;}
L487226:steps+=1;
{u32 t=4738448u,p=r4-4;ST(u32,4,p,4747819u,4747814u);r4=p;pc=t;goto out;}
L48722b:steps+=1;
goto L487264;
L48722d:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4747821u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4747823u);r4=p;}
{u32 t=4743744u,p=r4-4;ST(u32,4,p,4747829u,4747824u);r4=p;pc=t;goto out;}
L487235:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
ST(u8,1,(16u+r4),((r0>>0)&255u),4747833u);
{u32 t=4323520u,p=r4-4;ST(u32,4,p,4747842u,4747837u);r4=p;pc=t;goto out;}
L487242:steps+=3;
r1=LD(u32,4,(16u+r4),4747842u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4747846u);r4=p;}
{u32 t=4755856u,p=r4-4;ST(u32,4,p,4747852u,4747847u);r4=p;pc=t;goto out;}
L48724c:steps+=9;
r2=LD(u32,4,(0u+r3),4747852u);
r2=LD(u32,4,(32u+r2),4747854u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4747860u);r4=p;}
{u32 x=7337520u,p=r4-4;ST(u32,4,p,x,4747862u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4747871u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4747876u,4747874u);r4=p;pc=t;goto out;}
L487264:steps+=3;
r0=LD(u32,4,(8u+r5),4747876u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),4747879u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L487271;
L48726c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4747889u,4747884u);r4=p;pc=t;goto out;}
L487271:steps+=3;
r7=LD(u32,4,(0u+r7),4747889u);
r0=LD(u32,4,(8u+r5),4747891u);
{if(steps>=X->end){pc=4747728u;goto out_flags;}goto L4871d0;}
L48727b:steps+=6;
{u32 x=LD(u32,4,r4,4747899u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4747900u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4747901u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4747904u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4747905u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f487290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4747920u:goto L487290;
case 4747978u:goto L4872ca;
case 4747990u:goto L4872d6;
default:goto out_flags;}
L487290:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4747920u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4747926u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4747927u;if(X->exec(X->cpu,7,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4747927u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4747930u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4747931u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4747932u);r4=p;}
r7=LD(u32,4,(8u+r5),4747933u);
r6=LD(u32,4,(84u+r7),4747936u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4747939u;if(X->exec(X->cpu,5,68040871903336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4747939u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4747942u;if(X->exec(X->cpu,7,67422396612624ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4747942u;}LOAD_REGS;LOAD_FLAGS;
r3=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4747947u;if(X->exec(X->cpu,5,68040871903344ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4747947u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4747950u;if(X->exec(X->cpu,7,67972152426536ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4747950u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4747953u;if(X->exec(X->cpu,5,68040871903320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4747953u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4747956u;if(X->exec(X->cpu,7,67972152426540ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4747956u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4747959u;if(X->exec(X->cpu,5,68040871903328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4747959u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4747962u;if(X->exec(X->cpu,3,67422396612628ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4747962u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4747965u;if(X->exec(X->cpu,5,67972152426616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4747965u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4747968u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4747968u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4747970u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4747970u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=4837664u,p=r4-4;ST(u32,4,p,4747978u,4747973u);r4=p;pc=t;goto out;}
L4872ca:steps+=5;
r0=LD(u32,4,(24u+r5),4747978u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4747981u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4747982u);r4=p;}
r0=r3;
{u32 t=4748000u,p=r4-4;ST(u32,4,p,4747990u,4747985u);r4=p;pc=t;goto out;}
L4872d6:steps+=6;
{u32 x=LD(u32,4,r4,4747990u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4747991u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4747992u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4747995u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4747996u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4872e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4748000u:goto L4872e0;
case 4748024u:goto L4872f8;
case 4748059u:goto L48731b;
case 4748068u:goto L487324;
case 4748126u:goto L48735e;
default:goto out_flags;}
L4872e0:steps+=8;
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4748006u);r4=p;}
r5=LD(u32,4,(152u+r4),4748007u);
{u32 x=LD(u8,1,(80u+r5),4748014u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4748018u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4748019u);r4=p;}
r7=r0;
if(!zf)goto L48735e;
L4872f8:steps+=10;
{u32 x=LD(u32,4,(472u+r7),4748024u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(472u+r7),z,4748024u);}
r0=LD(u32,4,(44u+r5),4748031u);
r1=LD(u32,4,(40u+r5),4748034u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4748037u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4748038u);r4=p;}
{u32 x=7337820u,p=r4-4;ST(u32,4,p,x,4748039u);r4=p;}
r2=r5;
r6=(28u+r4);
ST(u8,1,(80u+r5),1u,4748050u);
{u32 t=4753392u,p=r4-4;ST(u32,4,p,4748059u,4748054u);r4=p;pc=t;goto out;}
L48731b:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r5;
{u32 t=4323520u,p=r4-4;ST(u32,4,p,4748068u,4748063u);r4=p;pc=t;goto out;}
L487324:steps+=17;
r2=LD(u32,4,(7893980u),4748068u);
r0=LD(u32,4,(120u+r2),4748074u);
r1=LD(u32,4,(8u+r0),4748077u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(164u+r4),4748082u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r1),1u,4748089u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4748098u);r4=p;}
{u32 x=7337836u,p=r4-4;ST(u32,4,p,x,4748100u);r4=p;}
ST(u32,4,(8u+r1),r2,4748105u);
{u32 x=LD(u32,4,(8u+r0),4748108u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4748108u);}
r0=LD(u32,4,(0u+r7),4748112u);
r2=LD(u32,4,(32u+r0),4748114u);
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4748121u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4748126u,4748124u);r4=p;pc=t;goto out;}
L48735e:steps+=5;
{u32 x=LD(u32,4,r4,4748126u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4748127u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4748128u);r4+=4;r5=x;}
{u32 x=r4,y=(144u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4748135u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f487370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4748144u:goto L487370;
case 4748160u:goto L487380;
case 4748186u:goto L48739a;
case 4748210u:goto L4873b2;
case 4748225u:goto L4873c1;
case 4748278u:goto L4873f6;
case 4748286u:goto L4873fe;
default:goto out_flags;}
L487370:steps+=6;
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(80u+r3),4748150u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4748154u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4748155u);r4=p;}
r7=r0;
if(zf)goto L4873fe;
L487380:steps+=6;
{u32 x=LD(u32,4,(472u+r7),4748160u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(472u+r7),z,4748160u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4748167u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4748167u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u8,1,(148u+r4),4748169u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4748177u;if(X->exec(X->cpu,5,66872640798840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4748177u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(80u+r3),0u,4748180u);
if(zf)goto L4873f6;
L48739a:steps+=8;
r0=LD(u32,4,(44u+r3),4748186u);
r1=LD(u32,4,(40u+r3),4748189u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4748192u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4748193u);r4=p;}
{u32 x=7337820u,p=r4-4;ST(u32,4,p,x,4748194u);r4=p;}
r2=r3;
r6=(20u+r4);
{u32 t=4753392u,p=r4-4;ST(u32,4,p,4748210u,4748205u);r4=p;pc=t;goto out;}
L4873b2:steps+=4;
r6=LD(u32,4,(472u+r7),4748210u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r3;
{u32 t=4323520u,p=r4-4;ST(u32,4,p,4748225u,4748220u);r4=p;pc=t;goto out;}
L4873c1:steps+=17;
r2=LD(u32,4,(7893980u),4748225u);
r0=LD(u32,4,(120u+r2),4748231u);
r1=LD(u32,4,(8u+r0),4748234u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(((sf^of)|zf)))<<0)&255u);
ST(u32,4,(0u+r1),1u,4748244u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4748250u);r4=p;}
{u32 x=7337856u,p=r4-4;ST(u32,4,p,x,4748252u);r4=p;}
ST(u32,4,(8u+r1),r2,4748257u);
{u32 x=LD(u32,4,(8u+r0),4748260u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4748260u);}
r0=LD(u32,4,(0u+r7),4748264u);
r2=LD(u32,4,(32u+r0),4748266u);
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4748273u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4748278u,4748276u);r4=p;pc=t;goto out;}
L4873f6:steps+=2;
r1=LD(u32,4,(40u+r7),4748278u);
{u32 t=4300144u,p=r4-4;ST(u32,4,p,4748286u,4748281u);r4=p;pc=t;goto out;}
L4873fe:steps+=4;
{u32 x=LD(u32,4,r4,4748286u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4748287u);r4+=4;r6=x;}
{u32 x=r4,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4748294u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f487410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4748304u:goto L487410;
case 4748362u:goto L48744a;
case 4748428u:goto L48748c;
case 4748472u:goto L4874b8;
case 4748518u:goto L4874e6;
case 4748560u:goto L487510;
case 4748565u:goto L487515;
case 4748600u:goto L487538;
case 4748609u:goto L487541;
case 4748614u:goto L487546;
case 4748636u:goto L48755c;
case 4748650u:goto L48756a;
case 4748660u:goto L487574;
case 4748663u:goto L487577;
case 4748668u:goto L48757c;
case 4748673u:goto L487581;
case 4748677u:goto L487585;
case 4748714u:goto L4875aa;
case 4748749u:goto L4875cd;
case 4748755u:goto L4875d3;
case 4748765u:goto L4875dd;
case 4748768u:goto L4875e0;
default:goto out_flags;}
L487410:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4748304u);r4=p;}
{u32 x=7157488u,p=r4-4;ST(u32,4,p,x,4748306u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4748311u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4748317u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4748321u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4748322u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4748323u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4748324u);r4=p;}
r0=LD(u32,4,(7721152u),4748325u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4748332u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4748337u);
r6=r1;
r5=LD(u32,4,(96u+r4),4748345u);
r1=LD(u32,4,(7893164u),4748349u);
r7=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4748362u,4748357u);r4=p;pc=t;goto out;}
L48744a:steps+=18;
r0=LD(u32,4,(120u+r7),4748362u);
r1=LD(u32,4,(8u+r0),4748365u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(92u+r4),4748370u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r1),1u,4748374u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r3=16u;
ST(u32,4,(8u+r1),r2,4748388u);
{u32 x=LD(u32,4,(8u+r0),4748391u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4748391u);}
r1=LD(u32,4,(7893164u),4748394u);
r0=LD(u32,4,(120u+r1),4748400u);
r7=LD(u32,4,(8u+r5),4748403u);
r2=LD(u32,4,(8u+r0),4748406u);
ST(u32,4,(8u+r2),r7,4748409u);
ST(u32,4,(0u+r2),4u,4748412u);
{u32 x=LD(u32,4,(8u+r0),4748418u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4748418u);}
r7=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4748428u,4748423u);r4=p;pc=t;goto out;}
L48748c:steps+=13;
r0=LD(u32,4,(120u+r7),4748428u);
r7=LD(u32,4,(8u+r0),4748431u);
r1=r6;
{u32 x=((r1>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r1>>0)&255u),y=(4u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(7893164u),4748444u);
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u32,4,(0u+r7),1u,4748453u);
ST(u32,4,(8u+r7),r2,4748459u);
{u32 x=LD(u32,4,(8u+r0),4748462u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4748462u);}
r7=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4748472u,4748467u);r4=p;pc=t;goto out;}
L4874b8:steps+=14;
r0=LD(u32,4,(120u+r7),4748472u);
r1=LD(u32,4,(8u+r0),4748475u);
r2=r6;
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 y=((r2>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(0u+r1),1u,4748488u);
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r1),r2,4748499u);
r1=LD(u32,4,(7893164u),4748502u);
{u32 x=LD(u32,4,(8u+r0),4748508u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4748508u);}
r7=r1;
{u32 t=6561232u,p=r4-4;ST(u32,4,p,4748518u,4748513u);r4=p;pc=t;goto out;}
L4874e6:steps+=13;
r0=LD(u32,4,(120u+r7),4748518u);
r7=LD(u32,4,(8u+r0),4748521u);
r1=r6;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u32,4,(0u+r7),1u,4748537u);
ST(u32,4,(8u+r7),r2,4748543u);
{u32 x=LD(u32,4,(8u+r0),4748546u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4748546u);}
r0=LD(u32,4,(4u+r5),4748549u);
r6=LD(u32,4,(0u+r0),4748552u);
r3=(0u+r3);
L487510:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),4748560u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L487585;
L487515:steps+=8;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4748565u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=7305932u,p=r4-4;ST(u32,4,p,x,4748569u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4748578u);
ST(u32,4,(48u+r4),r7,4748586u);
ST(u8,1,(32u+r4),0u,4748590u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4748600u,4748595u);r4=p;pc=t;goto out;}
L487538:steps+=3;
ST(u32,4,(84u+r4),r7,4748600u);
{u32 x=r6,y=(LD(u32,4,(4u+r5),4748604u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L487546;
L487541:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4748614u,4748609u);r4=p;pc=t;goto out;}
L487546:steps+=8;
r0=LD(u32,4,(8u+r6),4748614u);
r2=LD(u32,4,(7893164u),4748617u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4748623u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4748624u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4748629u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4748630u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,4748636u,4748631u);r4=p;pc=t;goto out;}
L48755c:steps+=3;
ST(u32,4,(84u+r4),4294967295u,4748636u);
{u32 x=LD(u32,4,(44u+r4),4748644u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L487577;
L48756a:steps+=3;
r0=LD(u32,4,(24u+r4),4748650u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4748654u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4748660u,4748655u);r4=p;pc=t;goto out;}
L487574:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L487577:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),4748663u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L487581;
L48757c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4748673u,4748668u);r4=p;pc=t;goto out;}
L487581:steps+=2;
r6=LD(u32,4,(0u+r6),4748673u);
{if(steps>=X->end){pc=4748560u;goto out_flags;}goto L487510;}
L487585:steps+=7;
{u32 x=28u,p=r4-4;ST(u32,4,p,x,4748677u);r4=p;}
{u32 x=7337876u,p=r4-4;ST(u32,4,p,x,4748679u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,4748688u);
ST(u32,4,(76u+r4),0u,4748696u);
ST(u8,1,(60u+r4),0u,4748704u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4748714u,4748709u);r4=p;pc=t;goto out;}
L4875aa:steps+=11;
ST(u32,4,(84u+r4),1u,4748714u);
r0=LD(u32,4,(8u+r5),4748722u);
r1=LD(u32,4,(7893164u),4748725u);
r2=LD(u32,4,(0u+r1),4748731u);
r2=LD(u32,4,(32u+r2),4748733u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4748736u);r4=p;}
{u32 x=r0,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4748741u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4748746u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4748749u,4748747u);r4=p;pc=t;goto out;}
L4875cd:steps+=2;
{u32 x=LD(u32,4,(72u+r4),4748749u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4875e0;
L4875d3:steps+=3;
r0=LD(u32,4,(52u+r4),4748755u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4748759u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4748765u,4748760u);r4=p;pc=t;goto out;}
L4875dd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4875e0:steps+=9;
r1=LD(u32,4,(76u+r4),4748768u);
ST(u32,4,(0u+X->fs),r1,4748772u);
{u32 x=LD(u32,4,r4,4748779u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4748780u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4748781u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4748782u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4748783u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4748787u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f487600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4748800u:goto L487600;
case 4748817u:goto L487611;
case 4748831u:goto L48761f;
case 4748849u:goto L487631;
case 4748864u:goto L487640;
case 4748872u:goto L487648;
case 4748874u:goto L48764a;
default:goto out_flags;}
L487600:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4748800u;if(X->exec(X->cpu,3,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4748800u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4748802u;if(X->exec(X->cpu,3,67216238182404ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4748802u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4748806u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4748806u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4748808u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4748808u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4748810u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4748810u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L487648;
L487611:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4748817u;if(X->exec(X->cpu,3,66391604461584ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4748817u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4748820u;if(X->exec(X->cpu,8,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4748820u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4748822u;if(X->exec(X->cpu,19,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4748822u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4748824u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4748824u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48764a;
L48761f:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4748831u;if(X->exec(X->cpu,3,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4748831u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4748834u;if(X->exec(X->cpu,3,67216238182412ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4748834u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4748838u;if(X->exec(X->cpu,27,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4748838u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4748840u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4748840u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4748842u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4748842u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L487648;
L487631:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4748849u;if(X->exec(X->cpu,3,66391604461592ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4748849u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4748852u;if(X->exec(X->cpu,8,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4748852u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4748855u;if(X->exec(X->cpu,19,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4748855u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4748857u;if(X->exec(X->cpu,15,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4748857u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48764a;
L487640:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,4748869u);r4+=20;goto out;}
L487648:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=4748872u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4748872u;}LOAD_REGS;LOAD_FLAGS;
L48764a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4748876u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f487650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4748880u:goto L487650;
case 4748960u:goto L4876a0;
case 4748969u:goto L4876a9;
case 4748986u:goto L4876ba;
case 4749022u:goto L4876de;
case 4749032u:goto L4876e8;
case 4749036u:goto L4876ec;
case 4749041u:goto L4876f1;
case 4749073u:goto L487711;
case 4749083u:goto L48771b;
case 4749086u:goto L48771e;
case 4749091u:goto L487723;
case 4749120u:goto L487740;
case 4749129u:goto L487749;
case 4749142u:goto L487756;
case 4749164u:goto L48776c;
case 4749170u:goto L487772;
case 4749180u:goto L48777c;
case 4749183u:goto L48777f;
default:goto out_flags;}
L487650:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4748880u);r4=p;}
{u32 x=7157440u,p=r4-4;ST(u32,4,p,x,4748882u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4748887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4748893u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4748897u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4748898u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4748899u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4748900u);r4=p;}
r0=LD(u32,4,(7721152u),4748901u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4748908u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4748913u);
r0=LD(u32,4,(108u+r4),4748919u);
ST(u32,4,(0u+r0),7305932u,4748923u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7305932u;
ST(u32,4,(56u+r4),15u,4748936u);
ST(u32,4,(52u+r4),r3,4748944u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4748948u);
r1=(1u+r0);
goto L4876a0;
L4876a0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4748960u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4748960u;goto out_flags;}goto L4876a0;}
L4876a9:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4748971u);r4=p;}
{u32 x=7305932u,p=r4-4;ST(u32,4,p,x,4748972u);r4=p;}
r1=(40u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4748986u,4748981u);r4=p;pc=t;goto out;}
L4876ba:steps+=8;
ST(u32,4,(100u+r4),r3,4748986u);
r7=LD(u32,4,(7893980u),4748990u);
r5=LD(u32,4,(472u+r7),4748996u);
r1=(24u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4749012u);r4=p;}
r3=(36u+r4);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,4749022u,4749017u);r4=p;pc=t;goto out;}
L4876de:steps+=5;
r6=r0;
r0=LD(u32,4,(0u+r6),4749024u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4876ec;
L4876e8:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4876f1;
L4876ec:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4749041u,4749036u);r4=p;pc=t;goto out;}
L4876f1:steps+=8;
{u32 x=LD(u32,4,(4u+r6),4749041u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),4749044u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,4749056u);
{u32 x=LD(u32,4,(56u+r4),4749064u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),4749068u);
if(cf)goto L48771e;
L487711:steps+=3;
r0=LD(u32,4,(36u+r4),4749073u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4749077u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4749083u,4749078u);r4=p;pc=t;goto out;}
L48771b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48771e:steps+=2;
{u32 x=LD(u8,1,(4u+r6),4749086u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48777f;
L487723:steps+=7;
r1=LD(u32,4,(0u+r6),4749091u);
r0=r1;
ST(u32,4,(84u+r4),15u,4749095u);
ST(u32,4,(80u+r4),r3,4749103u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4749107u);
r7=(1u+r0);
r3=(0u+r3);
L487740:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4749120u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4749120u;goto out_flags;}goto L487740;}
L487749:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4749131u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4749132u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4749142u,4749137u);r4=p;pc=t;goto out;}
L487756:steps+=4;
{u32 x=6469648u,p=r4-4;ST(u32,4,p,x,4749142u);r4=p;}
r1=(64u+r4);
ST(u32,4,(104u+r4),1u,4749151u);
{u32 t=6562672u,p=r4-4;ST(u32,4,p,4749164u,4749159u);r4=p;pc=t;goto out;}
L48776c:steps+=2;
{u32 x=LD(u32,4,(84u+r4),4749164u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48777f;
L487772:steps+=3;
r1=LD(u32,4,(64u+r4),4749170u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4749174u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4749180u,4749175u);r4=p;pc=t;goto out;}
L48777c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48777f:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),4749185u);
ST(u32,4,(0u+X->fs),r1,4749189u);
{u32 x=LD(u32,4,r4,4749196u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4749197u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4749198u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4749199u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4749200u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4749204u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4877a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4749216u:goto L4877a0;
case 4749296u:goto L4877f0;
case 4749305u:goto L4877f9;
case 4749322u:goto L48780a;
case 4749358u:goto L48782e;
case 4749366u:goto L487836;
case 4749370u:goto L48783a;
case 4749375u:goto L48783f;
case 4749406u:goto L48785e;
case 4749416u:goto L487868;
case 4749419u:goto L48786b;
case 4749425u:goto L487871;
case 4749456u:goto L487890;
case 4749465u:goto L487899;
case 4749478u:goto L4878a6;
case 4749500u:goto L4878bc;
case 4749506u:goto L4878c2;
case 4749516u:goto L4878cc;
case 4749519u:goto L4878cf;
default:goto out_flags;}
L4877a0:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4749216u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4749222u);r4=p;}
{u32 x=7157392u,p=r4-4;ST(u32,4,p,x,4749224u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4749229u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4749235u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4749239u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4749240u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4749241u);r4=p;}
r0=LD(u32,4,(7721152u),4749242u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4749249u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4749254u);
r0=LD(u32,4,(8u+r5),4749260u);
ST(u32,4,(0u+r0),7336968u,4749263u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7336968u;
ST(u32,4,(52u+r4),15u,4749276u);
ST(u32,4,(48u+r4),r3,4749284u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4749288u);
r1=(1u+r0);

L4877f0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4749296u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4749296u;goto out_flags;}goto L4877f0;}
L4877f9:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4749307u);r4=p;}
{u32 x=7336968u,p=r4-4;ST(u32,4,p,x,4749308u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4749322u,4749317u);r4=p;pc=t;goto out;}
L48780a:steps+=8;
ST(u32,4,(96u+r4),r3,4749322u);
r7=LD(u32,4,(7893980u),4749326u);
r6=LD(u32,4,(472u+r7),4749332u);
r1=(20u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4749348u);r4=p;}
r3=(32u+r4);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,4749358u,4749353u);r4=p;pc=t;goto out;}
L48782e:steps+=4;
r3=r0;
r0=LD(u32,4,(0u+r3),4749360u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48783a;
L487836:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L48783f;
L48783a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,4749375u,4749370u);r4=p;pc=t;goto out;}
L48783f:steps+=8;
{u32 x=LD(u32,4,(4u+r3),4749375u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r5),4749378u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r3=16u;
ST(u32,4,(96u+r4),4294967295u,4749389u);
{u32 x=LD(u32,4,(52u+r4),4749397u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r7),((r2>>0)&255u),4749401u);
if(cf)goto L48786b;
L48785e:steps+=3;
r0=LD(u32,4,(32u+r4),4749406u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4749410u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4749416u,4749411u);r4=p;pc=t;goto out;}
L487868:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48786b:steps+=2;
{u32 x=LD(u8,1,(4u+r7),4749419u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4878cf;
L487871:steps+=7;
r1=LD(u32,4,(0u+r7),4749425u);
r0=r1;
ST(u32,4,(80u+r4),15u,4749429u);
ST(u32,4,(76u+r4),0u,4749437u);
ST(u8,1,(60u+r4),0u,4749445u);
r6=(1u+r0);
r1=(0u+r1);
L487890:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4749456u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4749456u;goto out_flags;}goto L487890;}
L487899:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4749467u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4749468u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4749478u,4749473u);r4=p;pc=t;goto out;}
L4878a6:steps+=4;
{u32 x=6469648u,p=r4-4;ST(u32,4,p,x,4749478u);r4=p;}
r1=(60u+r4);
ST(u32,4,(100u+r4),1u,4749487u);
{u32 t=6562672u,p=r4-4;ST(u32,4,p,4749500u,4749495u);r4=p;pc=t;goto out;}
L4878bc:steps+=2;
{u32 x=LD(u32,4,(80u+r4),4749500u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4878cf;
L4878c2:steps+=3;
r1=LD(u32,4,(60u+r4),4749506u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4749510u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4749516u,4749511u);r4=p;pc=t;goto out;}
L4878cc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4878cf:steps+=10;
r0=r7;
r1=LD(u32,4,(88u+r4),4749521u);
ST(u32,4,(0u+X->fs),r1,4749525u);
{u32 x=LD(u32,4,r4,4749532u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4749533u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4749534u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4749535u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4749538u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4749539u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4878f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4749552u:goto L4878f0;
case 4749605u:goto L487925;
case 4749612u:goto L48792c;
case 4749629u:goto L48793d;
case 4749648u:goto L487950;
case 4749666u:goto L487962;
case 4749668u:goto L487964;
case 4749700u:goto L487984;
case 4749709u:goto L48798d;
case 4749726u:goto L48799e;
case 4749760u:goto L4879c0;
case 4749769u:goto L4879c9;
case 4749782u:goto L4879d6;
case 4749815u:goto L4879f7;
case 4749826u:goto L487a02;
case 4749836u:goto L487a0c;
case 4749839u:goto L487a0f;
case 4749861u:goto L487a25;
case 4749871u:goto L487a2f;
case 4749874u:goto L487a32;
case 4749899u:goto L487a4b;
default:goto out_flags;}
L4878f0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4749552u);r4=p;}
{u32 x=7198459u,p=r4-4;ST(u32,4,p,x,4749554u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4749559u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4749565u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4749569u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4749570u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4749571u);r4=p;}
r0=LD(u32,4,(7721152u),4749572u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4749579u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4749584u);
r7=LD(u32,4,(100u+r4),4749590u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4749596u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L487a4b;
L487925:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4749605u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4749612u,4749607u);r4=p;pc=t;goto out;}
L48792c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4749617u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4749623u);
if(zf)goto L487962;
L48793d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4749633u);
ST(u32,4,(20u+r4),r6,4749639u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4749648u,4749643u);r4=p;pc=t;goto out;}
L487950:steps+=4;
ST(u32,4,(0u+r6),7337996u,4749648u);
ST(u32,4,(4u+r6),4523888u,4749654u);
ST(u32,4,(8u+r6),r3,4749661u);
goto L487964;
L487962:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L487964:steps+=6;
ST(u32,4,(92u+r4),4294967295u,4749668u);
r0=7305940u;
ST(u32,4,(80u+r4),15u,4749681u);
ST(u32,4,(76u+r4),r3,4749689u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4749693u);
r2=(1u+r0);
L487984:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4749700u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4749700u;goto out_flags;}goto L487984;}
L48798d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4749711u);r4=p;}
{u32 x=7305940u,p=r4-4;ST(u32,4,p,x,4749712u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4749726u,4749721u);r4=p;pc=t;goto out;}
L48799e:steps+=8;
ST(u32,4,(92u+r4),1u,4749726u);
r1=LD(u32,4,(0u+r7),4749734u);
r0=r1;
ST(u32,4,(52u+r4),15u,4749738u);
ST(u32,4,(48u+r4),r3,4749746u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4749750u);
r7=(1u+r0);
r1=(0u+r1);
L4879c0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4749760u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4749760u;goto out_flags;}goto L4879c0;}
L4879c9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4749771u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4749772u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4749782u,4749777u);r4=p;pc=t;goto out;}
L4879d6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4749782u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4749783u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4749792u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4749797u);
r2=LD(u32,4,(7893980u),4749802u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4749808u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4749809u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4749815u,4749810u);r4=p;pc=t;goto out;}
L4879f7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4749820u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L487a0f;
L487a02:steps+=3;
r0=LD(u32,4,(32u+r4),4749826u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4749830u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4749836u,4749831u);r4=p;pc=t;goto out;}
L487a0c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L487a0f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4749839u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4749843u);
ST(u32,4,(48u+r4),r3,4749851u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4749855u);
if(cf)goto L487a32;
L487a25:steps+=3;
r1=LD(u32,4,(60u+r4),4749861u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4749865u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4749871u,4749866u);r4=p;pc=t;goto out;}
L487a2f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L487a32:steps+=9;
r0=LD(u32,4,(100u+r4),4749874u);
r1=LD(u32,4,(84u+r4),4749878u);
ST(u32,4,(0u+X->fs),r1,4749882u);
{u32 x=LD(u32,4,r4,4749889u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4749890u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4749891u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4749892u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4749896u);r4+=8;goto out;}
L487a4b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4749901u);
ST(u32,4,(0u+X->fs),r1,4749905u);
{u32 x=LD(u32,4,r4,4749912u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4749913u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4749914u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4749915u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4749919u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f487a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4749936u:goto L487a70;
case 4749992u:goto L487aa8;
case 4749999u:goto L487aaf;
case 4750016u:goto L487ac0;
case 4750035u:goto L487ad3;
case 4750057u:goto L487ae9;
case 4750061u:goto L487aed;
case 4750096u:goto L487b10;
case 4750105u:goto L487b19;
case 4750118u:goto L487b26;
case 4750146u:goto L487b42;
case 4750155u:goto L487b4b;
case 4750168u:goto L487b58;
case 4750205u:goto L487b7d;
case 4750216u:goto L487b88;
case 4750226u:goto L487b92;
case 4750229u:goto L487b95;
case 4750251u:goto L487bab;
case 4750261u:goto L487bb5;
case 4750264u:goto L487bb8;
default:goto out_flags;}
L487a70:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4749936u);r4=p;}
{u32 x=7198395u,p=r4-4;ST(u32,4,p,x,4749938u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4749943u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4749949u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4749953u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4749954u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4749955u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4749956u);r4=p;}
r0=LD(u32,4,(7721152u),4749957u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4749964u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4749969u);
r7=r1;
r5=LD(u32,4,(96u+r4),4749977u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4749983u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L487bb8;
L487aa8:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4749992u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4749999u,4749994u);r4=p;pc=t;goto out;}
L487aaf:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,4750004u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4750010u);
if(zf)goto L487ae9;
L487ac0:steps+=4;
r1=(96u+r4);
ST(u32,4,(0u+r6),7302812u,4750020u);
ST(u32,4,(96u+r4),r6,4750026u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4750035u,4750030u);r4=p;pc=t;goto out;}
L487ad3:steps+=6;
r0=LD(u32,4,(100u+r4),4750035u);
ST(u32,4,(0u+r6),7338008u,4750039u);
ST(u32,4,(4u+r6),r0,4750045u);
ST(u32,4,(8u+r6),r3,4750048u);
ST(u32,4,(96u+r4),r6,4750051u);
goto L487aed;
L487ae9:steps+=1;
ST(u32,4,(96u+r4),r3,4750057u);
L487aed:steps+=8;
ST(u32,4,(88u+r4),4294967295u,4750061u);
r6=15u;
r0=r7;
ST(u32,4,(76u+r4),r6,4750076u);
ST(u32,4,(72u+r4),r3,4750080u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4750084u);
r2=(1u+r0);
goto L487b10;
L487b10:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4750096u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4750096u;goto out_flags;}goto L487b10;}
L487b19:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4750107u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4750108u);r4=p;}
r1=(60u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4750118u,4750113u);r4=p;pc=t;goto out;}
L487b26:steps+=7;
ST(u32,4,(88u+r4),1u,4750118u);
r1=LD(u32,4,(0u+r5),4750126u);
r0=r1;
ST(u32,4,(48u+r4),r6,4750131u);
ST(u32,4,(44u+r4),r3,4750135u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4750139u);
r7=(1u+r0);
L487b42:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4750146u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4750146u;goto out_flags;}goto L487b42;}
L487b4b:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4750157u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4750158u);r4=p;}
r1=(32u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4750168u,4750163u);r4=p;pc=t;goto out;}
L487b58:steps+=11;
ST(u8,1,(88u+r4),2u,4750168u);
r1=LD(u32,4,(96u+r4),4750173u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4750177u);r4=p;}
r1=LD(u32,4,(7893980u),4750178u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4750184u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4750193u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4750198u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4750199u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4750205u,4750200u);r4=p;pc=t;goto out;}
L487b7d:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),4750210u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L487b95;
L487b88:steps+=3;
r2=LD(u32,4,(28u+r4),4750216u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4750220u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4750226u,4750221u);r4=p;pc=t;goto out;}
L487b92:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L487b95:steps+=5;
{u32 x=LD(u32,4,(76u+r4),4750229u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,4750233u);
ST(u32,4,(44u+r4),r3,4750241u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4750245u);
if(cf)goto L487bb8;
L487bab:steps+=3;
r0=LD(u32,4,(56u+r4),4750251u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4750255u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4750261u,4750256u);r4=p;pc=t;goto out;}
L487bb5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L487bb8:steps+=10;
r0=r5;
r1=LD(u32,4,(80u+r4),4750266u);
ST(u32,4,(0u+X->fs),r1,4750270u);
{u32 x=LD(u32,4,r4,4750277u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4750278u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4750279u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4750280u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4750281u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4750285u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f487bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4750288u:goto L487bd0;
case 4750341u:goto L487c05;
case 4750348u:goto L487c0c;
case 4750365u:goto L487c1d;
case 4750384u:goto L487c30;
case 4750402u:goto L487c42;
case 4750404u:goto L487c44;
case 4750436u:goto L487c64;
case 4750445u:goto L487c6d;
case 4750462u:goto L487c7e;
case 4750496u:goto L487ca0;
case 4750505u:goto L487ca9;
case 4750518u:goto L487cb6;
case 4750551u:goto L487cd7;
case 4750562u:goto L487ce2;
case 4750572u:goto L487cec;
case 4750575u:goto L487cef;
case 4750597u:goto L487d05;
case 4750607u:goto L487d0f;
case 4750610u:goto L487d12;
case 4750635u:goto L487d2b;
default:goto out_flags;}
L487bd0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4750288u);r4=p;}
{u32 x=7198331u,p=r4-4;ST(u32,4,p,x,4750290u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4750295u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4750301u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4750305u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4750306u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4750307u);r4=p;}
r0=LD(u32,4,(7721152u),4750308u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4750315u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4750320u);
r7=LD(u32,4,(100u+r4),4750326u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4750332u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L487d2b;
L487c05:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4750341u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4750348u,4750343u);r4=p;pc=t;goto out;}
L487c0c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4750353u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4750359u);
if(zf)goto L487c42;
L487c1d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4750369u);
ST(u32,4,(20u+r4),r6,4750375u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4750384u,4750379u);r4=p;pc=t;goto out;}
L487c30:steps+=4;
ST(u32,4,(0u+r6),7338020u,4750384u);
ST(u32,4,(4u+r6),4739104u,4750390u);
ST(u32,4,(8u+r6),r3,4750397u);
goto L487c44;
L487c42:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L487c44:steps+=6;
ST(u32,4,(92u+r4),4294967295u,4750404u);
r0=7337272u;
ST(u32,4,(80u+r4),15u,4750417u);
ST(u32,4,(76u+r4),r3,4750425u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4750429u);
r2=(1u+r0);
L487c64:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4750436u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4750436u;goto out_flags;}goto L487c64;}
L487c6d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4750447u);r4=p;}
{u32 x=7337272u,p=r4-4;ST(u32,4,p,x,4750448u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4750462u,4750457u);r4=p;pc=t;goto out;}
L487c7e:steps+=8;
ST(u32,4,(92u+r4),1u,4750462u);
r1=LD(u32,4,(0u+r7),4750470u);
r0=r1;
ST(u32,4,(52u+r4),15u,4750474u);
ST(u32,4,(48u+r4),r3,4750482u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4750486u);
r7=(1u+r0);
r1=(0u+r1);
L487ca0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4750496u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4750496u;goto out_flags;}goto L487ca0;}
L487ca9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4750507u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4750508u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4750518u,4750513u);r4=p;pc=t;goto out;}
L487cb6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4750518u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4750519u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4750528u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4750533u);
r2=LD(u32,4,(7893980u),4750538u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4750544u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4750545u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4750551u,4750546u);r4=p;pc=t;goto out;}
L487cd7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4750556u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L487cef;
L487ce2:steps+=3;
r0=LD(u32,4,(32u+r4),4750562u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4750566u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4750572u,4750567u);r4=p;pc=t;goto out;}
L487cec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L487cef:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4750575u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4750579u);
ST(u32,4,(48u+r4),r3,4750587u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4750591u);
if(cf)goto L487d12;
L487d05:steps+=3;
r1=LD(u32,4,(60u+r4),4750597u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4750601u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4750607u,4750602u);r4=p;pc=t;goto out;}
L487d0f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L487d12:steps+=9;
r0=LD(u32,4,(100u+r4),4750610u);
r1=LD(u32,4,(84u+r4),4750614u);
ST(u32,4,(0u+X->fs),r1,4750618u);
{u32 x=LD(u32,4,r4,4750625u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4750626u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4750627u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4750628u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4750632u);r4+=8;goto out;}
L487d2b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4750637u);
ST(u32,4,(0u+X->fs),r1,4750641u);
{u32 x=LD(u32,4,r4,4750648u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4750649u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4750650u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4750651u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4750655u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f487d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4750672u:goto L487d50;
case 4750728u:goto L487d88;
case 4750735u:goto L487d8f;
case 4750752u:goto L487da0;
case 4750771u:goto L487db3;
case 4750793u:goto L487dc9;
case 4750797u:goto L487dcd;
case 4750832u:goto L487df0;
case 4750841u:goto L487df9;
case 4750854u:goto L487e06;
case 4750882u:goto L487e22;
case 4750891u:goto L487e2b;
case 4750904u:goto L487e38;
case 4750941u:goto L487e5d;
case 4750952u:goto L487e68;
case 4750962u:goto L487e72;
case 4750965u:goto L487e75;
case 4750987u:goto L487e8b;
case 4750997u:goto L487e95;
case 4751000u:goto L487e98;
default:goto out_flags;}
L487d50:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4750672u);r4=p;}
{u32 x=7198267u,p=r4-4;ST(u32,4,p,x,4750674u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4750679u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4750685u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4750689u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4750690u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4750691u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4750692u);r4=p;}
r0=LD(u32,4,(7721152u),4750693u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4750700u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4750705u);
r7=r1;
r5=LD(u32,4,(96u+r4),4750713u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4750719u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L487e98;
L487d88:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4750728u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4750735u,4750730u);r4=p;pc=t;goto out;}
L487d8f:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,4750740u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4750746u);
if(zf)goto L487dc9;
L487da0:steps+=4;
r1=(96u+r4);
ST(u32,4,(0u+r6),7302812u,4750756u);
ST(u32,4,(96u+r4),r6,4750762u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4750771u,4750766u);r4=p;pc=t;goto out;}
L487db3:steps+=6;
r0=LD(u32,4,(100u+r4),4750771u);
ST(u32,4,(0u+r6),7338032u,4750775u);
ST(u32,4,(4u+r6),r0,4750781u);
ST(u32,4,(8u+r6),r3,4750784u);
ST(u32,4,(96u+r4),r6,4750787u);
goto L487dcd;
L487dc9:steps+=1;
ST(u32,4,(96u+r4),r3,4750793u);
L487dcd:steps+=8;
ST(u32,4,(88u+r4),4294967295u,4750797u);
r6=15u;
r0=r7;
ST(u32,4,(76u+r4),r6,4750812u);
ST(u32,4,(72u+r4),r3,4750816u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4750820u);
r2=(1u+r0);
goto L487df0;
L487df0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4750832u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4750832u;goto out_flags;}goto L487df0;}
L487df9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4750843u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4750844u);r4=p;}
r1=(60u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4750854u,4750849u);r4=p;pc=t;goto out;}
L487e06:steps+=7;
ST(u32,4,(88u+r4),1u,4750854u);
r1=LD(u32,4,(0u+r5),4750862u);
r0=r1;
ST(u32,4,(48u+r4),r6,4750867u);
ST(u32,4,(44u+r4),r3,4750871u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4750875u);
r7=(1u+r0);
L487e22:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4750882u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4750882u;goto out_flags;}goto L487e22;}
L487e2b:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4750893u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4750894u);r4=p;}
r1=(32u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4750904u,4750899u);r4=p;pc=t;goto out;}
L487e38:steps+=11;
ST(u8,1,(88u+r4),2u,4750904u);
r1=LD(u32,4,(96u+r4),4750909u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4750913u);r4=p;}
r1=LD(u32,4,(7893980u),4750914u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4750920u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4750929u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4750934u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4750935u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4750941u,4750936u);r4=p;pc=t;goto out;}
L487e5d:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),4750946u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L487e75;
L487e68:steps+=3;
r2=LD(u32,4,(28u+r4),4750952u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4750956u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4750962u,4750957u);r4=p;pc=t;goto out;}
L487e72:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L487e75:steps+=5;
{u32 x=LD(u32,4,(76u+r4),4750965u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,4750969u);
ST(u32,4,(44u+r4),r3,4750977u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4750981u);
if(cf)goto L487e98;
L487e8b:steps+=3;
r0=LD(u32,4,(56u+r4),4750987u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4750991u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4750997u,4750992u);r4=p;pc=t;goto out;}
L487e95:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L487e98:steps+=10;
r0=r5;
r1=LD(u32,4,(80u+r4),4751002u);
ST(u32,4,(0u+X->fs),r1,4751006u);
{u32 x=LD(u32,4,r4,4751013u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4751014u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4751015u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4751016u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4751017u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4751021u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f487eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4751024u:goto L487eb0;
case 4751080u:goto L487ee8;
case 4751087u:goto L487eef;
case 4751104u:goto L487f00;
case 4751123u:goto L487f13;
case 4751145u:goto L487f29;
case 4751149u:goto L487f2d;
case 4751184u:goto L487f50;
case 4751193u:goto L487f59;
case 4751206u:goto L487f66;
case 4751234u:goto L487f82;
case 4751243u:goto L487f8b;
case 4751256u:goto L487f98;
case 4751293u:goto L487fbd;
case 4751304u:goto L487fc8;
case 4751314u:goto L487fd2;
case 4751317u:goto L487fd5;
case 4751339u:goto L487feb;
case 4751349u:goto L487ff5;
case 4751352u:goto L487ff8;
default:goto out_flags;}
L487eb0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4751024u);r4=p;}
{u32 x=7198203u,p=r4-4;ST(u32,4,p,x,4751026u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4751031u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4751037u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4751041u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4751042u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4751043u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4751044u);r4=p;}
r0=LD(u32,4,(7721152u),4751045u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4751052u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4751057u);
r7=r1;
r5=LD(u32,4,(96u+r4),4751065u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4751071u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L487ff8;
L487ee8:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4751080u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4751087u,4751082u);r4=p;pc=t;goto out;}
L487eef:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,4751092u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4751098u);
if(zf)goto L487f29;
L487f00:steps+=4;
r1=(96u+r4);
ST(u32,4,(0u+r6),7302812u,4751108u);
ST(u32,4,(96u+r4),r6,4751114u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4751123u,4751118u);r4=p;pc=t;goto out;}
L487f13:steps+=6;
r0=LD(u32,4,(100u+r4),4751123u);
ST(u32,4,(0u+r6),7338044u,4751127u);
ST(u32,4,(4u+r6),r0,4751133u);
ST(u32,4,(8u+r6),r3,4751136u);
ST(u32,4,(96u+r4),r6,4751139u);
goto L487f2d;
L487f29:steps+=1;
ST(u32,4,(96u+r4),r3,4751145u);
L487f2d:steps+=8;
ST(u32,4,(88u+r4),4294967295u,4751149u);
r6=15u;
r0=r7;
ST(u32,4,(76u+r4),r6,4751164u);
ST(u32,4,(72u+r4),r3,4751168u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4751172u);
r2=(1u+r0);
goto L487f50;
L487f50:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4751184u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4751184u;goto out_flags;}goto L487f50;}
L487f59:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4751195u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4751196u);r4=p;}
r1=(60u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4751206u,4751201u);r4=p;pc=t;goto out;}
L487f66:steps+=7;
ST(u32,4,(88u+r4),1u,4751206u);
r1=LD(u32,4,(0u+r5),4751214u);
r0=r1;
ST(u32,4,(48u+r4),r6,4751219u);
ST(u32,4,(44u+r4),r3,4751223u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4751227u);
r7=(1u+r0);
L487f82:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4751234u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4751234u;goto out_flags;}goto L487f82;}
L487f8b:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4751245u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4751246u);r4=p;}
r1=(32u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4751256u,4751251u);r4=p;pc=t;goto out;}
L487f98:steps+=11;
ST(u8,1,(88u+r4),2u,4751256u);
r1=LD(u32,4,(96u+r4),4751261u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4751265u);r4=p;}
r1=LD(u32,4,(7893980u),4751266u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4751272u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4751281u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4751286u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4751287u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4751293u,4751288u);r4=p;pc=t;goto out;}
L487fbd:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),4751298u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L487fd5;
L487fc8:steps+=3;
r2=LD(u32,4,(28u+r4),4751304u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4751308u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4751314u,4751309u);r4=p;pc=t;goto out;}
L487fd2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L487fd5:steps+=5;
{u32 x=LD(u32,4,(76u+r4),4751317u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,4751321u);
ST(u32,4,(44u+r4),r3,4751329u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4751333u);
if(cf)goto L487ff8;
L487feb:steps+=3;
r0=LD(u32,4,(56u+r4),4751339u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4751343u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4751349u,4751344u);r4=p;pc=t;goto out;}
L487ff5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L487ff8:steps+=10;
r0=r5;
r1=LD(u32,4,(80u+r4),4751354u);
ST(u32,4,(0u+X->fs),r1,4751358u);
{u32 x=LD(u32,4,r4,4751365u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4751366u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4751367u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4751368u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4751369u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4751373u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f488010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4751376u:goto L488010;
case 4751429u:goto L488045;
case 4751436u:goto L48804c;
case 4751453u:goto L48805d;
case 4751472u:goto L488070;
case 4751490u:goto L488082;
case 4751492u:goto L488084;
case 4751524u:goto L4880a4;
case 4751533u:goto L4880ad;
case 4751550u:goto L4880be;
case 4751584u:goto L4880e0;
case 4751593u:goto L4880e9;
case 4751606u:goto L4880f6;
case 4751639u:goto L488117;
case 4751650u:goto L488122;
case 4751660u:goto L48812c;
case 4751663u:goto L48812f;
case 4751685u:goto L488145;
case 4751695u:goto L48814f;
case 4751698u:goto L488152;
case 4751723u:goto L48816b;
default:goto out_flags;}
L488010:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4751376u);r4=p;}
{u32 x=7198139u,p=r4-4;ST(u32,4,p,x,4751378u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4751383u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4751389u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4751393u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4751394u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4751395u);r4=p;}
r0=LD(u32,4,(7721152u),4751396u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4751403u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4751408u);
r7=LD(u32,4,(100u+r4),4751414u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4751420u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48816b;
L488045:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4751429u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4751436u,4751431u);r4=p;pc=t;goto out;}
L48804c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4751441u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4751447u);
if(zf)goto L488082;
L48805d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4751457u);
ST(u32,4,(20u+r4),r6,4751463u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4751472u,4751467u);r4=p;pc=t;goto out;}
L488070:steps+=4;
ST(u32,4,(0u+r6),7338056u,4751472u);
ST(u32,4,(4u+r6),4740016u,4751478u);
ST(u32,4,(8u+r6),r3,4751485u);
goto L488084;
L488082:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L488084:steps+=6;
ST(u32,4,(92u+r4),4294967295u,4751492u);
r0=7337340u;
ST(u32,4,(80u+r4),15u,4751505u);
ST(u32,4,(76u+r4),r3,4751513u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4751517u);
r2=(1u+r0);
L4880a4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4751524u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4751524u;goto out_flags;}goto L4880a4;}
L4880ad:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4751535u);r4=p;}
{u32 x=7337340u,p=r4-4;ST(u32,4,p,x,4751536u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4751550u,4751545u);r4=p;pc=t;goto out;}
L4880be:steps+=8;
ST(u32,4,(92u+r4),1u,4751550u);
r1=LD(u32,4,(0u+r7),4751558u);
r0=r1;
ST(u32,4,(52u+r4),15u,4751562u);
ST(u32,4,(48u+r4),r3,4751570u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4751574u);
r7=(1u+r0);
r1=(0u+r1);
L4880e0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4751584u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4751584u;goto out_flags;}goto L4880e0;}
L4880e9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4751595u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4751596u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4751606u,4751601u);r4=p;pc=t;goto out;}
L4880f6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4751606u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4751607u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4751616u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4751621u);
r2=LD(u32,4,(7893980u),4751626u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4751632u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4751633u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4751639u,4751634u);r4=p;pc=t;goto out;}
L488117:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4751644u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48812f;
L488122:steps+=3;
r0=LD(u32,4,(32u+r4),4751650u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4751654u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4751660u,4751655u);r4=p;pc=t;goto out;}
L48812c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48812f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4751663u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4751667u);
ST(u32,4,(48u+r4),r3,4751675u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4751679u);
if(cf)goto L488152;
L488145:steps+=3;
r1=LD(u32,4,(60u+r4),4751685u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4751689u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4751695u,4751690u);r4=p;pc=t;goto out;}
L48814f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L488152:steps+=9;
r0=LD(u32,4,(100u+r4),4751698u);
r1=LD(u32,4,(84u+r4),4751702u);
ST(u32,4,(0u+X->fs),r1,4751706u);
{u32 x=LD(u32,4,r4,4751713u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4751714u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4751715u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4751716u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4751720u);r4+=8;goto out;}
L48816b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4751725u);
ST(u32,4,(0u+X->fs),r1,4751729u);
{u32 x=LD(u32,4,r4,4751736u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4751737u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4751738u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4751739u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4751743u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f488190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4751760u:goto L488190;
case 4751816u:goto L4881c8;
case 4751823u:goto L4881cf;
case 4751840u:goto L4881e0;
case 4751859u:goto L4881f3;
case 4751881u:goto L488209;
case 4751885u:goto L48820d;
case 4751920u:goto L488230;
case 4751929u:goto L488239;
case 4751942u:goto L488246;
case 4751970u:goto L488262;
case 4751979u:goto L48826b;
case 4751992u:goto L488278;
case 4752029u:goto L48829d;
case 4752040u:goto L4882a8;
case 4752050u:goto L4882b2;
case 4752053u:goto L4882b5;
case 4752075u:goto L4882cb;
case 4752085u:goto L4882d5;
case 4752088u:goto L4882d8;
default:goto out_flags;}
L488190:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4751760u);r4=p;}
{u32 x=7198075u,p=r4-4;ST(u32,4,p,x,4751762u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4751767u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4751773u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4751777u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4751778u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4751779u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4751780u);r4=p;}
r0=LD(u32,4,(7721152u),4751781u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4751788u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4751793u);
r7=r1;
r5=LD(u32,4,(96u+r4),4751801u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4751807u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4882d8;
L4881c8:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4751816u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4751823u,4751818u);r4=p;pc=t;goto out;}
L4881cf:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,4751828u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4751834u);
if(zf)goto L488209;
L4881e0:steps+=4;
r1=(96u+r4);
ST(u32,4,(0u+r6),7302812u,4751844u);
ST(u32,4,(96u+r4),r6,4751850u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4751859u,4751854u);r4=p;pc=t;goto out;}
L4881f3:steps+=6;
r0=LD(u32,4,(100u+r4),4751859u);
ST(u32,4,(0u+r6),7338068u,4751863u);
ST(u32,4,(4u+r6),r0,4751869u);
ST(u32,4,(8u+r6),r3,4751872u);
ST(u32,4,(96u+r4),r6,4751875u);
goto L48820d;
L488209:steps+=1;
ST(u32,4,(96u+r4),r3,4751881u);
L48820d:steps+=8;
ST(u32,4,(88u+r4),4294967295u,4751885u);
r6=15u;
r0=r7;
ST(u32,4,(76u+r4),r6,4751900u);
ST(u32,4,(72u+r4),r3,4751904u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4751908u);
r2=(1u+r0);
goto L488230;
L488230:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4751920u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4751920u;goto out_flags;}goto L488230;}
L488239:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4751931u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4751932u);r4=p;}
r1=(60u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4751942u,4751937u);r4=p;pc=t;goto out;}
L488246:steps+=7;
ST(u32,4,(88u+r4),1u,4751942u);
r1=LD(u32,4,(0u+r5),4751950u);
r0=r1;
ST(u32,4,(48u+r4),r6,4751955u);
ST(u32,4,(44u+r4),r3,4751959u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4751963u);
r7=(1u+r0);
L488262:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4751970u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4751970u;goto out_flags;}goto L488262;}
L48826b:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4751981u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4751982u);r4=p;}
r1=(32u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4751992u,4751987u);r4=p;pc=t;goto out;}
L488278:steps+=11;
ST(u8,1,(88u+r4),2u,4751992u);
r1=LD(u32,4,(96u+r4),4751997u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4752001u);r4=p;}
r1=LD(u32,4,(7893980u),4752002u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4752008u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4752017u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4752022u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4752023u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4752029u,4752024u);r4=p;pc=t;goto out;}
L48829d:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),4752034u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4882b5;
L4882a8:steps+=3;
r2=LD(u32,4,(28u+r4),4752040u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4752044u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4752050u,4752045u);r4=p;pc=t;goto out;}
L4882b2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4882b5:steps+=5;
{u32 x=LD(u32,4,(76u+r4),4752053u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,4752057u);
ST(u32,4,(44u+r4),r3,4752065u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4752069u);
if(cf)goto L4882d8;
L4882cb:steps+=3;
r0=LD(u32,4,(56u+r4),4752075u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4752079u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4752085u,4752080u);r4=p;pc=t;goto out;}
L4882d5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4882d8:steps+=10;
r0=r5;
r1=LD(u32,4,(80u+r4),4752090u);
ST(u32,4,(0u+X->fs),r1,4752094u);
{u32 x=LD(u32,4,r4,4752101u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4752102u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4752103u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4752104u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4752105u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4752109u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4882f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4752112u:goto L4882f0;
case 4752165u:goto L488325;
case 4752172u:goto L48832c;
case 4752189u:goto L48833d;
case 4752208u:goto L488350;
case 4752226u:goto L488362;
case 4752228u:goto L488364;
case 4752260u:goto L488384;
case 4752269u:goto L48838d;
case 4752286u:goto L48839e;
case 4752320u:goto L4883c0;
case 4752329u:goto L4883c9;
case 4752342u:goto L4883d6;
case 4752375u:goto L4883f7;
case 4752386u:goto L488402;
case 4752396u:goto L48840c;
case 4752399u:goto L48840f;
case 4752421u:goto L488425;
case 4752431u:goto L48842f;
case 4752434u:goto L488432;
case 4752459u:goto L48844b;
default:goto out_flags;}
L4882f0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4752112u);r4=p;}
{u32 x=7198011u,p=r4-4;ST(u32,4,p,x,4752114u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4752119u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4752125u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4752129u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4752130u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4752131u);r4=p;}
r0=LD(u32,4,(7721152u),4752132u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4752139u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4752144u);
r7=LD(u32,4,(100u+r4),4752150u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4752156u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L48844b;
L488325:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4752165u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4752172u,4752167u);r4=p;pc=t;goto out;}
L48832c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4752177u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4752183u);
if(zf)goto L488362;
L48833d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4752193u);
ST(u32,4,(20u+r4),r6,4752199u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4752208u,4752203u);r4=p;pc=t;goto out;}
L488350:steps+=4;
ST(u32,4,(0u+r6),7338080u,4752208u);
ST(u32,4,(4u+r6),4258112u,4752214u);
ST(u32,4,(8u+r6),r3,4752221u);
goto L488364;
L488362:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L488364:steps+=6;
ST(u32,4,(92u+r4),4294967295u,4752228u);
r0=7302612u;
ST(u32,4,(80u+r4),15u,4752241u);
ST(u32,4,(76u+r4),r3,4752249u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4752253u);
r2=(1u+r0);
L488384:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4752260u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4752260u;goto out_flags;}goto L488384;}
L48838d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4752271u);r4=p;}
{u32 x=7302612u,p=r4-4;ST(u32,4,p,x,4752272u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4752286u,4752281u);r4=p;pc=t;goto out;}
L48839e:steps+=8;
ST(u32,4,(92u+r4),1u,4752286u);
r1=LD(u32,4,(0u+r7),4752294u);
r0=r1;
ST(u32,4,(52u+r4),15u,4752298u);
ST(u32,4,(48u+r4),r3,4752306u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4752310u);
r7=(1u+r0);
r1=(0u+r1);
L4883c0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4752320u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4752320u;goto out_flags;}goto L4883c0;}
L4883c9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4752331u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4752332u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4752342u,4752337u);r4=p;pc=t;goto out;}
L4883d6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4752342u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4752343u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4752352u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4752357u);
r2=LD(u32,4,(7893980u),4752362u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4752368u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4752369u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4752375u,4752370u);r4=p;pc=t;goto out;}
L4883f7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4752380u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48840f;
L488402:steps+=3;
r0=LD(u32,4,(32u+r4),4752386u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4752390u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4752396u,4752391u);r4=p;pc=t;goto out;}
L48840c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48840f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4752399u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4752403u);
ST(u32,4,(48u+r4),r3,4752411u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4752415u);
if(cf)goto L488432;
L488425:steps+=3;
r1=LD(u32,4,(60u+r4),4752421u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4752425u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4752431u,4752426u);r4=p;pc=t;goto out;}
L48842f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L488432:steps+=9;
r0=LD(u32,4,(100u+r4),4752434u);
r1=LD(u32,4,(84u+r4),4752438u);
ST(u32,4,(0u+X->fs),r1,4752442u);
{u32 x=LD(u32,4,r4,4752449u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4752450u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4752451u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4752452u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4752456u);r4+=8;goto out;}
L48844b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4752461u);
ST(u32,4,(0u+X->fs),r1,4752465u);
{u32 x=LD(u32,4,r4,4752472u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4752473u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4752474u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4752475u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4752479u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f488470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4752496u:goto L488470;
case 4752549u:goto L4884a5;
case 4752556u:goto L4884ac;
case 4752573u:goto L4884bd;
case 4752592u:goto L4884d0;
case 4752610u:goto L4884e2;
case 4752612u:goto L4884e4;
case 4752644u:goto L488504;
case 4752653u:goto L48850d;
case 4752670u:goto L48851e;
case 4752704u:goto L488540;
case 4752713u:goto L488549;
case 4752726u:goto L488556;
case 4752759u:goto L488577;
case 4752770u:goto L488582;
case 4752780u:goto L48858c;
case 4752783u:goto L48858f;
case 4752805u:goto L4885a5;
case 4752815u:goto L4885af;
case 4752818u:goto L4885b2;
case 4752843u:goto L4885cb;
default:goto out_flags;}
L488470:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4752496u);r4=p;}
{u32 x=7197947u,p=r4-4;ST(u32,4,p,x,4752498u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4752503u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4752509u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4752513u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4752514u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4752515u);r4=p;}
r0=LD(u32,4,(7721152u),4752516u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4752523u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4752528u);
r7=LD(u32,4,(100u+r4),4752534u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4752540u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4885cb;
L4884a5:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4752549u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4752556u,4752551u);r4=p;pc=t;goto out;}
L4884ac:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4752561u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4752567u);
if(zf)goto L4884e2;
L4884bd:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4752577u);
ST(u32,4,(20u+r4),r6,4752583u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4752592u,4752587u);r4=p;pc=t;goto out;}
L4884d0:steps+=4;
ST(u32,4,(0u+r6),7338092u,4752592u);
ST(u32,4,(4u+r6),4737152u,4752598u);
ST(u32,4,(8u+r6),r3,4752605u);
goto L4884e4;
L4884e2:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4884e4:steps+=6;
ST(u32,4,(92u+r4),4294967295u,4752612u);
r0=7337392u;
ST(u32,4,(80u+r4),15u,4752625u);
ST(u32,4,(76u+r4),r3,4752633u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4752637u);
r2=(1u+r0);
L488504:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4752644u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4752644u;goto out_flags;}goto L488504;}
L48850d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4752655u);r4=p;}
{u32 x=7337392u,p=r4-4;ST(u32,4,p,x,4752656u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4752670u,4752665u);r4=p;pc=t;goto out;}
L48851e:steps+=8;
ST(u32,4,(92u+r4),1u,4752670u);
r1=LD(u32,4,(0u+r7),4752678u);
r0=r1;
ST(u32,4,(52u+r4),15u,4752682u);
ST(u32,4,(48u+r4),r3,4752690u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4752694u);
r7=(1u+r0);
r1=(0u+r1);
L488540:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4752704u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4752704u;goto out_flags;}goto L488540;}
L488549:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4752715u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4752716u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4752726u,4752721u);r4=p;pc=t;goto out;}
L488556:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4752726u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4752727u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4752736u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4752741u);
r2=LD(u32,4,(7893980u),4752746u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4752752u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4752753u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4752759u,4752754u);r4=p;pc=t;goto out;}
L488577:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4752764u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48858f;
L488582:steps+=3;
r0=LD(u32,4,(32u+r4),4752770u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4752774u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4752780u,4752775u);r4=p;pc=t;goto out;}
L48858c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48858f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4752783u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4752787u);
ST(u32,4,(48u+r4),r3,4752795u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4752799u);
if(cf)goto L4885b2;
L4885a5:steps+=3;
r1=LD(u32,4,(60u+r4),4752805u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4752809u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4752815u,4752810u);r4=p;pc=t;goto out;}
L4885af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4885b2:steps+=9;
r0=LD(u32,4,(100u+r4),4752818u);
r1=LD(u32,4,(84u+r4),4752822u);
ST(u32,4,(0u+X->fs),r1,4752826u);
{u32 x=LD(u32,4,r4,4752833u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4752834u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4752835u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4752836u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4752840u);r4+=8;goto out;}
L4885cb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4752845u);
ST(u32,4,(0u+X->fs),r1,4752849u);
{u32 x=LD(u32,4,r4,4752856u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4752857u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4752858u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4752859u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4752863u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4885f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4752880u:goto L4885f0;
case 4752936u:goto L488628;
case 4752943u:goto L48862f;
case 4752960u:goto L488640;
case 4752979u:goto L488653;
case 4753001u:goto L488669;
case 4753005u:goto L48866d;
case 4753040u:goto L488690;
case 4753049u:goto L488699;
case 4753062u:goto L4886a6;
case 4753090u:goto L4886c2;
case 4753099u:goto L4886cb;
case 4753112u:goto L4886d8;
case 4753149u:goto L4886fd;
case 4753160u:goto L488708;
case 4753170u:goto L488712;
case 4753173u:goto L488715;
case 4753195u:goto L48872b;
case 4753205u:goto L488735;
case 4753208u:goto L488738;
default:goto out_flags;}
L4885f0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4752880u);r4=p;}
{u32 x=7197883u,p=r4-4;ST(u32,4,p,x,4752882u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4752887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4752893u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4752897u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4752898u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4752899u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4752900u);r4=p;}
r0=LD(u32,4,(7721152u),4752901u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4752908u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,4752913u);
r7=r1;
r5=LD(u32,4,(96u+r4),4752921u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4752927u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L488738;
L488628:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4752936u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4752943u,4752938u);r4=p;pc=t;goto out;}
L48862f:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,4752948u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(88u+r4),r3,4752954u);
if(zf)goto L488669;
L488640:steps+=4;
r1=(96u+r4);
ST(u32,4,(0u+r6),7302812u,4752964u);
ST(u32,4,(96u+r4),r6,4752970u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4752979u,4752974u);r4=p;pc=t;goto out;}
L488653:steps+=6;
r0=LD(u32,4,(100u+r4),4752979u);
ST(u32,4,(0u+r6),7338104u,4752983u);
ST(u32,4,(4u+r6),r0,4752989u);
ST(u32,4,(8u+r6),r3,4752992u);
ST(u32,4,(96u+r4),r6,4752995u);
goto L48866d;
L488669:steps+=1;
ST(u32,4,(96u+r4),r3,4753001u);
L48866d:steps+=8;
ST(u32,4,(88u+r4),4294967295u,4753005u);
r6=15u;
r0=r7;
ST(u32,4,(76u+r4),r6,4753020u);
ST(u32,4,(72u+r4),r3,4753024u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4753028u);
r2=(1u+r0);
goto L488690;
L488690:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4753040u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4753040u;goto out_flags;}goto L488690;}
L488699:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4753051u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4753052u);r4=p;}
r1=(60u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4753062u,4753057u);r4=p;pc=t;goto out;}
L4886a6:steps+=7;
ST(u32,4,(88u+r4),1u,4753062u);
r1=LD(u32,4,(0u+r5),4753070u);
r0=r1;
ST(u32,4,(48u+r4),r6,4753075u);
ST(u32,4,(44u+r4),r3,4753079u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4753083u);
r7=(1u+r0);
L4886c2:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4753090u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4753090u;goto out_flags;}goto L4886c2;}
L4886cb:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4753101u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4753102u);r4=p;}
r1=(32u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4753112u,4753107u);r4=p;pc=t;goto out;}
L4886d8:steps+=11;
ST(u8,1,(88u+r4),2u,4753112u);
r1=LD(u32,4,(96u+r4),4753117u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4753121u);r4=p;}
r1=LD(u32,4,(7893980u),4753122u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4753128u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4753137u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4753142u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4753143u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4753149u,4753144u);r4=p;pc=t;goto out;}
L4886fd:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(48u+r4),4753154u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L488715;
L488708:steps+=3;
r2=LD(u32,4,(28u+r4),4753160u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4753164u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4753170u,4753165u);r4=p;pc=t;goto out;}
L488712:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L488715:steps+=5;
{u32 x=LD(u32,4,(76u+r4),4753173u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,4753177u);
ST(u32,4,(44u+r4),r3,4753185u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4753189u);
if(cf)goto L488738;
L48872b:steps+=3;
r0=LD(u32,4,(56u+r4),4753195u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4753199u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4753205u,4753200u);r4=p;pc=t;goto out;}
L488735:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L488738:steps+=10;
r0=r5;
r1=LD(u32,4,(80u+r4),4753210u);
ST(u32,4,(0u+X->fs),r1,4753214u);
{u32 x=LD(u32,4,r4,4753221u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4753222u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4753223u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4753224u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4753225u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4753229u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f488750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4753232u:goto L488750;
case 4753287u:goto L488787;
case 4753298u:goto L488792;
case 4753302u:goto L488796;
case 4753316u:goto L4887a4;
case 4753336u:goto L4887b8;
case 4753343u:goto L4887bf;
case 4753353u:goto L4887c9;
case 4753356u:goto L4887cc;
default:goto out_flags;}
L488750:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4753232u);r4=p;}
{u32 x=7163880u,p=r4-4;ST(u32,4,p,x,4753234u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4753239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4753245u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4753246u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4753247u);r4=p;}
r0=LD(u32,4,(7721152u),4753248u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4753255u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4753260u);
ST(u32,4,(20u+r4),0u,4753266u);
r6=LD(u32,4,(7893180u),4753274u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4323520u,p=r4-4;ST(u32,4,p,4753287u,4753282u);r4=p;pc=t;goto out;}
L488787:steps+=3;
{u32 x=LD(u32,4,(52u+r4),4753287u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(32u+r4),4753292u);
if(!cf)goto L488796;
L488792:steps+=1;
r0=(32u+r4);
L488796:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4753302u);r4=p;}
r0=LD(u32,4,(7893980u),4753303u);
r0=LD(u32,4,(120u+r0),4753308u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,4753316u,4753311u);r4=p;pc=t;goto out;}
L4887a4:steps+=8;
r2=LD(u32,4,(0u+r6),4753316u);
r0=LD(u32,4,(32u+r2),4753318u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4753324u);r4=p;}
{u32 x=7337520u,p=r4-4;ST(u32,4,p,x,4753326u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4753331u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4753336u,4753334u);r4=p;pc=t;goto out;}
L4887b8:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4753336u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4887cc;
L4887bf:steps+=3;
r1=LD(u32,4,(32u+r4),4753343u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4753347u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4753353u,4753348u);r4=p;pc=t;goto out;}
L4887c9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4887cc:steps+=7;
r0=r7;
r1=LD(u32,4,(12u+r4),4753358u);
ST(u32,4,(0u+X->fs),r1,4753362u);
{u32 x=LD(u32,4,r4,4753369u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4753370u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4753374u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4887f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4753392u:goto L4887f0;
case 4753401u:goto L4887f9;
case 4753473u:goto L488841;
default:goto out_flags;}
L4887f0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4753392u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4753393u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4323520u,p=r4-4;ST(u32,4,p,4753401u,4753396u);r4=p;pc=t;goto out;}
L4887f9:steps+=22;
r2=LD(u32,4,(7893980u),4753401u);
r0=LD(u32,4,(120u+r2),4753407u);
r1=LD(u32,4,(8u+r0),4753410u);
r3=LD(u32,4,(16u+r4),4753413u);
ST(u32,4,(8u+r1),r3,4753417u);
ST(u32,4,(0u+r1),4u,4753420u);
r3=16u;
{u32 x=LD(u32,4,(8u+r0),4753431u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4753431u);}
r0=LD(u32,4,(120u+r2),4753434u);
r1=LD(u32,4,(8u+r0),4753437u);
r2=LD(u32,4,(20u+r4),4753440u);
ST(u32,4,(8u+r1),r2,4753444u);
ST(u32,4,(0u+r1),4u,4753447u);
r1=LD(u32,4,(12u+r4),4753453u);
{u32 x=LD(u32,4,(8u+r0),4753457u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4753457u);}
r0=LD(u32,4,(0u+r7),4753460u);
r2=LD(u32,4,(32u+r0),4753462u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4753465u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4753467u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4753468u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4753473u,4753471u);r4=p;pc=t;goto out;}
L488841:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,4753475u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4753476u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4753477u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f488850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4753488u:goto L488850;
case 4753541u:goto L488885;
case 4753548u:goto L48888c;
case 4753565u:goto L48889d;
case 4753584u:goto L4888b0;
case 4753602u:goto L4888c2;
case 4753604u:goto L4888c4;
case 4753636u:goto L4888e4;
case 4753645u:goto L4888ed;
case 4753662u:goto L4888fe;
case 4753696u:goto L488920;
case 4753705u:goto L488929;
case 4753718u:goto L488936;
case 4753751u:goto L488957;
case 4753762u:goto L488962;
case 4753772u:goto L48896c;
case 4753775u:goto L48896f;
case 4753797u:goto L488985;
case 4753807u:goto L48898f;
case 4753810u:goto L488992;
case 4753835u:goto L4889ab;
default:goto out_flags;}
L488850:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4753488u);r4=p;}
{u32 x=7197819u,p=r4-4;ST(u32,4,p,x,4753490u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4753495u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4753501u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4753505u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4753506u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4753507u);r4=p;}
r0=LD(u32,4,(7721152u),4753508u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4753515u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4753520u);
r7=LD(u32,4,(100u+r4),4753526u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4753532u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4889ab;
L488885:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4753541u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4753548u,4753543u);r4=p;pc=t;goto out;}
L48888c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4753553u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4753559u);
if(zf)goto L4888c2;
L48889d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4753569u);
ST(u32,4,(20u+r4),r6,4753575u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4753584u,4753579u);r4=p;pc=t;goto out;}
L4888b0:steps+=4;
ST(u32,4,(0u+r6),7338116u,4753584u);
ST(u32,4,(4u+r6),4523888u,4753590u);
ST(u32,4,(8u+r6),r3,4753597u);
goto L4888c4;
L4888c2:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4888c4:steps+=6;
ST(u32,4,(92u+r4),4294967295u,4753604u);
r0=7305940u;
ST(u32,4,(80u+r4),15u,4753617u);
ST(u32,4,(76u+r4),r3,4753625u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4753629u);
r2=(1u+r0);
L4888e4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4753636u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4753636u;goto out_flags;}goto L4888e4;}
L4888ed:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4753647u);r4=p;}
{u32 x=7305940u,p=r4-4;ST(u32,4,p,x,4753648u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4753662u,4753657u);r4=p;pc=t;goto out;}
L4888fe:steps+=8;
ST(u32,4,(92u+r4),1u,4753662u);
r1=LD(u32,4,(0u+r7),4753670u);
r0=r1;
ST(u32,4,(52u+r4),15u,4753674u);
ST(u32,4,(48u+r4),r3,4753682u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4753686u);
r7=(1u+r0);
r1=(0u+r1);
L488920:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4753696u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4753696u;goto out_flags;}goto L488920;}
L488929:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4753707u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4753708u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4753718u,4753713u);r4=p;pc=t;goto out;}
L488936:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4753718u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4753719u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4753728u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4753733u);
r2=LD(u32,4,(7893980u),4753738u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4753744u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4753745u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4753751u,4753746u);r4=p;pc=t;goto out;}
L488957:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4753756u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L48896f;
L488962:steps+=3;
r0=LD(u32,4,(32u+r4),4753762u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4753766u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4753772u,4753767u);r4=p;pc=t;goto out;}
L48896c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L48896f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4753775u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4753779u);
ST(u32,4,(48u+r4),r3,4753787u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4753791u);
if(cf)goto L488992;
L488985:steps+=3;
r1=LD(u32,4,(60u+r4),4753797u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4753801u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4753807u,4753802u);r4=p;pc=t;goto out;}
L48898f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L488992:steps+=9;
r0=LD(u32,4,(100u+r4),4753810u);
r1=LD(u32,4,(84u+r4),4753814u);
ST(u32,4,(0u+X->fs),r1,4753818u);
{u32 x=LD(u32,4,r4,4753825u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4753826u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4753827u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4753828u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4753832u);r4+=8;goto out;}
L4889ab:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4753837u);
ST(u32,4,(0u+X->fs),r1,4753841u);
{u32 x=LD(u32,4,r4,4753848u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4753849u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4753850u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4753851u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4753855u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f4889d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4753872u:goto L4889d0;
case 4753925u:goto L488a05;
case 4753932u:goto L488a0c;
case 4753949u:goto L488a1d;
case 4753968u:goto L488a30;
case 4753986u:goto L488a42;
case 4753988u:goto L488a44;
case 4754020u:goto L488a64;
case 4754029u:goto L488a6d;
case 4754046u:goto L488a7e;
case 4754080u:goto L488aa0;
case 4754089u:goto L488aa9;
case 4754102u:goto L488ab6;
case 4754135u:goto L488ad7;
case 4754146u:goto L488ae2;
case 4754156u:goto L488aec;
case 4754159u:goto L488aef;
case 4754181u:goto L488b05;
case 4754191u:goto L488b0f;
case 4754194u:goto L488b12;
case 4754219u:goto L488b2b;
default:goto out_flags;}
L4889d0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4753872u);r4=p;}
{u32 x=7197755u,p=r4-4;ST(u32,4,p,x,4753874u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4753879u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4753885u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4753889u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4753890u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4753891u);r4=p;}
r0=LD(u32,4,(7721152u),4753892u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4753899u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4753904u);
r7=LD(u32,4,(100u+r4),4753910u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4753916u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L488b2b;
L488a05:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4753925u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4753932u,4753927u);r4=p;pc=t;goto out;}
L488a0c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4753937u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4753943u);
if(zf)goto L488a42;
L488a1d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4753953u);
ST(u32,4,(20u+r4),r6,4753959u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4753968u,4753963u);r4=p;pc=t;goto out;}
L488a30:steps+=4;
ST(u32,4,(0u+r6),7338128u,4753968u);
ST(u32,4,(4u+r6),4746048u,4753974u);
ST(u32,4,(8u+r6),r3,4753981u);
goto L488a44;
L488a42:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L488a44:steps+=6;
ST(u32,4,(92u+r4),4294967295u,4753988u);
r0=7337640u;
ST(u32,4,(80u+r4),15u,4754001u);
ST(u32,4,(76u+r4),r3,4754009u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4754013u);
r2=(1u+r0);
L488a64:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4754020u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4754020u;goto out_flags;}goto L488a64;}
L488a6d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4754031u);r4=p;}
{u32 x=7337640u,p=r4-4;ST(u32,4,p,x,4754032u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4754046u,4754041u);r4=p;pc=t;goto out;}
L488a7e:steps+=8;
ST(u32,4,(92u+r4),1u,4754046u);
r1=LD(u32,4,(0u+r7),4754054u);
r0=r1;
ST(u32,4,(52u+r4),15u,4754058u);
ST(u32,4,(48u+r4),r3,4754066u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4754070u);
r7=(1u+r0);
r1=(0u+r1);
L488aa0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4754080u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4754080u;goto out_flags;}goto L488aa0;}
L488aa9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4754091u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4754092u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4754102u,4754097u);r4=p;pc=t;goto out;}
L488ab6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4754102u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4754103u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4754112u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4754117u);
r2=LD(u32,4,(7893980u),4754122u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4754128u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4754129u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4754135u,4754130u);r4=p;pc=t;goto out;}
L488ad7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4754140u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L488aef;
L488ae2:steps+=3;
r0=LD(u32,4,(32u+r4),4754146u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4754150u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4754156u,4754151u);r4=p;pc=t;goto out;}
L488aec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L488aef:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4754159u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4754163u);
ST(u32,4,(48u+r4),r3,4754171u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4754175u);
if(cf)goto L488b12;
L488b05:steps+=3;
r1=LD(u32,4,(60u+r4),4754181u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4754185u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4754191u,4754186u);r4=p;pc=t;goto out;}
L488b0f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L488b12:steps+=9;
r0=LD(u32,4,(100u+r4),4754194u);
r1=LD(u32,4,(84u+r4),4754198u);
ST(u32,4,(0u+X->fs),r1,4754202u);
{u32 x=LD(u32,4,r4,4754209u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4754210u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4754211u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4754212u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4754216u);r4+=8;goto out;}
L488b2b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4754221u);
ST(u32,4,(0u+X->fs),r1,4754225u);
{u32 x=LD(u32,4,r4,4754232u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4754233u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4754234u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4754235u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4754239u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f488b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4754256u:goto L488b50;
case 4754309u:goto L488b85;
case 4754316u:goto L488b8c;
case 4754333u:goto L488b9d;
case 4754352u:goto L488bb0;
case 4754370u:goto L488bc2;
case 4754372u:goto L488bc4;
case 4754404u:goto L488be4;
case 4754413u:goto L488bed;
case 4754430u:goto L488bfe;
case 4754464u:goto L488c20;
case 4754473u:goto L488c29;
case 4754486u:goto L488c36;
case 4754519u:goto L488c57;
case 4754530u:goto L488c62;
case 4754540u:goto L488c6c;
case 4754543u:goto L488c6f;
case 4754565u:goto L488c85;
case 4754575u:goto L488c8f;
case 4754578u:goto L488c92;
case 4754603u:goto L488cab;
default:goto out_flags;}
L488b50:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4754256u);r4=p;}
{u32 x=7197691u,p=r4-4;ST(u32,4,p,x,4754258u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4754263u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4754269u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4754273u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4754274u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4754275u);r4=p;}
r0=LD(u32,4,(7721152u),4754276u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4754283u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4754288u);
r7=LD(u32,4,(100u+r4),4754294u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4754300u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L488cab;
L488b85:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4754309u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4754316u,4754311u);r4=p;pc=t;goto out;}
L488b8c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4754321u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4754327u);
if(zf)goto L488bc2;
L488b9d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4754337u);
ST(u32,4,(20u+r4),r6,4754343u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4754352u,4754347u);r4=p;pc=t;goto out;}
L488bb0:steps+=4;
ST(u32,4,(0u+r6),7338140u,4754352u);
ST(u32,4,(4u+r6),4746672u,4754358u);
ST(u32,4,(8u+r6),r3,4754365u);
goto L488bc4;
L488bc2:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L488bc4:steps+=6;
ST(u32,4,(92u+r4),4294967295u,4754372u);
r0=7337652u;
ST(u32,4,(80u+r4),15u,4754385u);
ST(u32,4,(76u+r4),r3,4754393u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4754397u);
r2=(1u+r0);
L488be4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4754404u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4754404u;goto out_flags;}goto L488be4;}
L488bed:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4754415u);r4=p;}
{u32 x=7337652u,p=r4-4;ST(u32,4,p,x,4754416u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4754430u,4754425u);r4=p;pc=t;goto out;}
L488bfe:steps+=8;
ST(u32,4,(92u+r4),1u,4754430u);
r1=LD(u32,4,(0u+r7),4754438u);
r0=r1;
ST(u32,4,(52u+r4),15u,4754442u);
ST(u32,4,(48u+r4),r3,4754450u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4754454u);
r7=(1u+r0);
r1=(0u+r1);
L488c20:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4754464u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4754464u;goto out_flags;}goto L488c20;}
L488c29:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4754475u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4754476u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4754486u,4754481u);r4=p;pc=t;goto out;}
L488c36:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4754486u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4754487u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4754496u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4754501u);
r2=LD(u32,4,(7893980u),4754506u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4754512u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4754513u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4754519u,4754514u);r4=p;pc=t;goto out;}
L488c57:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4754524u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L488c6f;
L488c62:steps+=3;
r0=LD(u32,4,(32u+r4),4754530u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4754534u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4754540u,4754535u);r4=p;pc=t;goto out;}
L488c6c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L488c6f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4754543u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4754547u);
ST(u32,4,(48u+r4),r3,4754555u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4754559u);
if(cf)goto L488c92;
L488c85:steps+=3;
r1=LD(u32,4,(60u+r4),4754565u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4754569u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4754575u,4754570u);r4=p;pc=t;goto out;}
L488c8f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L488c92:steps+=9;
r0=LD(u32,4,(100u+r4),4754578u);
r1=LD(u32,4,(84u+r4),4754582u);
ST(u32,4,(0u+X->fs),r1,4754586u);
{u32 x=LD(u32,4,r4,4754593u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4754594u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4754595u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4754596u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4754600u);r4+=8;goto out;}
L488cab:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4754605u);
ST(u32,4,(0u+X->fs),r1,4754609u);
{u32 x=LD(u32,4,r4,4754616u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4754617u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4754618u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4754619u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4754623u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f488cd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4754640u:goto L488cd0;
case 4754693u:goto L488d05;
case 4754700u:goto L488d0c;
case 4754717u:goto L488d1d;
case 4754736u:goto L488d30;
case 4754754u:goto L488d42;
case 4754756u:goto L488d44;
case 4754788u:goto L488d64;
case 4754797u:goto L488d6d;
case 4754814u:goto L488d7e;
case 4754848u:goto L488da0;
case 4754857u:goto L488da9;
case 4754870u:goto L488db6;
case 4754903u:goto L488dd7;
case 4754914u:goto L488de2;
case 4754924u:goto L488dec;
case 4754927u:goto L488def;
case 4754949u:goto L488e05;
case 4754959u:goto L488e0f;
case 4754962u:goto L488e12;
case 4754987u:goto L488e2b;
default:goto out_flags;}
L488cd0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4754640u);r4=p;}
{u32 x=7197627u,p=r4-4;ST(u32,4,p,x,4754642u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4754647u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4754653u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4754657u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4754658u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4754659u);r4=p;}
r0=LD(u32,4,(7721152u),4754660u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4754667u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4754672u);
r7=LD(u32,4,(100u+r4),4754678u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),4754684u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L488e2b;
L488d05:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4754693u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,4754700u,4754695u);r4=p;pc=t;goto out;}
L488d0c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4754705u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4754711u);
if(zf)goto L488d42;
L488d1d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,4754721u);
ST(u32,4,(20u+r4),r6,4754727u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,4754736u,4754731u);r4=p;pc=t;goto out;}
L488d30:steps+=4;
ST(u32,4,(0u+r6),7338152u,4754736u);
ST(u32,4,(4u+r6),4746384u,4754742u);
ST(u32,4,(8u+r6),r3,4754749u);
goto L488d44;
L488d42:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L488d44:steps+=6;
ST(u32,4,(92u+r4),4294967295u,4754756u);
r0=7337664u;
ST(u32,4,(80u+r4),15u,4754769u);
ST(u32,4,(76u+r4),r3,4754777u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4754781u);
r2=(1u+r0);
L488d64:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4754788u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4754788u;goto out_flags;}goto L488d64;}
L488d6d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4754799u);r4=p;}
{u32 x=7337664u,p=r4-4;ST(u32,4,p,x,4754800u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4754814u,4754809u);r4=p;pc=t;goto out;}
L488d7e:steps+=8;
ST(u32,4,(92u+r4),1u,4754814u);
r1=LD(u32,4,(0u+r7),4754822u);
r0=r1;
ST(u32,4,(52u+r4),15u,4754826u);
ST(u32,4,(48u+r4),r3,4754834u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4754838u);
r7=(1u+r0);
r1=(0u+r1);
L488da0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4754848u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4754848u;goto out_flags;}goto L488da0;}
L488da9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4754859u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4754860u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,4754870u,4754865u);r4=p;pc=t;goto out;}
L488db6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4754870u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,4754871u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4754880u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,4754885u);
r2=LD(u32,4,(7893980u),4754890u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4754896u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4754897u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,4754903u,4754898u);r4=p;pc=t;goto out;}
L488dd7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),4754908u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L488def;
L488de2:steps+=3;
r0=LD(u32,4,(32u+r4),4754914u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4754918u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4754924u,4754919u);r4=p;pc=t;goto out;}
L488dec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L488def:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4754927u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,4754931u);
ST(u32,4,(48u+r4),r3,4754939u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4754943u);
if(cf)goto L488e12;
L488e05:steps+=3;
r1=LD(u32,4,(60u+r4),4754949u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4754953u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,4754959u,4754954u);r4=p;pc=t;goto out;}
L488e0f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L488e12:steps+=9;
r0=LD(u32,4,(100u+r4),4754962u);
r1=LD(u32,4,(84u+r4),4754966u);
ST(u32,4,(0u+X->fs),r1,4754970u);
{u32 x=LD(u32,4,r4,4754977u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4754978u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4754979u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4754980u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4754984u);r4+=8;goto out;}
L488e2b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),4754989u);
ST(u32,4,(0u+X->fs),r1,4754993u);
{u32 x=LD(u32,4,r4,4755000u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4755001u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4755002u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4755003u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4755007u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
